import angr
import logging
import os
import sys
import time

from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop, SimTypeChar, SimStruct, SimTypeLongLong, SimTypeBottom, SimTypeNum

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


proj = angr.Project("./libpng16d_protected_00007FFE13B30000.bin",
    main_opts={
        "backend": "blob",
        "arch": "amd64",
        "entry_point": 0x7FFE13B5F2F0,
        "base_addr": 0x7FFE13B30000, #0x07FF782EE0000
    },engine=InputConcretizeEngine, selfmodifying_code=True)

# import ipdb; ipdb.set_trace()
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x7FFE13B5F2F0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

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

png_uint_32 = SimTypeNum(32, signed=False)
png_alloc_size_t = SimTypeNum(64, signed=False)


class PngInflateReturnUnconstrained(angr.SimProcedure):
    ARGS_MISMATCH = True

    def _output_ptr_addr(self, ptr, name):
        try:
            return self.state.partial_symbolic_constraint_solver.eval_one(ptr)
        except Exception:
            return ptr

    def _store_unconstrained_output(self, ptr, bits, name):
        try:
            if self.state.partial_symbolic_constraint_solver.is_true(ptr == 0):
                return
        except Exception:
            pass

        addr = self._output_ptr_addr(ptr, name)
        try:
            if self.state.partial_symbolic_constraint_solver.is_true(addr == 0):
                return
        except Exception:
            if addr == 0:
                return

        if addr is None:
            return

        self.state.memory.store(
            addr,
            self.state.solver.Unconstrained(f"{self.display_name}_{name}", bits),
            endness=self.state.arch.memory_endness,
        )

    def run(self, png_ptr, owner, finish, input_data, input_size_ptr, output, output_size_ptr):
        # png_inflate updates these by-reference size arguments. The caller
        # branches on them later, so a plain ReturnUnconstrained hook is too weak.
        self._store_unconstrained_output(input_size_ptr, 32, "input_size")
        self._store_unconstrained_output(output_size_ptr, 64, "output_size")
        return self.state.solver.Unconstrained(f"unconstrained_ret_{self.display_name}", 32)

### FUNCTIONS ###
# 1. png_inflate_claim
png_inflate_claim_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),   # png_structrp png_ptr
        png_uint_32                       # png_uint_32 owner
    ],
    returnty=SimTypeInt()                   # returns int
)

proj.hook(0x7FFE13B5ED20,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_inflate_claim_proto,
              display_name="png_inflate_claim"
          ),
          replace=True)

# 2. png_inflate
png_inflate_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),   # png_structrp png_ptr
        png_uint_32,                      # png_uint_32 owner
        SimTypeInt(),                      # int finish
        SimTypePointer(SimTypeTop()),      # png_const_bytep input (pointer to constant data)
        SimTypePointer(png_uint_32),       # png_uint_32p input_size_ptr
        SimTypePointer(SimTypeTop()),      # png_bytep output (pointer to data)
        SimTypePointer(png_alloc_size_t)   # png_alloc_size_t *output_size_ptr
    ],
    returnty=SimTypeInt()                   # returns int
)

proj.hook(0x7FFE13B5EFB0,
          PngInflateReturnUnconstrained(
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_inflate_proto,
              display_name="png_inflate"
          ),
          replace=True)

### 3. Inflate_reset
inflateReset_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),   # z_streamp stream
    ],
    returnty=SimTypeInt()                # returns int
)

proj.hook(0x7FFE13B3237C,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=inflateReset_proto,
              display_name="inflateReset"
          ),
          replace=True)

### 4. j_png_malloc_base (png_malloc_base)
png_malloc_base_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # png_const_structrp png_ptr
        png_alloc_size_t                 # png_alloc_size_t size
    ],
    returnty=SimTypePointer(SimTypeTop())  # png_voidp (generic pointer)
)

proj.hook(0x7FFE13B3186B,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_malloc_base_proto,
              display_name="j_png_malloc_base"
          ),
          replace=True)

### 5.memset_0
# memset_hook_addr = proj.loader.find_symbol("memset").rebased_addr
# print(f"memset hook addr: {memset_hook_addr:#x}")
proj.hook(0x7ffea7b202b0,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('memset', proj.arch),
          replace=True)

### 6.memcpy_0
# memcpy_hook_addr = proj.loader.find_symbol("memcpy").rebased_addr
# print(f"memcpy hook addr: {memcpy_hook_addr:#x}")
proj.hook(0x7ffea7b21010,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('memcpy', proj.arch),
          replace=True)

### 7.png_free
png_free_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # png_const_structrp png_ptr
        SimTypePointer(SimTypeTop())        # png_voidp ptr
    ],
    returnty=SimTypeBottom()               # void function
)

proj.hook(0x7FFE13B3164A,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_free_proto,
              display_name="png_free"
          ),
          replace=True)

### 8.png_chunk_benign_error
png_chunk_benign_error_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # png_const_structrp png_ptr
        SimTypePointer(SimTypeTop())        # png_const_charp error_message
    ],
    returnty=SimTypeBottom()               # void function
)

proj.hook(0x7FFE13B314BA,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_chunk_benign_error_proto,
              display_name="png_chunk_benign_error"
          ),
          replace=True)

### 9. j_png_zstream_error
png_zstream_error_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # png_structrp png_ptr
        SimTypeInt()                      # int ret
    ],
    returnty=SimTypeBottom()              # void function
)

#FIXME: 0x018000173A update this in vmprotect as well 
proj.hook(0x7FFE13B3173A,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_zstream_error_proto,
              display_name="png_zstream_error"
          ),
          replace=True)

### 10. j__RTC_CheckStackVars 0x018002F764
start_state.memory.store(0x7FFE13B5F75D, 5*b"\x90") # stackcheck vars

#set the id, ac and d flag values to zero, so that these get eliminated
start_state.regs.d=0
start_state.regs.id=0
start_state.regs.ac=0

# start_state.memory.store(0x14002DD24, 5*b"\x90") # stackcheck vars
# start_state.memory.store(0x14002DD37, 5*b"\x90") # cookie

semantic_verf_hooks = []

start_state.globals['skip_bt_insts'] = True

# this is used in in const prop to decide if the concretized expr is pointing to the stack or not
proj.initial_sp_value = start_state.solver.eval(start_state.regs.sp)

decomp_start_end_node_str = None
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
# decomp_main_func_prototype = SimTypeFunction([], SimTypeInt()) 

decomp_main_func_prototype = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # png_structrp png_ptr
        png_uint_32,                     # png_uint_32 chunklength
        png_uint_32,                     # png_uint_32 prefix_size
        SimTypePointer(png_alloc_size_t), # png_alloc_size_t *newlength
        SimTypeInt()                      # int terminate
    ],
    returnty=SimTypeInt()                  # returns int
)

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x1400118A0, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch)))]
sys.setrecursionlimit(20000)
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64

proj.analyses.VMDeobfuscation(vsp_reg,
                              start_addr=0x7FFE13B5F2F0, # func start addr
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x7FFE13B5F2F0, # func start addr because we obfs right after func starts
                              remove_insts=remove_insts,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=True,
                              deobfuscation_end_addr=[0x7FFE13B5F750],
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=None, # update
                              themida_split_branches=True,
                              use_mem_vpc_finder=True)
