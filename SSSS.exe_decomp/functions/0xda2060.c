// rea decompile_all
// name: FUN_00da2060
// address: 0xda2060
// body: available
// range: 0xda2060-0xda2106 inclusive
// range: 0xda2110-0xda23e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da2060(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_68;
  undefined1 auStack_4c [4];
  int local_48;
  uint local_44;
  uint local_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  param_3[1] = 0;
  if ((param_3[2] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_3,(param_3[2] & 0x3fffffffU) * 0x30);
  }
  param_3[2] = -0x80000000;
  local_40 = 0x80000000;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[6] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  local_48 = 0;
  local_44 = 0;
  if (param_1 != 0) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_48,4);
    *(int *)(local_48 + local_44 * 4) = param_1;
    iVar9 = *(int *)(*in_ECX + 0x24 + param_1 * 0x30);
joined_r0x00da20ff:
    iVar5 = iVar9;
    local_44 = local_44 + 1;
    if (iVar5 != 0) {
      if (local_44 == (local_40 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_48,4);
      }
      *(int *)(local_48 + local_44 * 4) = iVar5;
      if (iVar5 != 0) goto code_r0x00da2147;
      goto LAB_00da2194;
    }
  }
  iStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0xffffffff;
  FUN_009dea80(&PTR_vftable_01b05524,local_44);
  iStack_68 = 0;
  if (0 < (int)local_44) {
    do {
      iVar9 = *(int *)(local_48 + iStack_68 * 4);
      if (param_3[3] == 0) {
        FUN_00b44580(auStack_4c,1);
      }
      iVar5 = param_3[3];
      param_3[3] = *(int *)(iVar5 * 0x30 + *param_3);
      iVar8 = iVar9 * 0x30;
      puVar10 = (undefined4 *)(*in_ECX + iVar8);
      iVar7 = puVar10[9];
      FUN_009dde90(&PTR_vftable_01b05524,*(undefined4 *)(local_48 + iStack_68 * 4),iVar5);
      puVar4 = (undefined4 *)(*param_3 + iVar5 * 0x30);
      uStack_28 = puVar10[2];
      uVar6 = puVar10[1];
      uStack_24 = puVar10[3];
      uStack_20 = puVar10[4];
      uStack_1c = puVar10[5];
      uStack_18 = puVar10[6];
      uStack_14 = puVar10[7];
      uVar1 = puVar10[8];
      uVar2 = puVar10[9];
      uVar3 = puVar10[10];
      *puVar4 = *puVar10;
      puVar4[1] = uVar6;
      puVar4[2] = uStack_28;
      puVar4[3] = uStack_24;
      puVar4[4] = uStack_20;
      puVar4[5] = uStack_1c;
      puVar4[6] = uStack_18;
      puVar4[7] = uStack_14;
      puVar4[8] = uVar1;
      puVar4[9] = uVar2;
      puVar4[10] = uVar3;
      param_3[4] = param_3[4] + (uint)(iVar7 == 0);
      in_ECX[4] = in_ECX[4] - (uint)(iVar7 == 0);
      if (iStack_68 == 0) {
        in_ECX[4] = in_ECX[4] + 1;
        puVar10[9] = 0;
        puVar10[10] = param_2;
        param_3[6] = iVar5;
      }
      else {
        *(int *)(iVar8 + *in_ECX) = in_ECX[3];
        in_ECX[3] = iVar9;
      }
      iStack_68 = iStack_68 + 1;
    } while (iStack_68 < (int)local_44);
  }
  iVar9 = 0;
  if (0 < (int)local_44) {
    do {
      iVar5 = FUN_009ddf10(*(undefined4 *)(local_48 + iVar9 * 4));
      iVar5 = *(int *)(iStack_3c + 4 + iVar5 * 8) * 0x30 + *param_3;
      uVar6 = FUN_009ddf50(*(undefined4 *)(iVar5 + 0x20),0);
      *(undefined4 *)(iVar5 + 0x20) = uVar6;
      if (*(int *)(iVar5 + 0x24) != 0) {
        iVar7 = FUN_009ddf10(*(undefined4 *)(iVar5 + 0x24));
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iStack_3c + 4 + iVar7 * 8);
        iVar7 = FUN_009ddf10(*(undefined4 *)(iVar5 + 0x28));
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iStack_3c + 4 + iVar7 * 8);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_44);
  }
  FUN_009de110(&PTR_vftable_01b05524);
  local_44 = 0;
  if (-1 < (int)local_40) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_48,local_40 * 4);
  }
  return;
code_r0x00da2147:
  iVar7 = *in_ECX;
  iVar9 = *(int *)(iVar7 + 0x24 + iVar5 * 0x30);
  if (iVar9 == 0) {
    iVar9 = *(int *)(iVar7 + 0x20 + iVar5 * 0x30);
    while ((iVar8 = iVar9, iVar8 != param_1 && (*(int *)(iVar7 + 0x28 + iVar8 * 0x30) == iVar5))) {
      iVar5 = iVar8;
      iVar9 = *(int *)(iVar7 + 0x20 + iVar8 * 0x30);
    }
    if (iVar8 == 0) {
      iVar9 = iVar5;
    }
    else {
      iVar9 = *(int *)(iVar7 + 0x28 + iVar8 * 0x30);
    }
    if ((iVar8 == param_1) && (iVar9 == iVar5)) {
LAB_00da2194:
      iVar9 = 0;
    }
  }
  goto joined_r0x00da20ff;
}

