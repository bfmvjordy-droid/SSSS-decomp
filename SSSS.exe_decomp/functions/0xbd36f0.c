// rea decompile_all
// name: FUN_00bd36f0
// address: 0xbd36f0
// body: available
// range: 0xbd36f0-0xbd393c inclusive
// range: 0xbd3940-0xbd3d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bd36f0(ushort *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  ushort *puVar5;
  LPVOID pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_ECX;
  undefined1 *puVar10;
  undefined2 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  ushort uVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  ushort *puStack_7c;
  int iStack_74;
  undefined4 *puStack_64;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  puVar5 = (ushort *)FUN_00bc49a0();
  pvVar6 = TlsGetValue(DAT_022a13a8);
  puStack_64 = (undefined4 *)(**(code **)(**(int **)((int)pvVar6 + 0x2c) + 4))(0x2c);
  if (puStack_64 == (undefined4 *)0x0) {
    puStack_64 = (undefined4 *)0x0;
  }
  else {
    puStack_64[1] = 0xffff0001;
    *puStack_64 = hkpStorageExtendedMeshShape::ShapeSubpartStorage::vftable;
    puStack_64[2] = 0;
    puStack_64[3] = 0;
    puStack_64[4] = 0x80000000;
    puStack_64[5] = 0;
    puStack_64[6] = 0;
    puStack_64[7] = 0x80000000;
    puStack_64[8] = 0;
    puStack_64[9] = 0;
    puStack_64[10] = 0x80000000;
  }
  piVar17 = (int *)(in_ECX + 0xfc);
  if (*(uint *)(in_ECX + 0x100) == (*(uint *)(in_ECX + 0x104) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar17,4);
  }
  *(undefined4 **)(*piVar17 + *(int *)(in_ECX + 0x100) * 4) = puStack_64;
  *(int *)(in_ECX + 0x100) = *(int *)(in_ECX + 0x100) + 1;
  iVar9 = *(int *)(*piVar17 + -4 + *(int *)(in_ECX + 0x100) * 4);
  FUN_00bc68a0(param_1);
  *puVar5 = *puVar5 ^ (*puVar5 ^ *param_1) & 6;
  puVar11 = *(undefined2 **)(param_1 + 4);
  if (puVar11 == (undefined2 *)0x0) {
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[3] = 0;
    iStack_74 = in_ECX;
    goto LAB_00bd3986;
  }
  if ((*param_1 & 6) == 2) {
    piVar17 = (int *)(iVar9 + 8);
    if (param_1[3] == 0) {
      if (*(uint *)(iVar9 + 0xc) == (*(uint *)(iVar9 + 0x10) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar17,1);
      }
      *(undefined1 *)(*(int *)(iVar9 + 0xc) + *piVar17) = *(undefined1 *)puVar11;
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + 1;
      *(int *)(puVar5 + 4) = *(int *)(iVar9 + 0xc) + -1 + *piVar17;
      puStack_7c = puVar5;
    }
    else {
      iVar15 = *(int *)(iVar9 + 0xc);
      iVar1 = *(int *)(param_1 + 0xc);
      iVar7 = iVar15 + iVar1;
      uVar12 = *(uint *)(iVar9 + 0x10) & 0x3fffffff;
      if ((int)uVar12 < iVar7) {
        iVar3 = uVar12 * 2;
        if (iVar7 < iVar3) {
          iVar7 = iVar3;
        }
        FUN_009afb80(&fStack_58,&PTR_vftable_01b05524,piVar17,iVar7,1);
      }
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + iVar1;
      iVar15 = *piVar17 + iVar15;
      iVar7 = 0;
      *(int *)(puStack_7c + 4) = iVar15;
      puVar10 = *(undefined1 **)(param_1 + 4);
      if (0 < iVar1) {
        do {
          *(undefined1 *)(iVar7 + iVar15) = *puVar10;
          iVar7 = iVar7 + 1;
          puVar10 = puVar10 + param_1[3];
        } while (iVar7 < iVar1);
        goto LAB_00bd3890;
      }
    }
  }
  else {
    piVar17 = (int *)(iVar9 + 0x20);
    if (param_1[3] == 0) {
      if (*(uint *)(iVar9 + 0x24) == (*(uint *)(iVar9 + 0x28) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar17,2);
      }
      *(undefined2 *)(*piVar17 + *(int *)(iVar9 + 0x24) * 2) = *puVar11;
      *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 1;
      *(int *)(puVar5 + 4) = *piVar17 + -2 + *(int *)(iVar9 + 0x24) * 2;
      puStack_7c = puVar5;
    }
    else {
      iVar15 = *(int *)(iVar9 + 0x24);
      iVar1 = *(int *)(param_1 + 0xc);
      iVar7 = iVar15 + iVar1;
      uVar12 = *(uint *)(iVar9 + 0x28) & 0x3fffffff;
      if ((int)uVar12 < iVar7) {
        iVar3 = uVar12 * 2;
        if (iVar7 < iVar3) {
          iVar7 = iVar3;
        }
        FUN_009afb80(&fStack_58,&PTR_vftable_01b05524,piVar17,iVar7,2);
      }
      *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + iVar1;
      iVar7 = *piVar17 + iVar15 * 2;
      *(int *)(puStack_7c + 4) = iVar7;
      puVar11 = *(undefined2 **)(param_1 + 4);
      iVar15 = 0;
      if (iVar1 < 1) {
LAB_00bd3890:
      }
      else {
        do {
          *(undefined2 *)(iVar7 + iVar15 * 2) = *puVar11;
          iVar15 = iVar15 + 1;
          puVar11 = (undefined2 *)((int)puVar11 + (uint)param_1[3]);
        } while (iVar15 < iVar1);
      }
    }
  }
  uVar14 = param_1[3];
  puStack_7c[3] = uVar14;
  if (uVar14 != 0) {
    uVar14 = *puStack_7c >> 1 & 3;
    if (uVar14 == 1) {
      puStack_7c[3] = 1;
    }
    else if (uVar14 == 2) {
      puStack_7c[3] = 2;
    }
  }
  puVar5 = puStack_7c;
