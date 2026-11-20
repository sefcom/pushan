import pickle
from collections import defaultdict
from pathlib import Path
from multiprocessing import Pool, cpu_count
from tqdm import tqdm
import toml
import json

from cfgutils.angr_utils.ail_graph_conv import binary_to_ail_cfgs, ail_cfg_to_generic
from cfgutils.similarity import ged_exact, ged_max, hu_cfged, vj_ged

from pushan_eval.evaluate import pushan_cfged, normalize_graph

SCRIPT_DIR = Path(__file__).parent.absolute()

#
# CFG & Project Generation
#


def process_binary_to_cfg(args):
    bin_path, funcs = args
    try:
        # Call the binary_to_ail_cfgs function for the binary with specific functions
        cfgs, proj = binary_to_ail_cfgs(
            bin_path, functions=funcs, structuring_opts=False, supergraph=False, return_project=True
        )
    except Exception as e:
        # Print a warning if there is a failure
        print(f"Warning: Processing {bin_path} failed with error: {e}")
        return

    bin_name = bin_path.stem
    save_dir = bin_path.parent / "ail_cfgs"
    save_dir.mkdir(exist_ok=True)

    # save the cfgs
    cfgs_save_path = save_dir / f"{bin_name}_cfgs.pickle"
    with open(cfgs_save_path, "wb") as f:
        pickle.dump(cfgs, f)

    # save the project
    proj_save_path = save_dir / f"{bin_name}_proj.pickle"
    with open(proj_save_path, "wb") as f:
        pickle.dump(proj, f)


def generate_cfgs():
    with open(SCRIPT_DIR / "unique_coreutils_funcs_O2.toml") as f:
        funcs_by_bin = toml.load(f)

    bin_dir_names = ("O0", "O2")
    multiproc_args = []
    for bin_dir_name in bin_dir_names:
        bin_dir_path = SCRIPT_DIR / "coreutils_binaries" / bin_dir_name
        for bin_path in bin_dir_path.iterdir():
            bin_name = bin_path.stem
            funcs = funcs_by_bin.get(bin_name, None)
            if not funcs:
                continue

            multiproc_args.append((bin_path.absolute(), funcs))

    # Use all available cores for multiprocessing
    with Pool(cpu_count()) as pool:
        # Map the process_binary function to the arguments with tqdm for progress
        list(tqdm(pool.imap_unordered(process_binary_to_cfg, multiproc_args), total=len(multiproc_args)))

#
# Compare
#


def _normalize_cfg(cfg, proj):
    new_cfg = normalize_graph(cfg)
    generic_cfg = ail_cfg_to_generic(new_cfg, project=proj)
    return generic_cfg


def process_cfgs_to_scores(args):
    o2_cfg, o2_proj, o0_cfg, o0_proj = args
    try:
        # Load the CFGs and projects
        with open(o2_cfg, "rb") as f:
            o2_cfgs = pickle.load(f)
        with open(o2_proj, "rb") as f:
            o2_proj = pickle.load(f)
        with open(o0_cfg, "rb") as f:
            o0_cfgs = pickle.load(f)
        with open(o0_proj, "rb") as f:
            o0_proj = pickle.load(f)
    except Exception as e:
        # Print a warning if there is a failure
        print(f"Warning: Processing {o2_cfg} failed with error: {e}")
        return

    scores = {}
    for func_name, cfg in o2_cfgs.items():
        if func_name not in o0_cfgs:
            continue

        o0_cfg = o0_cfgs[func_name]

        # make them generic CFGs
        o0_normalize = _normalize_cfg(o0_cfg, o0_proj)
        cfg_normalize = _normalize_cfg(cfg, o2_proj)

        # compute the exact GED (if possible)
        exact_score = ged_exact(cfg_normalize, o0_normalize, check_max=True)
        if exact_score is None:
            continue

        # the graph is small enough to compute the exact GED, so lets do other scores
        max_score = ged_max(cfg_normalize, o0_normalize)

        # compute the Pushan CFGED score (this one gets normal AIL graphs)
        try:
            pushan_score = pushan_cfged(cfg, o0_cfg, normalize_graphs=True, project=o2_proj, secondary_project=o0_proj, timeout=20)
        except Exception as e:
            print(f"Warning: Processing {func_name} failed with error: {e}")
            continue

        # compute the Hu CFGED score
        hu_score = hu_cfged(cfg_normalize, o0_normalize)

        # compute the VJ GED score
        vj_score = vj_ged(cfg_normalize, o0_normalize)

        scores[func_name] = {
            "exact": exact_score,
            "max": max_score,
            "pushan": pushan_score,
            "hu": hu_score,
            "vj": vj_score,
        }

    # save the scores
    save_dir = SCRIPT_DIR / "coreutils_scores"
    save_dir.mkdir(exist_ok=True)
    scores_save_path = save_dir / o2_cfg.name.replace("_cfgs.pickle", "_scores.json")
    with open(scores_save_path, "w") as f:
        json.dump(scores, f)


