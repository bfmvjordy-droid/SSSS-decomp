// rea decompile_all
// name: FUN_00b9cf60
// address: 0xb9cf60
// body: available
// range: 0xb9cf60-0xb9d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b9cf60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  sbyte sVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *local_64 [2];
  int *local_5c;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar10 = *param_1;
  uVar8 = *(uint *)(iVar10 + 0x14 + param_1[1] * 4);
  local_54 = uVar8 & 0xfffffffc;
  local_64[0] = (int *)(param_1[1] * 2);
  uVar8 = uVar8 & 3;
  local_50 = uVar8;
  local_4c = iVar10;
  local_10 = FUN_00b9bbc0(iVar10,9 >> ((byte)local_64[0] & 0x1f) & 3);
  uVar11 = 0x12 >> ((byte)local_64[0] & 0x1f) & 3;
  local_c = FUN_00b9bbc0(iVar10,uVar11);
  local_64[0] = (int *)(uVar8 * 2);
  local_8 = FUN_00b9bbc0(local_54,9 >> (sbyte)local_64[0] & 3);
  uVar8 = 0x12 >> ((byte)local_64[0] & 0x1f) & 3;
  local_4 = FUN_00b9bbc0(local_54,uVar8);
  local_14 = *(int *)(in_ECX + 0xb0);
  local_20 = *(int *)(*(int *)(iVar10 + 8 + param_1[1] * 4) + 8) * 0x30 + local_14;
  local_1c = *(int *)(*(int *)(local_54 + 8 + local_50 * 4) + 8) * 0x30 + local_14;
  local_18 = *(int *)(*(int *)(iVar10 + 8 + uVar11 * 4) + 8) * 0x30 + local_14;
  local_14 = *(int *)(*(int *)(local_54 + 8 + uVar8 * 4) + 8) * 0x30 + local_14;
  piVar3 = (int *)FUN_00b951c0(local_64,*param_1,param_1[1]);
  iVar10 = *piVar3;
  iVar5 = piVar3[1];
  uVar8 = *(uint *)(iVar10 + 0x14 + iVar5 * 4);
  local_5c = (int *)(uVar8 & 0xfffffffc);
  FUN_00b9bc10(iVar10,iVar5,param_1);
  FUN_00b9bc10(iVar10,9 >> ((char)iVar5 * '\x02' & 0x1fU) & 3,local_c);
  FUN_00b9bc10(iVar10,0x12 >> ((char)iVar5 * '\x02' & 0x1fU) & 3,local_8);
  sVar4 = ((byte)uVar8 & 3) * '\x02';
  FUN_00b9bc10(local_5c,9 >> sVar4 & 3,local_4);
  FUN_00b9bc10(local_5c,0x12 >> sVar4 & 3,local_10);
  FUN_00b9a0b0(iVar10);
  FUN_00b9a0b0(*(uint *)(iVar10 + 0x14 + iVar5 * 4) & 0xfffffffc);
  iVar10 = local_18;
  piVar3 = (int *)(local_20 + 0xc);
  if (0 < *(int *)(local_20 + 0x10)) {
    puVar7 = (uint *)*piVar3;
    iVar5 = 0;
    do {
      if (*puVar7 == local_54) goto LAB_00b9d153;
      iVar5 = iVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar5 < *(int *)(local_20 + 0x10));
  }
  iVar5 = -1;
LAB_00b9d153:
  *(int *)(local_20 + 0x10) = *(int *)(local_20 + 0x10) + -1;
  iVar2 = (*(int *)(local_20 + 0x10) - iVar5) * 4;
  puVar6 = (undefined4 *)(*piVar3 + iVar5 * 4);
  if (0 < iVar2) {
    iVar5 = (iVar2 - 1U >> 2) + 1;
    do {
      *puVar6 = puVar6[1];
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  local_64[0] = (int *)(local_1c + 0xc);
  iVar5 = 0;
  if (0 < *(int *)(local_1c + 0x10)) {
    piVar12 = (int *)*local_64[0];
    do {
      if (*piVar12 == local_4c) goto LAB_00b9d1aa;
      iVar5 = iVar5 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar5 < *(int *)(local_1c + 0x10));
  }
  iVar5 = -1;
LAB_00b9d1aa:
  *(int *)(local_1c + 0x10) = *(int *)(local_1c + 0x10) + -1;
  iVar2 = (*(int *)(local_1c + 0x10) - iVar5) * 4;
  puVar6 = (undefined4 *)(*local_64[0] + iVar5 * 4);
  if (0 < iVar2) {
    iVar5 = (iVar2 - 1U >> 2) + 1;
    do {
      *puVar6 = puVar6[1];
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  piVar12 = (int *)(local_18 + 0xc);
  local_5c = piVar12;
  if (*(uint *)(local_18 + 0x10) == (*(uint *)(local_18 + 0x14) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar12,4);
  }
  iVar5 = local_14;
  puVar7 = (uint *)(*piVar12 + *(int *)(iVar10 + 0x10) * 4);
  if (puVar7 != (uint *)0x0) {
    *puVar7 = local_54;
  }
  piVar9 = (int *)(iVar10 + 0x10);
  *piVar9 = *piVar9 + 1;
  piVar9 = (int *)(local_14 + 0xc);
  if (*(uint *)(local_14 + 0x10) == (*(uint *)(local_14 + 0x14) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar9,4);
  }
  piVar1 = (int *)(*piVar9 + *(int *)(iVar5 + 0x10) * 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = local_4c;
  }
  piVar1 = (int *)(iVar5 + 0x10);
  *piVar1 = *piVar1 + 1;
  uVar8 = (uint)param_1 >> 8;
  param_1 = (int *)(uVar8 << 8);
  if (1 < *(int *)(local_18 + 0x10)) {
    FUN_00ba08f0(*piVar12,0,*(int *)(local_18 + 0x10) + -1,param_1);
  }
  param_1 = (int *)(uVar8 << 8);
  if (1 < *(int *)(local_14 + 0x10)) {
    FUN_00ba08f0(*piVar9,0,*(int *)(local_14 + 0x10) + -1,param_1);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x80000000;
  FUN_00b9bf70(piVar3);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x80000000;
  FUN_00b9bf70(local_5c);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  FUN_00b9bf70(&local_2c);
  iVar10 = 0;
  if (0 < local_40) {
    do {
      FUN_00b9b3e0(*(undefined4 *)
                    (*(int *)(in_ECX + 0xbc) + 0x10 +
                    *(int *)(*(int *)(local_44 + iVar10 * 4) + 0x20) * 0x30));
      FUN_00b9b3e0(*(undefined4 *)
                    (*(int *)(in_ECX + 0xbc) + 0x14 +
                    *(int *)(*(int *)(local_44 + iVar10 * 4) + 0x20) * 0x30));
      FUN_00b9b3e0(*(undefined4 *)
                    (*(int *)(in_ECX + 0xbc) + 0x18 +
                    *(int *)(*(int *)(local_44 + iVar10 * 4) + 0x20) * 0x30));
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_40);
  }
  local_40 = 0;
  if ((local_3c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_44,local_3c * 4);
  }
  local_44 = 0;
  local_3c = 0x80000000;
  local_34 = 0;
  if ((local_30 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_38,local_30 * 4);
  }
  local_30 = 0x80000000;
  local_38 = 0;
  local_28 = 0;
  if ((local_24 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 4);
  }
  return;
}

