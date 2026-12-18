// rea decompile_all
// name: FUN_004c41c0
// address: 0x4c41c0
// body: available
// range: 0x4c41c0-0x4c430f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_004c41c0(undefined4 *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f2242c;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_01a817ac;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_8 = 2;
  param_1[0xf] = 0;
  uVar3 = FUN_004c7290(uVar2);
  param_1[0xe] = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  *(undefined1 *)(param_1[0xe] + 0x14) = 1;
  *(undefined1 *)(param_1[0xe] + 0x15) = 1;
  local_8 = CONCAT31(local_8._1_3_,3);
  param_1[0x11] = 1;
  pvVar1 = (void *)param_1[1];
  if (pvVar1 != (void *)param_1[2]) {
    memmove(pvVar1,(void *)param_1[2],0);
    param_1[2] = pvVar1;
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)param_1[6]) {
    memmove(pvVar1,(void *)param_1[6],0);
    param_1[6] = pvVar1;
  }
  pvVar1 = (void *)param_1[9];
  if (pvVar1 != (void *)param_1[10]) {
    memmove(pvVar1,(void *)param_1[10],0);
    param_1[10] = pvVar1;
  }
  FUN_004c6360(*(undefined4 *)(param_1[0xe] + 4));
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  ExceptionList = local_10;
  return param_1;
}

