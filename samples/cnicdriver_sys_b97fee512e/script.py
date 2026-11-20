import logging
import os
import pickle
import struct
import sys
import time
import traceback
from pathlib import Path

import angr
import claripy

from angr.analyses.vm_deobfuscation.vm_deobfuscation import (
    AndingSimSolver,
    InputConcretizeEngine,
    VMDeobfuscation,
)
from angr.state_plugins.inspect import BP, BP_AFTER, BP_BEFORE
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import (
    SimTypeFunction,
    SimTypeChar,
    SimTypeInt,
    SimTypeLong,
    SimTypeBottom,
    SimTypePointer,
    SimTypeTop,
)


HERE = os.path.dirname(os.path.abspath(__file__))
os.chdir(HERE)
_ORIGINAL_PROJECT_HOOK = None

SAMPLE_SHA256 = "b97fee512e8f5611aa23a86bbbad3844556ddfe191c331e93cccef2603825d5e"
DEFAULT_BINARY = os.path.join(HERE, SAMPLE_SHA256)

# CNICDriver.sys preferred VAs are at image base 0x10000.
IMAGE_BASE = 0x10000
LOAD_BASE = int(os.environ.get("LOAD_BASE", hex(IMAGE_BASE)), 0)

VMP0_START_VA = 0x4B000
VMP0_SIZE = 0x24DBF

SCRATCH_RVA = 0x80000
SCRATCH_SIZE = 0x4000

TARGETS = {
    "init_alloc_helper": {
        "label": "native-called VMProtect helper from NDIS init callback",
        "protected_va": 0x2203C,
        "vm_entry_va": 0x548D7,
        "prototype": "three_ptr_status",
        "native_caller_va": 0x11014,
        "native_callsite_va": 0x119BE,
    },
    "halt_cleanup_helper": {
        "label": "native-called VMProtect cleanup helper from MiniportHaltEx path",
        "protected_va": 0x25180,
        "vm_entry_va": 0x53888,
        "prototype": "one_ptr_status",
        "native_caller_va": 0x11CAC,
        "native_callsite_va": 0x11DFC,
    },
    "miniport_halt_ex": {
        "label": "NDIS HaltHandlerEx callback with interior VMProtect transition",
        "protected_va": 0x11CAC,
        "vm_entry_va": 0x6264F,
        "prototype": "halt_handler",
        "native_callback_initializer_va": 0x49107,
        "native_transition_va": 0x11E2D,
    },
    "registry_query": {
        "label": "VMProtect wrapper called by native registry/config path",
        "protected_va": 0x22B2C,
        "vm_entry_va": 0x5DC3A,
        "prototype": "generic",
        "native_caller_va": 0x22798,
        "native_callsite_va": 0x2280F,
    },
    "registry_string_scan": {
        "label": "registry/string path with native prelude and VMProtect transition",
        "protected_va": 0x22798,
        "vm_entry_va": 0x55CC0,
        "prototype": "generic",
    },
    "registry_nested_open": {
        "label": "nested VMProtect registry/open wrapper",
        "protected_va": 0x22960,
        "vm_entry_va": 0x53132,
        "prototype": "generic",
        "caller_va": 0x22D4C,
        "callsite_va": 0x22D61,
    },
    "registry_followup": {
        "label": "nested VMProtect wrapper called by registry_query",
        "protected_va": 0x22B88,
        "vm_entry_va": 0x4CE5B,
        "prototype": "generic",
        "caller_va": 0x22B2C,
        "callsite_va": 0x22B69,
    },
    "registry_nested_237d4": {
        "label": "nested VMProtect wrapper called by sub_239A0",
        "protected_va": 0x237D4,
        "vm_entry_va": 0x5EC3A,
        "prototype": "generic",
        "caller_va": 0x239A0,
        "callsite_va": 0x23A68,
    },
    "global_init_check": {
        "label": "nested VMProtect global init/check helper",
        "protected_va": 0x27944,
        "vm_entry_va": 0x5973F,
        "prototype": "one_ptr_status",
        "caller_va": 0x25180,
        "callsite_va": 0x2522C,
    },
    "global_init_check_alt": {
        "label": "secondary nested VMProtect global init/check helper",
        "protected_va": 0x279A8,
        "vm_entry_va": 0x5E907,
        "prototype": "one_ptr_status",
        "caller_va": 0x25180,
        "callsite_va": 0x25357,
    },
    "wsk_dispatch_0": {
        "label": "VMProtect wrapper referenced from .data dispatch table",
        "protected_va": 0x27B10,
        "vm_entry_va": 0x6D4E8,
        "prototype": "generic",
        "data_ref_va": 0x2D198,
    },
    "wsk_dispatch_1": {
        "label": "VMProtect wrapper referenced from .data dispatch table",
        "protected_va": 0x27DF4,
        "vm_entry_va": 0x4D061,
        "prototype": "generic",
        "data_ref_va": 0x2D1A8,
    },
    "wsk_dispatch_2": {
        "label": "VMProtect wrapper referenced from .data dispatch table",
        "protected_va": 0x27FF0,
        "vm_entry_va": 0x6EA3A,
        "prototype": "generic",
        "data_ref_va": 0x2D1B8,
    },
}

