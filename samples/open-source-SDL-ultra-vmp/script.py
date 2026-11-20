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

proj = angr.Project("./SDL3.vmp.dll",
                    auto_load_libs=False,
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True,
                    main_opts={'base_addr':0x180000000})


# import ipdb; ipdb.set_trace()
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x18003E6C0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})

start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

start_state.register_plugin('partial_symbolic_constraint_solver', angr.state_plugins.solver.SimSolver(claripy.solvers.SolverReplacement(claripy.Solver(),
                                                                                  unsafe_replacement=True,
                                                                                  auto_replace=False)))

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
# 1. 180002B5D j_SDL_SetAtomicInt_REAL
SDL_SetAtomicInt_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # SDL_AtomicInt*
        SimTypeInt()                   # int
    ],
    returnty=SimTypeInt()
)

proj.hook(0x180002B5D,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=SDL_SetAtomicInt_proto,
              display_name="SDL_SetAtomicInt"
          ),
          replace=True)

# 2. j_SDL_WaitThread_REAL

SDL_WaitThread_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # SDL_Thread*
        SimTypePointer(SimTypeInt())   # int*
    ],
    returnty=SimTypeBottom()
)

proj.hook(0x180002EAA,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=SDL_WaitThread_proto,
              display_name="SDL_WaitThread"
          ),
          replace=True)

# 3. .text:000000018003E78F                 call    qword ptr [rax+28h]
# 4. .text:000000018003E7D0                 call    qword ptr [rax+28h]

# 5.  j_SDL_DestroyProperties_REAL
SDL_DestroyProperties_proto = SimTypeFunction(
    args=[
        SimTypeInt()  # SDL_PropertiesID (likely typedef'd as int or uint32_t)
    ],
    returnty=SimTypeBottom()
)

proj.hook(0x180004ACA,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=SDL_DestroyProperties_proto,
              display_name="SDL_DestroyProperties"
          ),
          replace=True)

# 6. SDL_DestroySurface
SDL_DestroySurface_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop())  # SDL_Surface*
    ],
    returnty=SimTypeBottom()
)

proj.hook(0x180001BEF,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=SDL_DestroySurface_proto,
              display_name="SDL_DestroySurface"
          ),
          replace=True)

# 7. memset_0 # NOP?
# ipdb> start_state.memory.load(0x18003E886, 8, endness="Iend_LE")
# <BV64 0xcccccccccccccccc>

#  memset_hook_addr = proj.loader.find_symbol("memset").rebased_addr
# ipdb> print(f"memset_hook_addr hook addr: {memset_hook_addr:#x}")
# memset_hook_addr hook addr: 0x180800ac0

memset_hook_addr = proj.loader.find_symbol("memset").rebased_addr
print(f"memset_hook_addr hook addr: {memset_hook_addr:#x}")

proj.hook(
    memset_hook_addr,
    angr.SIM_LIBRARIES['msvcrt.dll'].get_stub('memset', proj.arch),
    replace=True
)

# 8. j_SDL_aligned_free_REAL
SDL_aligned_free_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeBottom())  # void*
    ],
    returnty=SimTypeBottom()
)

proj.hook(0x18000121C,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=SDL_aligned_free_proto,
              display_name="SDL_aligned_free"
          ),
          replace=True)

ReleaseFrame_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # SDL_Camera *device
        SimTypePointer(SimTypeTop())   # SDL_Surface *frame
    ],
    returnty=SimTypeBottom()  # void return type
)

start_state.regs.rcx = claripy.BVS('x', 64)
start_state.partial_symbolic_constraint_solver._solver.add_replacement(0x28+start_state.regs.rcx, 0x1234)
start_state.memory.store(0x1234, start_state.solver.BVV(0x45678, 64), endness="Iend_LE")
proj.hook(0x45678, 
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=ReleaseFrame_proto,
              display_name="ReleaseFrame"
          ),
          replace=True)

CloseDevice_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop())   # SDL_Camera *device
    ],
    returnty=SimTypeBottom()  # void return type
)

start_state.memory.store(0x1805d9b40, start_state.solver.BVV(0xdeadbeef, 64), endness="Iend_LE")
proj.hook(0xdeadbeef,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=CloseDevice_proto,
              display_name="CloseDevice"
          ),
          replace=True)
    
# 9. SDL_zeroa -> memset_0
# 10. SDL_zero -> memset_0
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


decomp_main_func_prototype =  SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop())  # SDL_Camera*
    ],
    returnty=SimTypeBottom()
)

keep_sp_changes_dae = True
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []
sys.setrecursionlimit(20000)
proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftAMD64

