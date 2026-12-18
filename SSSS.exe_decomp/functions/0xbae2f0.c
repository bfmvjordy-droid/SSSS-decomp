// rea decompile_all
// name: FUN_00bae2f0
// address: 0xbae2f0
// body: available
// range: 0xbae2f0-0xbaedf9 inclusive
// range: 0xbaee00-0xbaf0f8 inclusive
// range: 0xbaf100-0xbaf166 inclusive
// range: 0xbaf170-0xbaf3aa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bae2f0(int *param_1,int *param_2,undefined4 param_3)

{
  short *psVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  undefined4 *puVar13;
  int in_ECX;
  uint uVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  ushort *puVar18;
  float fVar19;
  int iStack_1a4;
  float fStack_1a0;
  int iStack_19c;
  ushort *puStack_198;
  uint uStack_194;
  float fStack_190;
  undefined4 *local_18c;
  undefined4 *puStack_188;
  int iStack_184;
  float fStack_180;
  float fStack_17c;
  uint uStack_178;
  float fStack_174;
  float fStack_170;
  float local_16c;
  int iStack_168;
  int local_164;
  float fStack_160;
  float fStack_15c;
  int iStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  int local_f8;
  float fStack_f4;
  int local_f0;
  float fStack_ec;
  int local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined2 uStack_cc;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  int iStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  float fStack_64;
  int iStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int aiStack_1c [6];
  
  if (param_2[1] < 1) {
    return;
  }
  fVar19 = (float)param_1[1];
  local_18c = *(undefined4 **)(in_ECX + 0xa4);
  iVar9 = (int)fVar19 * 2;
  local_16c = fVar19;
  if (iVar9 == 0) {
    local_164 = 0;
LAB_00bae372:
    local_f8 = -0x80000000;
  }
  else {
    local_f0 = (int)fVar19 * 8;
    local_164 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_f0);
    local_f8 = (int)(local_f0 + (local_f0 >> 0x1f & 3U)) >> 2;
    if (local_f8 == 0) goto LAB_00bae372;
  }
  if (iVar9 == 0) {
    iStack_168 = 0;
LAB_00bae3c9:
    iStack_88 = -0x80000000;
  }
  else {
    local_e8 = (int)fVar19 * 8;
    iStack_168 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_e8);
    iStack_88 = (int)(local_e8 + (local_e8 >> 0x1f & 3U)) >> 2;
    if (iStack_88 == 0) goto LAB_00bae3c9;
  }
  if (iVar9 == 0) {
    iStack_184 = 0;
LAB_00bae421:
    iStack_d4 = -0x80000000;
  }
  else {
    iStack_d8 = (int)fVar19 * 8;
    iStack_184 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_d8);
    iStack_d4 = (int)(iStack_d8 + (iStack_d8 >> 0x1f & 3U)) >> 2;
    if (iStack_d4 == 0) goto LAB_00bae421;
  }
  iStack_1a4 = 0;
  fStack_1a0 = 0.0;
  iStack_19c = -0x80000000;
  if (0 < (int)local_18c) {
    FUN_009afb80(&uStack_178,&PTR_vftable_01b0551c,&iStack_1a4,local_18c,4);
  }
  iVar9 = *(int *)(in_ECX + 0xa4) + (int)fVar19;
  uVar14 = *(uint *)(in_ECX + 0xa8) & 0x3fffffff;
  if ((int)uVar14 < iVar9) {
    iVar10 = uVar14 * 2;
    if (iVar9 < iVar10) {
      iVar9 = iVar10;
    }
    FUN_009afb80(&uStack_178,&PTR_vftable_01b05524,in_ECX + 0xa0,iVar9,0x10);
  }
  *(int *)(in_ECX + 0xa4) = *(int *)(in_ECX + 0xa4) + (int)fVar19;
  fStack_120 = DAT_01b057d0;
  fStack_11c = DAT_01b057d4;
  fStack_118 = DAT_01b057d8;
  fStack_114 = DAT_01b057dc;
  aiStack_1c[0] = local_164;
  iVar9 = 0;
  aiStack_1c[1] = iStack_168;
  aiStack_1c[2] = iStack_184;
  fStack_110 = -DAT_01b057d0;
  fStack_10c = -DAT_01b057d4;
  fStack_108 = -DAT_01b057d8;
  fStack_104 = -DAT_01b057dc;
  if (0 < (int)fVar19) {
    fStack_30 = 0.0;
    uStack_194 = (uint)local_18c;
    uStack_2c = 0;
    puStack_198 = (ushort *)((int)local_18c << 4);
    uStack_28 = 0;
    uStack_24 = 0;
    puStack_188 = (undefined4 *)(iStack_168 + 6);
    fStack_64 = 0.0;
    fStack_58 = 0.0;
    fStack_5c = 0.0;
    iStack_68 = iStack_168 - local_164;
    fStack_70 = 0.0;
    fStack_54 = 0.0;
    fStack_6c = 0.0;
    iStack_60 = iStack_184 - local_164;
    puVar15 = (undefined2 *)(local_164 + 4);
    uStack_178 = iStack_184 - iStack_168;
    iStack_158 = 0;
    do {
      fStack_a4 = *(float *)(*param_2 + iStack_158);
      iVar10 = *param_2 + iStack_158;
      if (fStack_120 <= fStack_a4) {
        fStack_a4 = fStack_120;
      }
      fStack_f4 = *(float *)(iVar10 + 4);
      if (fStack_11c <= *(float *)(iVar10 + 4)) {
        fStack_f4 = fStack_11c;
      }
      fStack_e0 = *(float *)(iVar10 + 8);
      if (fStack_118 <= *(float *)(iVar10 + 8)) {
        fStack_e0 = fStack_118;
      }
      fStack_ec = *(float *)(iVar10 + 0xc);
      if (fStack_114 <= *(float *)(iVar10 + 0xc)) {
        fStack_ec = fStack_114;
      }
      fStack_b0 = *(float *)(iVar10 + 0x10);
      if (*(float *)(iVar10 + 0x10) < fStack_110) {
        fStack_b0 = fStack_110;
      }
      fStack_e4 = *(float *)(iVar10 + 0x14);
      if (*(float *)(iVar10 + 0x14) < fStack_10c) {
        fStack_e4 = fStack_10c;
      }
      fStack_ac = *(float *)(iVar10 + 0x18);
      if (*(float *)(iVar10 + 0x18) < fStack_108) {
        fStack_ac = fStack_108;
      }
      fStack_dc = *(float *)(iVar10 + 0x1c);
      if (*(float *)(iVar10 + 0x1c) < fStack_104) {
        fStack_dc = fStack_104;
      }
      pfVar11 = (float *)(*param_2 + iStack_158);
      fStack_a0 = DAT_01ed0290;
      fStack_9c = DAT_01ed0294;
      fStack_98 = DAT_01ed0298;
      fStack_94 = DAT_01ed029c;
      fVar19 = (*pfVar11 + *(float *)(in_ECX + 0x40)) * *(float *)(in_ECX + 0x60);
      fVar5 = *(float *)(in_ECX + 100) * (pfVar11[1] + *(float *)(in_ECX + 0x44));
      fVar6 = (pfVar11[2] + *(float *)(in_ECX + 0x48)) * *(float *)(in_ECX + 0x68);
      fVar7 = (pfVar11[3] + *(float *)(in_ECX + 0x4c)) * *(float *)(in_ECX + 0x6c);
      fStack_a8 = DAT_01ed0290;
      if (fVar19 <= DAT_01ed0290) {
        fStack_a8 = fVar19;
      }
      fStack_12c = DAT_01ed0294;
      if (fVar5 <= DAT_01ed0294) {
        fStack_12c = fVar5;
      }
      fStack_130 = DAT_01ed0298;
      if (fVar6 <= DAT_01ed0298) {
        fStack_130 = fVar6;
      }
      fStack_128 = DAT_01ed029c;
      if (fVar7 <= DAT_01ed029c) {
        fStack_128 = fVar7;
      }
      fStack_8c = fStack_30;
      if (0.0 < fStack_a8) {
        fStack_8c = fStack_a8;
      }
      fStack_84 = fStack_64;
      if (0.0 < fStack_12c) {
        fStack_84 = fStack_12c;
      }
      fStack_b4 = fStack_58;
      if (0.0 < fStack_130) {
        fStack_b4 = fStack_130;
      }
      fStack_160 = fStack_5c;
      if (0.0 < fStack_128) {
        fStack_160 = fStack_128;
      }
      fStack_140 = fStack_8c + 65536.0;
      fStack_13c = fStack_84 + 65536.0;
      uStack_d0 = (undefined2)((uint)fStack_140 >> 7);
      fStack_138 = fStack_b4 + 65536.0;
      uStack_ce = (undefined2)((uint)fStack_13c >> 7);
      fStack_134 = fStack_160 + 65536.0;
      uStack_cc = (undefined2)((uint)fStack_138 >> 7);
      fVar19 = (pfVar11[4] + *(float *)(in_ECX + 0x50)) * *(float *)(in_ECX + 0x60);
      fVar5 = *(float *)(in_ECX + 100) * (pfVar11[5] + *(float *)(in_ECX + 0x54));
      fVar6 = (pfVar11[6] + *(float *)(in_ECX + 0x58)) * *(float *)(in_ECX + 0x68);
      fVar7 = (pfVar11[7] + *(float *)(in_ECX + 0x5c)) * *(float *)(in_ECX + 0x6c);
      fStack_154 = DAT_01ed0290;
      if (fVar19 <= DAT_01ed0290) {
        fStack_154 = fVar19;
      }
      fStack_124 = DAT_01ed0294;
      if (fVar5 <= DAT_01ed0294) {
        fStack_124 = fVar5;
      }
      fStack_170 = DAT_01ed0298;
      if (fVar6 <= DAT_01ed0298) {
        fStack_170 = fVar6;
      }
      fStack_190 = DAT_01ed029c;
      if (fVar7 <= DAT_01ed029c) {
        fStack_190 = fVar7;
      }
      fStack_15c = fStack_30;
      if (0.0 < fStack_154) {
        fStack_15c = fStack_154;
      }
      fStack_174 = fStack_70;
      if (0.0 < fStack_124) {
        fStack_174 = fStack_124;
      }
      fStack_180 = fStack_54;
      if (0.0 < fStack_170) {
        fStack_180 = fStack_170;
      }
      fStack_17c = fStack_6c;
      if (0.0 < fStack_190) {
        fStack_17c = fStack_190;
      }
      fStack_150 = fStack_15c + 65536.0;
      fStack_14c = fStack_174 + 65536.0;
      fStack_148 = fStack_180 + 65536.0;
      uStack_7c = CONCAT22(uStack_7c._2_2_,(short)((uint)fStack_148 >> 7));
      fStack_144 = fStack_17c + 65536.0;
      uStack_50 = (uint)fStack_140 >> 7 & 0xfffe;
      uStack_4c = (uint)fStack_13c >> 7 & 0xfffe;
      uStack_48 = (uint)fStack_138 >> 7 & 0xfffe;
      uStack_40 = (uint)fStack_150 >> 7 & 0xffff | 1;
      uStack_3c = (uint)fStack_14c >> 7 & 0xffff | 1;
      uStack_38 = (uint)fStack_148 >> 7 & 0xffff | 1;
      piVar3 = *(int **)(*param_1 + iVar9 * 4);
      *(int **)((int)puStack_198 + 0xc + *(int *)(in_ECX + 0xa0)) = piVar3;
      *piVar3 = uStack_194;
      puVar15[-2] = (undefined2)uStack_50;
      *puVar15 = (undefined2)uStack_40;
      iVar10 = uStack_194 + 1;
      puStack_198 = (ushort *)((int)puStack_198 + 0x10);
      uVar8 = (undefined2)uStack_194;
      puVar15[-1] = uVar8;
      puVar15[1] = uVar8;
      *(undefined2 *)((int)puStack_188 + -6) = (undefined2)uStack_4c;
      *(undefined2 *)((int)puStack_188 + -4) = uVar8;
      *(undefined2 *)(iStack_68 + (int)puVar15) = (undefined2)uStack_3c;
      *(undefined2 *)puStack_188 = uVar8;
      *(undefined2 *)(iStack_184 + iVar9 * 8) = (undefined2)uStack_48;
      *(undefined2 *)(iStack_184 + 2 + iVar9 * 8) = uVar8;
      *(undefined2 *)(iStack_60 + (int)puVar15) = (undefined2)uStack_38;
      *(undefined2 *)(uStack_178 + (int)puStack_188) = uVar8;
      iVar9 = iVar9 + 1;
      iStack_158 = iStack_158 + 0x20;
      puStack_188 = (undefined4 *)((int)puStack_188 + 8);
      puVar15 = puVar15 + 4;
      uStack_194 = iVar10;
      fStack_120 = fStack_a4;
      fStack_11c = fStack_f4;
      fStack_118 = fStack_e0;
      fStack_114 = fStack_ec;
      fStack_110 = fStack_b0;
      fStack_10c = fStack_e4;
      fStack_108 = fStack_ac;
      fStack_104 = fStack_dc;
    } while (iVar9 < (int)local_16c);
  }
  iVar9 = 0;
  if (0 < (int)local_18c - *(int *)(in_ECX + 0xa4)) {
    do {
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_18c - *(int *)(in_ECX + 0xa4));
  }
  *(undefined4 **)(in_ECX + 0xa4) = local_18c;
  FUN_00baab80(&fStack_120,1,0,&iStack_1a4,0);
  fVar19 = local_16c;
  iVar9 = *(int *)(in_ECX + 0xa4) + (int)local_16c;
  uVar14 = *(uint *)(in_ECX + 0xa8) & 0x3fffffff;
  if ((int)uVar14 < iVar9) {
    iVar10 = uVar14 * 2;
    if (iVar9 < iVar10) {
      iVar9 = iVar10;
    }
    FUN_009afb80(&uStack_178,&PTR_vftable_01b05524,(undefined4 *)(in_ECX + 0xa0),iVar9,0x10);
  }
  *(int *)(in_ECX + 0xa4) = *(int *)(in_ECX + 0xa4) + (int)fVar19;
  uVar4 = *(undefined4 *)(in_ECX + 0xa0);
  puStack_198 = (ushort *)0x0;
  do {
    iVar9 = (int)local_16c * 2;
    uStack_178 = uStack_178 & 0xffffff00;
    if (1 < iVar9) {
      FUN_00bb15a0(aiStack_1c[(int)puStack_198],0,iVar9 + -1,uStack_178);
    }
    puStack_198 = (ushort *)((int)puStack_198 + 1);
  } while ((int)puStack_198 < 3);
  uStack_80 = FUN_00bb1960(uVar4,local_164,iVar9);
  uStack_7c = FUN_00bb1a30(uVar4,iStack_168,iVar9);
  uStack_78 = FUN_00bb1b00(uVar4,iStack_184,iVar9);
  FUN_00bb1bd0(uVar4,uStack_80,local_164,iVar9);
  FUN_00bb1c90(uVar4,uStack_7c,iStack_168,iVar9);
  FUN_00bb1d50(uVar4,uStack_78,iStack_184,iVar9);
  fVar19 = local_16c;
  if ((*(int *)(in_ECX + 0xd0) != 0) && (iVar10 = 0, 0 < *(int *)(in_ECX + 0xd0))) {
    iVar17 = 0;
    do {
      iVar12 = (uint)*(ushort *)(*(int *)(in_ECX + 0xd8) + iVar17) * 0x10 + *(int *)(in_ECX + 0xa0);
      iVar10 = iVar10 + 1;
      psVar1 = (short *)(iVar12 + 4);
      *psVar1 = *psVar1 + (short)iVar9;
      psVar1 = (short *)(iVar12 + 6);
      *psVar1 = *psVar1 + (short)iVar9;
      iVar17 = iVar17 + 0x10;
    } while (iVar10 < *(int *)(in_ECX + 0xd0));
  }
  if ((int)local_16c + 1 == 0) {
    puStack_188 = (undefined4 *)0x0;
LAB_00baee6b:
    fStack_160 = -0.0;
  }
  else {
    iStack_158 = ((int)local_16c + 1) * 0x10;
    puStack_188 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_158);
    fStack_160 = (float)((int)(iStack_158 + (iStack_158 >> 0x1f & 0xfU)) >> 4);
    if (fStack_160 == 0.0) goto LAB_00baee6b;
  }
  if (fVar19 == -NAN) {
    iVar9 = 0;
LAB_00baeeb4:
    fStack_190 = -0.0;
  }
  else {
    fStack_17c = (float)((int)fVar19 * 4 + 0x10);
    iVar9 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&fStack_17c);
    fStack_190 = (float)((int)((int)fStack_17c + ((int)fStack_17c >> 0x1f & 3U)) >> 2);
    if (fStack_190 == 0.0) goto LAB_00baeeb4;
  }
  if (fVar19 == -NAN) {
    uStack_194 = 0;
LAB_00baef00:
    puStack_198 = (ushort *)0x80000000;
  }
  else {
    fStack_180 = (float)(((int)fVar19 + 4) * 4);
    uStack_194 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&fStack_180);
    puStack_198 = (ushort *)((int)((int)fStack_180 + ((int)fStack_180 >> 0x1f & 3U)) >> 2);
    if (puStack_198 == (ushort *)0x0) goto LAB_00baef00;
  }
  iVar10 = 0;
  if (0 < (int)fVar19) {
    iVar17 = (int)local_18c << 4;
    do {
      *(short *)(iVar9 + 2 + iVar10 * 4) = (short)local_18c + (short)iVar10;
      *(undefined2 *)(iVar9 + iVar10 * 4) = *(undefined2 *)(*(int *)(in_ECX + 0xa0) + 8 + iVar17);
      iVar10 = iVar10 + 1;
      iVar17 = iVar17 + 0x10;
    } while (iVar10 < (int)fVar19);
  }
  *(undefined2 *)(iVar9 + 4 + (int)fVar19 * 4) = 0xffff;
  *(undefined2 *)(iVar9 + (int)fVar19 * 4) = 0xffff;
  *(undefined2 *)(iVar9 + 8 + (int)fVar19 * 4) = 0xffff;
  FUN_00e79b10(iVar9,(int)fVar19 + 3U & 0xfffffffc,uStack_194);
  if (0 < (int)fVar19) {
    puVar18 = (ushort *)(iVar9 + 2);
    fStack_174 = fVar19;
    puVar16 = puStack_188;
    do {
      puVar13 = (undefined4 *)((uint)*puVar18 * 0x10 + *(int *)(in_ECX + 0xa0));
      puVar18 = puVar18 + 2;
      *puVar16 = *puVar13;
      puVar16[1] = puVar13[1];
      puVar16[2] = puVar13[2];
      puVar16[3] = puVar13[3];
      puVar16 = puVar16 + 4;
      fStack_174 = (float)((int)fStack_174 + -1);
    } while (fStack_174 != 0.0);
    fStack_174 = 0.0;
    fVar19 = local_16c;
  }
  *(undefined2 *)(puStack_188 + (int)fVar19 * 4 + 2) = 0xffff;
  if (((uint)puStack_198 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(uStack_194,(int)puStack_198 * 4);
  }
  if (((uint)fStack_190 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar9,(int)fStack_190 * 4);
  }
  fVar19 = fStack_1a0;
  if ((int)fStack_1a0 + 1 == 0) {
    local_18c = (undefined4 *)0x0;
LAB_00baf04e:
    fStack_154 = -0.0;
  }
  else {
    fStack_17c = (float)(((int)fStack_1a0 + 1) * 0x10);
    local_18c = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&fStack_17c);
    fStack_154 = (float)((int)((int)fStack_17c + ((int)fStack_17c >> 0x1f & 0xfU)) >> 4);
    if (fStack_154 == 0.0) goto LAB_00baf04e;
  }
  if (fVar19 == -NAN) {
    iVar9 = 0;
LAB_00baf097:
    fStack_170 = -0.0;
  }
  else {
    fStack_180 = (float)((int)fVar19 * 4 + 0x10);
    iVar9 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&fStack_180);
    fStack_170 = (float)((int)((int)fStack_180 + ((int)fStack_180 >> 0x1f & 3U)) >> 2);
    if (fStack_170 == 0.0) goto LAB_00baf097;
  }
  if (fVar19 == -NAN) {
    fStack_190 = 0.0;
  }
  else {
    fStack_174 = (float)(((int)fVar19 + 4) * 4);
    fStack_190 = (float)(**(code **)(PTR_vftable_01b0551c + 0xc))(&fStack_174);
    uStack_194 = (int)((int)fStack_174 + ((int)fStack_174 >> 0x1f & 3U)) >> 2;
    if (uStack_194 != 0) goto LAB_00baf0eb;
  }
  uStack_194 = 0x80000000;
