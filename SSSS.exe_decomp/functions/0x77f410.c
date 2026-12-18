// rea decompile_all
// name: FUN_0077f410
// address: 0x77f410
// body: available
// range: 0x77f410-0x77f552 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0077f410(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(in_ECX + 0x8f0);
  if (local_c == 0) {
    puVar1 = (undefined4 *)(in_ECX + 0xbc);
    puVar3 = param_1;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    return param_1;
  }
  local_8 = local_c;
  if ((param_2 < 0) || (*(int *)(local_c + 4) <= param_2)) {
    FUN_0077f410(param_1,0);
    return param_1;
  }
  FUN_0077df40();
  puVar1 = (undefined4 *)FUN_00570240(param_2);
  iVar2 = *(int *)(in_ECX + 0x8ec);
  local_1c = puVar1;
  if (*(short *)((int)puVar1 + 2) < 0) {
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 4) <= param_2) {
        param_2 = 0;
      }
      local_8 = iVar2;
      puVar1 = (undefined4 *)FUN_00570240(param_2);
      local_1c = puVar1;
      if (*(short *)((int)puVar1 + 2) < 0) {
        param_2 = 4;
        local_8 = local_c;
        puVar1 = (undefined4 *)FUN_00570240(4);
        local_1c = puVar1;
      }
    }
  }
  else if ((iVar2 != 0) && (param_2 < *(int *)(iVar2 + 4))) {
    local_18 = FUN_00570240(param_2);
  }
  puVar3 = local_3c;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_20 = local_8;
  local_14 = param_2;
  if (((0x13 < param_2) && (param_2 < 0x18)) && (local_18 != 0)) {
    local_28 = *(undefined4 *)(local_18 + 0x14);
    local_10 = local_10 | 1;
    local_3c[2] = *(undefined4 *)(local_18 + 8);
    local_24 = *(undefined4 *)(local_18 + 0x18);
    local_3c[3] = *(undefined4 *)(local_18 + 0xc);
    local_2c = *(undefined4 *)(local_18 + 0x10);
  }
  puVar1 = local_3c;
  puVar3 = param_1;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

