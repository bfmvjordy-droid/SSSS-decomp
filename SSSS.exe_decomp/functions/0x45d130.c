// rea decompile_all
// name: FUN_0045d130
// address: 0x45d130
// body: available
// range: 0x45d130-0x45d268 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d130(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = (int)*(char *)(*(int *)(param_1 + 0x7c) + 0x59) * (*(short *)(param_1 + 100) + -1) +
          (int)*(short *)(param_1 + 100);
  iVar4 = *(short *)(*(int *)(param_1 + 0x7c) + 0x9c) + 1;
  iVar5 = iVar4 * iVar2;
  iVar4 = (iVar2 * 2 + -2) * iVar4;
  if (*(int *)(unaff_EDI + 0xa6c) == 0) {
    local_c = 0;
  }
  else {
    local_c = (**(code **)(**(int **)(unaff_EDI + 0xa6c) + 0x14))(iVar5 * 0x18,0x10);
  }
  FUN_00458710(local_c,param_1);
  if (*(int *)(unaff_EDI + 0xa6c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = (**(code **)(**(int **)(unaff_EDI + 0xa6c) + 0x14))(iVar4 * 2,0x10);
  }
  FUN_0045bae0();
  if ((_DAT_026b9fcc & 1) == 0) {
    _DAT_026b9fcc = _DAT_026b9fcc | 1;
    FUN_00415ce0();
    _atexit((_func_4879 *)&LAB_01129a80);
  }
  uVar1 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 0x10) + 4);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(unaff_EDI + 0xa6c) + 0x10))(2,4);
  *puVar3 = 0x380002;
  puVar3[1] = uVar1;
  puVar3 = (undefined4 *)(**(code **)(**(int **)(unaff_EDI + 0xa6c) + 0x10))(8,4);
  puVar3[5] = iVar5;
  puVar3[2] = iVar4 + -2;
  *puVar3 = 0x220008;
  puVar3[1] = 5;
  puVar3[3] = 0;
  puVar3[4] = 0x18;
  puVar3[6] = local_8;
  puVar3[7] = local_c;
  return;
}

