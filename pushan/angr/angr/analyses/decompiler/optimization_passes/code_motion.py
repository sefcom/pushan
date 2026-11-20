import itertools
from typing import Tuple, List, Optional, Dict
import logging

from ailment import Block
from ailment import AILBlockWalkerBase
from ailment.expression import (
    Const,
    DirtyExpression,
    Expression,
    Load,
    Register as RegisterExpression,
    StackBaseOffset,
    Tmp,
    VEXCCallExpression,
)
from ailment.statement import Assignment, Call, Jump, ConditionalJump, Statement, DirtyStatement, Store
import networkx as nx

from angr.code_location import CodeLocation
from angr.engines.light import SpOffset
from angr.analyses.decompiler.optimization_passes.optimization_pass import OptimizationPass, OptimizationPassStage
from angr.analyses.decompiler.block_similarity import is_similar
from angr.analyses.decompiler.block_io_finder import BlockIOFinder
from angr.analyses.decompiler.utils import to_ail_supergraph, remove_labels, add_labels
from angr.knowledge_plugins.key_definitions.atoms import MemoryLocation, Register as RegisterAtom
from angr.knowledge_plugins.key_definitions.constants import OP_BEFORE

_l = logging.getLogger(name=__name__)


class _CodeMotionExprSafetyWalker(AILBlockWalkerBase):
    """
    Reject expressions whose value may depend on side effects or non-stack memory.
    """

    def __init__(self):
        super().__init__()
        self.has_call = False
        self.has_dirty = False
        self.has_tmp = False
        self.has_non_stack_load = False

        self.stmt_handlers[Call] = self._handle_Call
        self.expr_handlers[Call] = self._handle_CallExpr
        self.expr_handlers[DirtyExpression] = self._handle_DirtyExpression
        self.expr_handlers[Load] = self._handle_Load
        self.expr_handlers[Tmp] = self._handle_Tmp
        self.expr_handlers[VEXCCallExpression] = self._handle_VEXCCallExpression

    def _handle_Call(self, stmt_idx: int, stmt: Call, block: Optional[Block]):  # pylint:disable=unused-argument
        self.has_call = True

    def _handle_CallExpr(  # pylint:disable=unused-argument
        self, expr_idx: int, expr: Call, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        self.has_call = True

    def _handle_DirtyExpression(  # pylint:disable=unused-argument
        self, expr_idx: int, expr: DirtyExpression, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        self.has_dirty = True

    def _handle_Load(
        self, expr_idx: int, expr: Load, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        if not isinstance(expr.addr, StackBaseOffset):
            self.has_non_stack_load = True
        return super()._handle_Load(expr_idx, expr, stmt_idx, stmt, block)

    def _handle_Tmp(  # pylint:disable=unused-argument
        self, expr_idx: int, expr: Tmp, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        self.has_tmp = True

    def _handle_VEXCCallExpression(  # pylint:disable=unused-argument
        self, expr_idx: int, expr: VEXCCallExpression, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        self.has_dirty = True

    @property
    def safe(self) -> bool:
        return not self.has_call and not self.has_dirty and not self.has_tmp and not self.has_non_stack_load


class _CodeMotionStackAccessWalker(AILBlockWalkerBase):
    def __init__(self):
        super().__init__()
        self.stack_loads = []
        self.stack_offsets = set()

        self.expr_handlers[Load] = self._handle_Load
        self.expr_handlers[StackBaseOffset] = self._handle_StackBaseOffset

    def _handle_Load(
        self, expr_idx: int, expr: Load, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        if isinstance(expr.addr, StackBaseOffset):
            self.stack_loads.append((expr.addr.offset, expr.size))
            return None
        return super()._handle_Load(expr_idx, expr, stmt_idx, stmt, block)

    def _handle_StackBaseOffset(  # pylint:disable=unused-argument
        self, expr_idx: int, expr: StackBaseOffset, stmt_idx: int, stmt: Statement, block: Optional[Block]
    ):
        self.stack_offsets.add(expr.offset)


class CodeMotionOptimization(OptimizationPass):
    """
    Moves common statements out of blocks that share the same predecessors or the same
    successors. This is done to reduce the number of statements in a block and to make the
    blocks more similar to each other.

    As an example:
    if (x) {
        b = 2;
        a = 1;
        c = 3;
    } else {
        b = 2;
        c = 3;
    }

    Will be turned into:
    if (x) {
        a = 1;
    }
    b = 2;
    c = 3;

    Current limitations (for very conservative operations):
    - moving statements above conditional jumps is not supported
    - only immediate children and parents are considered for moving statements
    - when moving statements down, a block is only considered if already has a matching statement at the end
    """

    ARCHES = None
    PLATFORMS = None
    NAME = "Merge common statements in sub-scopes"
    STAGE = OptimizationPassStage.AFTER_GLOBAL_SIMPLIFICATION
    DESCRIPTION = __doc__
    EQUIVALENCE_AWARE = False

    def __init__(self, func, *args, max_iters=10, node_idx_start: int = 0, **kwargs):
        super().__init__(func, *args, **kwargs)
        self._node_idx_start = node_idx_start
        self._max_optimization_runs = max_iters
        self._semantic_graph = None
        self._semantic_replacements = None
        self._canonical_expr_cache = {}
        self._reaching_definitions = None
        self._stack_store_defs = None
        self._stack_value_cache = {}
        self._stack_escape_cache = {}
        self._stack_value_candidates = {}
        self._code_motion_target = None
        self.analyze()

    def _check(self):
        return True, None

    def _analyze(self, cache=None):
        optimization_runs = 0
        graph_copy = remove_labels(nx.DiGraph(self._graph))
        updates = True
        graph_changed = False
        while optimization_runs < self._max_optimization_runs and updates:
            optimization_runs += 1
            super_graph = to_ail_supergraph(graph_copy)
            self._semantic_graph = super_graph
            self._semantic_replacements = None
            self._canonical_expr_cache = {}
            self._reaching_definitions = None
            self._stack_store_defs = None
            self._stack_value_cache = {}
            self._stack_escape_cache = {}
            self._stack_value_candidates = {}
            updates, updated_blocks = self._move_common_code(super_graph)
            if updates:
                critical_fail = self.update_graph_with_super_edits(graph_copy, super_graph, updated_blocks)
                if critical_fail:
                    _l.error("Critical failure in updating graph with super edits, aborting")
                    break
                graph_changed = True

        if graph_changed:
            self.out_graph = add_labels(graph_copy)

    @staticmethod
    def update_graph_with_super_edits(
        original_graph: nx.DiGraph, super_graph: nx.DiGraph, updated_blocks: Dict[Block, Block]
    ) -> bool:
        """
        This function updates an graph when doing block edits on a supergraph version of that same graph.
        The updated blocks must be provided as a dictionary where the keys are original block in the supergraph and
        the values are the new blocks that should replace them.

        The supergraph MUST be generated using the to_ail_supergraph function, since it stores the original nodes
        each super node represents. This is necessary to update the original graph with the new super nodes.
        """
        og_to_super = {}
        for old_super, new_super in updated_blocks.items():
            original_blocks = super_graph.nodes[old_super]["original_nodes"]
            for original_block in original_blocks:
                og_to_super[original_block] = new_super

        for old_super, new_super in updated_blocks.items():
            original_blocks = super_graph.nodes[old_super]["original_nodes"]
            first_node_preds = []
            last_node_preds = []
            for original_block in original_blocks:
                if original_block not in original_graph.nodes:
                    return True

                external_preds = [
                    pred for pred in original_graph.predecessors(original_block) if pred not in original_blocks
                ]
                external_succs = [
                    succ for succ in original_graph.successors(original_block) if succ not in original_blocks
                ]
                if external_preds:
                    first_node_preds = external_preds
                if external_succs:
                    last_node_preds = external_succs

            original_graph.remove_nodes_from(original_blocks)
            original_graph.add_node(new_super)
            for pred in first_node_preds:
                original_graph.add_edge(og_to_super[pred] if pred in og_to_super else pred, new_super)
            for succ in last_node_preds:
                original_graph.add_edge(new_super, og_to_super[succ] if succ in og_to_super else succ)

        return False

    def _move_common_code(self, graph) -> Tuple[bool, Optional[Dict[Block, Block]]]:
        """
        Does two things at a high level:
        1. rearrange code in blocks to maximize the number of similar statements at the end of the block
        2. move common code out of blocks

        To understand the limitations of this approach, see the TODOs.
        """
        # TODO: how can you handle an odd-numbered switch case? or many blocks with the same child?
        for b0, b1 in itertools.combinations(graph.nodes, 2):
            if (
                b0 is b1
                or not b0.statements
                or not b1.statements
                or any(isinstance(stmt, DirtyStatement) for stmt in b0.statements + b1.statements)
                or is_similar(b0, b1)
            ):
                continue

            # TODO: add support for moving code to a shared parent block, which requires that we figure out how to
            #   move code above conditional jumps. Hard since you need to know if the condition executes code.
            # TODO: also, how do you deal with short-circuiting, which is a region parent, not just a block?

            # target any blocks that have a shared child and move common code to the child
            b0_succs = list(graph.successors(b0))
            b1_succs = list(graph.successors(b1))
            if (len(b0_succs) == len(b1_succs) == 1) and b0_succs[0] == b1_succs[0]:
                common_succ = b0_succs[0]
                common_succ_preds = list(graph.predecessors(common_succ))
                common_succ_succs = set(graph.successors(common_succ))
                # check for loop where the successor and predecessor are the same, if so do not move code
                if len(common_succ_succs.intersection(set(common_succ_preds))) == 0:
                    # you can only safely move code to a child if all the common_succ's preds are the ones
                    # we are moving code from (2 nodes).
                    if all(csp in (b0, b1) for csp in common_succ_preds):
                        success, updated_blocks = self._move_common_code_to_child(b0, b1, common_succ)
                        if success:
                            return True, updated_blocks

        return False, None

    def _common_statement(
        self,
        block0: Block,
        stmt0_idx: Optional[int],
        stmt0: Statement,
        block1: Block,
        stmt1_idx: Optional[int],
        stmt1: Statement,
    ) -> Optional[Statement]:
        if stmt0.likes(stmt1):
            return stmt0

        if not self.EQUIVALENCE_AWARE:
            return None

        if type(stmt0) is not type(stmt1):
            return None

        if isinstance(stmt0, Assignment):
            return self._common_assignment(block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1)

        if isinstance(stmt0, Store):
            return self._common_store(block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1)

        return None

    def _common_assignment(
        self,
        block0: Block,
        stmt0_idx: Optional[int],
        stmt0: Assignment,
        block1: Block,
        stmt1_idx: Optional[int],
        stmt1: Assignment,
    ) -> Optional[Assignment]:
        if not stmt0.dst.likes(stmt1.dst):
            return None

        src0 = self._canonicalize_expr(block0, stmt0_idx, stmt0, stmt0.src)
        src1 = self._canonicalize_expr(block1, stmt1_idx, stmt1, stmt1.src)
        if src0 is None or src1 is None or not src0.likes(src1):
            return None
        if not self._expr_is_safe_for_equivalence(src0) or not self._expr_is_safe_for_equivalence(src1):
            return None

        return Assignment(stmt0.idx, stmt0.dst, src0, **stmt0.tags)

    def _common_store(
        self,
        block0: Block,
        stmt0_idx: Optional[int],
        stmt0: Store,
        block1: Block,
        stmt1_idx: Optional[int],
        stmt1: Store,
    ) -> Optional[Store]:
        if (
            stmt0.size != stmt1.size
            or stmt0.endness != stmt1.endness
            or stmt0.guard is not None
            or stmt1.guard is not None
            or not stmt0.addr.likes(stmt1.addr)
            or not isinstance(stmt0.addr, StackBaseOffset)
        ):
            return None

        data0 = self._canonicalize_expr(block0, stmt0_idx, stmt0, stmt0.data)
        data1 = self._canonicalize_expr(block1, stmt1_idx, stmt1, stmt1.data)
        if data0 is None or data1 is None or not data0.likes(data1):
            data = self._common_stack_store_data(block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1, data0, data1)
            if data is None:
                return None
        else:
            data = data0
        if not self._expr_is_safe_for_equivalence(data):
            return None

        return Store(
            stmt0.idx,
            stmt0.addr,
            data,
            stmt0.size,
            stmt0.endness,
            variable=stmt0.variable,
            offset=stmt0.offset,
            **stmt0.tags,
        )

    def _common_stack_store_data(
        self,
        block0: Block,
        stmt0_idx: Optional[int],
        stmt0: Store,
        block1: Block,
        stmt1_idx: Optional[int],
        stmt1: Store,
        data0: Optional[Expression],
        data1: Optional[Expression],
    ) -> Optional[Expression]:
        if (
            self._code_motion_target is None
            or self._code_motion_target[0] != "child"
            or stmt0_idx is None
            or stmt1_idx is None
            or not isinstance(stmt0.addr, StackBaseOffset)
        ):
            return None

        target_slot = (stmt0.addr.offset, stmt0.size)
        key0 = self._expr_stack_value_key(block0, stmt0_idx, stmt0, stmt0.data)
        key1 = self._expr_stack_value_key(block1, stmt1_idx, stmt1, stmt1.data)
        if key0 is None or key1 is None or key0 != key1:
            return None

        for _candidate_block, _candidate_idx, _candidate_stmt, candidate in (
            (block0, stmt0_idx, stmt0, stmt0.data),
            (block1, stmt1_idx, stmt1, stmt1.data),
            (block0, stmt0_idx, stmt0, data0),
            (block1, stmt1_idx, stmt1, data1),
        ):
            if not isinstance(candidate, Expression):
                continue
            if not self._candidate_stack_expr_is_materializable(
                candidate, target_slot, block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1, key0
            ):
                continue
            if not self._expr_preserved_to_child(candidate, block0, stmt0_idx, block1, stmt1_idx):
                continue
            return candidate

        for candidate, origin_block, origin_stmt_idx, origin_stmt, origin_key, candidate_kind in self._stack_value_candidates.get(
            key0, ()
        ):
            if candidate_kind == "stack-load":
                if not self._candidate_stack_expr_is_materializable(
                    candidate, target_slot, block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1, key0
                ):
                    continue
                if not self._expr_preserved_to_child(candidate, block0, stmt0_idx, block1, stmt1_idx):
                    continue
                return candidate
            if candidate_kind == "source":
                if self._candidate_source_expr_is_materializable(
                    candidate,
                    origin_block,
                    origin_stmt_idx,
                    origin_stmt,
                    origin_key,
                    block0,
                    stmt0_idx,
                    block1,
                    stmt1_idx,
                ):
                    return candidate

        return None

    def _record_stack_value_candidate(
        self,
        value_key,
        expr: Expression,
        block: Block,
        stmt_idx: int,
        stmt: Statement,
    ) -> None:
        if value_key is None or not isinstance(expr, Expression):
            return
        if not self._expr_is_safe_for_equivalence(expr):
            return
        if self._expr_stack_load_slots(expr):
            return
        if self._expr_stack_offsets(expr):
            return

        expr_key = self._expr_root_value_key(block, stmt_idx, stmt, expr)
        if expr_key is None:
            return

        candidates = self._stack_value_candidates.setdefault(value_key, [])
        if any(
            candidate_kind == "source" and candidate.likes(expr) and candidate_key == expr_key
            for candidate, *_rest, candidate_key, candidate_kind in candidates
        ):
            return
        candidates.append((expr, block, stmt_idx, stmt, expr_key, "source"))

    def _record_stack_load_value_candidate(
        self,
        value_key,
        slot,
        endness,
        block: Block,
        stmt_idx: int,
        stmt: Statement,
    ) -> None:
        if value_key is None:
            return

        offset, size = slot
        candidate = Load(None, StackBaseOffset(None, self.project.arch.bits, offset), size, endness)
        candidates = self._stack_value_candidates.setdefault(value_key, [])
        if any(candidate_kind == "stack-load" and candidate.likes(expr) for expr, *_rest, candidate_kind in candidates):
            return
        candidates.append((candidate, block, stmt_idx, stmt, None, "stack-load"))

    def _candidate_stack_expr_is_materializable(
        self,
        expr: Expression,
        target_slot,
        block0: Block,
        stmt0_idx: int,
        stmt0: Store,
        block1: Block,
        stmt1_idx: int,
        stmt1: Store,
        value_key,
    ) -> bool:
        if not self._expr_is_safe_for_equivalence(expr) or not self._all_loads_are_stack_loads(expr):
            return False

        load_slots = self._expr_stack_load_slots(expr)
        if not load_slots:
            return False
        if any(self._stack_slots_overlap(slot, target_slot) for slot in load_slots):
            return False

        key0 = self._expr_stack_value_key(block0, stmt0_idx, stmt0, expr)
        if key0 != value_key:
            return False

        key1 = self._expr_stack_value_key(block1, stmt1_idx, stmt1, expr)
        return key1 == value_key

    def _candidate_source_expr_is_materializable(
        self,
        expr: Expression,
        origin_block: Block,
        origin_stmt_idx: int,
        origin_stmt: Statement,
        origin_key,
        block0: Block,
        stmt0_idx: int,
        block1: Block,
        stmt1_idx: int,
    ) -> bool:
        if not self._expr_is_safe_for_equivalence(expr):
            return False
        if self._expr_stack_load_slots(expr) or self._expr_stack_offsets(expr):
            return False

        child_context = self._child_insertion_context()
        if child_context is None:
            return False

        if self._expr_root_value_key(origin_block, origin_stmt_idx, origin_stmt, expr) != origin_key:
            return False
        if self._expr_root_value_key(block0, stmt0_idx, block0.statements[stmt0_idx], expr) != origin_key:
            return False
        if self._expr_root_value_key(block1, stmt1_idx, block1.statements[stmt1_idx], expr) != origin_key:
            return False

        child_block, child_stmt_idx, child_stmt = child_context
        return self._expr_root_value_key(child_block, child_stmt_idx, child_stmt, expr) == origin_key

    def _child_insertion_context(self):
        if self._code_motion_target is None or self._code_motion_target[0] != "child":
            return None

        child = self._code_motion_target[3]
        if not child.statements:
            return None
        return child, 0, child.statements[0]

    def _expr_preserved_to_child(
        self,
        expr: Expression,
        block0: Block,
        stmt0_idx: int,
        block1: Block,
        stmt1_idx: int,
    ) -> bool:
        slots = set(self._expr_stack_load_slots(expr))
        if not slots:
            return False

        return self._statements_preserve_stack_slots(
            block0, stmt0_idx + 1, len(block0.statements), slots
        ) and self._statements_preserve_stack_slots(block1, stmt1_idx + 1, len(block1.statements), slots)

    def _expr_root_value_key(
        self,
        block: Block,
        stmt_idx: int,
        stmt: Statement,
        expr: Expression,
    ):
        if isinstance(expr, Const):
            return "const", expr.bits, expr.value

        if isinstance(expr, RegisterExpression):
            arch = self.project.arch
            if expr.reg_offset in {arch.ip_offset, arch.sp_offset, getattr(arch, "bp_offset", None)}:
                return None

            rd = self._ensure_reaching_definitions()
            if rd is None:
                return None

            codeloc = self._stmt_codeloc(block, stmt_idx, stmt)
            defs = rd.get_defs(RegisterAtom(expr.reg_offset, expr.size), codeloc, OP_BEFORE)
            if not defs:
                return None

            def_keys = sorted((self._definition_key(def_) for def_ in defs), key=repr)
            return "register", expr.reg_offset, expr.size, tuple(def_keys)

        return None

    def _expr_stack_value_key(
        self,
        block: Block,
        stmt_idx: int,
        stmt: Statement,
        expr: Expression,
        seen=None,
    ):
        if not isinstance(expr, Load) or not isinstance(expr.addr, StackBaseOffset):
            return None

        rd = self._ensure_reaching_definitions()
        if rd is None:
            return None

        if seen is None:
            seen = frozenset()

        slot = (expr.addr.offset, expr.size)
        codeloc = self._stmt_codeloc(block, stmt_idx, stmt)
        cache_key = (block.addr, block.idx, stmt_idx, slot, expr.endness, seen)
        if cache_key in self._stack_value_cache:
            return self._stack_value_cache[cache_key]

        atom = MemoryLocation(SpOffset(self.project.arch.bits, expr.addr.offset), expr.size, endness=expr.endness)
        defs = rd.get_defs(atom, codeloc, OP_BEFORE)
        exact_defs = [definition for definition in defs if self._definition_matches_stack_slot(definition, slot)]
        if not exact_defs:
            self._stack_value_cache[cache_key] = None
            return None

        value_keys = []
        for definition in exact_defs:
            value_key = self._definition_stack_value_key(definition, block, stmt_idx, slot, seen)
            if value_key is None:
                self._stack_value_cache[cache_key] = None
                return None
            value_keys.append(value_key)

        value_key = value_keys[0]
        if any(other != value_key for other in value_keys[1:]):
            self._stack_value_cache[cache_key] = None
            return None

        self._stack_value_cache[cache_key] = value_key
        return value_key

    def _definition_stack_value_key(self, definition, use_block: Block, use_stmt_idx: int, slot, seen):
        definition_key = self._definition_key(definition)
        if definition_key in seen:
            return None

        defining_stmt = self._stmt_for_definition(definition)
        if defining_stmt is None:
            return ("definition", definition_key)

        def_block, def_stmt_idx, def_stmt = defining_stmt
        if not isinstance(def_stmt, Store):
            return ("definition", definition_key)

        def_slot = self._store_stack_slot(def_stmt)
        if def_slot is None or def_slot != slot:
            return ("definition", definition_key)

        if not self._stack_slot_interval_is_preserved(def_block, def_stmt_idx, use_block, use_stmt_idx, {slot}):
            return None

        value_key = self._expr_stack_value_key(
            def_block, def_stmt_idx, def_stmt, def_stmt.data, seen=seen | {definition_key}
        )
        if value_key is None:
            value_key = ("definition", definition_key)

        self._record_stack_load_value_candidate(value_key, def_slot, def_stmt.endness, def_block, def_stmt_idx, def_stmt)
        self._record_stack_value_candidate(value_key, def_stmt.data, def_block, def_stmt_idx, def_stmt)
        return value_key

    def _stack_slot_interval_is_preserved(
        self,
        def_block: Block,
        def_stmt_idx: int,
        use_block: Block,
        use_stmt_idx: int,
        slots,
    ) -> bool:
        if def_block is use_block:
            return self._statements_preserve_stack_slots(def_block, def_stmt_idx + 1, use_stmt_idx, slots)

        if (
            self._semantic_graph is None
            or def_block not in self._semantic_graph
            or use_block not in self._semantic_graph
        ):
            return False

        try:
            paths = nx.all_simple_paths(
                self._semantic_graph, def_block, use_block, cutoff=len(self._semantic_graph.nodes)
            )
        except nx.NetworkXNoPath:
            return False

        path_count = 0
        for path in paths:
            path_count += 1
            if path_count > 128:
                return False
            if not self._path_preserves_stack_slots(path, def_stmt_idx, use_stmt_idx, slots):
                return False

        return path_count > 0

    def _path_preserves_stack_slots(self, path, def_stmt_idx: int, use_stmt_idx: int, slots) -> bool:
        if not path:
            return False

        if not self._statements_preserve_stack_slots(path[0], def_stmt_idx + 1, len(path[0].statements), slots):
            return False

        for block in path[1:-1]:
            if not self._statements_preserve_stack_slots(block, 0, len(block.statements), slots):
                return False

        return self._statements_preserve_stack_slots(path[-1], 0, use_stmt_idx, slots)

    def _statements_preserve_stack_slots(self, block: Block, start_idx: int, end_idx: int, slots) -> bool:
        start_idx = max(start_idx, 0)
        end_idx = min(end_idx, len(block.statements))
        for stmt in block.statements[start_idx:end_idx]:
            if self._stmt_may_clobber_stack_slots(stmt, slots):
                return False
        return True

    def _stmt_may_clobber_stack_slots(self, stmt: Statement, slots) -> bool:
        if isinstance(stmt, Store):
            store_slot = self._store_stack_slot(stmt)
            if store_slot is not None:
                return any(self._stack_slots_overlap(store_slot, slot) for slot in slots)
            return self._expr_exposes_stack_slot(stmt.addr, slots) or self._expr_exposes_stack_slot(stmt.data, slots)

        if isinstance(stmt, Call):
            if any(self._stack_slot_escapes(slot) for slot in slots):
                return True
            args = stmt.args
            if args is None:
                return True
            return any(self._expr_exposes_stack_slot(arg, slots) for arg in args)

        if isinstance(stmt, DirtyStatement):
            return True

        return False

    def _stack_slot_escapes(self, slot) -> bool:
        if slot in self._stack_escape_cache:
            return self._stack_escape_cache[slot]

        if self._semantic_graph is None:
            self._stack_escape_cache[slot] = True
            return True

        for block in self._semantic_graph.nodes:
            for stmt in block.statements:
                if isinstance(stmt, Call):
                    args = stmt.args
                    if args is not None and any(self._expr_exposes_stack_slot(arg, {slot}) for arg in args):
                        self._stack_escape_cache[slot] = True
                        return True
                elif isinstance(stmt, Store):
                    if self._store_stack_slot(stmt) is None and (
                        self._expr_exposes_stack_slot(stmt.addr, {slot})
                        or self._expr_exposes_stack_slot(stmt.data, {slot})
                    ):
                        self._stack_escape_cache[slot] = True
                        return True

        self._stack_escape_cache[slot] = False
        return False

    def _ensure_reaching_definitions(self):
        if self._reaching_definitions is None:
            if self._semantic_graph is None:
                return None
            try:
                self._reaching_definitions = self.project.analyses.ReachingDefinitions(
                    subject=self._func,
                    func_graph=self._semantic_graph,
                    observe_all=False,
                ).model
            except Exception:  # pylint:disable=broad-except
                _l.debug("Failed to compute reaching definitions for equivalence-aware code motion", exc_info=True)
                self._reaching_definitions = False

        return self._reaching_definitions or None

    def _stmt_for_definition(self, definition):
        if self._stack_store_defs is None:
            self._stack_store_defs = {}
            if self._semantic_graph is not None:
                for block in self._semantic_graph.nodes:
                    for stmt_idx, stmt in enumerate(block.statements):
                        codeloc = self._stmt_codeloc(block, stmt_idx, stmt)
                        self._stack_store_defs[self._codeloc_key(codeloc)] = (block, stmt_idx, stmt)

        return self._stack_store_defs.get(self._codeloc_key(definition.codeloc), None)

    @staticmethod
    def _stmt_codeloc(block: Block, stmt_idx: int, stmt: Statement) -> CodeLocation:
        return CodeLocation(block.addr, stmt_idx, ins_addr=getattr(stmt, "ins_addr", None), block_idx=block.idx)

    @staticmethod
    def _codeloc_key(codeloc: CodeLocation):
        return (
            getattr(codeloc, "block_addr", None),
            getattr(codeloc, "block_idx", None),
            getattr(codeloc, "stmt_idx", None),
        )

    @staticmethod
    def _definition_key(definition):
        codeloc = definition.codeloc
        return (
            repr(definition.atom),
            type(codeloc).__name__,
            getattr(codeloc, "block_addr", None),
            getattr(codeloc, "block_idx", None),
            getattr(codeloc, "stmt_idx", None),
            getattr(codeloc, "ins_addr", None),
        )

    @staticmethod
    def _definition_matches_stack_slot(definition, slot) -> bool:
        atom = definition.atom
        return (
            isinstance(atom, MemoryLocation)
            and isinstance(atom.addr, SpOffset)
            and atom.addr.offset == slot[0]
            and atom.size == slot[1]
        )

    @staticmethod
    def _store_stack_slot(stmt: Store):
        if isinstance(stmt.addr, StackBaseOffset):
            return (stmt.addr.offset, stmt.size)
        return None

    @staticmethod
    def _expr_stack_load_slots(expr: Expression):
        walker = _CodeMotionStackAccessWalker()
        walker.walk_expression(expr)
        return walker.stack_loads

    @staticmethod
    def _expr_stack_offsets(expr: Expression):
        walker = _CodeMotionStackAccessWalker()
        walker.walk_expression(expr)
        return walker.stack_offsets

    @staticmethod
    def _expr_exposes_stack_slot(expr: Expression, slots) -> bool:
        if not isinstance(expr, Expression):
            return False

        walker = _CodeMotionStackAccessWalker()
        walker.walk_expression(expr)
        exposed_offsets = walker.stack_offsets
        return any(offset == slot[0] for offset in exposed_offsets for slot in slots)

    @staticmethod
    def _stack_slots_overlap(slot0, slot1) -> bool:
        off0, size0 = slot0
        off1, size1 = slot1
        return off0 < off1 + size1 and off1 < off0 + size0

    def _canonicalize_expr(
        self, block: Block, stmt_idx: Optional[int], stmt: Statement, expr: Expression
    ) -> Optional[Expression]:
        if not isinstance(expr, Expression):
            return None
        if not self.EQUIVALENCE_AWARE or stmt_idx is None:
            return expr

        cache_key = (block.addr, block.idx, stmt_idx, id(expr))
        if cache_key in self._canonical_expr_cache:
            return self._canonical_expr_cache[cache_key]

        codeloc = CodeLocation(block.addr, stmt_idx, ins_addr=stmt.ins_addr, block_idx=block.idx)
        repls = self._semantic_replacements_for(codeloc)
        if not repls:
            self._canonical_expr_cache[cache_key] = expr
            return expr

        new_expr = expr
        for _ in range(4):
            changed = False
            for old, replacement in repls.items():
                if isinstance(replacement, dict):
                    replacement = replacement.get("expr", None)
                if not isinstance(old, Expression) or not isinstance(replacement, Expression):
                    continue
                if not self._replacement_is_safe_for_equivalence(old, replacement):
                    continue

                if new_expr.likes(old):
                    new_expr = replacement
                    changed = True
                    continue

                r, replaced_expr = new_expr.replace(old, replacement)
                if r:
                    new_expr = replaced_expr
                    changed = True

            if not changed:
                break

        self._canonical_expr_cache[cache_key] = new_expr
        return new_expr

    def _semantic_replacements_for(self, codeloc: CodeLocation):
        if self._semantic_replacements is None:
            self._semantic_replacements = {}
            if self._semantic_graph is None:
                return None
            try:
                reaching_definitions = self._ensure_reaching_definitions()
                if reaching_definitions is None:
                    return None
                propagator = self.project.analyses.Propagator(
                    func=self._func,
                    func_graph=self._semantic_graph,
                    reaching_definitions=reaching_definitions,
                    immediate_stmt_removal=True,
                )
            except Exception:  # pylint:disable=broad-except
                _l.debug("Failed to compute propagation for equivalence-aware code motion", exc_info=True)
            else:
                self._semantic_replacements = propagator.replacements or {}

        return self._semantic_replacements.get(codeloc, None)

    @staticmethod
    def _replacement_is_safe_for_equivalence(old: Expression, replacement: Expression) -> bool:
        if not CodeMotionOptimization._expr_is_safe_for_equivalence(old):
            return False
        if not CodeMotionOptimization._expr_is_safe_for_equivalence(replacement):
            return False

        if isinstance(old, Load) or isinstance(replacement, Load):
            return (
                CodeMotionOptimization._all_loads_are_stack_loads(old)
                and CodeMotionOptimization._all_loads_are_stack_loads(replacement)
            )

        return True

    @staticmethod
    def _expr_is_safe_for_equivalence(expr: Expression) -> bool:
        walker = _CodeMotionExprSafetyWalker()
        walker.walk_expression(expr)
        return walker.safe

    @staticmethod
    def _all_loads_are_stack_loads(expr: Expression) -> bool:
        walker = _CodeMotionExprSafetyWalker()
        walker.walk_expression(expr)
        return not walker.has_non_stack_load

    def _move_common_code_to_parent(self, b0: Block, b1: Block, parent: Block):
        # TODO: this function does not work yet because you need to figure out if you can move a stmt above
        #   a conditional jump, which requires cross-block analysis
        old_target = self._code_motion_target
        self._code_motion_target = ("parent", b0, b1, parent)
        try:
            changed, new_b0, new_b1 = self._make_stmts_end_similar(b0, b1, up=True)
        finally:
            self._code_motion_target = old_target
        if not changed:
            return False, None

        # move the longest common suffix to the parent
        new_b0_stmts = new_b0.statements
        new_b1_stmts = new_b1.statements
        common_len = 0
        for idx, new_b0_stmt in enumerate(new_b0_stmts):
            if self._common_statement(new_b0, idx, new_b0_stmt, new_b1, idx, new_b1_stmts[idx]) is None:
                break
            common_len += 1

        if not common_len:
            raise ValueError("No common statements found, this is unexpected")

        common_stmts = [new_b0_stmts.pop(0) for _ in range(common_len)]
        for _ in range(common_len):
            new_b1_stmts.pop(0)

        parent_stmts = parent.statements.copy() or []
        if isinstance(parent_stmts[-1], (ConditionalJump, Jump)):
            parent_stmts = parent_stmts[:-1] + common_stmts + [parent_stmts[-1]]
        new_parent = parent.copy(statements=parent_stmts)

        return True, {b0: new_b0, b1: new_b1, parent: new_parent}

    def _move_common_code_to_child(self, b0: Block, b1: Block, child: Block):
        old_target = self._code_motion_target
        self._code_motion_target = ("child", b0, b1, child)
        try:
            if self.EQUIVALENCE_AWARE:
                success, updated_blocks = self._move_equivalent_postcondition_to_child(b0, b1, child)
                if success:
                    return True, updated_blocks

            changed, new_b0, new_b1 = self._make_stmts_end_similar(b0, b1, down=True)
        finally:
            self._code_motion_target = old_target
        if not changed:
            return False, None

        # move the longest common suffix to the parent
        new_b0_stmts = new_b0.statements
        new_b1_stmts = new_b1.statements
        common_len = 0
        # start from the -1 index and go backwards
        for idx in range(-1, -(min(len(new_b0_stmts), len(new_b1_stmts))) - 1, -1):
            if (
                self._common_statement(
                    new_b0,
                    len(new_b0_stmts) + idx,
                    new_b0_stmts[idx],
                    new_b1,
                    len(new_b1_stmts) + idx,
                    new_b1_stmts[idx],
                )
                is None
            ):
                break
            common_len += 1

        if not common_len:
            raise ValueError("No common statements found, this is unexpected")

        common_stmts = [new_b0_stmts.pop() for _ in range(common_len)]
        for _ in range(common_len):
            new_b1_stmts.pop()

        child_stmts = child.statements.copy() or []
        new_child = child.copy(statements=common_stmts[::-1] + child_stmts)

        return True, {b0: new_b0, b1: new_b1, child: new_child}

    def _move_equivalent_postcondition_to_child(self, b0: Block, b1: Block, child: Block):
        candidate_stores0 = self._postcondition_store_candidates(b0)
        candidate_stores1 = self._postcondition_store_candidates(b1)

        for stmt0_idx, stmt0 in candidate_stores0:
            target_slot = self._store_stack_slot(stmt0)
            if target_slot is None or not self._branch_store_can_be_sunk(b0, stmt0_idx, target_slot):
                continue

            for stmt1_idx, stmt1 in candidate_stores1:
                if not self._stores_write_same_stack_slot(stmt0, stmt1):
                    continue
                if not self._branch_store_can_be_sunk(b1, stmt1_idx, target_slot):
                    continue

                common_stmt = self._common_postcondition_store(b0, stmt0_idx, stmt0, b1, stmt1_idx, stmt1)
                if common_stmt is None:
                    continue

                new_b0_stmts = b0.statements.copy()
                new_b1_stmts = b1.statements.copy()
                new_b0_stmts.pop(stmt0_idx)
                new_b1_stmts.pop(stmt1_idx)

                child_stmts = child.statements.copy() or []
                new_child = child.copy(statements=[common_stmt] + child_stmts)

                return True, {
                    b0: b0.copy(statements=new_b0_stmts),
                    b1: b1.copy(statements=new_b1_stmts),
                    child: new_child,
                }

        return False, None

    @staticmethod
    def _postcondition_store_candidates(block: Block):
        candidates = []
        for stmt_idx in range(len(block.statements) - 1, -1, -1):
            stmt = block.statements[stmt_idx]
            if isinstance(stmt, Store) and isinstance(stmt.addr, StackBaseOffset) and stmt.guard is None:
                candidates.append((stmt_idx, stmt))
        return candidates

    def _stores_write_same_stack_slot(self, stmt0: Store, stmt1: Store) -> bool:
        return (
            stmt0.size == stmt1.size
            and stmt0.endness == stmt1.endness
            and stmt0.guard is None
            and stmt1.guard is None
            and stmt0.addr.likes(stmt1.addr)
            and self._store_stack_slot(stmt0) == self._store_stack_slot(stmt1)
        )

    def _branch_store_can_be_sunk(self, block: Block, stmt_idx: int, target_slot) -> bool:
        if self._stack_slot_escapes(target_slot):
            return False

        slots = {target_slot}
        return self._statements_preserve_stack_slots(
            block, stmt_idx + 1, len(block.statements), slots
        ) and self._statements_do_not_read_stack_slots(block, stmt_idx + 1, len(block.statements), slots)

    def _common_postcondition_store(
        self,
        block0: Block,
        stmt0_idx: int,
        stmt0: Store,
        block1: Block,
        stmt1_idx: int,
        stmt1: Store,
    ) -> Optional[Store]:
        if not self._stores_write_same_stack_slot(stmt0, stmt1):
            return None

        target_slot = self._store_stack_slot(stmt0)
        data0 = self._canonicalize_expr(block0, stmt0_idx, stmt0, stmt0.data)
        data1 = self._canonicalize_expr(block1, stmt1_idx, stmt1, stmt1.data)

        data = None
        if data0 is not None and data1 is not None and data0.likes(data1):
            if self._postcondition_data_is_materializable(
                data0, target_slot, block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1
            ):
                data = data0
        if data is None:
            data = self._common_stack_store_data(block0, stmt0_idx, stmt0, block1, stmt1_idx, stmt1, data0, data1)
        if data is None or not self._expr_is_safe_for_equivalence(data):
            return None

        return Store(
            stmt0.idx,
            stmt0.addr,
            data,
            stmt0.size,
            stmt0.endness,
            variable=stmt0.variable,
            offset=stmt0.offset,
            **stmt0.tags,
        )

    def _postcondition_data_is_materializable(
        self,
        expr: Expression,
        target_slot,
        block0: Block,
        stmt0_idx: int,
        stmt0: Store,
        block1: Block,
        stmt1_idx: int,
        stmt1: Store,
    ) -> bool:
        if not self._expr_is_safe_for_equivalence(expr):
            return False

        load_slots = self._expr_stack_load_slots(expr)
        if load_slots:
            if not self._all_loads_are_stack_loads(expr):
                return False
            if any(self._stack_slots_overlap(slot, target_slot) for slot in load_slots):
                return False

            key0 = self._expr_stack_value_key(block0, stmt0_idx, stmt0, expr)
            key1 = self._expr_stack_value_key(block1, stmt1_idx, stmt1, expr)
            return (
                key0 is not None
                and key0 == key1
                and self._expr_preserved_to_child(expr, block0, stmt0_idx, block1, stmt1_idx)
            )

        if self._expr_stack_offsets(expr):
            return False

        if isinstance(expr, Const):
            return True

        origin_key = self._expr_root_value_key(block0, stmt0_idx, stmt0, expr)
        return origin_key is not None and self._candidate_source_expr_is_materializable(
            expr, block0, stmt0_idx, stmt0, origin_key, block0, stmt0_idx, block1, stmt1_idx
        )

    def _statements_do_not_read_stack_slots(self, block: Block, start_idx: int, end_idx: int, slots) -> bool:
        start_idx = max(start_idx, 0)
        end_idx = min(end_idx, len(block.statements))
        for stmt in block.statements[start_idx:end_idx]:
            if self._stmt_reads_stack_slots(stmt, slots):
                return False
        return True

    def _stmt_reads_stack_slots(self, stmt: Statement, slots) -> bool:
        if isinstance(stmt, Assignment):
            return self._expr_reads_stack_slots(stmt.src, slots)

        if isinstance(stmt, Store):
            if self._expr_reads_stack_slots(stmt.data, slots):
                return True
            if self._store_stack_slot(stmt) is None and self._expr_reads_stack_slots(stmt.addr, slots):
                return True
            return False

        if isinstance(stmt, Call):
            if stmt.args is None:
                return True
            return any(self._expr_reads_stack_slots(arg, slots) for arg in stmt.args)

        if isinstance(stmt, Jump):
            return False

        return True

    def _expr_reads_stack_slots(self, expr: Expression, slots) -> bool:
        if not isinstance(expr, Expression):
            return False
        return any(
            self._stack_slots_overlap(load_slot, slot)
            for load_slot in self._expr_stack_load_slots(expr)
            for slot in slots
        )

    def _make_stmts_end_similar(
        self, b0: Block, b1: Block, up=False, down=False
    ) -> Tuple[bool, Optional[Block], Optional[Block]]:
        """
        This algorithm attempts to rearrange two blocks to have the longest common sequence of statements
        at either ends of the blocks.

        This algorithm iteratively removes statements from the ends of the blocks and then attempts to match
        the ends of the blocks. It will only do this if one of the two ends has a matching statement in the other.
        """
        self._assert_up_or_down(up, down)
        # copy the statements while filtering out statements that are not needed in the specific
        # movement case (up or down)
        curr_stmts = {}
        stmt_idx_by_block = {}
        for blk in (b0, b1):
            new_stmts = blk.statements.copy()
            stmt_idx_by_block[blk] = {id(stmt): idx for idx, stmt in enumerate(new_stmts)}
            if down:
                last_stmt = new_stmts[-1]
                if isinstance(last_stmt, Jump):
                    new_stmts.pop()
                elif isinstance(last_stmt, ConditionalJump):
                    _l.warning("ConditionalJump at the end of block %s, this should never happen!", blk)
                    return False, None, None

            curr_stmts[blk] = new_stmts
        if not curr_stmts[b0] or not curr_stmts[b1]:
            return False, None, None

        # attempt to do a swapping algorithm to maximize the number of similar statements at the end
        changed = True
        stmts_updated = False
        matched_stmts = {b0: [], b1: []}
        max_iters = len(curr_stmts[b0]) * len(curr_stmts[b1])
        curr_iters = 0
        while changed and curr_iters < max_iters:
            changed = False
            for tgt0, tgt1 in ((b0, b1), (b1, b0)):
                t0_stmts = curr_stmts[tgt0]
                t1_stmts = curr_stmts[tgt1]
                if not t0_stmts or not t1_stmts:
                    break

                matched_at_end = False
                if up:
                    # maximize up
                    while t0_stmts and t1_stmts:
                        common_stmt = self._common_statement(
                            tgt0,
                            stmt_idx_by_block[tgt0].get(id(t0_stmts[0]), None),
                            t0_stmts[0],
                            tgt1,
                            stmt_idx_by_block[tgt1].get(id(t1_stmts[0]), None),
                            t1_stmts[0],
                        )
                        if common_stmt is not None:
                            t0_stmts.pop(0)
                            t1_stmts.pop(0)
                            matched_stmts[b0].append((common_stmt, 0))
                            matched_stmts[b1].append((common_stmt, 0))
                            matched_at_end = True
                        else:
                            break
                    if not t0_stmts or not t1_stmts:
                        if matched_at_end:
                            stmts_updated = True
                        break
                elif down:
                    # maximize down
                    while t0_stmts and t1_stmts:
                        common_stmt = self._common_statement(
                            tgt0,
                            stmt_idx_by_block[tgt0].get(id(t0_stmts[-1]), None),
                            t0_stmts[-1],
                            tgt1,
                            stmt_idx_by_block[tgt1].get(id(t1_stmts[-1]), None),
                            t1_stmts[-1],
                        )
                        if common_stmt is not None:
                            t0_stmts.pop()
                            t1_stmts.pop()
                            matched_stmts[b0].append((common_stmt, -1))
                            matched_stmts[b1].append((common_stmt, -1))
                            matched_at_end = True
                        else:
                            break
                    if not t0_stmts or not t1_stmts:
                        if matched_at_end:
                            stmts_updated = True
                        break

                if matched_at_end:
                    stmts_updated = True
                swap_occurred, new_stmts = self._maximize_ends(
                    tgt0, tgt1, t0_stmts, t1_stmts, stmt_idx_by_block, up=up, down=down
                )
                if swap_occurred:
                    changed = True
                    curr_stmts[tgt0], curr_stmts[tgt1] = new_stmts
                    break

            curr_iters += 1
            if curr_iters > max_iters:
                raise ValueError("Exceeded max iterations, likely stuck in infinite loop")

        # did any changes occur?
        if not stmts_updated:
            return False, None, None

        # reconstruct the blocks and return them
        new_blks = {}
        for blk in (b0, b1):
            new_stmts = curr_stmts[blk]
            for stmt, idx in matched_stmts[blk][::-1]:
                if idx == -1:
                    new_stmts.append(stmt)
                else:
                    new_stmts.insert(idx, stmt)

            new_blks[blk] = blk.copy(statements=new_stmts)

        return True, new_blks[b0], new_blks[b1]

    def _maximize_ends(
        self, b0: Block, b1: Block, b0_stmts, b1_stmts, stmt_idx_by_block, up=False, down=False
    ) -> Tuple[bool, Tuple[List[Statement], List[Statement]]]:
        self._assert_up_or_down(up, down)

        similar_stmt = b0_stmts[0] if up else b0_stmts[-1]
        idx_similar = self._index_of_common_stmt(b0, similar_stmt, b1, b1_stmts, stmt_idx_by_block)
        if idx_similar is None or len(b1_stmts) == 1:
            return False, (b0_stmts, b1_stmts)

        target_stmt = b1_stmts[idx_similar]
        success, new_b1_stmts = self._move_to_end(target_stmt, b1_stmts, up=up, down=down)
        return (success and (b1_stmts != new_b1_stmts)), (b0_stmts, new_b1_stmts)

    def _move_to_end(self, stmt, stmts, up=False, down=False) -> Tuple[bool, List[Statement]]:
        """
        Attempts to move a stmt to either the top or the bottom of stmts.
        It does this by attempting to swap, 1 by 1, in either direction it is targeting.
        """
        new_stmts = stmts.copy()
        stmt_idx = new_stmts.index(stmt)
        swap_offset = -1 if up else 1
        swap_order = range(stmt_idx + 1, len(new_stmts)) if down else range(stmt_idx - 1, -1, -1)
        io_finder = BlockIOFinder(new_stmts, self.project)
        for swap_pos in swap_order:
            src_stmt = new_stmts[stmt_idx]
            if io_finder.can_swap(src_stmt, new_stmts, 1 if down else -1):
                new_stmts[stmt_idx], new_stmts[swap_pos] = new_stmts[swap_pos], new_stmts[stmt_idx]
                stmt_idx += swap_offset
            else:
                return False, stmts
        return True, new_stmts

    def _index_of_common_stmt(self, b0: Block, stmt: Statement, b1: Block, stmts: List[Statement], stmt_idx_by_block):
        stmt0_idx = stmt_idx_by_block[b0].get(id(stmt), None)
        for idx, other_stmt in enumerate(stmts):
            if (
                self._common_statement(
                    b0,
                    stmt0_idx,
                    stmt,
                    b1,
                    stmt_idx_by_block[b1].get(id(other_stmt), None),
                    other_stmt,
                )
                is not None
            ):
                return idx
        return None

    @staticmethod
    def _assert_up_or_down(up, down):
        if up and down:
            raise ValueError("Cannot maximize both up and down")
        if not up and not down:
            raise ValueError("Must maximize either up or down")


class EquivalenceAwareCodeMotionOptimization(CodeMotionOptimization):
    """
    Run code motion after callsite recovery while copy-equivalent stack-local branch tails are still visible.
    """

    NAME = "Merge equivalent common statements in sub-scopes"
    STAGE = OptimizationPassStage.AFTER_GLOBAL_FUNCTION_SIMPLIFICATION
    EQUIVALENCE_AWARE = True
