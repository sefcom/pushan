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

LIBPNG_MANUAL_VIP_FIXES = {
    # 0x18014ab2b uses rbp as an operand decode cursor:
    #   sub rbp, 1; movzx eax, byte ptr [rbp]; ...; sub rbp, 4; mov esi, dword ptr [rbp]
    # The generic VIP finder treats 0x180075617 -> 0x180075612 as a real VPC move.
    # For this sample, the next semantic VPC is the value being staged in rdx/r8.
    (0x18014AB2B, 0x180075617, 0x180075612): (0x180077EB7, "rdx"),

    # Direct local patch for the remaining bad graph edge:
    # 0x18010d5a8 restores the semantic VPC from the VM stack into r8/r9, but
    # the tracker keeps the stale 0x180075612 VPC and creates the 0x18015509f loop.
    (0x18010D5A8, 0x180075612, 0x180075612): (0x180077EB7, "r9"),
}

_original_find_vip = VEXMixin.find_vip


def _libpng_manual_find_vip(self):
    bbl = self.state.globals.get("cur_bbl", None)
    bbl_addr = getattr(bbl, "addr", None)
    before_vpc = self.state.globals.get("cur_vm_vpc", None)

    _original_find_vip(self)

    after_vpc = self.state.globals.get("cur_vm_vpc", None)
    fix = LIBPNG_MANUAL_VIP_FIXES.get((bbl_addr, before_vpc, after_vpc), None)
    if fix is None:
        return

    fixed_vpc, fixed_reg_name = fix
    fixed_reg = self.project.arch.registers[fixed_reg_name]
    self.state.globals["cur_vm_vpc"] = fixed_vpc
    self.state.globals["vpc"] = fixed_vpc
    self.state.globals["cur_vm_reg"] = fixed_reg
    self.state.globals["last_change_time"] = 0

    prev_candidate_vips = dict(self.state.globals.get("prev_candidate_vips", {}))
    bad_reg = self.project.arch.registers.get("rbp", None)
    if bad_reg is not None:
        prev_candidate_vips.pop(bad_reg, None)
    prev_candidate_vips[fixed_reg] = (fixed_vpc,)
    self.state.globals["prev_candidate_vips"] = prev_candidate_vips


VEXMixin.find_vip = _libpng_manual_find_vip

proj = angr.Project("./libpng16d.vmp.dll",
                    auto_load_libs=False,
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True,
                    main_opts={'base_addr':0x180000000})
proj.enable_rep_movsb_shortcut = True

# import ipdb; ipdb.set_trace()
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x018002F2F0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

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

        value = self.state.solver.Unconstrained(f"{self.display_name}_{name}", bits)
        self.state.memory.store(addr, value, endness=self.state.arch.memory_endness)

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

proj.hook(0x018002ED20,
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

proj.hook(0x018002EFB0,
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

proj.hook(0x018000237C,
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

proj.hook(0x018000186B,
          angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_malloc_base_proto,
              display_name="j_png_malloc_base"
          ),
          replace=True)

### 5.memset_0
memset_hook_addr = proj.loader.find_symbol("memset").rebased_addr
print(f"memset hook addr: {memset_hook_addr:#x}")
proj.hook(memset_hook_addr,
          angr.SIM_LIBRARIES.get('msvcrt.dll').get_stub('memset', proj.arch),
          replace=True)

### 6.memcpy_0
memcpy_hook_addr = proj.loader.find_symbol("memcpy").rebased_addr
print(f"memcpy hook addr: {memcpy_hook_addr:#x}")
proj.hook(memcpy_hook_addr,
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

proj.hook(0x018000164A,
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

proj.hook(0x01800014BA,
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

proj.hook(0x0180004C40,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=png_zstream_error_proto,
              display_name="png_zstream_error"
          ),
          replace=True)

### 10. j__RTC_CheckStackVars
rtc_check_stack_vars_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # stack frame
        SimTypePointer(SimTypeTop()),  # frame descriptor
    ],
    returnty=SimTypeBottom()
)

for rtc_check_stack_vars_addr in (0x0180001758, 0x018004CF90):
    proj.hook(rtc_check_stack_vars_addr,
              angr.SIM_PROCEDURES['stubs']['Nop'](
                  project=proj,
                  cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
                  prototype=rtc_check_stack_vars_proto,
                  display_name="_RTC_CheckStackVars"
              ),
              replace=True)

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
                                prev_unroll_vm_addrs=None,
                              start_addr=0x018002F2F0, # func start addr
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x018002F2F0, # func start addr because we obfs right after func starts
                              remove_insts=remove_insts,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=True,
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=3,
                              min_entropy_threshold=5.00,
                            #   constant_prop_level=0,
                              use_vip_finder=True)
