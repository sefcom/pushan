#!/bin/bash
# Usage: bash unpack_tigress_pushan.sh [--jobs N] ARCHIVE_DIR OUTPUT_DIR [ORIGINALS_DIR]
# ORIGINALS_DIR contains sample folders with orig_<sample> binaries or C sources.
# Existing output sample folders are skipped, including incomplete folders.
set -euo pipefail

usage() {
    echo "Usage: $0 [--jobs N] ARCHIVE_DIR OUTPUT_DIR [ORIGINALS_DIR]"
    echo "  --jobs N, -j N  Process up to N archives concurrently (default: 1)."
}

JOBS=1
paths=()
while [[ $# -gt 0 ]]; do
    case "$1" in
        --jobs|-j)
            if [[ $# -lt 2 ]]; then
                echo "Error: $1 requires a positive integer." >&2
                exit 2
            fi
            JOBS="$2"
            shift 2
            ;;
        --jobs=*)
            JOBS="${1#*=}"
            shift
            ;;
        --help|-h)
            usage
            exit 0
            ;;
        --)
            shift
            paths+=("$@")
            break
            ;;
        -*)
            echo "Error: unknown option $1" >&2
            usage >&2
            exit 2
            ;;
        *)
            paths+=("$1")
            shift
            ;;
    esac
done

if [[ ! "$JOBS" =~ ^[1-9][0-9]*$ ]] || ! test "$JOBS" -gt 0 2>/dev/null; then
    echo "Error: --jobs must be a positive integer." >&2
    exit 2
fi
set -- "${paths[@]}"
if [[ $# -lt 2 || $# -gt 3 ]]; then
    usage >&2
    exit 2
fi
if ! command -v python3 >/dev/null 2>&1; then
    echo "Error: python3 is required to read archives in one pass." >&2
    exit 2
fi

SRC=$(cd -- "$1" && pwd -P)
ORIGINALS=""
if [[ $# -eq 3 ]]; then
    ORIGINALS=$(cd -- "$3" && pwd -P)
fi
mkdir -p -- "$2"
DST=$(cd -- "$2" && pwd -P)
if [[ "$SRC" == "$DST" || "$ORIGINALS" == "$DST" ]]; then
    echo "Error: output must differ from the archive and originals directories." >&2
    exit 2
fi

shopt -s nullglob
archives=("$SRC"/*.tar.gz)
if [[ ${#archives[@]} -eq 0 ]]; then
    echo "Error: no .tar.gz files found in $SRC" >&2
    exit 1
fi

unpack_archive() {
    # Each worker owns its staging directory and signal/exit cleanup.
    tarfile="$1"
    workdir=""
    cleanup() {
        if [[ -n "$workdir" && -d "$workdir" ]]; then
            rm -rf -- "$workdir"
        fi
    }
    trap cleanup EXIT
    trap 'exit 130' INT
    trap 'exit 143' TERM

    base=$(basename -- "$tarfile" .tar.gz)
    if [[ -e "$DST/$base" || -L "$DST/$base" ]]; then
        echo "Skipping existing destination: $DST/$base"
        exit 10
    fi

    echo "Processing folder: $base"
    workdir=$(mktemp -d "$DST/.unpack-tigress.XXXXXX")

    # Stream once through the archive, writing only evaluation inputs to disk.
    python3 - "$tarfile" "$workdir" "$base" <<'PY'
from pathlib import Path
import shutil
import sys
import tarfile

archive, staging, base = sys.argv[1:]
wanted = {
    f"{base}/raw_ail_pickle.pickle",
    f"{base}/orig_{base}",
    f"{base}/orig_{base}.c",
}
try:
    with tarfile.open(archive, mode="r|gz") as stream:
        for member in stream:
            name = member.name[2:] if member.name.startswith("./") else member.name
            if name not in wanted or not member.isfile():
                continue
            target = Path(staging) / name
            target.parent.mkdir(parents=True, exist_ok=True)
            with stream.extractfile(member) as source, target.open("wb") as output:
                shutil.copyfileobj(source, output)
            target.chmod(member.mode & 0o777)
except (OSError, tarfile.TarError, EOFError) as error:
    print(f"Error: cannot extract {archive}: {error}", file=sys.stderr)
    sys.exit(1)
PY
    folder="$workdir/$base"
    if [[ ! -f "$folder/raw_ail_pickle.pickle" ]]; then
        echo "Error: raw_ail_pickle.pickle not found in $tarfile" >&2
        exit 1
    fi
    mv -- "$folder/raw_ail_pickle.pickle" "$folder/ail_cfg.pickle"

    # Some archives contain only deobfuscation output. Reuse a matching original
    # from a separately supplied dataset without changing that dataset.
    if [[ ! -f "$folder/orig_$base" && ! -f "$folder/orig_$base.c" && -n "$ORIGINALS" ]]; then
        for name in "orig_$base" "orig_$base.c"; do
            if [[ -f "$ORIGINALS/$base/$name" ]]; then
                cp -p -- "$ORIGINALS/$base/$name" "$folder/"
            fi
        done
    fi

    if [[ ! -f "$folder/orig_$base" ]]; then
        if [[ ! -f "$folder/orig_$base.c" ]]; then
            echo "Error: original binary/source missing for $base. Supply a matching ORIGINALS_DIR as the third argument." >&2
            exit 1
        fi
        gcc -O0 "$folder/orig_$base.c" -o "$folder/orig_$base"
    fi

    # Publish only complete samples, and never replace an existing destination.
    mv -T -n -- "$folder" "$DST/$base"
    if [[ -d "$folder" ]]; then
        echo "Skipping existing destination: $DST/$base"
        exit 10
    fi
    echo "Prepared: $base"
    exit 0
}

worker_pids=()
stop_workers() {
    trap '' INT TERM
    if [[ ${#worker_pids[@]} -gt 0 ]]; then
        kill -TERM -- "${worker_pids[@]}" 2>/dev/null || true
        for worker_pid in "${worker_pids[@]}"; do
            wait "$worker_pid" 2>/dev/null || true
        done
    fi
}
trap stop_workers EXIT
trap 'exit 130' INT
trap 'exit 143' TERM

prepared=0
skipped=0
failed=0
record_worker() {
    local status=0
    wait "$1" || status=$?
    case "$status" in
        0) prepared=$((prepared + 1)) ;;
        10) skipped=$((skipped + 1)) ;;
        *) failed=$((failed + 1)) ;;
    esac
}

reap_workers() {
    local worker_pid
    local running=()
    for worker_pid in "${worker_pids[@]}"; do
        if kill -0 "$worker_pid" 2>/dev/null; then
            running+=("$worker_pid")
        else
            record_worker "$worker_pid"
        fi
    done
    worker_pids=("${running[@]}")
}

echo "Processing ${#archives[@]} archives with up to $JOBS workers."
for tarfile in "${archives[@]}"; do
    while [[ ${#worker_pids[@]} -ge "$JOBS" ]]; do
        # Reap each PID separately so wait -n cannot hide a worker's failure.
        wait -n || true
        reap_workers
    done
    unpack_archive "$tarfile" &
    worker_pids+=("$!")
done
for worker_pid in "${worker_pids[@]}"; do
    record_worker "$worker_pid"
done
worker_pids=()

echo "Completed: $prepared prepared, $skipped existing folders skipped, $failed failed."
if [[ "$failed" -gt 0 ]]; then
    exit 1
fi