LAB_00bd3986:
  if (*(int *)(puVar5 + 4) != 0) {
    uVar14 = *param_1;
    iVar7 = *(int *)(iVar9 + 0x18);
    piVar17 = (int *)(iVar9 + 0x14);
    iVar15 = iVar7 + (uint)(uVar14 >> 3);
    uVar12 = *(uint *)(iVar9 + 0x1c) & 0x3fffffff;
    if ((int)uVar12 < iVar15) {
      iVar1 = uVar12 * 2;
      if (iVar15 < iVar1) {
        iVar15 = iVar1;
      }
      FUN_009afb80(&fStack_58,&PTR_vftable_01b05524,piVar17,iVar15,0xc);
    }
    *(int *)(iVar9 + 0x18) = *(int *)(iVar9 + 0x18) + (uint)(uVar14 >> 3);
    puVar13 = (undefined4 *)(*piVar17 + iVar7 * 0xc);
    puStack_7c = *(ushort **)(param_1 + 6);
    puStack_64 = (undefined4 *)0x0;
    if ((*param_1 & 0xfff8) != 0) {
      do {
        puVar8 = (undefined4 *)0x0;
        if (puVar13 != (undefined4 *)0x0) {
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar8 = puVar13;
        }
        puVar2 = *(undefined **)(iStack_74 + 0xb0);
        *puVar8 = *(undefined4 *)puStack_7c;
        if (puVar2 == &DAT_0246d96c) {
          *(undefined2 *)(puVar8 + 1) = *(undefined2 *)((int)puStack_7c + 4);
          *(undefined2 *)((int)puVar8 + 6) = *(undefined2 *)((int)puStack_7c + 6);
          uVar16 = *(undefined4 *)((int)puStack_7c + 8);
        }
        else {
          *(undefined2 *)((int)puVar8 + 6) = 0x3f80;
          uVar16 = 0;
          *(undefined2 *)(puVar8 + 1) = 0;
        }
        puVar8[2] = uVar16;
        puStack_7c = (ushort *)((int)puStack_7c + (int)(short)param_1[2]);
        puStack_64 = (undefined4 *)((int)puStack_64 + 1);
        puVar13 = puVar13 + 3;
      } while ((int)puStack_64 < (int)(uint)(*param_1 >> 3));
    }
    if (param_1[2] == 0) {
      puVar5[2] = 0;
      uVar14 = *puVar5 & 7 | 8;
    }
    else {
      puVar5[2] = 0xc;
      uVar14 = (*puVar5 ^ *param_1) & 7 ^ *param_1;
    }
    *puVar5 = uVar14;
    *(int *)(puVar5 + 6) = *piVar17;
  }
  fStack_34 = *(float *)(iStack_74 + 0xa0) - *(float *)(iStack_74 + 0x90);
  fStack_30 = *(float *)(iStack_74 + 0xa4) - *(float *)(iStack_74 + 0x94);
  fStack_2c = *(float *)(iStack_74 + 0xa8) - *(float *)(iStack_74 + 0x98);
  fStack_28 = *(float *)(iStack_74 + 0xac) - *(float *)(iStack_74 + 0x9c);
  fStack_24 = *(float *)(iStack_74 + 0xa0) + *(float *)(iStack_74 + 0x90);
  fStack_20 = *(float *)(iStack_74 + 0x94) + *(float *)(iStack_74 + 0xa4);
  fStack_1c = *(float *)(iStack_74 + 0xa8) + *(float *)(iStack_74 + 0x98);
  fStack_18 = *(float *)(iStack_74 + 0x9c) + *(float *)(iStack_74 + 0xac);
  FUN_00bc2680(puVar5,&fStack_54);
  fVar4 = _DAT_01b056e0;
  if (fStack_34 <= fStack_54) {
    fStack_54 = fStack_34;
  }
  if (fStack_30 <= fStack_50) {
    fStack_50 = fStack_30;
  }
  if (fStack_2c <= fStack_4c) {
    fStack_4c = fStack_2c;
  }
  if (fStack_28 <= fStack_48) {
    fStack_48 = fStack_28;
  }
  if (fStack_44 < fStack_24) {
    fStack_44 = fStack_24;
  }
  if (fStack_40 < fStack_20) {
    fStack_40 = fStack_20;
  }
  if (fStack_3c < fStack_1c) {
    fStack_3c = fStack_1c;
  }
  fStack_58 = fStack_18;
  if (fStack_38 < fStack_18) {
    fStack_38 = fStack_18;
  }
  *(float *)(iStack_74 + 0xa0) = _DAT_01b056e0 * (fStack_44 + fStack_54);
  *(float *)(iStack_74 + 0xa4) = (fStack_40 + fStack_50) * fVar4;
  *(float *)(iStack_74 + 0xa8) = (fStack_3c + fStack_4c) * fVar4;
  *(float *)(iStack_74 + 0xac) = (fStack_38 + fStack_48) * fVar4;
  fVar4 = _DAT_01b056e0;
  *(float *)(iStack_74 + 0x90) = _DAT_01b056e0 * (fStack_44 - fStack_54);
  *(float *)(iStack_74 + 0x94) = (fStack_40 - fStack_50) * fVar4;
  *(float *)(iStack_74 + 0x98) = (fStack_3c - fStack_4c) * fVar4;
  *(float *)(iStack_74 + 0x9c) = (fStack_38 - fStack_48) * fVar4;
  fStack_30 = fStack_50;
  fStack_50 = fStack_40 + fStack_50;
  fStack_2c = fStack_4c;
  fStack_4c = fStack_3c + fStack_4c;
  fStack_28 = fStack_48;
  fStack_48 = fStack_38 + fStack_48;
  fStack_34 = fStack_54;
  iVar9 = FUN_00bc25a0(puVar5);
  *(int *)(iStack_74 + 0xe4) = *(int *)(iStack_74 + 0xe4) + iVar9;
  return *(int *)(iStack_74 + 200) + -1;
}

