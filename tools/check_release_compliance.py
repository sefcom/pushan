"""Check the tracked release paths against the documented distribution policy."""

import os
from pathlib import Path, PurePosixPath
import subprocess
import sys


REQUIRED_NOTICES = (
    "LICENSE",
    "NOTICES.md",
    "pushan/angr/LICENSE",
    "pushan/ailment/LICENSE",
    "pushan/archinfo/LICENSE",
    "pushan/claripy/LICENSE",
    "pushan/cle/LICENSE",
    "pushan/pyvex/LICENSE",
    "pushan/pyvex/vex/LICENSE.README",
    "pushan/pyvex/vex/LICENSE.GPL",
    "pushan-eval/LICENSE",
    "pushan-eval/pushan-eval-angr/LICENSE",
)

PRIVATE_ORIGINALS = frozenset({
    "47ae162c83cfc2302f795774aa19fb5090817362781643224157e285244eb295",
    "b97fee512e8f5611aa23a86bbbad3844556ddfe191c331e93cccef2603825d5e",
    "0c7806ff710d34d12075d8d0b728a58723fbcb3b3f9ef94ef5a247eeed94f0d6",
    "c82ecb56a7ebd461c99e9c292861105eb7c49c88dac5d3ea853035654be88a62",
})

PRIVATE_CASE_STUDIES = frozenset({
    "diskgen",
    "cnicdriver_sys_b97fee512e",
    "multikey_sys_0c7806ff",
    "pchunter_1_0_0_5_2018_04_c82ecb56a7",
})


def restricted_path(path):
    parts = PurePosixPath(path.casefold()).parts
    if parts[-1] in PRIVATE_ORIGINALS:
        return True
    if parts[0] in {"private-inputs", "malware_samples_vmp"}:
        return True
    if "cnicdriver_sys_b97fee512e_top6_vm_targets" in parts[:-1]:
        return True
    return (
        len(parts) >= 3
        and parts[0] == "samples"
        and parts[1] in PRIVATE_CASE_STUDIES
        and PurePosixPath(parts[-1]).suffix in {".exe", ".sys", ".dll"}
    )


def tracked_paths(root):
    result = subprocess.run(
        ["git", "ls-files", "--cached", "-z"],
        cwd=root, check=True, stdout=subprocess.PIPE,
    )
    return {os.fsdecode(path) for path in result.stdout.split(b"\0") if path}


def validate(root, paths):
    errors = []
    for path in REQUIRED_NOTICES:
        notice = root / path
        if (
            path not in paths
            or notice.is_symlink()
            or not notice.is_file()
            or notice.stat().st_size == 0
        ):
            errors.append(f"Missing, untracked or invalid notice: {path}")
    for path in sorted(paths):
        if restricted_path(path):
            errors.append(f"Restricted tracked path: {path!r}")
    return errors


def main():
    root = Path(__file__).resolve().parents[1]
    try:
        paths = tracked_paths(root)
        errors = validate(root, paths)
    except (OSError, subprocess.CalledProcessError) as error:
        print(f"Release compliance check failed: {error}", file=sys.stderr)
        return 1
    for error in errors:
        print(error, file=sys.stderr)
    if errors:
        return 1
    print(f"Release compliance check passed: {len(REQUIRED_NOTICES)} required notices; "
          "no restricted tracked paths.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
