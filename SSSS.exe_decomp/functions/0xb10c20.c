// rea decompile_all
// name: FUN_00b10c20
// address: 0xb10c20
// body: available
// range: 0xb10c20-0xb12a41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00b10c20(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  float *pfVar20;
  undefined4 *puVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  float *pfVar26;
  float10 extraout_ST0;
  undefined8 uVar27;
  float local_128;
  float local_124;
  int iStack_120;
  uint uStack_11c;
  uint uStack_118;
  int iStack_114;
  uint uStack_110;
  uint uStack_10c;
  float local_108;
  int iStack_104;
  uint uStack_100;
  uint uStack_fc;
  int iStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  int *local_ec;
  undefined4 *local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  undefined4 *puStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float *pfStack_b4;
  undefined4 *local_b0;
  int iStack_ac;
  float *pfStack_a8;
  float local_a4;
  float *pfStack_a0;
  int *piStack_9c;
  int *piStack_98;
  float *pfStack_94;
  float *pfStack_90;
  float local_8c;
  uint local_88;
  float *pfStack_84;
  float *pfStack_80;
  uint local_7c;
  float fStack_78;
  int local_74;
  float afStack_70 [4];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_48;
  float *pfStack_44;
  undefined4 uStack_40;
  uint local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if ((float10)param_1 < (float10)0) {
    return (float10)0;
  }
  iVar9 = FUN_00b02c50();
  if (iVar9 != 3) {
    return extraout_ST0;
  }
  pcVar10 = (char *)FUN_00b02be0((int)&uStack_40 + 3);
  if (*pcVar10 == '\0') {
    FUN_00b080b0(&local_128);
  }
  pfVar11 = (float *)FUN_00b03910(&local_128);
  pfVar12 = (float *)FUN_00b0c980(&local_124);
  local_a4 = *pfVar11 * *pfVar12;
  local_108 = DAT_01b05600 * param_1;
  local_48 = local_a4;
  if (local_108 <= local_a4) {
    local_48 = local_108;
  }
  uVar13 = FUN_00b030f0();
  local_7c = uVar13;
  local_108 = (float)FUN_00b03260();
  local_74 = FUN_00b03230();
  pvVar14 = TlsGetValue(DAT_022a13a8);
  local_b0 = *(undefined4 **)((int)pvVar14 + 0xc);
  local_3c = uVar13 * 0x10 + 0x7f & 0xffffff80;
  if ((*(int *)((int)pvVar14 + 8) < (int)local_3c) ||
     (*(uint *)((int)pvVar14 + 0x10) < local_3c + (int)local_b0)) {
    local_b0 = (undefined4 *)FUN_009bc150(local_3c);
  }
  else {
    *(uint *)((int)pvVar14 + 0xc) = local_3c + (int)local_b0;
  }
  local_ec = (int *)0x0;
  if (0 < (int)uVar13) {
    puVar21 = local_b0;
    do {
      puVar15 = (undefined4 *)FUN_00b03190(local_ec);
      *puVar21 = *puVar15;
      puVar21[1] = puVar15[1];
      puVar21[2] = puVar15[2];
      local_ec = (int *)((int)local_ec + 1);
      puVar21[3] = puVar15[3];
      puVar21 = puVar21 + 4;
    } while ((int)local_ec < (int)uVar13);
  }
  puVar21 = (undefined4 *)0x0;
  iVar9 = (int)(uVar13 + 0x1f) >> 5;
  local_e8 = (undefined4 *)0x0;
  local_e4 = 0;
  local_e0 = 0x80000000;
  if (iVar9 == 0) {
LAB_00b10dd1:
    local_e0 = 0x80000000;
  }
  else {
    local_88 = iVar9 * 4;
    puVar21 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_88);
    local_e0 = (int)(local_88 + ((int)local_88 >> 0x1f & 3U)) >> 2;
    if (local_e0 == 0) goto LAB_00b10dd1;
  }
  local_e8 = puVar21;
  local_dc = uVar13;
  if ((int)(local_e0 & 0x3fffffff) < iVar9) {
    iVar22 = (local_e0 & 0x3fffffff) * 2;
    if (iVar22 <= iVar9) {
      iVar22 = iVar9;
    }
    local_e4 = iVar9;
    FUN_009afb80(&local_128,&PTR_vftable_01b05524,&local_e8,iVar22,4);
  }
  if (-1 < iVar9 + -1) {
    puVar21 = local_e8;
    for (iVar22 = iVar9; iVar22 != 0; iVar22 = iVar22 + -1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 1;
    }
  }
  iStack_f8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0x80000000;
  local_e4 = iVar9;
  if (0 < (int)uVar13) {
    FUN_009afb80(&local_128,&PTR_vftable_01b0551c,&iStack_f8,((int)uVar13 < 0) - 1 & uVar13,0x10);
  }
  iStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0x80000000;
  if (0 < (int)uVar13) {
    FUN_009afb80(&local_128,&PTR_vftable_01b0551c,&iStack_104,((int)uVar13 < 0) - 1 & uVar13,0x10);
  }
  uVar25 = (int)local_108 * 3;
  iStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0x80000000;
  if (0 < (int)uVar25) {
    FUN_009afb80(&local_128,&PTR_vftable_01b0551c,&iStack_114,((int)uVar25 < 0) - 1 & uVar25,4);
  }
  iStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0x80000000;
  if (0 < (int)uVar25) {
    FUN_009afb80(&local_128,&PTR_vftable_01b0551c,&iStack_120,((int)uVar25 < 0) - 1 & uVar25,8);
  }
  pvVar14 = TlsGetValue(DAT_022a13a8);
  iStack_ac = *(int *)((int)pvVar14 + 0xc);
  local_88 = local_74 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar14 + 8) < (int)local_88) ||
     (*(uint *)((int)pvVar14 + 0x10) < local_88 + iStack_ac)) {
    iStack_ac = FUN_009bc150(local_88);
  }
  else {
    *(uint *)((int)pvVar14 + 0xc) = local_88 + iStack_ac;
  }
  uVar25 = uVar13 * 4;
  fStack_d0 = 0.0;
  fStack_cc = 0.0;
  fStack_c8 = -0.0;
  if (0 < (int)uVar25) {
    FUN_009afb80(&local_128,&PTR_vftable_01b0551c,&fStack_d0,uVar25 & ((int)uVar25 < 0) - 1,4);
  }
  iVar9 = uVar13 + 1;
  if (iVar9 == 0) {
    puStack_d8 = (undefined4 *)0x0;
LAB_00b11000:
    piStack_9c = (int *)0x80000000;
  }
  else {
    fStack_78 = (float)(iVar9 * 4);
    puStack_d8 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&fStack_78);
    piStack_9c = (int *)((int)((int)fStack_78 + ((int)fStack_78 >> 0x1f & 3U)) >> 2);
    if (piStack_9c == (int *)0x0) goto LAB_00b11000;
  }
  if (0 < iVar9) {
    puVar21 = puStack_d8;
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 1;
    }
  }
  iVar9 = FUN_00b03270();
  while (local_ec = (int *)iVar9, iVar9 != 0) {
    pfStack_b4 = (float *)FUN_00b02df0(iVar9);
    uVar25 = (int)pfStack_b4 << 0x10;
    local_108 = (float)FUN_00b03290(iVar9,0);
    uVar13 = FUN_00b02ca0(local_108);
    iVar9 = 0;
    uVar13 = uVar13 & 0xffff | uVar25;
    if (0 < (int)fStack_cc) {
      do {
        if (*(uint *)((int)fStack_d0 + iVar9 * 4) == uVar13) {
          if (iVar9 != -1) goto LAB_00b110fd;
          break;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)fStack_cc);
    }
    uVar27 = FUN_00b02d40(local_108);
    puVar21 = (undefined4 *)uVar27;
    puVar15 = (undefined4 *)((int)((ulonglong)uVar27 >> 0x20) * 0x10 + iStack_ac);
    *puVar15 = *puVar21;
    puVar15[1] = puVar21[1];
    puVar15[2] = puVar21[2];
    puVar15[3] = puVar21[3];
    if (fStack_cc == (float)((uint)fStack_c8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b0551c,&fStack_d0,4);
    }
    *(uint *)((int)fStack_d0 + (int)fStack_cc * 4) = uVar13;
    fStack_cc = (float)((int)fStack_cc + 1);
    puStack_d8[(int)pfStack_b4 + 1] = puStack_d8[(int)pfStack_b4 + 1] + 1;
LAB_00b110fd:
    local_108 = (float)FUN_00b03290(local_ec,1);
    uVar13 = FUN_00b02ca0(local_108);
    iVar9 = 0;
    uVar13 = uVar13 & 0xffff | uVar25;
    if (0 < (int)fStack_cc) {
      do {
        if (*(uint *)((int)fStack_d0 + iVar9 * 4) == uVar13) {
          if (iVar9 != -1) goto LAB_00b111b5;
          break;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)fStack_cc);
    }
    uVar27 = FUN_00b02d40(local_108);
    puVar21 = (undefined4 *)uVar27;
    puVar15 = (undefined4 *)((int)((ulonglong)uVar27 >> 0x20) * 0x10 + iStack_ac);
    *puVar15 = *puVar21;
    puVar15[1] = puVar21[1];
    puVar15[2] = puVar21[2];
    puVar15[3] = puVar21[3];
    if (fStack_cc == (float)((uint)fStack_c8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b0551c,&fStack_d0,4);
    }
    *(uint *)((int)fStack_d0 + (int)fStack_cc * 4) = uVar13;
    fStack_cc = (float)((int)fStack_cc + 1);
    puStack_d8[(int)pfStack_b4 + 1] = puStack_d8[(int)pfStack_b4 + 1] + 1;
LAB_00b111b5:
    local_108 = (float)FUN_00b03290(local_ec,2);
    uVar13 = FUN_00b02ca0(local_108);
    iVar9 = 0;
    uVar25 = uVar13 & 0xffff | uVar25;
    if (0 < (int)fStack_cc) {
      do {
        if (*(uint *)((int)fStack_d0 + iVar9 * 4) == uVar25) {
          if (iVar9 != -1) goto LAB_00b1126d;
          break;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)fStack_cc);
    }
    uVar27 = FUN_00b02d40(local_108);
    puVar21 = (undefined4 *)uVar27;
    puVar15 = (undefined4 *)((int)((ulonglong)uVar27 >> 0x20) * 0x10 + iStack_ac);
    *puVar15 = *puVar21;
    puVar15[1] = puVar21[1];
    puVar15[2] = puVar21[2];
    puVar15[3] = puVar21[3];
    if (fStack_cc == (float)((uint)fStack_c8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b0551c,&fStack_d0,4);
    }
    *(uint *)((int)fStack_d0 + (int)fStack_cc * 4) = uVar25;
    fStack_cc = (float)((int)fStack_cc + 1);
    puStack_d8[(int)pfStack_b4 + 1] = puStack_d8[(int)pfStack_b4 + 1] + 1;
LAB_00b1126d:
    iVar9 = FUN_00b03280(local_ec);
  }
  local_108 = (float)((uint)local_108 & 0xffffff00);
  FUN_00b1b110(fStack_d0,fStack_cc,local_108);
  if (1 < (int)local_7c) {
    piVar16 = puStack_d8 + 2;
    iVar9 = local_7c - 1;
    do {
      *piVar16 = *piVar16 + piVar16[-1];
      piVar16 = piVar16 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  piVar16 = (int *)FUN_00b03270();
  fVar5 = fStack_d4;
  fStack_d4 = fStack_d0;
  while( true ) {
    local_ec = piVar16;
    fStack_d0 = fStack_d4;
    if (piVar16 == (int *)0x0) break;
    uVar13 = piVar16[5];
    local_108 = (float)FUN_00b02df0(uVar13 & 0xfffffffc);
    iVar9 = FUN_00b02df0(piVar16);
    if ((float)iVar9 != local_108) {
      iVar9 = FUN_00b02df0(piVar16);
      local_108 = (float)FUN_00b02df0(uVar13 & 0xfffffffc);
      uVar13 = iVar9 << 0x10 | (uint)local_108 & 0xffff;
      iVar22 = 0;
      if (0 < (int)uStack_110) {
        do {
          if (*(uint *)(iStack_114 + iVar22 * 4) == uVar13) {
            if (iVar22 != -1) goto LAB_00b11447;
            break;
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 < (int)uStack_110);
      }
      *(uint *)(iStack_114 + uStack_110 * 4) = uVar13;
      uStack_110 = uStack_110 + 1;
      if (uStack_11c == (uStack_118 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b0551c,&iStack_120,8);
      }
      puVar21 = (undefined4 *)(iStack_120 + uStack_11c * 8);
      if (puVar21 != (undefined4 *)0x0) {
        *puVar21 = 0;
        puVar21[1] = _DAT_01b057e0;
      }
      pfStack_a8 = (float *)(iStack_120 + uStack_11c * 8);
      uStack_11c = uStack_11c + 1;
      iVar22 = puStack_d8[iVar9];
      piStack_98 = puStack_d8 + iVar9 + 1;
      if (iVar22 < *piStack_98) {
        do {
          pfVar12 = (float *)((*(uint *)((int)fStack_d4 + iVar22 * 4) & 0xffff) * 0x10 + iStack_ac);
          pfVar11 = (float *)FUN_00b03190(local_108);
          pfStack_80 = (float *)-(pfVar11[2] * pfVar12[2] +
                                  *pfVar11 * *pfVar12 + pfVar11[1] * pfVar12[1] + pfVar11[3]);
          pfStack_a0 = (float *)*pfStack_a8;
          pfStack_b4 = pfStack_80;
          if ((float)pfStack_80 < (float)pfStack_a0) {
            pfStack_b4 = pfStack_a0;
          }
          iVar22 = iVar22 + 1;
          *pfStack_a8 = (float)pfStack_b4;
        } while (iVar22 < *piStack_98);
      }
    }
LAB_00b11447:
    local_108 = fStack_d0;
    uVar13 = local_ec[6];
    iVar9 = FUN_00b02df0(local_ec);
    iVar22 = FUN_00b02df0(uVar13 & 0xfffffffc);
    if (iVar9 != iVar22) {
      iVar9 = FUN_00b02df0(local_ec);
      fStack_d4 = (float)FUN_00b02df0(uVar13 & 0xfffffffc);
      uVar13 = iVar9 << 0x10 | (uint)fStack_d4 & 0xffff;
      iVar22 = 0;
      if (0 < (int)uStack_110) {
        do {
          if (*(uint *)(iStack_114 + iVar22 * 4) == uVar13) {
            if (iVar22 != -1) goto LAB_00b115b8;
            break;
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 < (int)uStack_110);
      }
      *(uint *)(iStack_114 + uStack_110 * 4) = uVar13;
      uStack_110 = uStack_110 + 1;
      if (uStack_11c == (uStack_118 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b0551c,&iStack_120,8);
      }
      puVar21 = (undefined4 *)(iStack_120 + uStack_11c * 8);
      if (puVar21 != (undefined4 *)0x0) {
        *puVar21 = 0;
        puVar21[1] = _DAT_01b057e0;
      }
      pfStack_a8 = (float *)(iStack_120 + uStack_11c * 8);
      uStack_11c = uStack_11c + 1;
      iVar22 = puStack_d8[iVar9];
      piStack_98 = puStack_d8 + iVar9 + 1;
      if (iVar22 < *piStack_98) {
        do {
          pfVar12 = (float *)((*(uint *)((int)local_108 + iVar22 * 4) & 0xffff) * 0x10 + iStack_ac);
          pfVar11 = (float *)FUN_00b03190(fStack_d4);
          pfStack_84 = (float *)-(pfVar11[2] * pfVar12[2] +
                                  *pfVar11 * *pfVar12 + pfVar11[1] * pfVar12[1] + pfVar11[3]);
          pfStack_a0 = (float *)*pfStack_a8;
          pfStack_94 = pfStack_84;
          if ((float)pfStack_84 < (float)pfStack_a0) {
            pfStack_94 = pfStack_a0;
          }
          iVar22 = iVar22 + 1;
          *pfStack_a8 = (float)pfStack_94;
        } while (iVar22 < *piStack_98);
      }
    }
LAB_00b115b8:
    local_108 = fStack_d0;
    uVar13 = local_ec[7];
    iVar9 = FUN_00b02df0(local_ec);
    iVar22 = FUN_00b02df0(uVar13 & 0xfffffffc);
    if (iVar9 != iVar22) {
      iVar9 = FUN_00b02df0(local_ec);
      fStack_d4 = (float)FUN_00b02df0(uVar13 & 0xfffffffc);
      iVar22 = 0;
      uVar13 = iVar9 << 0x10 | (uint)fStack_d4 & 0xffff;
      if (0 < (int)uStack_110) {
        do {
          if (*(uint *)(iStack_114 + iVar22 * 4) == uVar13) {
            if (iVar22 != -1) goto LAB_00b11731;
            break;
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 < (int)uStack_110);
      }
      *(uint *)(iStack_114 + uStack_110 * 4) = uVar13;
      uStack_110 = uStack_110 + 1;
      if (uStack_11c == (uStack_118 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b0551c,&iStack_120,8);
      }
      puVar21 = (undefined4 *)(iStack_120 + uStack_11c * 8);
      if (puVar21 != (undefined4 *)0x0) {
        *puVar21 = 0;
        puVar21[1] = _DAT_01b057e0;
      }
      puVar21 = (undefined4 *)(iStack_120 + uStack_11c * 8);
      uStack_11c = uStack_11c + 1;
      iVar22 = puStack_d8[iVar9];
      pfStack_a0 = (float *)(puStack_d8 + iVar9 + 1);
      if (iVar22 < (int)*pfStack_a0) {
        do {
          pfVar12 = (float *)((*(uint *)((int)local_108 + iVar22 * 4) & 0xffff) * 0x10 + iStack_ac);
          pfVar11 = (float *)FUN_00b03190(fStack_d4);
          pfStack_44 = (float *)-(pfVar11[2] * pfVar12[2] +
                                  *pfVar11 * *pfVar12 + pfVar11[1] * pfVar12[1] + pfVar11[3]);
          pfStack_a8 = (float *)*puVar21;
          pfStack_90 = pfStack_44;
          if ((float)pfStack_44 < (float)pfStack_a8) {
            pfStack_90 = pfStack_a8;
          }
          iVar22 = iVar22 + 1;
          *puVar21 = pfStack_90;
        } while (iVar22 < (int)*pfStack_a0);
      }
    }
LAB_00b11731:
    piVar16 = (int *)FUN_00b03280(local_ec);
    fVar5 = fStack_d4;
    fStack_d4 = fStack_d0;
  }
  if (-1 < (int)piStack_9c) {
    fStack_d4 = fVar5;
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_d8,(int)piStack_9c * 4);
    fVar5 = fStack_d4;
  }
  fStack_d4 = fVar5;
  fStack_cc = 0.0;
  if (-1 < (int)fStack_c8) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(fStack_d0,(int)fStack_c8 * 4);
  }
  uVar13 = local_7c;
  iVar22 = 0;
  iVar9 = -1;
  puStack_d8 = (undefined4 *)DAT_01b057d0;
  if (0 < (int)uStack_110) {
    do {
      uVar25 = *(uint *)(iStack_114 + iVar22 * 4);
      pfVar11 = (float *)(iStack_120 + iVar22 * 8);
      if (local_a4 < *(float *)(iStack_120 + iVar22 * 8)) {
LAB_00b118c7:
        fVar5 = _DAT_01b057e0;
      }
      else {
        pfVar12 = (float *)(local_b0 + (uVar25 >> 0x10) * 4);
        afStack_70[0] = *pfVar12;
        afStack_70[1] = pfVar12[1];
        pfVar20 = (float *)(local_b0 + (uVar25 & 0xffff) * 4);
        afStack_70[2] = pfVar12[2];
        afStack_70[3] = pfVar12[3];
        fStack_d0 = *pfVar20;
        fStack_cc = pfVar20[1];
        fStack_c8 = pfVar20[2];
        fStack_c4 = pfVar20[3];
        fVar5 = fStack_c8 * afStack_70[2] + fStack_cc * afStack_70[1] + fStack_d0 * afStack_70[0];
        if (fVar5 <= DAT_01b057f0) goto LAB_00b118c7;
        fStack_d4 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                           0x7f000000U - (int)fVar5);
        fVar6 = (2.0 - fStack_d4 * fVar5) * fStack_d4;
        fVar6 = (2.0 - fVar6 * fVar5) * fVar6;
        pfVar11[1] = fVar6 * (2.0 - fVar6 * fVar5);
        local_108 = fVar5;
        fVar5 = pfVar11[1] * *pfVar11;
      }
      pfVar11[1] = fVar5;
      if (*(float *)(iStack_120 + 4 + iVar22 * 8) < (float)puStack_d8) {
        puStack_d8 = *(undefined4 **)(iStack_120 + 4 + iVar22 * 8);
        iVar9 = iVar22;
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < (int)uStack_110);
  }
  pcVar7 = TlsGetValue_exref;
  if ((!NAN(local_48) && !NAN((float)puStack_d8)) &&
      local_48 < (float)puStack_d8 != (local_48 == (float)puStack_d8)) {
    pvVar14 = TlsGetValue(DAT_022a13a8);
    uVar13 = local_88 + 0xf & 0xfffffff0;
    if (((*(int *)((int)pvVar14 + 8) < (int)local_88) ||
        (iStack_ac + uVar13 != *(int *)((int)pvVar14 + 0xc))) ||
       (*(int *)((int)pvVar14 + 0x14) == iStack_ac)) {
      FUN_009bc380(iStack_ac,uVar13);
    }
    else {
      *(int *)((int)pvVar14 + 0xc) = iStack_ac;
    }
    uStack_11c = 0;
    if ((uStack_118 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_120,uStack_118 * 8);
    }
    goto joined_r0x00b12931;
  }
  while (fVar5 = DAT_01b055f0, (float)puStack_d8 < local_48) {
    uVar25 = *(uint *)(iStack_114 + iVar9 * 4);
    piStack_9c = (int *)(uVar25 >> 0x10);
    local_ec = (int *)(uVar25 & 0xffff);
    iVar22 = 0;
    if (0 < (int)uStack_110) {
      do {
        if (*(uint *)(iStack_114 + iVar22 * 4) == (uVar25 << 0x10 | (uint)piStack_9c))
        goto LAB_00b11a2a;
        iVar22 = iVar22 + 1;
      } while (iVar22 < (int)uStack_110);
    }
    iVar22 = -1;
LAB_00b11a2a:
    fVar1 = *(float *)(iStack_120 + iVar22 * 8) + *(float *)(iStack_120 + iVar9 * 8);
    fVar6 = 0.0;
    if (fVar1 == 0.0) {
    }
    else {
      fStack_d4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                         0x7f000000U - (int)fVar1);
      fVar6 = (2.0 - fStack_d4 * fVar1) * fStack_d4;
      fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
      fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
      local_108 = fVar1;
    }
    fVar6 = fVar6 * *(float *)(iStack_120 + iVar9 * 8);
    fVar1 = (float)local_b0[(int)piStack_9c * 4];
    pfVar12 = (float *)(local_b0 + (int)piStack_9c * 4);
    pfVar11 = (float *)(local_b0 + (int)local_ec * 4);
    *pfVar12 = fVar1 * fVar6;
    fVar2 = pfVar12[1];
    pfVar12[1] = fVar6 * fVar2;
    fVar3 = pfVar12[2];
    pfVar12[2] = fVar6 * fVar3;
    fVar4 = pfVar12[3];
    pfVar12[3] = fVar6 * fVar4;
    fVar5 = fVar5 - fVar6;
    *pfVar12 = fVar5 * *pfVar11 + fVar1 * fVar6;
    pfVar12[1] = pfVar11[1] * fVar5 + fVar6 * fVar2;
    pfVar12[2] = pfVar11[2] * fVar5 + fVar6 * fVar3;
    pfVar12[3] = fVar6 * fVar4 + pfVar11[3] * fVar5;
    fVar5 = pfVar12[2] * pfVar12[2] + *pfVar12 * *pfVar12 + pfVar12[1] * pfVar12[1];
    if (0.0 < fVar5) {
      fVar6 = fVar5 * 0.5;
      pfStack_a8 = (float *)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
      fVar1 = (float)pfStack_a8 * 1.5 -
              (float)pfStack_a8 * fVar6 * (float)pfStack_a8 * (float)pfStack_a8;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar6 * fVar1 * fVar1;
      fVar6 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar6;
      local_108 = fVar5;
    }
    else {
      fVar6 = 0.0;
    }
    *pfVar12 = *pfVar12 * fVar6;
    pfVar12[1] = fVar6 * pfVar12[1];
    pfVar12[2] = fVar6 * pfVar12[2];
    pfVar12[3] = fVar6 * pfVar12[3];
    pfStack_b4 = (float *)-DAT_01b057d0;
    if (0 < local_74) {
      pfVar11 = (float *)(iStack_ac + 8);
      iVar24 = local_74;
      do {
        pfStack_80 = (float *)(pfVar12[2] * *pfVar11 +
                              pfVar11[-1] * pfVar12[1] + pfVar11[-2] * *pfVar12);
        pfStack_90 = pfStack_80;
        if ((float)pfStack_80 < (float)pfStack_b4) {
          pfStack_90 = pfStack_b4;
        }
        pfVar11 = pfVar11 + 4;
        iVar24 = iVar24 + -1;
        pfStack_b4 = pfStack_90;
      } while (iVar24 != 0);
    }
    pfStack_a0 = (float *)-pfVar12[3];
    pfStack_94 = pfStack_a0;
    if ((float)pfStack_b4 <= (float)pfStack_a0) {
      pfStack_94 = pfStack_b4;
    }
    pfVar12[3] = -(float)pfStack_94;
    local_e8[(int)local_ec >> 5] = local_e8[(int)local_ec >> 5] | 1 << ((byte)local_ec & 0x1f);
    *(float *)(iStack_120 + iVar9 * 8) = DAT_01b057d0;
    *(float *)(iStack_120 + iVar22 * 8) = DAT_01b057d0;
    uVar25 = uStack_110;
joined_r0x00b11c98:
    uVar25 = uVar25 - 1;
    if (-1 < (int)uVar25) {
      uVar17 = *(uint *)(iStack_114 + uVar25 * 4);
      piVar16 = (int *)(uVar17 >> 0x10);
      piVar23 = (int *)(uVar17 & 0xffff);
      if ((piVar16 != piStack_9c) && (piVar23 != piStack_9c)) {
        if (piVar16 != local_ec) goto LAB_00b11cdd;
        uVar17 = (uint)piVar23 | (int)piStack_9c << 0x10;
        goto LAB_00b11cef;
      }
      goto LAB_00b11cf6;
    }
    puStack_d8 = *(undefined4 **)(iStack_120 + 4);
    iVar9 = 0;
    iVar22 = 1;
    piStack_98 = piStack_9c;
    if (1 < (int)uStack_110) {
      pfVar11 = (float *)(iStack_120 + 0xc);
      do {
        if (*pfVar11 < (float)puStack_d8) {
          puStack_d8 = (undefined4 *)*pfVar11;
          iVar9 = iVar22;
        }
        iVar22 = iVar22 + 1;
        pfVar11 = pfVar11 + 2;
      } while (iVar22 < (int)uStack_110);
    }
  }
  afStack_70[0] = DAT_01b057d0;
  fStack_60 = -DAT_01b057d0;
  afStack_70[1] = DAT_01b057d4;
  afStack_70[2] = DAT_01b057d8;
  afStack_70[3] = DAT_01b057dc;
  fStack_5c = -DAT_01b057d4;
  fStack_58 = -DAT_01b057d8;
  fStack_54 = -DAT_01b057dc;
  if (local_7c == 0) {
    pfStack_b4 = (float *)0x0;
LAB_00b11f9e:
    local_108 = -0.0;
  }
  else {
    piStack_9c = (int *)(local_7c << 5);
    pfStack_b4 = (float *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&piStack_9c);
    local_108 = (float)((int)((int)piStack_9c + ((int)piStack_9c >> 0x1f & 0x1fU)) >> 5);
    if (local_108 == 0.0) goto LAB_00b11f9e;
  }
  pfVar11 = pfStack_b4;
  if (0 < (int)uVar13) {
    pfVar12 = pfStack_b4;
    do {
      if (pfVar12 != (float *)0x0) {
        pfVar20 = afStack_70;
        pfVar26 = pfVar12;
        for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pfVar26 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          pfVar26 = pfVar26 + 1;
        }
      }
      pfVar12 = pfVar12 + 8;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  iVar9 = FUN_00b03270();
  iVar22 = iStack_ac;
  while (iStack_ac = iVar22, iVar9 != 0) {
    FUN_00b02df0(iVar9);
    uVar19 = FUN_00b03290(iVar9,0);
    uVar27 = FUN_00b02d40(uVar19);
    iVar22 = (int)((ulonglong)uVar27 >> 0x20);
    pfVar12 = (float *)uVar27;
    pfVar20 = pfVar11 + iVar22 * 8;
    pfStack_90 = (float *)*pfVar12;
    if (pfVar11[iVar22 * 8] <= *pfVar12) {
      pfStack_90 = (float *)pfVar11[iVar22 * 8];
    }
    *pfVar20 = (float)pfStack_90;
    pfStack_94 = (float *)pfVar12[1];
    if (pfVar20[1] <= pfVar12[1]) {
      pfStack_94 = (float *)pfVar20[1];
    }
    pfVar20[1] = (float)pfStack_94;
    fStack_78 = pfVar12[2];
    if (pfVar20[2] <= pfVar12[2]) {
      fStack_78 = pfVar20[2];
    }
    pfVar20[2] = fStack_78;
    local_a4 = pfVar12[3];
    if (pfVar20[3] <= pfVar12[3]) {
      local_a4 = pfVar20[3];
    }
    pfVar20[3] = local_a4;
    local_8c = *pfVar12;
    if (*pfVar12 < pfVar20[4]) {
      local_8c = pfVar20[4];
    }
    pfVar20[4] = local_8c;
    local_ec = (int *)pfVar12[1];
    if (pfVar12[1] < pfVar20[5]) {
      local_ec = (int *)pfVar20[5];
    }
    pfVar20[5] = (float)local_ec;
    puStack_d8 = (undefined4 *)pfVar12[2];
    if (pfVar12[2] < pfVar20[6]) {
      puStack_d8 = (undefined4 *)pfVar20[6];
    }
    pfVar20[6] = (float)puStack_d8;
    local_124 = pfVar20[7];
    local_128 = pfVar12[3];
    fStack_34 = local_128;
    if (local_128 < local_124) {
      fStack_34 = local_124;
    }
    pfVar20[7] = fStack_34;
    uVar19 = FUN_00b03290(iVar9,1);
    uVar27 = FUN_00b02d40(uVar19);
    pfVar20 = (float *)((ulonglong)uVar27 >> 0x20);
    pfVar12 = (float *)uVar27;
    fStack_20 = *pfVar12;
    if (*pfVar20 <= *pfVar12) {
      fStack_20 = *pfVar20;
    }
    *pfVar20 = fStack_20;
    fStack_28 = pfVar12[1];
    if (pfVar20[1] <= pfVar12[1]) {
      fStack_28 = pfVar20[1];
    }
    pfVar20[1] = fStack_28;
    fStack_18 = pfVar12[2];
    if (pfVar20[2] <= pfVar12[2]) {
      fStack_18 = pfVar20[2];
    }
    pfVar20[2] = fStack_18;
    fStack_38 = pfVar12[3];
    if (pfVar20[3] <= pfVar12[3]) {
      fStack_38 = pfVar20[3];
    }
    pfVar20[3] = fStack_38;
    fStack_2c = *pfVar12;
    if (*pfVar12 < pfVar20[4]) {
      fStack_2c = pfVar20[4];
    }
    pfVar20[4] = fStack_2c;
    fStack_24 = pfVar12[1];
    if (pfVar12[1] < pfVar20[5]) {
      fStack_24 = pfVar20[5];
    }
    pfVar20[5] = fStack_24;
    fStack_1c = pfVar12[2];
    if (pfVar12[2] < pfVar20[6]) {
      fStack_1c = pfVar20[6];
    }
    pfVar20[6] = fStack_1c;
    local_124 = pfVar20[7];
    local_128 = pfVar12[3];
    fStack_14 = local_128;
    if (local_128 < local_124) {
      fStack_14 = local_124;
    }
    pfVar20[7] = fStack_14;
    uVar19 = FUN_00b03290(iVar9,2);
    uVar27 = FUN_00b02d40(uVar19);
    pfVar20 = (float *)((ulonglong)uVar27 >> 0x20);
    pfVar12 = (float *)uVar27;
    fStack_30 = *pfVar12;
    if (*pfVar20 <= *pfVar12) {
      fStack_30 = *pfVar20;
    }
    *pfVar20 = fStack_30;
    pfStack_44 = (float *)pfVar12[1];
    if (pfVar20[1] <= pfVar12[1]) {
      pfStack_44 = (float *)pfVar20[1];
    }
    pfVar20[1] = (float)pfStack_44;
    pfStack_84 = (float *)pfVar12[2];
    if (pfVar20[2] <= pfVar12[2]) {
      pfStack_84 = (float *)pfVar20[2];
    }
    pfVar20[2] = (float)pfStack_84;
    piStack_98 = (int *)pfVar12[3];
    if (pfVar20[3] <= pfVar12[3]) {
      piStack_98 = (int *)pfVar20[3];
    }
    pfVar20[3] = (float)piStack_98;
    pfStack_a0 = (float *)*pfVar12;
    if (*pfVar12 < pfVar20[4]) {
      pfStack_a0 = (float *)pfVar20[4];
    }
    pfVar20[4] = (float)pfStack_a0;
    pfStack_80 = (float *)pfVar12[1];
    if (pfVar12[1] < pfVar20[5]) {
      pfStack_80 = (float *)pfVar20[5];
    }
    pfVar20[5] = (float)pfStack_80;
    pfStack_a8 = (float *)pfVar12[2];
    if (pfVar12[2] < pfVar20[6]) {
      pfStack_a8 = (float *)pfVar20[6];
    }
    pfVar20[6] = (float)pfStack_a8;
    local_124 = pfVar20[7];
    local_128 = pfVar12[3];
    fStack_d4 = local_128;
    if (local_128 < local_124) {
      fStack_d4 = local_124;
    }
    pfVar20[7] = fStack_d4;
    iVar9 = FUN_00b03280(iVar9);
    iVar22 = iStack_ac;
  }
  fStack_60 = -DAT_01b057d0;
  fStack_5c = -DAT_01b057d4;
  fStack_58 = -DAT_01b057d8;
  fStack_54 = -DAT_01b057dc;
  afStack_70[0] = DAT_01b057d0;
  afStack_70[1] = DAT_01b057d4;
  afStack_70[2] = DAT_01b057d8;
  afStack_70[3] = DAT_01b057dc;
  FUN_00e77df0(iVar22,local_74,afStack_70);
  fStack_d4 = (fStack_60 - afStack_70[0]) * (fStack_60 - afStack_70[0]) +
              (fStack_5c - afStack_70[1]) * (fStack_5c - afStack_70[1]) +
              (fStack_58 - afStack_70[2]) * (fStack_58 - afStack_70[2]);
  if (0.0 < fStack_d4) {
    fStack_d4 = SQRT(fStack_d4);
  }
  else {
    fStack_d4 = 0.0;
  }
  local_a4 = 0.0;
  if (0 < (int)local_7c) {
    pfVar12 = (float *)(local_b0 + 1);
    pfVar11 = pfStack_b4 + 6;
    do {
      if ((((uint)local_e8[(int)local_a4 >> 5] >> (SUB41(local_a4,0) & 0x1f) & 1) == 0) &&
         (cVar8 = FUN_00e79a30(), cVar8 != '\0')) {
        if (uStack_100 == (uStack_fc & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&iStack_104,0x10);
        }
        pfVar20 = (float *)(uStack_100 * 0x10 + iStack_104);
        *pfVar20 = pfVar12[-1];
        pfVar20[1] = *pfVar12;
        pfVar20[2] = pfVar12[1];
        pfVar20[3] = pfVar12[2];
        uStack_100 = uStack_100 + 1;
        if (uStack_f4 == (uStack_f0 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&iStack_f8,0x10);
        }
        pfVar20 = (float *)(uStack_f4 * 0x10 + iStack_f8);
        uStack_f4 = uStack_f4 + 1;
        fVar1 = _DAT_01b056e0 * (pfVar11[-2] + pfVar11[-6]);
        fVar4 = _DAT_01b056e0 * (pfVar11[-5] + pfVar11[-1]);
        fVar3 = _DAT_01b056e0 * (pfVar11[-4] + *pfVar11);
        fVar2 = -(fVar3 * pfVar12[1] + *pfVar12 * fVar4 + fVar1 * pfVar12[-1] + pfVar12[2]);
        fVar5 = *pfVar12;
        fVar6 = pfVar12[1];
        *pfVar20 = fVar2 * pfVar12[-1] + fVar1;
        pfVar20[1] = fVar2 * fVar5 + fVar4;
        pfVar20[2] = fVar2 * fVar6 + fVar3;
        pfVar20[3] = fStack_d4;
      }
      local_a4 = (float)((int)local_a4 + 1);
      pfVar12 = pfVar12 + 4;
      pfVar11 = pfVar11 + 8;
    } while ((int)local_a4 < (int)local_7c);
    pfVar11 = pfStack_b4;
    iVar22 = iStack_ac;
  }
  if (-1 < (int)local_108) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(pfVar11,(int)local_108 << 5);
  }
  if (3 < (int)uStack_100) {
    uVar27 = FUN_00b02c40();
    iVar9 = FUN_00b05fd0(iStack_104,iStack_f8,(int)((ulonglong)uVar27 >> 0x20),(int)uVar27);
    if (1 < iVar9) {
      pvVar14 = TlsGetValue(DAT_022a13a8);
      uVar13 = local_88 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar14 + 8) < (int)local_88) ||
          (iVar22 + uVar13 != *(int *)((int)pvVar14 + 0xc))) ||
         (*(int *)((int)pvVar14 + 0x14) == iVar22)) {
        FUN_009bc380(iVar22,uVar13);
      }
      else {
        *(int *)((int)pvVar14 + 0xc) = iVar22;
      }
      uStack_11c = 0;
      if ((uStack_118 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_120,uStack_118 * 8);
      }
      iStack_120 = 0;
      uStack_118 = 0x80000000;
      uStack_110 = 0;
      if ((uStack_10c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_114,uStack_10c * 4);
      }
      iStack_114 = 0;
      uStack_10c = 0x80000000;
      uStack_100 = 0;
      if ((uStack_fc & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_104,uStack_fc << 4);
      }
      iStack_104 = 0;
      uStack_fc = 0x80000000;
      uStack_f4 = 0;
      if ((uStack_f0 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_f8,uStack_f0 << 4);
      }
      iStack_f8 = 0;
      uStack_f0 = 0x80000000;
      local_e4 = 0;
      if ((local_e0 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e8,local_e0 * 4);
      }
      local_e8 = (undefined4 *)0x0;
      local_e0 = 0x80000000;
      pvVar14 = TlsGetValue(DAT_022a13a8);
      uVar13 = local_3c + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar14 + 8) < (int)local_3c) ||
          ((int)local_b0 + uVar13 != *(int *)((int)pvVar14 + 0xc))) ||
         (*(undefined4 **)((int)pvVar14 + 0x14) == local_b0)) {
        FUN_009bc380(local_b0,uVar13);
        return (float10)local_48;
      }
      *(undefined4 **)((int)pvVar14 + 0xc) = local_b0;
      return (float10)local_48;
    }
  }
  uVar19 = FUN_00b02c40();
  FUN_00b02b20(iVar22,local_74,uVar19);
  pcVar7 = TlsGetValue_exref;
  pvVar14 = TlsGetValue(DAT_022a13a8);
  uVar13 = local_88 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar14 + 8) < (int)local_88) ||
      (iVar22 + uVar13 != *(int *)((int)pvVar14 + 0xc))) ||
     (*(int *)((int)pvVar14 + 0x14) == iVar22)) {
    FUN_009bc380(iVar22,uVar13);
  }
  else {
    *(int *)((int)pvVar14 + 0xc) = iVar22;
  }
  uStack_11c = 0;
  if ((uStack_118 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_120,uStack_118 * 8);
  }
