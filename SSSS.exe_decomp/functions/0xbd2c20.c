// rea decompile_all
// name: FUN_00bd2c20
// address: 0xbd2c20
// body: available
// range: 0xbd2c20-0xbd36eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bd2c20(ushort *param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  LPVOID pvVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  size_t _Size;
  undefined1 *puVar16;
  undefined4 *puVar17;
  ushort uVar18;
  int in_ECX;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined2 *puVar24;
  undefined8 uVar25;
  ushort *puStack_7c;
  int iStack_74;
  undefined2 *puStack_64;
  undefined4 *puStack_60;
  undefined2 *puStack_5c;
  undefined2 *puStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  float fStack_40;
  float fStack_3c;
  undefined2 *puStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  float fStack_20;
  float fStack_1c;
  undefined2 *puStack_18;
  
  FUN_00bc3de0();
  FUN_00612150(param_1);
  pvVar12 = TlsGetValue(DAT_022a13a8);
  iVar13 = (**(code **)(**(int **)((int)pvVar12 + 0x2c) + 4))(0x68);
  if (iVar13 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = FUN_00bd4cc0();
  }
  piVar22 = (int *)(in_ECX + 0xf0);
  if (*(uint *)(in_ECX + 0xf4) == (*(uint *)(in_ECX + 0xf8) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,piVar22,4);
  }
  *(undefined4 *)(*piVar22 + *(int *)(in_ECX + 0xf4) * 4) = uVar14;
  *(int *)(in_ECX + 0xf4) = *(int *)(in_ECX + 0xf4) + 1;
  iVar3 = *(int *)(*piVar22 + -4 + *(int *)(in_ECX + 0xf4) * 4);
  puStack_60 = *(undefined4 **)(param_1 + 0xe);
  iVar20 = *(int *)(iVar3 + 0xc);
  piVar22 = (int *)(iVar3 + 8);
  iVar13 = iVar20 + (int)puStack_60;
  uVar15 = *(uint *)(iVar3 + 0x10) & 0x3fffffff;
  if ((int)uVar15 < iVar13) {
    iVar21 = uVar15 * 2;
    if (iVar13 < iVar21) {
      iVar13 = iVar21;
    }
    FUN_009afb80(&puStack_58,&PTR_vftable_01b05524,piVar22,iVar13,0x10);
  }
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + (int)puStack_60;
  puVar19 = *(undefined4 **)(param_1 + 0xc);
  puStack_64 = (undefined2 *)0x0;
  if (0 < *(int *)(param_1 + 0xe)) {
    puVar23 = (undefined4 *)(iVar20 * 0x10 + *piVar22);
    do {
      uVar14 = puVar19[1];
      uVar1 = puVar19[2];
      *puVar23 = *puVar19;
      puVar23[1] = uVar14;
      puVar23[2] = uVar1;
      puVar23[3] = 0;
      puVar19 = (undefined4 *)((int)puVar19 + (uint)param_1[0x12]);
      puStack_64 = (undefined2 *)((int)puStack_64 + 1);
      puVar23 = puVar23 + 4;
    } while ((int)puStack_64 < *(int *)(param_1 + 0xe));
  }
  *(int *)(puStack_7c + 0xc) = *piVar22;
  puStack_7c[0x12] = 0x10;
  *(undefined4 *)(puStack_7c + 0xe) = *(undefined4 *)(param_1 + 0xe);
  if ((byte)param_1[0x17] == 1) {
    uVar18 = param_1[0x16];
    if (2 < (short)uVar18) {
      uVar18 = 4;
    }
    puStack_7c[0x16] = uVar18;
    uVar25 = FUN_00bd2860();
    iVar20 = (int)((ulonglong)uVar25 >> 0x20);
    _Size = (size_t)uVar25;
    puStack_60 = *(undefined4 **)(iVar20 + 0x18);
    iVar13 = (int)puStack_60 + _Size;
    uVar15 = *(uint *)(iVar20 + 0x1c) & 0x3fffffff;
    if ((int)uVar15 < iVar13) {
      iVar21 = uVar15 * 2;
      if (iVar13 < iVar21) {
        iVar13 = iVar21;
      }
      FUN_009afb80(&puStack_64,&PTR_vftable_01b05524,(int *)(iVar20 + 0x14),iVar13,1);
    }
    else {
      puStack_64 = (undefined2 *)0x0;
    }
    *(int *)(iVar20 + 0x18) = *(int *)(iVar20 + 0x18) + _Size;
    puVar19 = (undefined4 *)(*(int *)(iVar20 + 0x14) + (int)puStack_60);
    memset(puVar19,0,_Size);
    puVar16 = *(undefined1 **)(param_1 + 0x10);
    if (0 < *(int *)(param_1 + 10)) {
      iVar13 = 0;
      puVar23 = puVar19;
      do {
        *(undefined1 *)puVar23 = *puVar16;
        *(undefined1 *)((int)puVar23 + 1) = puVar16[1];
        *(undefined1 *)((int)puVar23 + 2) = puVar16[2];
        puVar23 = (undefined4 *)((int)puVar23 + (uint)puStack_7c[0x16]);
        iVar13 = iVar13 + 1;
        puVar16 = puVar16 + param_1[0x16];
      } while (iVar13 < *(int *)(param_1 + 10));
    }
  }
  else if ((byte)param_1[0x17] == 2) {
    uVar18 = param_1[0x16] >> 1;
    if (2 < uVar18) {
      uVar18 = 4;
    }
    puStack_7c[0x16] = uVar18 * 2;
    uVar25 = FUN_00bd2860();
    iVar21 = (int)((ulonglong)uVar25 >> 0x20);
    iVar20 = (int)uVar25;
    puStack_64 = *(undefined2 **)(iVar21 + 0x24);
    iVar13 = (int)puStack_64 + iVar20;
    uVar15 = *(uint *)(iVar21 + 0x28) & 0x3fffffff;
    if ((int)uVar15 < iVar13) {
      iVar5 = uVar15 * 2;
      if (iVar13 < iVar5) {
        iVar13 = iVar5;
      }
      FUN_009afb80(&puStack_60,&PTR_vftable_01b05524,(int *)(iVar21 + 0x20),iVar13,2);
    }
    else {
      puStack_60 = (undefined4 *)0x0;
    }
    *(int *)(iVar21 + 0x24) = *(int *)(iVar21 + 0x24) + iVar20;
    puVar19 = (undefined4 *)(*(int *)(iVar21 + 0x20) + (int)puStack_64 * 2);
    memset(puVar19,0,iVar20 * 2);
    puVar24 = *(undefined2 **)(param_1 + 0x10);
    iVar13 = 0;
    if (0 < *(int *)(param_1 + 10)) {
      puVar23 = puVar19;
      do {
        *(undefined2 *)puVar23 = *puVar24;
        *(undefined2 *)((int)puVar23 + 2) = puVar24[1];
        *(undefined2 *)(puVar23 + 1) = puVar24[2];
        puVar23 = (undefined4 *)((int)puVar23 + (uint)puStack_7c[0x16]);
        iVar13 = iVar13 + 1;
        puVar24 = (undefined2 *)((int)puVar24 + (uint)param_1[0x16]);
      } while (iVar13 < *(int *)(param_1 + 10));
    }
  }
  else {
    uVar18 = param_1[0x16] >> 2;
    if (2 < uVar18) {
      uVar18 = 4;
    }
    puStack_7c[0x16] = uVar18 * 4;
    uVar25 = FUN_00bd2860();
    iVar21 = (int)((ulonglong)uVar25 >> 0x20);
    iVar20 = (int)uVar25;
    puStack_60 = *(undefined4 **)(iVar21 + 0x30);
    iVar13 = (int)puStack_60 + iVar20;
    uVar15 = *(uint *)(iVar21 + 0x34) & 0x3fffffff;
    if ((int)uVar15 < iVar13) {
      iVar5 = uVar15 * 2;
      if (iVar13 < iVar5) {
        iVar13 = iVar5;
      }
      FUN_009afb80(&puStack_64,&PTR_vftable_01b05524,(int *)(iVar21 + 0x2c),iVar13,4);
    }
    else {
      puStack_64 = (undefined2 *)0x0;
    }
    *(int *)(iVar21 + 0x30) = *(int *)(iVar21 + 0x30) + iVar20;
    puVar19 = (undefined4 *)(*(int *)(iVar21 + 0x2c) + (int)puStack_60 * 4);
    memset(puVar19,0,iVar20 * 4);
    puVar23 = *(undefined4 **)(param_1 + 0x10);
    iVar13 = 0;
    puVar17 = puVar19;
    if (0 < *(int *)(param_1 + 10)) {
      do {
        *puVar17 = *puVar23;
        puVar17[1] = puVar23[1];
        puVar17[2] = puVar23[2];
        puVar17 = (undefined4 *)((int)puVar17 + (uint)puStack_7c[0x16]);
        iVar13 = iVar13 + 1;
        puVar23 = (undefined4 *)((int)puVar23 + (uint)param_1[0x16]);
      } while (iVar13 < *(int *)(param_1 + 10));
    }
  }
  *(byte *)(puStack_7c + 0x17) = (byte)param_1[0x17];
  *(undefined4 *)(puStack_7c + 10) = *(undefined4 *)(param_1 + 10);
  *(byte *)((int)puStack_7c + 0x2f) = *(byte *)((int)param_1 + 0x2f);
  *(undefined4 **)(puStack_7c + 0x10) = puVar19;
  *puStack_7c = *puStack_7c ^ (*puStack_7c ^ *param_1) & 6;
  puStack_64 = *(undefined2 **)(param_1 + 4);
  if (puStack_64 == (undefined2 *)0x0) {
    puStack_7c[4] = 0;
    puStack_7c[5] = 0;
    puStack_7c[3] = 0;
  }
  else {
    if ((*param_1 & 6) == 2) {
      piVar22 = (int *)(iVar3 + 0x38);
      if (param_1[3] == 0) {
        if (*(uint *)(iVar3 + 0x3c) == (*(uint *)(iVar3 + 0x40) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar22,1);
        }
        *(undefined1 *)(*(int *)(iVar3 + 0x3c) + *piVar22) = *(undefined1 *)puStack_64;
        *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
        *(int *)(puStack_7c + 4) = *(int *)(iVar3 + 0x3c) + -1 + *piVar22;
      }
      else {
        iVar13 = *(int *)(param_1 + 10);
        puStack_60 = *(undefined4 **)(iVar3 + 0x3c);
        puStack_64 = (undefined2 *)((int)puStack_60 + iVar13);
        uVar15 = *(uint *)(iVar3 + 0x40) & 0x3fffffff;
        if ((int)uVar15 < (int)puStack_64) {
          puVar24 = (undefined2 *)(uVar15 * 2);
          if ((int)puVar24 <= (int)puStack_64) {
            puVar24 = puStack_64;
          }
          FUN_009afb80(&puStack_58,&PTR_vftable_01b05524,piVar22,puVar24,1);
        }
        *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + iVar13;
        iVar13 = *piVar22;
        *(int *)(puStack_7c + 4) = iVar13 + (int)puStack_60;
        puVar16 = *(undefined1 **)(param_1 + 4);
        iVar20 = 0;
        if (0 < *(int *)(param_1 + 10)) {
          do {
            *(undefined1 *)(iVar20 + iVar13 + (int)puStack_60) = *puVar16;
            iVar20 = iVar20 + 1;
            puVar16 = puVar16 + param_1[3];
          } while (iVar20 < *(int *)(param_1 + 10));
        }
      }
    }
    else {
      piVar22 = (int *)(iVar3 + 0x5c);
      if (param_1[3] == 0) {
        if (*(uint *)(iVar3 + 0x60) == (*(uint *)(iVar3 + 100) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar22,2);
        }
        *(undefined2 *)(*piVar22 + *(int *)(iVar3 + 0x60) * 2) = *puStack_64;
        *(int *)(iVar3 + 0x60) = *(int *)(iVar3 + 0x60) + 1;
        *(int *)(puStack_7c + 4) = *piVar22 + -2 + *(int *)(iVar3 + 0x60) * 2;
      }
      else {
        iVar13 = *(int *)(param_1 + 10);
        puStack_60 = *(undefined4 **)(iVar3 + 0x60);
        puStack_64 = (undefined2 *)((int)puStack_60 + iVar13);
        uVar15 = *(uint *)(iVar3 + 100) & 0x3fffffff;
        if ((int)uVar15 < (int)puStack_64) {
          puVar24 = (undefined2 *)(uVar15 * 2);
          if ((int)puVar24 <= (int)puStack_64) {
            puVar24 = puStack_64;
          }
          FUN_009afb80(&puStack_58,&PTR_vftable_01b05524,piVar22,puVar24,2);
        }
        *(int *)(iVar3 + 0x60) = *(int *)(iVar3 + 0x60) + iVar13;
        iVar13 = *piVar22 + (int)puStack_60 * 2;
        *(int *)(puStack_7c + 4) = iVar13;
        puVar24 = *(undefined2 **)(param_1 + 4);
        iVar20 = 0;
        if (0 < *(int *)(param_1 + 10)) {
          do {
            *(undefined2 *)(iVar13 + iVar20 * 2) = *puVar24;
            iVar20 = iVar20 + 1;
            puVar24 = (undefined2 *)((int)puVar24 + (uint)param_1[3]);
          } while (iVar20 < *(int *)(param_1 + 10));
        }
      }
    }
    uVar18 = param_1[3];
    puStack_7c[3] = uVar18;
    if (uVar18 != 0) {
      uVar18 = *puStack_7c >> 1 & 3;
      if (uVar18 == 1) {
        puStack_7c[3] = 1;
      }
      else if (uVar18 == 2) {
        puStack_7c[3] = 2;
      }
    }
  }
  if (*(int *)(puStack_7c + 4) == 0) goto LAB_00bd3421;
  if (*(undefined **)(iStack_74 + 0xb0) == &DAT_0246dc84) {
    iVar13 = *(int *)(iVar3 + 0x54);
    piVar22 = (int *)(iVar3 + 0x50);
    puVar24 = (undefined2 *)(uint)(*param_1 >> 3);
    iVar20 = iVar13 + (int)puVar24;
    uVar15 = *(uint *)(iVar3 + 0x58) & 0x3fffffff;
    if ((int)uVar15 < iVar20) {
      iVar21 = uVar15 * 2;
      if (iVar20 < iVar21) {
        iVar20 = iVar21;
      }
      FUN_009afb80(&puStack_60,&PTR_vftable_01b05524,piVar22,iVar20,8);
    }
    else {
      puStack_60 = (undefined4 *)0x0;
    }
    puVar19 = (undefined4 *)(*piVar22 + *(int *)(iVar3 + 0x54) * 8);
    if (puVar24 != (undefined2 *)0x0) {
      puStack_64 = puVar24;
      do {
        if (puVar19 != (undefined4 *)0x0) {
          FUN_009bd020("Default");
          *puVar19 = 0;
        }
        puVar19 = puVar19 + 2;
        puStack_64 = (undefined2 *)((int)puStack_64 - 1);
      } while (puStack_64 != (undefined2 *)0x0);
    }
    *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x54) + (int)puVar24;
    puVar23 = *(undefined4 **)(param_1 + 6);
    puVar19 = (undefined4 *)(*piVar22 + iVar13 * 8);
    puStack_64 = (undefined2 *)0x0;
    if ((*param_1 & 0xfff8) != 0) {
      do {
        if (puVar19 == (undefined4 *)0x0) {
          puVar17 = (undefined4 *)0x0;
        }
        else {
          FUN_009bd020("Default");
          *puVar19 = 0;
          puVar17 = puVar19;
        }
        *puVar17 = *puVar23;
        FUN_009bd0c0(puVar23 + 1);
        puVar23 = (undefined4 *)((int)puVar23 + (int)(short)param_1[2]);
        puStack_64 = (undefined2 *)((int)puStack_64 + 1);
        puVar19 = puVar19 + 2;
      } while ((int)puStack_64 < (int)(uint)(*param_1 >> 3));
    }
    *(int *)(puStack_7c + 6) = *piVar22;
    uVar18 = *puStack_7c;
    if (param_1[2] == 0) {
LAB_00bd3410:
      uVar18 = uVar18 & 7 | 8;
      puStack_7c[2] = 0;
    }
    else {
      puStack_7c[2] = 8;
      uVar18 = (uVar18 ^ *param_1) & 7 ^ *param_1;
    }
  }
  else {
    uVar18 = *param_1;
    puStack_60 = *(undefined4 **)(iVar3 + 0x48);
    piVar22 = (int *)(iVar3 + 0x44);
    iVar13 = (uint)(uVar18 >> 3) + (int)puStack_60;
    uVar15 = *(uint *)(iVar3 + 0x4c) & 0x3fffffff;
    if ((int)uVar15 < iVar13) {
      iVar20 = uVar15 * 2;
      if (iVar13 < iVar20) {
        iVar13 = iVar20;
      }
      FUN_009afb80(&puStack_58,&PTR_vftable_01b05524,piVar22,iVar13,0xc);
    }
    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + (uint)(uVar18 >> 3);
    puVar19 = *(undefined4 **)(param_1 + 6);
    puStack_60 = (undefined4 *)(*piVar22 + (int)puStack_60 * 0xc);
    puStack_64 = (undefined2 *)0x0;
    if ((*param_1 & 0xfff8) != 0) {
      puVar23 = puStack_60;
      do {
        puVar17 = (undefined4 *)0x0;
        if (puVar23 != (undefined4 *)0x0) {
          *puVar23 = 0;
          puVar23[1] = 0;
          puVar23[2] = 0;
          puVar17 = puVar23;
        }
        puVar4 = *(undefined **)(iStack_74 + 0xb0);
        *puVar17 = *puVar19;
        if (puVar4 == &DAT_0246d96c) {
          *(undefined2 *)(puVar17 + 1) = *(undefined2 *)(puVar19 + 1);
          *(undefined2 *)((int)puVar17 + 6) = *(undefined2 *)((int)puVar19 + 6);
          uVar14 = puVar19[2];
        }
        else {
          *(undefined2 *)((int)puVar17 + 6) = 0x3f80;
          uVar14 = 0;
          *(undefined2 *)(puVar17 + 1) = 0;
        }
        puVar17[2] = uVar14;
        puVar19 = (undefined4 *)((int)puVar19 + (int)(short)param_1[2]);
        puStack_64 = (undefined2 *)((int)puStack_64 + 1);
        puVar23 = puVar23 + 3;
      } while ((int)puStack_64 < (int)(uint)(*param_1 >> 3));
    }
    *(int *)(puStack_7c + 6) = *piVar22;
    uVar18 = *puStack_7c;
    if (param_1[2] == 0) goto LAB_00bd3410;
    puStack_7c[2] = 0xc;
    uVar18 = (uVar18 ^ *param_1) & 7 ^ *param_1;
  }
  *puStack_7c = uVar18;
