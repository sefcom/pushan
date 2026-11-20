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
l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
l1.setLevel(logging.DEBUG)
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
IMAGE_BASE = 0x4A0000
BACKDOOR_START_ADDR = 0x4A1000
BACKDOOR_EPILOGUE_ADDR = 0x4A1150
SECURITY_CHECK_COOKIE_ADDR = 0x4A11E0

proj = angr.Project("./newstar.vmp.exe",
                    auto_load_libs=False,
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True,
                    main_opts={'base_addr': IMAGE_BASE})

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=BACKDOOR_START_ADDR, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=BACKDOOR_START_ADDR, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))
INITIAL_REG_14_EBX_VALUE = int.from_bytes(os.urandom(4), "little")
print("initial reg_14/ebx value:", hex(INITIAL_REG_14_EBX_VALUE))
start_state.regs.ebx = start_state.solver.BVV(INITIAL_REG_14_EBX_VALUE, 32)
semantic_verf_state.regs.ebx = semantic_verf_state.solver.BVV(INITIAL_REG_14_EBX_VALUE, 32)
start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

# class myrand(angr.SimProcedure):
#     # pylint: disable=arguments-differ
#     def run(self):
#         rand_var = self.state.solver.BVS("rand", self.state.arch.bits)
#         cond = self.state.solver.SGE(rand_var, 0)
#         self.state.partial_symbolic_constraint_solver.add(cond)
#         return rand_var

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
# cfg_fast_graph = proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
# cfg_fast_graph = proj.analyses.CFGFast(regions=[(0x4F12C8, 0x4F12D6)],
#                                                 normalize=True,
#                                                 resolve_indirect_jumps=True)

cfg_fast_graph = None
angr.procedures.definitions.load_win32api_definitions()
remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
proj.hook(0x60001c, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('WSAStartup', proj.arch), replace=True)
proj.hook(0x600010, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('WSASocketA', proj.arch), replace=True)
proj.hook(0x600020, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('htons', proj.arch), replace=True)
proj.hook(0x600018, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('htonl', proj.arch), replace=True)
proj.hook(0x600004, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('bind', proj.arch), replace=True)
proj.hook(0x600024, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('listen', proj.arch), replace=True)
proj.hook(0x600008, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('accept', proj.arch), replace=True)
proj.hook(0x600014, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('recv', proj.arch), replace=True)
proj.hook(0x60000c, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('send', proj.arch), replace=True)
proj.hook(0x600000, angr.SIM_LIBRARIES.get('ws2_32.dll').get_stub('closesocket', proj.arch), replace=True)

proj.hook(0x60002c, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('CreateProcessA', proj.arch), replace=True)


proj.hook(0x600068, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('memset', proj.arch), replace=True)
proj.hook(0x600084, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcmp', proj.arch), replace=True)

proj.hook(SECURITY_CHECK_COOKIE_ADDR, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=angr.calling_conventions.SimCCMicrosoftFastcall(start_state.arch),prototype="void x(int a)",
                                                               display_name="security_check_cookie"))


# get_rand_stub = angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('rand', proj.arch)
# proj.hook(0x500094, myrand(cc=get_rand_stub.cc, prototype=get_rand_stub.prototype), replace=True)

#set the id, ac and d flag values to zero, so that these get eliminated
start_state.regs.d=0
start_state.regs.id=0
start_state.regs.ac=0


semantic_verf_hooks = []

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
# prev_unroll_vm_addrs = [(0x140109C7D, [0x140103669, 0x1400765AD], 'rbp'),
#                         (0x140103670, [0x1400A221B, 0x140092AD0], 'r10'),
#                         (0x140092AD3, [0x1400CB3A3], 'r11'),
#                         (0x1400A2222, [0x1400CEDCD], 'r8'),
#                         (0x1400318CE, [0x14002C37F, 0x14007C049, 0x14005C200, 0x14009F1DD], 'rdi'),
#                         (0x1400AB38E, [0x1400E36C0, 0x1400F7DF2], 'r10'),
#                         (0x1400E36C7, [0x1400EB699, 0x140068F7D], 'rbp'),
#                         (0x14007C04D, [0x1400F6294], 'r11'),
#                         (0x140021AD0, [0x1400EB699], 'rbp'),
#                         (0x14005C204, [0x1400EB699], 'rbp'),
#                         (0x1401059D8, [0x1400C774F, 0x14005120A], 'r10'),
#                         (0x14002BC97, [0x1401106FB, 0x1400D52CA], 'r8'),
#                         (0x1400C820C, [0x1400664A5], 'rsi'),
#                         (0x1400664AC, [0x1400A221B], 'r10'),
#                         (0x14009F1E4, [0x1400CAD56, 0x1400C8207], 'rdi'),
#                         (0x1400EF27A, [0x1400890AD, 0x1400DDECB, 0x14001F5B2, 0x14010C796], 'r11'),
#                         (0x1400890B0, [0x140031238], 'rbp'),
#                         (0x1400DDECF, [0x14004397D], 'rbp'),
#                         (0x140051211, [0x1400B0EEF, 0x140039C17], 'rdi'),
#
# ]

start_state.globals['skip_bt_insts'] = True

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)


decomp_start_end_node_str = [["<CFGENode 0x4a1000 ()vm-vpc:None [39]>"],["<CFGENode 0x4a1161 (NoneNone0x0 0x0 0x4a1150 0x4a11e0 )vm-vpc:None [4]>"]]
decomp_function_addresses = {}#, 0x7ff75a972536: ([0x7ff75a977364, 0x7ff75a972536], 'security_check_cookie')}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeBottom(label="void"))

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)


proj.analyses.VMDeobfuscation(vsp_reg,
                              prev_unroll_vm_addrs=None,
                              start_addr=BACKDOOR_START_ADDR,
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=BACKDOOR_START_ADDR,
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
                              deobfuscation_end_addr=[BACKDOOR_EPILOGUE_ADDR],
                              allow_global_dead_ass_elim=True,
                              allow_global_mem_simplifications=True,  # we disable this because of structs
                              max_symbolizer_iterations=0,
                              constant_prop_level=0,
                              use_vip_finder=True,
                              min_entropy_threshold=6.5)
