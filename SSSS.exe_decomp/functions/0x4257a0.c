// rea decompile_all
// name: FUN_004257a0
// address: 0x4257a0
// body: available
// range: 0x4257a0-0x42583c inclusive
// range: 0x425840-0x425e19 inclusive
// range: 0x425e20-0x425f58 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_004257a0(undefined4 *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  void *pvVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  float *pfVar22;
  float10 fVar23;
  uint local_78;
  float local_50 [4];
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  param_1[4] = param_2;
  *param_1 = &PTR_FUN_01a7ed44;
  param_1[0x10] = (int)*(short *)(*(int *)(param_2 + 4) + 0x36);
  param_1[0x11] = *(undefined4 *)(param_2 + 0x20);
  iVar18 = *(int *)(param_2 + 0x24);
  param_1[0x12] = iVar18;
  param_1[0x13] = *(undefined4 *)(param_2 + 0x28);
  uVar10 = (int)param_1 + 0xcfU & 0xfffffff0;
  param_1[5] = uVar10;
  param_3 = param_3 + 3;
  iVar21 = param_1[0x11];
  iVar15 = param_1[0x13];
  uVar10 = uVar10 + 0xf + param_3 * 4 & 0xfffffff0;
  param_1[0x17] = param_3;
  local_78 = 0;
  if (param_3 != 0) {
    do {
      iVar4 = param_1[0x13];
      iVar5 = param_1[0x12];
      if (uVar10 == 0) {
        uVar20 = iVar4 * 0x90 + param_1[0x11] * 0x80 + 0x16f + (iVar5 * 4 + 0xfU & 0xfffffff0) &
                 0xffffff80;
        if (uVar20 < 0x10) {
          uVar20 = 0x10;
        }
        if (DAT_026b5e20 == 0) {
          piVar14 = malloc(uVar20 + 0x20);
          if (piVar14 == (int *)0x0) {
            iVar12 = 0;
          }
          else {
            *piVar14 = -uVar20;
            iVar17 = ((int)piVar14 + 0x1fU & 0xfffffff0) - (int)(piVar14 + 4);
            piVar14[1] = 0;
            piVar14[2] = 0;
            piVar14[3] = iVar17;
            iVar12 = iVar17 + 0x10 + (int)piVar14;
            *(int *)(iVar12 + -4) = iVar17;
          }
        }
        else {
          iVar12 = (*DAT_026b62ec)(uVar20,0x10,0,0xffffffff,0);
        }
        if (iVar12 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_00499680(iVar12,iVar5,iVar4);
        }
      }
      else {
        uVar11 = FUN_00499680(uVar10,iVar5,iVar4);
      }
      uVar10 = uVar10 + (iVar15 * 0x90 + iVar21 * 0x80 + (iVar18 * 4 + 0xfU & 0xfffffff0) + 0x16f &
                        0xffffff80);
      *(undefined4 *)(param_1[5] + local_78 * 4) = uVar11;
      local_78 = local_78 + 1;
    } while (local_78 < (uint)param_1[0x17]);
  }
  param_1[6] = uVar10;
  puVar13 = (undefined4 *)(uVar10 + 0xf + param_1[0x12] * 4 & 0xfffffff0);
  param_1[7] = puVar13;
  puVar9 = PTR_DAT_01ed9538;
  *puVar13 = *(undefined4 *)PTR_DAT_01ed9538;
  puVar13[1] = *(undefined4 *)(puVar9 + 4);
  puVar13[2] = *(undefined4 *)(puVar9 + 8);
  puVar13[3] = *(undefined4 *)(puVar9 + 0xc);
  uVar11 = *(undefined4 *)(PTR_DAT_01ed9658 + 4);
  uVar7 = *(undefined4 *)(PTR_DAT_01ed9658 + 8);
  uVar8 = *(undefined4 *)(PTR_DAT_01ed9658 + 0xc);
  iVar18 = param_1[7];
  *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)PTR_DAT_01ed9658;
  *(undefined4 *)(iVar18 + 0x14) = uVar11;
  *(undefined4 *)(iVar18 + 0x18) = uVar7;
  *(undefined4 *)(iVar18 + 0x1c) = uVar8;
  puVar9 = PTR_DAT_01ed7c3c;
  iVar18 = param_1[7];
  *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)PTR_DAT_01ed7c3c;
  *(undefined4 *)(iVar18 + 0x24) = *(undefined4 *)(puVar9 + 4);
  *(undefined4 *)(iVar18 + 0x28) = *(undefined4 *)(puVar9 + 8);
  *(undefined4 *)(iVar18 + 0x2c) = *(undefined4 *)(puVar9 + 0xc);
  param_1[7] = param_1[7] + 0x30;
  puVar13 = puVar13 + param_1[0x11] * 0xc + 0xc;
  param_1[8] = puVar13;
  *puVar13 = 0x80000000;
  *(undefined4 *)(param_1[8] + 4) = 0;
  puVar9 = PTR_DAT_01ed9538;
  iVar18 = param_1[8];
  *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(iVar18 + 0x14) = *(undefined4 *)(puVar9 + 4);
  *(undefined4 *)(iVar18 + 0x18) = *(undefined4 *)(puVar9 + 8);
  *(undefined4 *)(iVar18 + 0x1c) = *(undefined4 *)(puVar9 + 0xc);
  puVar9 = PTR_DAT_01ed7834;
  iVar18 = param_1[8];
  *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(iVar18 + 0x24) = *(undefined4 *)(puVar9 + 4);
  *(undefined4 *)(iVar18 + 0x28) = *(undefined4 *)(puVar9 + 8);
  *(undefined4 *)(iVar18 + 0x2c) = *(undefined4 *)(puVar9 + 0xc);
  puVar9 = PTR_DAT_01ed7c3c;
  iVar18 = param_1[8];
  *(undefined4 *)(iVar18 + 0x30) = *(undefined4 *)PTR_DAT_01ed7c3c;
  *(undefined4 *)(iVar18 + 0x34) = *(undefined4 *)(puVar9 + 4);
  *(undefined4 *)(iVar18 + 0x38) = *(undefined4 *)(puVar9 + 8);
  *(undefined4 *)(iVar18 + 0x3c) = *(undefined4 *)(puVar9 + 0xc);
  param_1[8] = param_1[8] + 0x40;
  puVar13 = puVar13 + param_1[0x11] * 0x10 + 0x10;
  if (puVar13 == (undefined4 *)0x0) {
    uVar10 = ((**(short **)(param_2 + 4) * 4 + 0x2bU & 0xfffffff0) + 6) * 0x10;
    if (uVar10 < 0x10) {
      uVar10 = 0x10;
    }
    if (DAT_026b5e20 == 0) {
      piVar14 = malloc(uVar10 + 0x20);
      if (piVar14 == (int *)0x0) {
        iVar18 = 0;
      }
      else {
        *piVar14 = -uVar10;
        iVar21 = ((int)piVar14 + 0x1fU & 0xfffffff0) - (int)(piVar14 + 4);
        piVar14[1] = 0;
        piVar14[2] = 0;
        piVar14[3] = iVar21;
        iVar18 = iVar21 + 0x10 + (int)piVar14;
        *(int *)(iVar18 + -4) = iVar21;
      }
    }
    else {
      iVar18 = (*DAT_026b62ec)(uVar10,0x10,0,0xffffffff,0);
    }
    if (iVar18 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_00497b00(iVar18);
    }
  }
  else {
    uVar11 = FUN_00497b00(puVar13);
  }
  param_1[9] = uVar11;
  iVar18 = *(int *)(param_2 + 0x1c);
  puVar13 = puVar13 + ((**(short **)(param_2 + 4) * 4 + 0x2bU & 0xfffffff0) + 6) * 4;
  iVar21 = 0;
  if (0 < (int)param_1[0x12]) {
    do {
      uVar10 = (int)puVar13 + 0xfU & 0xfffffff0;
      if (uVar10 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = FUN_00499000(*(undefined4 *)(iVar18 + iVar21 * 4));
      }
      *(undefined4 *)(param_1[6] + iVar21 * 4) = uVar11;
      iVar15 = FUN_00498f10();
      puVar13 = (undefined4 *)(uVar10 + iVar15);
      iVar21 = iVar21 + 1;
    } while (iVar21 < (int)param_1[0x12]);
  }
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  piVar14 = (int *)param_1[5];
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[10] = *(int *)*piVar14 + *piVar14;
  param_1[0xb] = *(int *)(*piVar14 + 4) + *piVar14;
  iVar18 = *(int *)(*piVar14 + 8);
  if (iVar18 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = *piVar14 + iVar18;
  }
  param_1[0xc] = iVar18;
  if (*(int *)(param_1[4] + 0xc) != 0) {
    iVar18 = *(int *)(*piVar14 + 0xc);
    if (iVar18 != 0) {
      iVar18 = *piVar14 + iVar18;
      goto LAB_00425b93;
    }
  }
  iVar18 = 0;
