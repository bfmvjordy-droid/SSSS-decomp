// rea decompile_all
// name: FUN_00da23f0
// address: 0xda23f0
// body: available
// range: 0xda23f0-0xda278e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da23f0(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *in_ECX;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int local_5c;
  undefined1 local_58 [4];
  int local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar8 = param_1[6];
  local_54 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  if (iVar8 != 0) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_54,4);
    *(int *)(local_54 + local_50 * 4) = iVar8;
    local_50 = local_50 + 1;
    iVar6 = *(int *)(*param_1 + 0x24 + iVar8 * 0x30);
    if ((iVar6 != 0) && (local_5c = iVar8, iVar6 != 0)) {
      do {
        if (local_50 == (local_4c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_54,4);
        }
        *(int *)(local_54 + local_50 * 4) = iVar6;
        local_50 = local_50 + 1;
        if (iVar6 == 0) {
LAB_00da24fc:
          iVar9 = 0;
        }
        else {
          iVar8 = *param_1;
          iVar9 = *(int *)(iVar8 + 0x24 + iVar6 * 0x30);
          if (iVar9 == 0) {
            iVar9 = *(int *)(iVar8 + 0x20 + iVar6 * 0x30);
            while ((iVar3 = iVar9, iVar3 != local_5c &&
                   (*(int *)(iVar8 + 0x28 + iVar3 * 0x30) == iVar6))) {
              iVar9 = *(int *)(iVar8 + 0x20 + iVar3 * 0x30);
              iVar6 = iVar3;
            }
            if (iVar3 == 0) {
              iVar9 = iVar6;
            }
            else {
              iVar9 = *(int *)(iVar8 + 0x28 + iVar3 * 0x30);
            }
            if ((iVar3 == local_5c) && (iVar9 == iVar6)) goto LAB_00da24fc;
          }
        }
        iVar6 = iVar9;
      } while (iVar9 != 0);
    }
  }
  uVar4 = local_50;
  local_48 = 0;
  local_44 = 0;
  local_40 = -0x80000000;
  if (0 < (int)local_50) {
    FUN_009afb80(&local_5c,&PTR_vftable_01b05524,&local_48,((int)local_50 < 0) - 1 & local_50,4);
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0xffffffff;
  local_44 = uVar4;
  FUN_009dea80(&PTR_vftable_01b05524,local_50 + 1);
  FUN_009dde90(&PTR_vftable_01b05524,0,*(undefined4 *)(*in_ECX + 0x20 + param_2 * 0x30));
  *(int *)(*in_ECX + param_2 * 0x30) = in_ECX[3];
  in_ECX[3] = param_2;
  in_ECX[4] = in_ECX[4] + param_1[4] + -1;
  iVar8 = 0;
  if (0 < (int)local_44) {
    do {
      if (in_ECX[3] == 0) {
        FUN_00b44580(local_58,1);
      }
      iVar6 = in_ECX[3];
      in_ECX[3] = *(int *)(*in_ECX + iVar6 * 0x30);
      *(int *)(local_48 + iVar8 * 4) = iVar6;
      puVar7 = (undefined4 *)(*(int *)(local_54 + iVar8 * 4) * 0x30 + *param_1);
      local_2c = puVar7[1];
      local_28 = puVar7[2];
      local_24 = puVar7[3];
      local_20 = puVar7[4];
      local_1c = puVar7[5];
      local_18 = puVar7[6];
      local_14 = puVar7[7];
      puVar5 = (undefined4 *)(*(int *)(local_48 + iVar8 * 4) * 0x30 + *in_ECX);
      local_5c = puVar7[8];
      uVar1 = puVar7[9];
      uVar2 = puVar7[10];
      *puVar5 = *puVar7;
      puVar5[1] = local_2c;
      puVar5[2] = local_28;
      puVar5[3] = local_24;
      puVar5[4] = local_20;
      puVar5[5] = local_1c;
      puVar5[6] = local_18;
      puVar5[7] = local_14;
      puVar5[8] = local_5c;
      puVar5[10] = uVar2;
      puVar5[9] = uVar1;
      FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(local_54 + iVar8 * 4),
                   *(undefined4 *)(local_48 + iVar8 * 4));
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_44);
  }
  iVar8 = 0;
  if (0 < (int)local_44) {
    do {
      iVar9 = *(int *)(local_48 + iVar8 * 4) * 0x30 + *in_ECX;
      iVar6 = FUN_009ddf10(*(undefined4 *)(iVar9 + 0x20));
      *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(local_3c + 4 + iVar6 * 8);
      if (*(int *)(iVar9 + 0x24) != 0) {
        iVar6 = FUN_009ddf10(*(undefined4 *)(iVar9 + 0x24));
        *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(local_3c + 4 + iVar6 * 8);
        iVar6 = FUN_009ddf10(*(undefined4 *)(iVar9 + 0x28));
        *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(local_3c + 4 + iVar6 * 8);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_44);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  local_44 = 0;
  if (-1 < local_40) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_48,local_40 * 4);
  }
  local_48 = 0;
  local_40 = 0x80000000;
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_54,local_4c * 4);
  }
  return;
}