def compare_ged_scores():
    multiproc_args = []

    # collect all the cfg paths that will be used for comparison
    o2_cfgs = (SCRIPT_DIR / "coreutils_binaries" / "O2" / "ail_cfgs").glob("*_cfgs.pickle")
    for o2_cfg in o2_cfgs:
        o2_proj = SCRIPT_DIR / "coreutils_binaries" / "O2" / "ail_cfgs" / o2_cfg.name.replace("_cfgs.pickle", "_proj.pickle")
        if not o2_proj.exists():
            continue

        o0_cfg = SCRIPT_DIR / "coreutils_binaries" / "O0" / "ail_cfgs" / o2_cfg.name
        if not o0_cfg.exists():
            continue

        o0_proj = SCRIPT_DIR / "coreutils_binaries" / "O0" / "ail_cfgs" / o2_cfg.name.replace("_cfgs.pickle", "_proj.pickle")
        if not o0_proj.exists():
            continue

        multiproc_args.append((o2_cfg, o2_proj, o0_cfg, o0_proj))

    # Use all available cores for multiprocessing
    with Pool(cpu_count()) as pool:
        # Map the process_binary function to the arguments with tqdm for progress
        list(tqdm(pool.imap_unordered(process_cfgs_to_scores, multiproc_args), total=len(multiproc_args)))

#
# Analyze the sores
#


def analyze_scores():
    scores_dir = SCRIPT_DIR / "coreutils_scores"
    # (exact, pushan, hu, max)
    scores = []
    for scores_path in scores_dir.glob("*.json"):
        scores_dict = json.loads(scores_path.read_text())
        for func_name, func_scores in scores_dict.items():
            # need the raw edits from pushan
            scores.append((func_scores["exact"], func_scores["pushan"][1], func_scores["hu"], func_scores["max"]))

    # compute number of times pushan and hu were exact
    pushan_exact = sum([1 for exact, pushan, _, _ in scores if pushan == exact])
    hu_exact = sum([1 for exact, _, hu, _ in scores if hu == exact])

    # compute the average error introduced by pushan
    exact_sum = 0
    pushan_sum = 0
    hu_sum = 0
    max_sum = 0

    pushan_per_diff_sum = 0
    hu_per_diff_sum = 0
    for exact, pushan, hu, max_score in scores:
        exact_sum += exact
        pushan_sum += pushan
        hu_sum += hu
        max_sum += max_score

        real_sim_score = 1 - (exact / max_score)
        pushan_sim_score = 1 - (pushan / max_score)
        hu_sim_score = 1 - (hu / max_score)

        pushan_per_diff_sum += abs(real_sim_score - pushan_sim_score)
        hu_per_diff_sum += abs(real_sim_score - hu_sim_score)

    # average individual difference
    pushan_avg_diff = pushan_per_diff_sum / len(scores)
    hu_avg_diff = hu_per_diff_sum / len(scores)

    # aggregate average difference
    pushan_agg_diff = 1 - (abs(pushan_sum - exact_sum) / max_sum)
    hu_agg_diff = 1 - (abs(hu_sum - exact_sum) / max_sum)

    print(f"Sample Size: {len(scores)} unique function pairs across O0 and O2")
    print("========================")
    print(f"Pushan was exact {pushan_exact} times")
    print(f"Hu was exact {hu_exact} times")
    print("========================")
    print("Pushan had an average error % of", pushan_avg_diff)
    print("Hu had an average error % of", hu_avg_diff)
    print("========================")
    print("Pushan had an aggregate error % of", pushan_agg_diff)
    print("Hu had an aggregate error % of", hu_agg_diff)


def main():
    # was called once
    #generate_cfgs()

    # was just test run
    #process_cfgs_to_scores(
    #    (
    #        Path("./coreutils_binaries/O2/ail_cfgs/fmt_cfgs.pickle"),
    #        Path("./coreutils_binaries/O2/ail_cfgs/fmt_proj.pickle"),
    #        Path("./coreutils_binaries/O0/ail_cfgs/fmt_cfgs.pickle"),
    #        Path("./coreutils_binaries/O0/ail_cfgs/fmt_proj.pickle")
    #    )
    #)

    # was called once
    compare_ged_scores()

    analyze_scores()



if __name__ == "__main__":
    main()