BINARY_PATH = os.path.abspath(os.environ.get("BINARY_PATH", DEFAULT_BINARY))
USE_BLOB = os.environ.get("USE_BLOB", "").lower() in {"1", "true", "yes", "y"}
TARGET_NAME = os.environ.get("TARGET", "miniport_halt_ex").lower()
START_MODE = os.environ.get("START_MODE", "protected").lower()
HOOK_IMPORTS = os.environ.get("HOOK_IMPORTS", "1").lower() not in {"0", "false", "no", "n"}
HOOK_PDATA_STUBS = os.environ.get("HOOK_PDATA_STUBS", "1").lower() not in {"0", "false", "no", "n"}
HOOK_OTHER_FUNCTIONS = os.environ.get("HOOK_OTHER_FUNCTIONS", "1").lower() not in {"0", "false", "no", "n"}
USE_VIP_FINDER = os.environ.get("USE_VIP_FINDER", "0").lower() not in {"0", "false", "no", "n"}
VPC_REG = os.environ.get("VPC_REG", "rsi").lower()
SKIP_CALL_RET = os.environ.get("SKIP_CALL_RET", "1").lower() not in {"0", "false", "no", "n"}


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
    (va(VMP0_START_VA), va(VMP0_START_VA + VMP0_SIZE)),
]
DEOBFUSCATION_END_VAS_BY_TARGET = {
    # Native cleanup branch reached from the VM path before ExFreePoolWithTag in sub_11CAC.
    "miniport_halt_ex": [0x11EDA],
}
STOP_ANALYSIS_VAS_BY_TARGET = {
    "miniport_halt_ex": [0x11EDA],
}
DEOBFUSCATION_START_VAS_BY_TARGET = {
    "miniport_halt_ex": 0x6264F,
}
VPC_TRACK_START_VAS_BY_TARGET = {
    # Historical metadata only; fixed-RSI VPC tracking is installed on the initial states below.
    "miniport_halt_ex": 0x6264F,
}
INITIAL_RCX_VAS_BY_TARGET = {
    # 0x11e26: lea rcx, aStartExitdaily ; "Start ExitDaily"
    "miniport_halt_ex": 0x28CC0,
}
PRUNE_SUCCESSOR_VAS_BY_TARGET = {
    # 0x11EDA is now the deobfuscation end addr; keep the return edge visible.
    # "miniport_halt_ex": [0x11EDA],
}
BREAK_ON_CFGNODE_SUCCESSORS_BY_TARGET = {
    "miniport_halt_ex": [],
}
BREAK_ON_CFGNODE_SUCCESSOR_ADDR_VAS_BY_TARGET = {
    "miniport_halt_ex": [],
}
DEOBFUSCATION_START_ADDR = va(
    DEOBFUSCATION_START_VAS_BY_TARGET.get(TARGET_NAME, TARGET["vm_entry_va"])
)
VPC_TRACK_START_ADDR = va(VPC_TRACK_START_VAS_BY_TARGET.get(TARGET_NAME))
INITIAL_RCX_ADDR = va(INITIAL_RCX_VAS_BY_TARGET.get(TARGET_NAME))
DEOBFUSCATION_END_ADDRS = [
    va(addr) for addr in DEOBFUSCATION_END_VAS_BY_TARGET.get(TARGET_NAME, [])
]
STOP_ANALYSIS_ADDRS = [
    va(addr) for addr in STOP_ANALYSIS_VAS_BY_TARGET.get(TARGET_NAME, [])
]
PRUNE_SUCCESSOR_ADDRS = [
    va(addr) for addr in PRUNE_SUCCESSOR_VAS_BY_TARGET.get(TARGET_NAME, [])
]
BREAK_ON_CFGNODE_SUCCESSORS = {
    (va(addr), vm_vpc)
    for addr, vm_vpc in BREAK_ON_CFGNODE_SUCCESSORS_BY_TARGET.get(TARGET_NAME, [])
}
BREAK_ON_CFGNODE_SUCCESSOR_ADDRS = {
    va(addr)
    for addr in BREAK_ON_CFGNODE_SUCCESSOR_ADDR_VAS_BY_TARGET.get(TARGET_NAME, [])
}
NEVER_HOOK_ADDRS = {
    va(0x11CAC),
}
PRUNE_HOOKED_TARGET_ADDRS = {
    va(0x130F4),
}
FUNCTION_START_TARGETS = set()
VM_START_TARGETS = {
    "miniport_halt_ex",
}