LAB_00baf0eb:
  iVar10 = *(int *)(in_ECX + 0xa0);
  iVar17 = 0;
  if (0 < (int)fVar19) {
    do {
      uStack_178 = *(uint *)(iStack_1a4 + iVar17 * 4);
      *(short *)(iVar9 + 2 + iVar17 * 4) = (short)((int)(uStack_178 - iVar10) >> 4);
      *(undefined2 *)(iVar9 + iVar17 * 4) = *(undefined2 *)(uStack_178 + 8);
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)fVar19);
  }
  *(undefined2 *)(iVar9 + 4 + (int)fVar19 * 4) = 0xffff;
  *(undefined2 *)(iVar9 + (int)fVar19 * 4) = 0xffff;
  *(undefined2 *)(iVar9 + 8 + (int)fVar19 * 4) = 0xffff;
  FUN_00e79b10(iVar9,(int)fVar19 + 3U & 0xfffffffc,fStack_190);
  if (0 < (int)fVar19) {
    puStack_198 = (ushort *)(iVar9 + 2);
    fStack_15c = fVar19;
    puVar16 = local_18c;
    do {
      uVar2 = *puStack_198;
      puStack_198 = puStack_198 + 2;
      puVar13 = (undefined4 *)((uint)uVar2 * 0x10 + *(int *)(in_ECX + 0xa0));
      fStack_15c = (float)((int)fStack_15c + -1);
      *puVar16 = *puVar13;
      puVar16[1] = puVar13[1];
      puVar16[2] = puVar13[2];
      puVar16[3] = puVar13[3];
      puVar16 = puVar16 + 4;
    } while (fStack_15c != 0.0);
  }
  *(undefined2 *)(local_18c + (int)fVar19 * 4 + 2) = 0xffff;
  if ((uStack_194 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(fStack_190,uStack_194 * 4);
  }
  if (((uint)fStack_170 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar9,(int)fStack_170 * 4);
  }
  FUN_00ba8330();
  puVar13 = puStack_188;
  puVar16 = local_18c;
  FUN_00ba80c0(puStack_188,local_16c,local_18c,fVar19,0,param_3);
  if (-1 < (int)fStack_154) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puVar16,(int)fStack_154 << 4);
  }
  if (-1 < (int)fStack_160) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puVar13,(int)fStack_160 << 4);
  }
  fStack_1a0 = 0.0;
  if (-1 < iStack_19c) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_1a4,iStack_19c * 4);
  }
  iStack_1a4 = 0;
  iStack_19c = 0x80000000;
  if (-1 < iStack_d4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_184,iStack_d4 * 4);
  }
  if (-1 < iStack_88) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_168,iStack_88 * 4);
  }
  if (-1 < local_f8) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_164,local_f8 * 4);
  }
  return;
}