LAB_00bd3421:
  fStack_34 = *(float *)(iStack_74 + 0xa0) - *(float *)(iStack_74 + 0x90);
  fStack_30 = *(float *)(iStack_74 + 0xa4) - *(float *)(iStack_74 + 0x94);
  fStack_2c = *(float *)(iStack_74 + 0xa8) - *(float *)(iStack_74 + 0x98);
  fStack_28 = *(float *)(iStack_74 + 0xac) - *(float *)(iStack_74 + 0x9c);
  puStack_24 = (undefined4 *)(*(float *)(iStack_74 + 0x90) + *(float *)(iStack_74 + 0xa0));
  fStack_20 = *(float *)(iStack_74 + 0x94) + *(float *)(iStack_74 + 0xa4);
  fStack_1c = *(float *)(iStack_74 + 0xa8) + *(float *)(iStack_74 + 0x98);
  puStack_18 = (undefined2 *)(*(float *)(iStack_74 + 0x9c) + *(float *)(iStack_74 + 0xac));
  FUN_00bc38a0(puStack_7c,&fStack_54);
  fVar11 = _DAT_01b056e0;
  fVar2 = *(float *)(iStack_74 + 0xe8);
  fStack_54 = fStack_54 - fVar2;
  puStack_44 = (undefined4 *)((float)puStack_44 + fVar2);
  fStack_40 = fStack_40 + fVar2;
  fStack_3c = fStack_3c + fVar2;
  puStack_5c = (undefined2 *)(fVar2 + (float)puStack_38);
  fVar6 = fStack_54;
  if (fStack_34 <= fStack_54) {
    fVar6 = fStack_34;
  }
  fVar7 = fStack_50 - fVar2;
  if (fStack_30 <= fStack_50 - fVar2) {
    fVar7 = fStack_30;
  }
  fVar8 = fStack_4c - fVar2;
  if (fStack_2c <= fStack_4c - fVar2) {
    fVar8 = fStack_2c;
  }
  fVar9 = fStack_48 - fVar2;
  if (fStack_28 <= fStack_48 - fVar2) {
    fVar9 = fStack_28;
  }
  puStack_60 = puStack_44;
  if ((float)puStack_44 < (float)puStack_24) {
    puStack_60 = puStack_24;
  }
  fVar2 = fStack_40;
  if (fStack_40 < fStack_20) {
    fVar2 = fStack_20;
  }
  fVar10 = fStack_3c;
  if (fStack_3c < fStack_1c) {
    fVar10 = fStack_1c;
  }
  puStack_58 = puStack_18;
  puStack_64 = puStack_5c;
  if ((float)puStack_5c < (float)puStack_18) {
    puStack_64 = puStack_18;
  }
  fStack_50 = fVar2 + fVar7;
  fStack_4c = fVar10 + fVar8;
  fStack_48 = (float)puStack_64 + fVar9;
  *(float *)(iStack_74 + 0xa0) = _DAT_01b056e0 * ((float)puStack_60 + fVar6);
  *(float *)(iStack_74 + 0xa4) = fStack_50 * fVar11;
  *(float *)(iStack_74 + 0xa8) = fStack_4c * fVar11;
  *(float *)(iStack_74 + 0xac) = fStack_48 * fVar11;
  fVar11 = _DAT_01b056e0;
  *(float *)(iStack_74 + 0x90) = _DAT_01b056e0 * ((float)puStack_60 - fVar6);
  *(float *)(iStack_74 + 0x94) = (fVar2 - fVar7) * fVar11;
  *(float *)(iStack_74 + 0x98) = (fVar10 - fVar8) * fVar11;
  *(float *)(iStack_74 + 0x9c) = ((float)puStack_64 - fVar9) * fVar11;
  puStack_38 = puStack_5c;
  fStack_34 = fVar6;
  fStack_30 = fVar7;
  fStack_2c = fVar8;
  fStack_28 = fVar9;
  iVar13 = FUN_00bc3f80(puStack_7c,*(int *)(iStack_74 + 0xbc) + -1);
  *(int *)(iStack_74 + 0xe4) = *(int *)(iStack_74 + 0xe4) + iVar13;
  return;
}

