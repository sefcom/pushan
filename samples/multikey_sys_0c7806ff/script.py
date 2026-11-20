import logging
import os
import struct
import sys
import time

import angr
import claripy

from angr.analyses.vm_deobfuscation.vm_deobfuscation import (
    AndingSimSolver,
    InputConcretizeEngine,
)
from angr.state_plugins.inspect import BP, BP_AFTER
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import (
    SimTypeFunction,
    SimTypeInt,
    SimTypeLong,
    SimTypePointer,
    SimTypeTop,
)


HERE = os.path.dirname(os.path.abspath(__file__))
os.chdir(HERE)

SAMPLE_SHA256 = "0c7806ff710d34d12075d8d0b728a58723fbcb3b3f9ef94ef5a247eeed94f0d6"
DEFAULT_BINARY = os.path.join(HERE, SAMPLE_SHA256)

# Reported MultiKey addresses are preferred VAs at image base 0x10000.
IMAGE_BASE = 0x10000
LOAD_BASE = int(os.environ.get("LOAD_BASE", hex(IMAGE_BASE)), 0)

UPX0_RVA = 0x25700
UPX0_SIZE = 0xB5B8E
UPX1_RVA = 0xDB300
UPX1_SIZE = 0xBF2D

SCRATCH_RVA = 0xF0000
SCRATCH_SIZE = 0x4000
SCRATCH_OBJECT_OFFSET = 0x2800
SCRATCH_IRP_OFFSET = 0x1000
SCRATCH_IO_STACK_OFFSET = 0x2000
SCRATCH_CHILD_CONTEXT_OFFSET = SCRATCH_OBJECT_OFFSET
SCRATCH_LOWER_DEVICE_OFFSET = 0x3000

FULLY_VIRTUALIZED_TARGETS = {
    "fn_12d88": (0x12D88, 0x68AA4),
    "fn_13300": (0x13300, 0x74F9A),
    "fn_13530": (0x13530, 0xB5F5F),
    "fn_136e8": (0x136E8, 0x5F841),
    "fn_13908": (0x13908, 0xB14D8),
    "fn_14598": (0x14598, 0x807C9),
    "fn_151ec": (0x151EC, 0x40DCC),
    "fn_1530c": (0x1530C, 0x770C4),
    "fn_15434": (0x15434, 0xB10D1),
    "fn_15588": (0x15588, 0x8C783),
    "fn_15644": (0x15644, 0x2F32F),
    "fn_189f0": (0x189F0, 0x3595C),
    "fn_1d3f4": (0x1D3F4, 0x85E1D),
    "fn_1d904": (0x1D904, 0xD27AA),
    "fn_1f6b4": (0x1F6B4, 0x54E1D),
    "fn_1f82c": (0x1F82C, 0x72268),
    "fn_20250": (0x20250, 0x4012D),
    "fn_2083c": (0x2083C, 0xB4E3D),
}

INTERIOR_VM_TARGETS = {
    "fn_229d0": (0x229D0, 0x2A817),
    "fn_23d20": (0x23D20, 0x31138),
    "driver_entry_body": (0x24F88, 0xDAB87),
}

TARGETS = {
    **{
        name: {
            "label": f"fully virtualized MultiKey function {name[3:]}",
            "protected_va": protected_rva,
            "vm_entry_va": vm_entry_rva,
            "prototype": "generic",
        }
        for name, (protected_rva, vm_entry_rva) in FULLY_VIRTUALIZED_TARGETS.items()
    },
    **{
        name: {
            "label": f"mutated/interior-VM MultiKey function {name[3:]}",
            "protected_va": protected_rva,
            "vm_entry_va": vm_entry_rva,
            "prototype": "generic",
        }
        for name, (protected_rva, vm_entry_rva) in INTERIOR_VM_TARGETS.items()
    },
}
TARGETS["driver_entry_body"]["label"] = "mutated protected DriverEntry body"
TARGETS["driver_entry_body"]["prototype"] = "driver_entry"
TARGETS["fn_20250"].update(
    {
        "label": "native-called virtualized PAGE helper",
        "prototype": "one_ptr_status",
        "native_caller_va": 0x17634,
        "native_callsite_va": 0x17743,
    }
)
TARGETS["fn_2083c"].update(
    {
        "label": "native-called virtualized PAGE semantic root",
        "prototype": "two_ptr_status",
        "native_caller_va": 0x17C74,
        "native_callsite_va": 0x17D06,
    }
)

