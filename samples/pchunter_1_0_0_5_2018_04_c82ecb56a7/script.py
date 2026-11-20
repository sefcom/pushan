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
    SimTypeInt,
    SimTypeLong,
    SimTypeLongLong,
    SimTypeShort,
    SimTypeBottom,
    SimTypePointer,
    SimTypeTop,
)


HERE = os.path.dirname(os.path.abspath(__file__))
os.chdir(HERE)
os.makedirs(os.path.join(HERE, "logs"), exist_ok=True)
_ORIGINAL_PROJECT_HOOK = None

SAMPLE_SHA256 = "c82ecb56a7ebd461c99e9c292861105eb7c49c88dac5d3ea853035654be88a62"
DEFAULT_BINARY = os.path.join(HERE, SAMPLE_SHA256)

# PC Hunter 1.0.0.5 2018-04 preferred VAs.
IMAGE_BASE = 0x140000000
LOAD_BASE = int(os.environ.get("LOAD_BASE", hex(IMAGE_BASE)), 0)

VMP0_START_VA = 0x140782000
VMP0_SIZE = 0x13284C

SCRATCH_RVA = 0x141000000
SCRATCH_SIZE = 0x4000

TARGETS = {
    "driver_symbol_request": {
        "label": "driver request builder, symbol-table walk",
        "protected_va": 0x140004610,
        "vm_entry_va": 0x1408817A3,
        "dispatcher_va": 0x140792156,
        "push_key": 0xD1C87177,
        "prototype": "one_ptr_status",
    },
    "driver_request_builder": {
        "label": "driver request builder",
        "protected_va": 0x140004BF5,
        "vm_entry_va": 0x14088185B,
        "dispatcher_va": 0x140792156,
        "push_key": 0xFFC43117,
        "prototype": "one_ptr_status",
    },
    "driver_bringup": {
        "label": "driver load / bring-up path",
        "protected_va": 0x140015EA0,
        "vm_entry_va": 0x140881928,
        "dispatcher_va": 0x14083A97E,
        "push_key": 0x87118D8D,
        "prototype": "generic",
    },
    "obfuscated_string_a": {
        "label": "small obfuscated-string helper",
        "protected_va": 0x14001B850,
        "vm_entry_va": 0x140881956,
        "dispatcher_va": 0x14080227B,
        "push_key": 0xCEFB7FBB,
        "prototype": "one_ptr_status",
    },
    "driver_ioctl_wrapper": {
        "label": "central driver IOCTL wrapper, call_the_ark_driver",
        "protected_va": 0x14001B880,
        "vm_entry_va": 0x140881960,
        "dispatcher_va": 0x14087ACEC,
        "push_key": 0x6C4AF137,
        "prototype": "one_ptr_status",
    },
    "bool_check_a": {
        "label": "small bool-returning check",
        "protected_va": 0x14001F560,
        "vm_entry_va": 0x1408819EA,
        "dispatcher_va": 0x14082A548,
        "push_key": 0xA74E89C0,
        "prototype": "one_ptr_bool",
    },
    "bool_check_b": {
        "label": "large-stack bool-returning check",
        "protected_va": 0x14001F600,
        "vm_entry_va": 0x140881A08,
        "dispatcher_va": 0x14082A548,
        "push_key": 0xC7FA89C0,
        "prototype": "one_ptr_bool",
    },
    "md5_transform_a": {
        "label": "MD5 compression transform",
        "protected_va": 0x140025E10,
        "vm_entry_va": 0x140881AE7,
        "dispatcher_va": 0x14087C92A,
        "push_key": 0xEB1A4732,
        "prototype": "hash_transform",
    },
    "md5_transform_b": {
        "label": "second MD5 compression transform",
        "protected_va": 0x14002CCB0,
        "vm_entry_va": 0x140881B01,
        "dispatcher_va": 0x14083A97E,
        "push_key": 0x1AF78E8D,
        "prototype": "hash_transform",
    },
    "sha512_transform": {
        "label": "SHA-512/384 compression transform",
        "protected_va": 0x14002D730,
        "vm_entry_va": 0x140881B1B,
        "dispatcher_va": 0x14083A97E,
        "push_key": 0xF91E8C8D,
        "prototype": "hash_transform",
    },
    "obfuscated_string_b": {
        "label": "obfuscated string near IsWow64Process",
        "protected_va": 0x1400523D0,
        "vm_entry_va": 0x140881B58,
        "dispatcher_va": 0x14080227B,
        "push_key": 0x4DB67CBB,
        "prototype": "one_ptr_status",
    },
    "sha256_transform": {
        "label": "SHA-256 compression transform",
        "protected_va": 0x140086550,
        "vm_entry_va": 0x140881BBE,
        "dispatcher_va": 0x140792156,
        "push_key": 0xD2FE7117,
        "prototype": "hash_transform",
    },
    "initinstance_check": {
        "label": "first protected CTheARKApp::InitInstance startup check",
        "protected_va": 0x1400B1E10,
        "vm_entry_va": 0x140881BFC,
        "dispatcher_va": 0x1407F09A9,
        "push_key": 0xFFD4D54A,
        "prototype": "one_ptr_status",
    },
}

