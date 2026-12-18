// rea decompile_all
// name: FUN_00e80c20
// address: 0xe80c20
// body: available
// range: 0xe80c20-0xe80da2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e80c20(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c [3];
  
  iVar1 = in_ECX[1];
  local_10 = in_ECX;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar1) {
    iVar4 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_009afb80(&local_18,&PTR_vftable_01b05524,param_3,iVar4,4);
    if (local_18 != 0) {
      *param_1 = 1;
      return param_1;
    }
  }
  else {
    local_18 = 0;
  }
  param_3[1] = iVar1;
  iVar1 = param_2[1];
  if (iVar1 < 1) {
    *param_1 = 0;
    return param_1;
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = -0x80000000;
  if (iVar1 < 1) {
    local_14 = 0;
  }
  else {
    FUN_009afb80(&local_14,&PTR_vftable_01b0551c,local_c,iVar1,4);
    if (local_14 != 0) {
      *param_1 = 1;
      goto joined_r0x00e80d46;
    }
  }
  iVar5 = 0;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      *(int *)(local_c[0] + iVar4 * 4) = iVar5;
      iVar5 = iVar5 + *(int *)(*param_2 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar1 = *param_3;
  iVar4 = *(int *)*in_ECX;
  iVar5 = 0;
  if (0 < (int)in_ECX[1]) {
    do {
      iVar2 = *(int *)(iVar4 + iVar5 * 4);
      iVar3 = *(int *)(local_c[0] + iVar2 * 4);
      *(int *)(local_c[0] + iVar2 * 4) = iVar3 + 1;
      *(int *)(iVar1 + iVar3 * 4) = iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_10[1]);
  }
  *param_1 = 0;
joined_r0x00e80d46:
  if (-1 < local_c[2]) {
    local_c[1] = 0;
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c[0],local_c[2] * 4);
  }
  return param_1;
}

