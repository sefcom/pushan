import angr
import logging
import os
import sys
import time

from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop, SimTypeChar, SimStruct, SimTypeLongLong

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

proj = angr.Project("./curl.vmp.exe",
                    auto_load_libs=False,
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True,
                    main_opts={'base_addr':0x140000000})

# import ipdb; ipdb.set_trace()
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x14002DAA0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

semantic_verf_state = proj.factory.blank_state(addr=0x9A134E, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))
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

cfg_fast_graph = None
angr.procedures.definitions.load_win32api_definitions()
remove_insts = []# removing these insts causing a problem with correctly executing the program e.g. rdtsc

### LIBRARY FUNCTIONS ###
# 1. strlen [size_t __cdecl strlen_0(const char *Str)] at 0x14003D1A2.
proj.hook(0x14003D1A2,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('strlen', proj.arch),
          replace=True)

# # malloc_hook_addr = start_state.memory.load(0x0140079958, 8, endness="Iend_LE").
malloc_hook_addr = proj.loader.find_symbol("malloc").rebased_addr
print(f"malloc hook addr: {malloc_hook_addr:#x}")
proj.hook(malloc_hook_addr,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('malloc', proj.arch),
          replace=True)

# # 3. calloc 
# # calloc_hook_addr = start_state.memory.load(0x1400796C8, 8, endness="Iend_LE").
calloc_hook_addr = proj.loader.find_symbol("calloc").rebased_addr
print(f"calloc hook addr: {calloc_hook_addr:#x}")
proj.hook(calloc_hook_addr,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('calloc', proj.arch),
          replace=True)

# 4. free 
free_hook_addr = proj.loader.find_symbol("free").rebased_addr
print(f"free hook addr: {free_hook_addr:#x}")
proj.hook(free_hook_addr,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('free', proj.arch),
          replace=True)


### INTERNAL FUNCTIONS ###
# 5. glob_parse

# Define the prototype for glob_parse using generic types:
glob_parse_generic_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),               # generic pointer to URLGlob
        SimTypePointer(SimTypeChar()),   # const char *pattern
        SimTypeLongLong(),                   # size_t pos
        SimTypePointer(SimTypeLongLong())   # curl_off_t *amount
    ],
    returnty=SimTypeInt()                   # CURLcode (modeled as int)
).with_arch(proj.arch)

proj.hook(0x14002F780,  
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),
              prototype=glob_parse_generic_proto,
              display_name="glob_parse"
          ),
          replace=True)


# 2. curl_msnprintf at (Import tablokae, cs:__imp_curl_msnprintf) 0x140079420
curl_msnprintf_generic_proto = SimTypeFunction(
    args=[SimTypePointer(SimTypeChar()), SimTypeLong()],  # destination pointer and a size parameter
    returnty=SimTypeInt()                                    # returns int
).with_arch(proj.arch)

curl_msnprintf_hook_addr = proj.loader.find_symbol("curl_msnprintf").rebased_addr
print(f"curl_msnprintf_hook_addr hook addr: {curl_msnprintf_hook_addr:#x}")
proj.hook(curl_msnprintf_hook_addr,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),
              prototype=curl_msnprintf_generic_proto,
              display_name="curl_msnprintf"
          ),
          replace=True)

# 3. curl_mfprintf at 
curl_mfprintf_generic_proto = SimTypeFunction(
    args=[SimTypePointer(SimTypeChar()),   # destination or error stream pointer
          SimTypePointer(SimTypeChar()),   # format string pointer
          SimTypeInt()],                   # an integer argument (e.g., error code)
    returnty=SimTypeInt()                      # returns int
).with_arch(proj.arch)

curl_mfprintf_hook_addr = proj.loader.find_symbol("curl_mfprintf").rebased_addr
print(f"curl_mfprintf_hook_addr hook addr: {curl_mfprintf_hook_addr:#x}")
proj.hook(curl_mfprintf_hook_addr,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),
              prototype=curl_mfprintf_generic_proto,
              display_name="curl_mfprintf"
          ),
          replace=True)

# # 4. j_glob_cleanup is called from glob_url which calls glob_cleanup
j_glob_cleanup_generic_proto = SimTypeFunction(
    args=[SimTypePointer(SimTypeTop())],  # generic pointer (for glob_expand)
    returnty=SimTypeInt()                   # returns int
).with_arch(proj.arch)
proj.hook(0x140001186,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch),
              prototype=j_glob_cleanup_generic_proto,
              display_name="j_glob_cleanup"
          ),
          replace=True)


#set the id, ac and d flag values to zero, so that these get eliminated
start_state.regs.d=0
start_state.regs.id=0
start_state.regs.ac=0

start_state.memory.store(0x14002DD24, 5*b"\x90") # stackcheck vars
start_state.memory.store(0x14002DD37, 5*b"\x90") # cookie

semantic_verf_hooks = []

start_state.globals['skip_bt_insts'] = True

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)

decomp_start_end_node_str = None
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64

proj.analyses.VMDeobfuscation(vsp_reg,
                                prev_unroll_vm_addrs=None,
                              start_addr=0x14002DAA0, # func start addr
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x14002DAA0, # func start addr because we obfs right after func starts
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
                              deobfuscation_end_addr=[0x14002DD17], # next try 0x14002DD16
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=2,
                              min_entropy_threshold=6.30,
                            #   constant_prop_level=0,
                              use_vip_finder=True)
