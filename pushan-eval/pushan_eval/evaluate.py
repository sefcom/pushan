import json
import pickle
from pathlib import Path
from typing import Tuple, Optional
import logging

import networkx as nx
from angr.project import Project

from cfgutils.similarity import cfg_edit_distance, ged_max
from cfgutils.angr_utils import binary_to_ail_cfgs
from cfgutils.angr_utils.ail_graph_conv import to_ail_supergraph, ail_cfg_to_generic
from cfgutils.angr_utils.block_matcher import AILBlockMatcher
from cfgutils.file_formats import save_cfg_as_png

from .compat import install_angr_cfgutils_compat_patches
from .preprocess import normalize_graph, _correct_obscure_addresses
from .eval_target import EvaluationTarget
from .yadegari_eval.converter import convert_yadegari_graph_to_generic
from .yadegari_eval.block_matcher import CallGraphMatcher

_l = logging.getLogger(__name__)

install_angr_cfgutils_compat_patches()

def _run_cfged(original_cfg, deobfuscated_cfg, project, node_mapping, timeout, debug, convert_deob_cfg=True, secondary_project=None):
    # (deobfuscated node) -> (original node)
    deob_to_og = {
        deob.addr: {og.addr} for deob, og in node_mapping.items()
    }
    # (original node) -> (original node), needed for CFGED
    og_to_og = {
        og.addr: {og.addr} for og in original_cfg.nodes
    }

    # Make the graphs in the correct format (which does not change the structure)
    secondary_project = project if secondary_project is None else secondary_project
    generic_og_cfg = ail_cfg_to_generic(original_cfg, project=project)
    generic_deob_cfg = ail_cfg_to_generic(deobfuscated_cfg, project=secondary_project) if convert_deob_cfg else deobfuscated_cfg

    # Toggle debug mode and save the graphs
    if debug:
        from cfgutils.similarity.ged.basque_cfged import toggle_debug
        toggle_debug()
        save_cfg_as_png(generic_og_cfg, "original.png")
        save_cfg_as_png(generic_deob_cfg, "deobfuscated.png")

    # Score it!
    dist = cfg_edit_distance(generic_deob_cfg, generic_og_cfg, deob_to_og, og_to_og, timeout=timeout)
    max_score = ged_max(generic_deob_cfg, generic_og_cfg)
    sim_score = 1 - (dist / max_score)

    original_node_count = len(generic_og_cfg.nodes)
    deobfuscated_node_count = len(generic_deob_cfg.nodes)
    original_edge_count = len(generic_og_cfg.edges)
    deobfuscated_edge_count = len(generic_deob_cfg.edges)
    signed_node_diff = deobfuscated_node_count - original_node_count
    signed_edge_diff = deobfuscated_edge_count - original_edge_count

    return (
        sim_score,
        dist,
        abs(signed_node_diff),
        abs(signed_edge_diff),
        original_node_count + original_edge_count,
        deobfuscated_node_count + deobfuscated_edge_count,
        signed_node_diff,
        signed_edge_diff,
        original_node_count,
        original_edge_count,
        deobfuscated_node_count,
        deobfuscated_edge_count,
    )