if TARGET_NAME in VM_START_TARGETS:
    ANALYSIS_START_ADDR = TARGET_VM_ENTRY
    ANALYSIS_START_LABEL = "vm"
elif TARGET_NAME in FUNCTION_START_TARGETS:
    ANALYSIS_START_ADDR = TARGET_PROTECTED
    ANALYSIS_START_LABEL = "function"
elif START_MODE == "vm":
    ANALYSIS_START_ADDR = TARGET_VM_ENTRY
    ANALYSIS_START_LABEL = START_MODE
else:
    ANALYSIS_START_ADDR = TARGET_PROTECTED
    ANALYSIS_START_LABEL = START_MODE
START_DEOBFUSCATION_IMMEDIATELY = False


def env_int_or_none(name, default):
    value = os.environ.get(name)
    if value is None or value == "":
        return default
    if value.lower() == "none":
        return None
    return int(value, 0)


MAX_SYMBOLIZER_ITERATIONS = env_int_or_none("MAX_SYMBOLIZER_ITERATIONS", 0)


def setup_logging():
    timestr = time.strftime("%Y%m%d_%H%M%S")
    log_file_name = os.path.join(HERE, f"{timestr}.log")

    logging.getLogger("angr.analyses.cfg.cfg_vm_deobfuscation").setLevel(logging.DEBUG)
    logging.getLogger("angr.analyses.symbolizer").setLevel(logging.DEBUG)

    vm_logger = logging.getLogger("angr.analyses.vm_deobfuscation")
    vm_logger.setLevel(logging.DEBUG)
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


def install_atomic_cfg_pickle_io():
    original = VMDeobfuscation.pickle_dump_load_cfg

    def atomic_pickle_dump_load_cfg(self, cfg, pickled_file_name, dump_or_load=None):
        if dump_or_load == "dump":
            target = Path(pickled_file_name)
            tmp = target.with_name(f".{target.name}.tmp")
            try:
                with open(tmp, "wb") as final_cfg_pickle:
                    pickle.dump(cfg, final_cfg_pickle, protocol=pickle.HIGHEST_PROTOCOL)
                    final_cfg_pickle.flush()
                    os.fsync(final_cfg_pickle.fileno())
                os.replace(tmp, target)
            except Exception:
                print(f"[!] error while dumping pickle {target}")
                traceback.print_exc()
                try:
                    tmp.unlink()
                except FileNotFoundError:
                    pass
            return cfg

        if dump_or_load == "load":
            target = Path(pickled_file_name)
            try:
                with open(target, "rb") as final_cfg_pickle:
                    new_cfg = pickle.load(final_cfg_pickle)
            except Exception:
                print(f"[!] error while loading pickle {target}")
                traceback.print_exc()
                raise
            for node in new_cfg.nodes():
                node.block_id._hash = None
            return new_cfg

        return original(self, cfg, pickled_file_name, dump_or_load)

    VMDeobfuscation.pickle_dump_load_cfg = atomic_pickle_dump_load_cfg


