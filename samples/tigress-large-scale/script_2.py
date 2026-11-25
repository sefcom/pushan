import angr
import json
import logging
import os
import subprocess
import sys
import time
import random
import multiprocessing

from functools import partial

from angr.state_plugins.inspect import BP, BP_AFTER, BP_BEFORE
from angr.sim_type import SimTypeFunction, SimTypeInt

import script_base

THREAD_NO = 0

def resolve_secret_function(cfg_fast_graph) -> tuple[int, int, int, int]:
    secret_func = cfg_fast_graph.functions.function(name="SECRET")
    candidate_xrefs = []
    for xref in secret_func.xrefs:
        if xref.block_addr == secret_func.addr:
            candidate_xrefs.append(xref)

    candidate_xrefs.sort(key=lambda xref: xref.ins_addr)

    xref_insn = candidate_xrefs[THREAD_NO] #choose first one
    node = cfg_fast_graph.get_any_node(xref_insn.block_addr)
    mov_insn = node.instruction_addrs[node.instruction_addrs.index(xref_insn.ins_addr) + 3]
    insn = next(x for x in node.block.disassembly.insns if x.address == mov_insn)
    return secret_func.addr, insn.operands[0].mem.disp, insn.address, node.successors[0].addr

def switch_thread(state):
    #this chooses the relevant thread and prevents the execution of the useless thread
    state.regs.ebx = THREAD_NO
    return

def create_special_symbolizer_start_state(proj: angr.Project, secret_func_addr: int, thread_switch_addr: int, rbx_addr: int = 0) -> angr.SimState:
    initial_input_state = script_base.create_special_symbolizer_start_state(proj, secret_func_addr, rbx_addr)

    initial_input_state.inspect.add_breakpoint('instruction', BP(BP_BEFORE, instruction=thread_switch_addr, action=switch_thread))
    return initial_input_state

# we have to create this here just so we can add the break point to symbolize the input
# Breakpoints
def wrapper_save_vm_vpc(rbp_offset: int):
    def save_vm_vpc(state: angr.SimState):
        print("Modifying vm_vpc...... ")
        vpc = state.solver.eval_one(state.memory.load(state.solver.eval_one(state.regs.rbp + (THREAD_NO*8) + rbp_offset),8,endness="Iend_LE"))
        state.globals['vpc'] = vpc
        state.globals['cur_vm_vpc'] = vpc
        if state.globals['cur_vm_vpc'] == 0:
            import ipdb;ipdb.set_trace()

        print(f"The value of PROGRAM COUNTER is: {state.globals.get('cur_vm_vpc')}")
        return
    return save_vm_vpc

def create_start_state(proj: angr.Project, secret_func_addr: int, vpc_addr: int, rbp_offset: int, thread_switch_addr: int, rbx_addr: int = 0) -> angr.SimState:
    start_state: angr.SimState = proj.factory.blank_state(addr=secret_func_addr, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})
    start_state.regs.rbx = rbx_addr

    script_base.annotate_and_preconstrain_sp(start_state)

    save_vm_vpc = wrapper_save_vm_vpc(rbp_offset)

    def save_vm_vpc_address(state: angr.SimState):
        # save set the breakpoint here so that rbp has the correct value set
        write_address = state.solver.eval(start_state.regs.rsp)-8+(THREAD_NO*8)+rbp_offset
        bp = BP(BP_AFTER, mem_write_address=write_address, mem_write_length=8, mem_write_address_unique=False, action=save_vm_vpc)
        state.inspect.add_breakpoint('mem_write',  bp)

    vpc_bp = BP(BP_BEFORE, instruction=vpc_addr, action=save_vm_vpc_address)
    start_state.inspect.add_breakpoint('instruction',  vpc_bp)

    thread_switch_bp = BP(BP_BEFORE, instruction=thread_switch_addr, action=switch_thread)
    start_state.inspect.add_breakpoint('instruction', thread_switch_bp)

    return start_state

