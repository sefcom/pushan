import argparse
from pathlib import Path
import json
import logging
import pickle

from tqdm import tqdm
from cfgutils.angr_utils import binary_to_ail_cfgs

import pushan_eval
from .evaluate import evaluate_on_files


def _evaluate_target(args):
    target, original_bin_path, deobfuscated_cfg_path, func_addr, timeout, debug, remove_empty_jumps = args
    try:
        (
            perc,
            edits,
            node_edits,
            edge_edit,
            g1_size,
            g2_size,
            signed_node_diff,
            signed_edge_diff,
            original_node_count,
            original_edge_count,
            deobfuscated_node_count,
            deobfuscated_edge_count,
        ) = evaluate_on_files(
            original_bin_path, deobfuscated_cfg_path, func_addr,
            timeout=timeout, debug=debug, remove_empty_jumps=remove_empty_jumps
        )
        return target, {
            "similarity": perc,
            "ged": edits,
            "node_diff": node_edits,
            "edge_diff": edge_edit,
            "g1_size": g1_size,
            "g2_size": g2_size,
            "signed_node_diff": signed_node_diff,
            "signed_edge_diff": signed_edge_diff,
            "original_node_count": original_node_count,
            "original_edge_count": original_edge_count,
            "deobfuscated_node_count": deobfuscated_node_count,
            "deobfuscated_edge_count": deobfuscated_edge_count,
        }
    except Exception as e:
        return target, {"error": str(e)}

def _salwan_evaluate_target(args):
    target, original_bin_path, deobfuscated_binary_path, func_addr, timeout, debug, remove_empty_jumps = args
    deob_cfg_path = Path(str(deobfuscated_binary_path) + ".ail_cfg.pickle")
    if not Path(deob_cfg_path).exists():
        # recover the original binary from the deobfuscated binary path
        try:
            deob_cfgs, proj = binary_to_ail_cfgs(
                deobfuscated_binary_path, [func_addr], structuring_opts=False, supergraph=False, return_project=True,
                decompiler_options=[("rewrite_ites_to_diamonds", False), ("simplify_switches", False)]
            )
        except Exception as e:
            return target, {"error": f"Error in angr loading deobfuscated binary: {str(e)}"}

        deob_cfg = deob_cfgs[func_addr]
        with open(deob_cfg_path, "wb") as f:
            pickle.dump(deob_cfg, f)

    return _evaluate_target((target, original_bin_path, deob_cfg_path, func_addr, timeout, debug, remove_empty_jumps))


def evaluate_tigress_salwan(tigress_dataset_path: Path, salwan_dataset_path: Path, timeout=None, debug=False, cores=1):
    if not tigress_dataset_path.exists():
        raise FileNotFoundError(f"Tigress dataset path {tigress_dataset_path} does not exist.")
    if not salwan_dataset_path.exists():
        raise FileNotFoundError(f"Salwan dataset path {salwan_dataset_path} does not exist.")

    # silence the logging from angr and cle
    logging.getLogger("angr").setLevel(logging.CRITICAL)
    logging.getLogger("cle").setLevel(logging.CRITICAL)

    # check if this is one target or a directory of targets
    files_in_dir = list(tigress_dataset_path.iterdir())
    if len(files_in_dir) <= 4 and all(f.is_file() for f in files_in_dir):
        print(f"Evaluating a single target: {tigress_dataset_path} ...")
        # this is a single target
        original_bin_path = tigress_dataset_path / f"orig_{tigress_dataset_path.name}"
        deobfuscated_binary = salwan_dataset_path / f"{tigress_dataset_path.name}.deobfuscated"
        if not original_bin_path.exists():
            raise FileNotFoundError(f"Original binary {original_bin_path} not found")
        if not deobfuscated_binary.exists():
            raise FileNotFoundError(f"Deobfuscated binary {deobfuscated_binary} not found")
        target_to_paths = {tigress_dataset_path.name: (original_bin_path, deobfuscated_binary)}
    else:
        print(f"Evaluating multiple targets: {tigress_dataset_path} ...")
        # find all directories in this directory that contain an `ail_cfg.pickle` file
        targets = {}
        for path in tigress_dataset_path.iterdir():
            if path.is_dir() and (path / "ail_cfg.pickle").exists():
                targets[path.name] = path

        # for each target, find the original binary and the ail_cfg
        target_to_paths = {}
        for target, path in targets.items():
            original_bin_path = path / f"orig_{target}"
            if not original_bin_path.exists():
                raise FileNotFoundError(f"Original binary {original_bin_path} not found")

            deobfuscated_binary = salwan_dataset_path / f"{target}.deobfuscated"
            if not deobfuscated_binary.exists():
                #raise FileNotFoundError(f"Deobfuscated CFG {deobfuscated_binary} not found")
                print(f"Deobfuscated binary {deobfuscated_binary} not found, skipping!")
                continue

            target_to_paths[target] = (original_bin_path, deobfuscated_binary)

    score_by_target = {}
    if cores == 1:
        for target, (original_bin_path, deobfuscated_binary) in tqdm(target_to_paths.items(), desc="Evaluating targets"):
            _, output = _salwan_evaluate_target(
                (target, original_bin_path, deobfuscated_binary, "SECRET", timeout, debug, False)
            )
            score_by_target[target] = output
    else:
        print(f"[+] Using {cores} cores for evaluation")
        from multiprocessing import Pool
        pool = Pool(cores)

        args_list = [
            (target, original_bin_path, deobfuscated_binary, "SECRET", timeout, debug, False)
            for target, (original_bin_path, deobfuscated_binary) in target_to_paths.items()
        ]
        results = list(tqdm(pool.imap_unordered(_salwan_evaluate_target, args_list), total=len(args_list), desc="Evaluating targets"))
        pool.close()
        pool.join()

        for target, result in results:
            if "error" in result:
                print(f"[!] Error evaluating {target}: {result['error']}")
            else:
                score_by_target[target] = result

    # save the scores to a JSON file
    output_path = salwan_dataset_path / "tigress_salwan_scores.json"
    with open(output_path, "w") as f:
        json.dump(score_by_target, f, indent=4)

    total_cases = len(score_by_target)
    total_perfect = sum(1 for score in score_by_target.values() if score["similarity"] == 1.0)
    total_mistmatches = sum(1 for score in score_by_target.values() if score["similarity"] < 1.0)
    avg_mismatch_dist = sum(score["ged"] for score in score_by_target.values() if score["similarity"] < 1.0) / total_mistmatches if total_mistmatches > 0 else 0
    print(f"[+] Total cases: {total_cases}")
    print(f"[+] Total perfect matches: {total_perfect}")
    print(f"[+] Total mismatches: {total_mistmatches}")
    print(f"[+] Average mismatch distance: {avg_mismatch_dist}")


