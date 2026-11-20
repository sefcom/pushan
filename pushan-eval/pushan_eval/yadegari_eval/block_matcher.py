
import networkx as nx
from cfgutils.angr_utils.block_matcher import AILBlockMatcher
from cfgutils.angr_utils.feat_extractor import AILBlockFeatureExtractor
from cfgutils.data.generic_block import GenericBlock


class CallGraphMatcher(AILBlockMatcher):
    def __init__(
        self,
        generic_graph: nx.DiGraph,
        ail_graph: nx.DiGraph,
        angr_project=None,
        assume_rooted=True,
    ):
        super().__init__(
            generic_graph,
            ail_graph,
            proj1=None,
            proj2=angr_project,
            graph_match_pass=True,
            use_caller_names=True,
            root_dist_tie_breaker=True,
            match_exact_calls=True,
            assume_rooted=assume_rooted,
        )

    def analyze(self):
        # mark all nodes provided already as matches
        self._used_b2 = set()
        for _, g2_node in self.mapping.items():
            self._used_b2.add(g2_node)

        if self._graph_match_pass:
            self.neighbour_match_nodes(self._g1, self._g2)

    def generate_feat_cache(self):
        # first generate the generic data
        for node in self._g1.nodes:
            node: GenericBlock
            calls = [stmt.operands[0] for stmt in node.statements if stmt.op == "call"] if node.statements else []

            self._g1_cache[node] = {
                self.TYP_FUNC_NAMES: calls,
                self.TYP_NO_CALLS: len(calls)
            }

        # then generate the AIL data
        proj_cfg = self._proj2.kb.cfgs.get_most_accurate() if self._proj2 is not None else None
        for node in self._g2.nodes:
            feat_extractor = AILBlockFeatureExtractor(self._proj2, proj_cfg)
            feat_extractor.walk(node)
            self._g2_cache[node][self.TYP_NO_CALLS] = len(feat_extractor.calls)
            self._g2_cache[node][self.TYP_FUNC_NAMES] = feat_extractor.call_names

    def match_exact_calls(self):
        """
        Finds all calls which are exactly the same with the same root distance.

        :return:
        """
        mapping = {}
        for b1 in self._g1.nodes:
            choices = []
            # search all cases of names and amount lining up
            for b2 in self._g2.nodes:
                if (
                    self.get_number_of_calls(b1, self._g1) != 0 and self.get_number_of_calls(b2, self._g2) != 0 and
                    # XXX: this could be bad, order should matter...
                    len(set(self._g1_cache[b1][self.TYP_FUNC_NAMES]) & set(self._g2_cache[b2][self.TYP_FUNC_NAMES])) > 0
                ):
                    choices.append(b2)

            # since there can be multiple blocks that meet the above criteria, if we have to choose,
            # then we must be sure its the same. To do that, we use their distance from the root.
            if len(choices) == 1:
                mapping[b1] = choices[0]
            else:
                # first attempt to eliminate all choices with different edge amounts
                same_edge_choices = [
                    choice for choice in choices
                    if len(list(self._g2.predecessors(choice))) == len(list(self._g1.predecessors(b1))) and
                       len(list(self._g2.successors(choice))) == len(list(self._g1.successors(b1)))
                ]
                if len(same_edge_choices) == 1:
                    mapping[b1] = same_edge_choices[0]
                # if we still have multiple choices, we must use root distance to know truth
                # go back to before and use root distance to choose
                else:
                    for choice in choices:
                        if self._root_dist[self._g1][b1] == self._root_dist[self._g2][choice]:
                            mapping[b1] = choice
                            break

        return mapping