def create_special_symbolizer_start_state():
    initial_input_state = proj.factory.blank_state(addr=0x18003e6c0, mode="fastpath",
                                                               add_options={'REPLACEMENT_SOLVER', 'DO_CCALLS',
                                                                            'SYMBOL_FILL_UNCONSTRAINED_REGISTERS',
                                                                            'SYMBOL_FILL_UNCONSTRAINED_MEMORY',
                                                                            'TOP_LIST_REGISTERS_SYMBOLIZER',
                                                                            'TOP_LIST_MEMORY_SYMBOLIZER'})  # 'REPLACEMENT_SOLVER' removed to test the spped without replacements

    initial_input_state.register_plugin('partial_symbolic_constraint_solver',
                                        angr.state_plugins.solver.SimSolver(
                                            claripy.solvers.SolverReplacement(claripy.Solver(timeout=1200000),
                                                                              unsafe_replacement=True,
                                                                              auto_replace=False)))  # auto replace needs to be Fals otherwiseit will wrongly replace constraints that start with NOT to False

    if proj.arch.bits == 32:
        initial_input_state.registers.store('ss', 0)

    # preconstrain the stack pointer
    actual_stack_end = initial_input_state.solver.eval(initial_input_state.regs.sp)
    initial_input_state.regs.sp = initial_input_state.solver.BVS("precon_sp", proj.arch.bits)
    initial_input_state.preconstrainer.preconstrain(actual_stack_end, initial_input_state.regs.sp)

    initial_input_state.partial_symbolic_constraint_solver.add(initial_input_state.regs.sp == actual_stack_end)
    # We do not add this to replacements so that it does not replace sp in symbolizer(making it a constant), when performing the replacemnts
    # on the regs and temps to replace the symb_unconstained to state_split_cond variables (in _perform_vex_expr_Load)
    # initial_input_state.partial_symbolic_constraint_solver._solver.add_replacement(initial_input_state.regs.sp,
    #                                      actual_stack_end,
    #                                      invalidate_cache=False)
    initial_input_state.globals['sp_constraint'] = initial_input_state.regs.sp == actual_stack_end
    initial_input_state.globals['sp_start_value'] = actual_stack_end
    initial_input_state.globals['concretized_load_addr_dict'] = {}
    initial_input_state.globals['replaced_asts_str'] = {}
    initial_input_state.globals['existing_mba_split_constraints'] = []
    initial_input_state.globals['mba_locs'] = {}
    initial_input_state.globals['constant_prop_level'] = 0
    initial_input_state.globals['same_sp_merged'] = False
    initial_input_state.globals['no_one_soln_cache'] = {}
    initial_input_state.globals['no_constraints_solver'] = claripy.solvers.SolverReplacement(claripy.Solver(timeout=500000),
                                                                              unsafe_replacement=True,
                                                                              auto_replace=False)
    initial_input_state.regs.rcx = claripy.BVS('x', 64)
    initial_input_state.partial_symbolic_constraint_solver._solver.add_replacement(0x28+initial_input_state.regs.rcx, 0x1234)
    initial_input_state.memory.store(0x1234, initial_input_state.solver.BVV(0x45678, 64), endness="Iend_LE")
    initial_input_state.memory.store(0x1805d9b40, initial_input_state.solver.BVV(0xdeadbeef, 64), endness="Iend_LE")

    return initial_input_state

# we have to create this here just so we can add the break point to symbolize the input
symbolizer_start_state = create_special_symbolizer_start_state()

proj.analyses.VMDeobfuscation(vsp_reg,
                                prev_unroll_vm_addrs=None,
                              start_addr=0x18003E6C0, # func start addr
                              start_state=start_state,
                              cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x18003E6C0, # func start addr because we obfs right after func starts
                              remove_insts=remove_insts,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks,
                              decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              start_deobfuscation_immediately=True,
                              deobfuscation_end_addr=[0x18003E92B],
                              allow_global_dead_ass_elim=True,
                              max_symbolizer_iterations=2,
                              min_entropy_threshold=5.00,
                            #   constant_prop_level=0,
                              use_vip_finder=True,
                              symbolizer_start_state = symbolizer_start_state)

# start_state.regs.rcx = 0x1234
# start_state.memory.store(0x1234+0x28, start_state.solver.BVV(0x45678, 64), endness="Iend_LE")
# proj.hook(0x45678 , .... ReleaseFrame .....)

# start_state.memory.store(0x1805d9b40, start_state.solver.BVV(0xdeadbeef, 64), endness="Iend_LE")
# proj.hook(0xdeadbeef, ...... CloseDevice)