BINARY_PATH = os.path.abspath(os.environ.get("BINARY_PATH", DEFAULT_BINARY))
USE_BLOB = os.environ.get("USE_BLOB", "").lower() in {"1", "true", "yes", "y"}
TARGET_NAME = os.environ.get("TARGET", "fn_20250").lower()
START_MODE = os.environ.get("START_MODE", "protected").lower()
HOOK_IMPORTS = os.environ.get("HOOK_IMPORTS", "1").lower() not in {"0", "false", "no", "n"}
HOOK_PDATA_STUBS = os.environ.get("HOOK_PDATA_STUBS", "1").lower() not in {"0", "false", "no", "n"}
HOOK_OTHER_FUNCTIONS = os.environ.get("HOOK_OTHER_FUNCTIONS", "1").lower() not in {"0", "false", "no", "n"}
USE_VIP_FINDER = os.environ.get("USE_VIP_FINDER", "0").lower() not in {"0", "false", "no", "n"}
ENABLE_REP_MOVSB_SHORTCUT = os.environ.get("ENABLE_REP_MOVSB_SHORTCUT", "1").lower() not in {"0", "false", "no", "n"}
BREAK_ON_REP_MOVSB_SHORTCUT = os.environ.get("BREAK_ON_REP_MOVSB_SHORTCUT", "0").lower() not in {"0", "false", "no", "n"}
BREAK_ON_REP_MOVSB_AMBIGUOUS_ONLY = os.environ.get("BREAK_ON_REP_MOVSB_AMBIGUOUS_ONLY", "1").lower() not in {"0", "false", "no", "n"}
BREAK_ON_RSP_UNCONSTRAINED_FILL = os.environ.get("BREAK_ON_RSP_UNCONSTRAINED_FILL", "0").lower() not in {
    "0",
    "false",
    "no",
    "n",
}
WATCH_BAD_RET_STACK_SLOT = os.environ.get("WATCH_BAD_RET_STACK_SLOT", "0").lower() not in {"0", "false", "no", "n"}
BAD_RET_STACK_SLOT_OFFSET = int(os.environ.get("BAD_RET_STACK_SLOT_OFFSET", "-8"), 0)
VPC_REG = os.environ.get("VPC_REG", "rsi").lower()
SKIP_CALL_RET = os.environ.get("SKIP_CALL_RET", "1").lower() not in {"0", "false", "no", "n"}
CFG_EXEC_TRACE = os.environ.get("CFG_EXEC_TRACE", "0").lower() not in {"0", "false", "no", "n"}
CFG_EXEC_TRACE_FILE = os.environ.get("CFG_EXEC_TRACE_FILE", os.path.join(HERE, "cfg_exec_trace.jsonl"))
CFG_EXEC_TRACE_ALL = os.environ.get("CFG_EXEC_TRACE_ALL", "1").lower() not in {"0", "false", "no", "n"}
CFG_EXEC_TRACE_REG_VALUES = os.environ.get("CFG_EXEC_TRACE_REG_VALUES", "0").lower() not in {
    "0",
    "false",
    "no",
    "n",
}
SEED_NATIVE_CALLSTACK = os.environ.get("SEED_NATIVE_CALLSTACK", "1").lower() not in {"0", "false", "no", "n"}
SEED_NATIVE_CALLER_FLAGS = os.environ.get("SEED_NATIVE_CALLER_FLAGS", "1").lower() not in {
    "0",
    "false",
    "no",
    "n",
}


def va(rva):
    if rva is None:
        return None
    return LOAD_BASE + (rva - IMAGE_BASE)


if TARGET_NAME not in TARGETS:
    raise ValueError(f"Unknown TARGET={TARGET_NAME!r}; valid targets: {sorted(TARGETS)}")

TARGET = TARGETS[TARGET_NAME]
TARGET_PROTECTED = va(TARGET["protected_va"])
TARGET_VM_ENTRY = va(TARGET["vm_entry_va"])
SCRATCH_BASE = va(SCRATCH_RVA)
BYTE_CODE_REGIONS = [
    (va(UPX0_RVA), va(UPX0_RVA + UPX0_SIZE)),
    (va(UPX1_RVA), va(UPX1_RVA + UPX1_SIZE)),
]
BAD_VM_RETURN_TARGETS = [
    # Concrete bad return target observed while analyzing fn_20250 at VPC 0x9cfae.
    0x552381E3,
]
BREAK_ON_REP_MOVSB_ADDRS = set()
BREAK_ON_CFG_NODE_ADDRS = set()
BREAK_ON_CFG_NODE_KEYS = set()
REP_MOVSB_SHORTCUT_SKIP_ADDRS = set()

if START_MODE == "vm":
    ANALYSIS_START_ADDR = TARGET_VM_ENTRY
elif START_MODE == "native":
    if "native_caller_va" not in TARGET:
        raise ValueError(f"TARGET={TARGET_NAME!r} has no native caller for START_MODE=native")
    ANALYSIS_START_ADDR = va(TARGET["native_caller_va"])
else:
    ANALYSIS_START_ADDR = TARGET_PROTECTED


def env_int_or_none(name, default):
    value = os.environ.get(name)
    if value is None or value == "":
        return default
    if value.lower() == "none":
        return None
    return int(value, 0)


def env_csv_set(name, default=""):
    value = os.environ.get(name, default)
    return {item.strip() for item in value.split(",") if item.strip()}