LAB_00425b93:
  param_1[0xd] = iVar18;
  iVar18 = *(int *)(*piVar14 + 0x10);
  if (iVar18 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = *piVar14 + iVar18;
  }
  param_1[0xe] = iVar18;
  iVar18 = *(int *)(*piVar14 + 0x14);
  if (iVar18 == 0) {
    iVar18 = 0;
  }
  else {
    iVar18 = *piVar14 + iVar18;
  }
  param_1[0xf] = iVar18;
  _Src = *(void **)(param_1[4] + 0x18);
  uVar10 = 0;
  if (param_1[0x17] != 0) {
    do {
      piVar14 = *(int **)(param_1[5] + uVar10 * 4);
      puVar13 = (undefined4 *)(*piVar14 + (int)piVar14);
      *puVar13 = 0x3f800000;
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[5] = 0x3f800000;
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar13[8] = 0;
      puVar13[9] = 0;
      puVar13[10] = 0x3f800000;
      puVar13[0xb] = 0;
      puVar13[0xc] = 0;
      puVar13[0xd] = 0;
      puVar13[0xe] = 0;
      puVar13[0xf] = 0x3f800000;
      iVar18 = *(int *)(param_1[5] + uVar10 * 4);
      puVar13 = (undefined4 *)(*(int *)(iVar18 + 4) + iVar18);
      *puVar13 = 0x3f800000;
      puVar13[1] = 0;
      puVar13[2] = 0;
      puVar13[3] = 0;
      puVar13[4] = 0;
      puVar13[5] = 0x3f800000;
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar13[8] = 0;
      puVar13[9] = 0;
      puVar13[10] = 0x3f800000;
      puVar13[0xb] = 0;
      puVar13[0xc] = 0;
      puVar13[0xd] = 0;
      puVar13[0xe] = 0;
      puVar13[0xf] = 0x3f800000;
      iVar18 = *(int *)(param_1[5] + uVar10 * 4);
      iVar21 = *(int *)(iVar18 + 8);
      if (iVar21 == 0) {
        pvVar16 = (void *)0x0;
      }
      else {
        pvVar16 = (void *)(iVar18 + iVar21);
      }
      memcpy(pvVar16,_Src,param_1[0x11] << 6);
      if (*(int *)(param_1[4] + 0xc) != 0) {
        iVar18 = *(int *)(param_1[5] + uVar10 * 4);
        iVar21 = *(int *)(iVar18 + 0xc);
        if ((iVar21 != 0) && (pvVar16 = (void *)(iVar18 + iVar21), pvVar16 != (void *)0x0)) {
          memcpy(pvVar16,_Src,param_1[0x11] << 6);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)param_1[0x17]);
  }
  FUN_00429e80(param_1,param_1 + 0x28,param_1 + 0x24);
  psVar6 = *(short **)(param_1[4] + 4);
  if (psVar6 != (short *)0x0) {
    iVar18 = *(int *)(psVar6 + 6);
    iVar21 = 0;
    if (0 < *psVar6) {
      do {
        iVar15 = iVar18 + (int)psVar6;
        if (iVar18 + (int)psVar6 == 0) {
          iVar15 = *(int *)(psVar6 + 6) + (int)psVar6;
        }
        iVar15 = _stricmp((char *)(*(int *)(iVar15 + iVar21 * 4) + (int)psVar6),"Waist");
        if (iVar15 == 0) goto LAB_00425d8b;
        iVar21 = iVar21 + 1;
      } while (iVar21 < *psVar6);
    }
  }
  iVar21 = -1;
LAB_00425d8b:
  param_1[0x19] = iVar21;
  if (iVar21 < 0) {
    param_1[0x1c] = ((float)param_1[0x24] - (float)param_1[0x28]) * 0.5 + (float)param_1[0x28];
    param_1[0x1d] = ((float)param_1[0x25] - (float)param_1[0x29]) * 0.5 + (float)param_1[0x29];
    param_1[0x1e] = ((float)param_1[0x26] - (float)param_1[0x2a]) * 0.5 + (float)param_1[0x2a];
    param_1[0x1f] = ((float)param_1[0x27] - (float)param_1[0x2b]) * 0.5 + (float)param_1[0x2b];
  }
  else {
    uVar11 = param_1[10];
    pfVar19 = (float *)(iVar21 * 0x40 + param_1[0xc]);
    pfVar22 = local_50;
    for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
      *pfVar22 = *pfVar19;
      pfVar19 = pfVar19 + 1;
      pfVar22 = pfVar22 + 1;
    }
    FUN_0041c3c0(local_50,local_50,uVar11);
    FUN_004134b0(0,0,0,0x3f800000);
    fVar1 = (float)param_1[0x1e];
    fVar2 = (float)param_1[0x1d];
    fVar3 = (float)param_1[0x1c];
    param_1[0x1c] = fVar3 * local_50[0] + local_40 * fVar2 + local_30 * fVar1 + local_20;
    param_1[0x1d] = fVar3 * local_50[1] + fStack_3c * fVar2 + fStack_2c * fVar1 + fStack_1c;
    param_1[0x1e] = fVar3 * local_50[2] + fStack_38 * fVar2 + fStack_28 * fVar1 + fStack_18;
    param_1[0x1f] = fVar3 * local_50[3] + fStack_34 * fVar2 + fStack_24 * fVar1 + fStack_14;
  }
  fVar23 = (float10)FUN_004133b0(((float)param_1[0x28] - (float)param_1[0x24]) *
                                 ((float)param_1[0x28] - (float)param_1[0x24]) +
                                 ((float)param_1[0x29] - (float)param_1[0x25]) *
                                 ((float)param_1[0x29] - (float)param_1[0x25]) +
                                 ((float)param_1[0x2a] - (float)param_1[0x26]) *
                                 ((float)param_1[0x2a] - (float)param_1[0x26]));
  if ((float)fVar23 <= 0.0) {
    param_1[0x20] = 0x3fc00000;
    fVar1 = 2.25;
  }
  else {
    fVar1 = (float)fVar23 * 0.5;
    param_1[0x20] = fVar1;
    fVar1 = fVar1 * fVar1;
  }
  param_1[0x21] = fVar1;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  return param_1;
}

