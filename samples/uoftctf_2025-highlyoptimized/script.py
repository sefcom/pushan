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
# l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
# l1.setLevel(logging.DEBUG)
# l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
# l2.setLevel(logging.DEBUG)



proj = angr.Project("./highly-optimized", auto_load_libs=False)

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x4010B0, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})


def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)


annotate_and_preconstrain_sp(start_state)


def save_vm_vpc_from_reg(state):
    # Save the vm program counter to state and use it in _pre_job_handling
    print("Modifying vm_vpc...... ")

    try:
        state.globals['cur_vm_vpc'] = state.solver.eval_one(state.regs.edx)
    except:
        # import ipdb;ipdb.set_trace()
        state.solver.eval_one(state.regs.rbx)
        ### Looks like the vm execution has finished and now it back to executing the regular program
        print("Looks like the program counter has more than one value possible?!")


    print("The value of PROGRAM COUNTER is: " + str(hex(state.globals.get('cur_vm_vpc'))))
    return
# start_state.inspect.add_breakpoint('reg_write', BP( BP_AFTER, reg_write_offset=32, action=save_vm_vpc_from_reg, ))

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
decomp_start_end_node_str = [["<CFGENode 0x4010b0 (NoneNone0x0 0x0 None0x4010b0 )vm-vpc:None [64]>"], ["<CFGENode 0x40120b (NoneNone0x0 0x0 None0x4010b0 )vm-vpc:None [16]>"]]
constant_prop_func_replacements = []


cfg_fast_proj = angr.Project("./highly-optimized", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=True, resolve_indirect_jumps=False)

proj.analyses.VMDeobfuscation(None, prev_unroll_vm_addrs=None, start_addr=0x4010B0, start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x4010B0, remove_insts=remove_insts, constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              deobfuscation_start_addr=0x4010B0,
                              deobfuscation_end_addr=[0x40120B],
                              max_symbolizer_iterations=23,
                              use_ctf_vpc_finder=True,
                              symbolizer_start_state=None)
