// rea decompile_all
// name: FUN_00b0c9e0
// address: 0xb0c9e0
// body: available
// range: 0xb0c9e0-0xb0cb46 inclusive
// range: 0xb0cb50-0xb0cd2d inclusive
// range: 0xb0cd30-0xb0cea5 inclusive
// range: 0xb0ceb0-0xb1089c inclusive
// range: 0xb108a0-0xb10c17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00b0c9e0(float *param_1,int param_2)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  float *pfVar16;
  char *pcVar17;
  float *pfVar18;
  byte bVar19;
  float *pfVar20;
  byte bVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined8 uVar25;
  float local_5dc;
  int iStack_5d8;
  float *pfStack_5d4;
  float *pfStack_5d0;
  float *pfStack_5cc;
  float *pfStack_5c8;
  float *pfStack_5c4;
  float *pfStack_5c0;
  float *pfStack_5bc;
  float *pfStack_5b8;
  float *pfStack_5b4;
  float *pfStack_5b0;
  float *pfStack_5ac;
  float *pfStack_5a8;
  float *pfStack_5a4;
  float *pfStack_5a0;
  float *local_59c;
  float *pfStack_598;
  float *pfStack_594;
  int iStack_590;
  int iStack_58c;
  int iStack_588;
  float *pfStack_584;
  float *pfStack_580;
  float *pfStack_57c;
  float *local_578;
  float *pfStack_574;
  float *pfStack_570;
  float *pfStack_56c;
  float *pfStack_568;
  float *pfStack_564;
  undefined4 *puStack_560;
  int iStack_55c;
  uint uStack_558;
  uint uStack_554;
  float *pfStack_550;
  float *pfStack_54c;
  float *pfStack_548;
  float *pfStack_544;
  float *pfStack_540;
  float *pfStack_53c;
  float *pfStack_538;
  char cStack_531;
  float *pfStack_530;
  int iStack_52c;
  float *pfStack_528;
  float *pfStack_524;
  float *pfStack_520;
  float *pfStack_51c;
  float *pfStack_518;
  float *pfStack_514;
  float *pfStack_510;
  float *pfStack_50c;
  float *pfStack_508;
  float *pfStack_504;
  float *pfStack_500;
  float *pfStack_4fc;
  float *pfStack_4f8;
  float *pfStack_4f4;
  float *pfStack_4f0;
  float *pfStack_4ec;
  float *pfStack_4e8;
  float *pfStack_4e4;
  int iStack_4d4;
  float afStack_4d0 [3];
  float *pfStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float afStack_490 [7];
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float afStack_450 [7];
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  int local_404;
  float afStack_400 [4];
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  int iStack_374;
  float afStack_370 [4];
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float *pfStack_330;
  float *pfStack_32c;
  float *pfStack_328;
  float *pfStack_324;
  float *pfStack_320;
  float *pfStack_31c;
  float *pfStack_318;
  float *pfStack_314;
  float *pfStack_310;
  float *pfStack_30c;
  float *pfStack_308;
  float *pfStack_304;
  float *pfStack_300;
  float *pfStack_2fc;
  float *pfStack_2f8;
  float *pfStack_2f4;
  float afStack_2f0 [12];
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  int iStack_2b0;
  uint local_2ac;
  int local_2a8;
  float *pfStack_2a4;
  float *pfStack_2a0;
  float *pfStack_29c;
  float *pfStack_298;
  float *local_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float afStack_280 [4];
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float afStack_240 [4];
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  int local_1f4;
  float *pfStack_1f0;
  float *pfStack_1ec;
  float *pfStack_1e8;
  float *pfStack_1e4;
  float afStack_1e0 [4];
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  uint local_184;
  float *pfStack_180;
  float *pfStack_17c;
  float *pfStack_178;
  float *pfStack_174;
  uint uStack_164;
  float *pfStack_160;
  float *pfStack_15c;
  float *pfStack_158;
  float *pfStack_154;
  float *pfStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float *pfStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float *pfStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float *pfStack_f8;
  float *pfStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float *pfStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float *pfStack_c0;
  float *pfStack_bc;
  float *pfStack_b8;
  float *pfStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float *pfStack_a0;
  float *pfStack_9c;
  float *pfStack_98;
  float *pfStack_94;
  float *pfStack_90;
  float *pfStack_8c;
  float *pfStack_88;
  float *pfStack_84;
  float *pfStack_80;
  float *pfStack_7c;
  float *pfStack_78;
  float *pfStack_74;
  int iStack_64;
  float *pfStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  int local_4c;
  int local_48;
  int iStack_44;
  uint local_40;
  undefined4 uStack_3c;
  float *pfStack_38;
  float *pfStack_34;
  float fStack_30;
  float fStack_24;
  float fStack_20;
  float fStack_14;
  
  if ((float)param_1 < 0.0) goto LAB_00b10c0f;
  local_59c = (float *)_DAT_01b056e0;
  pfVar8 = (float *)FUN_00b0c980(&local_48);
  local_59c = (float *)((float)local_59c * *pfVar8);
  local_578 = param_1;
  local_294 = local_59c;
  if ((float)param_1 <= (float)local_59c) {
    local_294 = param_1;
  }
  uVar9 = FUN_00b03230();
  local_2ac = uVar9;
  local_59c = (float *)FUN_00b03260();
  local_5dc = 0.0;
  if (NAN(DAT_01b057f0) || DAT_01b057f0 < 0.0 == (DAT_01b057f0 == 0.0)) {
    local_5dc = SQRT(DAT_01b057f0);
  }
  pvVar10 = TlsGetValue(DAT_022a13a8);
  local_2a8 = *(int *)((int)pvVar10 + 0xc);
  iVar24 = uVar9 * 0x10;
  local_184 = iVar24 + 0x7fU & 0xffffff80;
  local_48 = iVar24;
  if ((*(int *)((int)pvVar10 + 8) < (int)local_184) ||
     (*(uint *)((int)pvVar10 + 0x10) < local_2a8 + local_184)) {
    local_2a8 = FUN_009bc150(local_184);
  }
  else {
    *(uint *)((int)pvVar10 + 0xc) = local_2a8 + local_184;
  }
  iVar13 = local_2a8;
  if (uVar9 == 0) {
    local_404 = 0;
LAB_00b0cb1a:
    local_1f4 = -0x80000000;
  }
  else {
    local_4c = iVar24;
    local_404 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_4c);
    local_1f4 = (int)(local_4c + (local_4c >> 0x1f & 0xfU)) >> 4;
    if (local_1f4 == 0) goto LAB_00b0cb1a;
  }
  iVar14 = local_404;
  local_40 = local_2ac;
  for (iVar24 = FUN_00b03240(); iVar24 != 0; iVar24 = FUN_00b03250(iVar24)) {
    FUN_00b02ca0(iVar24);
    uVar25 = FUN_00b02d40(iVar24);
    puVar11 = (undefined4 *)uVar25;
    iVar22 = (int)((ulonglong)uVar25 >> 0x20) * 0x10;
    *(undefined4 *)(iVar22 + iVar13) = *puVar11;
    *(undefined4 *)(iVar22 + 4 + iVar13) = puVar11[1];
    *(undefined4 *)(iVar22 + 8 + iVar13) = puVar11[2];
    *(undefined4 *)(iVar22 + 0xc + iVar13) = puVar11[3];
    *(undefined4 *)(iVar22 + iVar14) = *(undefined4 *)(iVar22 + iVar13);
    *(undefined4 *)(iVar22 + 4 + iVar14) = *(undefined4 *)(iVar22 + 4 + iVar13);
    *(undefined4 *)(iVar22 + 8 + iVar14) = *(undefined4 *)(iVar22 + 8 + iVar13);
    *(undefined4 *)(iVar22 + 0xc + iVar14) = *(undefined4 *)(iVar22 + 0xc + iVar13);
  }
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar9 = local_2ac;
  iStack_4d4 = *(int *)((int)pvVar10 + 0xc);
  uStack_164 = local_2ac * 0x40 + 0x7f & 0xffffff80;
  if ((*(int *)((int)pvVar10 + 8) < (int)uStack_164) ||
     (*(uint *)((int)pvVar10 + 0x10) < iStack_4d4 + uStack_164)) {
    iStack_4d4 = FUN_009bc150(uStack_164);
  }
  else {
    *(uint *)((int)pvVar10 + 0xc) = iStack_4d4 + uStack_164;
  }
  iVar24 = (uVar9 & 0x3ffffff) * 4;
  if ((uVar9 & 0x3ffffff) != 0) {
    puVar11 = (undefined4 *)(iStack_4d4 + 8);
    do {
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11 = puVar11 + 4;
      iVar24 = iVar24 + -1;
    } while (iVar24 != 0);
  }
  uVar12 = (int)local_59c * 3;
  iStack_590 = 0;
  iStack_58c = 0;
  iStack_588 = -0x80000000;
  if (0 < (int)uVar12) {
    FUN_009afb80(&pfStack_f4,&PTR_vftable_01b0551c,&iStack_590,uVar12 & ((int)uVar12 < 0) - 1,4);
  }
  if (uVar9 == 0) {
    pfStack_530 = (float *)0x0;
LAB_00b0ccdb:
    pfStack_538 = (float *)0x80000000;
  }
  else {
    pfStack_524 = (float *)(uVar9 * 0xc);
    pfStack_530 = (float *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&pfStack_524);
    pfStack_538 = (float *)((int)pfStack_524 / 0xc);
    if (pfStack_538 == (float *)0x0) goto LAB_00b0ccdb;
  }
  if (0 < (int)uVar9) {
    pfVar8 = pfStack_530;
    do {
      if (pfVar8 != (float *)0x0) {
        *pfVar8 = 0.0;
        pfVar8[1] = 0.0;
        pfVar8[2] = -0.0;
      }
      pfVar8 = pfVar8 + 3;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  iVar24 = FUN_00b03270();
  uVar9 = local_2ac;
  while (local_2ac = uVar9, iVar24 != 0) {
    uVar9 = *(uint *)(iVar24 + 0x14);
    iStack_52c = iVar24;
    local_59c = (float *)FUN_00b02df0(iVar24);
    pfVar8 = (float *)FUN_00b02df0(uVar9 & 0xfffffffc);
    if (local_59c != pfVar8) {
      uVar9 = FUN_00b02ca0(*(undefined4 *)(iVar24 + 8));
      uVar12 = FUN_00b02ca0(*(undefined4 *)(iVar24 + 0xc));
      if (uVar9 < uVar12) {
        uVar9 = uVar9 << 0x10;
        uVar12 = uVar12 & 0xffff;
      }
      else {
        uVar12 = uVar12 << 0x10;
        uVar9 = uVar9 & 0xffff;
      }
      iVar13 = 0;
      if (0 < iStack_58c) {
        do {
          if (*(uint *)(iStack_590 + iVar13 * 4) == (uVar9 | uVar12)) {
            if (iVar13 != -1) goto LAB_00b0cda9;
            break;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iStack_58c);
      }
      *(uint *)(iStack_590 + iStack_58c * 4) = uVar9 | uVar12;
      iStack_58c = iStack_58c + 1;
    }
LAB_00b0cda9:
    iVar13 = FUN_00b02df0(*(uint *)(iVar24 + 0x18) & 0xfffffffc);
    iVar14 = FUN_00b02df0(iVar24);
    if (iVar14 != iVar13) {
      uVar9 = FUN_00b02ca0(*(undefined4 *)(iVar24 + 0xc));
      uVar12 = FUN_00b02ca0(*(undefined4 *)(iVar24 + 0x10));
      if (uVar9 < uVar12) {
        uVar9 = uVar9 << 0x10 | uVar12 & 0xffff;
      }
      else {
        uVar9 = uVar9 & 0xffff | uVar12 << 0x10;
      }
      iVar13 = 0;
      if (0 < iStack_58c) {
        do {
          if (*(uint *)(iStack_590 + iVar13 * 4) == uVar9) {
            if (iVar13 != -1) goto LAB_00b0ce19;
            break;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iStack_58c);
      }
      *(uint *)(iStack_590 + iStack_58c * 4) = uVar9;
      iStack_58c = iStack_58c + 1;
    }
LAB_00b0ce19:
    iVar13 = FUN_00b02df0(*(uint *)(iVar24 + 0x1c) & 0xfffffffc);
    iVar14 = FUN_00b02df0(iVar24);
    if (iVar14 != iVar13) {
      uVar9 = FUN_00b02ca0(*(undefined4 *)(iVar24 + 0x10));
      uVar12 = FUN_00b02ca0(*(undefined4 *)(iVar24 + 8));
      if (uVar9 < uVar12) {
        uVar9 = uVar9 << 0x10 | uVar12 & 0xffff;
      }
      else {
        uVar9 = uVar9 & 0xffff | uVar12 << 0x10;
      }
      iVar13 = 0;
      if (0 < iStack_58c) {
        do {
          if (*(uint *)(iStack_590 + iVar13 * 4) == uVar9) {
            if (iVar13 != -1) goto LAB_00b0ce89;
            break;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iStack_58c);
      }
      *(uint *)(iStack_590 + iStack_58c * 4) = uVar9;
      iStack_58c = iStack_58c + 1;
    }
LAB_00b0ce89:
    FUN_00b04470(&fStack_290,iVar24);
    iStack_2b0 = 0;
    do {
      uVar15 = FUN_00b03290(iStack_52c,iStack_2b0);
      iVar24 = FUN_00b02ca0(uVar15);
      pfVar8 = pfStack_530 + iVar24 * 3;
      local_59c = (float *)pfVar8[1];
      cStack_531 = '\x01';
      pfStack_53c = (float *)0x0;
      if (0 < (int)local_59c) {
        pfStack_528 = (float *)*pfVar8;
        do {
          pfStack_d0 = (float *)ABS(*pfStack_528 - fStack_290);
          fStack_c4 = ABS(pfStack_528[3] - fStack_284);
          if (local_5dc < ABS(pfStack_528[1] - fStack_28c)) {
            bVar21 = 0;
          }
          else {
            bVar21 = 2;
          }
          if (local_5dc < ABS(pfStack_528[2] - fStack_288)) {
            bVar19 = 0;
          }
          else {
            bVar19 = 4;
          }
          if ((byte)(bVar19 | bVar21 | (float)pfStack_d0 <= local_5dc) == 7) {
            cStack_531 = '\0';
            break;
          }
          pfStack_53c = (float *)((int)pfStack_53c + 1);
          pfStack_528 = pfStack_528 + 4;
        } while ((int)pfStack_53c < (int)local_59c);
      }
      if (pfVar8[1] == (float)((uint)pfVar8[2] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,pfVar8,0x10);
      }
      pfVar16 = (float *)((int)pfVar8[1] * 0x10 + (int)*pfVar8);
      *pfVar16 = fStack_290;
      pfVar16[1] = fStack_28c;
      pfVar16[2] = fStack_288;
      pfVar16[3] = fStack_284;
      pfVar8[1] = (float)((int)pfVar8[1] + 1);
      if (cStack_531 != '\0') {
        pfVar8 = (float *)(iVar24 * 0x40 + iStack_4d4);
        afStack_1e0[1] = fStack_290 * fStack_28c;
        afStack_1e0[2] = fStack_290 * fStack_288;
        afStack_1e0[3] = fStack_290 * fStack_284;
        fStack_1cc = fStack_28c * fStack_28c;
        fStack_1c8 = fStack_288 * fStack_28c;
        fStack_1b8 = fStack_288 * fStack_288;
        fStack_1a8 = fStack_284 * fStack_288;
        *pfVar8 = fStack_290 * fStack_290 + *pfVar8;
        pfVar8[1] = afStack_1e0[1] + pfVar8[1];
        pfVar8[2] = afStack_1e0[2] + pfVar8[2];
        pfVar8[3] = afStack_1e0[3] + pfVar8[3];
        pfVar8[4] = pfVar8[4] + afStack_1e0[1];
        pfVar8[5] = fStack_1cc + pfVar8[5];
        pfVar8[6] = fStack_1c8 + pfVar8[6];
        pfVar8[7] = pfVar8[7] + fStack_284 * fStack_28c;
        pfVar8[8] = afStack_1e0[2] + pfVar8[8];
        pfVar8[9] = fStack_1c8 + pfVar8[9];
        pfVar8[10] = fStack_1b8 + pfVar8[10];
        pfVar8[0xb] = pfVar8[0xb] + fStack_1a8;
        pfVar8[0xc] = afStack_1e0[3] + pfVar8[0xc];
        pfVar8[0xd] = fStack_284 * fStack_28c + pfVar8[0xd];
        pfVar8[0xe] = pfVar8[0xe] + fStack_1a8;
        pfVar8[0xf] = fStack_284 * fStack_284 + pfVar8[0xf];
        fStack_1d0 = afStack_1e0[1];
        fStack_1bc = fStack_1c8;
      }
      iStack_2b0 = iStack_2b0 + 1;
    } while (iStack_2b0 < 3);
    iVar24 = FUN_00b03280(iStack_52c);
    uVar9 = local_2ac;
  }
  iVar24 = uVar9 - 1;
  iStack_52c = 0;
  if (-1 < iVar24) {
    pfVar8 = pfStack_530 + iVar24 * 3 + 2;
    do {
      pfVar8[-1] = 0.0;
      if (-1 < (int)*pfVar8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(pfVar8[-2],(int)*pfVar8 << 4);
      }
      pfVar8[-2] = 0.0;
      *pfVar8 = -0.0;
      iVar24 = iVar24 + -1;
      pfVar8 = pfVar8 + -3;
    } while (-1 < iVar24);
  }
  if (-1 < (int)pfStack_538) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(pfStack_530,((uint)pfStack_538 & 0x3fffffff) * 0xc);
  }
  iVar24 = (int)(uVar9 + 0x1f) >> 5;
  puStack_560 = (undefined4 *)0x0;
  iStack_55c = 0;
  uStack_558 = 0x80000000;
  if (iVar24 == 0) {
    puStack_560 = (undefined4 *)0x0;
LAB_00b0d2dd:
    uStack_558 = 0x80000000;
  }
  else {
    pfStack_524 = (float *)(iVar24 * 4);
    puStack_560 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&pfStack_524);
    uStack_558 = (int)((int)pfStack_524 + ((int)pfStack_524 >> 0x1f & 3U)) >> 2;
    if (uStack_558 == 0) goto LAB_00b0d2dd;
  }
  uStack_554 = uVar9;
  if ((int)(uStack_558 & 0x3fffffff) < iVar24) {
    iVar13 = (uStack_558 & 0x3fffffff) * 2;
    if (iVar13 <= iVar24) {
      iVar13 = iVar24;
    }
    iStack_55c = iVar24;
    FUN_009afb80(&pfStack_f4,&PTR_vftable_01b05524,&puStack_560,iVar13,4);
  }
  iVar13 = iStack_58c;
  if (-1 < iVar24 + -1) {
    puVar11 = puStack_560;
    for (iVar14 = iVar24; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar11 = 0xffffffff;
      puVar11 = puVar11 + 1;
    }
  }
  if (iStack_58c == 0) {
    iStack_374 = 0;
    iStack_55c = iVar24;
LAB_00b0d3af:
    iStack_2b0 = -0x80000000;
  }
  else {
    iStack_64 = iStack_58c << 5;
    iStack_55c = iVar24;
    iStack_374 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_64);
    iStack_2b0 = (int)(iStack_64 + (iStack_64 >> 0x1f & 0x1fU)) >> 5;
    if (iStack_2b0 == 0) goto LAB_00b0d3af;
  }
  pfStack_2a0 = DAT_01b057d0;
  iStack_52c = -1;
  pfStack_53c = (float *)0x0;
  fStack_28c = (float)iVar13;
  if (0 < iStack_58c) {
    pfVar8 = (float *)(iStack_374 + 8);
    do {
      uVar9 = *(uint *)(iStack_590 + (int)pfStack_53c * 4);
      uVar12 = uVar9 >> 0x10;
      iVar24 = uVar12 * 0x10;
      fStack_140 = *(float *)(iVar24 + local_404);
      iVar24 = iVar24 + local_404;
      fStack_13c = *(float *)(iVar24 + 4);
      uVar9 = uVar9 & 0xffff;
      fStack_138 = *(float *)(iVar24 + 8);
      fStack_134 = *(float *)(iVar24 + 0xc);
      pfVar16 = (float *)(uVar9 * 0x10 + local_404);
      fStack_b0 = *pfVar16;
      fStack_ac = pfVar16[1];
      fStack_a8 = pfVar16[2];
      fStack_a4 = pfVar16[3];
      pfVar16 = (float *)(uVar9 * 0x40 + iStack_4d4);
      iVar24 = uVar12 * 0x40;
      iVar13 = iVar24 + iStack_4d4;
      afStack_4d0[0] = *(float *)(iVar24 + iStack_4d4) + *pfVar16;
      fStack_4c0 = *(float *)(iVar13 + 4) + pfVar16[1];
      fStack_4b0 = *(float *)(iVar13 + 8) + pfVar16[2];
      fStack_4a0 = *(float *)(iVar13 + 0xc) + pfVar16[3];
      afStack_4d0[1] = *(float *)(iVar13 + 0x10) + pfVar16[4];
      fStack_4bc = *(float *)(iVar13 + 0x14) + pfVar16[5];
      fStack_4ac = *(float *)(iVar13 + 0x18) + pfVar16[6];
      fStack_49c = *(float *)(iVar13 + 0x1c) + pfVar16[7];
      afStack_4d0[2] = *(float *)(iVar13 + 0x20) + pfVar16[8];
      fStack_4b8 = *(float *)(iVar13 + 0x24) + pfVar16[9];
      fStack_4a8 = *(float *)(iVar13 + 0x28) + pfVar16[10];
      fStack_498 = *(float *)(iVar13 + 0x2c) + pfVar16[0xb];
      fStack_1b0 = pfVar16[0xc] + *(float *)(iVar13 + 0x30);
      fStack_1ac = *(float *)(iVar13 + 0x34) + pfVar16[0xd];
      fStack_1a8 = *(float *)(iVar13 + 0x38) + pfVar16[0xe];
      fStack_1a4 = *(float *)(iVar13 + 0x3c) + pfVar16[0xf];
      pfStack_60 = DAT_01b055e0;
      fStack_5c = DAT_01b055e4;
      fStack_58 = DAT_01b055e8;
      pfStack_124 = DAT_01b055e0;
      pfStack_4c4 = DAT_01b055e0;
      fStack_104 = DAT_01b055e4;
      fStack_4b4 = DAT_01b055e4;
      fStack_194 = DAT_01b055e8;
      fStack_4a4 = DAT_01b055e8;
      fStack_d4 = DAT_01b055f0;
      fStack_494 = DAT_01b055f0;
      afStack_1e0[0] = afStack_4d0[0];
      afStack_1e0[1] = fStack_4c0;
      afStack_1e0[2] = fStack_4b0;
      afStack_1e0[3] = fStack_4a0;
      fStack_1d0 = afStack_4d0[1];
      fStack_1cc = fStack_4bc;
      fStack_1c8 = fStack_4ac;
      fStack_1c4 = fStack_49c;
      fStack_1c0 = afStack_4d0[2];
      fStack_1bc = fStack_4b8;
      fStack_1b8 = fStack_4a8;
      fStack_1b4 = fStack_498;
      fStack_1a0 = fStack_4b0;
      fStack_19c = fStack_4ac;
      fStack_198 = fStack_4a8;
      fStack_130 = afStack_4d0[0];
      fStack_12c = afStack_4d0[1];
      fStack_128 = afStack_4d0[2];
      fStack_110 = fStack_4c0;
      fStack_10c = fStack_4bc;
      fStack_108 = fStack_4b8;
      fStack_e0 = fStack_4a0;
      fStack_dc = fStack_49c;
      fStack_d8 = fStack_498;
      FUN_009da0d0(&iStack_5d8,afStack_4d0,&local_5dc);
      if (iStack_5d8 == 0) {
        pfVar16 = afStack_4d0;
        pfVar20 = afStack_400;
        for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
          *pfVar20 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          pfVar20 = pfVar20 + 1;
        }
        FUN_009da0f0();
        fVar6 = fStack_3c4;
        fVar5 = fStack_3c8;
        fVar4 = fStack_3cc;
        fVar3 = fStack_3d0;
        fVar2 = fStack_3d4;
        iVar24 = 4;
        pfVar16 = afStack_2f0 + 2;
        pfVar20 = afStack_450 + 2;
        do {
          iVar24 = iVar24 + -1;
          pfVar20[-2] = pfVar16[1] * afStack_400[3] +
                        *pfVar16 * afStack_400[2] +
                        pfVar16[-1] * afStack_400[1] + pfVar16[-2] * afStack_400[0];
          pfVar20[-1] = pfVar16[1] * fStack_3e4 +
                        *pfVar16 * fStack_3e8 + pfVar16[-1] * fStack_3ec + pfVar16[-2] * fStack_3f0;
          *pfVar20 = pfVar16[1] * fVar2 +
                     *pfVar16 * fStack_3d8 + pfVar16[-1] * fStack_3dc + pfVar16[-2] * fStack_3e0;
          pfVar20[1] = pfVar16[1] * fVar6 +
                       *pfVar16 * fVar5 + pfVar16[-1] * fVar4 + pfVar16[-2] * fVar3;
          pfVar16 = pfVar16 + 4;
          pfVar20 = pfVar20 + 4;
        } while (iVar24 != 0);
        pfVar16 = afStack_2f0;
        pfVar20 = afStack_370;
        for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
          *pfVar20 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          pfVar20 = pfVar20 + 1;
        }
        FUN_009da0f0();
        fVar6 = fStack_334;
        fVar5 = fStack_338;
        fVar4 = fStack_33c;
        fVar3 = fStack_340;
        fVar2 = fStack_344;
        iVar24 = 4;
        pfVar16 = afStack_4d0 + 2;
        pfVar20 = afStack_490 + 2;
        do {
          iVar24 = iVar24 + -1;
          pfVar20[-2] = pfVar16[1] * afStack_370[3] +
                        *pfVar16 * afStack_370[2] +
                        pfVar16[-1] * afStack_370[1] + pfVar16[-2] * afStack_370[0];
          pfVar20[-1] = pfVar16[1] * fStack_354 +
                        *pfVar16 * fStack_358 + pfVar16[-1] * fStack_35c + pfVar16[-2] * fStack_360;
          *pfVar20 = pfVar16[1] * fVar2 +
                     *pfVar16 * fStack_348 + pfVar16[-1] * fStack_34c + pfVar16[-2] * fStack_350;
          pfVar20[1] = pfVar16[1] * fVar6 +
                       *pfVar16 * fVar5 + pfVar16[-1] * fVar4 + pfVar16[-2] * fVar3;
          pfVar16 = pfVar16 + 4;
          pfVar20 = pfVar20 + 4;
        } while (iVar24 != 0);
        uStack_3c0 = DAT_01b05790;
        uStack_3bc = DAT_01b05794;
        uStack_3b4 = DAT_01b0579c;
        uStack_3b0 = DAT_01b057a0;
        uStack_3b8 = DAT_01b05798;
        uStack_3a8 = DAT_01b057a8;
        uStack_3a4 = DAT_01b057ac;
        uStack_3ac = DAT_01b057a4;
        uStack_39c = DAT_01b057b4;
        uStack_398 = DAT_01b057b8;
        uStack_3a0 = DAT_01b057b0;
        uStack_390 = DAT_01b057c0;
        uStack_38c = DAT_01b057c4;
        uStack_394 = DAT_01b057bc;
        uStack_384 = DAT_01b057cc;
        uStack_388 = DAT_01b057c8;
        FUN_009da1e0(&uStack_3c0);
        FUN_009da1e0(&uStack_3c0);
        fVar2 = DAT_01b055f0;
        pfStack_4e4 = (float *)ABS(fStack_414);
        pfStack_5d4 = (float *)ABS(afStack_490[0]);
        if (ABS(afStack_490[0]) < ABS(afStack_450[0])) {
          pfStack_5d4 = (float *)ABS(afStack_450[0]);
        }
        pfStack_5d0 = (float *)ABS(afStack_490[1]);
        if (ABS(afStack_490[1]) < ABS(afStack_450[1])) {
          pfStack_5d0 = (float *)ABS(afStack_450[1]);
        }
        pfStack_5cc = (float *)ABS(afStack_490[2]);
        if (ABS(afStack_490[2]) < ABS(afStack_450[2])) {
          pfStack_5cc = (float *)ABS(afStack_450[2]);
        }
        pfStack_5c8 = (float *)ABS(afStack_490[3]);
        if (ABS(afStack_490[3]) < ABS(afStack_450[3])) {
          pfStack_5c8 = (float *)ABS(afStack_450[3]);
        }
        pfStack_5c4 = (float *)ABS(afStack_490[4]);
        if (ABS(afStack_490[4]) < ABS(afStack_450[4])) {
          pfStack_5c4 = (float *)ABS(afStack_450[4]);
        }
        pfStack_5c0 = (float *)ABS(afStack_490[5]);
        if (ABS(afStack_490[5]) < ABS(afStack_450[5])) {
          pfStack_5c0 = (float *)ABS(afStack_450[5]);
        }
        pfStack_5bc = (float *)ABS(afStack_490[6]);
        if (ABS(afStack_490[6]) < ABS(afStack_450[6])) {
          pfStack_5bc = (float *)ABS(afStack_450[6]);
        }
        pfStack_5b8 = (float *)ABS(fStack_474);
        if (ABS(fStack_474) < ABS(fStack_434)) {
          pfStack_5b8 = (float *)ABS(fStack_434);
        }
        pfStack_5b4 = (float *)ABS(fStack_470);
        if (ABS(fStack_470) < ABS(fStack_430)) {
          pfStack_5b4 = (float *)ABS(fStack_430);
        }
        pfStack_5b0 = (float *)ABS(fStack_46c);
        if (ABS(fStack_46c) < ABS(fStack_42c)) {
          pfStack_5b0 = (float *)ABS(fStack_42c);
        }
        pfStack_5ac = (float *)ABS(fStack_468);
        if (ABS(fStack_468) < ABS(fStack_428)) {
          pfStack_5ac = (float *)ABS(fStack_428);
        }
        pfStack_5a8 = (float *)ABS(fStack_464);
        if (ABS(fStack_464) < ABS(fStack_424)) {
          pfStack_5a8 = (float *)ABS(fStack_424);
        }
        pfStack_5a4 = (float *)ABS(fStack_460);
        if (ABS(fStack_460) < ABS(fStack_420)) {
          pfStack_5a4 = (float *)ABS(fStack_420);
        }
        pfStack_5a0 = (float *)ABS(fStack_45c);
        if (ABS(fStack_45c) < ABS(fStack_41c)) {
          pfStack_5a0 = (float *)ABS(fStack_41c);
        }
        pfStack_598 = (float *)ABS(fStack_458);
        if (ABS(fStack_458) < ABS(fStack_418)) {
          pfStack_598 = (float *)ABS(fStack_418);
        }
        pfStack_594 = (float *)ABS(fStack_454);
        if (ABS(fStack_454) < (float)pfStack_4e4) {
          pfStack_594 = pfStack_4e4;
        }
        pfStack_c0 = pfStack_5d4;
        pfStack_bc = pfStack_5c4;
        pfStack_b8 = pfStack_5b4;
        pfStack_b4 = pfStack_5a4;
        pfStack_a0 = pfStack_5d0;
        pfStack_9c = pfStack_5c0;
        pfStack_98 = pfStack_5b0;
        pfStack_94 = pfStack_5a0;
        pfStack_330 = pfStack_5d4;
        pfStack_80 = pfStack_5cc;
        pfStack_32c = pfStack_5c4;
        pfStack_7c = pfStack_5bc;
        pfStack_328 = pfStack_5b4;
        pfStack_78 = pfStack_5ac;
        pfStack_324 = pfStack_5a4;
        pfStack_74 = pfStack_598;
        pfStack_320 = pfStack_5d0;
        pfStack_1f0 = pfStack_5c8;
        pfStack_31c = pfStack_5c0;
        pfStack_1ec = pfStack_5b8;
        pfStack_318 = pfStack_5b0;
        pfStack_1e8 = pfStack_5a8;
        pfStack_314 = pfStack_5a0;
        pfStack_1e4 = pfStack_594;
        pfStack_310 = pfStack_5cc;
        pfStack_30c = pfStack_5bc;
        pfStack_308 = pfStack_5ac;
        pfStack_304 = pfStack_598;
        pfStack_300 = pfStack_5c8;
        pfStack_2fc = pfStack_5b8;
        pfStack_2f8 = pfStack_5a8;
        pfStack_2f4 = pfStack_594;
        pfStack_584 = pfStack_5d0;
        if ((float)pfStack_5d0 < (float)pfStack_5d4) {
          pfStack_584 = pfStack_5d4;
        }
        pfStack_180 = pfStack_584;
        pfStack_57c = pfStack_5c0;
        if ((float)pfStack_5c0 < (float)pfStack_5c4) {
          pfStack_57c = pfStack_5c4;
        }
        pfStack_17c = pfStack_57c;
        pfStack_570 = pfStack_5b0;
        if ((float)pfStack_5b0 < (float)pfStack_5b4) {
          pfStack_570 = pfStack_5b4;
        }
        pfStack_178 = pfStack_570;
        pfStack_56c = pfStack_5a0;
        if ((float)pfStack_5a0 < (float)pfStack_5a4) {
          pfStack_56c = pfStack_5a4;
        }
        pfStack_174 = pfStack_56c;
        pfStack_568 = pfStack_5c8;
        if ((float)pfStack_5c8 < (float)pfStack_5cc) {
          pfStack_568 = pfStack_5cc;
        }
        pfStack_90 = pfStack_568;
        pfStack_564 = pfStack_5b8;
        if ((float)pfStack_5b8 < (float)pfStack_5bc) {
          pfStack_564 = pfStack_5bc;
        }
        pfStack_8c = pfStack_564;
        pfStack_550 = pfStack_5a8;
        if ((float)pfStack_5a8 < (float)pfStack_5ac) {
          pfStack_550 = pfStack_5ac;
        }
        pfStack_88 = pfStack_550;
        pfStack_54c = pfStack_594;
        if ((float)pfStack_594 < (float)pfStack_598) {
          pfStack_54c = pfStack_598;
        }
        pfStack_84 = pfStack_54c;
        pfStack_548 = pfStack_568;
        if ((float)pfStack_568 < (float)pfStack_584) {
          pfStack_548 = pfStack_584;
        }
        pfStack_160 = pfStack_548;
        pfStack_544 = pfStack_564;
        if ((float)pfStack_564 < (float)pfStack_57c) {
          pfStack_544 = pfStack_57c;
        }
        pfStack_15c = pfStack_544;
        local_578 = pfStack_550;
        if ((float)pfStack_550 < (float)pfStack_570) {
          local_578 = pfStack_570;
        }
        pfStack_158 = local_578;
        pfStack_538 = pfStack_54c;
        if ((float)pfStack_54c < (float)pfStack_56c) {
          pfStack_538 = pfStack_56c;
        }
        pfStack_154 = pfStack_538;
        pfStack_530 = pfStack_544;
        if ((float)pfStack_544 < (float)pfStack_548) {
          pfStack_530 = pfStack_548;
        }
        pfStack_298 = pfStack_530;
        local_59c = pfStack_538;
        if ((float)pfStack_538 < (float)local_578) {
          local_59c = local_578;
        }
        pfStack_524 = local_59c;
        if ((float)local_59c < (float)pfStack_530) {
          pfStack_524 = pfStack_530;
        }
        pfStack_540 = local_578;
        pfStack_528 = local_59c;
        pfStack_520 = pfStack_5d4;
        pfStack_51c = pfStack_5d0;
        pfStack_518 = pfStack_5cc;
        pfStack_514 = pfStack_5c8;
        pfStack_510 = pfStack_5c4;
        pfStack_50c = pfStack_5c0;
        pfStack_508 = pfStack_5bc;
        pfStack_504 = pfStack_5b8;
        pfStack_500 = pfStack_5b4;
        pfStack_4fc = pfStack_5b0;
        pfStack_4f8 = pfStack_5ac;
        pfStack_4f4 = pfStack_5a8;
        pfStack_4f0 = pfStack_5a4;
        pfStack_4ec = pfStack_5a0;
        pfStack_4e8 = pfStack_598;
        if (local_5dc <= (float)pfStack_524) goto LAB_00b0e891;
        pfVar8[-2] = fStack_2c0;
        pfVar8[-1] = fStack_2bc;
        *pfVar8 = fStack_2b8;
        pfVar8[1] = fVar2;
        pcVar17 = (char *)FUN_00b043b0(&cStack_531,pfVar8 + -2,1,local_294);
        if (*pcVar17 == '\0') goto LAB_00b0e891;
        fVar2 = pfVar8[-2];
        fVar3 = pfVar8[-1];
        fStack_f0 = fVar2;
        fVar4 = pfVar8[1];
        fVar5 = afStack_1e0[0] * fVar2;
        pfVar16 = afStack_1e0;
        pfVar20 = afStack_240;
        for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
          *pfVar20 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          pfVar20 = pfVar20 + 1;
        }
        fStack_e8 = *pfVar8;
        afStack_240[1] = afStack_240[1] * fVar3;
        afStack_240[2] = afStack_240[2] * fStack_e8;
        afStack_240[3] = afStack_240[3] * fVar4;
        fStack_230 = fVar2 * fStack_230;
        fStack_22c = fStack_22c * fVar3;
        fStack_228 = fStack_228 * fStack_e8;
        fStack_224 = fStack_224 * fVar4;
        fStack_220 = fVar2 * fStack_220;
        fStack_21c = fStack_21c * fVar3;
        fStack_218 = fStack_218 * fStack_e8;
        fStack_214 = fStack_214 * fVar4;
        fStack_210 = fVar2 * fStack_210;
        fStack_20c = fStack_20c * fVar3;
        fStack_208 = fStack_208 * fStack_e8;
        fStack_204 = fStack_204 * fVar4;
        fStack_14 = fStack_20c + fStack_210;
        pfStack_f8 = (float *)((fStack_22c + fStack_230 + fStack_224 + fStack_228) * pfVar8[-1] +
                               (afStack_240[3] + afStack_240[2] + fVar5 + afStack_240[1]) *
                               pfVar8[-2] +
                               *pfVar8 * (fStack_21c + fStack_220 + fStack_214 + fStack_218) +
                              pfVar8[1] * (fStack_204 + fStack_208 + fStack_14));
        pfStack_574 = DAT_01b055e0;
        pfVar16 = pfStack_f8;
        if ((float)pfStack_f8 < (float)DAT_01b055e0) {
          pfVar16 = DAT_01b055e0;
        }
        pfStack_29c = pfVar16;
        fStack_ec = fVar3;
        fStack_e4 = fVar4;
      }
      else {
LAB_00b0e891:
        fVar2 = fStack_b0 + fStack_140;
        pfVar16 = afStack_1e0;
        pfVar20 = afStack_280;
        for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
          *pfVar20 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          pfVar20 = pfVar20 + 1;
        }
        pfVar8[-2] = fVar2;
        pfVar8[-1] = fStack_13c + fStack_ac;
        *pfVar8 = fStack_138 + fStack_a8;
        pfVar8[1] = fStack_134 + fStack_a4;
        fVar5 = _DAT_01b056e0;
        fVar2 = _DAT_01b056e0 * fVar2;
        pfVar8[-2] = fVar2;
        fVar4 = fVar5 * (fStack_13c + fStack_ac);
        pfVar8[-1] = fVar4;
        fVar3 = fVar5 * (fStack_138 + fStack_a8);
        *pfVar8 = fVar3;
        pfStack_298 = (float *)(fVar5 * (fStack_134 + fStack_a4));
        pfVar8[1] = (float)pfStack_298;
        fStack_120 = pfVar8[-2];
        fStack_11c = pfVar8[-1];
        fStack_118 = *pfVar8;
        pfStack_114 = (float *)pfVar8[1];
        afStack_280[0] = afStack_1e0[0] * fStack_120;
        afStack_280[1] = afStack_280[1] * fStack_11c;
        afStack_280[2] = afStack_280[2] * fStack_118;
        afStack_280[3] = afStack_280[3] * (float)pfStack_114;
        fStack_270 = fStack_120 * fStack_270;
        fStack_26c = fStack_26c * fStack_11c;
        fStack_268 = fStack_268 * fStack_118;
        fStack_264 = fStack_264 * (float)pfStack_114;
        fStack_260 = fStack_120 * fStack_260;
        fStack_25c = fStack_25c * fStack_11c;
        fStack_258 = fStack_258 * fStack_118;
        fStack_254 = fStack_254 * (float)pfStack_114;
        fStack_250 = fStack_120 * fStack_250;
        fStack_24c = fStack_24c * fStack_11c;
        fStack_248 = fStack_248 * fStack_118;
        fStack_244 = fStack_244 * (float)pfStack_114;
        pfStack_d0 = (float *)(afStack_280[0] + afStack_280[1]);
        fStack_cc = fStack_26c + fStack_270;
        fStack_c4 = fStack_24c + fStack_250;
        fStack_30 = afStack_280[3] + afStack_280[2];
        pfStack_580 = (float *)((fStack_244 + fStack_248 + fStack_c4) * (float)pfStack_298 +
                               (fStack_30 + (float)pfStack_d0) * fVar2 +
                               (fStack_264 + fStack_268 + fStack_cc) * fVar4 +
                               (fStack_254 + fStack_258 + fStack_25c + fStack_260) * fVar3);
        pfStack_144 = DAT_01b055e0;
        pfVar16 = pfStack_580;
        if ((float)pfStack_580 < (float)DAT_01b055e0) {
          pfVar16 = DAT_01b055e0;
        }
        pfStack_2a4 = pfVar16;
      }
      pfVar8[2] = (float)pfVar16;
      if (pfVar8[2] < (float)pfStack_2a0) {
        iStack_52c = (int)pfStack_53c;
        pfStack_2a0 = (float *)pfVar8[2];
      }
      uVar1 = *(ushort *)(iStack_590 + 2 + (int)pfStack_53c * 4);
      pfStack_53c = (float *)((int)pfStack_53c + 1);
      pfVar8 = pfVar8 + 8;
      puStack_560[(int)(uint)uVar1 >> 5] =
           puStack_560[(int)(uint)uVar1 >> 5] & ~(1 << ((byte)uVar1 & 0x1f));
      uVar9 = *(uint *)(iStack_590 + -4 + (int)pfStack_53c * 4);
      puStack_560[(int)(uVar9 & 0xffff) >> 5] =
           puStack_560[(int)(uVar9 & 0xffff) >> 5] & ~(1 << ((byte)uVar9 & 0x1f));
    } while ((int)pfStack_53c < iStack_58c);
  }
  iVar13 = 0;
  iVar24 = iStack_55c + -1;
  pfStack_528 = (float *)0x0;
  uVar9 = ~(-1 << ((char)uStack_554 - 1U & 0x1f)) * 2 | 1;
  pfStack_53c = (float *)0x0;
  if (-1 < iVar24) {
    if (1 < iStack_55c) {
      do {
        uVar9 = (puStack_560[iVar24] & uVar9) - ((puStack_560[iVar24] & uVar9) >> 1 & 0x55555555);
        uVar9 = (uVar9 >> 2 & 0x33333333) + (uVar9 & 0x33333333);
        iVar13 = iVar13 + (((uVar9 >> 4) + uVar9 & 0xf0f0f0f) * 0x1010101 >> 0x18);
        uVar9 = puStack_560[iVar24 + -1] - ((uint)puStack_560[iVar24 + -1] >> 1 & 0x55555555);
        uVar9 = (uVar9 >> 2 & 0x33333333) + (uVar9 & 0x33333333);
        pfStack_528 = (float *)((int)pfStack_528 +
                               (((uVar9 >> 4) + uVar9 & 0xf0f0f0f) * 0x1010101 >> 0x18));
        iVar24 = iVar24 + -2;
        uVar9 = 0xffffffff;
      } while (0 < iVar24);
    }
    if (-1 < iVar24) {
      uVar9 = (puStack_560[iVar24] & uVar9) - ((puStack_560[iVar24] & uVar9) >> 1 & 0x55555555);
      uVar9 = (uVar9 >> 2 & 0x33333333) + (uVar9 & 0x33333333);
      pfStack_53c = (float *)(((uVar9 >> 4) + uVar9 & 0xf0f0f0f) * 0x1010101 >> 0x18);
    }
    pfStack_53c = (float *)((int)pfStack_53c + iVar13 + (int)pfStack_528);
  }
  pfStack_524 = (float *)(local_2ac - (int)pfStack_53c);
  pfStack_144 = (float *)((float)local_294 * (float)local_294);
  pfVar8 = pfStack_2a0;
  while ((iVar24 = iStack_4d4, param_2 < (int)pfStack_524 ||
         (((float)pfVar8 < (float)pfStack_144 && (6 < iStack_58c))))) {
    uVar9 = *(uint *)(iStack_590 + iStack_52c * 4);
    pfStack_2a4 = (float *)(uVar9 & 0xffff);
    pfStack_2a0 = (float *)(uVar9 >> 0x10);
    puVar11 = (undefined4 *)((int)pfStack_2a0 * 0x10 + local_404);
    puVar23 = (undefined4 *)(iStack_52c * 0x20 + iStack_374);
    *puVar11 = *puVar23;
    puVar11[1] = puVar23[1];
    puVar11[2] = puVar23[2];
    puVar11[3] = puVar23[3];
    puStack_560[(int)pfStack_2a4 >> 5] =
         puStack_560[(int)pfStack_2a4 >> 5] | 1 << ((byte)uVar9 & 0x1f);
    pfVar16 = (float *)((int)pfStack_2a4 * 0x40 + iStack_4d4);
    pfVar8 = (float *)((int)pfStack_2a0 * 0x40 + iStack_4d4);
    *pfVar8 = *(float *)((int)pfStack_2a0 * 0x40 + iStack_4d4) + *pfVar16;
    pfVar8[1] = pfVar16[1] + pfVar8[1];
    pfVar8[2] = pfVar16[2] + pfVar8[2];
    pfVar8[3] = pfVar16[3] + pfVar8[3];
    pfVar8[4] = pfVar16[4] + pfVar8[4];
    pfVar8[5] = pfVar16[5] + pfVar8[5];
    pfVar8[6] = pfVar16[6] + pfVar8[6];
    pfVar8[7] = pfVar16[7] + pfVar8[7];
    pfVar8[8] = pfVar8[8] + pfVar16[8];
    pfVar8[9] = pfVar16[9] + pfVar8[9];
    pfVar8[10] = pfVar16[10] + pfVar8[10];
    pfVar8[0xb] = pfVar16[0xb] + pfVar8[0xb];
    pfVar8[0xc] = pfVar16[0xc] + pfVar8[0xc];
    pfVar8[0xd] = pfVar16[0xd] + pfVar8[0xd];
    pfVar8[0xe] = pfVar16[0xe] + pfVar8[0xe];
    pfVar8[0xf] = pfVar16[0xf] + pfVar8[0xf];
    iVar24 = iStack_58c + -1;
    if (iVar24 != iStack_52c) {
      *(undefined4 *)(iStack_590 + iStack_52c * 4) = *(undefined4 *)(iStack_590 + iVar24 * 4);
    }
    fStack_28c = (float)((int)fStack_28c + -1);
    if (fStack_28c != (float)iStack_52c) {
      iVar14 = 4;
      iVar13 = ((int)fStack_28c * 0x20 + iStack_374) - (int)puVar23;
      do {
        *puVar23 = *(undefined4 *)(iVar13 + (int)puVar23);
        puVar23[1] = *(undefined4 *)(iVar13 + 4 + (int)puVar23);
        puVar23 = puVar23 + 2;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    iStack_52c = iStack_58c + -2;
    iStack_58c = iVar24;
    if (-1 < iStack_52c) {
      pfVar8 = (float *)(iStack_52c * 0x20 + iStack_374);
      pfStack_528 = (float *)((int)fStack_28c * 0x20 + iStack_374);
      do {
        uVar9 = *(uint *)(iStack_590 + iStack_52c * 4);
        pfVar16 = (float *)(uVar9 >> 0x10);
        pfVar20 = (float *)(uVar9 & 0xffff);
        if (pfVar16 == pfStack_2a0) {
LAB_00b0f0e2:
          pfVar18 = pfVar16;
          if ((int)pfVar20 < (int)pfVar16) {
            pfVar18 = pfVar20;
            pfVar20 = pfVar16;
          }
          uVar12 = (uint)pfVar20 & 0xffff;
          uVar9 = (int)pfVar18 << 0x10 | uVar12;
          *(uint *)(iStack_590 + iStack_52c * 4) = uVar9;
          iVar24 = iStack_58c + -1;
          for (iVar13 = iVar24; -1 < iVar13; iVar13 = iVar13 + -1) {
            if (*(uint *)(iStack_590 + iVar13 * 4) == uVar9) goto LAB_00b0f11b;
          }
          iVar13 = -1;
LAB_00b0f11b:
          if (iVar13 == iStack_52c) {
            iVar24 = ((uint)pfVar18 & 0xffff) * 0x10;
            fStack_1a0 = *(float *)(iVar24 + local_404);
            iVar24 = iVar24 + local_404;
            fStack_19c = *(float *)(iVar24 + 4);
            fStack_198 = *(float *)(iVar24 + 8);
            fStack_194 = *(float *)(iVar24 + 0xc);
            pfVar16 = (float *)(uVar12 * 0x10 + local_404);
            fStack_110 = *pfVar16;
            fStack_10c = pfVar16[1];
            fStack_108 = pfVar16[2];
            fStack_104 = pfVar16[3];
            iVar24 = uVar12 * 0x40 + iStack_4d4;
            iVar13 = ((uint)pfVar18 & 0xffff) * 0x40;
            afStack_4d0[0] =
                 *(float *)(uVar12 * 0x40 + iStack_4d4) + *(float *)(iVar13 + iStack_4d4);
            iVar13 = iVar13 + iStack_4d4;
            fStack_4c0 = *(float *)(iVar13 + 4) + *(float *)(iVar24 + 4);
            fStack_4b0 = *(float *)(iVar13 + 8) + *(float *)(iVar24 + 8);
            fStack_4a0 = *(float *)(iVar13 + 0xc) + *(float *)(iVar24 + 0xc);
            afStack_4d0[1] = *(float *)(iVar13 + 0x10) + *(float *)(iVar24 + 0x10);
            fStack_4bc = *(float *)(iVar13 + 0x14) + *(float *)(iVar24 + 0x14);
            fStack_4ac = *(float *)(iVar13 + 0x18) + *(float *)(iVar24 + 0x18);
            fStack_49c = *(float *)(iVar13 + 0x1c) + *(float *)(iVar24 + 0x1c);
            afStack_4d0[2] = *(float *)(iVar13 + 0x20) + *(float *)(iVar24 + 0x20);
            fStack_4b8 = *(float *)(iVar13 + 0x24) + *(float *)(iVar24 + 0x24);
            fStack_4a8 = *(float *)(iVar13 + 0x28) + *(float *)(iVar24 + 0x28);
            fStack_498 = *(float *)(iVar13 + 0x2c) + *(float *)(iVar24 + 0x2c);
            fStack_1b0 = *(float *)(iVar13 + 0x30) + *(float *)(iVar24 + 0x30);
            fStack_1ac = *(float *)(iVar13 + 0x34) + *(float *)(iVar24 + 0x34);
            fStack_1a8 = *(float *)(iVar13 + 0x38) + *(float *)(iVar24 + 0x38);
            fStack_1a4 = *(float *)(iVar13 + 0x3c) + *(float *)(iVar24 + 0x3c);
            pfStack_d0 = DAT_01b055e0;
            fStack_cc = DAT_01b055e4;
            fStack_c8 = DAT_01b055e8;
            pfStack_114 = DAT_01b055e0;
            pfStack_4c4 = DAT_01b055e0;
            fStack_a4 = DAT_01b055e4;
            fStack_4b4 = DAT_01b055e4;
            fStack_134 = DAT_01b055e8;
            fStack_4a4 = DAT_01b055e8;
            fStack_e4 = DAT_01b055f0;
            fStack_494 = DAT_01b055f0;
            afStack_1e0[0] = afStack_4d0[0];
            afStack_1e0[1] = fStack_4c0;
            afStack_1e0[2] = fStack_4b0;
            afStack_1e0[3] = fStack_4a0;
            fStack_1d0 = afStack_4d0[1];
            fStack_1cc = fStack_4bc;
            fStack_1c8 = fStack_4ac;
            fStack_1c4 = fStack_49c;
            fStack_1c0 = afStack_4d0[2];
            fStack_1bc = fStack_4b8;
            fStack_1b8 = fStack_4a8;
            fStack_1b4 = fStack_498;
            fStack_140 = fStack_4b0;
            fStack_13c = fStack_4ac;
            fStack_138 = fStack_4a8;
            fStack_120 = afStack_4d0[0];
            fStack_11c = afStack_4d0[1];
            fStack_118 = afStack_4d0[2];
            fStack_f0 = fStack_4a0;
            fStack_ec = fStack_49c;
            fStack_e8 = fStack_498;
            fStack_b0 = fStack_4c0;
            fStack_ac = fStack_4bc;
            fStack_a8 = fStack_4b8;
            FUN_009da0d0(&iStack_5d8,afStack_4d0,&local_5dc);
            if (iStack_5d8 == 0) {
              pfVar16 = afStack_4d0;
              pfVar20 = afStack_370;
              for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
                *pfVar20 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                pfVar20 = pfVar20 + 1;
              }
              FUN_009da0f0();
              fVar7 = fStack_334;
              fVar6 = fStack_338;
              fVar5 = fStack_33c;
              fVar4 = fStack_340;
              fVar3 = fStack_344;
              fVar2 = fStack_348;
              iVar24 = 4;
              pfVar16 = afStack_2f0 + 2;
              pfVar20 = afStack_490 + 2;
              do {
                iVar24 = iVar24 + -1;
                pfVar20[-2] = afStack_370[3] * pfVar16[1] +
                              afStack_370[2] * *pfVar16 +
                              afStack_370[1] * pfVar16[-1] + afStack_370[0] * pfVar16[-2];
                pfVar20[-1] = fStack_354 * pfVar16[1] +
                              fStack_358 * *pfVar16 +
                              fStack_35c * pfVar16[-1] + fStack_360 * pfVar16[-2];
                *pfVar20 = fVar3 * pfVar16[1] +
                           fVar2 * *pfVar16 + fStack_34c * pfVar16[-1] + fStack_350 * pfVar16[-2];
                pfVar20[1] = fVar7 * pfVar16[1] +
                             fVar6 * *pfVar16 + fVar5 * pfVar16[-1] + fVar4 * pfVar16[-2];
                pfVar16 = pfVar16 + 4;
                pfVar20 = pfVar20 + 4;
              } while (iVar24 != 0);
              pfVar16 = afStack_2f0;
              pfVar20 = afStack_400;
              for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
                *pfVar20 = *pfVar16;
                pfVar16 = pfVar16 + 1;
                pfVar20 = pfVar20 + 1;
              }
              FUN_009da0f0();
              fVar7 = fStack_3c4;
              fVar6 = fStack_3c8;
              fVar5 = fStack_3cc;
              fVar4 = fStack_3d0;
              fVar3 = fStack_3d4;
              fVar2 = fStack_3d8;
              iVar24 = 4;
              pfVar16 = afStack_4d0 + 2;
              pfVar20 = afStack_450 + 2;
              do {
                iVar24 = iVar24 + -1;
                pfVar20[-2] = afStack_400[3] * pfVar16[1] +
                              afStack_400[2] * *pfVar16 +
                              afStack_400[1] * pfVar16[-1] + afStack_400[0] * pfVar16[-2];
                pfVar20[-1] = fStack_3e4 * pfVar16[1] +
                              fStack_3e8 * *pfVar16 +
                              fStack_3ec * pfVar16[-1] + fStack_3f0 * pfVar16[-2];
                *pfVar20 = fVar3 * pfVar16[1] +
                           fVar2 * *pfVar16 + fStack_3dc * pfVar16[-1] + fStack_3e0 * pfVar16[-2];
                pfVar20[1] = fVar7 * pfVar16[1] +
                             *pfVar16 * fVar6 + fVar5 * pfVar16[-1] + fVar4 * pfVar16[-2];
                pfVar16 = pfVar16 + 4;
                pfVar20 = pfVar20 + 4;
              } while (iVar24 != 0);
              uStack_3c0 = DAT_01b05790;
              uStack_3bc = DAT_01b05794;
              uStack_3b4 = DAT_01b0579c;
              uStack_3b0 = DAT_01b057a0;
              uStack_3b8 = DAT_01b05798;
              uStack_3a8 = DAT_01b057a8;
              uStack_3a4 = DAT_01b057ac;
              uStack_3ac = DAT_01b057a4;
              uStack_39c = DAT_01b057b4;
              uStack_398 = DAT_01b057b8;
              uStack_3a0 = DAT_01b057b0;
              uStack_390 = DAT_01b057c0;
              uStack_38c = DAT_01b057c4;
              uStack_394 = DAT_01b057bc;
              uStack_384 = DAT_01b057cc;
              uStack_388 = DAT_01b057c8;
              FUN_009da1e0(&uStack_3c0);
              FUN_009da1e0(&uStack_3c0);
              fVar2 = DAT_01b055f0;
              pfStack_4e4 = (float *)ABS(fStack_454);
              pfStack_5d4 = (float *)ABS(afStack_450[0]);
              if (ABS(afStack_450[0]) < ABS(afStack_490[0])) {
                pfStack_5d4 = (float *)ABS(afStack_490[0]);
              }
              pfStack_5d0 = (float *)ABS(afStack_450[1]);
              if (ABS(afStack_450[1]) < ABS(afStack_490[1])) {
                pfStack_5d0 = (float *)ABS(afStack_490[1]);
              }
              pfStack_5cc = (float *)ABS(afStack_450[2]);
              if (ABS(afStack_450[2]) < ABS(afStack_490[2])) {
                pfStack_5cc = (float *)ABS(afStack_490[2]);
              }
              pfStack_5c8 = (float *)ABS(afStack_450[3]);
              if (ABS(afStack_450[3]) < ABS(afStack_490[3])) {
                pfStack_5c8 = (float *)ABS(afStack_490[3]);
              }
              pfStack_5c4 = (float *)ABS(afStack_450[4]);
              if (ABS(afStack_450[4]) < ABS(afStack_490[4])) {
                pfStack_5c4 = (float *)ABS(afStack_490[4]);
              }
              pfStack_5c0 = (float *)ABS(afStack_450[5]);
              if (ABS(afStack_450[5]) < ABS(afStack_490[5])) {
                pfStack_5c0 = (float *)ABS(afStack_490[5]);
              }
              pfStack_5bc = (float *)ABS(afStack_450[6]);
              if (ABS(afStack_450[6]) < ABS(afStack_490[6])) {
                pfStack_5bc = (float *)ABS(afStack_490[6]);
              }
              pfStack_5b8 = (float *)ABS(fStack_434);
              if (ABS(fStack_434) < ABS(fStack_474)) {
                pfStack_5b8 = (float *)ABS(fStack_474);
              }
              pfStack_5b4 = (float *)ABS(fStack_430);
              if (ABS(fStack_430) < ABS(fStack_470)) {
                pfStack_5b4 = (float *)ABS(fStack_470);
              }
              pfStack_5b0 = (float *)ABS(fStack_42c);
              if (ABS(fStack_42c) < ABS(fStack_46c)) {
                pfStack_5b0 = (float *)ABS(fStack_46c);
              }
              pfStack_5ac = (float *)ABS(fStack_428);
              if (ABS(fStack_428) < ABS(fStack_468)) {
                pfStack_5ac = (float *)ABS(fStack_468);
              }
              pfStack_5a8 = (float *)ABS(fStack_424);
              if (ABS(fStack_424) < ABS(fStack_464)) {
                pfStack_5a8 = (float *)ABS(fStack_464);
              }
              pfStack_5a4 = (float *)ABS(fStack_420);
              if (ABS(fStack_420) < ABS(fStack_460)) {
                pfStack_5a4 = (float *)ABS(fStack_460);
              }
              pfStack_5a0 = (float *)ABS(fStack_41c);
              if (ABS(fStack_41c) < ABS(fStack_45c)) {
                pfStack_5a0 = (float *)ABS(fStack_45c);
              }
              pfStack_598 = (float *)ABS(fStack_418);
              if (ABS(fStack_418) < ABS(fStack_458)) {
                pfStack_598 = (float *)ABS(fStack_458);
              }
              pfStack_594 = (float *)ABS(fStack_414);
              if (ABS(fStack_414) < (float)pfStack_4e4) {
                pfStack_594 = pfStack_4e4;
              }
              pfStack_160 = pfStack_5d4;
              pfStack_15c = pfStack_5c4;
              pfStack_158 = pfStack_5b4;
              pfStack_154 = pfStack_5a4;
              pfStack_90 = pfStack_5d0;
              pfStack_8c = pfStack_5c0;
              pfStack_88 = pfStack_5b0;
              pfStack_84 = pfStack_5a0;
              pfStack_330 = pfStack_5d4;
              pfStack_180 = pfStack_5cc;
              pfStack_32c = pfStack_5c4;
              pfStack_17c = pfStack_5bc;
              pfStack_328 = pfStack_5b4;
              pfStack_178 = pfStack_5ac;
              pfStack_324 = pfStack_5a4;
              pfStack_174 = pfStack_598;
              pfStack_320 = pfStack_5d0;
              pfStack_1f0 = pfStack_5c8;
              pfStack_31c = pfStack_5c0;
              pfStack_1ec = pfStack_5b8;
              pfStack_318 = pfStack_5b0;
              pfStack_1e8 = pfStack_5a8;
              pfStack_314 = pfStack_5a0;
              pfStack_310 = pfStack_5cc;
              pfStack_1e4 = pfStack_594;
              pfStack_30c = pfStack_5bc;
              pfStack_308 = pfStack_5ac;
              pfStack_304 = pfStack_598;
              pfStack_300 = pfStack_5c8;
              pfStack_2fc = pfStack_5b8;
              pfStack_2f8 = pfStack_5a8;
              pfStack_2f4 = pfStack_594;
              pfStack_584 = pfStack_5d0;
              if ((float)pfStack_5d0 < (float)pfStack_5d4) {
                pfStack_584 = pfStack_5d4;
              }
              pfStack_80 = pfStack_584;
              pfStack_57c = pfStack_5c0;
              if ((float)pfStack_5c0 < (float)pfStack_5c4) {
                pfStack_57c = pfStack_5c4;
              }
              pfStack_7c = pfStack_57c;
              pfStack_570 = pfStack_5b0;
              if ((float)pfStack_5b0 < (float)pfStack_5b4) {
                pfStack_570 = pfStack_5b4;
              }
              pfStack_78 = pfStack_570;
              pfStack_56c = pfStack_5a0;
              if ((float)pfStack_5a0 < (float)pfStack_5a4) {
                pfStack_56c = pfStack_5a4;
              }
              pfStack_74 = pfStack_56c;
              pfStack_568 = pfStack_5c8;
              if ((float)pfStack_5c8 < (float)pfStack_5cc) {
                pfStack_568 = pfStack_5cc;
              }
              pfStack_a0 = pfStack_568;
              pfStack_564 = pfStack_5b8;
              if ((float)pfStack_5b8 < (float)pfStack_5bc) {
                pfStack_564 = pfStack_5bc;
              }
              pfStack_9c = pfStack_564;
              pfStack_550 = pfStack_5a8;
              if ((float)pfStack_5a8 < (float)pfStack_5ac) {
                pfStack_550 = pfStack_5ac;
              }
              pfStack_98 = pfStack_550;
              pfStack_54c = pfStack_594;
              if ((float)pfStack_594 < (float)pfStack_598) {
                pfStack_54c = pfStack_598;
              }
              pfStack_94 = pfStack_54c;
              pfStack_548 = pfStack_568;
              if ((float)pfStack_568 < (float)pfStack_584) {
                pfStack_548 = pfStack_584;
              }
              pfStack_c0 = pfStack_548;
              pfStack_544 = pfStack_564;
              if ((float)pfStack_564 < (float)pfStack_57c) {
                pfStack_544 = pfStack_57c;
              }
              pfStack_bc = pfStack_544;
              pfStack_574 = pfStack_550;
              if ((float)pfStack_550 < (float)pfStack_570) {
                pfStack_574 = pfStack_570;
              }
              pfStack_b8 = pfStack_574;
              pfStack_538 = pfStack_54c;
              if ((float)pfStack_54c < (float)pfStack_56c) {
                pfStack_538 = pfStack_56c;
              }
              pfStack_b4 = pfStack_538;
              pfStack_530 = pfStack_544;
              if ((float)pfStack_544 < (float)pfStack_548) {
                pfStack_530 = pfStack_548;
              }
              pfStack_f8 = pfStack_530;
              pfStack_580 = pfStack_538;
              if ((float)pfStack_538 < (float)pfStack_574) {
                pfStack_580 = pfStack_574;
              }
              pfStack_29c = pfStack_580;
              if ((float)pfStack_580 < (float)pfStack_530) {
                pfStack_29c = pfStack_530;
              }
              pfStack_540 = pfStack_574;
              pfStack_53c = pfStack_580;
              pfStack_520 = pfStack_5d4;
              pfStack_51c = pfStack_5d0;
              pfStack_518 = pfStack_5cc;
              pfStack_514 = pfStack_5c8;
              pfStack_510 = pfStack_5c4;
              pfStack_50c = pfStack_5c0;
              pfStack_508 = pfStack_5bc;
              pfStack_504 = pfStack_5b8;
              pfStack_500 = pfStack_5b4;
              pfStack_4fc = pfStack_5b0;
              pfStack_4f8 = pfStack_5ac;
              pfStack_4f4 = pfStack_5a8;
              pfStack_4f0 = pfStack_5a4;
              pfStack_4ec = pfStack_5a0;
              pfStack_4e8 = pfStack_598;
              if ((float)pfStack_29c < local_5dc) {
                *pfVar8 = fStack_2c0;
                pfVar8[1] = fStack_2bc;
                pfVar8[2] = fStack_2b8;
                pfVar8[3] = fVar2;
                pcVar17 = (char *)FUN_00b043b0(&cStack_531,pfVar8,1,local_294);
                if (*pcVar17 != '\0') {
                  fVar2 = *pfVar8;
                  fVar3 = pfVar8[1];
                  fStack_e0 = fVar2;
                  fVar4 = pfVar8[3];
                  fVar5 = afStack_1e0[0] * fVar2;
                  pfVar16 = afStack_1e0;
                  pfVar20 = afStack_240;
                  for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
                    *pfVar20 = *pfVar16;
                    pfVar16 = pfVar16 + 1;
                    pfVar20 = pfVar20 + 1;
                  }
                  fStack_d8 = pfVar8[2];
                  afStack_240[1] = afStack_240[1] * fVar3;
                  afStack_240[2] = afStack_240[2] * fStack_d8;
                  afStack_240[3] = afStack_240[3] * fVar4;
                  fStack_230 = fVar2 * fStack_230;
                  fStack_22c = fVar3 * fStack_22c;
                  fStack_228 = fStack_d8 * fStack_228;
                  fStack_224 = fStack_224 * fVar4;
                  fStack_220 = fVar2 * fStack_220;
                  fStack_21c = fVar3 * fStack_21c;
                  fStack_218 = fStack_d8 * fStack_218;
                  fStack_214 = fStack_214 * fVar4;
                  fStack_210 = fVar2 * fStack_210;
                  fStack_20c = fStack_20c * fVar3;
                  fStack_208 = fStack_208 * fStack_d8;
                  fStack_204 = fStack_204 * fVar4;
                  fStack_24 = fStack_20c + fStack_210;
                  pfStack_298 = (float *)((fStack_204 + fStack_208 + fStack_24) * pfVar8[3] +
                                         (fStack_21c + fStack_220 + fStack_214 + fStack_218) *
                                         pfVar8[2] +
                                         (fStack_22c + fStack_230 + fStack_224 + fStack_228) *
                                         pfVar8[1] +
                                         (afStack_240[3] + afStack_240[2] + fVar5 + afStack_240[1])
                                         * *pfVar8);
                  pfStack_38 = DAT_01b055e0;
                  local_578 = pfStack_298;
                  if ((float)pfStack_298 < (float)DAT_01b055e0) {
                    local_578 = DAT_01b055e0;
                  }
                  pfVar8[4] = (float)local_578;
                  iVar24 = iStack_58c;
                  fStack_dc = fVar3;
                  fStack_d4 = fVar4;
                  goto LAB_00b108bf;
                }
              }
            }
            fVar2 = fStack_110 + fStack_1a0;
            pfVar16 = afStack_1e0;
            pfVar20 = afStack_280;
            for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
              *pfVar20 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              pfVar20 = pfVar20 + 1;
            }
            *pfVar8 = fVar2;
            pfVar8[1] = fStack_19c + fStack_10c;
            pfVar8[2] = fStack_198 + fStack_108;
            pfVar8[3] = fStack_194 + fStack_104;
            fVar5 = _DAT_01b056e0;
            fVar2 = _DAT_01b056e0 * fVar2;
            *pfVar8 = fVar2;
            fVar4 = fVar5 * (fStack_19c + fStack_10c);
            pfVar8[1] = fVar4;
            fVar3 = fVar5 * (fStack_198 + fStack_108);
            pfVar8[2] = fVar3;
            pfStack_580 = (float *)(fVar5 * (fStack_194 + fStack_104));
            pfVar8[3] = (float)pfStack_580;
            fStack_130 = *pfVar8;
            fStack_12c = pfVar8[1];
            fStack_128 = pfVar8[2];
            pfStack_124 = (float *)pfVar8[3];
            afStack_280[0] = afStack_1e0[0] * fStack_130;
            afStack_280[1] = afStack_280[1] * fStack_12c;
            afStack_280[2] = afStack_280[2] * fStack_128;
            afStack_280[3] = afStack_280[3] * (float)pfStack_124;
            fStack_270 = fStack_130 * fStack_270;
            fStack_26c = fStack_26c * fStack_12c;
            fStack_268 = fStack_268 * fStack_128;
            fStack_264 = fStack_264 * (float)pfStack_124;
            fStack_260 = fStack_130 * fStack_260;
            fStack_25c = fStack_25c * fStack_12c;
            fStack_258 = fStack_258 * fStack_128;
            fStack_254 = fStack_254 * (float)pfStack_124;
            fStack_250 = fStack_130 * fStack_250;
            fStack_24c = fStack_24c * fStack_12c;
            fStack_248 = fStack_248 * fStack_128;
            fStack_244 = fStack_244 * (float)pfStack_124;
            pfStack_60 = (float *)(afStack_280[0] + afStack_280[1]);
            fStack_5c = fStack_26c + fStack_270;
            fStack_54 = fStack_24c + fStack_250;
            fStack_20 = afStack_280[3] + afStack_280[2];
            pfStack_34 = (float *)((fStack_244 + fStack_248 + fStack_54) * (float)pfStack_580 +
                                  fVar3 * (fStack_254 + fStack_258 + fStack_25c + fStack_260) +
                                  fVar4 * (fStack_264 + fStack_268 + fStack_5c) +
                                  fVar2 * (fStack_20 + (float)pfStack_60));
            pfStack_f4 = DAT_01b055e0;
            local_59c = pfStack_34;
            if ((float)pfStack_34 < (float)DAT_01b055e0) {
              local_59c = DAT_01b055e0;
            }
            pfVar8[4] = (float)local_59c;
            iVar24 = iStack_58c;
          }
          else {
            if (iVar24 != iStack_52c) {
              *(undefined4 *)(iStack_590 + iStack_52c * 4) =
                   *(undefined4 *)(iStack_590 + iVar24 * 4);
            }
            pfStack_528 = (float *)((int)pfStack_528 + -0x20);
            fStack_28c = (float)((int)fStack_28c + -1);
            if (fStack_28c != (float)iStack_52c) {
              iVar13 = 4;
              pfVar16 = pfVar8;
              do {
                *pfVar16 = *(float *)(((int)pfStack_528 - (int)pfVar8) + (int)pfVar16);
                pfVar16[1] = *(float *)(((int)pfStack_528 - (int)pfVar8) + 4 + (int)pfVar16);
                pfVar16 = pfVar16 + 2;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
            iStack_58c = iVar24;
          }
        }
        else {
          if (pfVar20 == pfStack_2a0) goto LAB_00b0f0e2;
          if (pfVar16 == pfStack_2a4) {
            pfVar16 = pfStack_2a0;
            goto LAB_00b0f0e2;
          }
          if (pfVar20 == pfStack_2a4) {
            pfVar20 = pfStack_2a0;
            goto LAB_00b0f0e2;
          }
        }
LAB_00b108bf:
        iStack_52c = iStack_52c + -1;
        pfVar8 = pfVar8 + -8;
      } while (-1 < iStack_52c);
    }
    pfVar8 = *(float **)(iStack_374 + 0x10);
    iVar13 = 1;
    iStack_52c = 0;
    if (1 < iVar24) {
      pfVar16 = (float *)(iStack_374 + 0x30);
      do {
        if (*pfVar16 < (float)pfVar8) {
          pfVar8 = (float *)*pfVar16;
          iStack_52c = iVar13;
        }
        iVar13 = iVar13 + 1;
        pfVar16 = pfVar16 + 8;
      } while (iVar13 < iVar24);
    }
    pfStack_524 = (float *)((int)pfStack_524 + -1);
  }
  uVar9 = local_2ac - 1;
  if (-1 < (int)uVar9) {
    puVar11 = (undefined4 *)(uVar9 * 0x10 + local_404);
    pfStack_53c = (float *)(local_48 + local_404);
    uVar12 = local_40;
    do {
      if (((uint)puStack_560[(int)uVar9 >> 5] >> ((byte)uVar9 & 0x1f) & 1) != 0) {
        pfStack_53c = pfStack_53c + -4;
        uVar12 = uVar12 - 1;
        local_40 = uVar12;
        if (uVar12 != uVar9) {
          iVar13 = 2;
          puVar23 = puVar11;
          do {
            *puVar23 = *(undefined4 *)(((int)pfStack_53c - (int)puVar11) + (int)puVar23);
            puVar23[1] = *(undefined4 *)(((int)pfStack_53c - (int)puVar11) + 4 + (int)puVar23);
            puVar23 = puVar23 + 2;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      puVar11 = puVar11 + -4;
      uVar9 = uVar9 - 1;
    } while (-1 < (int)uVar9);
    if ((int)uVar12 < (int)local_2ac) {
      if (2 < (int)pfStack_524) {
        iStack_44 = local_404;
        uStack_3c = 0x10;
        local_40 = uVar12;
        uVar15 = FUN_00b02c40();
        iVar13 = FUN_00b05db0(&iStack_44,uVar15);
        if (1 < iVar13) {
          if (-1 < iStack_2b0) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_374,iStack_2b0 << 5);
          }
          FUN_009acc20();
          iStack_58c = 0;
          if (-1 < iStack_588) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_590,iStack_588 * 4);
          }
          iStack_590 = 0;
          iStack_588 = 0x80000000;
          pvVar10 = TlsGetValue(DAT_022a13a8);
          uVar9 = uStack_164 + 0xf & 0xfffffff0;
          if (((*(int *)((int)pvVar10 + 8) < (int)uStack_164) ||
              (uVar9 + iVar24 != *(int *)((int)pvVar10 + 0xc))) ||
             (*(int *)((int)pvVar10 + 0x14) == iVar24)) {
            FUN_009bc380(iVar24,uVar9);
          }
          else {
            *(int *)((int)pvVar10 + 0xc) = iVar24;
          }
          if (-1 < local_1f4) {
            (**(code **)(PTR_vftable_01b0551c + 0x10))(local_404,local_1f4 << 4);
          }
          pvVar10 = TlsGetValue(DAT_022a13a8);
          uVar9 = local_184 + 0xf & 0xfffffff0;
          if (((*(int *)((int)pvVar10 + 8) < (int)local_184) ||
              (uVar9 + local_2a8 != *(int *)((int)pvVar10 + 0xc))) ||
             (*(int *)((int)pvVar10 + 0x14) == local_2a8)) {
            FUN_009bc380(local_2a8,uVar9);
            return (float10)(float)local_294;
          }
          *(int *)((int)pvVar10 + 0xc) = local_2a8;
          return (float10)(float)local_294;
        }
      }
      uVar15 = FUN_00b02c40();
      iVar13 = local_2a8;
      FUN_00b02b20(local_2a8,local_2ac,uVar15);
      if (-1 < iStack_2b0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_374,iStack_2b0 << 5);
      }
      FUN_009acc20();
      iStack_58c = 0;
      if (-1 < iStack_588) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_590,iStack_588 * 4);
      }
      iStack_590 = 0;
      iStack_588 = 0x80000000;
      pvVar10 = TlsGetValue(DAT_022a13a8);
      uVar9 = uStack_164 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar10 + 8) < (int)uStack_164) ||
          (iVar24 + uVar9 != *(int *)((int)pvVar10 + 0xc))) ||
         (*(int *)((int)pvVar10 + 0x14) == iVar24)) {
        FUN_009bc380(iVar24,uVar9);
      }
      else {
        *(int *)((int)pvVar10 + 0xc) = iVar24;
      }
      if (-1 < local_1f4) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(local_404,local_1f4 << 4);
      }
      pvVar10 = TlsGetValue(DAT_022a13a8);
      uVar9 = local_184 + 0xf & 0xfffffff0;
      if (((*(int *)((int)pvVar10 + 8) < (int)local_184) ||
          (iVar13 + uVar9 != *(int *)((int)pvVar10 + 0xc))) ||
         (*(int *)((int)pvVar10 + 0x14) == iVar13)) {
        FUN_009bc380(iVar13,uVar9);
        return (float10)0;
      }
      *(int *)((int)pvVar10 + 0xc) = iVar13;
      return (float10)0;
    }
  }
  if (-1 < iStack_2b0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_374,iStack_2b0 << 5);
  }
  FUN_009acc20();
  iStack_58c = 0;
  if (-1 < iStack_588) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_590,iStack_588 * 4);
  }
  iStack_590 = 0;
  iStack_588 = 0x80000000;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar9 = uStack_164 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar10 + 8) < (int)uStack_164) ||
      (iVar24 + uVar9 != *(int *)((int)pvVar10 + 0xc))) || (*(int *)((int)pvVar10 + 0x14) == iVar24)
     ) {
    FUN_009bc380(iVar24,uVar9);
  }
  else {
    *(int *)((int)pvVar10 + 0xc) = iVar24;
  }
  if (-1 < local_1f4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_404,local_1f4 << 4);
  }
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar9 = local_184 + 0xf & 0xfffffff0;
  if ((((int)local_184 <= *(int *)((int)pvVar10 + 8)) &&
      (local_2a8 + uVar9 == *(int *)((int)pvVar10 + 0xc))) &&
     (*(int *)((int)pvVar10 + 0x14) != local_2a8)) {
    *(int *)((int)pvVar10 + 0xc) = local_2a8;
    return (float10)0;
  }
  FUN_009bc380(local_2a8,uVar9);
LAB_00b10c0f:
  return (float10)0;
}