def evaluate_tigress(dataset_path: Path, timeout=None, debug=False, cores=1):
    if not dataset_path.exists():
        raise FileNotFoundError(f"Tigress dataset path {dataset_path} does not exist.")

    # silence the logging from angr and cle
    logging.getLogger("angr").setLevel(logging.CRITICAL)
    logging.getLogger("cle").setLevel(logging.CRITICAL)

    # check if this is one target or a directory of targets
    files_in_dir = list(dataset_path.iterdir())
    if len(files_in_dir) <= 4 and all(f.is_file() for f in files_in_dir):
        print(f"Evaluating a single target: {dataset_path} ...")
        # this is a single target
        original_bin_path = dataset_path / f"orig_{dataset_path.name}"
        deobfuscated_cfg_path = dataset_path / "ail_cfg.pickle"
        if not original_bin_path.exists():
            raise FileNotFoundError(f"Original binary {original_bin_path} not found")
        if not deobfuscated_cfg_path.exists():
            raise FileNotFoundError(f"Deobfuscated CFG {deobfuscated_cfg_path} not found")
        target_to_paths = {dataset_path.name: (original_bin_path, deobfuscated_cfg_path)}
    else:
        print(f"Evaluating multiple targets: {dataset_path} ...")
        # find all directories in this directory that contain an `ail_cfg.pickle` file
        targets = {}
        for path in dataset_path.iterdir():
            if path.is_dir() and (path / "ail_cfg.pickle").exists():
                targets[path.name] = path

        # for each target, find the original binary and the ail_cfg
        target_to_paths = {}
        for target, path in targets.items():
            original_bin_path = path / f"orig_{target}"
            if not original_bin_path.exists():
                raise FileNotFoundError(f"Original binary {original_bin_path} not found")

            deobfuscated_cfg_path = path / "ail_cfg.pickle"
            if not deobfuscated_cfg_path.exists():
                raise FileNotFoundError(f"Deobfuscated CFG {deobfuscated_cfg_path} not found")

            target_to_paths[target] = (original_bin_path, deobfuscated_cfg_path)

    # for each target, evaluate the original binary and the deobfuscated CFG
    score_by_target = {}
    if cores == 1:
        for target, (original_bin_path, deobfuscated_cfg_path) in tqdm(target_to_paths.items(), desc="Evaluating targets"):
            _, output = _evaluate_target(
                (target, original_bin_path, deobfuscated_cfg_path, "SECRET", timeout, debug, False)
            )
            score_by_target[target] = output
    else:
        print(f"[+] Using {cores} cores for evaluation")
        from multiprocessing import Pool
        pool = Pool(cores)

        args_list = [
            (target, original_bin_path, deobfuscated_cfg_path, "SECRET", timeout, debug, False)
            for target, (original_bin_path, deobfuscated_cfg_path) in target_to_paths.items()
        ]
        results = list(tqdm(pool.imap_unordered(_evaluate_target, args_list), total=len(args_list), desc="Evaluating targets"))
        pool.close()
        pool.join()

        for target, result in results:
            if "error" in result:
                print(f"[!] Error evaluating {target}: {result['error']}")
            else:
                score_by_target[target] = result
  
    # save the scores to a JSON file
    output_path = dataset_path / "tigress_scores.json"
    with open(output_path, "w") as f:
        json.dump(score_by_target, f, indent=4)

    total_cases = len(score_by_target)
    total_perfect = sum(1 for score in score_by_target.values() if score["similarity"] == 1.0)
    total_mistmatches = sum(1 for score in score_by_target.values() if score["similarity"] < 1.0)
    avg_mismatch_dist = sum(score["ged"] for score in score_by_target.values() if score["similarity"] < 1.0) / total_mistmatches if total_mistmatches > 0 else 0
    print(f"[+] Total cases: {total_cases}")
    print(f"[+] Total perfect matches: {total_perfect}")
    print(f"[+] Total mismatches: {total_mistmatches}")
    print(f"[+] Average mismatch distance: {avg_mismatch_dist}")