BINARY_PATH = os.path.abspath(os.environ.get("BINARY_PATH", DEFAULT_BINARY))
USE_BLOB = os.environ.get("USE_BLOB", "").lower() in {"1", "true", "yes", "y"}
TARGET_NAME = os.environ.get("TARGET", "driver_ioctl_wrapper").lower()
START_MODE = os.environ.get("START_MODE", "protected").lower()
HOOK_IMPORTS = os.environ.get("HOOK_IMPORTS", "1").lower() not in {"0", "false", "no", "n"}
HOOK_PDATA_STUBS = os.environ.get("HOOK_PDATA_STUBS", "0").lower() not in {"0", "false", "no", "n"}
HOOK_OTHER_FUNCTIONS = os.environ.get("HOOK_OTHER_FUNCTIONS", "1").lower() not in {"0", "false", "no", "n"}
HOOK_RUNTIME_STUBS = os.environ.get("HOOK_RUNTIME_STUBS", "1").lower() not in {"0", "false", "no", "n"}
USE_VIP_FINDER = os.environ.get("USE_VIP_FINDER", "0").lower() not in {"0", "false", "no", "n"}
VPC_REG = os.environ.get("VPC_REG", "rsi").lower()
SKIP_CALL_RET = os.environ.get("SKIP_CALL_RET", "1").lower() not in {"0", "false", "no", "n"}
DRY_RUN = os.environ.get("DRY_RUN", "0").lower() in {"1", "true", "yes", "y"}
DECOMP_ONLY = os.environ.get("DECOMP_ONLY", "0").lower() in {"1", "true", "yes", "y"}
DECOMP_PICKLE = os.environ.get("DECOMP_PICKLE", "themida_simplification_cfg")


def va(rva):
    if rva is None:
        return None
    return LOAD_BASE + (rva - IMAGE_BASE)


if TARGET_NAME not in TARGETS:
    raise ValueError(f"Unknown TARGET={TARGET_NAME!r}; valid targets: {sorted(TARGETS)}")

TARGET = TARGETS[TARGET_NAME]
TARGET_PROTECTED = va(TARGET["protected_va"])
TARGET_VM_ENTRY = va(TARGET["vm_entry_va"])
TARGET_DISPATCHER = va(TARGET.get("dispatcher_va"))
SCRATCH_BASE = va(SCRATCH_RVA)
BYTE_CODE_REGIONS = [
    (va(VMP0_START_VA), va(VMP0_START_VA + VMP0_SIZE)),
]
DEOBFUSCATION_START_ADDR = TARGET_VM_ENTRY
VPC_TRACK_START_ADDR = TARGET_VM_ENTRY
DEOBFUSCATION_END_ADDRS = []
PRUNE_SUCCESSOR_ADDRS = []
BREAK_ON_CFGNODE_SUCCESSORS = set()
PROTECTED_TARGET_ADDRS = {va(item["protected_va"]) for item in TARGETS.values()}
VM_ENTRY_ADDRS = {va(item["vm_entry_va"]) for item in TARGETS.values()}
DISPATCHER_ADDRS = {
    va(item["dispatcher_va"]) for item in TARGETS.values() if item.get("dispatcher_va") is not None
}
NEVER_HOOK_ADDRS = PROTECTED_TARGET_ADDRS | VM_ENTRY_ADDRS | DISPATCHER_ADDRS
PRUNE_HOOKED_TARGET_ADDRS = set()

