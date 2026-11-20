import angr
import logging
import os
import sys
import time
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop

logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"
# l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
# l1.setLevel(logging.DEBUG)
l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
l2.setLevel(logging.INFO)
fh = logging.FileHandler(log_file_name)
fh.setLevel(logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)
vsp_reg = None

#proj = angr.Project("/media/sf_PhD/simple_vm_set/themida_test/hunatcha/hunatcha_tm_protected.exe", auto_load_libs=False, engine=InputConcretizeEngine)
proj = angr.Project("./dumped_hunatch_tm.exe",
    main_opts={
        "backend": "blob",
        "arch": "x86",
        "entry_point": 0x4012B0,
        "base_addr": 0x400000,
    },engine=InputConcretizeEngine, selfmodifying_code=True)

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x4012B0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x4012B0, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))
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

# cfg_fast_proj = angr.Project("/media/sf_PhD/simple_vm_set/vmprotect_test/loop_exe_test/loop_test/x64/Debug/loop_test.vmp.exe", auto_load_libs=False)
# cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
cfg_fast_graph=None


remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
# proj.hook(0x1400118A0, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype,display_name="printf"))
# proj.hook(0x1400113CA, angr.SIM_PROCEDURESs['stubs']['Nop'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x()"))


# proj.hook(0x7c814f7a, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCStdcall, prototype=angr.SIM_LIBRARIES.get('kernel32.dll').get('GetSystemDirectoryA', proj.arch).prototype, display_name="GetSystemDirectoryA"))
# proj.hook(0x40198e, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftCdecl, prototype=angr.SIM_LIBRARIES.get('msvcr100.dll').get('strcat', proj.arch).prototype, display_name="strcat"))
# proj.hook(0x4019c2, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftCdecl, prototype=angr.SIM_LIBRARIES.get('msvcr100.dll').get('memset', proj.arch).prototype, display_name="memset"))
# proj.hook(0x4019c8, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftCdecl, prototype=angr.SIM_LIBRARIES.get('msvcr100.dll').get('strcpy', proj.arch).prototype, display_name="strcpy"))
# proj.hook(0x7c8286d6, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCStdcall, prototype=angr.SIM_LIBRARIES.get('kernel32.dll').get('CopyFileA', proj.arch).prototype, display_name="CopyFileA"))
# proj.hook(0x7C812812, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCStdcall, prototype= angr.SIM_LIBRARIES.get('kernel32.dll').get('SetFileAttributesA', proj.arch).prototype, display_name="SetFileAttributesA"))
# proj.hook(0x78b060e1, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCStdcall, prototype=angr.SIM_LIBRARIES.get('msvcr100.dll').get('sprintf', proj.arch).prototype, display_name="sprintf"))

# put random bytes here otherwise the hook won't run
start_state.memory.store(0x7c814f7a, 0x55)
# load the win32 apis defs
angr.procedures.definitions.load_win32api_definitions()
proj.hook(0x7c814f7a, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetSystemDirectoryA', proj.arch))
proj.hook(0x40198e,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcat', proj.arch))
proj.hook(0x4019c2,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('memset', proj.arch))
proj.hook(0x4019c8,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcpy', proj.arch))
proj.hook(0x7c8286d6, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('CopyFileA', proj.arch))
proj.hook(0x7C812812, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('SetFileAttributesA', proj.arch))
proj.hook(0x78b060e1, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('sprintf', proj.arch))

semantic_verf_hooks = []
# [(0x7c814f7a, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetSystemDirectoryA', proj.arch)),
#                        (0x40198e,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcat', proj.arch)),
#                        (0x4019c2,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('memset', proj.arch)),
#                        (0x4019c8,  angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcpy', proj.arch)),
#                        (0x7c8286d6, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('CopyFileA', proj.arch)),
#                        (0x7C812812, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('SetFileAttributesA', proj.arch)),
#                        (0x78b060e1, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('sprintf', proj.arch))]


start_state.globals['skip_bt_insts'] = True

vpc_mem_loc = 0x4260BE5

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)


decomp_start_end_node_str = [["<CFGENode 0x4012b0 ()vm-vpc:None [24]>"],["<CFGENode 0x401444 ()vm-vpc:71677896 [4]>"]]
decomp_function_addresses = {0x4019A0: ([0x4019A8, 0x4019AA], 'security_check_cookie')}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())
# set the calling convention correctly
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftCdecl
keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)

proj.analyses.VMDeobfuscation(vsp_reg,
                              start_addr=0x4012B0,
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x4012B0,
                              remove_insts=remove_insts,
                              verification_state=semantic_verf_state,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=True,
                              vpc_mem_loc=vpc_mem_loc,
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=2,
                              themida_split_branches=True)