def main():
    parser = argparse.ArgumentParser(description="Compute the graph edit distance on a deobfuscated CFG and the original binary.")
    parser.add_argument('--original_binary_path', help="Path to the original binary which has not bee obfuscated.")
    parser.add_argument('--deobfuscated_pickle_path', help="Path to the Pickled AIL Graph that is the deobfuscated CFG from the obfuscated binary.")
    parser.add_argument('--function_addr', help="Address of the original function to compare.")
    parser.add_argument("--func-names-path", help="Path to a JSON file containing function addresses.", default=None)
    parser.add_argument('--timeout', help="Timeout for the CFGED computation.", default=600)
    parser.add_argument('-v', '--version', action='version', version=pushan_eval.__version__)
    parser.add_argument('--debug', help="Save the graphs as PNGs for debugging per-CFGED round. Also save original graphs. Saved as original.png and deobfuscated.png.", action='store_true')
    parser.add_argument('--cores', type=int, default=1, help="The number of cores to use for the CFGED computation.")

    parser.add_argument(
        "--eval-yadegari", help="Evaluate all samples from the Yadegari dataset", action="store_true", default=False
    )
    parser.add_argument(
        "--eval-tigress", help="Evaluate all samples from the Tigress dataset at the specified path.", type=Path, default=None
    )
    parser.add_argument(
        "--eval-salwan", help="Evaluate all samples from the Salwan dataset at the specified path.", type=Path, default=None
    )
    parser.add_argument(
        "--eval-sample", help="Evaluate a single sample.", action="store_true", default=False
    )

    parser.epilog = "Example usage: pushan-eval ./loop_test.exe ./ail_cfg.pickle sub_140011235"

    args = parser.parse_args()

    if args.eval_tigress:
        tigress_dataset_path = Path(args.eval_tigress).absolute()
        if not tigress_dataset_path.exists():
            raise FileNotFoundError(f"Tigress dataset path {tigress_dataset_path} does not exist.")

        if args.eval_salwan is not None:
            salwan_dataset_path = Path(args.eval_salwan).absolute()
            if not salwan_dataset_path.exists():
                raise FileNotFoundError(f"Salwan dataset path {salwan_dataset_path} does not exist.")
            evaluate_tigress_salwan(tigress_dataset_path, salwan_dataset_path, timeout=args.timeout, debug=args.debug, cores=args.cores)
        else:
            evaluate_tigress(tigress_dataset_path, timeout=args.timeout, debug=args.debug, cores=args.cores)
        return

    if args.original_binary_path is not None:
        _og_bin_path = Path(args.original_binary_path)
        _pickle_path = Path(args.deobfuscated_pickle_path)
        _func_addr = int(args.function_addr, 0)
        _timeout = int(args.timeout)

        (
            sim_percent,
            ged,
            node_diff,
            edge_diff,
            _g1_size,
            _g2_size,
            signed_node_diff,
            signed_edge_diff,
            original_node_count,
            original_edge_count,
            deobfuscated_node_count,
            deobfuscated_edge_count,
        ) = evaluate_on_files(
            _og_bin_path, _pickle_path, _func_addr, timeout=_timeout, debug=args.debug,
            func_names_path=args.func_names_path
        )
        print(f"[+] GED: {ged}")
        print(f"[+] Similarity score: {round(sim_percent * 100, 2)}%")
        print(f"[+] Node diff: {node_diff}")
        print(f"[+] Edge diff: {edge_diff}")
        print(f"[+] Signed node diff: {signed_node_diff}")
        print(f"[+] Signed edge diff: {signed_edge_diff}")
        print(f"[+] Original nodes: {original_node_count}")
        print(f"[+] Original edges: {original_edge_count}")
        print(f"[+] Deobfuscated nodes: {deobfuscated_node_count}")
        print(f"[+] Deobfuscated edges: {deobfuscated_edge_count}")


if __name__ == "__main__":
    main()