if START_MODE == "vm":
    ANALYSIS_START_ADDR = TARGET_VM_ENTRY
    ANALYSIS_START_LABEL = START_MODE
elif START_MODE == "dispatcher":
    if TARGET_DISPATCHER is None:
        raise ValueError(f"TARGET={TARGET_NAME!r} has no dispatcher_va")
    ANALYSIS_START_ADDR = TARGET_DISPATCHER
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
    if getattr(angr.Project.hook, "_pchunter_guard", False):
        return
    _ORIGINAL_PROJECT_HOOK = angr.Project.hook
    guarded_project_hook._pchunter_guard = True
    angr.Project.hook = guarded_project_hook


log_file_name = setup_logging()
install_atomic_cfg_pickle_io()
install_project_hook_guard()
proj = make_project()
proj.vm_deob_dump_path = os.environ.get(
    "VM_DEOB_DUMP_PATH",
    os.path.join(HERE, "pchunter_driver_ioctl_predecomp.json.gz"),
)
proj.enable_rep_movsb_shortcut = True
proj.drop_successor_addrs = set(PRUNE_SUCCESSOR_ADDRS)
proj.break_on_cfgenode_successors = set(BREAK_ON_CFGNODE_SUCCESSORS)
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
        field = state.solver.BVS(f"pchunter_scratch_qword_{offset:x}", state.arch.bits)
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
    ins_addr = current_execution_addr(state)
    if not addr_in_ranges(ins_addr, BYTE_CODE_REGIONS):
        return False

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
            f"[*] Activated fixed VPC tracker at {state.inspect.instruction:#x}",
            flush=True,
        )


for state in (start_state, symbolizer_start_state):
    if VPC_TRACK_START_ADDR is not None:
        state.globals["fixed_vpc_trigger_bp"] = state.inspect.b(
            "instruction",
            when=BP_BEFORE,
            instruction=VPC_TRACK_START_ADDR,
            action=start_fixed_vpc_tracking,
        )


class ReturnSymbolic(angr.SimProcedure):
    RET_BITS = None

    def run(self, *args):
        display_name = getattr(self, "display_name", None) or self.__class__.__name__
        returnty = getattr(getattr(self, "prototype", None), "returnty", None)
        if isinstance(returnty, SimTypeBottom):
            return None
        clean_name = "".join(ch if ch.isalnum() or ch == "_" else "_" for ch in display_name)
        counter = self.state.globals.get("symbolic_stub_counter", 0)
        self.state.globals["symbolic_stub_counter"] = counter + 1
        return self.state.solver.BVS(f"{clean_name}_ret_{counter}", self.RET_BITS or self.state.arch.bits)


class ReturnSymbolicDword(ReturnSymbolic):
    RET_BITS = 32


class ReturnVoid(angr.SimProcedure):
    def run(self, *args):
        return None


def proto(args, ret=None):
    return SimTypeFunction(args, ret if ret is not None else SimTypeLong(signed=False)).with_arch(proj.arch)


PTR = SimTypePointer(SimTypeTop())
SIZE_T = SimTypeLong(signed=False)
LONG = SimTypeInt(signed=True)
DWORD = SimTypeInt(signed=False)
QWORD = SimTypeLongLong(signed=False)
NTSTATUS = SimTypeInt(signed=True)
BOOL = SimTypeInt(signed=False)
VOID = SimTypeBottom(label="void")
WCHAR = SimTypeShort(signed=False)
HANDLE = PTR
LPCWSTR = SimTypePointer(WCHAR)
LPSECURITY_ATTRIBUTES = PTR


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


def import_symbolic_stub_specs():
    return {
        "CreateFileW": (
            proto(
                [
                    LPCWSTR,               # lpFileName
                    DWORD,                 # dwDesiredAccess
                    DWORD,                 # dwShareMode
                    LPSECURITY_ATTRIBUTES,  # lpSecurityAttributes
                    DWORD,                 # dwCreationDisposition
                    DWORD,                 # dwFlagsAndAttributes
                    HANDLE,                # hTemplateFile
                ],
                HANDLE,
            ),
            ReturnSymbolic,
        ),
        "CloseHandle": (
            proto([HANDLE], BOOL),
            ReturnSymbolicDword,
        ),
    }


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