def guarded_project_hook(self, addr, hook=None, length=0, kwargs=None, replace=False):
    if addr in getattr(self, "never_hook_addrs", set()):
        if self.is_hooked(addr):
            self.unhook(addr)
        if hook is None:
            return lambda func: func
        print(f"[*] Ignoring hook request for never-hook address {addr:#x}", flush=True)
        return None
    return _ORIGINAL_PROJECT_HOOK(self, addr, hook=hook, length=length, kwargs=kwargs, replace=replace)


def install_project_hook_guard():
    global _ORIGINAL_PROJECT_HOOK
    if getattr(angr.Project.hook, "_cnic_guard", False):
        return
    _ORIGINAL_PROJECT_HOOK = angr.Project.hook
    guarded_project_hook._cnic_guard = True
    angr.Project.hook = guarded_project_hook


log_file_name = setup_logging()
install_atomic_cfg_pickle_io()
install_project_hook_guard()
proj = make_project()
proj.vm_deob_dump_path = os.environ.get(
    "VM_DEOB_DUMP_PATH",
    os.path.join(HERE, f"cnicdriver_{TARGET_NAME}_predecomp.json.gz"),
)
proj.enable_rep_movsb_shortcut = True
proj.drop_successor_addrs = set(PRUNE_SUCCESSOR_ADDRS)
proj.break_on_cfgenode_successors = set(BREAK_ON_CFGNODE_SUCCESSORS)
proj.break_on_cfgenode_successor_addrs = set(BREAK_ON_CFGNODE_SUCCESSOR_ADDRS)
proj.break_on_cfgenode_successors_once = True
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64


def protect_never_hook_addrs(project):
    project.never_hook_addrs = set(NEVER_HOOK_ADDRS)
    for addr in NEVER_HOOK_ADDRS:
        if project.is_hooked(addr):
            project.unhook(addr)


protect_never_hook_addrs(proj)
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
    state.globals["no_constraints_solver"] = claripy.solvers.SolverReplacement(
        claripy.Solver(timeout=500000),
        unsafe_replacement=True,
        auto_replace=False,
    )
    state.globals["skip_bt_insts"] = True
    state.globals["prev_vpc"] = 0
    state.globals["track_fixed_vpc"] = False
    state.globals["fixed_vpc_reg_tracker_installed"] = False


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


def seed_scratch(state):
    for offset in range(0, SCRATCH_SIZE, state.arch.bytes):
        field = state.solver.BVS(f"cnic_scratch_qword_{offset:x}", state.arch.bits)
        state.memory.store(SCRATCH_BASE + offset, field, endness=state.arch.memory_endness)

    state.regs.rcx = SCRATCH_BASE
    state.regs.rdx = SCRATCH_BASE + 0x1000
    state.regs.r8 = SCRATCH_BASE + 0x2000
    state.regs.r9 = SCRATCH_BASE + 0x3000
    state.regs.r14 = state.solver.BVV(1, state.arch.bits)
    for index in range(8):
        state.memory.store(
            state.regs.rdx + index * state.arch.bytes,
            claripy.BVV(SCRATCH_BASE + 0x2800 + index * 0x100, state.arch.bits),
            endness=state.arch.memory_endness,
        )
    try:
        state.regs.d = 0
        state.regs.id = 0
        state.regs.ac = 0
    except Exception:
        pass


def initialize_target_registers(state):
    if INITIAL_RCX_ADDR is not None:
        state.regs.rcx = state.solver.BVV(INITIAL_RCX_ADDR, state.arch.bits)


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
    seed_scratch(state)
    initialize_target_registers(state)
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


def addr_in_ranges(addr, ranges):
    return addr is not None and any(start <= addr < end for start, end in ranges)


def current_execution_addr(state):
    addr = getattr(state.scratch, "ins_addr", None)
    if addr is None:
        addr = getattr(state.scratch, "bbl_addr", None)
    if addr is None:
        addr = state.addr
    return addr


def current_block_addr(state):
    addr = getattr(state.scratch, "bbl_addr", None)
    if addr is None:
        addr = state.addr
    return addr


def should_track_fixed_vpc(state):
    return state.globals.get("track_fixed_vpc", False) is True


