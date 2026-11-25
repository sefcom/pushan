import os
import shutil
import tempfile
import argparse
import logging.config
import logging
import subprocess
from typing import Literal

from pathlib import Path
from multiprocessing import Pool, cpu_count

from alive_progress import alive_bar
from rich.logging import RichHandler

FORMAT = "%(message)s"
logging.basicConfig(
    level="NOTSET", format=FORMAT, datefmt="[%X]", handlers=[RichHandler(rich_tracebacks=True, markup=True)]
)

log = logging.getLogger("Tigress Eval")

OBFUSCATED_FUNCTION = "SECRET"
CODE_SIZE=10 # This is in the size of AST Nodes, 10 is ~120 lines of code

RANDOM_C_FILE_CMDS = ["--Transform=RandomFuns", f"--RandomFunsName={OBFUSCATED_FUNCTION}", "--Verbosity=5", f"--RandomFunsCodeSize={CODE_SIZE}", "--RandomFunsType=long", "--RandomFunsInputSize=1", "--RandomFunsOutputSize=1", "--RandomFunsActivationCodeCheckCount=0"]


OBFUSCATION_0_CMDS = ["--Verbosity=1", "--FilePrefix=obf", "--Transform=Virtualize", f"--Functions={OBFUSCATED_FUNCTION}", "--VirtualizeDispatch=switch", "--VirtualizeOperands=stack"]
# OBFUSCATION_1_CMDS = ["--Verbosity=1", "--FilePrefix=obf", "--Transform=InitEntropy", "--Functions=main", "--Transform=InitOpaque", "--Functions=main", "--InitOpaqueCount=1", "--Transform=Virtualize", "--VirtualizeMaxDuplicateOps=2", "--VirtualizeDispatch=direct", "--VirtualizeOperands=stack,registers", "--VirtualizeMaxMergeLength=5", "--VirtualizeSuperOpsRatio=2.0", "--VirtualizeInstructionHandlerSplitCount=2", f"--Functions={OBFUSCATED_FUNCTION}"]
# OBFUSCATION_1_CMDS = ["--Verbosity=1", "--FilePrefix=obf", "--Transform=InitEntropy", "--Functions=main", "--Transform=InitOpaque", "--Functions=main", "--InitOpaqueCount=1", "--InitOpaqueStructs=array", "--Transform=Virtualize", "--VirtualizeMaxDuplicateOps=2", "--VirtualizeAddOpaqueToVPC=true", "--VirtualizeDispatch=direct", "--VirtualizeOperands=stack,registers", "--VirtualizeMaxMergeLength=5", "--VirtualizeSuperOpsRatio=2.0", "--VirtualizeInstructionHandlerSplitCount=2", f"--Functions={OBFUSCATED_FUNCTION}"]
OBFUSCATION_1_CMDS = ["--Verbosity=1", "--FilePrefix=obf", "--Transform=Virtualize", f"--Functions={OBFUSCATED_FUNCTION}", "--VirtualizeDispatch=direct", "--VirtualizeOperands=stack"] 
OBFUSCATION_2_CMDS = ["--Verbosity=1", "--FilePrefix=obf", "--Transform=InitEntropy", "--Functions=main", "--Transform=InitImplicitFlow", "--InitImplicitFlowHandlerCount=2", "--Functions=main", "--Transform=Virtualize", "--VirtualizeNumberOfBogusFuns=1", "--VirtualizeAddOpaqueToBogusFuns=false", "--VirtualizeBogusFunsGenerateOutput=false", f"--Functions={OBFUSCATED_FUNCTION}"]
OBFUSCATION_3_CMDS = ["--Verbosity=1", "--FilePrefix=obf", "--Transform=InitEntropy", "--Functions=main", "--Transform=InitOpaque", "--Functions=main", "--InitOpaqueCount=1", "--InitOpaqueStructs=array", "--Transform=Virtualize", "--VirtualizeMaxDuplicateOps=2", f"--Functions={OBFUSCATED_FUNCTION}", "--Transform=EncodeArithmetic", f"--Functions={OBFUSCATED_FUNCTION}", "--Transform=Split", f"--Functions={OBFUSCATED_FUNCTION}", "--SplitCount=50", "--SplitName=SPLIT", "--Transform=AntiAliasAnalysis", "--Functions=*"]


CMD_TYPES = {
    "script_0": OBFUSCATION_0_CMDS,
    "script_1": OBFUSCATION_1_CMDS,
    "script_2": OBFUSCATION_2_CMDS,
    # "script_3": OBFUSCATION_3_CMDS,
}

RUN_DIR = Path(__file__).parent.resolve()