def hook_selected_imports():
    if not HOOK_IMPORTS:
        return []

    hooked = []
    specs = import_symbolic_stub_specs()
    import_names = sorted(getattr(proj.loader.main_object, "imports", {}).keys())
    for name in import_names:
        spec = specs.get(name)
        if spec is None:
            prototype = None
            proc_cls = ReturnSymbolic
        else:
            prototype, proc_cls = spec

        if hook_symbol(name, proc_cls=proc_cls, prototype=prototype):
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
        if hook_addr(addr, f"pdata_stub_{addr:x}"):
            hooked.append(addr)
    return hooked


def runtime_hooked_addrs_from_file():
    path = os.path.join(HERE, "runtime_hooked_addrs")
    if not os.path.exists(path):
        return []

    addrs = []
    with open(path, "r") as fp:
        for line in fp:
            line = line.strip()
            if not line:
                continue
            try:
                addrs.append(int(line, 0))
            except ValueError:
                print(f"[!] Ignoring malformed runtime hook address: {line!r}")
    return sorted(set(addrs))


def runtime_symbolic_stub_specs():
    return {
        # IDA: NTSTATUS-like protected wrapper, int __fastcall sub_14001B880(void *ctx)
        # This is listed in runtime_hooked_addrs, but is a VM-protected root and is
        # skipped by NEVER_HOOK_ADDRS when it is part of the deobfuscation surface.
        va(0x14001B880): (
            "driver_ioctl_wrapper_14001b880",
            proto([PTR], NTSTATUS),
            ReturnSymbolicDword,
        ),
    }


def hook_runtime_symbolic_stubs():
    if not HOOK_RUNTIME_STUBS:
        return [], []

    hooked = []
    skipped = []
    specs = runtime_symbolic_stub_specs()
    candidate_addrs = set(runtime_hooked_addrs_from_file())

    for addr in sorted(candidate_addrs):
        if addr in NEVER_HOOK_ADDRS or addr_in_ranges(addr, BYTE_CODE_REGIONS):
            skipped.append(addr)
            continue

        spec = specs.get(addr)
        if spec is None:
            skipped.append(addr)
            continue

        name, prototype, proc_cls = spec
        if hook_addr(addr, name, proc_cls=proc_cls, prototype=prototype):
            hooked.append(addr)

    return hooked, skipped


def hook_runtime_helpers():
    hooked, _skipped = hook_runtime_symbolic_stubs()
    return hooked


def target_prototype():
    if TARGET["prototype"] == "one_ptr_status":
        return proto([PTR], NTSTATUS)
    if TARGET["prototype"] == "one_ptr_bool":
        return proto([PTR], BOOL)
    if TARGET["prototype"] == "two_ptr_status":
        return proto([PTR, PTR], NTSTATUS)
    if TARGET["prototype"] == "hash_transform":
        return proto([PTR, PTR], VOID)
    return proto([PTR, PTR, PTR, PTR], SimTypeLong(signed=True))


def run_decompilation_from_pickle():
    pickle_path = Path(HERE) / DECOMP_PICKLE
    if not pickle_path.exists():
        raise FileNotFoundError(pickle_path)

    analysis = object.__new__(VMDeobfuscation)
    analysis.project = proj
    analysis.kb = proj.kb
    analysis.project_dir = Path(proj.filename).resolve().parent
    analysis.draw_graph_flag = True
    analysis.enable_pre_decompilation_vex_simplifications = False

    print(f"[*] Loading CFG pickle for decompilation: {pickle_path}")
    with open(pickle_path, "rb") as final_cfg_pickle:
        new_cfg = pickle.load(final_cfg_pickle)
    for node in new_cfg.nodes():
        node.block_id._hash = None

    new_cfg = analysis.remove_segment_selector_vex_inst(new_cfg)

    calls_as_rets_path = Path(HERE) / "calls_as_rets"
    if calls_as_rets_path.exists():
        with open(calls_as_rets_path, "rb") as calls_as_rets_pickle:
            calls_as_rets = pickle.load(calls_as_rets_pickle)
    else:
        calls_as_rets = {}
        print("[!] calls_as_rets not found; continuing with an empty mapping")

    analysis.draw_graph(
        new_cfg,
        analysis.project_dir / "final_result.svg",
        without_insts=False,
        super_graph_only=False,
    )
    analysis.try_decompilation(
        new_cfg,
        decomp_start_end_node_str,
        decomp_function_addresses=decomp_function_addresses,
        decomp_function_prototypes=decomp_function_prototypes,
        semantic_verf_hooks=semantic_verf_hooks,
        decomp_main_func_prototype=decomp_main_func_prototype,
        calls_as_rets=calls_as_rets,
        allow_global_dead_ass_elim=True,
    )
    analysis.draw_graph(new_cfg, analysis.project_dir / "final_result_enc_addr.svg")
    analysis.log_timing_results()


