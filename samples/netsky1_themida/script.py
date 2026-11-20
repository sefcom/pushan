import angr
import logging
import os
import sys
import time
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop, SimTypeChar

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

proj = angr.Project("./process_terminator_protected_dumped.bin",
    main_opts={
        "backend": "blob",
        "arch": "AMD64",
        "entry_point": 0x7FF75A976EE0,
        "base_addr": 0x7FF75A970000,
    },engine=InputConcretizeEngine, selfmodifying_code=True)

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x7FF75A976EE0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x7FF75A976EE0, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))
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

class MyGetProcAddress(angr.SimProcedure):
    # pylint: disable=arguments-differ
    def run(self, hModule, lpProcName):
        proc_name = self.state.mem[lpProcName].string.concrete.decode("utf-8")
        if proc_name == "EnumProcessModules":
            return self.project.loader.main_object.max_addr + 8
        elif proc_name == "GetModuleBaseNameA":
            return self.project.loader.main_object.max_addr + 16
        return res


proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64

# This binary needs CFGFast.... some block size issues
cfg_fast_graph = proj.analyses.CFGFast(regions=[(0x7FF75A977141, 0x7FF75A977166), (0x7FF75A976EE0, 0x7FF75A976FE8)], normalize=True, resolve_indirect_jumps=True)
#cfg_fast_graph = None
angr.procedures.definitions.load_win32api_definitions()
remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
#proj.hook(0x841040, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('printf', proj.arch))
proj.hook(0x7fff454b0800, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('LoadLibraryA', proj.arch))
proj.hook(0x7FFF454AB0F0, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('OpenProcess', proj.arch))
proj.hook(0x7FFF454B4BF0, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('CloseHandle', proj.arch))
proj.hook(0x7FFF454B0A70, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('TerminateProcess', proj.arch))
proj.hook(0x7FFF454ACAE0, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('FreeLibrary', proj.arch))
proj.hook(0x7FF75A977208, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('K32EnumProcesses', proj.arch))

proj.hook(proj.loader.main_object.max_addr + 16, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('K32GetModuleBaseNameA', proj.arch))
proj.hook(proj.loader.main_object.max_addr + 8, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('K32EnumProcessModules', proj.arch))


proj.hook(0x7FF75A971EC9, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcpy', proj.arch))
proj.hook(0x7FF75A973F67, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcmp', proj.arch))

proj.hook(0x7FF75A9723A6, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
                                                                        prototype=SimTypeFunction([SimTypePointer(SimTypeChar(), label="char *")], SimTypePointer(SimTypeChar(label="char *"))).with_arch(proj.arch),
                                                                        display_name="strupr"))

# proj.hook(0x7FF75A9717C6, angr.SIM_PROCEDURES['stubs']['Nop'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x()",
#                                                                display_name="chkstk"))
# proj.hook(0x7FF75A972536, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x(int a)",
#                                                                display_name="security_check_cookie"))

start_state.memory.store(0x7FF75A976EE8, 5*b"\x90")
start_state.memory.store(0x7FF75A977158, 5*b"\x90")

#proj.hook(0x7FFF454AB1D0, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetProcAddress', proj.arch))
get_proc_stub = angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetProcAddress', proj.arch)
proj.hook(0x7FFF454AB1D0, MyGetProcAddress(cc=get_proc_stub.cc, prototype=get_proc_stub.prototype))


semantic_verf_hooks = []

start_state.globals['skip_bt_insts'] = True

vpc_mem_loc = 0x7FF75AA1950D

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)


decomp_start_end_node_str = [["<CFGENode 0x7ff75a976ee0 (NoneNone0x0 0x0 None0x7ff75a976ee0 )vm-vpc:None [13]>"],["<CFGENode 0x7ff75a97715d (NoneNone0x0 0x0 0x7ff75a97714d 0x7ff75a972536 )vm-vpc:None [10]>",
                                                                                                                  "<CFGENode 0x7ff75a97715d ()vm-vpc:140700356918440 [10]>",
                                                                                                                  "<CFGENode 0x7ff75a97715d (NoneNone0x0 0x0 None0x7ff75a976ee0 )vm-vpc:None [10]>"]]
decomp_function_addresses = {}#{0x7ff75a9717c6: ([0x7ff75a977310], 'chkstk')}#, 0x7ff75a972536: ([0x7ff75a977364, 0x7ff75a972536], 'security_check_cookie')}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = [(0x7FFF454AB1D0, MyGetProcAddress(cc=get_proc_stub.cc, prototype=get_proc_stub.prototype), get_proc_stub)]#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)


proj.analyses.VMDeobfuscation(vsp_reg,
                              start_addr=0x7FF75A976EE0,
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x7FF75A976EE0,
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
                              deobfuscation_start_addr=0x7FF75ACC5705,
                              deobfuscation_end_addr=[0x7ff75a97714d],
                              vpc_mem_loc=vpc_mem_loc,
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=3,
                              themida_split_branches=True)