# these func addreses are for decompilation
if __name__ == "__main__":
    args = script_base.get_args()
    script_base.setup_logging(args.log_output)

    proj, cfg_fast_graph = script_base.setup_angr_project(args.challenge)
    secret_func_addr, rbp_offset, vpc_addr, thread_switch_addr = resolve_secret_function(cfg_fast_graph)
    start_state = create_start_state(proj, secret_func_addr, vpc_addr, rbp_offset, thread_switch_addr)

    # we have to create this here just so we can add the break point to symbolize the input
    symbolizer_start_state = create_special_symbolizer_start_state(proj, secret_func_addr, thread_switch_addr)

    # SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
    keep_sp_changes_dae = True
    # this is the main decompiled function prototype
    decomp_main_func_prototype = SimTypeFunction([], SimTypeInt())

    # Initialize success flags
    deobfuscation_succeeded = False
    verification_succeeded = False

    if args.mode == "deobfuscation" or args.mode == "full":
        deobfuscation_start_time = time.time()
        script_base.clear_previous_result()
        try:
            script_base.run_deobfuscation(proj, 
                                          secret_func_addr, 
                                          start_state, 
                                          cfg_fast_graph, 
                                          symbolizer_start_state, 
                                          decomp_main_func_prototype,
                                          keep_sp_changes_dae=keep_sp_changes_dae,
                                          )
            # Check if last_decomp_result.c exists
            if os.path.exists("last_decomp_result.c"):
                deobfuscation_succeeded = True
                print("Deobfuscation succeeded: last_decomp_result.c exists")
            else:
                print("Deobfuscation failed: last_decomp_result.c does not exist")
        except Exception as e:
            print(f"Deobfuscation failed with error: {e}")

        deobfuscation_end_time = time.time()
        deobfuscation_time = deobfuscation_end_time - deobfuscation_start_time
        print(f"Deobfuscation completed in {deobfuscation_time:.2f} seconds")
        result_path = args.log_output / "deobfuscation_result.json"
        with open(result_path, "w") as f:
            json.dump({
                "deobfuscation_succeeded": deobfuscation_succeeded,
                "deobfuscation_time": deobfuscation_time
            }, f)

        print(f"Deobfuscation succeeded: {deobfuscation_succeeded}")

    if args.mode == "verification" or (args.mode == "full" and deobfuscation_succeeded):
        try:
            verification_attempts = []
            
            def run_verification_task(i, args, proj, secret_func_addr, start_state, symbolizer_start_state, decomp_main_func_prototype, keep_sp_changes_dae):
                print(f"Verification attempt {i+1} of 100")
                verif_round_start_time = time.time()
                input_value = random.randint(0, 2**32 - 1)  # Using random input values
                semantic_verf_state, input_addr, output_addr = script_base.create_verification_state(proj, secret_func_addr, input_value)
                _, cfg_fast_graph = script_base.setup_angr_project(args.challenge)
                verification_succeeded, output_value, hash_output = script_base.run_verification(proj, 
                                        secret_func_addr, 
                                        start_state, 
                                        cfg_fast_graph, 
                                        symbolizer_start_state,
                                        semantic_verf_state,
                                        decomp_main_func_prototype,
                                        input_addr,
                                        input_value,
                                        output_addr,
                                        keep_sp_changes_dae=keep_sp_changes_dae)
                verif_round_end_time = time.time()
                return {
                    "input": input_value, 
                    "output": output_value, 
                    "hash_output": hash_output, 
                    "verif_round_time": verif_round_end_time - verif_round_start_time, 
                    "verification_succeeded": verification_succeeded
                }
            if os.environ.get("JOB_COMPLETION_INDEX") is not None:
                num_processes = 10
            else:
                num_processes = max(1, int(multiprocessing.cpu_count() * 0.75))
 
            # Determine number of processes to use (use at most 75% of available cores)
            print(f"Running verification with {num_processes} processes")
            
            # Create a partial function with all the fixed arguments
            verification_task = partial(
                run_verification_task,
                args=args,
                proj=proj,
                secret_func_addr=secret_func_addr,
                start_state=start_state,
                symbolizer_start_state=symbolizer_start_state,
                decomp_main_func_prototype=decomp_main_func_prototype,
                keep_sp_changes_dae=keep_sp_changes_dae
            )
            
            # Run the verification tasks in parallel
            with multiprocessing.Pool(processes=num_processes) as pool:
                verification_attempts = pool.map(verification_task, range(100))
            
            # Check if all verification attempts succeeded
            all_succeeded = all(attempt["verification_succeeded"] for attempt in verification_attempts)
            if all_succeeded:
                print("All verification attempts succeeded: Output matches ground truth")
            else:
                failed_count = sum(1 for attempt in verification_attempts if not attempt["verification_succeeded"])
                print(f"Verification failed: {failed_count} out of 100 attempts did not match ground truth")
                
        except Exception as e:
            print(f"Verification failed with error: {e}")
        verification_time = sum(attempt["verif_round_time"] for attempt in verification_attempts)
        print(f"Verification completed in {verification_time:.2f} seconds")

        result_path = args.log_output / "verification_result.json"
        with open(result_path, "w") as f:
            json.dump({
                "verification_succeeded": all_succeeded,
                "verification_time": verification_time,
                "verification_attempts": verification_attempts
            }, f, indent=2)

        verification_succeeded = all_succeeded
        print(f"Verification succeeded: {verification_succeeded}")