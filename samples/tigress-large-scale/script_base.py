
import sys
import logging
import time
import argparse
import subprocess
from pathlib import Path

import angr
import claripy

from angr.state_plugins.inspect import BP, BP_AFTER
from angr.storage.memory_mixins import DefaultListPagesMemory


l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
l1.setLevel(logging.DEBUG)

def setup_logging(log_dir: Path):
    log_dir.mkdir(parents=True, exist_ok=True)

    timestr = time.strftime("%Y%m%d_%H%M%S")
    log_file_name = log_dir / f"{timestr}.log"

def get_args():
    parser = argparse.ArgumentParser()
    parser.add_argument("--challenge", type=Path, required=True)
    parser.add_argument("--mode", type=str, required=False, choices=["deobfuscation", "verification", "full"], default="full")
    parser.add_argument("--log-output", type=Path, required=False, default=Path("logs").resolve())
    return parser.parse_args()

def setup_angr_project(challenge_path: Path) -> tuple[angr.Project, angr.Analysis]:
    proj = angr.Project(challenge_path, auto_load_libs=False)
    # Graphviz runs out of memory drawing the large Tigress CFGs; the SVGs are debugging output only
    proj.vm_deob_draw_graphs = False
    # Verification reloads this cache; other intermediate CFG snapshots stay disabled.
    proj.vm_deob_save_verification_cfg = True
    cfg_fast_graph = proj.analyses.CFGFast(normalize=True, resolve_indirect_jumps=False)

    angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory

    return proj, cfg_fast_graph


def resolve_secret_function(cfg_fast_graph) -> tuple[int, int, int]:
    """
    Resolve the secret function and return the address of the function, the offset of the rbp to the vpc, and the address of the vpc instruction
    """
    secret_func = cfg_fast_graph.functions.function(name="SECRET")
    xref_insn = next(secret_func.xrefs)
    node = cfg_fast_graph.get_any_node(xref_insn.block_addr)
    mov_insn = node.instruction_addrs[node.instruction_addrs.index(xref_insn.ins_addr) + 1]
    insn = next(x for x in node.block.disassembly.insns if x.address == mov_insn)

    return secret_func.addr, insn.operands[0].mem.disp, insn.address

def clear_previous_result():
    """
    Success is judged by last_decomp_result.c appearing in the working directory, so a result left by an
    earlier run must not count. The paper's reference result is kept separately as paper_decomp_result.c.
    """
    Path("last_decomp_result.c").unlink(missing_ok=True)

def annotate_and_preconstrain_sp(start_state: angr.SimState):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)

def wrapper_save_vm_vpc(rbp_offset: int):
    def save_vm_vpc(state: angr.SimState):
        l1.info("Modifying vm_vpc...... ")
        vpc = state.solver.eval_one(state.memory.load(state.solver.eval_one(state.regs.rbp + rbp_offset),8,endness="Iend_LE"))
        state.globals['vpc'] = vpc
        state.globals['cur_vm_vpc'] = vpc
        if state.globals['cur_vm_vpc'] == 0:
            import ipdb;ipdb.set_trace()    
        
        l1.info("The value of PROGRAM COUNTER is: %s", state.globals.get('cur_vm_vpc'))
        return
    return save_vm_vpc


def create_start_state(proj: angr.Project, secret_func_addr: int, rbp_offset: int, rbx_addr: int = 0) -> angr.SimState:
    start_state: angr.SimState = proj.factory.blank_state(addr=secret_func_addr, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})
    start_state.regs.rbx = rbx_addr

    annotate_and_preconstrain_sp(start_state)

    mem_write_address = start_state.solver.eval(start_state.regs.rsp) - 8 + rbp_offset
    save_vm_vpc = wrapper_save_vm_vpc(rbp_offset)
    bp = BP(BP_AFTER, mem_write_address=mem_write_address, mem_write_length=proj.arch.bytes, mem_write_address_unique=False, action=save_vm_vpc)
    start_state.inspect.add_breakpoint('mem_write',  bp)
    return start_state