def run_tigress(args) -> bool:
    """
    Run Tigress with the given commands and input file, and return True if it succeeds.
    args:
        tigress_home: Path to the Tigress home directory
        cmd_type: The type of command to run
        output_file: The output file to write the results to
        seed: The seed to use for the random number generator
    """
    tigress_home: Path = args[0]
    cmd_type: str = args[1]
    output_dir: Path = args[2]
    seed: int = args[3]
    # Create temporary directory
    with tempfile.TemporaryDirectory() as tmpdir:
        tmp_path = Path(tmpdir)

        # Copy input file to temp dir
        tmp_input = tmp_path / "empty.c"
        tmp_input.touch()

        # Set output paths in temp dir
        tmp_unobf = tmp_path / f"orig_{output_dir.name}.c"
        tmp_output = tmp_path / (output_dir.name + ".c")

        # First Tigress pass
        cmd = [str(tigress_home / "tigress")] + RANDOM_C_FILE_CMDS + [f"--Seed={seed}", f"--out={str(tmp_unobf)}", str(tmp_input)]
        try:
            subprocess.run(cmd, check=True, cwd=tmp_path, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        except subprocess.CalledProcessError as e:
            log.error(f"Tigress failed during random function generation: {e}")
            shutil.copy2(tmp_unobf, "./tigress_error.c")
            return False

        # Second Tigress pass
        cmd = [str(tigress_home / "tigress")] + CMD_TYPES[cmd_type] + [f"--Seed={seed}", f"--out={str(tmp_output)}", str(tmp_unobf)]
        try:
            subprocess.run(cmd, check=True, cwd=tmp_path, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        except subprocess.CalledProcessError as e:
            log.error(f"Tigress failed during obfuscation: {e}")
            return False

        # Compile
        try:
            subprocess.run(["gcc", "-o", str(tmp_output.with_suffix("")), str(tmp_output), "-g"],
                          cwd=tmp_path, check=True, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
        except subprocess.CalledProcessError as e:
            log.error(f"GCC failed: {e}")
            return False

        # Copy results back
        shutil.copy2(tmp_unobf, output_dir / tmp_unobf.name)
        shutil.copy2(tmp_output, output_dir / tmp_output.name)
        shutil.copy2(tmp_output.with_suffix(""), output_dir / tmp_output.with_suffix("").name)

    return True

def gen_obf_files(tigress_home: Path, output_dir: Path, num_files: int, seed: int, script_type: Literal["all", *CMD_TYPES.keys()]):
    """
    Generate `num_files` obfuscated files using Tigress.
    """
    assert num_files > 0, "Number of files must be greater than 0"


    tigress_args = []
    for i in range(num_files):
        if script_type == "all":
            cmd_type = f"script_{i % len(CMD_TYPES)}"
        else:
            cmd_type = script_type
        (output_dir / cmd_type).mkdir(parents=True, exist_ok=True)
        out_dir = output_dir / cmd_type / f"{cmd_type}_{seed}"
        out_dir.mkdir(parents=True, exist_ok=True)
        tigress_args.append((tigress_home, cmd_type, out_dir, seed))
        seed += 1 # Do this instead of random.randint(0, 1000000) to get deterministic results

    succeeded = 0
    failed = 0
    num_cpus = max(1, cpu_count() // 2)  # Use half available CPUs
    with Pool(num_cpus) as pool:
        with alive_bar(num_files, bar="smooth", enrich_print=False) as bar:
            for result in pool.imap_unordered(run_tigress, tigress_args):
                bar()
                if not result:
                    failed += 1
                else:
                    succeeded += 1

    log.info("%s :white_check_mark: succeeded! %s :x: failed!", succeeded, failed)

def parse_args():
    parser = argparse.ArgumentParser()
    parser.add_argument("--tigress-home", type=Path, required=True)
    parser.add_argument("--output-dir", type=Path, required=True)
    parser.add_argument("--num-files", type=int, required=True)
    parser.add_argument("--seed", type=int, default=0)
    parser.add_argument("--script-type", choices=list(CMD_TYPES.keys()) + ["all"], default="all")
    return parser.parse_args()


def main():
    args = parse_args()
    tigress_home = args.tigress_home.resolve()
    output_dir = args.output_dir.resolve()
    log.info(f"Tigress home: {tigress_home}")
    log.info(f"Output dir: {output_dir}")
    assert tigress_home.exists(), f"Tigress home does not exist: {tigress_home}"
    os.environ["TIGRESS_HOME"] = str(tigress_home)
    os.environ["PATH"] = os.environ["PATH"] + os.pathsep + str(tigress_home)
    output_dir.mkdir(parents=True, exist_ok=True)
    gen_obf_files(tigress_home, output_dir, args.num_files, args.seed, args.script_type)


if __name__ == "__main__":
    main()