def save_vm_vpc_from_fixed_reg(state):
    if not should_track_fixed_vpc(state):
        return

    expr_vals = eval_upto_small(state, state.inspect.reg_write_expr, 2)
    main_obj = state.project.loader.main_object
    concrete_vals = [x for x in expr_vals if main_obj.contains_addr(x)]

    if len(concrete_vals) == 1:
        state.globals["cur_vm_vpc"] = concrete_vals[0]
        state.globals["vpc"] = concrete_vals[0]
    elif len(concrete_vals) == 2:
        state.globals["cur_vm_vpc"] = sum(concrete_vals)
        state.globals["vpc"] = sum(concrete_vals)


def install_fixed_vpc_reg_tracker(state):
    if state.globals.get("fixed_vpc_reg_tracker_installed", False):
        return

    state.globals["fixed_vpc_reg_bp"] = state.inspect.b(
        "reg_write",
        when=BP_AFTER,
        reg_write_offset=state.project.arch.registers[VPC_REG][0],
        reg_write_length=state.project.arch.registers[VPC_REG][1],
        action=save_vm_vpc_from_fixed_reg,
    )
    state.globals["fixed_vpc_reg_tracker_installed"] = True
    state.globals["track_fixed_vpc"] = True


def start_fixed_vpc_tracking(state):
    state.globals["call_stack_context_sensitivity_on"] = False
    state.globals["start_deobfuscation"] = True
    install_fixed_vpc_reg_tracker(state)
    trigger_count = getattr(state.project, "fixed_vpc_tracker_trigger_count", 0) + 1
    state.project.fixed_vpc_tracker_trigger_count = trigger_count
    if trigger_count <= 8:
        print(
            f"[*] Activated fixed VPC tracker from initial state {state.addr:#x}",
            flush=True,
        )


def stop_analysis(state):
    state.globals["stop_analysis"] = True


def install_stop_analysis_breakpoints(state):
    for addr in STOP_ANALYSIS_ADDRS:
        state.inspect.add_breakpoint(
            "irsb",
            BP(BP_BEFORE, address=addr, action=stop_analysis),
        )


start_fixed_vpc_tracking(start_state)
install_stop_analysis_breakpoints(start_state)


class ReturnSymbolic(angr.SimProcedure):
    def run(self, *args):
        display_name = getattr(self, "display_name", None) or self.__class__.__name__
        returnty = getattr(getattr(self, "prototype", None), "returnty", None)
        if isinstance(returnty, SimTypeBottom):
            return None
        ret_bits = getattr(returnty, "size", None)
        if ret_bits is None:
            ret_bits = self.state.arch.bits
        clean_name = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in display_name)
        counter = self.state.globals.get("symbolic_stub_counter", 0)
        self.state.globals["symbolic_stub_counter"] = counter + 1
        return self.state.solver.BVS(f"{clean_name}_ret_{counter}", ret_bits)


def proto(args, ret=None):
    return SimTypeFunction(args, ret if ret is not None else SimTypeLong(signed=False)).with_arch(proj.arch)


PTR = SimTypePointer(SimTypeTop())
SIZE_T = SimTypeLong(signed=False)
NTSTATUS = SimTypeInt(signed=True)
LONG = SimTypeInt(signed=True)
ULONG = SimTypeInt(signed=False)
UINT = SimTypeInt(signed=False)
CCHAR = SimTypeChar(signed=True)
BOOLEAN = SimTypeChar(signed=False)
KWAIT_REASON = LONG
KPROCESSOR_MODE = CCHAR
HANDLE = PTR
VOID = SimTypeBottom(label="void")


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
    if addr in {ANALYSIS_START_ADDR, TARGET_PROTECTED, TARGET_VM_ENTRY}:
        return False
    if addr in NEVER_HOOK_ADDRS:
        return False
    if addr_in_ranges(addr, BYTE_CODE_REGIONS):
        return False
    if prototype is None:
        prototype = proto([], SimTypeLong(signed=False))

    proj.hook(addr, make_simproc(proc_cls, name, prototype), replace=True)
    return True


