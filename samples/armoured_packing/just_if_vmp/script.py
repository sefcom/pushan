import angr
import claripy
import logging
import time
import os
from types import SimpleNamespace
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop
from cle.backends.pe.regions import PESection


logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"
l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
l1.setLevel(logging.DEBUG)
l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
l2.setLevel(logging.INFO)
fh = logging.FileHandler(log_file_name)
fh.setLevel(logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)

vsp_reg = None

DUMP_PATH = "./if_test.vmp_00007FF6164A0000.bin"
DUMP_BASE = 0x7FF6164A0000

def va(rva):
    return DUMP_BASE + rva

MANUAL_SECTIONS = [
    ("headers", va(0x0), 0x1000),
    (".text", va(0x1000), 0x84000),
    (".rdata", va(0x85000), 0x17000),
    (".data", va(0x9C000), 0x4000),
    (".pdata", va(0xA0000), 0x6000),
    (".idata", va(0xA6000), 0x1000),
    (".00cfg", va(0xA7000), 0x1000),
    ("_RDATA", va(0xA8000), 0x1000),
    (".JFk0", va(0xA9000), 0x164000),
    (".JFk1", va(0x20D000), 0x35E000),
    (".reloc", va(0x56B000), 0x1000),
]

# The dump is a full memory image: file offset == RVA. Its PE section headers still
# have zero raw sizes for the unpacked sections, so load it as a blob instead of PE.
MAIN_ADDR = va(0x7D30)
PROTECTED_MAIN_ADDR = va(0xBC66B)
SCANF_THUNK_ADDR = va(0x1762)
PRINTF_THUNK_ADDR = va(0x27B1)

blob_opts = {
    "backend": "blob",
    "arch": "amd64",
    "base_addr": DUMP_BASE,
    "entry_point": PROTECTED_MAIN_ADDR,
}

def _section_characteristics(name):
    readable = 0x40000000
    writable = 0x80000000
    executable = 0x20000000

    if name in {".text", ".JFk0", ".JFk1"}:
        return readable | executable
    if name in {".data"}:
        return readable | writable
    return readable


def install_blob_sections(project):
    main_obj = project.loader.main_object
    sections = []
    for name, start, size in MANUAL_SECTIONS:
        rva = start - DUMP_BASE
        pe_section = SimpleNamespace(
            Name=name.encode(),
            PointerToRawData=rva,
            VirtualAddress=rva,
            Misc_VirtualSize=size,
            SizeOfRawData=size,
            Characteristics=_section_characteristics(name),
        )
        section = PESection(pe_section, remap_offset=DUMP_BASE)
        sections.append(section)

    main_obj.sections = sections
    main_obj.sections_map = {section.name: section for section in sections}
    main_obj._last_section = None

proj = angr.Project(DUMP_PATH, auto_load_libs=False, engine=InputConcretizeEngine, main_opts=blob_opts)
install_blob_sections(proj)
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
angr.SimState._presets['default']._default_plugins['partial_symbolic_constraint_solver'] = angr.state_plugins.solver.SimSolver
start_state = proj.factory.blank_state(addr=PROTECTED_MAIN_ADDR, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

user_input = claripy.BVV(b'5\n')
semantic_verf_state = proj.factory.blank_state(addr=PROTECTED_MAIN_ADDR, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename),stdin=user_input)

def replacement_solver_plugin():
    return angr.state_plugins.solver.SimSolver(claripy.solvers.SolverReplacement(claripy.Solver(), unsafe_replacement=True, auto_replace=False))

start_state.register_plugin('partial_symbolic_constraint_solver', replacement_solver_plugin())
semantic_verf_state.register_plugin('partial_symbolic_constraint_solver', replacement_solver_plugin())

start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

# the lack of this was causing an error, this can be any value
#start_state.regs.eflags=0x246c

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)


annotate_and_preconstrain_sp(start_state)

def stop_analysis(state):
    state.globals['stop_analysis'] = True

# Stale stop addresses from the previous protected image are intentionally not reused.
for stop_addr in []:
    start_state.inspect.add_breakpoint('irsb', BP(BP_BEFORE, address=stop_addr, action=stop_analysis))

cfg_fast_graph = None
nodes_to_prune = [0]

semantic_verf_hooks = [(PRINTF_THUNK_ADDR,angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype)),
                       (SCANF_THUNK_ADDR,angr.SIM_PROCEDURES['libc']['scanf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('scanf', proj.arch).prototype))]


# remove_insts = [va(0xBBBC0), va(0x1635E1), va(0x122622)]
remove_insts = []

#need to hook scanf since it's output loc depends on the args
proj.hook(SCANF_THUNK_ADDR, angr.SIM_PROCEDURES['libc']['scanf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('scanf', proj.arch).prototype))
proj.hook(PRINTF_THUNK_ADDR, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype,display_name="printf"))

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
prev_unroll_vm_addrs = None
start_state.globals['skip_bt_insts'] = True
# set the calling convention correctly
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64

# Start decompilation after the initial VMProtect native setup/check loop.
# The stop node is exclusive and prevents walking back into the final VM dispatcher.
decomp_start_end_node_str = [
    ["<CFGENode 0x7ff61667356e ()vm-vpc:140694913468047 [145]>"],
    ["<CFGENode 0x7ff61657e57c ()vm-vpc:140694913445410 [156]>"],
]
print("Manual decompilation slice:", decomp_start_end_node_str)

decomp_function_addresses = {}
decomp_function_prototypes = {}
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

# SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
keep_sp_changes_dae = True

# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []
proj.analyses.VMDeobfuscation(vsp_reg, prev_unroll_vm_addrs=prev_unroll_vm_addrs, start_addr=PROTECTED_MAIN_ADDR, start_state=start_state,\
                              cfg_fast_graph=cfg_fast_graph, vm_start_addr=PROTECTED_MAIN_ADDR, remove_insts=remove_insts, \
                              verification_state=semantic_verf_state, constant_prop_func_replacements=constant_prop_func_replacements, \
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              max_symbolizer_iterations=0,
                              use_vip_finder=True,
                              nodes_to_prune=nodes_to_prune,
                              start_deobfuscation_immediately=True)