def create_special_symbolizer_start_state(proj: angr.Project, secret_func_addr: int, rbx_addr: int = 0) -> angr.SimState:
    initial_input_state = proj.factory.blank_state(addr=secret_func_addr, mode="fastpath",
                                                            add_options={'REPLACEMENT_SOLVER', 
                                                                         'DO_CCALLS',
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
    initial_input_state.regs.rbx = rbx_addr

    return initial_input_state

def create_verification_state(proj: angr.Project, secret_func_addr: int, value: int, rbx_addr: int = 0) -> tuple[angr.SimState, int, int]:
    semantic_verf_state = proj.factory.blank_state(addr=secret_func_addr, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS})
    #this is the address where the input is stored
    input_addr = 0x100
    output_addr = 0x5
    semantic_verf_state.regs.rdi = input_addr
    #this is the address where the output will be
    semantic_verf_state.regs.rsi = output_addr

    semantic_verf_state.memory.store(input_addr, value, 8, endness="Iend_LE")
    semantic_verf_state.regs.rbx = rbx_addr

    return semantic_verf_state, input_addr, output_addr

def run_deobfuscation(proj: angr.Project, 
                      start_addr: int, 
                      start_state: angr.SimState, 
                      cfg_fast_graph: angr.analyses.CFGFast, 
                      symbolizer_start_state: angr.SimState,
                      decomp_main_func_prototype: angr.sim_type.SimTypeFunction, 
                      remove_insts: list = None, 
                      constant_prop_func_replacements: list = None, 
                      semantic_verf_hooks: list = None, 
                      decomp_function_addresses: dict[int, int] = None, 
                      decomp_function_prototypes: dict[int, str] = None, 
                      keep_sp_changes_dae: bool = True, 
                      deobfuscation_start_addr: int = None, 
                      unroll_same_vpc_loop: bool = True, 
                      deobfuscation_end_addr: int = None, 
                      max_symbolizer_iterations: int = None,
                      start_deobfuscation_immediately: bool = False) -> tuple[angr.SimState, int, int]:

    if start_deobfuscation_immediately is False and deobfuscation_start_addr is None:
        deobfuscation_start_addr = start_addr
    
    if decomp_function_addresses is None:
        decomp_function_addresses = {}

    if decomp_function_prototypes is None:
        decomp_function_prototypes = {}
    
    if semantic_verf_hooks is None:
        semantic_verf_hooks = []
    
    if constant_prop_func_replacements is None:
        constant_prop_func_replacements = []
    
    if remove_insts is None:
        remove_insts = []

    sys.setrecursionlimit(20000)
    deobf_result = proj.analyses.VMDeobfuscation(None, 
                    prev_unroll_vm_addrs=None, 
                    start_addr=start_addr, 
                    start_state=start_state, 
                    cfg_fast_graph=cfg_fast_graph, 
                    vm_start_addr=start_addr, 
                    remove_insts=remove_insts, 
                    constant_prop_func_replacements=constant_prop_func_replacements,
                    semantic_verf_hooks=semantic_verf_hooks, 
                    decomp_function_addresses=decomp_function_addresses,
                    decomp_function_prototypes=decomp_function_prototypes,
                    decomp_main_func_prototype=decomp_main_func_prototype,
                    keep_sp_changes_dae=keep_sp_changes_dae,
                    unroll_same_vpc_loop=unroll_same_vpc_loop,
                    deobfuscation_start_addr=deobfuscation_start_addr,
                    deobfuscation_end_addr=deobfuscation_end_addr,
                    max_symbolizer_iterations=max_symbolizer_iterations,
                    allow_global_dead_ass_elim=True,
                    symbolizer_start_state=symbolizer_start_state,
                    start_deobfuscation_immediately=start_deobfuscation_immediately)

    return deobf_result


def run_verification(proj: angr.Project, 
                    start_addr: int, 
                    start_state: angr.SimState, 
                    cfg_fast_graph: angr.analyses.CFGFast, 
                    symbolizer_start_state: angr.SimState,
                    semantic_verf_state: angr.SimState,
                    decomp_main_func_prototype: angr.sim_type.SimTypeFunction, 
                    input_addr: int,
                    input_value: int,
                    output_addr: int,
                    remove_insts: list = None, 
                    constant_prop_func_replacements: list = None, 
                    semantic_verf_hooks: list = None, 
                    decomp_function_addresses: dict[int, int] = None, 
                    decomp_function_prototypes: dict[int, str] = None, 
                    unroll_same_vpc_loop: bool = True,
                    keep_sp_changes_dae: bool = True, 
                    deobfuscation_start_addr: int = None, 
                    deobfuscation_end_addr: int = None,
                    max_symbolizer_iterations: int = None,
                    ) -> bool:
    if deobfuscation_start_addr is None:
        deobfuscation_start_addr = start_addr
    
    if decomp_function_addresses is None:
        decomp_function_addresses = {}

    if decomp_function_prototypes is None:
        decomp_function_prototypes = {}
    
    if semantic_verf_hooks is None:
        semantic_verf_hooks = []
    
    if constant_prop_func_replacements is None:
        constant_prop_func_replacements = []
    
    if remove_insts is None:
        remove_insts = []

    verif_result = proj.analyses.VMDeobfuscation(None, 
                    prev_unroll_vm_addrs=None, 
                    start_addr=start_addr, 
                    start_state=start_state, 
                    cfg_fast_graph=cfg_fast_graph, 
                    vm_start_addr=start_addr, 
                    remove_insts=remove_insts, 
                    constant_prop_func_replacements=constant_prop_func_replacements,
                    semantic_verf_hooks=semantic_verf_hooks,
                    decomp_function_addresses=decomp_function_addresses,
                    decomp_function_prototypes=decomp_function_prototypes,
                    decomp_main_func_prototype=decomp_main_func_prototype,
                    keep_sp_changes_dae=keep_sp_changes_dae,
                    deobfuscation_start_addr=deobfuscation_start_addr,
                    deobfuscation_end_addr=deobfuscation_end_addr,
                    max_symbolizer_iterations=max_symbolizer_iterations,
                    symbolizer_start_state=symbolizer_start_state,
                    verification_state=semantic_verf_state,
                    unroll_same_vpc_loop=unroll_same_vpc_loop,
                    only_verification_test=True)

    output_value = verif_result.final_state.memory.load(output_addr, 8, endness="Iend_LE")
    assert output_value.concrete
    print(f"Pushan Output: {output_value.concrete_value}")
    input_value = verif_result.final_state.memory.load(input_addr, 8, endness="Iend_LE")
    hash_output = int(subprocess.check_output([str(Path(proj.filename).resolve()), str(input_value.concrete_value)], text=True).strip())
    print(f"Ground Truth Output: {hash_output}")
    print(f"Pushan Output == Ground Truth Output: {output_value.concrete_value == hash_output}")
    return output_value.concrete_value == hash_output, output_value.concrete_value, hash_output
