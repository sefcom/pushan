import angr
import claripy
import logging
import os
from angr.state_plugins.inspect import BP, BP_BEFORE, BP_AFTER
from angr.knowledge_plugins.functions.function import Function
from angr.sim_type import SimTypeFunction, SimTypeInt, SimTypePointer, SimTypeLong, SimTypeTop
from angr.storage.memory_mixins import DefaultListPagesMemory
from angr.analyses.vm_deobfuscation.vm_deobfuscation import InputConcretizeEngine
import time
logs_dir = "./logs"
if not os.path.exists(logs_dir):
    os.makedirs(logs_dir)

timestr = time.strftime("%Y%m%d_%H%M%S")
log_file_name = logs_dir + "/" + timestr + ".log"
# l1 = logging.getLogger('angr.analyses.cfg.cfg_vm_deobfuscation')
# l1.setLevel(logging.DEBUG)
l2 = logging.getLogger('angr.analyses.vm_deobfuscation')
l2.setLevel(logging.DEBUG)
fh = logging.FileHandler(log_file_name)
fh.setLevel(logging.INFO)

formatter = logging.Formatter('%(asctime)s - %(name)s - %(levelname)s - %(message)s')
fh.setFormatter(formatter)

l2.addHandler(fh)

vsp_reg = None

proj = angr.Project("./huffman.vmp.exe", auto_load_libs=False, engine=InputConcretizeEngine)
angr.SimState._presets['default']._default_plugins['sym_memory'] = DefaultListPagesMemory
start_state = proj.factory.blank_state(addr=0x401D10, add_options={angr.sim_options.REPLACEMENT_SOLVER, angr.sim_options.DO_CCALLS})
start_state.globals['concretized_load_addr_dict'] = {}
start_state.globals['replaced_asts_str'] = {}

start_state.globals['skip_bt_insts'] = True

semantic_verf_state = proj.factory.blank_state(addr=0x401D10, add_options={angr.sim_options.DO_CCALLS, angr.sim_options.CONCRETIZE, angr.sim_options.INITIALIZE_ZERO_REGISTERS}, concrete_fs=True, chroot=os.path.dirname(proj.filename))

simfile = angr.SimFile('myconcretefile', content='hello world',has_end=True)
semantic_verf_state.fs.insert('huffman_input.txt', simfile)
assert semantic_verf_state.fs.get('huffman_input.txt') is simfile

#argv pointer
semantic_verf_state.memory.store(semantic_verf_state.regs.esp + 0xC -0x4, semantic_verf_state.regs.esp + 50,endness='Iend_LE')

#progrm file
semantic_verf_state.memory.store(semantic_verf_state.regs.esp + 50, semantic_verf_state.regs.esp + 250, endness='Iend_LE')
path = claripy.BVV("./huffman.vmp.exe\x00")
semantic_verf_state.memory.store(semantic_verf_state.regs.esp + 250, path)

#input file
semantic_verf_state.memory.store(semantic_verf_state.regs.esp+ 50+4, semantic_verf_state.regs.esp + 400,endness='Iend_LE')
path = claripy.BVV("huffman_input.txt\x00")
semantic_verf_state.memory.store(semantic_verf_state.regs.esp + 400, path)


#argc
semantic_verf_state.memory.store(semantic_verf_state.regs.esp + 0x8-0x4, claripy.BVV(2, 32), endness='Iend_LE')


# the lack of this was causing an error, this can be any value
#start_state.regs.eflags=0x246c

def annotate_and_preconstrain_sp(start_state):
    actual_stack_end = start_state.solver.eval(start_state.regs.sp)
    start_state.regs.sp = start_state.solver.BVS("precon_sp", 64)
    start_state.preconstrainer.preconstrain(actual_stack_end, start_state.regs.sp)


annotate_and_preconstrain_sp(start_state)

def stop_analysis(state):
    state.globals['stop_analysis'] = True

# add these so that it doesn't create cfgs after non-returning code
start_state.inspect.add_breakpoint('irsb', BP(BP_BEFORE, address=0x401084, action=stop_analysis))


cfg_fast_proj = angr.Project("./huffman.vmp.exe", auto_load_libs=False)
cfg_fast_graph = cfg_fast_proj.analyses.CFGFast(normalize=False, resolve_indirect_jumps=False)

remove_insts = [0x4462F1]#0x140188DA6, 0x14017925B] # removing these insts causing a problem with correctly executing the program
# proj.hook(0x140001762, angr.SIM_PROCEDURES['libc']['scanf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('scanf', proj.arch).prototype))
# proj.hook(0x1400027B1, angr.SIM_PROCEDURES['libc']['printf'](cc=angr.calling_conventions.SimCCMicrosoftAMD64(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype))

