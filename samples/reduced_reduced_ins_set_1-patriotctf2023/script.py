import angr
import claripy
import os
import time
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypePointer, SimTypeLong, SimTypeTop
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine

import logging
import sys
logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"

l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
l1.setLevel(logging.DEBUG)
l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
l2.setLevel(logging.DEBUG)
# l3 = logging.getLogger('angr.analyses.symbolizer')
# l3.setLevel(logging.DEBUG)


proj = angr.Project("./vm", auto_load_libs=False, engine=InputConcretizeEngine)
proj.ctf_vpc_require_deobfuscation_start = True
proj.ctf_vpc_fd_read_pos_mode = "simfile_cursor"
proj.ctf_vpc_fd_read_pos_preserve_block_entry_vpc = True
proj.ctf_vpc_fd_read_pos_namespace_addrs = {0x401292}
proj.ctf_vpc_fd_read_pos_namespace_modulus = 4
proj.ctf_vpc_fd_read_pos_namespace_stride = 0x10000
proj.ctf_vpc_fd_read_pos_initial_requires_namespace = True
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.entry_state(addr=0x4015ca, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS},
                                       concrete_fs=True,chroot="./", args=["./vm", "./password_checker.smol"])
semantic_verf_state = proj.factory.entry_state(addr=0x4015ca, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename), args=["./vm", "password_checker.smol"])


def create_special_symbolizer_start_state():
    initial_input_state = proj.factory.entry_state(addr=0x4015ca, mode="fastpath",
                                                               add_options={'REPLACEMENT_SOLVER', 'DO_CCALLS',
                                                                            'SYMBOL_FILL_UNCONSTRAINED_REGISTERS',
                                                                            'SYMBOL_FILL_UNCONSTRAINED_MEMORY',
                                                                            'TOP_LIST_REGISTERS_SYMBOLIZER',
                                                                            'TOP_LIST_MEMORY_SYMBOLIZER'},
                                                               concrete_fs=True,chroot="./", args=["./vm", "./password_checker.smol"])  # 'REPLACEMENT_SOLVER' removed to test the spped without replacements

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

    return initial_input_state

# we have to create this here just so we can add the break point to symbolize the input
symbolizer_start_state = create_special_symbolizer_start_state()

start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

start_state.globals['skip_bt_insts'] = True

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)


annotate_and_preconstrain_sp(start_state)

def stop_analysis(state):
    state.globals['stop_analysis'] = True

semantic_verf_hooks = []
remove_insts = []

prev_unroll_vm_addrs = None#[(0x400896, [0x400a5a], 'rbx')]

# SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
keep_sp_changes_dae = True

# these func addreses are for decompilation
# function start and end addr pairs
decomp_function_addresses = {}
decomp_function_prototypes = {}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

def save_vm_vpc_from_fd(state):
    if state.inspect.simprocedure_name in ["read", "lseek"]:
        # Save the vm program counter to state and use it in _pre_job_handling
        print("Modifying vm_vpc...... ")

        try:
            state.globals['cur_vm_vpc'] = state.solver.eval_one(state.posix.fd[3].read_pos)
        except:
            print("Looks like the program counter has more than one value possible?!")


        print("The value of PROGRAM COUNTER is: " + str(hex(state.globals.get('cur_vm_vpc'))))
    return

def activate_vsp(state):
    state.inspect.add_breakpoint('simprocedure', BP(BP_AFTER, action=save_vm_vpc_from_fd))

# Manual VPC tracking kept for comparison; replaced by the generic fd read_pos CTF finder above.
# start_state.inspect.add_breakpoint('instruction', BP(BP_AFTER, instruction=0x401777, action=activate_vsp))


def unroll_decode_loop(state):
    state.globals['cur_vm_vpc'] = state.solver.eval_one(state.posix.fd[3].read_pos) + 0x10000

# start_state.inspect.add_breakpoint('instruction', BP(BP_BEFORE, instruction=0x401292, action=unroll_decode_loop))

proj.hook(0x401110, angr.SIM_PROCEDURES["linux_kernel"]["lseek"]())

# start_state.mem[start_state.mem[0x601098].uint64_t.resolved + 0x111 + i].byte = annotate_with_new_replacements(state, state.mem[state.mem[0x601098].uint64_t.resolved + 0x111 + i].byte.resolved, DataRegionAnnotation(1))
    # start_state.mem[start_state.mem[0x601098].uint64_t.resolved + 0x5 + i].byte = annotate_with_new_replacements(stat

decomp_start_end_node_str = [["<CFGENode main0x4015ca (NoneNone0x0 0x0 None0x4015ca )vm-vpc:None [85]>"], [""]]
#decomp_start_end_node_str=None
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []
cfg_fast_proj = angr.Project("./vm", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=True, resolve_indirect_jumps=False)
# proj.analyses.VMDeobfuscation(123123,start_addr=0x4006C0,start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x4006c0, verification_input=flag)
proj.analyses.VMDeobfuscation(None, prev_unroll_vm_addrs=prev_unroll_vm_addrs, start_addr=0x4015ca, start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x4015ca, remove_insts=remove_insts, verification_state=semantic_verf_state, constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              deobfuscation_start_addr=0x40176c,
                              deobfuscation_end_addr=[0x40153B, 0x401514],
                              max_symbolizer_iterations=0,
                              symbolizer_start_state=symbolizer_start_state,
                              use_ctf_vpc_finder=True,
                              remove_dead_simprocedures=True,
                              allow_global_dead_ass_elim=True)
