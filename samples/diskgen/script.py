import angr
import logging
import os
import sys
import time
import claripy
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine, AndingSimSolver
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypeArray, SimTypeLong, SimTypePointer, SimTypeTop, \
    SimTypeChar, SimTypeDouble
from cle.backends.named_region import NamedRegion

from angr.sim_options import (
    TRACK_OP_ACTIONS, TRACK_MEMORY_ACTIONS, TRACK_REGISTER_ACTIONS,
    TRACK_TMP_ACTIONS, TRACK_JMP_ACTIONS, TRACK_CONSTRAINT_ACTIONS, ACTION_DEPS
)

# Setup logging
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
l3 = logging.getLogger('angr.analyses.symbolizer')
l3.setLevel(logging.DEBUG)

vsp_reg = None

# Binary configuration for diskgen dump
BASE_ADDR = 0x00007FF74DA70000
ENTRY_POINT = 0x7FF74DAEA1D8  # Deobfuscation start address
BINARY_PATH = "./diskgen_00007FF74DA70000.bin"

# Create project
proj = angr.Project(BINARY_PATH,
                    main_opts={
                        "backend": "blob",
                        "arch": "AMD64",
                        "entry_point": ENTRY_POINT,
                        "base_addr": BASE_ADDR,
                    },
                    engine=InputConcretizeEngine,
                    selfmodifying_code=True)

# Configure memory plugin
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory

# Create start state
start_state = proj.factory.blank_state(
    addr=ENTRY_POINT,
    add_options={
        angr.sim_options.REPLACEMENT_SOLVER,
        angr.sim_options.DO_CCALLS
    }
)


def create_special_symbolizer_start_state():
    """Create symbolizer start state with custom configuration"""
    initial_input_state = proj.factory.blank_state(
        addr=ENTRY_POINT,
        mode="fastpath",
        add_options={
            'REPLACEMENT_SOLVER',
            'DO_CCALLS',
            'SYMBOL_FILL_UNCONSTRAINED_REGISTERS',
            'SYMBOL_FILL_UNCONSTRAINED_MEMORY',
            'TOP_LIST_REGISTERS_SYMBOLIZER',
            'TOP_LIST_MEMORY_SYMBOLIZER'
        },
        concrete_fs=True
    )

    # Configure solver
    fast_exact = claripy.solvers.SolverCacheless(track=False, timeout=1200000)
    repl = claripy.solvers.SolverReplacement(
        actual_frontend=fast_exact,
        unsafe_replacement=True,
        auto_replace=False,
    )
    initial_input_state.register_plugin('solver', angr.state_plugins.solver.SimSolver(repl))

    fast_exact = claripy.solvers.SolverCacheless(track=False, timeout=1200000)
    repl = claripy.solvers.SolverReplacement(
        actual_frontend=fast_exact,
        unsafe_replacement=True,
        auto_replace=False,
    )
    initial_input_state.register_plugin('partial_symbolic_constraint_solver',
                                        AndingSimSolver(repl))

    if proj.arch.bits == 32:
        initial_input_state.registers.store('ss', 0)

    # Preconstrain the stack pointer (adjust this value as needed for your dump)
    actual_stack_end = initial_input_state.solver.eval(initial_input_state.regs.sp)
    initial_input_state.regs.sp = initial_input_state.solver.BVS("precon_sp", proj.arch.bits)
    initial_input_state.preconstrainer.preconstrain(actual_stack_end, initial_input_state.regs.sp)
    initial_input_state.partial_symbolic_constraint_solver.add(initial_input_state.regs.sp == actual_stack_end)

    # Initialize global state variables
    initial_input_state.globals['sp_constraint'] = initial_input_state.regs.sp == actual_stack_end
    initial_input_state.globals['sp_start_value'] = actual_stack_end
    initial_input_state.globals['concretized_load_addr_dict'] = {}
    initial_input_state.globals['replaced_asts_str'] = {}
    initial_input_state.globals['existing_mba_split_constraints'] = []
    initial_input_state.globals['mba_locs'] = {}
    initial_input_state.globals['constant_prop_level'] = 0
    initial_input_state.globals['same_sp_merged'] = False
    initial_input_state.globals['no_one_soln_cache'] = {}
    initial_input_state.globals['no_constraints_solver'] = claripy.solvers.SolverReplacement(
        claripy.Solver(timeout=500000),
        unsafe_replacement=True,
        auto_replace=False
    )

    return initial_input_state

