from pathlib import Path

import networkx as nx
from cfgutils.data.generic_block import GenericBlock
from cfgutils.data.generic_statement import GenericStatement
from cfgutils.transformations import to_supergraph


def convert_yadegari_graph_to_generic(dot_file_path: Path, supergraph=True):
    # first load the dotfile, as a networkx graph
    raw_graph = nx.drawing.nx_pydot.read_dot(str(dot_file_path))
    new_graph = nx.DiGraph()
    old_to_new = {}

    # add nodes
    for node in raw_graph.nodes:
        node: str
        node_num = int(node.replace("B", ""))

        node_data = raw_graph.nodes[node]['label'].replace('"', '').lstrip()
        # if it parses as an int, then it's not a call node
        try:
            int(node_data)
            call = None
        except ValueError:
            call = node_data

        statements = []
        if call is not None:
            call_stmt = GenericStatement(node_num, "call", [call])
            statements.append(call_stmt)

        blk = GenericBlock(
            node_num, statements=statements, is_entrypoint=raw_graph.in_degree(node) == 0,
            is_exitpoint=raw_graph.out_degree(node) == 0
        )
        new_graph.add_node(blk, node=blk)
        old_to_new[node] = blk

    # correct edges
    for src, dst, _ in raw_graph.edges:
        new_src = old_to_new[src]
        new_dst = old_to_new[dst]
        new_graph.add_edge(new_src, new_dst, src=new_src, dst=new_dst)

    if supergraph:
        new_graph = to_supergraph(new_graph)

    return new_graph

