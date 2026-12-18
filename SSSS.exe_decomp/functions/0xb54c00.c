// rea decompile_all
// name: FUN_00b54c00
// address: 0xb54c00
// body: available
// range: 0xb54c00-0xb54c6d inclusive
// range: 0xb54c70-0xb54dc8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00b54c00(float *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_2[1] == 0) {
    *param_1 = DAT_01b055e0;
    return param_1;
  }
  uVar2 = param_2[1] * 2;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x80000000;
  if (0 < (int)uVar2) {
    FUN_009afb80(&local_40,&PTR_vftable_01b05524,&local_3c,((int)uVar2 < 0) - 1 & uVar2,0x10);
  }
  local_40 = 0;
  if (0 < param_2[1]) {
    do {
      iVar3 = local_40 * 8;
      iVar1 = *(int *)(*(int *)(*param_2 + iVar3) + 8 + *(int *)(*param_2 + 4 + iVar3) * 4);
      if (local_38 == (local_34 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_3c,0x10);
      }
      puVar4 = (undefined4 *)(local_38 * 0x10 + local_3c);
      *puVar4 = *(undefined4 *)(iVar1 + 0x20);
      puVar4[1] = *(undefined4 *)(iVar1 + 0x24);
      puVar4[2] = *(undefined4 *)(iVar1 + 0x28);
      puVar4[3] = *(undefined4 *)(iVar1 + 0x2c);
      local_38 = local_38 + 1;
      iVar1 = *(int *)(*(int *)(*param_2 + iVar3) + 8 +
                      (9 >> ((char)*(undefined4 *)(*param_2 + 4 + iVar3) * '\x02' & 0x1fU) & 3U) * 4
                      );
      if (local_38 == (local_34 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_3c,0x10);
      }
      puVar4 = (undefined4 *)(local_38 * 0x10 + local_3c);
      *puVar4 = *(undefined4 *)(iVar1 + 0x20);
      puVar4[1] = *(undefined4 *)(iVar1 + 0x24);
      puVar4[2] = *(undefined4 *)(iVar1 + 0x28);
      puVar4[3] = *(undefined4 *)(iVar1 + 0x2c);
      local_40 = local_40 + 1;
      local_38 = local_38 + 1;
    } while (local_40 < param_2[1]);
  }
  FUN_00e77df0(local_3c,local_38,&local_30);
  local_38 = 0;
  *param_1 = (local_18 - local_28) + (local_1c - local_2c) + (local_20 - local_30);
  if (-1 < (int)local_34) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3c,local_34 << 4);
  }
  return param_1;
}

