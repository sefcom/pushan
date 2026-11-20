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



proj = angr.Project("./VM", auto_load_libs=False)
proj.ctf_vpc_allow_stack_store_raw_offset = True
proj.ctf_vpc_require_deobfuscation_start = True

angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x400C88, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})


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
        state.inspect.add_breakpoint('mem_write',  BP( BP_AFTER, mem_write_address=state.solver.eval(state.regs.rbp)-20, mem_write_length=4, mem_write_address_unique=False, action=save_vm_vpc))
        state.globals['add_offset'] = 0
# vpc is at 0x7fffffffffeff2c


# Manual VPC breakpoint kept for comparison; the CTF finder should infer the stack VPC slot.
# start_state.inspect.add_breakpoint('instruction', BP( BP_BEFORE, instruction=0x400cf7, action=save_vm_vpc_address))


# This is so that we can distinguish between the two VMs, with the same bytecode
def add_data_offset(state):
    state.globals['add_offset'] = 99
    return
# add data offset for the second vm


# Manual namespace offset kept for comparison; the CTF finder should infer per-bytecode namespaces.
# start_state.inspect.add_breakpoint('instruction', BP( BP_BEFORE, instruction=0x400d03, action=add_data_offset))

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
decomp_start_end_node_str = [["<CFGENode 0x400c88 (NoneNone0x0 0x0 None0x400c88 )vm-vpc:None [21]>"], ["<CFGENode 0x400d34 (NoneNone0x0 0x0 None0x400c88 )vm-vpc:None [7]>", "CFGENode exit0x700048 ()vm-vpc:118 "]]
constant_prop_func_replacements = []


flag = claripy.BVV(b'X-MAS{VMs_ar3_c00l_aNd_1nt3resting}\n')
cfg_fast_proj = angr.Project("./VM", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=True, resolve_indirect_jumps=False)
proj.analyses.VMDeobfuscation(None, prev_unroll_vm_addrs=None, start_addr=0x400C88, start_state=start_state, cfg_fast_graph=cfg_fast_graph, vm_start_addr=0x400C88, remove_insts=remove_insts, constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              deobfuscation_start_addr=0x400cf7,
                              deobfuscation_end_addr=[0x400d0f],
                              max_symbolizer_iterations=1,
                              use_ctf_vpc_finder=True,
                              symbolizer_start_state=None)
