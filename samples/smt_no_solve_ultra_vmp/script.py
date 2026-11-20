import angr
import claripy
import logging
import os
import time

from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypePointer, SimTypeLong, SimTypeTop
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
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

proj = angr.Project("./smt_no_solve_inline_hash.vmp.exe", auto_load_libs=False, engine=InputConcretizeEngine, main_opts={'base_addr':0x140000000})
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x140008370, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x140008370, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))

start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

start_state.globals['skip_bt_insts'] = True

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)


annotate_and_preconstrain_sp(start_state)

def stop_analysis(state):
    state.globals['stop_analysis'] = True

# add these so that it doesn't create cfgs after non-returning code


#cfg_fast_proj = angr.Project("/media/sf_PhD_2/PUSHAN-evaluation/smt_no_solve_ultra_vmp/smt_no_solve_inline_hash.vmp.exe", auto_load_libs=False, engine=InputConcretizeEngine)
#cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
cfg_fast_graph = None
remove_insts = []#0x140188DA6, 0x14017925B] # removing these insts causing a problem with correctly executing the program


proj.hook(0x1400028C9, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('printf', proj.arch))
proj.hook(0x140008580, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('printf', proj.arch))
proj.hook(0x1400017DA, angr.SIM_PROCEDURES['libc']['scanf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('scanf', proj.arch).prototype))
proj.hook(0x1400085F0, angr.SIM_PROCEDURES['libc']['scanf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('scanf', proj.arch).prototype))

start_state.regs.d=0
start_state.regs.id=0
start_state.regs.ac=0

semantic_verf_hooks = []

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
# prev_unroll_vm_addrs = [(0x7FF73D6F3C46, [0x7FF73D6BC37E], 'r11'),
#                         (0x7FF73D6BC38D, [0x7FF73D6B6A3B, 0x7FF73D698771, 0x7FF73D621E46], 'r10'),
#                         (0x7FF73D6B6A3E, [0x7FF73D6BC38A], 'r11'),
#                         (0x7FF73D698785, [0x7FF73D63F22B], 'rdi'),
#                         (0x7FF73D6CC569, [0x7FF73D643434], 'rdi'),
#                         (0x7FF73D621E4D, [0x7FF73D6FD6A8], 'r8'),
#                         (0x7FF73D67D494, [0x7FF73D670444], 'r10'),
#                         (0x7FF73D67044C, [0x7FF73D643434], 'rdi')
# ]
prev_unroll_vm_addrs = None
#
# SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
keep_sp_changes_dae = True

# these func addreses are for decompilation
# function start and end addr pairs
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

decomp_start_end_node_str = None
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x401040, angr.SIM_PROCEDURES['libc']['printf'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=proj.factory._default_cc(start_state.arch)))]
proj.analyses.VMDeobfuscation(vsp_reg, prev_unroll_vm_addrs=prev_unroll_vm_addrs, start_addr=0x140008370, start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x140008370, remove_insts=remove_insts, verification_state=semantic_verf_state, constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              max_symbolizer_iterations=1,
                              deobfuscation_start_addr=0x1401C8DFF,
                              use_vip_finder=True)
