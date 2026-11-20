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
l2.setLevel(logging.INFO)
fh = logging.FileHandler(log_file_name)
fh.setLevel(logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)

vsp_reg = None

proj = angr.Project("./hunatcha.vmp.exe", auto_load_libs=False, engine=InputConcretizeEngine, main_opts={'base_addr':0x400000})
proj.ail_tmp_expr_depth_cutoff = None
proj.enable_ail_pre_tmp_chain = True
proj.enable_propagator_outdated_def_cutoff = True
proj.enable_propagator_expr_cutoff = True
proj.propagator_expr_max_depth = 12
proj.propagator_stale_stack_max_depth = 16
proj.propagator_stale_stack_max_expr_depth = 16
proj.propagator_stale_stack_max_expr_nodes = 256
proj.block_stale_stack_max_depth = 64
proj.block_stale_stack_max_expr_depth = 16
proj.block_stale_stack_max_expr_nodes = 256
proj.enable_pre_decompilation_vex_simplifications = True
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x4011A0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x4011A0, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))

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


cfg_fast_proj = angr.Project("./hunatcha.vmp.exe", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)

remove_insts = []#0x140188DA6, 0x14017925B] # removing these insts causing a problem with correctly executing the program

angr.procedures.definitions.load_win32api_definitions()
proj.hook_symbol('GetSystemDirectoryA', angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetSystemDirectoryA', proj.arch))
proj.hook(0x402B15,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcat', proj.arch))
proj.hook(0x402AF1,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('memset', proj.arch))
proj.hook(0x402B21,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcpy', proj.arch))
proj.hook_symbol('CopyFileA', angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('CopyFileA', proj.arch))
proj.hook_symbol('SetFileAttributesA', angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('SetFileAttributesA', proj.arch))
proj.hook(0x401770, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('sprintf', proj.arch))
semantic_verf_hooks = []

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
# prev_unroll_vm_addrs = [(0x4261C14, [0x427C091, 0x42371FF, 0x424E1C4], 'esi'),
#                         (0x425DEE6, [0x426061F, 0x4204D32, 0x4222181], 'edi'),
#                         (0x4237201, [0x425EEB2], 'esi'),
#                         (0x425EEB8, [0x42267D0, 0x425EF1D], 'esi'),
#                         (0x4230CCA, [0x4207B92, 0x423C77C], 'ebp'), # after first memset
#                         (0x420DCFF, [0x42740C8, 0x427AD9F, 0x422DF88, 0x425EE98], 'edi'),
#                         (0x4286CBF, [0x421CA7A], 'esi'),
#                         (0x423F601, [0x421208A], 'ebp'),
#                         (0x422DF8E, [0x422DD5C], 'ebp'),
#                         (0x422DD5E, [0x425EEB2, 0x425EEB2], 'esi'),
#                         (0x427ABE7, [0x422DD5C], 'ebp'),
#                         ]

prev_unroll_vm_addrs = None
# set the calling convention correctly h
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftCdecl

# SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
keep_sp_changes_dae = True

# these func addreses are for decompilation
# function start and end addr pairs
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

decomp_start_end_node_str = None
#decomp_start_end_node_str=None
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x401040, angr.SIM_PROCEDURES['libc']['printf'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=proj.factory._default_cc(start_state.arch)))]
proj.analyses.VMDeobfuscation(vsp_reg, prev_unroll_vm_addrs=prev_unroll_vm_addrs, start_addr=0x4011A0,
                              start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x4011A0,
                              remove_insts=remove_insts, verification_state=semantic_verf_state,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              max_symbolizer_iterations=1,
                              use_vip_finder=True,
                              start_deobfuscation_immediately=True
                              )
