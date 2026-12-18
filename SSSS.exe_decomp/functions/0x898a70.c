// rea decompile_all
// name: FUN_00898a70
// address: 0x898a70
// body: available
// range: 0x898a70-0x898b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00898a70(int param_1,int *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_2c [2];
  ushort local_22;
  uint local_20;
  short local_1c;
  short local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_8;
  
  local_8 = *param_2;
  uVar1 = *(undefined2 *)(*(int *)(local_8 + 0x8c) + 0x4086);
  if (*(uint *)(local_8 + 0x10) <= param_3) {
    return 6;
  }
  if (param_3 == 0) {
    iVar2 = *(int *)(local_8 + 0xa4);
  }
  else {
    iVar2 = param_3 - 1;
  }
  puVar4 = (undefined4 *)(*(int *)(*(int *)(local_8 + 0x8c) + 0x38) + iVar2 * 0x24);
  puVar5 = local_2c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(uint *)(param_1 + 0x4c) = local_20 >> 0x10;
  *(uint *)(param_1 + 0x50) = local_20 & 0xffff;
  *(undefined4 *)(param_1 + 0x54) = local_10;
  FUN_00892440(param_1,local_14);
  switch(uVar1) {
  case 1:
    *(undefined1 *)(param_1 + 0x5e) = 1;
    break;
  case 2:
    *(undefined1 *)(param_1 + 0x5e) = 3;
    break;
  case 4:
    *(undefined1 *)(param_1 + 0x5e) = 4;
    break;
  case 8:
    *(undefined1 *)(param_1 + 0x5e) = 2;
    *(undefined2 *)(param_1 + 0x5c) = 0x100;
  }
  *(int *)(param_1 + 0x68) = (int)local_18;
  *(int *)(param_1 + 100) = (int)local_1c;
  *(int *)(param_1 + 0x24) = (int)local_18 << 6;
  *(uint *)(param_1 + 0x28) = (uint)local_22 << 6;
  *(undefined4 *)(param_1 + 0x48) = 0x62697473;
  *(int *)(param_1 + 0x20) = (int)local_1c << 6;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x50) << 6;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x4c) << 6;
  FUN_0088fb30(param_1 + 0x18,(uint)*(ushort *)(*(int *)(local_8 + 0x8c) + 6) << 6);
  return 0;
}

