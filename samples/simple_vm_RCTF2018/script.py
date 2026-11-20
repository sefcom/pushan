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


proj = angr.Project("./vm_rel", auto_load_libs=False, engine=InputConcretizeEngine)
proj.ctf_vpc_find_mid_block = True
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x4006C0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS},
                                       concrete_fs=True,chroot="./")

semantic_verf_state = proj.factory.blank_state(addr=0x4006C0, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))


def create_special_symbolizer_start_state():
    initial_input_state = proj.factory.blank_state(addr=0x4006C0, mode="fastpath",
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

    def fill_loop_input_region(state):
        state.memory.store(3221225696 + 0x111 + 31, claripy.BVS("symb_input", 8), endness="Iend_LE")

    initial_input_state.inspect.add_breakpoint('instruction',
                                   BP(BP_BEFORE, instruction=0x400896, action=fill_loop_input_region))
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

# for i in range(32):
# bytecode_area = start_state.memory.load(0x601098, 4, endness="Iend_LE")
# import ipdb;ipdb.set_trace()
# start_state.memory.store(bytecode_area+0x111+31, claripy.BVS("symb_input", 8), endness="Iend_LE")
def save_vm_vpc_from_reg(state):
    # Save the vm program counter to state and use it in _pre_job_handling
    print("Modifying vm_vpc...... ")

    try:
        state.globals['cur_vm_vpc'] = state.solver.eval_one(state.regs.ebx)
    except:
        # import ipdb;ipdb.set_trace()
        state.solver.eval_one(state.regs.rbx)
        ### Looks like the vm execution has finished and now it back to executing the regular program
        print("Looks like the program counter has more than one value possible?!")


    print("The value of PROGRAM COUNTER is: " + str(hex(state.globals.get('cur_vm_vpc'))))
    return
# start_state.inspect.add_breakpoint('reg_write', BP( BP_AFTER, reg_write_offset=40, action=save_vm_vpc_from_reg, ))

def fill_loop_input_region(state):
    # we are manually inserting an input as symbolized because we don't yet have something to deal with loops getting user input
    # specifically only the first value in the input array is symbolized, but if the program reads the last value in the array
    # it could be a constant since it has not been set to user input as we do not run the loop n number of times
    state.memory.store(3221225696+0x111+31, claripy.BVS("symb_input", 8), endness="Iend_LE")
start_state.inspect.add_breakpoint('instruction', BP(BP_BEFORE, instruction=0x400896, action=fill_loop_input_region))


    # start_state.mem[start_state.mem[0x601098].uint64_t.resolved + 0x111 + i].byte = annotate_with_new_replacements(state, state.mem[state.mem[0x601098].uint64_t.resolved + 0x111 + i].byte.resolved, DataRegionAnnotation(1))
    # start_state.mem[start_state.mem[0x601098].uint64_t.resolved + 0x5 + i].byte = annotate_with_new_replacements(stat

decomp_start_end_node_str = [["<CFGENode 0x4006c0 (NoneNone0x0 0x0 None0x4006c0 )vm-vpc:None [21]>"], ["<CFGENode 0x40078e (NoneNone0x0 0x0 None0x4006c0 )vm-vpc:None [7]>"]]
#decomp_start_end_node_str=None
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []
cfg_fast_proj = angr.Project("./vm_rel", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=True, resolve_indirect_jumps=False)
flag = claripy.BVV(b'09a71bf084a93df7ce3def3ab1bd61f6\n')
# proj.analyses.VMDeobfuscation(123123,start_addr=0x4006C0,start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x4006c0, verification_input=flag)
proj.analyses.VMDeobfuscation(None, prev_unroll_vm_addrs=prev_unroll_vm_addrs, start_addr=0x4006C0, start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x4006C0, remove_insts=remove_insts, verification_state=semantic_verf_state, constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              deobfuscation_start_addr=0x400896,
                              deobfuscation_end_addr=[0x400a5a],
                              max_symbolizer_iterations=5,
                              use_ctf_vpc_finder=True,
                              symbolizer_start_state=symbolizer_start_state)

