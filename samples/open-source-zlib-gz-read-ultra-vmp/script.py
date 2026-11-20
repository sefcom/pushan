import angr
import logging
import os
import sys
import time
import claripy

from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop, SimTypeChar, SimStruct, SimTypeLongLong, SimTypeBottom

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

proj = angr.Project("./zlib_vmprot.vmp.dll",
                    auto_load_libs=False,
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True,
                    main_opts={'base_addr':0x180000000})

# import ipdb; ipdb.set_trace()
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x018000ECF0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

fast_exact = claripy.solvers.SolverCacheless(track=False, timeout=1200000)

repl = claripy.solvers.SolverReplacement(
    actual_frontend=fast_exact,
    unsafe_replacement=True,
    auto_replace=False,
)

start_state.register_plugin('solver', angr.state_plugins.solver.SimSolver(repl))

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)

annotate_and_preconstrain_sp(start_state)
all_vm_vpcs = []

def stop_analysis(state):
    state.globals['stop_analysis'] = True

cfg_fast_graph = None
angr.procedures.definitions.load_win32api_definitions()
remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc

### FUNCTIONS ###
# 1. gz_skip

# Signature: local int gz_skip(gz_statep state, z_off64_t len)
gz_skip_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # gz_statep state
        SimTypeInt()                    # z_off64_t len (generic int)
    ],
    returnty=SimTypeInt()                # int return
).with_arch(proj.arch)

proj.hook(0x018000EBF0,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=gz_skip_proto,
              display_name="gz_skip"
          ),
          replace=True)

# 2. memcpy_0
memcpy_hook_addr = proj.loader.find_symbol("memcpy").rebased_addr
print(f"memcpy hook addr: {memcpy_hook_addr:#x}")
proj.hook(memcpy_hook_addr,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('memcpy', proj.arch),
          replace=True)

# 3. gz_fetch
gz_fetch_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # gz_statep state
    ],
    returnty=SimTypeInt()               # int return value
).with_arch(proj.arch)

proj.hook(0x018000EAC0,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=gz_fetch_proto,
              display_name="gz_fetch"
          ),
          replace=True)

# 4. gz_load
gz_load_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),     # gz_statep state
        SimTypePointer(SimTypeChar()),       # unsigned char *buf
        SimTypeInt(),                        # unsigned len
        SimTypePointer(SimTypeInt())         # unsigned *have
    ],
    returnty=SimTypeInt()                    # returns int
).with_arch(proj.arch)

proj.hook(0x018000E3F0,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=gz_load_proto,
              display_name="gz_load"
          ),
          replace=True)

# 5. gz_decomp
gz_decomp_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # gz_statep state
    ],
    returnty=SimTypeInt()               # returns int
).with_arch(proj.arch)

proj.hook(0x018000E920,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=gz_decomp_proto,
              display_name="gz_decomp"
          ),
          replace=True)


#set the id, ac and d flag values to zero, so that these get eliminated
start_state.regs.d=0
start_state.regs.id=0
start_state.regs.ac=0

start_state.memory.store(0x018000EF59, 5*b"\x90") # j__RTC_CheckStackVars


semantic_verf_hooks = []

start_state.globals['skip_bt_insts'] = True

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)

decomp_start_end_node_str = None
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # gz_statep state
        SimTypePointer(SimTypeTop()),     # voidp buf
        SimTypeInt()                      # z_size_t len
    ],
    returnty=SimTypeInt()                 # returns z_size_t (generic int)
)

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64

proj.analyses.VMDeobfuscation(vsp_reg,
                                prev_unroll_vm_addrs=None,
                              start_addr=0x018000ECF0, # func start addr
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x018000ECF0, # func start addr because we obfs right after func starts
                              remove_insts=remove_insts,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=True,
                              deobfuscation_end_addr=[0x18000EF4C], 
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=2,
                              min_entropy_threshold=5.00,
                            #   constant_prop_level=0,
                              use_vip_finder=True)