def pushan_cfged(
    deobfuscated_cfg: nx.DiGraph,
    original_cfg: nx.DiGraph,
    normalize_graphs=True,
    project: Optional[Project] = None,
    # only used for some experiments
    secondary_project: Optional[Project] = None,
    timeout=None,
    debug=False,
    correct_deobfuscated_addresses=True,
    func_names_mapping=None,
    use_var_names=True,
    remove_empty_jumps=True,
) -> Tuple[float, int, int, int, int, int, int, int, int, int, int, int]:
    """
    Returns:
    %similarity, graph edit distance, absolute node difference, absolute edge difference,
    original graph size, deobfuscated graph size, signed node difference, signed edge difference,
    original node count, original edge count, deobfuscated node count, deobfuscated edge count.

    Signed differences are deobfuscated minus original.


    :param deobfuscated_cfg:
    :param original_cfg:
    :param normalize_graphs:
    :param project:
    :param timeout:
    :param debug:
    :param correct_deobfuscated_addresses:
    :param func_names_mapping:
    :param use_var_names:
    :return:
    """

    if normalize_graphs:
        deobfuscated_cfg = normalize_graph(deobfuscated_cfg, remove_empty_jumps=remove_empty_jumps)
        original_cfg = normalize_graph(original_cfg, remove_empty_jumps=remove_empty_jumps)

    if correct_deobfuscated_addresses:
        deobfuscated_cfg = _correct_obscure_addresses(deobfuscated_cfg)

    # construct a mapping of as many nodes as we can with the given confidence. we need to do this
    # to be able to use the speed-ups of the Basque-CFGED algorithm used to compute the graph edit distance.
    block_matcher = AILBlockMatcher(
        deobfuscated_cfg, original_cfg, proj1=project, proj2=project if secondary_project is None else secondary_project, match_confidence=0.6,
        caller_name_mapping=func_names_mapping, use_var_names=use_var_names
    )
    node_mapping = block_matcher.mapping
    #print(f"The following mapping is being used for CFGED matching: {node_mapping}")
    return _run_cfged(original_cfg, deobfuscated_cfg, project, node_mapping, timeout, debug, secondary_project=secondary_project)


def evaluate_on_files(
    original_bin_path: Path, ail_pickle_path: Path, func_addr: int | str, timeout=None, debug=False, func_names_path=None,
    use_var_names=True, remove_empty_jumps=True
):
    og_cfgs, proj = binary_to_ail_cfgs(
        original_bin_path, [func_addr], structuring_opts=False, supergraph=False, return_project=True,
        decompiler_options=[("rewrite_ites_to_diamonds", False), ("simplify_switches", False)]
    )
    # TODO: eventually just key CFGs by addr, not by function name
    og_cfg = og_cfgs[f"sub_{hex(func_addr)[2:]}"] if isinstance(func_addr, int) else og_cfgs[func_addr]
    deob_cfg = pickle.load(open(ail_pickle_path, "rb"))

    addrs_to_name = None
    if func_names_path is not None:
        func_names_path = Path(func_names_path).absolute()
        with open(func_names_path, "r") as f:
            addrs_to_name = json.load(f)
            new_addrs_to_name = {}
            for k, v in addrs_to_name.items():
                try:
                    _k = int(k, 0)
                except ValueError:
                    _k = k

                new_addrs_to_name[_k] = v

            addrs_to_name = new_addrs_to_name

    return pushan_cfged(
        deob_cfg, og_cfg, normalize_graphs=True, project=proj, timeout=timeout, debug=debug,
        func_names_mapping=addrs_to_name, use_var_names=use_var_names, remove_empty_jumps=remove_empty_jumps
    )


def evaluate_yadegari_target(toml_path: Path, timeout=None, debug=False):
    toml_path = Path(toml_path)
    if not toml_path.exists():
        raise FileNotFoundError(f"Target file {toml_path} not found")

    target = EvaluationTarget.from_toml(toml_path)
    # make paths relative to the toml file path

    original_bin_path = toml_path.parent / target.original_binary
    if not original_bin_path.exists():
        raise FileNotFoundError(f"Binary {original_bin_path} not found")

    deobfuscated_cfg_path = toml_path.parent / target.deobfuscated_cfg
    if not deobfuscated_cfg_path.exists():
        raise FileNotFoundError(f"Deobfuscated CFG {deobfuscated_cfg_path} not found")

    func_addr = target.original_func

    # load the original CFG
    og_cfgs, proj = binary_to_ail_cfgs(
        original_bin_path, [func_addr], structuring_opts=False, supergraph=False, return_project=True
    )
    og_cfg = og_cfgs[f"sub_{hex(func_addr)[2:]}"]

    # load the yadegari deobfuscated CFG
    deob_cfg = convert_yadegari_graph_to_generic(deobfuscated_cfg_path)

    # create the mapping
    og_cfg = to_ail_supergraph(normalize_graph(og_cfg))
    block_matcher = CallGraphMatcher(deob_cfg, og_cfg, angr_project=proj)

    node_mapping = block_matcher.mapping
    return _run_cfged(og_cfg, deob_cfg, proj, node_mapping, timeout, debug)