MAX_SYMBOLIZER_ITERATIONS = env_int_or_none("MAX_SYMBOLIZER_ITERATIONS", 0)
CFG_EXEC_TRACE_MAX_EVENTS = env_int_or_none("CFG_EXEC_TRACE_MAX_EVENTS", 60000)
FN20250_NATIVE_CHILD_C8 = env_int_or_none("FN20250_NATIVE_CHILD_C8", 1)
FN20250_ENTRY_CHILD_C8 = env_int_or_none("FN20250_ENTRY_CHILD_C8", 0)
CFG_LOG_LEVEL = os.environ.get("CFG_LOG_LEVEL", os.environ.get("LOG_LEVEL", "DEBUG")).upper()
SYMBOLIZER_LOG_LEVEL = os.environ.get("SYMBOLIZER_LOG_LEVEL", os.environ.get("LOG_LEVEL", "DEBUG")).upper()
VM_LOG_LEVEL = os.environ.get("VM_LOG_LEVEL", os.environ.get("LOG_LEVEL", "DEBUG")).upper()
BREAK_ON_STATE_VAR_PREFIXES = env_csv_set("BREAK_ON_STATE_VAR_PREFIXES")
BREAK_ON_STATE_VAR_NAMES = env_csv_set("BREAK_ON_STATE_VAR_NAMES")
BREAK_ON_STATE_VAR_ONCE = os.environ.get("BREAK_ON_STATE_VAR_ONCE", "1").lower() not in {"0", "false", "no", "n"}
SEED_NATIVE_CALLER_REGS = os.environ.get("SEED_NATIVE_CALLER_REGS", "1").lower() not in {
    "0",
    "false",
    "no",
    "n",
}
SEED_CONTEXT_POINTERS = os.environ.get("SEED_CONTEXT_POINTERS", "1").lower() not in {
    "0",
    "false",
    "no",
    "n",
}


def log_level_from_name(name, default):
    return getattr(logging, name, default)


def setup_logging():
    timestr = time.strftime("%Y%m%d_%H%M%S")
    log_file_name = os.path.join(HERE, f"{timestr}.log")

    logging.getLogger("angr.analyses.cfg.cfg_vm_deobfuscation").setLevel(
        log_level_from_name(CFG_LOG_LEVEL, logging.DEBUG)
    )
    logging.getLogger("angr.analyses.symbolizer").setLevel(log_level_from_name(SYMBOLIZER_LOG_LEVEL, logging.DEBUG))

    vm_logger = logging.getLogger("angr.analyses.vm_deobfuscation")
    vm_logger.setLevel(log_level_from_name(VM_LOG_LEVEL, logging.DEBUG))
    fh = logging.FileHandler(log_file_name)
    fh.setLevel(logging.INFO)
    fh.setFormatter(logging.Formatter("%(asctime)s - %(name)s - %(levelname)s - %(message)s"))
    vm_logger.addHandler(fh)

    return log_file_name


def make_project():
    if not os.path.exists(BINARY_PATH):
        raise FileNotFoundError(BINARY_PATH)

    if USE_BLOB:
        return angr.Project(
            BINARY_PATH,
            main_opts={
                "backend": "blob",
                "arch": "AMD64",
                "entry_point": ANALYSIS_START_ADDR,
                "base_addr": LOAD_BASE,
            },
            engine=InputConcretizeEngine,
            selfmodifying_code=True,
        )

    main_opts = {}
    if LOAD_BASE != IMAGE_BASE:
        main_opts["base_addr"] = LOAD_BASE

    return angr.Project(
        BINARY_PATH,
        auto_load_libs=False,
        engine=InputConcretizeEngine,
        selfmodifying_code=True,
        main_opts=main_opts or None,
    )


log_file_name = setup_logging()
proj = make_project()
proj.vm_deob_dump_path = os.path.join(HERE, "pre_decompilation_dump.json.gz")
proj.enable_rep_movsb_shortcut = ENABLE_REP_MOVSB_SHORTCUT
proj.break_on_rep_movsb_shortcut = BREAK_ON_REP_MOVSB_SHORTCUT
proj.break_on_rep_movsb_ambiguous_only = BREAK_ON_REP_MOVSB_AMBIGUOUS_ONLY
proj.break_on_rep_movsb_addrs = BREAK_ON_REP_MOVSB_ADDRS
proj.rep_movsb_shortcut_skip_addrs = REP_MOVSB_SHORTCUT_SKIP_ADDRS
if BREAK_ON_RSP_UNCONSTRAINED_FILL:
    proj.break_on_unconstrained_reg_fill_offsets = {proj.arch.registers["rsp"][0]}
    proj.break_on_unconstrained_reg_fill_names = {"rsp"}
