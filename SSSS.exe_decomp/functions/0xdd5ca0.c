// rea decompile_all
// name: FUN_00dd5ca0
// address: 0xdd5ca0
// body: available
// range: 0xdd5ca0-0xdd6007 inclusive
// range: 0xdd6012-0xdd6cc9 inclusive
// range: 0xdd6cd4-0xdd85b8 inclusive
// range: 0xdd85c3-0xdd99d4 inclusive
// range: 0xdd99dc-0xdda414 inclusive
// range: 0xdda41a-0xddaaef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdd5ffb with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd6003 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd6cbd with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd6cc5 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd85ac with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd85b4 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd99c8 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd99d0 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdda408 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdda410 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00dd8290) */
/* WARNING: Removing unreachable block (ram,0x00dd69dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd5ca0(undefined4 *param_1,float *param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  code *pcVar7;
  float fVar8;
  ushort uVar9;
  ushort uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  LPVOID pvVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  byte bVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  byte bVar24;
  float fVar25;
  float *pfVar26;
  undefined *puVar27;
  int iVar28;
  uint local_da0;
  float local_d9c;
  int iStack_d98;
  int local_d94;
  float local_d90;
  byte *pbStack_d8c;
  float fStack_d88;
  undefined1 auStack_d84 [4];
  float local_d80;
  float local_d7c;
  float local_d78;
  float local_d74;
  float afStack_d70 [13];
  float *local_d3c;
  float fStack_d38;
  float fStack_d34;
  uint local_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  float fStack_d20;
  float fStack_d1c;
  float local_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_cfc;
  byte *local_cf8;
  uint local_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float fStack_ce4;
  float local_cd8;
  float fStack_cd4;
  float fStack_cd0;
  float local_ccc;
  float fStack_cc8;
  float fStack_cc4;
  float fStack_cc0;
  float fStack_cbc;
  float fStack_cb8;
  float fStack_cb4;
  undefined1 uStack_cae;
  undefined1 local_cad;
  float fStack_cac;
  float fStack_ca8;
  float fStack_ca4;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c94;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c84;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c74;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c64;
  float afStack_c60 [4];
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c44;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c24;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c14;
  float afStack_c10 [4];
  float afStack_c00 [4];
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be4;
  float fStack_bd4;
  float fStack_bd0;
  float fStack_bcc;
  float fStack_bc8;
  float fStack_bc4;
  float fStack_bbc;
  float fStack_bb8;
  float fStack_bb4;
  float fStack_bb0;
  float fStack_bac;
  float fStack_ba8;
  float fStack_ba4;
  float afStack_ba0 [31];
  float fStack_b24;
  float fStack_b20;
  float fStack_b1c;
  float fStack_b18;
  float fStack_b14;
  float fStack_b10;
  float fStack_b0c;
  float fStack_b08;
  float fStack_b04;
  float fStack_af4;
  float fStack_af0;
  float fStack_aec;
  float fStack_ae8;
  float fStack_ae4;
  float fStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  float fStack_ac4;
  float fStack_ab4;
  float fStack_ab0;
  byte *pbStack_aac;
  byte *pbStack_aa8;
  float fStack_a94;
  float fStack_a90;
  float fStack_a8c;
  float fStack_a88;
  float fStack_a84;
  int local_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a64;
  float fStack_a54;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a14;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a04;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  byte *pbStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_974;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_964;
  float fStack_954;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
  float fStack_944;
  float fStack_934;
  float fStack_930;
  float fStack_92c;
  float fStack_928;
  float fStack_924;
  float fStack_914;
  float fStack_910;
  float fStack_90c;
  float fStack_908;
  float fStack_904;
  float fStack_8f4;
  float fStack_8f0;
  float fStack_8ec;
  float fStack_8e8;
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d4;
  float fStack_8d0;
  byte *pbStack_8cc;
  byte *pbStack_8c8;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b4;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_884;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  uint uStack_870;
  uint uStack_86c;
  uint uStack_868;
  uint uStack_860;
  uint uStack_85c;
  uint uStack_858;
  uint uStack_850;
  uint uStack_84c;
  uint uStack_848;
  uint uStack_840;
  uint uStack_83c;
  uint uStack_838;
  uint uStack_830;
  uint uStack_82c;
  uint uStack_828;
  uint uStack_820;
  uint uStack_81c;
  uint uStack_818;
  uint uStack_810;
  uint uStack_80c;
  uint uStack_808;
  uint uStack_800;
  uint uStack_7fc;
  uint uStack_7f8;
  uint uStack_7f0;
  uint uStack_7ec;
  uint uStack_7e8;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  uint uStack_7d0;
  uint uStack_7cc;
  uint uStack_7c8;
  uint uStack_7c0;
  uint uStack_7bc;
  uint uStack_7b8;
  uint uStack_7b0;
  uint uStack_7ac;
  uint uStack_7a8;
  uint uStack_7a0;
  uint uStack_79c;
  uint uStack_798;
  uint uStack_790;
  uint uStack_78c;
  uint uStack_788;
  uint uStack_780;
  uint uStack_77c;
  uint uStack_778;
  uint uStack_770;
  uint uStack_76c;
  uint uStack_768;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  uint uStack_750;
  uint uStack_74c;
  uint uStack_748;
  uint uStack_740;
  uint uStack_73c;
  uint uStack_738;
  uint uStack_730;
  uint uStack_72c;
  uint uStack_728;
  uint uStack_720;
  uint uStack_71c;
  uint uStack_718;
  uint uStack_710;
  uint uStack_70c;
  uint uStack_708;
  uint uStack_700;
  uint uStack_6fc;
  uint uStack_6f8;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c0;
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  uint uStack_6a0;
  uint uStack_69c;
  uint uStack_698;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  uint uStack_680;
  uint uStack_67c;
  uint uStack_678;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  uint uStack_660;
  uint uStack_65c;
  uint uStack_658;
  uint uStack_650;
  uint uStack_64c;
  uint uStack_648;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  float fStack_630;
  float fStack_62c;
  float fStack_628;
  uint uStack_620;
  uint uStack_61c;
  uint uStack_618;
  uint uStack_610;
  uint uStack_60c;
  uint uStack_608;
  uint uStack_600;
  uint uStack_5fc;
  uint uStack_5f8;
  uint uStack_5f0;
  uint uStack_5ec;
  uint uStack_5e8;
  uint uStack_5e0;
  uint uStack_5dc;
  uint uStack_5d8;
  uint uStack_5d0;
  uint uStack_5cc;
  uint uStack_5c8;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  uint uStack_5b0;
  uint uStack_5ac;
  uint uStack_5a8;
  uint uStack_5a0;
  uint uStack_59c;
  uint uStack_598;
  uint uStack_590;
  uint uStack_58c;
  uint uStack_588;
  uint uStack_580;
  uint uStack_57c;
  uint uStack_578;
  float fStack_574;
  undefined4 uStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float fStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  float fStack_500;
  float fStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_49c;
  float fStack_498;
  float fStack_48c;
  float fStack_488;
  float fStack_47c;
  float fStack_478;
  float fStack_46c;
  float fStack_468;
  float fStack_45c;
  float fStack_458;
  float fStack_44c;
  float fStack_448;
  float fStack_440;
  float fStack_438;
  float fStack_41c;
  float fStack_418;
  uint uStack_404;
  float fStack_3fc;
  float fStack_3f8;
  uint uStack_3e4;
  float fStack_3dc;
  float fStack_3d8;
  uint uStack_3c4;
  float fStack_3bc;
  float fStack_3b8;
  uint uStack_3a4;
  float fStack_39c;
  float fStack_398;
  uint uStack_384;
  float fStack_380;
  float fStack_378;
  uint uStack_364;
  float fStack_35c;
  float fStack_358;
  uint uStack_344;
  float fStack_33c;
  float fStack_338;
  uint uStack_328;
  float fStack_31c;
  float fStack_318;
  uint uStack_308;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2b8;
  float fStack_2a4;
  float fStack_298;
  float fStack_284;
  float fStack_278;
  float fStack_268;
  float fStack_25c;
  float fStack_248;
  float fStack_23c;
  float fStack_22c;
  float fStack_218;
  undefined1 auStack_210 [524];
  
  local_d80 = 0.0;
  pfVar6 = (float *)*param_1;
  local_d7c = 0.0;
  local_d3c = (float *)(param_1 + 4);
  local_d78 = 0.0;
  local_d74 = 0.0;
  local_d30 = (uint)(*(byte *)((int)param_2[0xc] + 3) >> 1);
  local_ccc = (float)(uint)*(byte *)((int)pfVar6[0x12] + 3 + local_d30 * 4);
  pcVar11 = (char *)((int)pfVar6[0x12] + local_d30 * 4);
  fVar21 = (float)(uint)(byte)pcVar11[2];
  local_d18 = (float)(uint)(byte)pcVar11[1];
  fVar25 = -NAN;
  local_d9c = 0.0;
  if (local_ccc == fVar21) {
    iVar17 = (uint)(fVar21 == local_d18) * 2 + 1;
  }
  else if ((((*pcVar11 == -0x22) && (local_d18 == 2.42425e-43)) && (fVar21 == 3.11088e-43)) &&
          (local_ccc == 2.42425e-43)) {
    iVar17 = 0;
  }
  else {
    iVar17 = 2;
  }
  local_cf4 = 0;
  local_a74 = ((&DAT_0186c534)[iVar17] == 2) + 1;
  if (local_a74 != 0) {
    do {
      local_d90 = local_d3c[7];
      iVar17 = local_d30 * 4;
      local_cf8 = (byte *)(iVar17 + (int)pfVar6[0x12]);
      bVar24 = local_cf8[2];
      if (local_cf8[3] == bVar24) {
        if (bVar24 != local_cf8[1]) goto LAB_00dd5e0d;
        fVar25 = (float)(((int)pfVar6[0x18] << 7 | local_d30) * 2);
        if (pfVar6[0x1c] == 0.0) {
          local_da0 = 0;
        }
        else {
          local_da0 = (int)pfVar6[0x1c] + 0x14;
        }
        fVar21 = pfVar6[0x1d];
        local_cd8 = fVar25;
        if ((*(int *)((int)fVar21 + 0x24) == 0) ||
           (pcVar11 = (char *)(**(code **)**(undefined4 **)((int)fVar21 + 0x24))
                                        (&local_cad,fVar21,local_da0,fVar25), *pcVar11 != '\0')) {
          fVar25 = 0.0;
          uVar5 = *(ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2);
          switch(uVar5 & 0xf) {
          case 0:
          case 1:
            pvVar14 = TlsGetValue(DAT_022a21dc);
            iVar22 = (int)pvVar14 * 0xff0;
            local_d9c = (float)(uint)*(byte *)((int)pfVar6[0x15] + 1 +
                                              (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2);
            puVar27 = &DAT_024724e0 + iVar22;
            if (0xfe < (uint)local_d9c) {
              local_d9c = 3.57331e-43;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar9 = *puVar1 >> 4;
            uVar10 = uVar9 & 3;
            if ((uVar9 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              iVar23 = 0;
              local_d94 = 0;
              if (0 < (int)((int)local_d9c - 1U)) {
                pfVar15 = (float *)(&DAT_024724f8 + iVar22);
                do {
                  uStack_5a0 = *(uint *)(iVar17 + local_d94 * 8) & 0x1fffff;
                  uStack_364 = *(uint *)(iVar17 + 4 + local_d94 * 8);
                  uStack_598 = uStack_364 >> 10;
                  uStack_59c = *(uint *)(iVar17 + local_d94 * 8) >> 0x15 |
                               (uStack_364 & 0x3ff) << 0xb;
                  pfVar15[-6] = pfVar6[4] * (float)uStack_5a0 + *pfVar6;
                  pfVar15[-5] = (float)uStack_59c * pfVar6[5] + pfVar6[1];
                  pfVar15[-4] = (float)uStack_598 * pfVar6[6] + pfVar6[2];
                  pfVar15[-3] = pfVar6[7] * 0.0 + pfVar6[3];
                  uStack_870 = *(uint *)(iVar17 + 8 + local_d94 * 8) & 0x1fffff;
                  uStack_344 = *(uint *)(iVar17 + 0xc + local_d94 * 8);
                  uStack_86c = *(uint *)(iVar17 + 8 + local_d94 * 8) >> 0x15 |
                               (uStack_344 & 0x3ff) << 0xb;
                  uStack_868 = uStack_344 >> 10;
                  iVar23 = local_d94 + 2;
                  pfVar15[-2] = pfVar6[4] * (float)uStack_870 + *pfVar6;
                  pfVar15[-1] = (float)uStack_86c * pfVar6[5] + pfVar6[1];
                  *pfVar15 = (float)uStack_868 * pfVar6[6] + pfVar6[2];
                  pfVar15[1] = pfVar6[7] * 0.0 + pfVar6[3];
                  pfVar15 = pfVar15 + 8;
                  local_d94 = iVar23;
                } while (iVar23 < (int)((int)local_d9c - 1U));
              }
              if (iVar23 < (int)local_d9c) {
                pfVar15 = (float *)(puVar27 + iVar23 * 0x10);
                uStack_830 = *(uint *)(iVar17 + iVar23 * 8) & 0x1fffff;
                uStack_828 = *(uint *)(iVar17 + 4 + iVar23 * 8);
                uStack_82c = *(uint *)(iVar17 + iVar23 * 8) >> 0x15 | (uStack_828 & 0x3ff) << 0xb;
                uStack_828 = uStack_828 >> 10;
                *pfVar15 = pfVar6[4] * (float)uStack_830 + *pfVar6;
                pfVar15[1] = (float)uStack_82c * pfVar6[5] + pfVar6[1];
                pfVar15[2] = (float)uStack_828 * pfVar6[6] + pfVar6[2];
                pfVar15[3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar10 == 1) {
              fStack_a10 = DAT_01ed3cc0;
              fStack_a0c = DAT_01ed3cc4;
              fStack_a08 = DAT_01ed3cc8;
              fStack_a04 = DAT_01ed3ccc;
              fStack_8a0 = *param_2;
              fVar25 = (param_2[4] - *param_2) * DAT_01ed3cc0;
              fStack_89c = param_2[1];
              fStack_898 = param_2[2];
              fVar21 = DAT_01ed3cc4 * (param_2[5] - param_2[1]);
              fStack_894 = param_2[3];
              fVar2 = DAT_01ed3cc8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_884 = DAT_01ed3ccc * (param_2[7] - param_2[3]);
              iVar23 = 0;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar3 = fStack_884 * 0.0 + fStack_894;
                pfVar15 = (float *)(&DAT_024724f8 + iVar22);
                do {
                  uStack_618 = *(uint *)(iVar17 + 4 + iVar23 * 4);
                  uStack_620 = uStack_618 & 0x7ff;
                  uStack_61c = uStack_618 >> 0xb & 0x7ff;
                  fStack_48c = (float)uStack_61c;
                  uStack_618 = uStack_618 >> 0x16;
                  fStack_488 = (float)uStack_618;
                  iVar28 = iVar23 - (iVar23 + 1U & 1);
                  iVar23 = iVar23 + 2;
                  pfVar15[-6] = (float)uStack_620 * fVar25 + fStack_8a0;
                  pfVar15[-5] = fStack_48c * fVar21 + fStack_89c;
                  pfVar15[-4] = fStack_488 * fVar2 + fStack_898;
                  pfVar15[-3] = fVar3;
                  uStack_5f8 = *(uint *)(iVar17 + 4 + iVar28 * 4);
                  uStack_600 = uStack_5f8 & 0x7ff;
                  uStack_5fc = uStack_5f8 >> 0xb & 0x7ff;
                  fStack_46c = (float)uStack_5fc;
                  uStack_5f8 = uStack_5f8 >> 0x16;
                  fStack_468 = (float)uStack_5f8;
                  pfVar15[-2] = (float)uStack_600 * fVar25 + fStack_8a0;
                  pfVar15[-1] = fStack_46c * fVar21 + fStack_89c;
                  *pfVar15 = fStack_468 * fVar2 + fStack_898;
                  pfVar15[1] = fVar3;
                  pfVar15 = pfVar15 + 8;
                } while (iVar23 < (int)((int)local_d9c - 1U));
              }
              if (iVar23 < (int)local_d9c) {
                uStack_5d8 = *(uint *)(iVar17 + 4 + iVar23 * 4);
                uStack_5e0 = uStack_5d8 & 0x7ff;
                fStack_5c0 = (float)uStack_5e0;
                uStack_5dc = uStack_5d8 >> 0xb & 0x7ff;
                pfVar15 = (float *)(puVar27 + iVar23 * 0x10);
                fStack_5bc = (float)uStack_5dc;
                uStack_5d8 = uStack_5d8 >> 0x16;
                fStack_5b8 = (float)uStack_5d8;
                *pfVar15 = fVar25 * fStack_5c0 + fStack_8a0;
                pfVar15[1] = fStack_89c + fStack_5bc * fVar21;
                pfVar15[2] = fStack_5b8 * fVar2 + fStack_898;
                pfVar15[3] = fStack_884 * 0.0 + fStack_894;
              }
            }
            else {
              if (uVar10 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar11 = " not implemented";
                uVar12 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar12);
                FUN_009b7f80(pcVar11);
                iVar17 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_a30 = DAT_01ed3cd0;
              fStack_a2c = DAT_01ed3cd4;
              fStack_a28 = DAT_01ed3cd8;
              fStack_a24 = DAT_01ed3cdc;
              fStack_8c0 = *param_2;
              fVar25 = (param_2[4] - *param_2) * DAT_01ed3cd0;
              fStack_8bc = param_2[1];
              fStack_8b8 = param_2[2];
              fVar21 = DAT_01ed3cd4 * (param_2[5] - param_2[1]);
              fStack_8b4 = param_2[3];
              fVar2 = DAT_01ed3cd8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_8a4 = DAT_01ed3cdc * (param_2[7] - param_2[3]);
              uVar12 = 0;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar3 = fStack_8a4 * 0.0 + fStack_8b4;
                pfVar15 = (float *)(&DAT_024724f8 + iVar22);
                do {
                  uVar9 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_6a0 = uVar9 & 0x1f;
                  uStack_69c = uVar9 >> 5 & 0x1f;
                  uStack_698 = (uint)(uVar9 >> 10);
                  fStack_4cc = (float)uStack_69c;
                  uVar18 = uVar12 + 1;
                  fStack_4c8 = (float)uStack_698;
                  uVar12 = uVar12 + 2;
                  pfVar15[-6] = (float)uStack_6a0 * fVar25 + fStack_8c0;
                  pfVar15[-5] = fStack_4cc * fVar21 + fStack_8bc;
                  pfVar15[-4] = fStack_4c8 * fVar2 + fStack_8b8;
                  pfVar15[-3] = fVar3;
                  uVar9 = *(ushort *)(iVar17 + 6 + ((uVar18 & 0xfffffffc) - (uVar18 & 3)) * 2);
                  uStack_680 = uVar9 & 0x1f;
                  uStack_67c = uVar9 >> 5 & 0x1f;
                  uStack_678 = (uint)(uVar9 >> 10);
                  fStack_4ac = (float)uStack_67c;
                  fStack_4a8 = (float)uStack_678;
                  pfVar15[-2] = (float)uStack_680 * fVar25 + fStack_8c0;
                  pfVar15[-1] = fStack_4ac * fVar21 + fStack_8bc;
                  *pfVar15 = fStack_4a8 * fVar2 + fStack_8b8;
                  pfVar15[1] = fVar3;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d9c - 1U));
              }
              if ((int)uVar12 < (int)local_d9c) {
                uVar9 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_660 = uVar9 & 0x1f;
                fStack_640 = (float)uStack_660;
                uStack_65c = uVar9 >> 5 & 0x1f;
                pfVar15 = (float *)(puVar27 + uVar12 * 0x10);
                uStack_658 = (uint)(uVar9 >> 10);
                fStack_63c = (float)uStack_65c;
                fStack_638 = (float)uStack_658;
                *pfVar15 = fVar25 * fStack_640 + fStack_8c0;
                pfVar15[1] = fStack_8bc + fStack_63c * fVar21;
                pfVar15[2] = fStack_638 * fVar2 + fStack_8b8;
                pfVar15[3] = fStack_8a4 * 0.0 + fStack_8b4;
              }
            }
            local_da0 = (uint)local_d9c;
            if ((uVar5 & 0xf) == 0) {
              FUN_00dc2150(puVar27);
              local_da0 = 8;
            }
            uVar12 = 0;
            if (local_da0 != 0) {
              puVar19 = (uint *)(&DAT_024724ec + iVar22);
              do {
                *puVar19 = uVar12 | 0x3f000000;
                uVar12 = uVar12 + 1;
                puVar19 = puVar19 + 4;
              } while ((int)uVar12 < (int)local_da0);
            }
            if ((local_da0 & 3) != 0) {
              puVar16 = (undefined4 *)(puVar27 + local_da0 * 0x10);
              uVar12 = local_da0;
              do {
                *puVar16 = puVar16[-4];
                puVar16[1] = puVar16[-3];
                puVar16[2] = puVar16[-2];
                puVar16[3] = puVar16[-1];
                uVar12 = uVar12 + 1;
                puVar16 = puVar16 + 4;
              } while ((uVar12 & 3) != 0);
            }
            uVar12 = (uint)*(byte *)(local_d30 * 4 + (int)pfVar6[0x12]);
            if ((*(ushort *)((int)pfVar6[0x15] + uVar12 * 2) & 0xc0) == 0) {
              fStack_500 = *(float *)((int)pfVar6[0x1c] + 0x18);
            }
            else {
              fStack_500 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 + uVar12 * 2) << 0x10);
              fStack_a94 = fStack_500;
            }
            uStack_540 = DAT_01b05790;
            uStack_53c = DAT_01b05794;
            fStack_4fc = (fStack_500 + 0.001) * (fStack_500 + 0.001);
            uStack_538 = DAT_01b05798;
            uStack_534 = DAT_01b0579c;
            uStack_4f8 = 0;
            uStack_530 = DAT_01b057a0;
            uStack_4f4 = 0;
            uStack_510 = 0;
            uStack_52c = DAT_01b057a4;
            uStack_50c = 0;
            uStack_508 = 0;
            uStack_528 = DAT_01b057a8;
            uStack_504 = 0;
            uStack_524 = DAT_01b057ac;
            uStack_520 = DAT_01b057b0;
            uStack_51c = DAT_01b057b4;
            uStack_518 = DAT_01b057b8;
            fStack_560 = *local_d3c;
            afStack_d70[4] = local_d3c[7];
            uStack_514 = DAT_01b057bc;
            fStack_55c = local_d3c[1];
            fStack_558 = local_d3c[2];
            fStack_554 = local_d3c[3];
            fStack_550 = local_d3c[4];
            fStack_54c = local_d3c[5];
            fStack_548 = local_d3c[6];
            fStack_544 = local_d3c[7];
            uVar12 = FUN_00e93a40(puVar27,local_da0,&fStack_560,afStack_d70);
            local_d90 = afStack_d70[4];
            local_d9c = (float)(uVar12 & 0xff);
            local_d80 = afStack_d70[0];
            local_d7c = afStack_d70[1];
            local_d78 = afStack_d70[2];
            local_d74 = afStack_d70[3];
            fVar25 = local_cd8;
            goto LAB_00dda835;
          case 2:
            local_d9c = (float)(uint)(uVar5 >> 8 != 0);
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar9 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              local_da0 = 0;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar25 = pfVar6[3];
                fStack_d34 = pfVar6[7] * 0.0 + fVar25;
                fVar21 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                pfVar15 = afStack_ba0 + 2;
                do {
                  uStack_7d0 = *(uint *)(iVar17 + local_da0 * 8) & 0x1fffff;
                  uStack_404 = *(uint *)(iVar17 + 4 + local_da0 * 8);
                  uStack_7c8 = uStack_404 >> 10;
                  uStack_7cc = *(uint *)(iVar17 + local_da0 * 8) >> 0x15 |
                               (uStack_404 & 0x3ff) << 0xb;
                  fVar4 = (float)uStack_7cc;
                  fVar8 = (float)uStack_7c8;
                  uStack_610 = *(uint *)(iVar17 + 8 + local_da0 * 8) & 0x1fffff;
                  uVar12 = *(uint *)(iVar17 + 8 + local_da0 * 8);
                  uVar18 = *(uint *)(iVar17 + 0xc + local_da0 * 8);
                  uStack_3e4 = uVar18;
                  pfVar15[-2] = (float)uStack_7d0 * pfVar6[4] + fVar21;
                  uStack_60c = uVar12 >> 0x15 | (uVar18 & 0x3ff) << 0xb;
                  uStack_608 = uStack_3e4 >> 10;
                  pfVar15[-1] = fVar4 * pfVar6[5] + fVar2;
                  local_da0 = local_da0 + 2;
                  *pfVar15 = fVar8 * pfVar6[6] + fVar3;
                  pfVar15[1] = pfVar6[7] * 0.0 + fVar25;
                  fVar4 = (float)(int)uStack_60c;
                  fStack_268 = (float)(int)uStack_608;
                  pfVar15[2] = pfVar6[4] * (float)(int)uStack_610 + fVar21;
                  pfVar15[3] = fVar4 * pfVar6[5] + fVar2;
                  pfVar15[4] = fStack_268 * pfVar6[6] + fVar3;
                  pfVar15[5] = fStack_d34;
                  pfVar15 = pfVar15 + 8;
                } while ((int)local_da0 < (int)((int)local_d9c - 1U));
              }
              if ((int)local_da0 < (int)local_d9c) {
                uStack_7b0 = *(uint *)(iVar17 + local_da0 * 8) & 0x1fffff;
                uStack_7a8 = *(uint *)(iVar17 + 4 + local_da0 * 8);
                uStack_7ac = *(uint *)(iVar17 + local_da0 * 8) >> 0x15 | (uStack_7a8 & 0x3ff) << 0xb
                ;
                uStack_7a8 = uStack_7a8 >> 10;
                afStack_ba0[local_da0 * 4] = pfVar6[4] * (float)uStack_7b0 + *pfVar6;
                afStack_ba0[local_da0 * 4 + 1] = (float)uStack_7ac * pfVar6[5] + pfVar6[1];
                afStack_ba0[local_da0 * 4 + 2] = (float)uStack_7a8 * pfVar6[6] + pfVar6[2];
                afStack_ba0[local_da0 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_b10 = DAT_01ed3cc0;
              fStack_b0c = DAT_01ed3cc4;
              fStack_970 = *param_2;
              fStack_b08 = DAT_01ed3cc8;
              fStack_96c = param_2[1];
              fVar25 = param_2[2];
              fVar21 = DAT_01ed3cc0 * (param_2[4] - *param_2);
              fStack_964 = param_2[3];
              fVar2 = DAT_01ed3cc4 * (param_2[5] - param_2[1]);
              fVar3 = DAT_01ed3cc8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_954 = (param_2[7] - param_2[3]) * DAT_01ed3ccc;
              iVar22 = 0;
              fStack_b04 = DAT_01ed3ccc;
              fStack_968 = fVar25;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar4 = fStack_954 * 0.0 + fStack_964;
                pfVar15 = afStack_ba0 + 2;
                do {
                  uStack_808 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                  uStack_810 = uStack_808 & 0x7ff;
                  uStack_80c = uStack_808 >> 0xb & 0x7ff;
                  fStack_3bc = (float)uStack_80c;
                  uStack_808 = uStack_808 >> 0x16;
                  fStack_3b8 = (float)uStack_808;
                  uVar12 = *(uint *)(iVar17 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
                  uStack_5d0 = uVar12 & 0x7ff;
                  pfVar15[-2] = (float)uStack_810 * fVar21 + fStack_970;
                  uStack_5cc = uVar12 >> 0xb & 0x7ff;
                  uStack_5c8 = uVar12 >> 0x16;
                  iVar22 = iVar22 + 2;
                  pfVar15[-1] = fStack_3bc * fVar2 + fStack_96c;
                  *pfVar15 = fStack_3b8 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_49c = (float)(int)uStack_5cc;
                  fStack_498 = (float)(int)uStack_5c8;
                  pfVar15[2] = (float)(int)uStack_5d0 * fVar21 + fStack_970;
                  pfVar15[3] = fStack_49c * fVar2 + fStack_96c;
                  pfVar15[4] = fStack_498 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while (iVar22 < (int)((int)local_d9c - 1U));
              }
              if (iVar22 < (int)local_d9c) {
                uStack_7e8 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                uStack_7f0 = uStack_7e8 & 0x7ff;
                fStack_6b0 = (float)uStack_7f0;
                uStack_7ec = uStack_7e8 >> 0xb & 0x7ff;
                fStack_6ac = (float)uStack_7ec;
                uStack_7e8 = uStack_7e8 >> 0x16;
                fStack_6a8 = (float)uStack_7e8;
                afStack_ba0[iVar22 * 4] = fStack_6b0 * fVar21 + fStack_970;
                afStack_ba0[iVar22 * 4 + 1] = fStack_6ac * fVar2 + fStack_96c;
                afStack_ba0[iVar22 * 4 + 2] = fVar3 * fStack_6a8 + fVar25;
                afStack_ba0[iVar22 * 4 + 3] = fStack_954 * 0.0 + fStack_964;
              }
            }
            else {
              if (uVar9 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar11 = " not implemented";
                uVar12 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar12);
                FUN_009b7f80(pcVar11);
                iVar17 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              afStack_ba0[0x18] = DAT_01ed3cd0;
              afStack_ba0[0x19] = DAT_01ed3cd4;
              afStack_ba0[0x1a] = DAT_01ed3cd8;
              fStack_9b0 = *param_2;
              afStack_ba0[0x1b] = DAT_01ed3cdc;
              fStack_9ac = param_2[1];
              fVar21 = DAT_01ed3cd0 * (param_2[4] - *param_2);
              fVar25 = param_2[2];
              fStack_9a4 = param_2[3];
              fVar2 = DAT_01ed3cd4 * (param_2[5] - param_2[1]);
              fVar3 = DAT_01ed3cd8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_994 = (param_2[7] - param_2[3]) * DAT_01ed3cdc;
              uVar12 = 0;
              fStack_9a8 = fVar25;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar4 = fStack_994 * 0.0 + fStack_9a4;
                pfVar15 = afStack_ba0 + 2;
                do {
                  uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_580 = uVar5 & 0x1f;
                  uStack_57c = uVar5 >> 5 & 0x1f;
                  uStack_578 = (uint)(uVar5 >> 10);
                  fStack_44c = (float)uStack_57c;
                  fStack_448 = (float)uStack_578;
                  uVar5 = *(ushort *)
                           (iVar17 + 6 + ((uVar12 + 1 & 0xfffffffc) - (uVar12 + 1 & 3)) * 2);
                  uStack_850 = uVar5 & 0x1f;
                  pfVar15[-2] = (float)uStack_580 * fVar21 + fStack_9b0;
                  uStack_84c = uVar5 >> 5 & 0x1f;
                  uStack_848 = (uint)(uVar5 >> 10);
                  uVar12 = uVar12 + 2;
                  pfVar15[-1] = fStack_44c * fVar2 + fStack_9ac;
                  *pfVar15 = fStack_448 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_4bc = (float)(int)uStack_84c;
                  fStack_4b8 = (float)(int)uStack_848;
                  pfVar15[2] = (float)(int)uStack_850 * fVar21 + fStack_9b0;
                  pfVar15[3] = fStack_4bc * fVar2 + fStack_9ac;
                  pfVar15[4] = fStack_4b8 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d9c - 1U));
              }
              if ((int)uVar12 < (int)local_d9c) {
                uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_840 = uVar5 & 0x1f;
                fStack_6d0 = (float)uStack_840;
                uStack_83c = uVar5 >> 5 & 0x1f;
                uStack_838 = (uint)(uVar5 >> 10);
                fStack_6cc = (float)uStack_83c;
                fStack_6c8 = (float)uStack_838;
                afStack_ba0[uVar12 * 4] = fStack_6d0 * fVar21 + fStack_9b0;
                afStack_ba0[uVar12 * 4 + 1] = fStack_6cc * fVar2 + fStack_9ac;
                afStack_ba0[uVar12 * 4 + 2] = fVar3 * fStack_6c8 + fVar25;
                afStack_ba0[uVar12 * 4 + 3] = fStack_994 * 0.0 + fStack_9a4;
              }
            }
            fVar21 = 0.0;
            afStack_ba0[3] =
                 (float)((int)*(short *)((int)pfVar6[0x15] + 4 +
                                        (uint)*(byte *)(local_d30 * 4 + (int)pfVar6[0x12]) * 2) <<
                        0x10);
            fStack_8f0 = local_d3c[4];
            fStack_8ec = local_d3c[5];
            fStack_690 = *local_d3c - afStack_ba0[0];
            fStack_8e8 = local_d3c[6];
            fStack_8e4 = local_d3c[7];
            fStack_68c = local_d3c[1] - afStack_ba0[1];
            fStack_688 = local_d3c[2] - afStack_ba0[2];
            fStack_cac = -(fStack_8f0 * fStack_690 + fStack_8ec * fStack_68c +
                          fStack_8e8 * fStack_688);
            fVar2 = fStack_8e8 * fStack_8e8 + fStack_8ec * fStack_8ec + fStack_8f0 * fStack_8f0;
            fStack_9bc = afStack_ba0[3] * afStack_ba0[3];
            if (fVar2 == 0.0) {
              if (0.0 <= fStack_cac) {
                fVar25 = 3.40282e+38;
              }
              else {
                fVar25 = -3.40282e+38;
              }
            }
            else {
              fStack_d28 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                  0x7f000000U - (int)fVar2);
              fStack_d28 = (2.0 - fStack_d28 * fVar2) * fStack_d28;
              fStack_d28 = (2.0 - fStack_d28 * fVar2) * fStack_d28;
              fVar25 = (2.0 - fStack_d28 * fVar2) * fStack_d28 * fStack_cac;
            }
            fVar4 = fVar25 * fStack_8f0 + fStack_690;
            fVar3 = fStack_8ec * fVar25 + fStack_68c;
            fVar25 = fVar25 * fStack_8e8 + fStack_688;
            fVar3 = -fVar2 * ((fVar4 * fVar4 + fVar3 * fVar3 + fVar25 * fVar25) - fStack_9bc);
            fVar25 = local_cd8;
            if (0.0 <= fVar3) {
              fVar4 = fVar21;
              if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
                fVar4 = SQRT(fVar3);
              }
              fStack_d34 = 0.0;
              fVar4 = fStack_cac + -fVar4;
              fVar3 = local_d90 * fVar2;
              if (((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) && 0.0 <= fVar4)
              {
                fStack_a34 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                    0x7f000000U - (int)fVar2);
                fVar3 = (2.0 - fStack_a34 * fVar2) * fStack_a34;
                fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
                local_d90 = fVar3 * (2.0 - fVar3 * fVar2) * fVar4;
                local_d80 = (local_d3c[4] * local_d90 + *local_d3c) - afStack_ba0[0];
                local_d7c = (local_d3c[5] * local_d90 + local_d3c[1]) - afStack_ba0[1];
                local_d78 = (local_d3c[6] * local_d90 + local_d3c[2]) - afStack_ba0[2];
                fVar2 = local_d78 * local_d78 + local_d7c * local_d7c + local_d80 * local_d80;
                if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                  fVar21 = fVar2 * 0.5;
                  fStack_9f8 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                      (int)fVar2 + 0x7f800000 >> 0x1f);
                  fVar2 = fStack_9f8 * 1.5 - fStack_9f8 * fVar21 * fStack_9f8 * fStack_9f8;
                  fVar2 = fVar2 * 1.5 - fVar2 * fVar21 * fVar2 * fVar2;
                  fVar21 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar21;
                }
                local_d80 = fVar21 * local_d80;
                local_d7c = local_d7c * fVar21;
                local_d78 = local_d78 * fVar21;
                local_d74 = fVar21 * ((local_d3c[7] * local_d90 + local_d3c[3]) - afStack_ba0[3]);
                local_d9c = 1.4013e-45;
                fStack_c80 = local_d80;
                fStack_c7c = local_d7c;
                fStack_c78 = local_d78;
                fStack_c74 = local_d74;
              }
              else {
                local_d9c = 0.0;
              }
            }
            else {
              local_d9c = 0.0;
            }
            break;
          case 3:
            local_d9c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d9c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar9 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              local_da0 = 0;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar25 = pfVar6[3];
                fStack_d34 = pfVar6[7] * 0.0 + fVar25;
                fVar21 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                pfVar15 = afStack_d70 + 2;
                do {
                  uStack_650 = *(uint *)(iVar17 + local_da0 * 8) & 0x1fffff;
                  uStack_648 = *(uint *)(iVar17 + 4 + local_da0 * 8);
                  uStack_64c = *(uint *)(iVar17 + local_da0 * 8) >> 0x15 |
                               (uStack_648 & 0x3ff) << 0xb;
                  uStack_648 = uStack_648 >> 10;
                  fVar4 = (float)uStack_64c;
                  fStack_2b8 = (float)uStack_648;
                  uStack_710 = *(uint *)(iVar17 + 8 + local_da0 * 8) & 0x1fffff;
                  uVar12 = *(uint *)(iVar17 + 8 + local_da0 * 8);
                  uVar18 = *(uint *)(iVar17 + 0xc + local_da0 * 8);
                  uStack_3c4 = uVar18;
                  pfVar15[-2] = pfVar6[4] * (float)uStack_650 + fVar21;
                  uStack_70c = uVar12 >> 0x15 | (uVar18 & 0x3ff) << 0xb;
                  uStack_708 = uStack_3c4 >> 10;
                  pfVar15[-1] = fVar4 * pfVar6[5] + fVar2;
                  local_da0 = local_da0 + 2;
                  *pfVar15 = pfVar6[6] * fStack_2b8 + fVar3;
                  pfVar15[1] = pfVar6[7] * 0.0 + fVar25;
                  fVar4 = (float)(int)uStack_70c;
                  fStack_248 = (float)(int)uStack_708;
                  pfVar15[2] = pfVar6[4] * (float)(int)uStack_710 + fVar21;
                  pfVar15[3] = fVar4 * pfVar6[5] + fVar2;
                  pfVar15[4] = fStack_248 * pfVar6[6] + fVar3;
                  pfVar15[5] = fStack_d34;
                  pfVar15 = pfVar15 + 8;
                } while ((int)local_da0 < (int)((int)local_d9c - 1U));
              }
              if ((int)local_da0 < (int)local_d9c) {
                uStack_5b0 = *(uint *)(iVar17 + local_da0 * 8) & 0x1fffff;
                uStack_5a8 = *(uint *)(iVar17 + 4 + local_da0 * 8);
                uStack_5ac = *(uint *)(iVar17 + local_da0 * 8) >> 0x15 | (uStack_5a8 & 0x3ff) << 0xb
                ;
                uStack_5a8 = uStack_5a8 >> 10;
                afStack_d70[local_da0 * 4] = pfVar6[4] * (float)uStack_5b0 + *pfVar6;
                afStack_d70[local_da0 * 4 + 1] = (float)uStack_5ac * pfVar6[5] + pfVar6[1];
                afStack_d70[local_da0 * 4 + 2] = (float)uStack_5a8 * pfVar6[6] + pfVar6[2];
                afStack_d70[local_da0 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_ad0 = DAT_01ed3cc0;
              fStack_acc = DAT_01ed3cc4;
              fStack_ac8 = DAT_01ed3cc8;
              fStack_98c = param_2[1];
              fStack_990 = *param_2;
              fVar21 = (param_2[4] - *param_2) * DAT_01ed3cc0;
              fVar25 = param_2[2];
              fStack_984 = param_2[3];
              fVar2 = DAT_01ed3cc4 * (param_2[5] - param_2[1]);
              fVar3 = DAT_01ed3cc8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              iVar22 = 0;
              fStack_974 = DAT_01ed3ccc * (param_2[7] - param_2[3]);
              fStack_ac4 = DAT_01ed3ccc;
              fStack_988 = fVar25;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar4 = fStack_974 * 0.0 + fStack_984;
                pfVar15 = afStack_d70 + 2;
                do {
                  uStack_748 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                  uStack_750 = uStack_748 & 0x7ff;
                  uStack_74c = uStack_748 >> 0xb & 0x7ff;
                  fStack_39c = (float)uStack_74c;
                  uStack_748 = uStack_748 >> 0x16;
                  fStack_398 = (float)uStack_748;
                  uVar12 = *(uint *)(iVar17 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
                  uStack_5f0 = uVar12 & 0x7ff;
                  pfVar15[-2] = (float)uStack_750 * fVar21 + fStack_990;
                  uStack_5ec = uVar12 >> 0xb & 0x7ff;
                  uStack_5e8 = uVar12 >> 0x16;
                  iVar22 = iVar22 + 2;
                  pfVar15[-1] = fStack_39c * fVar2 + fStack_98c;
                  *pfVar15 = fStack_398 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_45c = (float)(int)uStack_5ec;
                  fStack_458 = (float)(int)uStack_5e8;
                  pfVar15[2] = (float)(int)uStack_5f0 * fVar21 + fStack_990;
                  pfVar15[3] = fStack_45c * fVar2 + fStack_98c;
                  pfVar15[4] = fStack_458 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while (iVar22 < (int)((int)local_d9c - 1U));
              }
              if (iVar22 < (int)local_d9c) {
                uStack_728 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                uStack_730 = uStack_728 & 0x7ff;
                fStack_880 = (float)uStack_730;
                uStack_72c = uStack_728 >> 0xb & 0x7ff;
                fStack_87c = (float)uStack_72c;
                uStack_728 = uStack_728 >> 0x16;
                fStack_878 = (float)uStack_728;
                afStack_d70[iVar22 * 4] = fVar21 * fStack_880 + fStack_990;
                afStack_d70[iVar22 * 4 + 1] = fStack_87c * fVar2 + fStack_98c;
                afStack_d70[iVar22 * 4 + 2] = fVar3 * fStack_878 + fVar25;
                afStack_d70[iVar22 * 4 + 3] = fStack_974 * 0.0 + fStack_984;
              }
            }
            else {
              if (uVar9 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar11 = " not implemented";
                uVar12 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar12);
                FUN_009b7f80(pcVar11);
                iVar17 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_af0 = DAT_01ed3cd0;
              fStack_aec = DAT_01ed3cd4;
              fStack_ae8 = DAT_01ed3cd8;
              fStack_930 = *param_2;
              fStack_ae4 = DAT_01ed3cdc;
              fStack_92c = param_2[1];
              fVar21 = DAT_01ed3cd0 * (param_2[4] - *param_2);
              fVar25 = param_2[2];
              fStack_924 = param_2[3];
              fVar2 = DAT_01ed3cd4 * (param_2[5] - param_2[1]);
              fVar3 = DAT_01ed3cd8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_914 = (param_2[7] - param_2[3]) * DAT_01ed3cdc;
              uVar12 = 0;
              fStack_928 = fVar25;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar4 = fStack_914 * 0.0 + fStack_924;
                pfVar15 = afStack_d70 + 2;
                do {
                  uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_790 = uVar5 & 0x1f;
                  uStack_78c = uVar5 >> 5 & 0x1f;
                  uStack_788 = (uint)(uVar5 >> 10);
                  fStack_33c = (float)uStack_78c;
                  fStack_338 = (float)uStack_788;
                  uVar5 = *(ushort *)
                           (iVar17 + 6 + ((uVar12 + 1 & 0xfffffffc) - (uVar12 + 1 & 3)) * 2);
                  uStack_590 = uVar5 & 0x1f;
                  pfVar15[-2] = (float)uStack_790 * fVar21 + fStack_930;
                  uStack_58c = uVar5 >> 5 & 0x1f;
                  uStack_588 = (uint)(uVar5 >> 10);
                  uVar12 = uVar12 + 2;
                  pfVar15[-1] = fStack_33c * fVar2 + fStack_92c;
                  *pfVar15 = fStack_338 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_47c = (float)(int)uStack_58c;
                  fStack_478 = (float)(int)uStack_588;
                  pfVar15[2] = (float)(int)uStack_590 * fVar21 + fStack_930;
                  pfVar15[3] = fStack_47c * fVar2 + fStack_92c;
                  pfVar15[4] = fStack_478 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d9c - 1U));
              }
              if ((int)uVar12 < (int)local_d9c) {
                uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_770 = uVar5 & 0x1f;
                fStack_670 = (float)uStack_770;
                uStack_76c = uVar5 >> 5 & 0x1f;
                uStack_768 = (uint)(uVar5 >> 10);
                fStack_66c = (float)uStack_76c;
                fStack_668 = (float)uStack_768;
                afStack_d70[uVar12 * 4] = fStack_670 * fVar21 + fStack_930;
                afStack_d70[uVar12 * 4 + 1] = fStack_66c * fVar2 + fStack_92c;
                afStack_d70[uVar12 * 4 + 2] = fVar3 * fStack_668 + fVar25;
                afStack_d70[uVar12 * 4 + 3] = fStack_914 * 0.0 + fStack_924;
              }
            }
            fVar21 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 +
                                            (uint)*(byte *)(local_d30 * 4 + (int)pfVar6[0x12]) * 2)
                            << 0x10);
            pfVar15 = local_d3c;
            pfVar26 = afStack_c60;
            for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
              *pfVar26 = *pfVar15;
              pfVar15 = pfVar15 + 1;
              pfVar26 = pfVar26 + 1;
            }
            if (fStack_c4c == 0.0) {
              bVar24 = 2;
            }
            else {
              bVar24 = 0;
            }
            if (fStack_c48 == 0.0) {
              bVar20 = 4;
            }
            else {
              bVar20 = 0;
            }
            fVar25 = local_cd8;
            if ((byte)(bVar20 | bVar24 | fStack_c50 == 0.0) == 7) {
              local_d9c = 0.0;
            }
            else {
              fStack_d88 = local_d90;
              fStack_c30 = afStack_d70[4] - afStack_d70[0];
              fStack_c2c = afStack_d70[5] - afStack_d70[1];
              fStack_d34 = afStack_d70[6] - afStack_d70[2];
              fStack_c24 = afStack_d70[7] - afStack_d70[3];
              fStack_a54 = fVar21 * fVar21;
              fStack_6f0 = afStack_d70[0] - afStack_d70[4];
              fStack_6ec = afStack_d70[1] - afStack_d70[5];
              fStack_6e8 = afStack_d70[2] - afStack_d70[6];
              fStack_8d0 = afStack_d70[0] - afStack_c60[0];
              pbStack_8cc = (byte *)(afStack_d70[1] - afStack_c60[1]);
              pbStack_8c8 = (byte *)(afStack_d70[2] - afStack_c60[2]);
              fStack_b20 = fStack_6e8 * fStack_6e8 +
                           fStack_6ec * fStack_6ec + fStack_6f0 * fStack_6f0;
              fStack_9d4 = (float)((int)((int)fStack_b20 + 0x7f800000U ^ (uint)fStack_b20) >> 0x1f &
                                  0x7f000000U - (int)fStack_b20);
              fVar2 = (2.0 - fStack_9d4 * fStack_b20) * fStack_9d4;
              fVar2 = (2.0 - fVar2 * fStack_b20) * fVar2;
              fVar2 = (fStack_8d0 * fStack_6f0 + fStack_6ec * (float)pbStack_8cc +
                      (float)pbStack_8c8 * fStack_6e8) * (2.0 - fVar2 * fStack_b20) * fVar2;
              fStack_bb8 = DAT_01b055f0;
              if (fVar2 < DAT_01b055f0) {
                fStack_bb8 = fVar2;
              }
              fStack_9d0 = DAT_01b055e0;
              fStack_ba4 = fStack_bb8;
              if (fStack_bb8 < DAT_01b055e0) {
                fStack_ba4 = DAT_01b055e0;
              }
              fVar4 = fStack_8d0 - fStack_6f0 * fStack_ba4;
              fVar3 = (float)pbStack_8cc - fStack_ba4 * fStack_6ec;
              fVar2 = (float)pbStack_8c8 - fStack_ba4 * fStack_6e8;
              fStack_c28 = fStack_d34;
              if (fStack_a54 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
                fVar2 = fStack_c50 * fStack_c30 + fStack_c4c * fStack_c2c + fStack_c48 * fStack_d34;
                fStack_bd4 = (float)pbStack_8c8 * fStack_d34 +
                             (float)pbStack_8cc * fStack_c2c + fStack_c30 * fStack_8d0;
                fStack_cc4 = fStack_c48 * fStack_c48 +
                             fStack_c4c * fStack_c4c + fStack_c50 * fStack_c50;
                local_cf8 = (byte *)(fStack_c30 * fStack_c30 + fStack_c2c * fStack_c2c +
                                    fStack_d34 * fStack_d34);
                fStack_9f4 = ((float)pbStack_8c8 * fStack_c48 +
                             (float)pbStack_8cc * fStack_c4c + fStack_c50 * fStack_8d0) *
                             (float)local_cf8 - fStack_bd4 * fVar2;
                fStack_bbc = fStack_cc4 * (float)local_cf8 - fVar2 * fVar2;
                if (fStack_bbc <=
                    DAT_01b057f0 * _DAT_01b05660 * (fVar2 * fVar2 + fStack_cc4 * (float)local_cf8))
                {
                  iVar17 = 0;
                }
                else {
                  iVar17 = 0xf;
                }
                fStack_d24 = (float)((int)((int)fStack_bbc + 0x7f800000U ^ (uint)fStack_bbc) >> 0x1f
                                    & 0x7f000000U - (int)fStack_bbc);
                fStack_d24 = (2.0 - fStack_bbc * fStack_d24) * fStack_d24;
                fStack_d24 = (2.0 - fStack_d24 * fStack_bbc) * fStack_d24;
                fStack_bb0 = (2.0 - fStack_d24 * fStack_bbc) * fStack_d24 * fStack_9f4;
                if (iVar17 == 0) {
                  fStack_bb0 = DAT_01b055f0;
                }
                fStack_9fc = fStack_bb0 * fVar2 - fStack_bd4;
                fStack_cd4 = (float)((int)((uint)(local_cf8 + 0x7f800000) ^ (uint)local_cf8) >> 0x1f
                                    & 0x7f000000U - (int)local_cf8);
                fStack_cd4 = (2.0 - fStack_cd4 * (float)local_cf8) * fStack_cd4;
                fVar2 = (2.0 - fStack_cd4 * (float)local_cf8) * fStack_cd4;
                fVar2 = fVar2 * (2.0 - fVar2 * (float)local_cf8) * fStack_9fc;
                fStack_22c = fStack_c4c * fStack_bb0 + afStack_c60[1];
                fStack_630 = fStack_c30 * fVar2 + afStack_d70[0];
                fStack_62c = fStack_c2c * fVar2 + afStack_d70[1];
                fStack_628 = fStack_d34 * fVar2 + afStack_d70[2];
                fVar3 = (fStack_c50 * fStack_bb0 + afStack_c60[0]) - fStack_630;
                fVar2 = (fStack_c48 * fStack_bb0 + afStack_c60[2]) - fStack_628;
                afStack_ba0[0x1d] =
                     fVar2 * fVar2 +
                     fVar3 * fVar3 + (fStack_22c - fStack_62c) * (fStack_22c - fStack_62c);
                fStack_ab0 = fStack_8d0;
                pbStack_aac = pbStack_8cc;
                pbStack_aa8 = pbStack_8c8;
                fStack_a14 = fStack_cc4;
                if (afStack_ba0[0x1d] <= fStack_a54) {
                  if ((float)local_cf8 <= DAT_01b057f0) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = 0xf;
                  }
                  fVar2 = (float)local_cf8 * 0.5;
                  fStack_9ec = (float)(0x5f375a86U - ((int)local_cf8 >> 1) &
                                      (int)(local_cf8 + 0x7f800000) >> 0x1f);
                  fVar3 = fStack_9ec * 1.5 - fStack_9ec * fVar2 * fStack_9ec * fStack_9ec;
                  fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
                  fVar2 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
                  fStack_cf0 = fStack_c30 * fVar2;
                  fStack_cec = fStack_c2c * fVar2;
                  fStack_ce8 = fStack_d34 * fVar2;
                  fVar2 = (float)local_cf8 * fVar2;
                  if (uVar12 == 0) {
                    fVar2 = 0.0;
                  }
                  fVar3 = 0.0;
                  if ((uVar12 & 1) == 0) {
                    fStack_cf0 = 0.0;
                  }
                  if ((uVar12 & 2) == 0) {
                    fStack_cec = 0.0;
                  }
                  if ((uVar12 & 4) == 0) {
                    fStack_ce8 = 0.0;
                  }
                  fVar4 = -(fStack_ce8 * fStack_c48 +
                           fStack_cec * fStack_c4c + fStack_c50 * fStack_cf0);
                  fVar8 = fVar4 * fStack_cf0 + fStack_c50;
                  fStack_2fc = fStack_cec * fVar4 + fStack_c4c;
                  fStack_2f8 = fStack_ce8 * fVar4 + fStack_c48;
                  pbStack_d8c = (byte *)(fStack_2f8 * fStack_2f8 +
                                        fStack_2fc * fStack_2fc + fVar8 * fVar8);
                  if ((float)pbStack_d8c == 0.0) {
                    iVar17 = 0xf;
                  }
                  else {
                    iVar17 = 0;
                  }
                  afStack_ba0[0x1e] = fStack_a54 - afStack_ba0[0x1d];
                  fStack_cc8 = (float)((int)((uint)(pbStack_d8c + 0x7f800000) ^ (uint)pbStack_d8c)
                                       >> 0x1f & 0x7f000000U - (int)pbStack_d8c);
                  fStack_cc8 = (2.0 - fStack_cc8 * (float)pbStack_d8c) * fStack_cc8;
                  fVar4 = (2.0 - fStack_cc8 * (float)pbStack_d8c) * fStack_cc8;
                  fVar4 = fVar4 * (2.0 - fVar4 * (float)pbStack_d8c) * afStack_ba0[0x1e];
                  fStack_cfc = fVar3;
                  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                    fStack_cfc = SQRT(fVar4);
                  }
                  if (iVar17 == 0) {
                    fStack_cfc = fStack_bb0 - fStack_cfc;
                  }
                  else {
                    fStack_cfc = DAT_01b055d0;
                  }
                  fStack_ce4 = fStack_c24;
                  pbStack_9e4 = local_cf8;
                  if (fStack_cfc < local_d90) {
                    fStack_bb4 = fStack_ce8 * afStack_d70[2] +
                                 fStack_cec * afStack_d70[1] + afStack_d70[0] * fStack_cf0;
                    afStack_ba0[0xc] = fStack_c50 * fStack_cfc + afStack_c60[0];
                    afStack_ba0[0xd] = fStack_c4c * fStack_cfc + afStack_c60[1];
                    afStack_ba0[0xe] = fStack_c48 * fStack_cfc + afStack_c60[2];
                    afStack_ba0[0xf] = fStack_c44 * fStack_cfc + afStack_c60[3];
                    fStack_9dc = (afStack_ba0[0xe] * fStack_ce8 +
                                 afStack_ba0[0xd] * fStack_cec + afStack_ba0[0xc] * fStack_cf0) -
                                 fStack_bb4;
                    if (((!NAN(fStack_cfc) && 0.0 < fStack_cfc != (fStack_cfc == 0.0)) &&
                        (0.0 < fStack_9dc)) && (fStack_9dc < fVar2)) {
                      fStack_b18 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                          0x7f000000U - (int)fVar2);
                      fVar21 = (2.0 - fStack_b18 * fVar2) * fStack_b18;
                      fVar21 = (2.0 - fVar21 * fVar2) * fVar21;
                      fVar21 = fVar21 * (2.0 - fVar21 * fVar2) * fStack_9dc;
                      local_d80 = afStack_ba0[0xc] - (fVar21 * fStack_c30 + afStack_d70[0]);
                      local_d7c = afStack_ba0[0xd] - (fStack_c2c * fVar21 + afStack_d70[1]);
                      local_d78 = afStack_ba0[0xe] - (fStack_d34 * fVar21 + afStack_d70[2]);
                      fVar4 = local_d78 * local_d78 + local_d7c * local_d7c + local_d80 * local_d80;
                      if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                        fVar3 = fVar4 * 0.5;
                        fStack_9cc = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                            (int)fVar4 + 0x7f800000 >> 0x1f);
                        fVar4 = fStack_9cc * 1.5 - fStack_9cc * fVar3 * fStack_9cc * fStack_9cc;
                        fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
                        fVar3 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar3;
                      }
                      local_d80 = fVar3 * local_d80;
                      local_d7c = local_d7c * fVar3;
                      local_d78 = local_d78 * fVar3;
                      local_d9c = 2.8026e-45;
                      local_d74 = (afStack_ba0[0xf] - (fStack_c24 * fVar21 + afStack_d70[3])) *
                                  fVar3;
                      local_d90 = fStack_cfc;
                      fStack_d88 = fVar2;
                      fStack_bd0 = local_d80;
                      fStack_bcc = local_d7c;
                      fStack_bc8 = local_d78;
                      fStack_bc4 = local_d74;
                      break;
                    }
                    fStack_9f0 = (fStack_ce8 * afStack_c60[2] +
                                 fStack_cec * afStack_c60[1] + afStack_c60[0] * fStack_cf0) -
                                 fStack_bb4;
                    fStack_9c8 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                        0x7f000000U - (int)fVar2);
                    fVar4 = (2.0 - fStack_9c8 * fVar2) * fStack_9c8;
                    fVar4 = (2.0 - fVar4 * fVar2) * fVar4;
                    fVar4 = fVar4 * (2.0 - fVar4 * fVar2) * fStack_9f0;
                    fStack_440 = afStack_c60[0] - (fVar4 * fStack_c30 + afStack_d70[0]);
                    fVar2 = afStack_c60[1] - (fStack_c2c * fVar4 + afStack_d70[1]);
                    fStack_438 = afStack_c60[2] - (fStack_d34 * fVar4 + afStack_d70[2]);
                    fStack_298 = fStack_d34;
                    if ((0.0 <= fStack_cfc) ||
                       (fStack_438 * fStack_438 + fStack_440 * fStack_440 + fVar2 * fVar2 <=
                        fStack_a54)) {
                      if (0.0 < fStack_9dc) {
                        afStack_ba0[0x12] = afStack_d70[6];
                        afStack_ba0[0x11] = afStack_d70[5];
                        afStack_ba0[0x10] = afStack_d70[4];
                      }
                      else {
                        afStack_ba0[0x12] = afStack_d70[2];
                        afStack_ba0[0x11] = afStack_d70[1];
                        afStack_ba0[0x10] = afStack_d70[0];
                      }
                      fStack_41c = afStack_c60[1] - afStack_ba0[0x11];
                      fStack_418 = afStack_c60[2] - afStack_ba0[0x12];
                      fStack_ca4 = -(fStack_418 * fStack_c48 +
                                    fStack_41c * fStack_c4c +
                                    fStack_c50 * (afStack_c60[0] - afStack_ba0[0x10]));
                      if (fStack_cc4 == 0.0) {
                        if (0.0 <= fStack_ca4) {
                          fVar2 = 3.40282e+38;
                        }
                        else {
                          fVar2 = -3.40282e+38;
                        }
                      }
                      else {
                        fStack_d1c = (float)((int)((int)fStack_cc4 + 0x7f800000U ^ (uint)fStack_cc4)
                                             >> 0x1f & 0x7f000000U - (int)fStack_cc4);
                        fStack_d1c = (2.0 - fStack_d1c * fStack_cc4) * fStack_d1c;
                        fStack_d1c = (2.0 - fStack_d1c * fStack_cc4) * fStack_d1c;
                        fVar2 = (2.0 - fStack_d1c * fStack_cc4) * fStack_d1c * fStack_ca4;
                      }
                      fStack_380 = fStack_c50 * fVar2;
                      fStack_378 = fVar2 * fStack_c48;
                      fVar4 = fStack_380 + (afStack_c60[0] - afStack_ba0[0x10]);
                      fStack_31c = fVar2 * fStack_c4c + fStack_41c;
                      fStack_318 = fStack_378 + fStack_418;
                      fVar2 = -fStack_cc4 *
                              ((fStack_318 * fStack_318 + fStack_31c * fStack_31c + fVar4 * fVar4) -
                              fStack_a54);
                      fStack_b24 = fStack_a54;
                      if (0.0 <= fVar2) {
                        fVar4 = fVar3;
                        if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                          fVar4 = SQRT(fVar2);
                        }
                        fStack_bac = fStack_ca4 + -fVar4;
                        fVar2 = local_d90 * fStack_cc4;
                        if (((NAN(fVar2) || NAN(fStack_bac)) ||
                            fVar2 < fStack_bac == (fVar2 == fStack_bac)) && 0.0 <= fStack_bac) {
                          fStack_9b4 = (float)((int)((int)fStack_cc4 + 0x7f800000U ^
                                                    (uint)fStack_cc4) >> 0x1f &
                                              0x7f000000U - (int)fStack_cc4);
                          fVar2 = (2.0 - fStack_9b4 * fStack_cc4) * fStack_9b4;
                          fVar2 = (2.0 - fVar2 * fStack_cc4) * fVar2;
                          local_d90 = fVar2 * (2.0 - fVar2 * fStack_cc4) * fStack_bac;
                          local_d80 = (fStack_c50 * local_d90 + afStack_c60[0]) - afStack_ba0[0x10];
                          local_d7c = (local_d90 * fStack_c4c + afStack_c60[1]) - afStack_ba0[0x11];
                          local_d78 = (local_d90 * fStack_c48 + afStack_c60[2]) - afStack_ba0[0x12];
                          fVar2 = local_d78 * local_d78 +
                                  local_d7c * local_d7c + local_d80 * local_d80;
                          if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                            fVar3 = fVar2 * 0.5;
                            fStack_b1c = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                                (int)fVar2 + 0x7f800000 >> 0x1f);
                            fVar2 = fStack_b1c * 1.5 - fStack_b1c * fVar3 * fStack_b1c * fStack_b1c;
                            fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
                            fVar3 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
                          }
                          local_d80 = fVar3 * local_d80;
                          local_d7c = local_d7c * fVar3;
                          local_d78 = fVar3 * local_d78;
                          local_d74 = fVar3 * ((local_d90 * fStack_c44 + afStack_c60[3]) - fVar21);
                          local_d9c = 2.8026e-45;
                          fStack_c70 = local_d80;
                          fStack_c6c = local_d7c;
                          fStack_c68 = local_d78;
                          fStack_c64 = local_d74;
                          break;
                        }
                      }
                    }
                  }
                  local_d9c = 0.0;
                }
                else {
                  local_d9c = 0.0;
                  pbStack_d8c = local_cf8;
                }
              }
              else {
                local_d9c = 0.0;
                pbStack_d8c = pbStack_8c8;
                local_cf8 = pbStack_8cc;
                fStack_cc4 = fStack_8d0;
              }
            }
            break;
          case 4:
            local_d9c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d9c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar9 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              local_da0 = 0;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar21 = pfVar6[3];
                fStack_d88 = pfVar6[7] * 0.0 + fVar21;
                fVar2 = *pfVar6;
                fVar3 = pfVar6[1];
                fVar4 = pfVar6[2];
                pfVar15 = afStack_d70 + 2;
                do {
                  uStack_740 = *(uint *)(iVar17 + local_da0 * 8) & 0x1fffff;
                  uStack_3a4 = *(uint *)(iVar17 + 4 + local_da0 * 8);
                  uStack_738 = uStack_3a4 >> 10;
                  uStack_73c = *(uint *)(iVar17 + local_da0 * 8) >> 0x15 |
                               (uStack_3a4 & 0x3ff) << 0xb;
                  fVar8 = (float)uStack_73c;
                  fStack_218 = (float)uStack_738;
                  uStack_720 = *(uint *)(iVar17 + 8 + local_da0 * 8) & 0x1fffff;
                  uStack_384 = *(uint *)(iVar17 + 0xc + local_da0 * 8);
                  uStack_71c = *(uint *)(iVar17 + 8 + local_da0 * 8) >> 0x15 |
                               (uStack_384 & 0x3ff) << 0xb;
                  pfVar15[-2] = pfVar6[4] * (float)uStack_740 + fVar2;
                  uStack_718 = uStack_384 >> 10;
                  local_da0 = local_da0 + 2;
                  pfVar15[-1] = fVar8 * pfVar6[5] + fVar3;
                  *pfVar15 = pfVar6[6] * fStack_218 + fVar4;
                  pfVar15[1] = pfVar6[7] * 0.0 + fVar21;
                  fVar8 = (float)(int)uStack_71c;
                  fStack_278 = (float)(int)uStack_718;
                  pfVar15[2] = pfVar6[4] * (float)(int)uStack_720 + fVar2;
                  pfVar15[3] = fVar8 * pfVar6[5] + fVar3;
                  pfVar15[4] = fStack_278 * pfVar6[6] + fVar4;
                  pfVar15[5] = fStack_d88;
                  pfVar15 = pfVar15 + 8;
                } while ((int)local_da0 < (int)((int)local_d9c - 1U));
              }
              if ((int)local_da0 < (int)local_d9c) {
                uStack_700 = *(uint *)(iVar17 + local_da0 * 8) & 0x1fffff;
                uStack_6f8 = *(uint *)(iVar17 + 4 + local_da0 * 8);
                uStack_6fc = *(uint *)(iVar17 + local_da0 * 8) >> 0x15 | (uStack_6f8 & 0x3ff) << 0xb
                ;
                uStack_6f8 = uStack_6f8 >> 10;
                afStack_d70[local_da0 * 4] = pfVar6[4] * (float)uStack_700 + *pfVar6;
                afStack_d70[local_da0 * 4 + 1] = (float)uStack_6fc * pfVar6[5] + pfVar6[1];
                afStack_d70[local_da0 * 4 + 2] = (float)uStack_6f8 * pfVar6[6] + pfVar6[2];
                afStack_d70[local_da0 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_a70 = DAT_01ed3cc0;
              fStack_a6c = DAT_01ed3cc4;
              fStack_910 = *param_2;
              fStack_a68 = DAT_01ed3cc8;
              fStack_90c = param_2[1];
              fVar2 = (param_2[4] - *param_2) * DAT_01ed3cc0;
              fVar21 = param_2[2];
              fStack_904 = param_2[3];
              fVar3 = DAT_01ed3cc4 * (param_2[5] - param_2[1]);
              fVar4 = DAT_01ed3cc8 * (param_2[6] - param_2[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_8f4 = DAT_01ed3ccc * (param_2[7] - param_2[3]);
              iVar22 = 0;
              fStack_a64 = DAT_01ed3ccc;
              fStack_908 = fVar21;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar8 = fStack_8f4 * 0.0 + fStack_904;
                pfVar15 = afStack_d70 + 2;
                do {
                  uStack_7b8 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                  uStack_7c0 = uStack_7b8 & 0x7ff;
                  uStack_7bc = uStack_7b8 >> 0xb & 0x7ff;
                  fStack_3dc = (float)uStack_7bc;
                  uStack_7b8 = uStack_7b8 >> 0x16;
                  fStack_3d8 = (float)uStack_7b8;
                  uVar12 = *(uint *)(iVar17 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
                  uStack_7a0 = uVar12 & 0x7ff;
                  pfVar15[-2] = (float)uStack_7c0 * fVar2 + fStack_910;
                  uStack_79c = uVar12 >> 0xb & 0x7ff;
                  uStack_798 = uVar12 >> 0x16;
                  iVar22 = iVar22 + 2;
                  pfVar15[-1] = fStack_3dc * fVar3 + fStack_90c;
                  *pfVar15 = fStack_3d8 * fVar4 + fVar21;
                  pfVar15[1] = fVar8;
                  fStack_4dc = (float)(int)uStack_79c;
                  fStack_4d8 = (float)(int)uStack_798;
                  pfVar15[2] = (float)(int)uStack_7a0 * fVar2 + fStack_910;
                  pfVar15[3] = fStack_4dc * fVar3 + fStack_90c;
                  pfVar15[4] = fStack_4d8 * fVar4 + fVar21;
                  pfVar15[5] = fVar8;
                  pfVar15 = pfVar15 + 8;
                } while (iVar22 < (int)((int)local_d9c - 1U));
              }
              if (iVar22 < (int)local_d9c) {
                uStack_778 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                uStack_780 = uStack_778 & 0x7ff;
                fStack_760 = (float)uStack_780;
                uStack_77c = uStack_778 >> 0xb & 0x7ff;
                fStack_75c = (float)uStack_77c;
                uStack_778 = uStack_778 >> 0x16;
                fStack_758 = (float)uStack_778;
                afStack_d70[iVar22 * 4] = fStack_760 * fVar2 + fStack_910;
                afStack_d70[iVar22 * 4 + 1] = fStack_75c * fVar3 + fStack_90c;
                afStack_d70[iVar22 * 4 + 2] = fVar4 * fStack_758 + fVar21;
                afStack_d70[iVar22 * 4 + 3] = fStack_8f4 * 0.0 + fStack_904;
              }
            }
            else {
              if (uVar9 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar11 = " not implemented";
                uVar12 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar12);
                FUN_009b7f80(pcVar11);
                iVar17 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_a90 = DAT_01ed3cd0;
              fStack_a8c = DAT_01ed3cd4;
              fStack_a88 = DAT_01ed3cd8;
              fStack_950 = *param_2;
              fStack_a84 = DAT_01ed3cdc;
              fStack_94c = param_2[1];
              fVar2 = (param_2[4] - *param_2) * DAT_01ed3cd0;
              fVar21 = param_2[2];
              fVar3 = (param_2[5] - param_2[1]) * DAT_01ed3cd4;
              fStack_944 = param_2[3];
              fVar4 = (param_2[6] - param_2[2]) * DAT_01ed3cd8;
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_934 = (param_2[7] - param_2[3]) * DAT_01ed3cdc;
              uVar12 = 0;
              fStack_948 = fVar21;
              if (0 < (int)((int)local_d9c - 1U)) {
                fVar8 = fStack_934 * 0.0 + fStack_944;
                pfVar15 = afStack_d70 + 2;
                do {
                  uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_860 = uVar5 & 0x1f;
                  uStack_85c = uVar5 >> 5 & 0x1f;
                  uStack_858 = (uint)(uVar5 >> 10);
                  fStack_3fc = (float)uStack_85c;
                  fStack_3f8 = (float)uStack_858;
                  uVar5 = *(ushort *)
                           (iVar17 + 6 + ((uVar12 + 1 & 0xfffffffc) - (uVar12 + 1 & 3)) * 2);
                  uStack_820 = uVar5 & 0x1f;
                  pfVar15[-2] = (float)uStack_860 * fVar2 + fStack_950;
                  uStack_81c = uVar5 >> 5 & 0x1f;
                  uStack_818 = (uint)(uVar5 >> 10);
                  uVar12 = uVar12 + 2;
                  pfVar15[-1] = fVar3 * fStack_3fc + fStack_94c;
                  *pfVar15 = fVar4 * fStack_3f8 + fVar21;
                  pfVar15[1] = fVar8;
                  fStack_35c = (float)(int)uStack_81c;
                  fStack_358 = (float)(int)uStack_818;
                  pfVar15[2] = (float)(int)uStack_820 * fVar2 + fStack_950;
                  pfVar15[3] = fVar3 * fStack_35c + fStack_94c;
                  pfVar15[4] = fVar4 * fStack_358 + fVar21;
                  pfVar15[5] = fVar8;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d9c - 1U));
              }
              if ((int)uVar12 < (int)local_d9c) {
                uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_800 = uVar5 & 0x1f;
                fStack_7e0 = (float)uStack_800;
                uStack_7fc = uVar5 >> 5 & 0x1f;
                uStack_7f8 = (uint)(uVar5 >> 10);
                fStack_7dc = (float)uStack_7fc;
                fStack_7d8 = (float)uStack_7f8;
                afStack_d70[uVar12 * 4] = fVar2 * fStack_7e0 + fStack_950;
                afStack_d70[uVar12 * 4 + 1] = fVar3 * fStack_7dc + fStack_94c;
                afStack_d70[uVar12 * 4 + 2] = fVar4 * fStack_7d8 + fVar21;
                afStack_d70[uVar12 * 4 + 3] = fStack_934 * 0.0 + fStack_944;
              }
            }
            uVar12 = (uint)*(byte *)(local_d30 * 4 + (int)pfVar6[0x12]);
            fStack_9e8 = (float)((int)*(short *)((int)pfVar6[0x15] + 6 + uVar12 * 2) << 0x10);
            fStack_b14 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 + uVar12 * 2) << 0x10);
            fStack_ad4 = fStack_9e8 + fStack_b14;
            fVar21 = afStack_d70[4] - afStack_d70[0];
            fStack_a4c = afStack_d70[5] - afStack_d70[1];
            fStack_a48 = afStack_d70[6] - afStack_d70[2];
            fVar2 = fStack_a48 * fStack_a48 + fStack_a4c * fStack_a4c + fVar21 * fVar21;
            if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
              fVar3 = fVar2 * 0.5;
              fStack_9c0 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f
                                  );
              fVar2 = fStack_9c0 * 1.5 - fStack_9c0 * fVar3 * fStack_9c0 * fStack_9c0;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
            }
            else {
              fVar2 = fVar25;
            }
            fStack_a44 = fVar2 * (afStack_d70[7] - afStack_d70[3]);
            fVar3 = fStack_ad4 * fVar2 * fVar21;
            afStack_d70[0] = afStack_d70[0] - fVar3;
            fVar4 = fStack_a4c * fVar2 * fStack_ad4;
            afStack_d70[1] = afStack_d70[1] - fVar4;
            fVar21 = fStack_a48 * fVar2 * fStack_ad4;
            afStack_d70[2] = afStack_d70[2] - fVar21;
            afStack_d70[3] = afStack_d70[3] - fStack_a44 * fStack_ad4;
            afStack_d70[4] = fVar3 + afStack_d70[4];
            afStack_d70[5] = fVar4 + afStack_d70[5];
            afStack_d70[6] = fVar21 + afStack_d70[6];
            fStack_d10 = afStack_d70[4] - afStack_d70[0];
            fStack_d0c = afStack_d70[5] - afStack_d70[1];
            fStack_d08 = afStack_d70[6] - afStack_d70[2];
            fVar21 = fStack_d08 * fStack_d08 + fStack_d0c * fStack_d0c + fStack_d10 * fStack_d10;
            if (NAN(fVar21) || fVar21 < 0.0 == (fVar21 == 0.0)) {
              fVar25 = fVar21 * 0.5;
              fStack_af4 = (float)(0x5f375a86U - ((int)fVar21 >> 1) &
                                  (int)fVar21 + 0x7f800000 >> 0x1f);
              fVar21 = fStack_af4 * 1.5 - fStack_af4 * fVar25 * fStack_af4 * fStack_af4;
              fVar21 = fVar21 * 1.5 - fVar21 * fVar25 * fVar21 * fVar21;
              fVar25 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar25;
            }
            fStack_d10 = fVar25 * fStack_d10;
            afStack_ba0[0x14] = *local_d3c;
            afStack_ba0[0x15] = local_d3c[1];
            afStack_ba0[0x16] = local_d3c[2];
            fStack_d0c = fStack_d0c * fVar25;
            afStack_ba0[0x17] = local_d3c[3];
            fStack_8e0 = local_d3c[4];
            fStack_8d8 = local_d3c[6];
            fStack_d08 = fStack_d08 * fVar25;
            fStack_8dc = local_d3c[5];
            fStack_8d4 = local_d3c[7];
            fStack_d04 = ((fStack_a44 * fStack_ad4 + afStack_d70[7]) - afStack_d70[3]) * fVar25;
            fStack_23c = afStack_ba0[0x15] - afStack_d70[1];
            fStack_6e0 = afStack_ba0[0x14] - afStack_d70[4];
            fStack_6dc = afStack_ba0[0x15] - afStack_d70[5];
            fStack_6d8 = afStack_ba0[0x16] - afStack_d70[6];
            fVar2 = (afStack_ba0[0x16] - afStack_d70[2]) * fStack_d08 +
                    fStack_23c * fStack_d0c + (afStack_ba0[0x14] - afStack_d70[0]) * fStack_d10;
            fVar25 = fStack_6d8 * fStack_d08 + fStack_6dc * fStack_d0c + fStack_6e0 * fStack_d10;
            fVar21 = fStack_8e0 * fStack_d10 + fStack_8dc * fStack_d0c + fStack_8d8 * fStack_d08;
            if (fVar21 == 0.0) {
              fVar3 = 1.8446726e+19;
            }
            else {
              fStack_9e0 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                                  0x7f000000U - (int)fVar21);
              fVar3 = (2.0 - fStack_9e0 * fVar21) * fStack_9e0;
              fVar3 = (2.0 - fVar3 * fVar21) * fVar3;
              fVar3 = fVar3 * (2.0 - fVar3 * fVar21);
            }
            fStack_d14 = DAT_01b057d0;
            local_d9c = DAT_01b057d0;
            if ((int)fVar2 < 0) {
              fStack_d14 = -DAT_01b057d0;
            }
            if ((int)fVar25 < 0) {
              local_d9c = -DAT_01b057d0;
            }
            if (fVar21 != 0.0) {
              fStack_d14 = -fVar2 * fVar3;
              local_d9c = -fVar25 * fVar3;
            }
            if (fStack_d14 <= local_d9c) {
              afStack_d70[0xc] = local_d9c;
              afStack_d70[0xb] = fStack_d14;
            }
            else {
              afStack_d70[0xc] = fStack_d14;
              afStack_d70[0xb] = local_d9c;
            }
            fVar25 = local_cd8;
            fStack_d2c = afStack_d70[0xb];
            local_d18 = afStack_d70[0xc];
            if (afStack_d70[0xb] == afStack_d70[0xc]) {
              local_d9c = 0.0;
            }
            else {
              fStack_cb4 = fStack_d04;
              fStack_cb8 = fStack_d08;
              fStack_cbc = fStack_d0c;
              fStack_cc0 = fStack_d10;
              if (fStack_d14 < local_d9c) {
                fStack_cc0 = -fStack_d10;
                fStack_cbc = -fStack_d0c;
                fStack_cb8 = -fStack_d08;
                fStack_cb4 = -fStack_d04;
              }
              fStack_c90 = *local_d3c;
              fVar21 = fStack_c90 - afStack_d70[0];
              fStack_c8c = local_d3c[1];
              fVar4 = fStack_c8c - afStack_d70[1];
              fStack_c88 = local_d3c[2];
              fVar3 = fStack_c88 - afStack_d70[2];
              fStack_c84 = local_d3c[3];
              fStack_ca0 = local_d3c[4];
              fStack_c9c = local_d3c[5];
              fStack_c98 = local_d3c[6];
              fStack_c94 = local_d3c[7];
              fStack_6c0 = fStack_c98 * fStack_c98 +
                           fStack_c9c * fStack_c9c + fStack_ca0 * fStack_ca0;
              fVar2 = fStack_c9c * fStack_d0c + fStack_ca0 * fStack_d10 + fStack_c98 * fStack_d08;
              fStack_6b8 = fStack_c98 * fVar3 + fStack_c9c * fVar4 + fStack_ca0 * fVar21;
              fStack_6b4 = fVar4 * fStack_d0c + fVar21 * fStack_d10 + fVar3 * fStack_d08;
              fVar8 = fStack_6c0 - fVar2 * fVar2;
              fVar2 = fStack_6b8 - fStack_6b4 * fVar2;
              if (DAT_01b057f0 <= fVar8) {
                fVar21 = fVar2 * fVar2 -
                         (((fVar21 * fVar21 + fVar4 * fVar4 + fVar3 * fVar3) -
                          fStack_6b4 * fStack_6b4) - fStack_ad4 * fStack_ad4) * fVar8;
                fVar3 = 0.0;
                if (0.0 <= fVar21) {
                  if (0.0 < fVar21) {
                    fVar3 = SQRT(fVar21);
                  }
                  fStack_9b8 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                      0x7f000000U - (int)fVar8);
                  fStack_ba8 = (2.0 - fStack_9b8 * fVar8) * fStack_9b8;
                  fStack_ba8 = (2.0 - fStack_ba8 * fVar8) * fStack_ba8;
                  fStack_ba8 = fStack_ba8 * (2.0 - fStack_ba8 * fVar8);
                  afStack_ba0[0xb] = -(fVar3 + fVar2) * fStack_ba8;
                  fStack_ba8 = (fVar3 - fVar2) * fStack_ba8;
                  if (afStack_ba0[0xb] <= fStack_ba8) {
                    fStack_d20 = fStack_ba8;
                    fStack_d38 = afStack_ba0[0xb];
                  }
                  else {
                    fStack_d20 = afStack_ba0[0xb];
                    fStack_d38 = fStack_ba8;
                  }
                  fVar3 = (fStack_ca0 * fStack_d38 + fStack_c90) - afStack_d70[0];
                  fVar4 = (fStack_d38 * fStack_c9c + fStack_c8c) - afStack_d70[1];
                  fVar21 = (fStack_d38 * fStack_c98 + fStack_c88) - afStack_d70[2];
                  fStack_2a4 = (fStack_d38 * fStack_c94 + fStack_c84) - afStack_d70[3];
                  fVar2 = fVar4 * fStack_d0c + fVar3 * fStack_d10 + fVar21 * fStack_d08;
                  fStack_25c = fStack_d0c * fVar2;
                  fVar3 = fVar3 - fVar2 * fStack_d10;
                  fVar4 = fVar4 - fStack_25c;
                  fVar21 = fVar21 - fVar2 * fStack_d08;
                  fStack_284 = fStack_2a4 - fVar2 * fStack_d04;
                  fVar2 = fVar21 * fVar21 + fVar4 * fVar4 + fVar3 * fVar3;
                  if (0.0 < fVar2) {
                    fVar8 = fVar2 * 0.5;
                    fStack_ab4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                        (int)fVar2 + 0x7f800000 >> 0x1f);
                    fVar2 = fStack_ab4 * 1.5 - fVar8 * fStack_ab4 * fStack_ab4 * fStack_ab4;
                    fVar2 = fVar2 * 1.5 - fVar8 * fVar2 * fVar2 * fVar2;
                    fVar2 = fVar2 * 1.5 - fVar8 * fVar2 * fVar2 * fVar2;
                  }
                  else {
                    fVar2 = 0.0;
                  }
                  fStack_ca8 = fStack_d38;
                  afStack_ba0[10] = fStack_d20;
                  if (afStack_d70[0xb] <= fStack_d38) {
                    fStack_cc0 = fVar2 * fVar3;
                    fStack_cbc = fVar2 * fVar4;
                    fStack_cb8 = fVar2 * fVar21;
                    fStack_cb4 = fVar2 * fStack_284;
                  }
                  goto LAB_00dd97dd;
                }
                local_d9c = 0.0;
              }
              else {
                if (fStack_d14 < local_d9c) {
                  fVar21 = afStack_d70[2];
                  fVar3 = afStack_d70[1];
                  fVar2 = afStack_d70[0];
                }
                else {
                  fVar21 = afStack_d70[6];
                  fVar3 = afStack_d70[5];
                  fVar2 = afStack_d70[4];
                }
                fVar2 = (fStack_ca0 * afStack_d70[0xb] + fStack_c90) - fVar2;
                fVar3 = (fStack_c9c * afStack_d70[0xb] + fStack_c8c) - fVar3;
                fVar21 = (fStack_c98 * afStack_d70[0xb] + fStack_c88) - fVar21;
                if (fVar21 * fVar21 + fVar2 * fVar2 + fVar3 * fVar3 <= fStack_ad4 * fStack_ad4) {
                  fStack_ca8 = DAT_01b05820;
                  afStack_ba0[10] = DAT_01b057d0;
LAB_00dd97dd:
                  fStack_cd0 = fStack_ca8;
                  if (fStack_ca8 < afStack_d70[0xb]) {
                    fStack_cd0 = afStack_d70[0xb];
                  }
                  local_ccc = afStack_ba0[10];
                  if (afStack_d70[0xc] <= afStack_ba0[10]) {
                    local_ccc = afStack_d70[0xc];
                  }
                  if ((NAN(fStack_cd0) || NAN(local_ccc)) ||
                      fStack_cd0 < local_ccc == (fStack_cd0 == local_ccc)) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = 0xf;
                  }
                  if (NAN(fStack_cd0) || 0.0 < fStack_cd0 == (fStack_cd0 == 0.0)) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = 0xf;
                  }
                  if (local_d90 <= fStack_cd0) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = 0xf;
                  }
                  local_d9c = (float)(uVar12 & uVar13 & uVar18);
                  if (local_d9c != 0.0) {
                    local_d90 = fStack_cd0;
                  }
                  local_d80 = fStack_cc0;
                  local_d7c = fStack_cbc;
                  local_d78 = fStack_cb8;
                  local_d74 = fStack_cb4;
                  fStack_9d8 = fStack_cd0;
                }
                else {
                  local_d9c = 0.0;
                }
              }
            }
            break;
          default:
            FUN_009b79a0(auStack_210,0x200);
            FUN_009b7f80("Not implemented");
            iVar17 = FUN_009b7920(0x93d510b9,auStack_210,
                                  "Y:\\NightlyJobs\\20141121-01\\Source\\Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                                  ,0x226);
            if (iVar17 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          goto LAB_00dda83f;
        }
      }
      else {
        if (((*local_cf8 == 0xde) && (local_cf8[1] == 0xad)) && (bVar24 == 0xde)) {
          if (local_cf8[3] == 0xad) goto LAB_00dda83f;
        }
LAB_00dd5e0d:
        if (local_cf4 == 0) {
          uVar12 = (uint)*local_cf8;
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            fStack_c20 = pfVar6[0xc] * (float)(uVar12 & 0x7ff) + pfVar6[8];
            fStack_c1c = (float)(uVar12 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            fStack_c18 = (float)(uVar12 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            fStack_c14 = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            puVar19 = (uint *)((int)pfVar6[0x14] +
                              (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2) * 8);
            uStack_328 = *puVar19;
            fStack_c20 = pfVar6[4] * (float)(*puVar19 & 0x1fffff) + *pfVar6;
            fStack_c1c = (float)(uStack_328 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb) * pfVar6[5] +
                         pfVar6[1];
            fStack_c18 = (float)(puVar19[1] >> 10) * pfVar6[6] + pfVar6[2];
            fStack_c14 = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar12 = (uint)local_cf8[1];
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            afStack_c10[0] = pfVar6[0xc] * (float)(uVar12 & 0x7ff) + pfVar6[8];
            afStack_c10[1] = (float)(uVar12 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            afStack_c10[2] = (float)(uVar12 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            afStack_c10[3] = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            puVar19 = (uint *)((int)pfVar6[0x14] +
                              (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2) * 8);
            uStack_308 = *puVar19;
            afStack_c10[0] = pfVar6[4] * (float)(*puVar19 & 0x1fffff) + *pfVar6;
            afStack_c10[1] =
                 (float)(uStack_308 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb) * pfVar6[5] + pfVar6[1];
            afStack_c10[2] = (float)(puVar19[1] >> 10) * pfVar6[6] + pfVar6[2];
            afStack_c10[3] = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar12 = (uint)local_cf8[2];
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            afStack_c00[0] = (float)(uVar12 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            afStack_c00[1] = (float)(uVar12 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            afStack_c00[2] = (float)(uVar12 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            afStack_c00[3] = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            uVar18 = (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2);
            puVar19 = (uint *)((int)pfVar6[0x14] + uVar18 * 8);
            uVar12 = puVar19[1];
            afStack_c00[0] = pfVar6[4] * (float)(*puVar19 & 0x1fffff) + *pfVar6;
            afStack_c00[1] =
                 (float)(*(uint *)((int)pfVar6[0x14] + uVar18 * 8) >> 0x15 | (uVar12 & 0x3ff) << 0xb
                        ) * pfVar6[5] + pfVar6[1];
            afStack_c00[2] = (float)(uVar12 >> 10) * pfVar6[6] + pfVar6[2];
            afStack_c00[3] = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar12 = (uint)local_cf8[3];
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            pbStack_d8c = (byte *)(uVar12 >> 0x16);
            fStack_d88 = (float)(uVar12 >> 0xb & 0x7ff);
            fStack_bf0 = (float)(uVar12 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            fStack_bec = (float)(int)fStack_d88 * pfVar6[0xd] + pfVar6[9];
            fStack_be8 = (float)(int)pbStack_d8c * pfVar6[0xe] + pfVar6[10];
            fStack_be4 = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            uVar18 = (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2);
            puVar19 = (uint *)((int)pfVar6[0x14] + uVar18 * 8);
            uVar12 = puVar19[1];
            pbStack_d8c = (byte *)(uVar12 >> 10);
            fStack_d88 = (float)(*(uint *)((int)pfVar6[0x14] + uVar18 * 8) >> 0x15 |
                                (uVar12 & 0x3ff) << 0xb);
            fStack_bf0 = (float)(*puVar19 & 0x1fffff) * pfVar6[4] + *pfVar6;
            fStack_bec = (float)(int)fStack_d88 * pfVar6[5] + pfVar6[1];
            fStack_be8 = (float)(int)pbStack_d8c * pfVar6[6] + pfVar6[2];
            fStack_be4 = pfVar6[7] * 0.0 + pfVar6[3];
          }
        }
        fVar25 = (float)((int)pfVar6[0x18] << 8 | local_d30 * 2 | local_cf4);
        if (pfVar6[0x1c] == 0.0) {
          iStack_d98 = 0;
        }
        else {
          iStack_d98 = (int)pfVar6[0x1c] + 0x14;
        }
        fVar21 = pfVar6[0x1d];
        if ((*(int *)((int)fVar21 + 0x24) == 0) ||
           (pcVar11 = (char *)(**(code **)**(undefined4 **)((int)fVar21 + 0x24))
                                        (&uStack_cae,fVar21,iStack_d98,fVar25), *pcVar11 != '\0')) {
          puVar19 = (uint *)FUN_00ebfd20(auStack_d84,local_d3c,&fStack_c20,
                                         afStack_c10 + local_cf4 * 4,afStack_c00 + local_cf4 * 4,0,
                                         &local_d90,&local_d80);
          local_d9c = (float)*puVar19;
LAB_00dda835:
LAB_00dda83f:
          fVar21 = 0.0;
          if (local_d9c != 0.0) {
            if (pfVar6[0x25] == 0.0) {
              pfVar6[0x1e] = fVar25;
              pfVar6[0x20] = local_d80;
              pfVar6[0x21] = local_d7c;
              pfVar6[0x22] = local_d78;
              pfVar6[0x23] = local_d74;
              local_d3c[7] = local_d90;
            }
            else {
              afStack_d70[5] = -NAN;
              afStack_d70[4] = local_d90;
              fVar2 = local_d78 * local_d78 + local_d7c * local_d7c + local_d80 * local_d80;
              if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                fVar21 = fVar2 * 0.5;
                fStack_9c4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                    (int)fVar2 + 0x7f800000 >> 0x1f);
                fVar2 = fStack_9c4 * 1.5 - fStack_9c4 * fVar21 * fStack_9c4 * fStack_9c4;
                fVar2 = fVar2 * 1.5 - fVar2 * fVar21 * fVar2 * fVar2;
                fVar21 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar21;
              }
              local_d80 = fVar21 * local_d80;
              local_d7c = fVar21 * local_d7c;
              local_d78 = fVar21 * local_d78;
              local_d74 = fVar21 * local_d74;
              if (0.0 < local_d3c[6] * local_d78 +
                        local_d3c[5] * local_d7c + local_d80 * local_d3c[4]) {
                local_d80 = -local_d80;
                local_d7c = -local_d7c;
                local_d78 = -local_d78;
                local_d74 = -local_d74;
              }
              fStack_564 = pfVar6[0x24];
              pfVar15 = *(float **)((int)fStack_564 + 8);
              afStack_d70[0] =
                   pfVar15[8] * local_d78 + pfVar15[4] * local_d7c + *pfVar15 * local_d80;
              afStack_d70[1] =
                   pfVar15[9] * local_d78 + pfVar15[5] * local_d7c + pfVar15[1] * local_d80;
              afStack_d70[2] =
                   pfVar15[10] * local_d78 + pfVar15[6] * local_d7c + pfVar15[2] * local_d80;
              afStack_d70[3] =
                   local_d78 * pfVar15[0xb] + pfVar15[7] * local_d7c + pfVar15[3] * local_d80;
              uStack_568 = *(undefined4 *)((int)fStack_564 + 8);
              uStack_578 = (**(code **)(*(int *)((int)pfVar6[0x1c] + 0x14) + 0x14))
                                     (fVar25,auStack_210);
              fStack_574 = fVar25;
              (*(code *)**(undefined4 **)pfVar6[0x25])(&uStack_578,&local_d78);
              local_d3c[7] = *(float *)((int)pfVar6[0x25] + 4);
            }
          }
        }
      }
      local_cf4 = local_cf4 + 1;
    } while ((int)local_cf4 < local_a74);
  }
  return;
}

