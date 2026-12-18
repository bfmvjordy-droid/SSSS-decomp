// rea decompile_all
// name: FUN_00a31e80
// address: 0xa31e80
// body: available
// range: 0xa31e80-0xa326a8 inclusive
// range: 0xa326b0-0xa328c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00a31e80(int *param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  LPVOID pvVar8;
  uint *puVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  uint local_88;
  uint local_84;
  int *local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  undefined4 *local_58;
  uint local_54;
  uint local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar15 = param_2 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
  iVar12 = *(int *)(iVar15 + 0x20);
  local_44 = *(uint *)(iVar15 + 0x1c);
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_7c = *(int **)((int)pvVar8 + 0xc);
  local_4 = iVar12 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar8 + 8) < (int)local_4) ||
     (*(uint *)((int)pvVar8 + 0x10) < local_4 + (int)local_7c)) {
    local_7c = (int *)FUN_009bc150(local_4);
  }
  else {
    *(uint *)((int)pvVar8 + 0xc) = local_4 + (int)local_7c;
  }
  local_78 = *(uint *)(iVar15 + 0x10);
  iVar15 = *(int *)(iVar15 + 0x14);
  local_84 = 0;
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_60 = *(int *)((int)pvVar8 + 0xc);
  local_c = iVar15 * 8 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar8 + 8) < (int)local_c) ||
     (*(uint *)((int)pvVar8 + 0x10) < local_c + local_60)) {
    local_60 = FUN_009bc150(local_c);
  }
  else {
    *(uint *)((int)pvVar8 + 0xc) = local_c + local_60;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  local_18 = *(int *)((int)pvVar8 + 0xc);
  local_10 = iVar15 * 4 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar8 + 8) < (int)local_10) ||
     (*(uint *)((int)pvVar8 + 0x10) < local_10 + local_18)) {
    local_18 = FUN_009bc150(local_10);
  }
  else {
    *(uint *)((int)pvVar8 + 0xc) = local_10 + local_18;
  }
  iVar10 = 0;
  if (0 < iVar15) {
    do {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
      iVar11 = *(int *)(local_78 + iVar10 * 4) * 0x40;
      iVar16 = iVar10 + 1;
      *(int *)(iVar11 + 0x38 + iVar4) = iVar10;
      *(uint *)(iVar11 + 0x3c + iVar4) = iVar10 >> 0x1f | 0x3ff00000;
      iVar10 = iVar16;
    } while (iVar16 < iVar15);
  }
  iVar15 = 0;
  uVar17 = 0;
  if (0 < iVar12) {
    do {
      iVar10 = *(int *)(local_44 + iVar15 * 4);
      piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + iVar10 * 0x24);
      if ((piVar1[2] == param_3) || (piVar1[3] == param_3)) {
        local_7c[uVar17] = iVar10;
        uVar17 = uVar17 + 1;
      }
      *(undefined4 *)
       (local_18 + *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + 0x38 + *piVar1 * 0x40) * 4) = 0;
      iVar15 = iVar15 + 1;
      *(undefined4 *)
       (local_18 + *(int *)(piVar1[1] * 0x40 + 0x38 + *(int *)(*(int *)(in_ECX + 0x10) + 8)) * 4) =
           0;
    } while (iVar15 < iVar12);
    local_84 = uVar17;
  }
  iVar12 = 0;
  if (0 < (int)local_84) {
    do {
      piVar3 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + local_7c[iVar12] * 0x24);
      iVar15 = *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + 0x38 + *piVar3 * 0x40);
      *(int *)(local_60 + (*(int *)(local_18 + iVar15 * 4) + iVar15 * 2) * 4) = local_7c[iVar12];
      piVar1 = (int *)(local_18 + iVar15 * 4);
      *piVar1 = *piVar1 + 1;
      iVar15 = *(int *)(piVar3[1] * 0x40 + 0x38 + *(int *)(*(int *)(in_ECX + 0x10) + 8));
      *(int *)(local_60 + (*(int *)(local_18 + iVar15 * 4) + iVar15 * 2) * 4) = local_7c[iVar12];
      piVar1 = (int *)(local_18 + iVar15 * 4);
      *piVar1 = *piVar1 + 1;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)local_84);
  }
  local_88 = *local_7c;
  local_68 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_64 = local_84;
  if (local_84 != 0) {
    pvVar8 = TlsGetValue(DAT_022a13a8);
    local_68 = *(int *)((int)pvVar8 + 0xc);
    uVar17 = local_84 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
       (*(uint *)((int)pvVar8 + 0x10) < uVar17 + local_68)) {
      local_68 = FUN_009bc150(uVar17);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = uVar17 + local_68;
    }
  }
  local_78 = local_84 | 0x80000000;
  local_4c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_54 = 0;
  local_50 = 0x80000000;
  local_48 = local_84;
  local_74 = local_68;
  local_6c = local_78;
  if (local_84 != 0) {
    pvVar8 = TlsGetValue(DAT_022a13a8);
    local_4c = *(undefined4 **)((int)pvVar8 + 0xc);
    uVar17 = local_84 * 4 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
       (*(uint *)((int)pvVar8 + 0x10) < uVar17 + (int)local_4c)) {
      local_4c = (undefined4 *)FUN_009bc150(uVar17);
    }
    else {
      *(uint *)((int)pvVar8 + 0xc) = uVar17 + (int)local_4c;
    }
  }
  local_58 = local_4c;
  local_50 = local_78;
  if (0 < (int)local_84) {
    local_44 = local_84;
    do {
      piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + local_88 * 0x24);
      iVar12 = piVar1[2];
      bVar18 = iVar12 != param_3;
      if (!bVar18) {
        iVar12 = piVar1[3];
      }
      puVar9 = (uint *)(iVar12 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
      if (piVar1[4] == 0xfffffff) {
        if (puVar9[1] != param_2) {
          local_8 = *puVar9 ^ 0x10000000;
          puVar9 = &local_8;
        }
        local_5c = *puVar9;
        puVar9 = &local_5c;
      }
      else if (bVar18) {
        local_14 = piVar1[4] ^ 0x10000000;
        puVar9 = &local_14;
      }
      else {
        puVar9 = (uint *)(piVar1 + 4);
      }
      uVar17 = *puVar9;
      if (local_70 == (local_6c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_74,4);
      }
      *(uint *)(local_74 + local_70 * 4) = uVar17;
      local_70 = local_70 + 1;
      if (bVar18) {
        iVar12 = piVar1[1];
      }
      else {
        iVar12 = *piVar1;
      }
      if (local_54 == (local_50 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_58,4);
      }
      local_58[local_54] = iVar12;
      local_54 = local_54 + 1;
      piVar1 = (int *)(local_60 +
                      *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + 0x38 + iVar12 * 0x40) * 8);
      iVar12 = *piVar1;
      if (iVar12 == local_88) {
        iVar12 = piVar1[1];
      }
      local_44 = local_44 - 1;
      local_88 = iVar12;
    } while (local_44 != 0);
  }
  local_88 = local_70;
  if (*(char *)(in_ECX + 0x18) == '\0') {
    uVar5 = *local_58;
    iVar12 = 0;
    if (0 < (int)(local_84 - 1)) {
      do {
        local_58[iVar12] = local_58[iVar12 + 1];
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)(local_84 - 1));
    }
    local_58[local_84 - 1] = uVar5;
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0x80000000;
    local_1c = local_84;
    if (local_84 == 0) {
      local_20 = 0;
    }
    else {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_20 = *(int *)((int)pvVar8 + 0xc);
      uVar17 = local_84 * 4 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
         (*(uint *)((int)pvVar8 + 0x10) < uVar17 + local_20)) {
        local_20 = FUN_009bc150(uVar17);
      }
      else {
        *(uint *)((int)pvVar8 + 0xc) = uVar17 + local_20;
      }
    }
    uVar17 = local_78;
    local_24 = local_78;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x80000000;
    local_30 = local_84;
    local_2c = local_20;
    if (local_84 == 0) {
      local_34 = 0;
    }
    else {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      local_34 = *(int *)((int)pvVar8 + 0xc);
      uVar14 = local_84 * 4 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar8 + 8) < (int)uVar14) ||
         (*(uint *)((int)pvVar8 + 0x10) < uVar14 + local_34)) {
        local_34 = FUN_009bc150(uVar14);
      }
      else {
        *(uint *)((int)pvVar8 + 0xc) = uVar14 + local_34;
      }
    }
    uVar14 = local_70;
    local_38 = uVar17;
    iVar12 = 0;
    local_40 = local_34;
    if (0 < (int)local_70) {
      iVar15 = local_70 - 1;
      uVar17 = local_24;
      do {
        if (iVar12 < iVar15) {
          iVar10 = iVar12 + 1;
        }
        else {
          iVar10 = 0;
        }
        piVar1 = (int *)(local_74 + iVar10 * 4);
        if (*piVar1 != *(int *)(local_74 + iVar12 * 4)) {
          if (local_28 == (uVar17 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_2c,4);
          }
          *(int *)(local_2c + local_28 * 4) = *piVar1;
          local_28 = local_28 + 1;
          puVar2 = local_58 + iVar12;
          if (local_3c == (local_38 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_40,4);
          }
          *(undefined4 *)(local_40 + local_3c * 4) = *puVar2;
          local_3c = local_3c + 1;
          uVar17 = local_24;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar14);
    }
    uVar17 = local_30;
    iVar12 = local_34;
    iVar15 = 0;
    local_88 = local_28;
    if (0 < (int)local_28) {
      do {
        *(undefined4 *)(local_74 + iVar15 * 4) = *(undefined4 *)(local_2c + iVar15 * 4);
        local_58[iVar15] = *(undefined4 *)(local_40 + iVar15 * 4);
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)local_28);
    }
    if (local_34 == local_40) {
      local_3c = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar17 = uVar17 * 4 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
        (uVar17 + iVar12 != *(int *)((int)pvVar8 + 0xc))) ||
       (*(int *)((int)pvVar8 + 0x14) == iVar12)) {
      FUN_009bc380(iVar12,uVar17);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = iVar12;
    }
    local_3c = 0;
    if (-1 < (int)local_38) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40,local_38 * 4);
    }
    uVar17 = local_1c;
    iVar12 = local_20;
    local_40 = 0;
    local_38 = 0x80000000;
    if (local_20 == local_2c) {
      local_28 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar17 = uVar17 * 4 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
        (uVar17 + iVar12 != *(int *)((int)pvVar8 + 0xc))) ||
       (*(int *)((int)pvVar8 + 0x14) == iVar12)) {
      FUN_009bc380(iVar12,uVar17);
    }
    else {
      *(int *)((int)pvVar8 + 0xc) = iVar12;
    }
    local_28 = 0;
    if (-1 < (int)local_24) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c,local_24 * 4);
    }
  }
  puVar9 = (uint *)(param_3 * 0x20 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
  if (puVar9[1] == param_2) {
    puVar13 = puVar9;
  }
  else {
    local_5c = *puVar9 ^ 0x10000000;
    puVar13 = &local_5c;
  }
  uVar14 = puVar9[4];
  uVar6 = puVar9[5];
  local_5c = *puVar13;
  iVar12 = *(int *)(param_4 + 0x10);
  uVar17 = local_88 * 2 + 3;
  local_78 = 4;
  if (3 < uVar17) {
    local_78 = uVar17;
  }
  iVar15 = FUN_009fa280(&local_78);
  uVar7 = local_48;
  puVar2 = local_4c;
  *param_1 = iVar15;
  iVar15 = iVar15 * 4;
  iVar12 = *(int *)(iVar12 + 8);
  uVar17 = *(uint *)(iVar12 + iVar15);
  puVar9 = (uint *)(iVar12 + iVar15);
  puVar9[1] = puVar9[1] ^ (*(uint *)(iVar12 + 4 + iVar15) ^ uVar14) & 0x1fffffff;
  *puVar9 = *puVar9 ^ (uVar6 ^ uVar17) & 0x1fffffff;
  puVar9[2] = puVar9[2] ^ (puVar9[2] ^ local_5c) & 0x1fffffff;
  puVar9[local_88 * 2 + 2] = puVar9[local_88 * 2 + 2] | 0x20000000;
  if (0 < (int)local_88) {
    puVar9 = (uint *)(*(int *)(*(int *)(param_4 + 0x10) + 8) + iVar15 + 0x10);
    uVar17 = local_88;
    do {
      *puVar9 = *puVar9 | 0x1fffffff;
      puVar9 = puVar9 + 2;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  if (0 < (int)local_88) {
    puVar9 = (uint *)(*(int *)(*(int *)(param_4 + 0x10) + 8) + iVar15 + 0x10);
    iVar12 = 0;
    do {
      iVar15 = iVar12 + 1;
      puVar9[-1] = puVar9[-1] ^ (*(uint *)(local_74 + iVar12 * 4) ^ puVar9[-1]) & 0x1fffffff;
      *puVar9 = *puVar9 ^ (local_58[iVar12] ^ *puVar9) & 0x1fffffff;
      puVar9 = puVar9 + 2;
      iVar12 = iVar15;
    } while (iVar15 < (int)local_88);
  }
  if (local_4c == local_58) {
    local_54 = 0;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar17 = uVar7 * 4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar8 + 8) < (int)uVar17) ||
      (uVar17 + (int)puVar2 != *(int *)((int)pvVar8 + 0xc))) ||
     (*(undefined4 **)((int)pvVar8 + 0x14) == puVar2)) {
    FUN_009bc380(puVar2,uVar17);
  }
  else {
    *(undefined4 **)((int)pvVar8 + 0xc) = puVar2;
  }
  local_54 = 0;
  if ((local_50 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_58,local_50 * 4);
  }
  uVar17 = local_64;
  iVar12 = local_68;
  local_58 = (undefined4 *)0x0;
  local_50 = 0x80000000;
  if (local_68 == local_74) {
    local_70 = 0;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar17 = uVar17 * 4 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar8 + 8) < (int)uVar17) || (uVar17 + iVar12 != *(int *)((int)pvVar8 + 0xc))
      ) || (*(int *)((int)pvVar8 + 0x14) == iVar12)) {
    FUN_009bc380(iVar12,uVar17);
  }
  else {
    *(int *)((int)pvVar8 + 0xc) = iVar12;
  }
  local_70 = 0;
  if ((local_6c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_74,local_6c * 4);
  }
  local_74 = 0;
  local_6c = 0x80000000;
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar17 = local_10 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar8 + 8) < (int)local_10) ||
      (uVar17 + local_18 != *(int *)((int)pvVar8 + 0xc))) ||
     (*(int *)((int)pvVar8 + 0x14) == local_18)) {
    FUN_009bc380(local_18,uVar17);
  }
  else {
    *(int *)((int)pvVar8 + 0xc) = local_18;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar17 = local_c + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar8 + 8) < (int)local_c) ||
      (uVar17 + local_60 != *(int *)((int)pvVar8 + 0xc))) ||
     (*(int *)((int)pvVar8 + 0x14) == local_60)) {
    FUN_009bc380(local_60,uVar17);
  }
  else {
    *(int *)((int)pvVar8 + 0xc) = local_60;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar17 = local_4 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar8 + 8) < (int)local_4) ||
      (uVar17 + (int)local_7c != *(int *)((int)pvVar8 + 0xc))) ||
     (*(int **)((int)pvVar8 + 0x14) == local_7c)) {
    FUN_009bc380(local_7c,uVar17);
    return param_1;
  }
  *(int **)((int)pvVar8 + 0xc) = local_7c;
  return param_1;
}

