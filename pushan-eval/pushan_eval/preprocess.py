import networkx as nx
from ailment import Block
from ailment.statement import Jump, Label
from ailment.expression import Const

from cfgutils.angr_utils.ail_graph_conv import to_ail_supergraph, ail_cfg_to_generic


def normalize_graph(graph: nx.DiGraph, remove_empty_jumps=True) -> nx.DiGraph:
    """
    :param graph: The graph to normalize, must be an AIL graph
    :rtype: object
    """
    norm_g = nx.DiGraph(graph)
    # collapse single-successor-single-predecessor nodes
    norm_g = to_ail_supergraph(norm_g)

    if not remove_empty_jumps:
        return norm_g

    # remove empty nodes (or nodes with only nop_stmts)
    removable_nodes = []
    node: Block
    for node in norm_g.nodes:
        real_stmts = []
        for stmt in node.statements:
            if isinstance(stmt, Label):
                continue
            if isinstance(stmt, Jump) and isinstance(stmt.target, Const):
                continue

            real_stmts.append(stmt)

        if not real_stmts:
            removable_nodes.append(node)

    for node in removable_nodes:
        node_preds = list(norm_g.predecessors(node))
        node_succs = list(norm_g.successors(node))
        # there should never be a case of an empty node with multiple successors
        # however, it can have no successors (it is a leaf node)
        assert len(node_succs) <= 1
        node_succ = node_succs[0] if node_succs else None

        for pred in node_preds:
            norm_g.remove_edge(pred, node)
            if node_succ is not None:
                norm_g.add_edge(pred, node_succ)

        norm_g.remove_node(node)

    return norm_g


def _correct_obscure_addresses(cfg: nx.DiGraph) -> nx.DiGraph:
    """
    This function takes a CFG with WACK addresses, and remaps them to be sequential.

    :param cfg:
    :return:
    """
    remap = {}
    cnt = 0
    blk: Block
    for blk in cfg.nodes:
        remap[blk] = blk.copy()
        remap[blk].addr = cnt
        cnt += 1

    new_cfg = nx.DiGraph()
    for blk in cfg.nodes:
        new_cfg.add_node(remap[blk])
    for src, dst in cfg.edges:
        new_cfg.add_edge(remap[src], remap[dst])

    return new_cfg
