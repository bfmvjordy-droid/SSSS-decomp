// rea decompile_all
// name: FUN_004b1e60
// address: 0x4b1e60
// body: available
// range: 0x4b1e60-0x4b1f82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004b1e60(int *param_1,int param_2,void *param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *_Dst;
  void *_Dst_00;
  void *local_8;
  
  if (param_3 != (void *)param_4) {
    iVar1 = (param_4 - (int)param_3) * 6;
    if (*(int *)(param_2 + 0xa6c) == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x14))((iVar1 + -2) * 0x1c,4);
    }
    memcpy(local_8,(void *)(*(int *)(*param_1 + (int)param_3 * 4) + 0x20),0x70);
    uVar3 = (int)param_3 + 1;
    if (uVar3 < param_4) {
      _Dst = (void *)((int)local_8 + 0x70);
      param_3 = (void *)((int)local_8 + 0x54);
      _Dst_00 = local_8;
      do {
        memcpy(_Dst,param_3,0x1c);
        _Dst_00 = (void *)((int)_Dst_00 + 0xa8);
        memcpy(_Dst_00,(void *)(*(int *)(*param_1 + uVar3 * 4) + 0x20),0x70);
        memcpy((void *)((int)_Dst + 0x1c),_Dst_00,0x1c);
        param_3 = (void *)((int)param_3 + 0xa8);
        uVar3 = uVar3 + 1;
        _Dst = (void *)((int)_Dst + 0xa8);
      } while (uVar3 < param_4);
    }
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(6,4);
    puVar2[5] = local_8;
    *puVar2 = 0x210006;
    puVar2[1] = 5;
    puVar2[2] = iVar1 + -4;
    puVar2[3] = 0;
    puVar2[4] = 0x1c;
  }
  return;
}