hooked_imports = hook_selected_imports()
hooked_pdata_stubs = hook_pdata_symbolic_stubs()
hooked_runtime_helpers, skipped_runtime_helpers = hook_runtime_symbolic_stubs()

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
nodes_to_prune = sorted(PRUNE_HOOKED_TARGET_ADDRS)

sys.setrecursionlimit(20000)


print("[*] PUSHAN VMProtect target: PC Hunter 1.0.0.5 2018-04")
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
if TARGET_DISPATCHER is not None:
    print(f"[*] Dispatcher: {hex(TARGET_DISPATCHER)}")
if "push_key" in TARGET:
    print(f"[*] VM push key: {TARGET['push_key']:#x}")
print(f"[*] Analysis start ({ANALYSIS_START_LABEL}): {hex(ANALYSIS_START_ADDR)}")
deobfuscation_start_display = (
    "immediate" if DEOBFUSCATION_START_ADDR is None else hex(DEOBFUSCATION_START_ADDR)
)
print(f"[*] Deobfuscation start: {deobfuscation_start_display}")
print(f"[*] Start deobfuscation immediately: {START_DEOBFUSCATION_IMMEDIATELY}")
print(f"[*] Fixed VPC tracker trigger: {hex(VPC_TRACK_START_ADDR) if VPC_TRACK_START_ADDR is not None else 'disabled'}")
print(f"[*] Fixed VPC register: {VPC_REG}")
print(f"[*] use_vip_finder: {USE_VIP_FINDER}")
print(f"[*] Scratch: {hex(SCRATCH_BASE)}..{hex(SCRATCH_BASE + SCRATCH_SIZE)}")
print(f"[*] Bytecode regions: {[(hex(a), hex(b)) for a, b in BYTE_CODE_REGIONS]}")
print(f"[*] Deobfuscation end addrs: {[hex(addr) for addr in DEOBFUSCATION_END_ADDRS]}")
print(f"[*] Pruned successor addrs: {[hex(addr) for addr in PRUNE_SUCCESSOR_ADDRS]}")
print(f"[*] Pruned hooked target addrs: {[hex(addr) for addr in nodes_to_prune]}")
print(f"[*] Break on CFGNode successors: {[(hex(addr), vpc) for addr, vpc in sorted(BREAK_ON_CFGNODE_SUCCESSORS)]}")
print(f"[*] Hooked symbolic import stubs: {len(hooked_imports)}")
print(f"[*] Hooked symbolic .pdata stubs: {len(hooked_pdata_stubs)}")
print(f"[*] Hooked typed runtime helper stubs: {[hex(addr) for addr in hooked_runtime_helpers]}")
print(f"[*] Skipped runtime hook addrs: {[hex(addr) for addr in skipped_runtime_helpers]}")
print(f"[*] Log file: {log_file_name}")
print(f"[*] Decomp-only resume: {DECOMP_ONLY}")
if DECOMP_ONLY:
    print(f"[*] Decomp pickle: {DECOMP_PICKLE}")

if DRY_RUN:
    print("[*] Dry run complete; VMDeobfuscation was not started")
    sys.exit(0)

if DECOMP_ONLY:
    start_time = time.time()
    run_decompilation_from_pickle()
    print(f"[*] Decompilation-from-pickle complete in {time.time() - start_time:.2f}s")
    sys.exit(0)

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
    unroll_same_vpc_loop=True,
    min_entropy_threshold=5.00,
    hook_other_functions=HOOK_OTHER_FUNCTIONS,
    remove_vmp_semantically_same_branch=True,
    skip_call_ret=SKIP_CALL_RET,
)
print(f"[*] Deobfuscation complete in {time.time() - start_time:.2f}s")