proj.break_on_state_var_prefixes = BREAK_ON_STATE_VAR_PREFIXES
proj.break_on_state_var_names = BREAK_ON_STATE_VAR_NAMES
proj.break_on_state_var_once = BREAK_ON_STATE_VAR_ONCE
proj.break_on_cfgenode_successor_addrs = BREAK_ON_CFG_NODE_ADDRS
proj.break_on_cfgenode_successors = BREAK_ON_CFG_NODE_KEYS
proj.break_on_cfgenode_successors_once = True
proj.debug_cfg_bad_target_addrs = set()
proj.debug_cfg_bad_target_once = True
proj.drop_unsat_cfg_successors = True
if CFG_EXEC_TRACE:
    os.makedirs(os.path.dirname(CFG_EXEC_TRACE_FILE) or ".", exist_ok=True)
    with open(CFG_EXEC_TRACE_FILE, "w", encoding="utf-8"):
        pass
    proj.cfg_vm_exec_trace_file = CFG_EXEC_TRACE_FILE
    proj.cfg_vm_exec_trace_all = CFG_EXEC_TRACE_ALL
    proj.cfg_vm_exec_trace_max_events = CFG_EXEC_TRACE_MAX_EVENTS
    proj.cfg_vm_exec_trace_reg_values = CFG_EXEC_TRACE_REG_VALUES
    proj.cfg_vm_exec_trace_focus_addrs = {
        va(rva)
        for rva in (
            0x25814,
            0x2C172,
            0x154B9,
            0x12DDC,
            0x86558,
            0x155BE,
            0x1544D,
            0x15311,
            0x2C0F0,
            0x2D19E,
            0x15649,
            0x17743,
            0x17748,
        )
    }
    proj.cfg_vm_exec_trace_regs = (
        "rax",
        "rbx",
        "rcx",
        "rdx",
        "rsp",
        "rbp",
        "rsi",
        "rdi",
        "r8",
        "r9",
        "r10",
        "r11",
        "r12",
        "r13",
        "r14",
        "r15",
    )
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64
try:
    angr.procedures.definitions.load_win32api_definitions()
except Exception:
    pass

angr.SimState._presets["default"]._default_plugins["sym_memory"] = DefaultListPagesMemory
vsp_reg = None


def configure_pushan_globals(state):
    state.globals["concretized_load_addr_dict"] = {}
    state.globals["replaced_asts_str"] = {}
    state.globals["existing_mba_split_constraints"] = []
    state.globals["mba_locs"] = {}
    state.globals["constant_prop_level"] = 0
    state.globals["same_sp_merged"] = False
    state.globals["no_one_soln_cache"] = {}
    state.globals["cur_block_id"] = "start"
    state.globals["cur_vm_vpc"] = 0
    state.globals["no_constraints_solver"] = claripy.solvers.SolverReplacement(
        claripy.Solver(timeout=500000),
        unsafe_replacement=True,
        auto_replace=False,
    )
    state.globals["skip_bt_insts"] = True
    state.globals["prev_vpc"] = 0


def annotate_and_preconstrain_sp(state, with_partial_solver=False):
    actual_stack_end = state.solver.eval(state.regs.sp)
    state.regs.sp = state.solver.BVS("precon_sp", state.arch.bits)
    state.preconstrainer.preconstrain(actual_stack_end, state.regs.sp)
    state.globals["sp_constraint"] = state.regs.sp == actual_stack_end
    state.globals["sp_start_value"] = actual_stack_end

    if with_partial_solver:
        try:
            state.partial_symbolic_constraint_solver.add(state.regs.sp == actual_stack_end)
        except Exception:
            pass


def install_symbolizer_solvers(state):
    fast_exact = claripy.solvers.SolverCacheless(track=False, timeout=1200000)
    repl = claripy.solvers.SolverReplacement(
        actual_frontend=fast_exact,
        unsafe_replacement=True,
        auto_replace=False,
    )
    state.register_plugin("solver", angr.state_plugins.solver.SimSolver(repl))

    fast_exact = claripy.solvers.SolverCacheless(track=False, timeout=1200000)
    repl = claripy.solvers.SolverReplacement(
        actual_frontend=fast_exact,
        unsafe_replacement=True,
        auto_replace=False,
    )
    state.register_plugin("partial_symbolic_constraint_solver", AndingSimSolver(repl))


def store_bvv(state, addr, value, bits):
    state.memory.store(addr, claripy.BVV(value, bits), endness=state.arch.memory_endness)


def seed_fn_20250_callstack(state):
    if not SEED_NATIVE_CALLSTACK or "native_callsite_va" not in TARGET:
        return

    sp_start = state.globals.get("sp_start_value")
    if not isinstance(sp_start, int):
        return

    ret_addr = va(TARGET["native_callsite_va"]) + 5
    call_entry_sp = sp_start - state.arch.bytes
    state.regs.rsp = state.regs.rsp - state.arch.bytes
    state.globals["sp_start_value"] = call_entry_sp
    store_bvv(state, call_entry_sp, ret_addr, state.arch.bits)


