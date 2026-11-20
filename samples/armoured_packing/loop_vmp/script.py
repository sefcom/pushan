import angr
import logging
import os
from types import SimpleNamespace
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop
from cle.backends.pe.regions import PESection
import time


logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"
l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
l1.setLevel(logging.DEBUG)
l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
l2.setLevel(logging.DEBUG)
fh = logging.FileHandler(log_file_name)
fh.setLevel(logging.DEBUG if os.environ.get("CFG_DEBUG_LOG") == "1" else logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)
l1.addHandler(fh)
vsp_reg = None

DUMP_PATH = "./loop_test.vmp_00007FF6134E0000.bin"
DUMP_BASE = 0x7FF6134E0000

def va(rva):
    return DUMP_BASE + rva

def env_va(name, default_rva):
    value = int(os.environ.get(name, hex(default_rva)), 0)
    if value < DUMP_BASE:
        return va(value)
    return value

MANUAL_SECTIONS = [
    ("headers", va(0x0), 0x1000),
    (".textbss", va(0x1000), 0x10000),
    (".text", va(0x11000), 0x9000),
    (".rdata", va(0x1A000), 0x3000),
    (".data", va(0x1D000), 0x1000),
    (".pdata", va(0x1E000), 0x3000),
    (".idata", va(0x21000), 0x2000),
    (".msvcjmc", va(0x23000), 0x1000),
    (".00cfg", va(0x24000), 0x1000),
    (".JFk0", va(0x25000), 0x167000),
    (".JFk1", va(0x18C000), 0x331000),
    (".reloc", va(0x4BD000), 0x1000),
    (".rsrc", va(0x4BE000), 0x1000),
]

MAIN_ADDR = env_va("MAIN_ADDR", 0x12030)
PRINTF_THUNK_ADDR = env_va("PRINTF_THUNK_ADDR", 0x118A0)
VMP_SDK_NOP_ADDR = env_va("VMP_SDK_NOP_ADDR", 0x113CA)
DEOBFUSCATION_START_ADDR = env_va("DEOBFUSCATION_START_ADDR", 0x40B4B)
STOP_ADDRS = [va(0x124059), va(0x124064)]
DECOMP_END_ADDR = env_va("DECOMP_END_ADDR", 0x950D3)
START_DEOBFUSCATION_IMMEDIATELY = os.environ.get("START_DEOBFUSCATION_IMMEDIATELY") == "1"

blob_opts = {
    "backend": "blob",
    "arch": "amd64",
    "base_addr": DUMP_BASE,
    "entry_point": MAIN_ADDR,
}

def _section_characteristics(name):
    readable = 0x40000000
    writable = 0x80000000
    executable = 0x20000000

    if name in {".text", ".textbss", ".JFk0", ".JFk1"}:
        attrs = readable | executable
        if name == ".textbss":
            attrs |= writable
        return attrs
    if name in {".data", ".msvcjmc"}:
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
start_state = proj.factory.blank_state(addr=MAIN_ADDR, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=MAIN_ADDR, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))

start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

# the lack of this was causing an error, this can be any value
#start_state.regs.eflags=0x246c

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)

annotate_and_preconstrain_sp(start_state)
all_vm_vpcs = []

def stop_analysis(state):
    state.globals['stop_analysis'] = True

#start_state.inspect.add_breakpoint('irsb', BP(BP_BEFORE, address=0x14012405A, action=stop_analysis))
# for stop_addr in STOP_ADDRS:
#     start_state.inspect.add_breakpoint('irsb', BP(BP_BEFORE, address=stop_addr, action=stop_analysis))

# cfg_fast_proj = angr.Project("/media/sf_PhD/simple_vm_set/vmprotect_test/loop_exe_test/loop_test/x64/Debug/loop_test.vmp.exe", auto_load_libs=False)
# cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
cfg_fast_graph=None
nodes_to_prune = [0]

semantic_verf_hooks = [(PRINTF_THUNK_ADDR,angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype))]

remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
proj.hook(PRINTF_THUNK_ADDR, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype,display_name="printf"))
proj.hook(VMP_SDK_NOP_ADDR, angr.SIM_PROCEDURES['stubs']['Nop'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x()"))
print("VMDeobfuscation config:",
      "main="+hex(MAIN_ADDR),
      "printf="+hex(PRINTF_THUNK_ADDR),
      "vmp_nop="+hex(VMP_SDK_NOP_ADDR),
      "deobf_start="+hex(DEOBFUSCATION_START_ADDR),
      "start_immediate="+str(START_DEOBFUSCATION_IMMEDIATELY))

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
# prev_unroll_vm_addrs = [(0x140027624, [0x140094D54], 'r8'), (0x140094D5C, [0x1400D15F0], 'r10'), (0x1400D15FB, [0x14010B48C,0x1400B9179], 'r9'), (0x14010B495, [0x1400D15F0], 'r10'),
#                         ## VM2
#                         (0x1400656BD, [0x1400950D9], 'rbp')]# to get both branches use this along with setting the value at [edx] to BVS("scanf",32) at 0x4892C0 [(0x426570, [0x418205, 0x44c9f8], 'ebp'), (0x44ca14, [], 'esi'), (0x418210, [0x40D1D1], 'edi'), (0x40D1DB, [], 'esi')]

prev_unroll_vm_addrs = None
start_state.globals['skip_bt_insts'] = True

# Start after the VMProtect native setup/check loop, but keep the one-block
# preheader into the real user loop so downstream CFG comparison has a root.
decomp_start_end_node_str = [
    ["<CFGENode 0x7ff613633c0a ()vm-vpc:281389725441558 [89]>"],
    [],
]
print("Manual decompilation slice:", decomp_start_end_node_str)
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())
# set the calling convention correctly
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64
keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
proj.analyses.VMDeobfuscation(vsp_reg,
	                              prev_unroll_vm_addrs=prev_unroll_vm_addrs,
	                              start_addr=MAIN_ADDR,
	                              start_state=start_state,
	                              cfg_fast_graph=cfg_fast_graph,
	                              vm_start_addr=MAIN_ADDR,
                              remove_insts=remove_insts,
                              verification_state=semantic_verf_state,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
	                              max_symbolizer_iterations=1,
	                              use_vip_finder=True,
	                              nodes_to_prune=nodes_to_prune,
	                              start_deobfuscation_immediately=START_DEOBFUSCATION_IMMEDIATELY,
	                              deobfuscation_start_addr=DEOBFUSCATION_START_ADDR,
	                              skip_call_ret=True)
