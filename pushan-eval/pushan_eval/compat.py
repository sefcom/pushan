"""
Compatibility shims for the angr/cfgutils versions used by this eval.

These patches are intentionally narrow: they only cover dependency crashes
observed while evaluating the bundled test targets.
"""

from __future__ import annotations


_INSTALLED = False


def install_angr_cfgutils_compat_patches() -> None:
    global _INSTALLED
    if _INSTALLED:
        return

    _patch_cfgutils_unnamed_variables()
    _patch_angr_unsized_cdecl_args()
    _INSTALLED = True


def _patch_cfgutils_unnamed_variables() -> None:
    try:
        from cfgutils.angr_utils import prettyify_ail
    except ImportError:
        return

    cls = prettyify_ail.PrettyVariableObj
    if getattr(cls, "_pushan_eval_patched", False):
        return

    def create_subobjs(self, obj):
        ident = getattr(obj, "ident", None)
        name = getattr(obj, "name", None)
        if name is None:
            name = f"var_{ident}" if ident is not None else str(obj)
        self.add_text(str(name))

    cls.create_subobjs = create_subobjs
    cls._pushan_eval_patched = True


def _patch_angr_unsized_cdecl_args() -> None:
    try:
        import angr.calling_conventions as cc
        from angr.calling_conventions import (
            SimTypeArray,
            SimTypeFixedSizeArray,
            SimTypePointer,
        )
    except ImportError:
        return

    cls = cc.SimCCCdecl
    if getattr(cls, "_pushan_eval_patched", False):
        return

    orig_next_arg = cls.next_arg

    def next_arg(self, session, arg_type):
        if isinstance(arg_type, (SimTypeArray, SimTypeFixedSizeArray)):
            arg_type = SimTypePointer(arg_type.elem_type).with_arch(self.arch)

        if getattr(arg_type, "size", None) is NotImplemented:
            return next(session.both_iter)

        return orig_next_arg(self, session, arg_type)

    cls.next_arg = next_arg
    cls._pushan_eval_patched = True