def seed_fn_20250_call_context(state, entry_addr):
    if TARGET_NAME != "fn_20250" or not SEED_CONTEXT_POINTERS:
        return

    outer_context = SCRATCH_BASE
    irp = SCRATCH_BASE + SCRATCH_IRP_OFFSET
    io_stack = SCRATCH_BASE + SCRATCH_IO_STACK_OFFSET
    child_context = SCRATCH_BASE + SCRATCH_CHILD_CONTEXT_OFFSET
    lower_device = SCRATCH_BASE + SCRATCH_LOWER_DEVICE_OFFSET

    native_caller = va(TARGET.get("native_caller_va"))
    native_entry = entry_addr == native_caller
    child_c8 = FN20250_NATIVE_CHILD_C8 if native_entry else FN20250_ENTRY_CHILD_C8

    store_bvv(state, outer_context + 0x40, child_context, state.arch.bits)

    store_bvv(state, irp + 0x30, 0, 32)
    store_bvv(state, irp + 0x38, 0, state.arch.bits)
    store_bvv(state, irp + 0x43, 0, 8)
    store_bvv(state, irp + 0xB8, io_stack, state.arch.bits)

    store_bvv(state, io_stack + 0x0, 0x1B, 8)
    store_bvv(state, io_stack + 0x1, 0x7, 8)
    store_bvv(state, io_stack + 0x8, 0, 32)
    store_bvv(state, io_stack + 0x10, 0, 32)
    store_bvv(state, io_stack + 0x18, 0, 32)

    store_bvv(state, child_context + 0x0, outer_context, state.arch.bits)
    store_bvv(state, child_context + 0x8, 1, 8)
    store_bvv(state, child_context + 0xC, 5, 32)
    store_bvv(state, child_context + 0x10, 4, 32)
    store_bvv(state, child_context + 0x18, 1, 32)
    store_bvv(state, child_context + 0x1C, 0, 32)
    store_bvv(state, child_context + 0x20, lower_device, state.arch.bits)
    store_bvv(state, child_context + 0x28, lower_device, state.arch.bits)
    store_bvv(state, child_context + 0x30, child_context + 0x30, state.arch.bits)
    store_bvv(state, child_context + 0x38, child_context + 0x30, state.arch.bits)
    store_bvv(state, child_context + 0x40, 0, 32)
    store_bvv(state, child_context + 0x48, 0, 8)
    store_bvv(state, child_context + 0x49, 0, 8)
    store_bvv(state, child_context + 0x4C, 1, 32)
    store_bvv(state, child_context + 0x80, 1, 32)
    store_bvv(state, child_context + 0xC0, 0, state.arch.bits)
    store_bvv(state, child_context + 0xC8, child_c8, 32)

    state.regs.rcx = outer_context
    state.regs.rdx = irp
    state.regs.r8 = io_stack
    state.regs.r9 = child_context

    if SEED_NATIVE_CALLER_REGS and entry_addr in {TARGET_PROTECTED, TARGET_VM_ENTRY}:
        seed_fn_20250_callstack(state)
        state.regs.rax = child_context
        state.regs.rbx = 1
        state.regs.r11 = 0
        state.regs.r12 = outer_context
        state.regs.r13 = 0
        state.regs.rbp = irp
        state.regs.rdi = io_stack
        state.regs.rsi = child_context
        if SEED_NATIVE_CALLER_FLAGS:
            # The real callsite reaches 0x20250 immediately after "lock add [child+0xc8], -1".
            state.regs.cc_op = 3
            state.regs.cc_dep1 = 1
            state.regs.cc_dep2 = 0xFFFFFFFF

    state.globals["fn_20250_call_context"] = {
        "outer_context": outer_context,
        "irp": irp,
        "io_stack": io_stack,
        "child_context": child_context,
        "lower_device": lower_device,
        "child_c8": child_c8,
        "native_entry": native_entry,
    }


def seed_scratch(state, entry_addr):
    for offset in range(0, SCRATCH_SIZE, state.arch.bytes):
        field = state.solver.BVS(f"multikey_scratch_qword_{offset:x}", state.arch.bits)
        state.memory.store(SCRATCH_BASE + offset, field, endness=state.arch.memory_endness)

    if SEED_CONTEXT_POINTERS:
        state.memory.store(
            SCRATCH_BASE + 0x40,
            claripy.BVV(SCRATCH_BASE + SCRATCH_OBJECT_OFFSET, state.arch.bits),
            endness=state.arch.memory_endness,
        )

    state.regs.rcx = SCRATCH_BASE
    state.regs.rdx = SCRATCH_BASE + SCRATCH_IRP_OFFSET
    state.regs.r8 = SCRATCH_BASE + SCRATCH_IO_STACK_OFFSET
    state.regs.r9 = SCRATCH_BASE + SCRATCH_LOWER_DEVICE_OFFSET
    seed_fn_20250_call_context(state, entry_addr)
    try:
        state.regs.d = 0
        state.regs.id = 0
        state.regs.ac = 0
    except Exception:
        pass


def create_start_state(addr, symbolizer=False):
    add_options = {
        angr.sim_options.REPLACEMENT_SOLVER,
        angr.sim_options.DO_CCALLS,
    }

    if symbolizer:
        add_options.update(
            {
                "SYMBOL_FILL_UNCONSTRAINED_REGISTERS",
                "SYMBOL_FILL_UNCONSTRAINED_MEMORY",
                "TOP_LIST_REGISTERS_SYMBOLIZER",
                "TOP_LIST_MEMORY_SYMBOLIZER",
            }
        )

    state_kwargs = {
        "addr": addr,
        "add_options": add_options,
        "concrete_fs": True,
    }
    if symbolizer:
        state_kwargs["mode"] = "fastpath"

    state = proj.factory.blank_state(**state_kwargs)

    if symbolizer:
        install_symbolizer_solvers(state)

    configure_pushan_globals(state)
    annotate_and_preconstrain_sp(state, with_partial_solver=symbolizer)
    seed_scratch(state, addr)
    return state


start_state = create_start_state(ANALYSIS_START_ADDR)
symbolizer_start_state = create_start_state(ANALYSIS_START_ADDR, symbolizer=True)
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)


def eval_upto_small(state, expr, n):
    try:
        solver = state.partial_symbolic_constraint_solver
    except Exception:
        solver = state.solver
    return solver.eval_upto(expr, n)


