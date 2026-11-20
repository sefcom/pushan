import angr
import claripy
import logging
import time
import os
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypePointer, SimTypeLong, SimTypeTop
from angr.storage.memory_mixins import DefaultListPagesMemory
logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"
l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
l1.setLevel(logging.DEBUG)
# l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
# l2.setLevel(logging.DEBUG)



proj = angr.Project("./chal", auto_load_libs=False)
proj.ctf_vpc_require_deobfuscation_start = True
proj.ctf_vpc_stack_store_ptr_mode = "store_only"
proj.ctf_vpc_stack_store_ptr_preserve_block_entry_vpc = True
# Individual stack-store-pointer valves kept for debugging; store_only enables these internally.
# proj.ctf_vpc_stack_store_ptr_commit_on_store = True
# proj.ctf_vpc_stack_store_ptr_allow_unconfirmed_store = True
# proj.ctf_vpc_stack_store_ptr_fast_path = True
# proj.ctf_vpc_stack_store_ptr_block_fast_path = True
# proj.ctf_vpc_stack_store_ptr_allow_unconfirmed_block_fast_path = True
# proj.ctf_vpc_stack_store_ptr_store_only = True
# proj.ctf_vpc_stack_store_ptr_allow_unconfirmed_store_only = True

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x40144c, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS},
                                       concrete_fs=True, chroot="./")

with open('./program', 'rb') as f:
    prog =f.read()

bytecode_addr = 0x1000
for i in range(len(prog)):
    start_state.memory.store(bytecode_addr+i, prog[i], 1)

start_state.regs.esi = len(prog)
start_state.regs.rdi = bytecode_addr

def create_special_symbolizer_start_state():
    initial_input_state = proj.factory.blank_state(addr=0x40144c, mode="fastpath",
                                                               add_options={'REPLACEMENT_SOLVER', 'DO_CCALLS',
                                                                            'SYMBOL_FILL_UNCONSTRAINED_REGISTERS',
                                                                            'SYMBOL_FILL_UNCONSTRAINED_MEMORY',
                                                                            'TOP_LIST_REGISTERS_SYMBOLIZER',
                                                                            'TOP_LIST_MEMORY_SYMBOLIZER'},
                                                               concrete_fs=True,chroot="./")  # 'REPLACEMENT_SOLVER' removed to test the spped without replacements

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

    bytecode_addr = 0x1000
    for i in range(len(prog)):
        initial_input_state.memory.store(bytecode_addr + i, prog[i], 1)

    initial_input_state.regs.esi = len(prog)
    initial_input_state.regs.rdi = bytecode_addr
    return initial_input_state

# we have to create this here just so we can add the break point to symbolize the input
symbolizer_start_state = create_special_symbolizer_start_state()

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)


annotate_and_preconstrain_sp(start_state)


# Breakpoints
def save_vm_vpc(state):
    # Save the vm program counter to state and use it in _pre_job_handling
    print("Modifying vm_vpc...... ")
    state.globals['cur_vm_vpc'] = state.solver.eval(state.inspect.mem_write_expr) + state.globals['add_offset']
    print("The value of PROGRAM COUNTER is: " + str(state.globals.get('cur_vm_vpc')))
    return



def save_vm_vpc_address(state):
    # changing the offset to the vpc to differentiate between the two different byte code programs
    if 'visited' not in state.globals.keys():
        state.inspect.add_breakpoint('mem_write',  BP( BP_AFTER, mem_write_address=state.solver.eval(state.regs.rbp)-0x18, mem_write_length=8, mem_write_address_unique=False, action=save_vm_vpc))
        state.globals['add_offset'] = 0
# vpc is at 0x7fffffffffeff2c


# Manual VPC breakpoint kept for comparison; the CTF finder should infer the stack VPC slot.
# start_state.inspect.add_breakpoint('instruction', BP( BP_BEFORE, instruction=0x40145F, action=save_vm_vpc_address))

semantic_verf_hooks = []
remove_insts = []

prev_unroll_vm_addrs = None

# SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
keep_sp_changes_dae = True

# these func addreses are for decompilation
# function start and end addr pairs
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())
decomp_start_end_node_str = [["<CFGENode 0x40144c (NoneNone0x0 0x0 None0x40144c )vm-vpc:None [37]>"], ["<CFGENode 0x4018e4 (NoneNone0x0 0x0 None0x40144c )vm-vpc:None [2]>"]]
constant_prop_func_replacements = []


cfg_fast_proj = angr.Project("./chal", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=True, resolve_indirect_jumps=False)

proj.analyses.VMDeobfuscation(None, prev_unroll_vm_addrs=None, start_addr=0x40144c, start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x40144c, remove_insts=remove_insts, constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              deobfuscation_start_addr=0x40144c,
                              deobfuscation_end_addr=[0x4018e4],
                              max_symbolizer_iterations=1,
                              use_ctf_vpc_finder=True,
                              symbolizer_start_state=symbolizer_start_state,
                              nodes_to_prune=[0x401879, 0x401843])
# we add the nodes to prune here to remove the nodes related to checking if the stack is over or under flowing after each stack operation
# without this the CFG becomes too big and messy
# the virtual stack pointer becomes symbolic and keeps both the edge, hence we need to remove these manually
