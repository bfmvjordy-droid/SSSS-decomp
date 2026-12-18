// rea decompile_all
// name: FUN_00b377c0
// address: 0xb377c0
// body: available
// range: 0xb377c0-0xb3797a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b377c0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  iVar3 = param_1;
  uVar1 = *(int *)(param_1 + 0x18) * 3;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  if (0 < (int)uVar1) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,&local_c,((int)uVar1 < 0) - 1 & uVar1,0x10);
  }
  local_14 = 0;
  if (0 < *(int *)(iVar3 + 0x18)) {
    param_1 = 0;
    do {
      iVar4 = local_8;
      piVar8 = (int *)(*(int *)(iVar3 + 0x14) + param_1);
      iVar6 = local_8 + 3;
      if ((int)(local_4 & 0x3fffffff) < iVar6) {
        iVar2 = (local_4 & 0x3fffffff) * 2;
        if (iVar6 < iVar2) {
          iVar6 = iVar2;
        }
        FUN_009afb80(&local_10,&PTR_vftable_01b05524,&local_c,iVar6,0x10);
      }
      else {
        local_10 = 0;
      }
      local_8 = local_8 + 3;
      puVar5 = (undefined4 *)(*piVar8 * 0x10 + *(int *)(iVar3 + 8));
      puVar7 = (undefined4 *)(iVar4 * 0x10 + local_c);
      param_1 = param_1 + 0x10;
      *puVar7 = *puVar5;
      puVar7[1] = puVar5[1];
      puVar7[2] = puVar5[2];
      puVar7[3] = puVar5[3];
      *piVar8 = iVar4;
      puVar5 = (undefined4 *)(piVar8[1] * 0x10 + *(int *)(iVar3 + 8));
      puVar7[4] = *puVar5;
      puVar7[5] = puVar5[1];
      puVar7[6] = puVar5[2];
      puVar7[7] = puVar5[3];
      piVar8[1] = iVar4 + 1;
      puVar5 = (undefined4 *)(piVar8[2] * 0x10 + *(int *)(iVar3 + 8));
      puVar7[8] = *puVar5;
      puVar7[9] = puVar5[1];
      puVar7[10] = puVar5[2];
      puVar7[0xb] = puVar5[3];
      local_14 = local_14 + 1;
      piVar8[2] = iVar4 + 2;
    } while (local_14 < *(int *)(iVar3 + 0x18));
  }
  *(undefined4 *)(iVar3 + 0xc) = 0;
  if (-1 < *(int *)(iVar3 + 0x10)) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (*(undefined4 *)(iVar3 + 8),*(int *)(iVar3 + 0x10) << 4);
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0x80000000;
  FUN_009ca030(&PTR_vftable_01b05524,local_c,local_8);
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 4);
  }
  return;
}