# scanf_func = Function(proj.kb.functions, 0x140001762, 'scanf', None, is_simprocedure=True, returning=True)
# printf_func = Function(proj.kb.functions, 0x1400027B1, 'printf', None, is_simprocedure=True, returning=True)
# add the simprocedure to functions so that RDA will deal with with by passing it to the ClibHandler
# proj.kb.functions[0x140001762] = scanf_func
# proj.kb.functions[0x1400027B1] = printf_func

# class myabs(angr.SimProcedure):
#     # pylint: disable=arguments-differ
#     def run(self, num):
#         import ipdb;ipdb.set_trace()
#         mask = num >> (proj.arch.sizeof["int"] - 1)
#         res = ((num + mask) ^ mask)
#         return res
#
#
proj.hook(0x401040, angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=proj.factory._default_cc (start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype, display_name="printf"))


class myabs(angr.SimProcedure):
    # pylint: disable=arguments-differ
    def run(self, num):
        mask = num >> (proj.arch.sizeof["int"] - 1)
        res = ((num + mask) ^ mask)
        return res

semantic_verf_hooks = [('memset', angr.SIM_PROCEDURES['libc']['memset'](cc=proj.factory._default_cc (start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('memset', proj.arch).prototype)),
                            ('memcpy', angr.SIM_PROCEDURES['libc']['memcpy'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('memcpy', proj.arch).prototype)),
                           ('free', angr.SIM_PROCEDURES['libc']['free'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('free', proj.arch).prototype)),
                           ('realloc', angr.SIM_PROCEDURES['libc']['realloc'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('realloc', proj.arch).prototype)),
                           ('malloc', angr.SIM_PROCEDURES['libc']['malloc'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('malloc', proj.arch).prototype)),
                           ('fopen', angr.SIM_PROCEDURES['libc']['fopen'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('fopen', proj.arch).prototype)),
                           ('fgetc', angr.SIM_PROCEDURES['libc']['fgetc'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('fgetc', proj.arch).prototype)),
                           ('abs', myabs(cc=proj.factory._default_cc (start_state.arch), prototype="int abs(int j)")),
                            (0x401040, angr.SIM_PROCEDURES['libc']['printf'](cc=proj.factory._default_cc (start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype))]

#vm_start_addr, vm_end_addr, vip_reg, vsp_reg
#prev_unroll_vm_addrs = [(0x140188D80, [0x14018d665], 'rbp'), (0x140179240, [0x1400a9ba3, 0x140139d4e], 'r9'), (0x1400a9ba8, [0x14018a577], 'rsi'), (0x1401635da, [0x14013EA4C], 'rsi'), (0x14013EA59, [0x1400bbbb8], 'rbx'), (0x14012260C, [0x1400bbbb8], 'rbx')]
prev_unroll_vm_addrs = [(0x48E3C8, [0x418143, 0x41E86A], 'esi'), # first branch checking the condition - cmp dword ptr [eax+4], 1  (VM_1)
                        (0x41E884, [0x430c22], 'esi'), # loop branch
                        (0x418149, [0x453340], 'edi'), # loop exit branch
                        (0x44C7FC, [0x445784], 'esi'), # loop branch - after heap_remove before heap_remove (VM_2)
                        (0x409853, [0x4449A9], 'esi'), # loop exit branch - after heap_remove before heap_destroy (VM_1 again)
                        (0x43D750, [0x48166B], 'esi'), # loop branch - after second heap_remove and before heap_add (VM_2 again)
                        (0x4209E6, [0x406809], 'edi'), # loop exit branch - after heap_destroy and before malloc(VM_3)
                        (0x412930, [0x484DFF], 'edi'), # loop exit branch - after malloc before jmp (VM_4)
                        (0x477F66, [0x477F60, 0x4051E9], 'esi'), # loop branch - after heap_add and then loop back (VM_5), 0x4051E9 is the end for the branch before the second abs()
                        (0x484E04, [0x407C28, 0x474fa5], 'esi'), #`cmp [ebp+ecx*4+f], 0` to `jnz short loc_DD2207` splits here(still VM_4 change vip to esi)
                        (0x407C38, [0x450825,0x477F60], 'edi'), # probably the `jmp` in the loop back branchof `cmp [ebp+ecx*4+f]`(still VM_4 change vip to edi).... 0x477F60 is end for between the two abs
                        (0x449446, [0x41FCB4], 'esi'), # `cmp [ebp+ecx*4+f]` loop branch back to start i.e cmp [ebp+c], 256. 0x41FCB4 is in the program exit branch
                        (0x48A75F, [0x40FA2C],'edi'), # the program exit branch from cmp [ebp+c], 256, vip changes to edi after esi from above... till end of last VM
                        (0x474FB7, [0x474Fa7, 0x439825], 'ebp'), # `cmp [ebp+ecx*4+f], 0` loop exit branch to abs() -- (0x474FB7 is visited twice but no change in the vip)
                        (0x4743F4, [0x407C28, 0x41C69A],'esi'),# after abs to the `jz` and `malloc` after `cmp eax, [ebp+var_1018]` ? (VM_6) I think branch split
                        #(0x407C38, [0x477F60], 'edi'),# between the two abs, this one has been joined with above one
                        #(0x477F66, [0x4051E9], 'esi'),# before second ab()......... should I merge this with the above (0x409687, [], 'esi') probably, since VM 5 is only visited once changed the start addr to 0x477F66
                        (0x44E43B, [], 'ebp'), #after second ab() (VM_7)
                        (0x42ECB6, [0x4511ae],'ebp'),# after malloc (VM_7 but different stack val)
                        (0x4511b4, [], 'esi')] # loop back to cmp [ebp+ecx*4+f] ?

# set the calling convention correctly h
#proj.factory._default_cc = angr.calling_conventions.SimCCMicrosoftCdecl

# SKIP removing PUT(rsp) for cdcel ... all args on stack causing probs with decompiler, due to stack pointer tracker
keep_sp_changes_dae = True

# these func addreses are for decompilation
# function start and end addr pairs
decomp_function_addresses = {0x402320: ([0x40232c, 0x40234b], '_heap_remove'), 0x4024A0: ([0x4024bc], '_heap_destroy'), 0x402350: ([0x4023c0], '_heap_add'), 0x4024d0: ([0x4024ef], '_heap_create'), 0x402530: ([0x402548], 'chkstk')}
decomp_function_prototypes = {0x4024D0: SimTypeFunction([SimTypeInt(), SimTypePointer(SimTypeLong(), label="long *")], SimTypePointer(SimTypeTop(label="heap_t*"))),
                              0x402350: SimTypeFunction([SimTypePointer(SimTypeTop(), label="heap_t *"), SimTypeInt()], None),
                              0x402320: SimTypeFunction([SimTypePointer(SimTypeTop(), label="heap_t *")], SimTypeInt()),
                              0x4024a0: SimTypeFunction([SimTypePointer(SimTypeTop(), label="heap_t *")], None)}
# this is the main decompiled function prototype
decomp_main_func_prototype = SimTypeFunction([SimTypePointer(SimTypeLong(True), label="long *")], SimTypePointer(SimTypeTop()))
import time
start_time = time.time()
decomp_start_end_node_str = [["<CFGENode 0x401fc0 (0x0 0x0 None0x401d10 0x401e52 0x401fc0 )vm-vpc:None [13]>"], ["<CFGENode 0x40230e (0x0 0x0 None0x401d10 0x401e52 0x401fc0 )vm-vpc:None [4]>", "<CFGENode 0x40230e (NoneNone0x0 0x0 0x4022f7 0x40107b )vm-vpc:4278534 [4]>"]]
#decomp_start_end_node_str=None
# unhook functions and replace them with some other SimProcedure so that it doesn't fail constant propagation e.g. printf when two states get merged and the pointer becomes symbolic
constant_prop_func_replacements = []#[(0x401040, angr.SIM_PROCEDURES['libc']['printf'](cc=proj.factory._default_cc(start_state.arch), prototype=angr.SIM_LIBRARIES.get('libc.so').get('printf', proj.arch).prototype), angr.SIM_PROCEDURES['stubs']['ReturnUnconstrained'](cc=proj.factory._default_cc(start_state.arch)))]
proj.analyses.VMDeobfuscation(vsp_reg, prev_unroll_vm_addrs=prev_unroll_vm_addrs, start_addr=0x401D10,
                              start_state=start_state, cfg_fast_graph=cfg_fast_graph,
                              vm_start_addr=0x401D10, remove_insts=remove_insts,
                              verification_state=semantic_verf_state,
                              constant_prop_func_replacements=constant_prop_func_replacements,
                              semantic_verf_hooks=semantic_verf_hooks, decomp_start_end_node_str=decomp_start_end_node_str,
                              decomp_function_addresses=decomp_function_addresses,
                              decomp_function_prototypes=decomp_function_prototypes,
                              decomp_main_func_prototype=decomp_main_func_prototype,
                              keep_sp_changes_dae=keep_sp_changes_dae,
                              max_symbolizer_iterations=1, skip_call_ret=True)
print("--- %s seconds ---" % (time.time() - start_time))