joined_r0x00b12931:
  uStack_110 = 0;
  uStack_118 = 0x80000000;
  iStack_120 = 0;
  if ((uStack_10c & 0x80000000) == 0) {
    uStack_110 = 0;
    uStack_118 = 0x80000000;
    iStack_120 = 0;
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_114,uStack_10c * 4);
  }
  uStack_100 = 0;
  uStack_10c = 0x80000000;
  iStack_114 = 0;
  if ((uStack_fc & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_104,uStack_fc << 4);
  }
  uStack_f4 = 0;
  uStack_fc = 0x80000000;
  iStack_104 = 0;
  if ((uStack_f0 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_f8,uStack_f0 << 4);
  }
  local_e4 = 0;
  uStack_f0 = 0x80000000;
  iStack_f8 = 0;
  if ((local_e0 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_e8,local_e0 * 4);
  }
  local_e8 = (undefined4 *)0x0;
  local_e0 = 0x80000000;
  iVar9 = (*pcVar7)(DAT_022a13a8);
  uVar13 = uStack_40 + 0xfU & 0xfffffff0;
  if (((*(int *)(iVar9 + 8) < uStack_40) || ((int)pfStack_b4 + uVar13 != *(int *)(iVar9 + 0xc))) ||
     (*(float **)(iVar9 + 0x14) == pfStack_b4)) {
    FUN_009bc380(pfStack_b4,uVar13);
    return (float10)0;
  }
  *(float **)(iVar9 + 0xc) = pfStack_b4;
  return (float10)0;