def import_prototype(name):
    import_prototypes = {
        "ExFreePoolWithTag": proto([PTR, ULONG], VOID),
        "KeSetEvent": proto([PTR, LONG, BOOLEAN], LONG),
        "KeWaitForSingleObject": proto([PTR, KWAIT_REASON, KPROCESSOR_MODE, BOOLEAN, PTR], NTSTATUS),
        "NdisFreeMemory": proto([PTR, UINT, UINT], VOID),
        "NdisMDeregisterInterruptEx": proto([PTR], VOID),
        "NdisWaitEvent": proto([PTR, UINT], BOOLEAN),
        "ObfDereferenceObject": proto([PTR], VOID),
        "WskDeregister": proto([PTR], VOID),
        "WskReleaseProviderNPI": proto([PTR], VOID),
        "ZwClose": proto([HANDLE], NTSTATUS),
    }
    return import_prototypes.get(name)


def local_pdata_prototype(addr):
    local_prototypes = {
        va(0x16D88): proto([PTR], VOID),
        va(0x18AE8): proto([PTR], VOID),
        va(0x199F4): proto([PTR], VOID),
        va(0x19EF4): proto([PTR, PTR], NTSTATUS),
        va(0x25180): proto([PTR], NTSTATUS),
    }
    return local_prototypes.get(addr)


def hook_selected_imports():
    if not HOOK_IMPORTS:
        return []

    hooked = []
    import_names = sorted(getattr(proj.loader.main_object, "imports", {}).keys())
    for name in import_names:
        if hook_symbol(name, prototype=import_prototype(name)):
            hooked.append(name)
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
        if addr == TARGET_PROTECTED:
            continue
        if hook_addr(addr, f"pdata_stub_{addr:x}", prototype=local_pdata_prototype(addr)):
            hooked.append(addr)
    return hooked


def hook_runtime_helpers():
    # PUSHAN auto-hooks these during VM CFG exploration without prototypes.
    runtime_helpers = {
        va(0x130F4): (
            "sub_130F4_adapter_cleanup_native",
            proto([PTR], VOID),
        ),
        va(0x2203C): (
            "sub_2203C_init_alloc_helper_native",
            proto([SimTypeLong(signed=True), PTR], PTR),
        ),
    }

    hooked = []
    for addr, (name, prototype) in runtime_helpers.items():
        if addr in {ANALYSIS_START_ADDR, TARGET_VM_ENTRY}:
            continue
        proj.hook(addr, make_simproc(ReturnSymbolic, name, prototype), replace=True)
        hooked.append(addr)
    return hooked


def target_prototype():
    if TARGET["prototype"] == "driver_entry":
        return proto([PTR, PTR], NTSTATUS)
    if TARGET["prototype"] == "halt_handler":
        return proto([PTR, SimTypeInt(signed=False)], SimTypeLong(signed=False))
    if TARGET["prototype"] == "one_ptr_status":
        return proto([PTR], NTSTATUS)
    if TARGET["prototype"] == "two_ptr_status":
        return proto([PTR, PTR], NTSTATUS)
    if TARGET["prototype"] == "three_ptr_status":
        return proto([PTR, PTR, PTR], NTSTATUS)
    return proto([PTR, PTR, PTR, PTR], SimTypeLong(signed=True))


hooked_imports = hook_selected_imports()
hooked_pdata_stubs = hook_pdata_symbolic_stubs()
hooked_runtime_helpers = hook_runtime_helpers()

cfg_fast_graph = None
semantic_verf_state = None
semantic_verf_hooks = []
remove_insts = []
prev_unroll_vm_addrs = None
decomp_start_end_node_str = (
    ["<CFGENode 0x6264f (NoneNone0x0 0x0 None0x6264f )vm-vpc:None [5]>"],
    ["<CFGENode 0x11eda (NoneNone0x0 0x0 None0x6264f )vm-vpc:None [15]>"],
)
decomp_function_addresses = {}
decomp_function_prototypes = {}
constant_prop_func_replacements = []
keep_sp_changes_dae = True
decomp_main_func_prototype = target_prototype()
nodes_to_prune = sorted(PRUNE_HOOKED_TARGET_ADDRS)

sys.setrecursionlimit(20000)


