import angr
import logging
import os
import sys
import time
from angr.engines.vex.light.light import VEXMixin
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

NETSKY_MANUAL_VIP_FIXES = {
    # At the mid-block VIP check in 0x1400cb976, rdi looks like a valid VPC
    # transition from 0x14001cbb9 to 0x14001cbba, but r11 is still the active
    # VIP register for the current path. Restore r11 here and let the normal
    # end-of-block VIP check advance it to 0x14001ca0a.
    (0x1400CB976, 0x14001CA06, 0x14001CBBA): (0x14001CA06, "r11", "rdi"),
}

_original_find_vip = VEXMixin.find_vip


def _netsky_manual_find_vip(self):
    bbl = self.state.globals.get("cur_bbl", None)
    bbl_addr = getattr(bbl, "addr", None)
    before_vpc = self.state.globals.get("cur_vm_vpc", None)

    _original_find_vip(self)

    after_vpc = self.state.globals.get("cur_vm_vpc", None)
    fix = NETSKY_MANUAL_VIP_FIXES.get((bbl_addr, before_vpc, after_vpc), None)
    if fix is None:
        return

    fixed_vpc, fixed_reg_name, bad_reg_name = fix
    fixed_reg = self.project.arch.registers[fixed_reg_name]
    self.state.globals["cur_vm_vpc"] = fixed_vpc
    self.state.globals["vpc"] = fixed_vpc
    self.state.globals["cur_vm_reg"] = fixed_reg
    self.state.globals["last_change_time"] = 0

    prev_candidate_vips = dict(self.state.globals.get("prev_candidate_vips", {}))
    bad_reg = self.project.arch.registers.get(bad_reg_name, None)
    if bad_reg is not None:
        prev_candidate_vips.pop(bad_reg, None)
    prev_candidate_vips[fixed_reg] = (fixed_vpc,)
    self.state.globals["prev_candidate_vips"] = prev_candidate_vips


VEXMixin.find_vip = _netsky_manual_find_vip

proj = angr.Project("./process_terminator.vmp.exe",
                    auto_load_libs=False,
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True,
                    main_opts={'base_addr':0x140000000})

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x140001000, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x140001000, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))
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
# cfg_fast_graph = proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)
cfg_fast_graph = None
angr.procedures.definitions.load_win32api_definitions()
remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc
#proj.hook(0x841040, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('printf', proj.arch))
proj.hook(0x140200040, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('LoadLibraryA', proj.arch), replace=True)
proj.hook(0x140200028, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('OpenProcess', proj.arch), replace=True)
proj.hook(0x140200018, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('CloseHandle', proj.arch), replace=True)
proj.hook(0x140200020, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('TerminateProcess', proj.arch), replace=True)
proj.hook(0x140200030, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('FreeLibrary', proj.arch), replace=True)
proj.hook(0x140200048, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('K32EnumProcesses', proj.arch), replace=True)

proj.hook(proj.loader.main_object.max_addr + 16, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('K32GetModuleBaseNameA', proj.arch), replace=True)
proj.hook(proj.loader.main_object.max_addr + 8, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('K32EnumProcessModules', proj.arch), replace=True)

proj.hook(0x140003350, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcpy', proj.arch), replace=True)
proj.hook(0x140003230, angr.SIM_LIBRARIES.get('msvcr100.dll').get_stub('strcmp', proj.arch), replace=True)

proj.hook(0x1400036A8, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
                                                                        prototype=SimTypeFunction([SimTypePointer(SimTypeChar(), label="char *")], SimTypePointer(SimTypeChar(label="char *"))).with_arch(proj.arch),
                                                                        display_name="strupr"), replace=True)

#nop out the call to the cookie security check
start_state.memory.store(0x14000127F, 5*b"\x90")
start_state.memory.store(0x140001008, 5*b"\x90")
#set the id, ac and d flag values to zero, so that these get eliminated
start_state.regs.d=0
start_state.regs.id=0
start_state.regs.ac=0

# proj.hook(0x7FF75A9717C6, angr.SIM_PROCEDURES['stubs']['Nop'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x()",
#                                                                display_name="chkstk"))

# mod_cc = angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)
# mod_cc.RETURN_VAL = None
# proj.hook(0x140001380, angr.SIM_PROCEDURES['stubs']['Nop'](project=proj, cc=mod_cc,prototype="void x(int a)",
#                                                                display_name="security_check_cookie"))

# proj.hook(0x140001648, angr.SIM_PROCEDURES['stubs']['Nop'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),prototype="void x()"))

#proj.hook(0x7FFF454AB1D0, angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetProcAddress', proj.arch))
get_proc_stub = angr.SIM_LIBRARIES.get('kernel32.dll').get_stub('GetProcAddress', proj.arch)
proj.hook(0x140200038, MyGetProcAddress(cc=get_proc_stub.cc, prototype=get_proc_stub.prototype), replace=True)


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

prev_unroll_vm_addrs = None
start_state.globals['skip_bt_insts'] = True

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)


decomp_start_end_node_str = [["<CFGENode 0x140001000 (NoneNone0x0 0x0 None0x140001000 )vm-vpc:None [62]>"],["<CFGENode 0x140001274 (NoneNone0x0 0x0 None0x140001000 )vm-vpc:None [26]>"]]
decomp_function_addresses = {0x140001320: ([0x140001360], 'chkstk')}#, 0x7ff75a972536: ([0x7ff75a977364, 0x7ff75a972536], 'security_check_cookie')}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = [(0x140200038, MyGetProcAddress(cc=get_proc_stub.cc, prototype=get_proc_stub.prototype), get_proc_stub)]#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)


proj.analyses.VMDeobfuscation(vsp_reg,
                                prev_unroll_vm_addrs=prev_unroll_vm_addrs,
                              start_addr=0x140001000,
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x140001000,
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
                              deobfuscation_start_addr=0x1400010F6,
                              deobfuscation_end_addr=[0x140001274, 0x140001272],
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=0,
                              use_vip_finder=True)
