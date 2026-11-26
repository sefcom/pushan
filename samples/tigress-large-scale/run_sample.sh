#!/bin/bash
# Run PUSHAN on one Tigress large-scale sample, the way the paper's k8s job did (run_challenge.sh).
#
#   ./run_sample.sh script_0_0                 deobfuscate, then verify on 100 random inputs (default: full)
#   ./run_sample.sh script_0_0 deobfuscation   deobfuscate only
#   ./run_sample.sh script_0_0 verification    verify a previous deobfuscation of the same sample
#
# The sample's index modulo 3 selects the Tigress configuration and hence the solve script (script_0/1/2.py).
# Results are written inside challenges/<sample>/: last_decomp_result.c and logs/*.json.
set -euo pipefail

if [ $# -lt 1 ]; then
    sed -n '2,9p' "$0"
    exit 1
fi

SAMPLE=$1
MODE=${2:-full}
SCRIPT_DIR=$(dirname "$(realpath "$0")")
SAMPLE_DIR=$SCRIPT_DIR/challenges/$SAMPLE
SCRIPT_TYPE=${SAMPLE%_*}

if [ ! -f "$SAMPLE_DIR/$SAMPLE" ]; then
    echo "No such sample: $SAMPLE_DIR/$SAMPLE"
    exit 1
fi

cd "$SAMPLE_DIR"
exec python "$SCRIPT_DIR/$SCRIPT_TYPE.py" --challenge "./$SAMPLE" --log-output ./logs --mode "$MODE"