print("[*] PUSHAN VMProtect target: CNICDriver.sys")
print(f"[*] Binary: {BINARY_PATH}")
print(f"[*] Load base: {hex(LOAD_BASE)}")
print(f"[*] Target: {TARGET_NAME} ({TARGET['label']})")
if "native_callsite_va" in TARGET:
    print(f"[*] Native caller: {hex(va(TARGET['native_caller_va']))}")
    print(f"[*] Native callsite: {hex(va(TARGET['native_callsite_va']))}")
if "callsite_va" in TARGET:
    print(f"[*] Caller: {hex(va(TARGET['caller_va']))}")
    print(f"[*] Callsite: {hex(va(TARGET['callsite_va']))}")
if "native_transition_va" in TARGET:
    print(f"[*] Native transition: {hex(va(TARGET['native_transition_va']))}")
if "native_callback_initializer_va" in TARGET:
    print(f"[*] Callback initializer: {hex(va(TARGET['native_callback_initializer_va']))}")
if "data_ref_va" in TARGET:
    print(f"[*] Data ref: {hex(va(TARGET['data_ref_va']))}")
print(f"[*] Protected root: {hex(TARGET_PROTECTED)}")
print(f"[*] VM landing: {hex(TARGET_VM_ENTRY)}")
print(f"[*] Analysis start ({ANALYSIS_START_LABEL}): {hex(ANALYSIS_START_ADDR)}")
deobfuscation_start_display = (
    "immediate" if DEOBFUSCATION_START_ADDR is None else hex(DEOBFUSCATION_START_ADDR)
)
print(f"[*] Deobfuscation start: {deobfuscation_start_display}")
print(f"[*] Start deobfuscation immediately: {START_DEOBFUSCATION_IMMEDIATELY}")
print(f"[*] Initial RCX: {hex(INITIAL_RCX_ADDR) if INITIAL_RCX_ADDR is not None else 'default scratch'}")
print(f"[*] Fixed VPC tracker: starts immediately on {VPC_REG} writes")
print(f"[*] use_vip_finder: {USE_VIP_FINDER}")
print(f"[*] Scratch: {hex(SCRATCH_BASE)}..{hex(SCRATCH_BASE + SCRATCH_SIZE)}")
print(f"[*] Bytecode regions: {[(hex(a), hex(b)) for a, b in BYTE_CODE_REGIONS]}")
print(f"[*] Deobfuscation end addrs: {[hex(addr) for addr in DEOBFUSCATION_END_ADDRS]}")
print(f"[*] Stop-analysis breakpoint addrs: {[hex(addr) for addr in STOP_ANALYSIS_ADDRS]}")
print(f"[*] Pruned successor addrs: {[hex(addr) for addr in PRUNE_SUCCESSOR_ADDRS]}")
print(f"[*] Pruned hooked target addrs: {[hex(addr) for addr in nodes_to_prune]}")
print(f"[*] Break on CFGNode successors: {[(hex(addr), vpc) for addr, vpc in sorted(BREAK_ON_CFGNODE_SUCCESSORS)]}")
print(f"[*] Break on CFGNode successor addrs: {[hex(addr) for addr in sorted(BREAK_ON_CFGNODE_SUCCESSOR_ADDRS)]}")
print(f"[*] Hooked symbolic import stubs: {len(hooked_imports)}")
print(f"[*] Hooked symbolic .pdata stubs: {len(hooked_pdata_stubs)}")
print(f"[*] Hooked typed runtime helper stubs: {[hex(addr) for addr in hooked_runtime_helpers]}")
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
    deobfuscation_start_addr=DEOBFUSCATION_START_ADDR,
    deobfuscation_end_addr=DEOBFUSCATION_END_ADDRS,
    nodes_to_prune=nodes_to_prune,
    byte_code_regions=BYTE_CODE_REGIONS,
    symbolizer_start_state=symbolizer_start_state,
    start_deobfuscation_immediately=START_DEOBFUSCATION_IMMEDIATELY,
    allow_global_dead_ass_elim=True,
    constant_prop_level=0,
    unroll_same_vpc_loop=False,
    min_entropy_threshold=5.00,
    hook_other_functions=HOOK_OTHER_FUNCTIONS,
    remove_vmp_semantically_same_branch=True,
    skip_call_ret=SKIP_CALL_RET,
)
print(f"[*] Deobfuscation complete in {time.time() - start_time:.2f}s")
