// rea decompile_all
// name: FUN_00bbb710
// address: 0xbbb710
// body: available
// range: 0xbbb710-0xbbb7c4 inclusive
// range: 0xbbb7d0-0xbbc197 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bbb710(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int in_ECX;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int local_94;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [4];
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *(int *)(in_ECX + 0x4c) = param_3;
  iVar18 = (int)(((int)(param_3 + 3U) >> 0x1f & 3U) + (param_3 + 3U & 0xfffffffc)) >> 2;
  uVar14 = *(uint *)(in_ECX + 0x48) & 0x3fffffff;
  local_7c = in_ECX;
  if ((int)uVar14 < iVar18) {
    iVar19 = uVar14 * 2;
    if (iVar19 <= iVar18) {
      iVar19 = iVar18;
    }
    FUN_009afb80(&local_80,&PTR_vftable_01b05524,in_ECX + 0x40,iVar19,0x30);
  }
  local_78 = param_3 >> 2;
  *(int *)(in_ECX + 0x44) = iVar18;
  local_74 = 0;
  puVar16 = param_1;
  if (3 < local_78) {
    local_80 = (local_78 - 4U >> 2) + 1;
    local_74 = local_80 * 4;
    local_94 = 0;
    while( true ) {
      uVar1 = puVar16[1];
      uVar2 = puVar16[2];
      puVar15 = (undefined4 *)((int)puVar16 + param_2);
      uVar3 = *puVar15;
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      puVar15 = (undefined4 *)((int)puVar15 + param_2);
      uVar6 = *puVar15;
      uVar7 = puVar15[1];
      uVar8 = puVar15[2];
      uVar9 = *(undefined4 *)((int)puVar15 + param_2);
      uVar10 = *(undefined4 *)((int)puVar15 + param_2 + 4);
      uVar11 = *(undefined4 *)((int)puVar15 + param_2 + 8);
      puVar15 = (undefined4 *)((int)puVar15 + param_2 * 2);
      puVar17 = (undefined4 *)(*(int *)(in_ECX + 0x40) + local_94);
      *puVar17 = *puVar16;
      puVar17[1] = uVar3;
      puVar17[2] = uVar6;
      puVar17[3] = uVar9;
      puVar17[4] = uVar1;
      puVar17[5] = uVar4;
      puVar17[6] = uVar7;
      puVar17[7] = uVar10;
      puVar17[8] = uVar2;
      puVar17[9] = uVar5;
      puVar17[10] = uVar8;
      puVar17[0xb] = uVar11;
      uVar1 = puVar15[1];
      uVar2 = puVar15[2];
      puVar16 = (undefined4 *)(*(int *)(local_7c + 0x40) + 0x30 + local_94);
      uVar3 = *(undefined4 *)((int)puVar15 + param_2);
      uVar4 = *(undefined4 *)((int)puVar15 + param_2 + 4);
      uVar5 = *(undefined4 *)((int)puVar15 + param_2 + 8);
      puVar17 = (undefined4 *)((int)puVar15 + param_2 * 2);
      uVar6 = *puVar17;
      uVar7 = puVar17[1];
      uVar8 = puVar17[2];
      uVar9 = *(undefined4 *)((int)puVar17 + param_2);
      uVar10 = *(undefined4 *)((int)puVar17 + param_2 + 4);
      uVar11 = *(undefined4 *)((int)puVar17 + param_2 + 8);
      *puVar16 = *puVar15;
      puVar16[1] = uVar3;
      puVar16[2] = uVar6;
      puVar17 = (undefined4 *)((int)puVar17 + param_2 * 2);
      puVar16[3] = uVar9;
      puVar16[4] = uVar1;
      puVar16[5] = uVar4;
      puVar16[6] = uVar7;
      puVar16[7] = uVar10;
      puVar16[8] = uVar2;
      puVar16[9] = uVar5;
      puVar16[10] = uVar8;
      puVar16[0xb] = uVar11;
      uVar1 = puVar17[1];
      uVar2 = puVar17[2];
      puVar15 = (undefined4 *)((int)puVar17 + param_2);
      puVar16 = (undefined4 *)(*(int *)(local_7c + 0x40) + 0x60 + local_94);
      uVar3 = *puVar15;
      uVar4 = puVar15[1];
      uVar5 = puVar15[2];
      puVar15 = (undefined4 *)((int)puVar15 + param_2);
      uVar6 = *puVar15;
      uVar7 = puVar15[1];
      uVar8 = puVar15[2];
      puVar15 = (undefined4 *)((int)puVar15 + param_2);
      uVar9 = *puVar15;
      uVar10 = puVar15[1];
      uVar11 = puVar15[2];
      *puVar16 = *puVar17;
      puVar16[1] = uVar3;
      puVar16[2] = uVar6;
      puVar15 = (undefined4 *)((int)puVar15 + param_2);
      puVar16[3] = uVar9;
      puVar16[4] = uVar1;
      puVar16[5] = uVar4;
      puVar16[6] = uVar7;
      puVar16[7] = uVar10;
      puVar16[8] = uVar2;
      puVar16[9] = uVar5;
      puVar16[10] = uVar8;
      puVar16[0xb] = uVar11;
      uVar1 = puVar15[1];
      uVar2 = puVar15[2];
      puVar16 = (undefined4 *)((int)puVar15 + param_2);
      uVar3 = *puVar16;
      uVar4 = puVar16[1];
      uVar5 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      uVar6 = *puVar16;
      uVar7 = puVar16[1];
      uVar8 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      uVar9 = *puVar16;
      uVar10 = puVar16[1];
      uVar11 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      puVar17 = (undefined4 *)(*(int *)(local_7c + 0x40) + local_94 + 0x90);
      *puVar17 = *puVar15;
      puVar17[1] = uVar3;
      puVar17[2] = uVar6;
      puVar17[3] = uVar9;
      puVar17[4] = uVar1;
      local_94 = local_94 + 0xc0;
      local_80 = local_80 + -1;
      puVar17[5] = uVar4;
      puVar17[6] = uVar7;
      puVar17[7] = uVar10;
      puVar17[8] = uVar2;
      puVar17[9] = uVar5;
      puVar17[10] = uVar8;
      puVar17[0xb] = uVar11;
      if (local_80 == 0) break;
      in_ECX = local_7c;
    }
    local_80 = 0;
  }
  if (local_74 < local_78) {
    local_94 = local_74 * 0x30;
    local_80 = local_78 - local_74;
    do {
      uVar1 = *puVar16;
      uVar2 = puVar16[1];
      uVar3 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      uVar4 = *puVar16;
      uVar5 = puVar16[1];
      uVar6 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      uVar7 = *puVar16;
      uVar8 = puVar16[1];
      uVar9 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      uVar10 = *puVar16;
      uVar11 = puVar16[1];
      uVar12 = puVar16[2];
      puVar16 = (undefined4 *)((int)puVar16 + param_2);
      puVar15 = (undefined4 *)(*(int *)(local_7c + 0x40) + local_94);
      *puVar15 = uVar1;
      puVar15[1] = uVar4;
      puVar15[2] = uVar7;
      puVar15[3] = uVar10;
      puVar15[4] = uVar2;
      puVar15[5] = uVar5;
      puVar15[6] = uVar8;
      puVar15[7] = uVar11;
      puVar15[8] = uVar3;
      puVar15[9] = uVar6;
      local_94 = local_94 + 0x30;
      local_80 = local_80 + -1;
      puVar15[10] = uVar9;
      puVar15[0xb] = uVar12;
    } while (local_80 != 0);
    local_80 = 0;
  }
  iVar18 = param_3 + local_78 * -4;
  if (iVar18 != 0) {
    local_80 = 0;
    if (3 < iVar18) {
      iVar19 = (iVar18 - 4U >> 2) + 1;
      local_80 = iVar19 * 4;
      puVar15 = local_48;
      do {
        puVar15[-2] = *puVar16;
        puVar15[-1] = puVar16[1];
        puVar17 = (undefined4 *)((int)puVar16 + param_2);
        *puVar15 = puVar16[2];
        puVar15[2] = *puVar17;
        puVar15[3] = puVar17[1];
        puVar16 = (undefined4 *)((int)puVar17 + param_2);
        puVar15[4] = puVar17[2];
        puVar15[6] = *puVar16;
        puVar15[7] = puVar16[1];
        puVar17 = (undefined4 *)((int)puVar16 + param_2);
        puVar15[8] = puVar16[2];
        puVar15[10] = *puVar17;
        puVar15[0xb] = puVar17[1];
        puVar16 = (undefined4 *)((int)puVar17 + param_2);
        iVar19 = iVar19 + -1;
        puVar15[0xc] = puVar17[2];
        puVar15 = puVar15 + 0x10;
      } while (iVar19 != 0);
    }
    if (local_80 < iVar18) {
      iVar19 = iVar18 - local_80;
      puVar15 = local_48 + local_80 * 4;
      do {
        puVar15[-2] = *puVar16;
        puVar15[-1] = puVar16[1];
        puVar17 = puVar16 + 2;
        puVar16 = (undefined4 *)((int)puVar16 + param_2);
        iVar19 = iVar19 + -1;
        *puVar15 = *puVar17;
        puVar15 = puVar15 + 4;
      } while (iVar19 != 0);
    }
    puVar16 = (undefined4 *)((int)puVar16 - param_2);
    if (iVar18 < 4) {
      if (3 < 4 - iVar18) {
        uVar1 = *puVar16;
        uVar2 = puVar16[1];
        uVar3 = puVar16[2];
        iVar20 = ((uint)-iVar18 >> 2) + 1;
        iVar19 = iVar18 * 4;
        iVar18 = iVar18 + iVar20 * 4;
        puVar15 = local_48 + iVar19;
        do {
          iVar20 = iVar20 + -1;
          puVar15[-2] = uVar1;
          puVar15[-1] = uVar2;
          *puVar15 = uVar3;
          puVar15[2] = uVar1;
          puVar15[3] = uVar2;
          puVar15[4] = uVar3;
          puVar15[6] = uVar1;
          puVar15[7] = uVar2;
          puVar15[8] = uVar3;
          puVar15[10] = uVar1;
          puVar15[0xb] = uVar2;
          puVar15[0xc] = uVar3;
          puVar15 = puVar15 + 0x10;
        } while (iVar20 != 0);
      }
      if (iVar18 < 4) {
        uVar1 = *puVar16;
        uVar2 = puVar16[1];
        uVar3 = puVar16[2];
        iVar19 = 4 - iVar18;
        puVar16 = local_48 + iVar18 * 4;
        while( true ) {
          iVar19 = iVar19 + -1;
          puVar16[-2] = uVar1;
          puVar16[-1] = uVar2;
          *puVar16 = uVar3;
          if (iVar19 == 0) break;
          puVar16 = puVar16 + 4;
        }
      }
    }
    puVar16 = (undefined4 *)(local_78 * 0x30 + *(int *)(local_7c + 0x40));
    *puVar16 = local_50;
    puVar16[1] = local_48[2];
    puVar16[2] = local_30;
    puVar16[3] = local_20;
    puVar16[4] = local_4c;
    puVar16[5] = local_48[3];
    puVar16[6] = local_2c;
    puVar16[7] = local_1c;
    puVar16[8] = local_48[0];
    puVar16[9] = local_38;
    puVar16[10] = local_28;
    puVar16[0xb] = local_18;
  }
  FUN_00e78160(param_1,param_3,param_2,&local_70);
  fVar13 = _DAT_01b056e0;
  *(float *)(local_7c + 0x20) = _DAT_01b056e0 * (local_60 - local_70);
  *(float *)(local_7c + 0x24) = (local_5c - local_6c) * fVar13;
  *(float *)(local_7c + 0x28) = (local_58 - local_68) * fVar13;
  *(float *)(local_7c + 0x2c) = (local_54 - local_64) * fVar13;
  fVar13 = _DAT_01b056e0;
  *(float *)(local_7c + 0x30) = _DAT_01b056e0 * (local_60 + local_70);
  *(float *)(local_7c + 0x34) = (local_5c + local_6c) * fVar13;
  *(float *)(local_7c + 0x38) = (local_58 + local_68) * fVar13;
  *(float *)(local_7c + 0x3c) = (local_54 + local_64) * fVar13;
  return;
}

