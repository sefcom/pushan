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


proj = angr.Project("./curl_protected_00007FF782EE0000.bin",
    main_opts={
        "backend": "blob",
        "arch": "amd64",
        "entry_point": 0x07FF782F0DAA0,
        "base_addr": 0x07FF782EE0000, #0x07FF782EE0000
    },engine=InputConcretizeEngine, selfmodifying_code=True)


# import ipdb; ipdb.set_trace()
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x07FF782F0DAA0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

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
# For Themida: we have memory dump so we hook all library functions like other internal functions?
# 1. strlen [size_t __cdecl strlen_0(const char *Str)] at 0x14003D1A2.
proj.hook(0x7ffe57f37c90,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('strlen', proj.arch),
          replace=True)

# # # malloc
proj.hook(0x7FFE57EC0DD0,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('malloc', proj.arch),
          replace=True)

# # # 3. calloc
proj.hook(0x7FFE57EBBE60,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('calloc', proj.arch),
          replace=True)

# # 4. free
proj.hook(0x7FFE57EC0A20,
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
)

proj.hook(0x07FF782F0F780,  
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
)

proj.hook(0x7ffe57861483,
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
)

# curl_mfprintf_hook_addr = proj.loader.find_symbol("curl_mfprintf").rebased_addr
# print(f"curl_mfprintf_hook_addr hook addr: {curl_mfprintf_hook_addr:#x}")
proj.hook(0x7FFE5786120D,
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
)
proj.hook(0x07FF782EE1186,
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

start_state.memory.store(0x07FF782F0DD1D, 5*b"\x90") # stackcheck vars
start_state.memory.store(0x07FF782F0DD30, 5*b"\x90") # cookie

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
                              start_addr=0x07FF782F0DAA0, # func start addr 0x14002DAA0
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x07FF782F0DAA0, # func start addr because we obfs right after func starts
                              remove_insts=remove_insts,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=True,
                              deobfuscation_end_addr=[0x07FF782F0DD10], # 
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=6,
                              themida_split_branches=True,
                              use_mem_vpc_finder=True)