def safe_eval_upto(state, expr, n):
    if expr is None:
        return []
    if isinstance(expr, int):
        return [expr]
    try:
        if not state.solver.symbolic(expr):
            return [state.solver.eval(expr)]
    except Exception:
        pass
    try:
        return eval_upto_small(state, expr, n)
    except Exception:
        try:
            return state.solver.eval_upto(expr, n)
        except Exception:
            return []


def expr_summary(expr):
    if expr is None:
        return None
    try:
        return expr.shallow_repr(max_depth=4)
    except TypeError:
        try:
            return expr.shallow_repr()
        except Exception:
            return repr(expr)
    except Exception:
        return repr(expr)


def install_bad_ret_stack_watchpoint(state):
    if not WATCH_BAD_RET_STACK_SLOT:
        return

    def bad_ret_stack_write_watch(state):
        slot_addr = state.globals.get("sp_start_value", proj.initial_sp_value) + BAD_RET_STACK_SLOT_OFFSET
        write_addrs = safe_eval_upto(state, state.inspect.mem_write_address, 8)
        if not write_addrs:
            return

        try:
            write_len = state.inspect.mem_write_length
            if not isinstance(write_len, int):
                write_len = state.solver.eval(write_len)
        except Exception:
            write_len = state.arch.bytes

        overlaps = any(addr < slot_addr + state.arch.bytes and slot_addr < addr + write_len for addr in write_addrs)
        if not overlaps:
            return

        slot_value = state.memory.load(slot_addr, state.arch.bytes, endness=state.arch.memory_endness)
        slot_values = safe_eval_upto(state, slot_value, 16)
        write_values = safe_eval_upto(state, state.inspect.mem_write_expr, 8)
        possible_bad = any(value in BAD_VM_RETURN_TARGETS for value in slot_values)
        try:
            satisfiable = state.solver.satisfiable()
        except Exception:
            satisfiable = None

        record = {
            "ins": hex(state.scratch.ins_addr) if state.scratch.ins_addr is not None else None,
            "cur_block_id": str(state.globals.get("cur_block_id", None)),
            "cur_vm_vpc": state.globals.get("cur_vm_vpc", None),
            "slot_addr": hex(slot_addr),
            "write_addrs": [hex(addr) for addr in write_addrs],
            "write_len": write_len,
            "write_expr": expr_summary(state.inspect.mem_write_expr),
            "write_values": [hex(value) for value in write_values],
            "slot_expr": expr_summary(slot_value),
            "slot_values": [hex(value) for value in slot_values],
            "satisfiable": satisfiable,
        }
        with open("./bad_ret_stack_writes", "a") as fp:
            fp.write(str(record) + "\n")
        print("[bad ret stack write]", record, flush=True)

        if possible_bad and not state.globals.get("bad_ret_stack_slot_break_seen", False):
            state.globals["bad_ret_stack_slot_break_seen"] = True
            import ipdb

            ipdb.set_trace()

    state.inspect.add_breakpoint("mem_write", BP(BP_AFTER, action=bad_ret_stack_write_watch))


def save_vm_vpc_from_fixed_reg(state):
    expr_vals = eval_upto_small(state, state.inspect.reg_write_expr, 2)
    main_obj = state.project.loader.main_object
    concrete_vals = [x for x in expr_vals if main_obj.contains_addr(x)]

    if len(concrete_vals) == 1:
        state.globals["cur_vm_vpc"] = concrete_vals[0]
        state.globals["vpc"] = concrete_vals[0]
    elif len(concrete_vals) == 2:
        state.globals["cur_vm_vpc"] = sum(concrete_vals)
        state.globals["vpc"] = sum(concrete_vals)


for state in (start_state, symbolizer_start_state):
    state.inspect.add_breakpoint(
        "reg_write",
        BP(
            BP_AFTER,
            reg_write_offset=state.project.arch.registers[VPC_REG][0],
            reg_write_length=state.project.arch.registers[VPC_REG][1],
            action=save_vm_vpc_from_fixed_reg,
        ),
    )
    install_bad_ret_stack_watchpoint(state)


class ReturnSymbolic(angr.SimProcedure):
    def run(self, *args):
        display_name = getattr(self, "display_name", None) or self.__class__.__name__
        clean_name = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in display_name)
        counter = self.state.globals.get("symbolic_stub_counter", 0)
        self.state.globals["symbolic_stub_counter"] = counter + 1
        return self.state.solver.BVS(f"{clean_name}_ret_{counter}", self.state.arch.bits)


def proto(args, ret=None):
    return SimTypeFunction(args, ret or SimTypeLong(signed=False)).with_arch(proj.arch)


PTR = SimTypePointer(SimTypeTop())
SIZE_T = SimTypeLong(signed=False)
NTSTATUS = SimTypeInt(signed=True)


# Calls observed in input.svg/last_decomp_result.c. Keep these as explicit
# symbolic stubs so their prototypes do not fall back to the generic .pdata hook.
CALLED_FUNCTION_STUBS = {
    va(0x12DDC): ("pdata_stub_12ddc", [PTR], SIZE_T),
}


def make_simproc(proc_cls, name, prototype):
    return proc_cls(
        cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
        prototype=prototype,
        display_name=name,
    )