LAB_00b11cdd:
  if (piVar23 == local_ec) {
    uVar17 = (int)piVar16 << 0x10 | (uint)piStack_9c;
LAB_00b11cef:
    *(uint *)(iStack_114 + uVar25 * 4) = uVar17;
LAB_00b11cf6:
    uVar17 = uStack_110 - 1;
    if (-1 < (int)uVar17) {
      uVar18 = uVar17;
      do {
        if (*(int *)(iStack_114 + uVar18 * 4) == *(int *)(iStack_114 + uVar25 * 4))
        goto LAB_00b11d0d;
        uVar18 = uVar18 - 1;
      } while (-1 < (int)uVar18);
    }
    uVar18 = 0xffffffff;
LAB_00b11d0d:
    if (uVar18 == uVar25) {
      *(float *)(iStack_120 + uVar25 * 8) = (float)puStack_d8 + *(float *)(iStack_120 + uVar25 * 8);
      uVar17 = *(uint *)(iStack_114 + uVar25 * 4);
      pfVar11 = (float *)(iStack_120 + uVar25 * 8);
      if (*(float *)(iStack_120 + uVar25 * 8) <= local_a4) {
        pfVar12 = (float *)(local_b0 + (uVar17 >> 0x10) * 4);
        fStack_d0 = *pfVar12;
        fStack_cc = pfVar12[1];
        pfVar20 = (float *)(local_b0 + (uVar17 & 0xffff) * 4);
        fStack_c8 = pfVar12[2];
        fStack_c4 = pfVar12[3];
        fVar5 = pfVar20[2] * fStack_c8 + pfVar20[1] * fStack_cc + *pfVar20 * fStack_d0;
        if (fVar5 <= DAT_01b057f0) {
          pfVar11[1] = _DAT_01b057e0;
        }
        else {
          pfStack_84 = (float *)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                                0x7f000000U - (int)fVar5);
          fVar6 = (2.0 - (float)pfStack_84 * fVar5) * (float)pfStack_84;
          fVar6 = (2.0 - fVar6 * fVar5) * fVar6;
          pfVar11[1] = fVar6 * (2.0 - fVar6 * fVar5);
          pfVar11[1] = *pfVar11 * pfVar11[1];
          local_108 = fVar5;
        }
      }
      else {
        pfVar11[1] = _DAT_01b057e0;
      }
    }
    else {
      if (uVar17 != uVar25) {
        *(undefined4 *)(iStack_114 + uVar25 * 4) = *(undefined4 *)(iStack_114 + uVar17 * 4);
      }
      uStack_11c = uStack_11c - 1;
      uStack_110 = uVar17;
      if (uStack_11c != uVar25) {
        puVar21 = (undefined4 *)(iStack_120 + uVar25 * 8);
        iVar9 = (iStack_120 + uStack_11c * 8) - (int)puVar21;
        iVar22 = 2;
        do {
          *puVar21 = *(undefined4 *)(iVar9 + (int)puVar21);
          puVar21 = puVar21 + 1;
          iVar22 = iVar22 + -1;
        } while (iVar22 != 0);
      }
    }
  }
  goto joined_r0x00b11c98;
}

