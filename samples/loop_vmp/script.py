import angr
import logging
import os
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop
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
fh.setLevel(logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)
vsp_reg = None

proj = angr.Project("./loop_test.vmp.exe", auto_load_libs=False, engine=InputConcretizeEngine)
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x140012030, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x140012030, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))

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
start_state.inspect.add_breakpoint('irsb', BP(BP_BEFORE, address=0x140124059, action=stop_analysis))
start_state.inspect.add_breakpoint('irsb', BP(BP_BEFORE, address=0x140124064, action=stop_analysis))

# cfg_fast_proj = angr.Project("/media/sf_PhD/simple_vm_set/vmprotect_test/loop_exe_test/loop_test/x64/Debug/loop_test.vmp.exe", auto_load_libs=False)
# cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
cfg_fast_graph=None

semantic_verf_hooks = [(0x1400118A0,angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype))]

remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
proj.hook(0x1400118A0, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype,display_name="printf"))
proj.hook(0x1400113CA, angr.SIM_PROCEDURES['stubs']['Nop'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x()"))

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
# prev_unroll_vm_addrs = [(0x140027624, [0x140094D54], 'r8'), (0x140094D5C, [0x1400D15F0], 'r10'), (0x1400D15FB, [0x14010B48C,0x1400B9179], 'r9'), (0x14010B495, [0x1400D15F0], 'r10'),
#                         ## VM2
#                         (0x1400656BD, [0x1400950D9], 'rbp')]# to get both branches use this along with setting the value at [edx] to BVS("scanf",32) at 0x4892C0 [(0x426570, [0x418205, 0x44c9f8], 'ebp'), (0x44ca14, [], 'esi'), (0x418210, [0x40D1D1], 'edi'), (0x40D1DB, [], 'esi')]

prev_unroll_vm_addrs = None
start_state.globals['skip_bt_insts'] = True

decomp_start_end_node_str = [["<CFGENode 0x140012030 (NoneNone0x0 0x0 None0x140012030 )vm-vpc:None [27]>"], ["<CFGENode 0x1400950d3 ()vm-vpc:5368834930 [49]>"]]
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
                              start_addr=0x140012030,
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x140012030,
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
                              deobfuscation_start_addr=0x14012404F,
                              skip_call_ret=True)