def hook_symbol(name, proc_cls=ReturnSymbolic, prototype=None):
    if proj.loader.find_symbol(name) is None:
        return False
    if prototype is None:
        prototype = proto([], SimTypeLong(signed=False))
    proc = make_simproc(proc_cls, name, prototype)
    try:
        proj.hook_symbol(name, proc, replace=True)
    except Exception:
        sym = proj.loader.find_symbol(name)
        proj.hook(sym.rebased_addr, proc, replace=True)
    return True


def hook_addr(addr, name, proc_cls=ReturnSymbolic, prototype=None):
    preserved_addrs = {ANALYSIS_START_ADDR, TARGET_PROTECTED, TARGET_VM_ENTRY}

    if addr in preserved_addrs:
        return False
    if any(start <= addr < end for start, end in BYTE_CODE_REGIONS):
        return False
    if prototype is None:
        prototype = proto([], SimTypeLong(signed=False))

    proj.hook(addr, make_simproc(proc_cls, name, prototype), replace=True)
    return True


def hook_selected_imports():
    if not HOOK_IMPORTS:
        return []

    hooked = []
    import_names = sorted(getattr(proj.loader.main_object, "imports", {}).keys())
    for name in import_names:
        if hook_symbol(name):
            hooked.append(name)
    return hooked


def hook_called_function_stubs():
    hooked = []
    for addr, (name, args, ret) in sorted(CALLED_FUNCTION_STUBS.items()):
        if hook_addr(addr, name, ReturnSymbolic, proto(args, ret)):
            hooked.append(addr)
    return hooked


def rva_to_file_offset(rva, sections):
    for vaddr, vsize, raw_size, raw_ptr in sections:
        if vaddr <= rva < vaddr + max(vsize, raw_size):
            return raw_ptr + (rva - vaddr)
    return None


