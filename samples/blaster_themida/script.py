import angr
import logging
import os
import sys
import time
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop, SimTypeChar, SimTypeBottom

logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"
# l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
# l1.setLevel(logging.DEBUG)
l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
l2.setLevel(logging.DEBUG)
fh = logging.FileHandler(log_file_name)
fh.setLevel(logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)
# l3 = logging.getLogger('angr.analyses.symbolizer')
# l3.setLevel(logging.DEBUG)
vsp_reg = None

proj = angr.Project("./blaster_protected_dump.bin",
    main_opts={
        "backend": "blob",
        "arch": "X86",
        "entry_point": 0xF5134E,
        "base_addr": 0xF50000,
    },engine=InputConcretizeEngine, selfmodifying_code=True)
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0xF5134E, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0xF5134E, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))
start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)

annotate_and_preconstrain_sp(start_state)
all_vm_vpcs = []

def stop_analysis(state):
    state.globals['stop_analysis'] = True


proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftCdecl

# This binary needs CFGFast.... some block size issues
#cfg_fast_graph = proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
#cfg_fast_graph = proj.analyses.CFGFast(regions=[(0x2E10B5, 0x2E10DB), (0x2E12C9, 0x2E12E9)], normalize=True, resolve_indirect_jumps=True)
cfg_fast_graph = None
angr.procedures.definitions.load_win32api_definitions()
remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
#proj.hook(0x841040, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('printf', proj.arch))
proj.hook(0x75DC5710, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('connect', proj.arch), replace=True)
proj.hook(0x75DB56E0, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('htons', proj.arch), replace=True)
proj.hook(0x75DBC990, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('socket', proj.arch), replace=True)
proj.hook(0x75DC2520, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('ioctlsocket', proj.arch), replace=True)
proj.hook(0x75DB57E0, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('inet_addr', proj.arch), replace=True)
proj.hook(0x75DC5E50, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('select', proj.arch), replace=True)
proj.hook(0x75DBEA60, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('closesocket', proj.arch), replace=True)
proj.hook(0x75DC3200, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('getpeername', proj.arch), replace=True)
proj.hook(0x75DB5940, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=angr.calling_conventions.SimCCStdcall(start_state.arch),prototype="char *x(int a)",
                                                               display_name="inet_ntoa"), replace=True)
proj.hook(0x777415A0, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('Sleep', proj.arch), replace=True)

proj.hook(0x753A3960, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('memset', proj.arch), replace=True)

# proj.hook(0xF519EA, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=angr.calling_conventions.SimCCMicrosoftFastcall(start_state.arch),prototype="void x(int a)",
#                                                                display_name="security_check_cookie"))

proj.hook(0xF514F1, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=angr.calling_conventions.SimCCMicrosoftFastcall(start_state.arch),prototype="void x(int a, int b)",
                                                               display_name="blaster_exploit_target"))

proj.hook(0xF512E3, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=angr.calling_conventions.SimCCMicrosoftCdecl(start_state.arch),prototype="void x()",
                                                               display_name="blaster_increment_ip"))

proj.hook(0xF51048, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('sprintf', proj.arch))

start_state.memory.store(0xF514EA, 5*b"\x90")

semantic_verf_hooks = []

start_state.globals['skip_bt_insts'] = True

vpc_mem_loc = 0xF7DD4B

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)


decomp_start_end_node_str = [["<CFGENode 0xf5134e (NoneNone0x0 0x0 None0xf5134e )vm-vpc:None [46]>"], ["<CFGENode 0xf514ef (NoneNone0x0 0x0 None0xf5134e )vm-vpc:None [2]>"]]
decomp_function_addresses = {}#, 0x7ff75a972536: ([0x7ff75a977364, 0x7ff75a972536], 'security_check_cookie')}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeBottom(label="void"))

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)

proj.analyses.VMDeobfuscation(vsp_reg,
                              start_addr=0xF5134E,
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0xF5134E,
                              remove_insts=remove_insts,
                              verification_state=semantic_verf_state,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=False,
                              deobfuscation_start_addr=0xF5134E,
                              deobfuscation_end_addr=[0xF514E2, 0xF514CA],
                              vpc_mem_loc=vpc_mem_loc,
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=5,
                              constant_prop_level=0,
                              themida_split_branches=True)