# Custom memmove hook with correct prototype
memmove_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeTop()),  # void *dst
        SimTypePointer(SimTypeTop()),  # const void *src
        SimTypeLong(signed=False)      # size_t n
    ],
    returnty=SimTypePointer(SimTypeTop())  # returns void* (dst)
).with_arch(proj.arch)

# class MemMove(angr.SimProcedure):
#     def run(self, dst, src, n):
#         # memmove returns the destination pointer
#         return dst

proj.hook(0x7ff74da97060,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=memmove_proto,
              display_name="memmove"
          ),
          replace=True)

# Custom prng hook with correct prototype
prng_proto = SimTypeFunction(
    args=[
        SimTypePointer(SimTypeInt())  # int *a1 (pointer to PRNG state)
    ],
    returnty=SimTypeDouble()  # returns double
).with_arch(proj.arch)

# class PRNG(angr.SimProcedure):
#     def run(self, a1):
#         # Return a symbolic double value
#         return self.state.solver.BVS("prng_result", 64)

proj.hook(0x7ff74daea25c,
          angr.SIM_PROCEDURES['stubs']['Nop'](
              project=proj,
              cc=angr.calling_conventions.SimCCMicrosoftAMD64(proj.arch),
              prototype=prng_proto,
              display_name="prng"
          ),
          replace=True)

def save_vm_vpc_from_reg(state):
    # Save the vm program counter to state and use it in _pre_job_handling
    print("Modifying vm_vpc...... ")
    expr_val = state.partial_symbolic_constraint_solver.eval_upto(state.inspect.reg_write_expr, 2)
    if len(expr_val) == 1 and state.project.loader.main_object.contains_addr(expr_val[0]):
        state.globals['cur_vm_vpc'] = expr_val[0]
        state.globals['vpc'] = expr_val[0]
        # state.project.symbolic_trace_file.write(f", rsi: {hex(expr_val[0])}")
    elif len(expr_val) == 2 and state.project.loader.main_object.contains_addr(expr_val[0]) and state.project.loader.main_object.contains_addr(expr_val[1]):
        state.globals['cur_vm_vpc'] = sum(expr_val)
        state.globals['vpc'] = sum(expr_val)
    else:
        print("MORE THAN TWO VPCs!!!!")

    return
start_state.inspect.add_breakpoint('reg_write', BP( BP_AFTER, reg_write_offset=start_state.project.arch.registers["rsi"][0],
                                                    reg_write_length=start_state.project.arch.registers["rsi"][1],
                                                    action=save_vm_vpc_from_reg, ))

# Create symbolizer start state
symbolizer_start_state = create_special_symbolizer_start_state()

# Initialize basic registers for start state
start_state.regs.edx = 1

# Hook configuration (add specific hooks as needed for diskgen)
# Example hooks - adjust these based on your analysis needs:
# proj.hook(0x7FF74DA70000 + offset, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained']())

# Configuration variables
cfg_fast_graph = None
remove_insts = []
semantic_verf_state = None
semantic_verf_hooks = []
decomp_start_end_node_str = None
decomp_function_addresses = []
decomp_function_prototypes = []
byte_code_regions = []
keep_sp_changes_dae = True
constant_prop_func_replacements = []

decomp_main_func_prototype = SimTypeFunction(
    [
        SimTypePointer(SimTypeLong(signed=True)),  # __int64 state_buffer (pointer)
        SimTypeInt(signed=False)                    # unsigned int seed
    ],
    SimTypeLong(signed=True)                        # returns __int64
).with_arch(proj.arch)

# Set recursion limit
sys.setrecursionlimit(20000)

print(f"[*] Starting deobfuscation for diskgen dump")
print(f"[*] Base address: {hex(BASE_ADDR)}")
print(f"[*] Entry point: {hex(ENTRY_POINT)}")
print(f"[*] Log file: {log_file_name}")
# Development debugger stop removed for unattended artifact execution.
# Run VM deobfuscation analysis
proj.analyses.VMDeobfuscation(
    vsp_reg,
    prev_unroll_vm_addrs=None,
    start_addr=ENTRY_POINT,
    start_state=start_state,
    cfg_fast_graph=cfg_fast_graph,
    vm_start_addr=ENTRY_POINT,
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
    deobfuscation_end_addr=[],
    allow_global_dead_ass_elim=True,
    max_symbolizer_iterations=None,
    constant_prop_level=0,
    use_vip_finder=False,
    symbolizer_start_state=symbolizer_start_state,
    unroll_same_vpc_loop=True,
    min_entropy_threshold=5.00,
    byte_code_regions=byte_code_regions,
    hook_other_functions=True,
    remove_vmp_semantically_same_branch=True
)

print("[*] Deobfuscation complete!")