def pe_pdata_function_rvas(path):
    try:
        with open(path, "rb") as fp:
            data = fp.read()
        if len(data) < 0x100 or data[:2] != b"MZ":
            return []

        pe_offset = struct.unpack_from("<I", data, 0x3C)[0]
        if data[pe_offset:pe_offset + 4] != b"PE\x00\x00":
            return []

        coff = pe_offset + 4
        section_count = struct.unpack_from("<H", data, coff + 2)[0]
        optional_size = struct.unpack_from("<H", data, coff + 16)[0]
        optional = coff + 20
        magic = struct.unpack_from("<H", data, optional)[0]
        data_directory = optional + (112 if magic == 0x20B else 96)
        exception_rva, exception_size = struct.unpack_from("<II", data, data_directory + 8 * 3)

        section_table = optional + optional_size
        sections = []
        for index in range(section_count):
            section = section_table + index * 40
            virtual_size, virtual_address, raw_size, raw_ptr = struct.unpack_from("<IIII", data, section + 8)
            sections.append((virtual_address, virtual_size, raw_size, raw_ptr))

        pdata_offset = rva_to_file_offset(exception_rva, sections)
        if pdata_offset is None:
            return []

        starts = []
        for index in range(exception_size // 12):
            entry = pdata_offset + index * 12
            begin_rva, end_rva, _unwind_rva = struct.unpack_from("<III", data, entry)
            if begin_rva != 0 and end_rva > begin_rva:
                starts.append(begin_rva)
        return starts
    except Exception as exc:
        print(f"[!] Could not parse .pdata for stubs: {exc}")
        return []


def hook_pdata_symbolic_stubs():
    if not HOOK_PDATA_STUBS:
        return []

    hooked = []
    for rva in sorted(set(pe_pdata_function_rvas(BINARY_PATH))):
        addr = LOAD_BASE + rva
        if addr in CALLED_FUNCTION_STUBS:
            continue
        if addr == TARGET_PROTECTED:
            continue
        if hook_addr(addr, f"pdata_stub_{addr:x}"):
            hooked.append(addr)
    return hooked


def hook_bad_vm_return_targets():
    hooked = []
    terminator = angr.SIM_PROCEDURES["stubs"]["PathTerminator"]
    for addr in BAD_VM_RETURN_TARGETS:
        if hook_addr(addr, f"bad_vm_ret_target_{addr:x}", terminator, proto([], SimTypeLong(signed=False))):
            hooked.append(addr)
    return hooked


def target_prototype():
    if TARGET["prototype"] == "driver_entry":
        return proto([PTR, PTR], NTSTATUS)
    if TARGET["prototype"] == "one_ptr_status":
        return proto([PTR], NTSTATUS)
    if TARGET["prototype"] == "two_ptr_status":
        return proto([PTR, PTR], NTSTATUS)
    return proto([PTR, PTR, PTR, PTR], SimTypeLong(signed=True))


hooked_imports = hook_selected_imports()
hooked_called_function_stubs = hook_called_function_stubs()
hooked_pdata_stubs = hook_pdata_symbolic_stubs()
hooked_bad_vm_return_targets = hook_bad_vm_return_targets()

cfg_fast_graph = None
semantic_verf_state = None
semantic_verf_hooks = []
remove_insts = []
prev_unroll_vm_addrs = None
decomp_start_end_node_str = None
decomp_function_addresses = {}
decomp_function_prototypes = {}
constant_prop_func_replacements = []
keep_sp_changes_dae = True
decomp_main_func_prototype = target_prototype()

sys.setrecursionlimit(20000)


print("[*] PUSHAN VMProtect target: MultiKey.sys")
print(f"[*] Binary: {BINARY_PATH}")
print(f"[*] Load base: {hex(LOAD_BASE)}")
print(f"[*] Target: {TARGET_NAME} ({TARGET['label']})")
if "native_callsite_va" in TARGET:
    print(f"[*] Native caller: {hex(va(TARGET['native_caller_va']))}")
    print(f"[*] Native callsite: {hex(va(TARGET['native_callsite_va']))}")
print(f"[*] Protected root: {hex(TARGET_PROTECTED)}")
print(f"[*] VM landing: {hex(TARGET_VM_ENTRY)}")
print(f"[*] Analysis start ({START_MODE}): {hex(ANALYSIS_START_ADDR)}")
print(f"[*] Fixed VPC register: {VPC_REG}")
print(f"[*] REP MOVSB shortcut: {ENABLE_REP_MOVSB_SHORTCUT}")
print(f"[*] Break on REP MOVSB shortcut: {BREAK_ON_REP_MOVSB_SHORTCUT}")
print(f"[*] Break on ambiguous REP MOVSB only: {BREAK_ON_REP_MOVSB_AMBIGUOUS_ONLY}")
print(f"[*] REP MOVSB breakpoint addrs: {[hex(addr) for addr in sorted(BREAK_ON_REP_MOVSB_ADDRS)]}")
print(f"[*] Break on unconstrained RSP fill: {BREAK_ON_RSP_UNCONSTRAINED_FILL}")
print(f"[*] Break on state var prefixes: {sorted(BREAK_ON_STATE_VAR_PREFIXES)}")
print(f"[*] Break on state var names: {sorted(BREAK_ON_STATE_VAR_NAMES)}")
print(f"[*] CFG successor breakpoint addrs: {[hex(addr) for addr in sorted(BREAK_ON_CFG_NODE_ADDRS)]}")
print(f"[*] CFG successor breakpoint keys: {[(hex(addr), vpc) for addr, vpc in sorted(BREAK_ON_CFG_NODE_KEYS)]}")
print(f"[*] Watch bad return stack slot: {WATCH_BAD_RET_STACK_SLOT} ({BAD_RET_STACK_SLOT_OFFSET:+#x})")
print(f"[*] Seed native caller regs: {SEED_NATIVE_CALLER_REGS}")
print(f"[*] Seed context pointers: {SEED_CONTEXT_POINTERS}")
print(f"[*] use_vip_finder: {USE_VIP_FINDER}")
print(f"[*] Scratch: {hex(SCRATCH_BASE)}..{hex(SCRATCH_BASE + SCRATCH_SIZE)}")
print(f"[*] Bytecode regions: {[(hex(a), hex(b)) for a, b in BYTE_CODE_REGIONS]}")
print(f"[*] Hooked symbolic import stubs: {len(hooked_imports)}")
print(f"[*] Hooked called-function stubs: {[hex(addr) for addr in hooked_called_function_stubs]}")
print(f"[*] Hooked symbolic .pdata stubs: {len(hooked_pdata_stubs)}")
print(f"[*] Hooked bad VM return targets: {[hex(addr) for addr in hooked_bad_vm_return_targets]}")
print(f"[*] Log file: {log_file_name}")

start_time = time.time()
proj.analyses.VMDeobfuscation(
    vsp_reg,
    prev_unroll_vm_addrs=prev_unroll_vm_addrs,
    start_addr=ANALYSIS_START_ADDR,
    start_state=start_state,
    cfg_fast_graph=cfg_fast_graph,
    vm_start_addr=ANALYSIS_START_ADDR,
    remove_insts=remove_insts,
    verification_state=semantic_verf_state,
    constant_prop_func_replacements=constant_prop_func_replacements,
    semantic_verf_hooks=semantic_verf_hooks,
    decomp_start_end_node_str=decomp_start_end_node_str,
    decomp_function_addresses=decomp_function_addresses,
    decomp_function_prototypes=decomp_function_prototypes,
    decomp_main_func_prototype=decomp_main_func_prototype,
    keep_sp_changes_dae=keep_sp_changes_dae,
    max_symbolizer_iterations=MAX_SYMBOLIZER_ITERATIONS,
    use_vip_finder=USE_VIP_FINDER,
    deobfuscation_start_addr=TARGET_VM_ENTRY,
    deobfuscation_end_addr=[],
    byte_code_regions=BYTE_CODE_REGIONS,
    symbolizer_start_state=symbolizer_start_state,
    start_deobfuscation_immediately=True,
    allow_global_dead_ass_elim=True,
    constant_prop_level=0,
    unroll_same_vpc_loop=True,
    min_entropy_threshold=5.00,
    hook_other_functions=HOOK_OTHER_FUNCTIONS,
    remove_vmp_semantically_same_branch=True,
    skip_call_ret=SKIP_CALL_RET,
)
print(f"[*] Deobfuscation complete in {time.time() - start_time:.2f}s")
