// rea decompile_all
// name: FUN_00a30f40
// address: 0xa30f40
// body: available
// range: 0xa30f40-0xa30fbc inclusive
// range: 0xa30fc0-0xa31060 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a30f40(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar5 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  FUN_00a2ee80(param_1,param_2,&local_2c);
  iVar3 = param_3[1] + local_28;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar3) {
    iVar2 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_009afb80(&local_30,&PTR_vftable_01b05524,param_3,iVar3,0x10);
  }
  local_30 = local_28;
  if (0 < local_28) {
    do {
      puVar4 = (undefined4 *)
               (*(int *)(local_2c + iVar5 * 4) * 0x40 + *(int *)(*(int *)(in_ECX + 0x10) + 8));
      local_1c = puVar4[1];
      local_18 = puVar4[2];
      uVar1 = *puVar4;
      if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_3,0x10);
      }
      puVar4 = (undefined4 *)(param_3[1] * 0x10 + *param_3);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar1;
        puVar4[1] = local_1c;
        puVar4[2] = local_18;
        puVar4[3] = local_14;
      }
      param_3[1] = param_3[1] + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_30);
  }
  local_28 = 0;
  if (-1 < local_24) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 4);
  }
  return;
}

