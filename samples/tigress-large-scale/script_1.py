import time
import os
import json
import traceback
import time
import os
import json
import random
import multiprocessing
from functools import partial


import angr
from angr.state_plugins.inspect import BP, BP_AFTER, BP_BEFORE
from angr.sim_type import SimTypeFunction, SimTypeInt

import script_base

def resolve_secret_function(proj: angr.Project, cfg_fast_graph: angr.analyses.cfg.CFGFast) -> tuple[int, int, int]:
    """
    Resolve the secret function and return the address of the function, the offset of the rbp to the vpc, and the address of the vpc instruction
    """
    secret_func = cfg_fast_graph.functions.function(name="SECRET")
    xref_insn = next(secret_func.xrefs)
    node = cfg_fast_graph.get_any_node(xref_insn.block_addr)
    vpc_node: angr.block.Block = proj.factory.block(node.instruction_addrs[-1] + 6)
    found_count = 0
    for insn in vpc_node.disassembly.insns:
        if insn.mnemonic != "mov":
            continue
        
        if insn.operands[0].mem.disp == 0:
            continue

        if not insn.op_str.endswith("rax"):
            continue

        if found_count > 0:
            break
        found_count += 1
    else:
        assert False, "Could not locate VPC"

    return secret_func.addr, insn.operands[0].mem.disp, insn.address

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

if __name__ == "__main__":
    args = script_base.get_args()
    script_base.setup_logging(args.log_output)

    proj, cfg_fast_graph = script_base.setup_angr_project(args.challenge)
    secret_func_addr, rbp_offset, vpc_addr = resolve_secret_function(proj, cfg_fast_graph)
    start_state = script_base.create_start_state(proj, secret_func_addr, rbp_offset, vpc_addr)

    # we have to create this here just so we can add the break point to symbolize the input
    symbolizer_start_state = script_base.create_special_symbolizer_start_state(proj, secret_func_addr)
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
            deobf_result = script_base.run_deobfuscation(proj, 
                                          secret_func_addr, 
                                          start_state, 
                                          cfg_fast_graph, 
                                          symbolizer_start_state, 
                                          decomp_main_func_prototype,
                                          keep_sp_changes_dae=keep_sp_changes_dae,
                                          start_deobfuscation_immediately=True,
                                          )
            
            # Check if last_decomp_result.c exists
            if os.path.exists("last_decomp_result.c"):
                deobfuscation_succeeded = True
                print("Deobfuscation succeeded: last_decomp_result.c exists")
            else:
                print("Deobfuscation failed: last_decomp_result.c does not exist")
        except Exception as e:
            print(f"Deobfuscation failed with error: {e}")
            traceback.print_exc()
        deobfuscation_end_time = time.time()
        deobfuscation_time = deobfuscation_end_time - deobfuscation_start_time
        print(f"Deobfuscation completed in {deobfuscation_time:.2f} seconds")
        result_path = args.log_output / "deobfuscation_result2.json"
        with open(result_path, "w") as f:
            json.dump({
                "deobfuscation_succeeded": deobfuscation_succeeded,
                "deobfuscation_time": deobfuscation_time
            }, f)
        print(f"Deobfuscation succeeded: {deobfuscation_succeeded}")

    if args.mode == "verification" or (args.mode == "full" and deobfuscation_succeeded):
        verification_start_time = time.time()
            
        # Determine number of processes to use (use at most 75% of available cores)
        if os.environ.get("JOB_COMPLETION_INDEX") is not None:
            num_processes = 10
        else:
            num_processes = max(1, int(multiprocessing.cpu_count() * 0.75))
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
