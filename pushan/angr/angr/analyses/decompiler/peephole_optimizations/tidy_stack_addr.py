from typing import List, Tuple, TYPE_CHECKING

from ailment.expression import UnaryOp, BinaryOp, StackBaseOffset, Const

from .base import PeepholeOptimizationExprBase

if TYPE_CHECKING:
    from ailment.expression import Expression


class TidyStackAddr(PeepholeOptimizationExprBase):
    """
    Consolidate StackBaseOffset objects and constant offsets within each stack address expression.
    """

    __slots__ = ()

    NAME = "Tidy stack addresses"
    expr_classes = (BinaryOp,)

    def optimize(self, expr: BinaryOp, **kwargs):
        if expr.op not in ("Add", "Sub"):
            return None

        has_binop = any(isinstance(operand, BinaryOp) for operand in expr.operands)
        if not has_binop:
            return None
        # fast path: StackBaseOffset +/- N stays untouched
        if isinstance(expr.operands[0], StackBaseOffset) and isinstance(expr.operands[1], Const):
            return None

        # consolidate all expressions into a list of expressions with their signs (True for +, False for -)
        all_operands: List[Tuple[bool, "Expression"]] = []
        stack: List[Tuple[bool, "Expression"]] = [(True, expr)]
        stackbase_count = 0
        while stack:
            sign, item = stack.pop(0)
            if isinstance(item, BinaryOp):
                if item.op == "Add":
                    stack.insert(0, (sign, item.operands[0]))
                    stack.insert(0, (sign, item.operands[1]))
                    continue
                if item.op == "Sub":
                    stack.insert(0, (sign, item.operands[0]))
                    stack.insert(0, (not sign, item.operands[1]))
                    continue
            if isinstance(item, StackBaseOffset):
                stackbase_count += 1
            all_operands.insert(0, (sign, item))

        if stackbase_count == 0:
            # only handles stack addresses for now
            return None

        # Fold every additive constant into one StackBaseOffset term. Constants are not ordered with respect to the
        # stack-base operand after flattening expressions like C0 + (stack_base + C1), so dropping constants based on
        # their textual position can change the address.
        constant = 0
        has_constant = False
        operands: List[Tuple[bool, "Expression"]] = []
        stackbaseoffset_idx = None
        for positive, obj in all_operands:
            if isinstance(obj, Const):
                has_constant = True
                constant += obj.value if positive else -obj.value
            else:
                if isinstance(obj, StackBaseOffset) and stackbaseoffset_idx is None:
                    stackbaseoffset_idx = len(operands)
                operands.append((positive, obj))

        if not has_constant or stackbaseoffset_idx is None:
            return None

        stackbaseoffset_sign, stackbaseoffset_obj = operands[stackbaseoffset_idx]
        stackbaseoffset_obj = stackbaseoffset_obj.copy()
        stackbaseoffset_obj.offset += constant if stackbaseoffset_sign else -constant
        operands[stackbaseoffset_idx] = (stackbaseoffset_sign, stackbaseoffset_obj)

        # building the final expression
        expr = None
        for sign, obj in operands:
            if expr is None:
                if sign:
                    expr = obj
                else:
                    expr = UnaryOp(None, "Neg", obj, **obj.tags)
            else:
                op = "Add" if sign else "Sub"
                expr = BinaryOp(
                    None,
                    op,
                    [
                        expr,
                        obj,
                    ],
                    False,
                    **obj.tags,
                )

        return expr
