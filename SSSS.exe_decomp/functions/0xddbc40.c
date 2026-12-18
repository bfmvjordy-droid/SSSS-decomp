// rea decompile_all
// name: FUN_00ddbc40
// address: 0xddbc40
// body: available
// range: 0xddbc40-0xddbfa5 inclusive
// range: 0xddbfb0-0xddcc55 inclusive
// range: 0xddcc60-0xdde532 inclusive
// range: 0xdde53d-0xddf94e inclusive
// range: 0xddf956-0xde0388 inclusive
// range: 0xde038e-0xde0a5d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xddbf99 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xddbfa1 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xddcc49 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xddcc51 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdde526 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdde52e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xddf942 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xddf94a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde037c with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde0384 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00dde20a) */
/* WARNING: Removing unreachable block (ram,0x00ddc968) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ddbc40(undefined4 param_1,undefined4 param_2,undefined4 *param_3,float *param_4)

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
  uint local_d90;
  float local_d8c;
  int iStack_d88;
  int local_d84;
  float local_d80;
  byte *pbStack_d7c;
  float fStack_d78;
  undefined1 auStack_d74 [4];
  float local_d70;
  float local_d6c;
  float local_d68;
  float local_d64;
  float afStack_d60 [13];
  float *local_d2c;
  float fStack_d28;
  float fStack_d24;
  uint local_d20;
  float fStack_d1c;
  float fStack_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float local_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float fStack_cf8;
  float fStack_cf4;
  float fStack_cec;
  byte *local_ce8;
  uint local_ce4;
  float fStack_ce0;
  float fStack_cdc;
  float fStack_cd8;
  float fStack_cd4;
  float local_cc8;
  float fStack_cc4;
  float fStack_cc0;
  float local_cbc;
  float fStack_cb8;
  float fStack_cb4;
  float fStack_cb0;
  float fStack_cac;
  float fStack_ca8;
  float fStack_ca4;
  undefined1 uStack_c9e;
  undefined1 local_c9d;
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
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c54;
  float afStack_c50 [4];
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c34;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c14;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c04;
  float afStack_c00 [4];
  float afStack_bf0 [4];
  float fStack_be0;
  float fStack_bdc;
  float fStack_bd8;
  float fStack_bd4;
  float fStack_bc4;
  float fStack_bc0;
  float fStack_bbc;
  float fStack_bb8;
  float fStack_bb4;
  float fStack_bac;
  float fStack_ba8;
  float fStack_ba4;
  float fStack_ba0;
  float fStack_b9c;
  float fStack_b98;
  float fStack_b94;
  float afStack_b90 [31];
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
  float fStack_aac;
  float fStack_aa8;
  float fStack_aa4;
  float fStack_a94;
  float fStack_a90;
  byte *pbStack_a8c;
  byte *pbStack_a88;
  float fStack_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a64;
  int local_a54;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a34;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a14;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a04;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  byte *pbStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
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
  float fStack_8d4;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b4;
  float fStack_8b0;
  byte *pbStack_8ac;
  byte *pbStack_8a8;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_884;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  float fStack_874;
  float fStack_864;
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
  uint uStack_7e0;
  uint uStack_7dc;
  uint uStack_7d8;
  uint uStack_7d0;
  uint uStack_7cc;
  uint uStack_7c8;
  float fStack_7c0;
  float fStack_7bc;
  float fStack_7b8;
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
  uint uStack_760;
  uint uStack_75c;
  uint uStack_758;
  uint uStack_750;
  uint uStack_74c;
  uint uStack_748;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  uint uStack_730;
  uint uStack_72c;
  uint uStack_728;
  uint uStack_720;
  uint uStack_71c;
  uint uStack_718;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  uint uStack_700;
  uint uStack_6fc;
  uint uStack_6f8;
  uint uStack_6f0;
  uint uStack_6ec;
  uint uStack_6e8;
  uint uStack_6e0;
  uint uStack_6dc;
  uint uStack_6d8;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a0;
  float fStack_698;
  float fStack_694;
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
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  uint uStack_640;
  uint uStack_63c;
  uint uStack_638;
  uint uStack_630;
  uint uStack_62c;
  uint uStack_628;
  float fStack_620;
  float fStack_61c;
  float fStack_618;
  float fStack_610;
  float fStack_60c;
  float fStack_608;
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
  uint uStack_5c0;
  uint uStack_5bc;
  uint uStack_5b8;
  uint uStack_5b0;
  uint uStack_5ac;
  uint uStack_5a8;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  uint uStack_590;
  uint uStack_58c;
  uint uStack_588;
  uint uStack_580;
  uint uStack_57c;
  uint uStack_578;
  uint uStack_570;
  uint uStack_56c;
  uint uStack_568;
  uint uStack_560;
  uint uStack_55c;
  uint uStack_558;
  float fStack_554;
  undefined4 uStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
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
  float fStack_43c;
  float fStack_438;
  float fStack_42c;
  float fStack_428;
  float fStack_420;
  float fStack_418;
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
  float fStack_37c;
  float fStack_378;
  uint uStack_364;
  float fStack_360;
  float fStack_358;
  uint uStack_344;
  float fStack_33c;
  float fStack_338;
  uint uStack_324;
  float fStack_31c;
  float fStack_318;
  uint uStack_308;
  float fStack_2fc;
  float fStack_2f8;
  uint uStack_2e8;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_298;
  float fStack_288;
  float fStack_27c;
  float fStack_268;
  float fStack_254;
  float fStack_248;
  float fStack_234;
  float fStack_22c;
  float fStack_21c;
  undefined1 auStack_210 [524];
  
  local_d70 = 0.0;
  pfVar6 = (float *)*param_3;
  local_d6c = 0.0;
  local_d2c = (float *)(param_3 + 4);
  local_d68 = 0.0;
  local_d64 = 0.0;
  local_d20 = (uint)(*(byte *)((int)param_4[0xc] + 3) >> 1);
  local_cbc = (float)(uint)*(byte *)((int)pfVar6[0x12] + 3 + local_d20 * 4);
  pcVar11 = (char *)((int)pfVar6[0x12] + local_d20 * 4);
  fVar21 = (float)(uint)(byte)pcVar11[2];
  local_d08 = (float)(uint)(byte)pcVar11[1];
  fVar25 = -NAN;
  local_d8c = 0.0;
  if (local_cbc == fVar21) {
    iVar17 = (uint)(fVar21 == local_d08) * 2 + 1;
  }
  else if ((((*pcVar11 == -0x22) && (local_d08 == 2.42425e-43)) && (fVar21 == 3.11088e-43)) &&
          (local_cbc == 2.42425e-43)) {
    iVar17 = 0;
  }
  else {
    iVar17 = 2;
  }
  local_ce4 = 0;
  local_a54 = ((&DAT_0186c534)[iVar17] == 2) + 1;
  if (local_a54 != 0) {
    do {
      local_d80 = local_d2c[7];
      iVar17 = local_d20 * 4;
      local_ce8 = (byte *)(iVar17 + (int)pfVar6[0x12]);
      bVar24 = local_ce8[2];
      if (local_ce8[3] == bVar24) {
        if (bVar24 != local_ce8[1]) goto LAB_00ddbdad;
        fVar25 = (float)(((int)pfVar6[0x18] << 7 | local_d20) * 2);
        if (pfVar6[0x1c] == 0.0) {
          local_d90 = 0;
        }
        else {
          local_d90 = (int)pfVar6[0x1c] + 0x14;
        }
        fVar21 = pfVar6[0x1d];
        local_cc8 = fVar25;
        if ((*(int *)((int)fVar21 + 0x24) == 0) ||
           (pcVar11 = (char *)(**(code **)**(undefined4 **)((int)fVar21 + 0x24))
                                        (&local_c9d,fVar21,local_d90,fVar25), *pcVar11 != '\0')) {
          fVar25 = 0.0;
          uVar5 = *(ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2);
          switch(uVar5 & 0xf) {
          case 0:
          case 1:
            pvVar14 = TlsGetValue(DAT_022a21dc);
            iVar22 = (int)pvVar14 * 0xff0;
            local_d8c = (float)(uint)*(byte *)((int)pfVar6[0x15] + 1 +
                                              (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2);
            puVar27 = &DAT_024724e0 + iVar22;
            if (0xfe < (uint)local_d8c) {
              local_d8c = 3.57331e-43;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar9 = *puVar1 >> 4;
            uVar10 = uVar9 & 3;
            if ((uVar9 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              iVar23 = 0;
              local_d84 = 0;
              if (0 < (int)((int)local_d8c - 1U)) {
                pfVar15 = (float *)(&DAT_024724f8 + iVar22);
                do {
                  uStack_850 = *(uint *)(iVar17 + local_d84 * 8) & 0x1fffff;
                  uStack_344 = *(uint *)(iVar17 + 4 + local_d84 * 8);
                  uStack_848 = uStack_344 >> 10;
                  uStack_84c = *(uint *)(iVar17 + local_d84 * 8) >> 0x15 |
                               (uStack_344 & 0x3ff) << 0xb;
                  pfVar15[-6] = (float)uStack_850 * pfVar6[4] + *pfVar6;
                  pfVar15[-5] = (float)uStack_84c * pfVar6[5] + pfVar6[1];
                  pfVar15[-4] = (float)uStack_848 * pfVar6[6] + pfVar6[2];
                  pfVar15[-3] = pfVar6[7] * 0.0 + pfVar6[3];
                  uStack_560 = *(uint *)(iVar17 + 8 + local_d84 * 8) & 0x1fffff;
                  uStack_324 = *(uint *)(iVar17 + 0xc + local_d84 * 8);
                  uStack_55c = *(uint *)(iVar17 + 8 + local_d84 * 8) >> 0x15 |
                               (uStack_324 & 0x3ff) << 0xb;
                  uStack_558 = uStack_324 >> 10;
                  iVar23 = local_d84 + 2;
                  pfVar15[-2] = (float)uStack_560 * pfVar6[4] + *pfVar6;
                  pfVar15[-1] = (float)uStack_55c * pfVar6[5] + pfVar6[1];
                  *pfVar15 = (float)uStack_558 * pfVar6[6] + pfVar6[2];
                  pfVar15[1] = pfVar6[7] * 0.0 + pfVar6[3];
                  pfVar15 = pfVar15 + 8;
                  local_d84 = iVar23;
                } while (iVar23 < (int)((int)local_d8c - 1U));
              }
              if (iVar23 < (int)local_d8c) {
                pfVar15 = (float *)(puVar27 + iVar23 * 0x10);
                uStack_810 = *(uint *)(iVar17 + iVar23 * 8) & 0x1fffff;
                uStack_808 = *(uint *)(iVar17 + 4 + iVar23 * 8);
                uStack_80c = *(uint *)(iVar17 + iVar23 * 8) >> 0x15 | (uStack_808 & 0x3ff) << 0xb;
                uStack_808 = uStack_808 >> 10;
                *pfVar15 = (float)uStack_810 * pfVar6[4] + *pfVar6;
                pfVar15[1] = (float)uStack_80c * pfVar6[5] + pfVar6[1];
                pfVar15[2] = (float)uStack_808 * pfVar6[6] + pfVar6[2];
                pfVar15[3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar10 == 1) {
              fStack_9f0 = DAT_01ed3cc0;
              fStack_9ec = DAT_01ed3cc4;
              fStack_9e8 = DAT_01ed3cc8;
              fStack_9e4 = DAT_01ed3ccc;
              fStack_880 = *param_4;
              fVar25 = (param_4[4] - *param_4) * DAT_01ed3cc0;
              fStack_87c = param_4[1];
              fStack_878 = param_4[2];
              fVar21 = DAT_01ed3cc4 * (param_4[5] - param_4[1]);
              fStack_874 = param_4[3];
              fVar2 = DAT_01ed3cc8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_864 = DAT_01ed3ccc * (param_4[7] - param_4[3]);
              iVar23 = 0;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar3 = fStack_864 * 0.0 + fStack_874;
                pfVar15 = (float *)(&DAT_024724f8 + iVar22);
                do {
                  uStack_5f8 = *(uint *)(iVar17 + 4 + iVar23 * 4);
                  uStack_600 = uStack_5f8 & 0x7ff;
                  uStack_5fc = uStack_5f8 >> 0xb & 0x7ff;
                  fStack_46c = (float)uStack_5fc;
                  uStack_5f8 = uStack_5f8 >> 0x16;
                  fStack_468 = (float)uStack_5f8;
                  iVar28 = iVar23 - (iVar23 + 1U & 1);
                  iVar23 = iVar23 + 2;
                  pfVar15[-6] = (float)uStack_600 * fVar25 + fStack_880;
                  pfVar15[-5] = fStack_46c * fVar21 + fStack_87c;
                  pfVar15[-4] = fStack_468 * fVar2 + fStack_878;
                  pfVar15[-3] = fVar3;
                  uStack_5d8 = *(uint *)(iVar17 + 4 + iVar28 * 4);
                  uStack_5e0 = uStack_5d8 & 0x7ff;
                  uStack_5dc = uStack_5d8 >> 0xb & 0x7ff;
                  fStack_44c = (float)uStack_5dc;
                  uStack_5d8 = uStack_5d8 >> 0x16;
                  fStack_448 = (float)uStack_5d8;
                  pfVar15[-2] = (float)uStack_5e0 * fVar25 + fStack_880;
                  pfVar15[-1] = fStack_44c * fVar21 + fStack_87c;
                  *pfVar15 = fStack_448 * fVar2 + fStack_878;
                  pfVar15[1] = fVar3;
                  pfVar15 = pfVar15 + 8;
                } while (iVar23 < (int)((int)local_d8c - 1U));
              }
              if (iVar23 < (int)local_d8c) {
                uStack_5b8 = *(uint *)(iVar17 + 4 + iVar23 * 4);
                uStack_5c0 = uStack_5b8 & 0x7ff;
                fStack_5a0 = (float)uStack_5c0;
                uStack_5bc = uStack_5b8 >> 0xb & 0x7ff;
                pfVar15 = (float *)(puVar27 + iVar23 * 0x10);
                fStack_59c = (float)uStack_5bc;
                uStack_5b8 = uStack_5b8 >> 0x16;
                fStack_598 = (float)uStack_5b8;
                *pfVar15 = fVar25 * fStack_5a0 + fStack_880;
                pfVar15[1] = fStack_87c + fStack_59c * fVar21;
                pfVar15[2] = fStack_598 * fVar2 + fStack_878;
                pfVar15[3] = fStack_864 * 0.0 + fStack_874;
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
              fStack_a10 = DAT_01ed3cd0;
              fStack_a0c = DAT_01ed3cd4;
              fStack_a08 = DAT_01ed3cd8;
              fStack_a04 = DAT_01ed3cdc;
              fStack_8a0 = *param_4;
              fVar25 = (param_4[4] - *param_4) * DAT_01ed3cd0;
              fStack_89c = param_4[1];
              fStack_898 = param_4[2];
              fVar21 = DAT_01ed3cd4 * (param_4[5] - param_4[1]);
              fStack_894 = param_4[3];
              fVar2 = DAT_01ed3cd8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_884 = DAT_01ed3cdc * (param_4[7] - param_4[3]);
              uVar12 = 0;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar3 = fStack_884 * 0.0 + fStack_894;
                pfVar15 = (float *)(&DAT_024724f8 + iVar22);
                do {
                  uVar9 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_680 = uVar9 & 0x1f;
                  uStack_67c = uVar9 >> 5 & 0x1f;
                  uStack_678 = (uint)(uVar9 >> 10);
                  fStack_4ac = (float)uStack_67c;
                  uVar18 = uVar12 + 1;
                  fStack_4a8 = (float)uStack_678;
                  uVar12 = uVar12 + 2;
                  pfVar15[-6] = (float)uStack_680 * fVar25 + fStack_8a0;
                  pfVar15[-5] = fStack_4ac * fVar21 + fStack_89c;
                  pfVar15[-4] = fStack_4a8 * fVar2 + fStack_898;
                  pfVar15[-3] = fVar3;
                  uVar9 = *(ushort *)(iVar17 + 6 + ((uVar18 & 0xfffffffc) - (uVar18 & 3)) * 2);
                  uStack_660 = uVar9 & 0x1f;
                  uStack_65c = uVar9 >> 5 & 0x1f;
                  uStack_658 = (uint)(uVar9 >> 10);
                  fStack_48c = (float)uStack_65c;
                  fStack_488 = (float)uStack_658;
                  pfVar15[-2] = (float)uStack_660 * fVar25 + fStack_8a0;
                  pfVar15[-1] = fStack_48c * fVar21 + fStack_89c;
                  *pfVar15 = fStack_488 * fVar2 + fStack_898;
                  pfVar15[1] = fVar3;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d8c - 1U));
              }
              if ((int)uVar12 < (int)local_d8c) {
                uVar9 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_640 = uVar9 & 0x1f;
                fStack_620 = (float)uStack_640;
                uStack_63c = uVar9 >> 5 & 0x1f;
                pfVar15 = (float *)(puVar27 + uVar12 * 0x10);
                uStack_638 = (uint)(uVar9 >> 10);
                fStack_61c = (float)uStack_63c;
                fStack_618 = (float)uStack_638;
                *pfVar15 = fVar25 * fStack_620 + fStack_8a0;
                pfVar15[1] = fStack_89c + fStack_61c * fVar21;
                pfVar15[2] = fStack_618 * fVar2 + fStack_898;
                pfVar15[3] = fStack_884 * 0.0 + fStack_894;
              }
            }
            local_d90 = (uint)local_d8c;
            if ((uVar5 & 0xf) == 0) {
              FUN_00dc2150(puVar27);
              local_d90 = 8;
            }
            uVar12 = 0;
            if (local_d90 != 0) {
              puVar19 = (uint *)(&DAT_024724ec + iVar22);
              do {
                *puVar19 = uVar12 | 0x3f000000;
                uVar12 = uVar12 + 1;
                puVar19 = puVar19 + 4;
              } while ((int)uVar12 < (int)local_d90);
            }
            if ((local_d90 & 3) != 0) {
              puVar16 = (undefined4 *)(puVar27 + local_d90 * 0x10);
              uVar12 = local_d90;
              do {
                *puVar16 = puVar16[-4];
                puVar16[1] = puVar16[-3];
                puVar16[2] = puVar16[-2];
                puVar16[3] = puVar16[-1];
                uVar12 = uVar12 + 1;
                puVar16 = puVar16 + 4;
              } while ((uVar12 & 3) != 0);
            }
            uVar12 = (uint)*(byte *)(local_d20 * 4 + (int)pfVar6[0x12]);
            if ((*(ushort *)((int)pfVar6[0x15] + uVar12 * 2) & 0xc0) == 0) {
              fStack_4e0 = *(float *)((int)pfVar6[0x1c] + 0x18);
            }
            else {
              fStack_4e0 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 + uVar12 * 2) << 0x10);
              fStack_a74 = fStack_4e0;
            }
            uStack_520 = DAT_01b05790;
            uStack_51c = DAT_01b05794;
            fStack_4dc = (fStack_4e0 + 0.001) * (fStack_4e0 + 0.001);
            uStack_518 = DAT_01b05798;
            uStack_514 = DAT_01b0579c;
            uStack_4d8 = 0;
            uStack_510 = DAT_01b057a0;
            uStack_4d4 = 0;
            uStack_4f0 = 0;
            uStack_50c = DAT_01b057a4;
            uStack_4ec = 0;
            uStack_4e8 = 0;
            uStack_508 = DAT_01b057a8;
            uStack_4e4 = 0;
            uStack_504 = DAT_01b057ac;
            uStack_500 = DAT_01b057b0;
            uStack_4fc = DAT_01b057b4;
            uStack_4f8 = DAT_01b057b8;
            fStack_540 = *local_d2c;
            afStack_d60[4] = local_d2c[7];
            uStack_4f4 = DAT_01b057bc;
            fStack_53c = local_d2c[1];
            fStack_538 = local_d2c[2];
            fStack_534 = local_d2c[3];
            fStack_530 = local_d2c[4];
            fStack_52c = local_d2c[5];
            fStack_528 = local_d2c[6];
            fStack_524 = local_d2c[7];
            uVar12 = FUN_00e93a40(puVar27,local_d90,&fStack_540,afStack_d60);
            local_d80 = afStack_d60[4];
            local_d8c = (float)(uVar12 & 0xff);
            local_d70 = afStack_d60[0];
            local_d6c = afStack_d60[1];
            local_d68 = afStack_d60[2];
            local_d64 = afStack_d60[3];
            fVar25 = local_cc8;
            goto LAB_00de07a5;
          case 2:
            local_d8c = (float)(uint)(uVar5 >> 8 != 0);
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar9 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              local_d90 = 0;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar25 = pfVar6[3];
                fStack_d24 = pfVar6[7] * 0.0 + fVar25;
                fVar21 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                pfVar15 = afStack_b90 + 2;
                do {
                  uStack_7b0 = *(uint *)(iVar17 + local_d90 * 8) & 0x1fffff;
                  uStack_3e4 = *(uint *)(iVar17 + 4 + local_d90 * 8);
                  uStack_7a8 = uStack_3e4 >> 10;
                  uStack_7ac = *(uint *)(iVar17 + local_d90 * 8) >> 0x15 |
                               (uStack_3e4 & 0x3ff) << 0xb;
                  fVar4 = (float)uStack_7ac;
                  fVar8 = (float)uStack_7a8;
                  uStack_5f0 = *(uint *)(iVar17 + 8 + local_d90 * 8) & 0x1fffff;
                  uVar12 = *(uint *)(iVar17 + 8 + local_d90 * 8);
                  uVar18 = *(uint *)(iVar17 + 0xc + local_d90 * 8);
                  uStack_3c4 = uVar18;
                  pfVar15[-2] = (float)uStack_7b0 * pfVar6[4] + fVar21;
                  uStack_5ec = uVar12 >> 0x15 | (uVar18 & 0x3ff) << 0xb;
                  uStack_5e8 = uStack_3c4 >> 10;
                  pfVar15[-1] = fVar4 * pfVar6[5] + fVar2;
                  local_d90 = local_d90 + 2;
                  *pfVar15 = fVar8 * pfVar6[6] + fVar3;
                  pfVar15[1] = pfVar6[7] * 0.0 + fVar25;
                  fVar4 = (float)(int)uStack_5ec;
                  fVar8 = (float)(int)uStack_5e8;
                  pfVar15[2] = (float)(int)uStack_5f0 * pfVar6[4] + fVar21;
                  pfVar15[3] = fVar4 * pfVar6[5] + fVar2;
                  pfVar15[4] = fVar8 * pfVar6[6] + fVar3;
                  pfVar15[5] = fStack_d24;
                  pfVar15 = pfVar15 + 8;
                } while ((int)local_d90 < (int)((int)local_d8c - 1U));
              }
              if ((int)local_d90 < (int)local_d8c) {
                uStack_790 = *(uint *)(iVar17 + local_d90 * 8) & 0x1fffff;
                uStack_788 = *(uint *)(iVar17 + 4 + local_d90 * 8);
                uStack_78c = *(uint *)(iVar17 + local_d90 * 8) >> 0x15 | (uStack_788 & 0x3ff) << 0xb
                ;
                uStack_788 = uStack_788 >> 10;
                afStack_b90[local_d90 * 4] = (float)uStack_790 * pfVar6[4] + *pfVar6;
                afStack_b90[local_d90 * 4 + 1] = (float)uStack_78c * pfVar6[5] + pfVar6[1];
                afStack_b90[local_d90 * 4 + 2] = (float)uStack_788 * pfVar6[6] + pfVar6[2];
                afStack_b90[local_d90 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_af0 = DAT_01ed3cc0;
              fStack_aec = DAT_01ed3cc4;
              fStack_950 = *param_4;
              fStack_ae8 = DAT_01ed3cc8;
              fStack_94c = param_4[1];
              fVar25 = param_4[2];
              fVar21 = DAT_01ed3cc0 * (param_4[4] - *param_4);
              fStack_944 = param_4[3];
              fVar2 = DAT_01ed3cc4 * (param_4[5] - param_4[1]);
              fVar3 = DAT_01ed3cc8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_934 = (param_4[7] - param_4[3]) * DAT_01ed3ccc;
              iVar22 = 0;
              fStack_ae4 = DAT_01ed3ccc;
              fStack_948 = fVar25;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar4 = fStack_934 * 0.0 + fStack_944;
                pfVar15 = afStack_b90 + 2;
                do {
                  uStack_7e8 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                  uStack_7f0 = uStack_7e8 & 0x7ff;
                  uStack_7ec = uStack_7e8 >> 0xb & 0x7ff;
                  fStack_39c = (float)uStack_7ec;
                  uStack_7e8 = uStack_7e8 >> 0x16;
                  fStack_398 = (float)uStack_7e8;
                  uVar12 = *(uint *)(iVar17 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
                  uStack_5b0 = uVar12 & 0x7ff;
                  pfVar15[-2] = (float)uStack_7f0 * fVar21 + fStack_950;
                  uStack_5ac = uVar12 >> 0xb & 0x7ff;
                  uStack_5a8 = uVar12 >> 0x16;
                  iVar22 = iVar22 + 2;
                  pfVar15[-1] = fStack_39c * fVar2 + fStack_94c;
                  *pfVar15 = fStack_398 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_47c = (float)(int)uStack_5ac;
                  fStack_478 = (float)(int)uStack_5a8;
                  pfVar15[2] = (float)(int)uStack_5b0 * fVar21 + fStack_950;
                  pfVar15[3] = fStack_47c * fVar2 + fStack_94c;
                  pfVar15[4] = fStack_478 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while (iVar22 < (int)((int)local_d8c - 1U));
              }
              if (iVar22 < (int)local_d8c) {
                uStack_7c8 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                uStack_7d0 = uStack_7c8 & 0x7ff;
                fStack_690 = (float)uStack_7d0;
                uStack_7cc = uStack_7c8 >> 0xb & 0x7ff;
                fStack_68c = (float)uStack_7cc;
                uStack_7c8 = uStack_7c8 >> 0x16;
                fStack_688 = (float)uStack_7c8;
                afStack_b90[iVar22 * 4] = fStack_690 * fVar21 + fStack_950;
                afStack_b90[iVar22 * 4 + 1] = fStack_68c * fVar2 + fStack_94c;
                afStack_b90[iVar22 * 4 + 2] = fVar3 * fStack_688 + fVar25;
                afStack_b90[iVar22 * 4 + 3] = fStack_934 * 0.0 + fStack_944;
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
              fStack_b10 = DAT_01ed3cd0;
              fStack_b0c = DAT_01ed3cd4;
              fStack_b08 = DAT_01ed3cd8;
              fStack_990 = *param_4;
              fStack_b04 = DAT_01ed3cdc;
              fStack_98c = param_4[1];
              fVar21 = DAT_01ed3cd0 * (param_4[4] - *param_4);
              fVar25 = param_4[2];
              fStack_984 = param_4[3];
              fVar2 = DAT_01ed3cd4 * (param_4[5] - param_4[1]);
              fVar3 = DAT_01ed3cd8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_974 = (param_4[7] - param_4[3]) * DAT_01ed3cdc;
              uVar12 = 0;
              fStack_988 = fVar25;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar4 = fStack_974 * 0.0 + fStack_984;
                pfVar15 = afStack_b90 + 2;
                do {
                  uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_580 = uVar5 & 0x1f;
                  uStack_57c = uVar5 >> 5 & 0x1f;
                  uStack_578 = (uint)(uVar5 >> 10);
                  fStack_42c = (float)uStack_57c;
                  fStack_428 = (float)uStack_578;
                  uVar5 = *(ushort *)
                           (iVar17 + 6 + ((uVar12 + 1 & 0xfffffffc) - (uVar12 + 1 & 3)) * 2);
                  uStack_830 = uVar5 & 0x1f;
                  pfVar15[-2] = (float)uStack_580 * fVar21 + fStack_990;
                  uStack_82c = uVar5 >> 5 & 0x1f;
                  uStack_828 = (uint)(uVar5 >> 10);
                  uVar12 = uVar12 + 2;
                  pfVar15[-1] = fStack_42c * fVar2 + fStack_98c;
                  *pfVar15 = fStack_428 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_49c = (float)(int)uStack_82c;
                  fStack_498 = (float)(int)uStack_828;
                  pfVar15[2] = (float)(int)uStack_830 * fVar21 + fStack_990;
                  pfVar15[3] = fStack_49c * fVar2 + fStack_98c;
                  pfVar15[4] = fStack_498 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d8c - 1U));
              }
              if ((int)uVar12 < (int)local_d8c) {
                uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_820 = uVar5 & 0x1f;
                fStack_6b0 = (float)uStack_820;
                uStack_81c = uVar5 >> 5 & 0x1f;
                uStack_818 = (uint)(uVar5 >> 10);
                fStack_6ac = (float)uStack_81c;
                fStack_6a8 = (float)uStack_818;
                afStack_b90[uVar12 * 4] = fStack_6b0 * fVar21 + fStack_990;
                afStack_b90[uVar12 * 4 + 1] = fStack_6ac * fVar2 + fStack_98c;
                afStack_b90[uVar12 * 4 + 2] = fVar3 * fStack_6a8 + fVar25;
                afStack_b90[uVar12 * 4 + 3] = fStack_974 * 0.0 + fStack_984;
              }
            }
            fVar21 = 0.0;
            afStack_b90[3] =
                 (float)((int)*(short *)((int)pfVar6[0x15] + 4 +
                                        (uint)*(byte *)(local_d20 * 4 + (int)pfVar6[0x12]) * 2) <<
                        0x10);
            fStack_8d0 = local_d2c[4];
            fStack_8cc = local_d2c[5];
            fStack_670 = *local_d2c - afStack_b90[0];
            fStack_8c8 = local_d2c[6];
            fStack_8c4 = local_d2c[7];
            fStack_66c = local_d2c[1] - afStack_b90[1];
            fStack_668 = local_d2c[2] - afStack_b90[2];
            fStack_c9c = -(fStack_8d0 * fStack_670 + fStack_8cc * fStack_66c +
                          fStack_8c8 * fStack_668);
            fVar2 = fStack_8c8 * fStack_8c8 + fStack_8cc * fStack_8cc + fStack_8d0 * fStack_8d0;
            fStack_99c = afStack_b90[3] * afStack_b90[3];
            if (fVar2 == 0.0) {
              if (0.0 <= fStack_c9c) {
                fVar25 = 3.40282e+38;
              }
              else {
                fVar25 = -3.40282e+38;
              }
            }
            else {
              fStack_d18 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                  0x7f000000U - (int)fVar2);
              fStack_d18 = (2.0 - fStack_d18 * fVar2) * fStack_d18;
              fStack_d18 = (2.0 - fStack_d18 * fVar2) * fStack_d18;
              fVar25 = (2.0 - fStack_d18 * fVar2) * fStack_d18 * fStack_c9c;
            }
            fVar4 = fVar25 * fStack_8d0 + fStack_670;
            fVar3 = fStack_8cc * fVar25 + fStack_66c;
            fVar25 = fVar25 * fStack_8c8 + fStack_668;
            fVar3 = -fVar2 * ((fVar4 * fVar4 + fVar3 * fVar3 + fVar25 * fVar25) - fStack_99c);
            fVar25 = local_cc8;
            if (0.0 <= fVar3) {
              fVar4 = fVar21;
              if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
                fVar4 = SQRT(fVar3);
              }
              fStack_d24 = 0.0;
              fVar4 = fStack_c9c + -fVar4;
              fVar3 = local_d80 * fVar2;
              if (((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) && 0.0 <= fVar4)
              {
                fStack_a14 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                    0x7f000000U - (int)fVar2);
                fVar3 = (2.0 - fStack_a14 * fVar2) * fStack_a14;
                fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
                local_d80 = fVar3 * (2.0 - fVar3 * fVar2) * fVar4;
                local_d70 = (local_d2c[4] * local_d80 + *local_d2c) - afStack_b90[0];
                local_d6c = (local_d2c[5] * local_d80 + local_d2c[1]) - afStack_b90[1];
                local_d68 = (local_d2c[6] * local_d80 + local_d2c[2]) - afStack_b90[2];
                fVar2 = local_d68 * local_d68 + local_d6c * local_d6c + local_d70 * local_d70;
                if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                  fVar21 = fVar2 * 0.5;
                  fStack_9d8 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                      (int)fVar2 + 0x7f800000 >> 0x1f);
                  fVar2 = fStack_9d8 * 1.5 - fStack_9d8 * fVar21 * fStack_9d8 * fStack_9d8;
                  fVar2 = fVar2 * 1.5 - fVar2 * fVar21 * fVar2 * fVar2;
                  fVar21 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar21;
                }
                local_d70 = fVar21 * local_d70;
                local_d6c = local_d6c * fVar21;
                local_d68 = local_d68 * fVar21;
                local_d64 = fVar21 * ((local_d2c[7] * local_d80 + local_d2c[3]) - afStack_b90[3]);
                local_d8c = 1.4013e-45;
                fStack_c70 = local_d70;
                fStack_c6c = local_d6c;
                fStack_c68 = local_d68;
                fStack_c64 = local_d64;
              }
              else {
                local_d8c = 0.0;
              }
            }
            else {
              local_d8c = 0.0;
            }
            break;
          case 3:
            local_d8c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d8c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar9 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              local_d90 = 0;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar25 = pfVar6[3];
                fStack_d24 = pfVar6[7] * 0.0 + fVar25;
                fVar21 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                pfVar15 = afStack_d60 + 2;
                do {
                  uStack_630 = *(uint *)(iVar17 + local_d90 * 8) & 0x1fffff;
                  uStack_628 = *(uint *)(iVar17 + 4 + local_d90 * 8);
                  uStack_62c = *(uint *)(iVar17 + local_d90 * 8) >> 0x15 |
                               (uStack_628 & 0x3ff) << 0xb;
                  uStack_628 = uStack_628 >> 10;
                  fVar4 = (float)uStack_62c;
                  fVar8 = (float)uStack_628;
                  uStack_6f0 = *(uint *)(iVar17 + 8 + local_d90 * 8) & 0x1fffff;
                  uVar12 = *(uint *)(iVar17 + 8 + local_d90 * 8);
                  uVar18 = *(uint *)(iVar17 + 0xc + local_d90 * 8);
                  uStack_3a4 = uVar18;
                  pfVar15[-2] = (float)uStack_630 * pfVar6[4] + fVar21;
                  uStack_6ec = uVar12 >> 0x15 | (uVar18 & 0x3ff) << 0xb;
                  uStack_6e8 = uStack_3a4 >> 10;
                  pfVar15[-1] = fVar4 * pfVar6[5] + fVar2;
                  local_d90 = local_d90 + 2;
                  *pfVar15 = fVar8 * pfVar6[6] + fVar3;
                  pfVar15[1] = pfVar6[7] * 0.0 + fVar25;
                  fVar4 = (float)(int)uStack_6ec;
                  fStack_298 = (float)(int)uStack_6e8;
                  pfVar15[2] = pfVar6[4] * (float)(int)uStack_6f0 + fVar21;
                  pfVar15[3] = fVar4 * pfVar6[5] + fVar2;
                  pfVar15[4] = fStack_298 * pfVar6[6] + fVar3;
                  pfVar15[5] = fStack_d24;
                  pfVar15 = pfVar15 + 8;
                } while ((int)local_d90 < (int)((int)local_d8c - 1U));
              }
              if ((int)local_d90 < (int)local_d8c) {
                uStack_590 = *(uint *)(iVar17 + local_d90 * 8) & 0x1fffff;
                uStack_588 = *(uint *)(iVar17 + 4 + local_d90 * 8);
                uStack_58c = *(uint *)(iVar17 + local_d90 * 8) >> 0x15 | (uStack_588 & 0x3ff) << 0xb
                ;
                uStack_588 = uStack_588 >> 10;
                afStack_d60[local_d90 * 4] = (float)uStack_590 * pfVar6[4] + *pfVar6;
                afStack_d60[local_d90 * 4 + 1] = (float)uStack_58c * pfVar6[5] + pfVar6[1];
                afStack_d60[local_d90 * 4 + 2] = (float)uStack_588 * pfVar6[6] + pfVar6[2];
                afStack_d60[local_d90 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_ab0 = DAT_01ed3cc0;
              fStack_aac = DAT_01ed3cc4;
              fStack_aa8 = DAT_01ed3cc8;
              fStack_96c = param_4[1];
              fStack_970 = *param_4;
              fVar21 = (param_4[4] - *param_4) * DAT_01ed3cc0;
              fVar25 = param_4[2];
              fStack_964 = param_4[3];
              fVar2 = DAT_01ed3cc4 * (param_4[5] - param_4[1]);
              fVar3 = DAT_01ed3cc8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              iVar22 = 0;
              fStack_954 = DAT_01ed3ccc * (param_4[7] - param_4[3]);
              fStack_aa4 = DAT_01ed3ccc;
              fStack_968 = fVar25;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar4 = fStack_954 * 0.0 + fStack_964;
                pfVar15 = afStack_d60 + 2;
                do {
                  uStack_728 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                  uStack_730 = uStack_728 & 0x7ff;
                  uStack_72c = uStack_728 >> 0xb & 0x7ff;
                  fStack_37c = (float)uStack_72c;
                  uStack_728 = uStack_728 >> 0x16;
                  fStack_378 = (float)uStack_728;
                  uVar12 = *(uint *)(iVar17 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
                  uStack_5d0 = uVar12 & 0x7ff;
                  pfVar15[-2] = (float)uStack_730 * fVar21 + fStack_970;
                  uStack_5cc = uVar12 >> 0xb & 0x7ff;
                  uStack_5c8 = uVar12 >> 0x16;
                  iVar22 = iVar22 + 2;
                  pfVar15[-1] = fStack_37c * fVar2 + fStack_96c;
                  *pfVar15 = fStack_378 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_43c = (float)(int)uStack_5cc;
                  fStack_438 = (float)(int)uStack_5c8;
                  pfVar15[2] = (float)(int)uStack_5d0 * fVar21 + fStack_970;
                  pfVar15[3] = fStack_43c * fVar2 + fStack_96c;
                  pfVar15[4] = fStack_438 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while (iVar22 < (int)((int)local_d8c - 1U));
              }
              if (iVar22 < (int)local_d8c) {
                uStack_858 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                uStack_860 = uStack_858 & 0x7ff;
                fStack_710 = (float)uStack_860;
                uStack_85c = uStack_858 >> 0xb & 0x7ff;
                fStack_70c = (float)uStack_85c;
                uStack_858 = uStack_858 >> 0x16;
                fStack_708 = (float)uStack_858;
                afStack_d60[iVar22 * 4] = fVar21 * fStack_710 + fStack_970;
                afStack_d60[iVar22 * 4 + 1] = fStack_70c * fVar2 + fStack_96c;
                afStack_d60[iVar22 * 4 + 2] = fVar3 * fStack_708 + fVar25;
                afStack_d60[iVar22 * 4 + 3] = fStack_954 * 0.0 + fStack_964;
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
              fStack_ad0 = DAT_01ed3cd0;
              fStack_acc = DAT_01ed3cd4;
              fStack_ac8 = DAT_01ed3cd8;
              fStack_910 = *param_4;
              fStack_ac4 = DAT_01ed3cdc;
              fStack_90c = param_4[1];
              fVar21 = DAT_01ed3cd0 * (param_4[4] - *param_4);
              fVar25 = param_4[2];
              fStack_904 = param_4[3];
              fVar2 = DAT_01ed3cd4 * (param_4[5] - param_4[1]);
              fVar3 = DAT_01ed3cd8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_8f4 = (param_4[7] - param_4[3]) * DAT_01ed3cdc;
              uVar12 = 0;
              fStack_908 = fVar25;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar4 = fStack_8f4 * 0.0 + fStack_904;
                pfVar15 = afStack_d60 + 2;
                do {
                  uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_770 = uVar5 & 0x1f;
                  uStack_76c = uVar5 >> 5 & 0x1f;
                  uStack_768 = (uint)(uVar5 >> 10);
                  fStack_31c = (float)uStack_76c;
                  fStack_318 = (float)uStack_768;
                  uVar5 = *(ushort *)
                           (iVar17 + 6 + ((uVar12 + 1 & 0xfffffffc) - (uVar12 + 1 & 3)) * 2);
                  uStack_570 = uVar5 & 0x1f;
                  pfVar15[-2] = (float)uStack_770 * fVar21 + fStack_910;
                  uStack_56c = uVar5 >> 5 & 0x1f;
                  uStack_568 = (uint)(uVar5 >> 10);
                  uVar12 = uVar12 + 2;
                  pfVar15[-1] = fStack_31c * fVar2 + fStack_90c;
                  *pfVar15 = fStack_318 * fVar3 + fVar25;
                  pfVar15[1] = fVar4;
                  fStack_45c = (float)(int)uStack_56c;
                  fStack_458 = (float)(int)uStack_568;
                  pfVar15[2] = (float)(int)uStack_570 * fVar21 + fStack_910;
                  pfVar15[3] = fStack_45c * fVar2 + fStack_90c;
                  pfVar15[4] = fStack_458 * fVar3 + fVar25;
                  pfVar15[5] = fVar4;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d8c - 1U));
              }
              if ((int)uVar12 < (int)local_d8c) {
                uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_750 = uVar5 & 0x1f;
                fStack_650 = (float)uStack_750;
                uStack_74c = uVar5 >> 5 & 0x1f;
                uStack_748 = (uint)(uVar5 >> 10);
                fStack_64c = (float)uStack_74c;
                fStack_648 = (float)uStack_748;
                afStack_d60[uVar12 * 4] = fStack_650 * fVar21 + fStack_910;
                afStack_d60[uVar12 * 4 + 1] = fStack_64c * fVar2 + fStack_90c;
                afStack_d60[uVar12 * 4 + 2] = fVar3 * fStack_648 + fVar25;
                afStack_d60[uVar12 * 4 + 3] = fStack_8f4 * 0.0 + fStack_904;
              }
            }
            fVar21 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 +
                                            (uint)*(byte *)(local_d20 * 4 + (int)pfVar6[0x12]) * 2)
                            << 0x10);
            pfVar15 = local_d2c;
            pfVar26 = afStack_c50;
            for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
              *pfVar26 = *pfVar15;
              pfVar15 = pfVar15 + 1;
              pfVar26 = pfVar26 + 1;
            }
            if (fStack_c3c == 0.0) {
              bVar24 = 2;
            }
            else {
              bVar24 = 0;
            }
            if (fStack_c38 == 0.0) {
              bVar20 = 4;
            }
            else {
              bVar20 = 0;
            }
            fVar25 = local_cc8;
            if ((byte)(bVar20 | bVar24 | fStack_c40 == 0.0) == 7) {
              local_d8c = 0.0;
            }
            else {
              fStack_d78 = local_d80;
              fStack_c20 = afStack_d60[4] - afStack_d60[0];
              fStack_c1c = afStack_d60[5] - afStack_d60[1];
              fStack_d24 = afStack_d60[6] - afStack_d60[2];
              fStack_c14 = afStack_d60[7] - afStack_d60[3];
              fStack_a34 = fVar21 * fVar21;
              fStack_6d0 = afStack_d60[0] - afStack_d60[4];
              fStack_6cc = afStack_d60[1] - afStack_d60[5];
              fStack_6c8 = afStack_d60[2] - afStack_d60[6];
              fStack_8b0 = afStack_d60[0] - afStack_c50[0];
              pbStack_8ac = (byte *)(afStack_d60[1] - afStack_c50[1]);
              pbStack_8a8 = (byte *)(afStack_d60[2] - afStack_c50[2]);
              afStack_b90[0x1e] =
                   fStack_6c8 * fStack_6c8 + fStack_6cc * fStack_6cc + fStack_6d0 * fStack_6d0;
              fStack_9ac = (float)((int)((int)afStack_b90[0x1e] + 0x7f800000U ^
                                        (uint)afStack_b90[0x1e]) >> 0x1f &
                                  0x7f000000U - (int)afStack_b90[0x1e]);
              fVar2 = (2.0 - fStack_9ac * afStack_b90[0x1e]) * fStack_9ac;
              fVar2 = (2.0 - fVar2 * afStack_b90[0x1e]) * fVar2;
              fVar2 = (fStack_8b0 * fStack_6d0 + fStack_6cc * (float)pbStack_8ac +
                      (float)pbStack_8a8 * fStack_6c8) * (2.0 - fVar2 * afStack_b90[0x1e]) * fVar2;
              afStack_b90[10] = DAT_01b055f0;
              if (fVar2 < DAT_01b055f0) {
                afStack_b90[10] = fVar2;
              }
              fStack_9b0 = DAT_01b055e0;
              fStack_b94 = afStack_b90[10];
              if (afStack_b90[10] < DAT_01b055e0) {
                fStack_b94 = DAT_01b055e0;
              }
              fVar4 = fStack_8b0 - fStack_6d0 * fStack_b94;
              fVar3 = (float)pbStack_8ac - fStack_b94 * fStack_6cc;
              fVar2 = (float)pbStack_8a8 - fStack_b94 * fStack_6c8;
              fStack_c18 = fStack_d24;
              if (fStack_a34 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
                fVar2 = fStack_c40 * fStack_c20 + fStack_c3c * fStack_c1c + fStack_c38 * fStack_d24;
                fStack_bac = (float)pbStack_8a8 * fStack_d24 +
                             (float)pbStack_8ac * fStack_c1c + fStack_c20 * fStack_8b0;
                fStack_cb4 = fStack_c38 * fStack_c38 +
                             fStack_c3c * fStack_c3c + fStack_c40 * fStack_c40;
                local_ce8 = (byte *)(fStack_c20 * fStack_c20 + fStack_c1c * fStack_c1c +
                                    fStack_d24 * fStack_d24);
                fStack_9d4 = ((float)pbStack_8a8 * fStack_c38 +
                             (float)pbStack_8ac * fStack_c3c + fStack_c40 * fStack_8b0) *
                             (float)local_ce8 - fStack_bac * fVar2;
                fStack_bc4 = fStack_cb4 * (float)local_ce8 - fVar2 * fVar2;
                if (fStack_bc4 <=
                    DAT_01b057f0 * _DAT_01b05660 * (fVar2 * fVar2 + fStack_cb4 * (float)local_ce8))
                {
                  iVar17 = 0;
                }
                else {
                  iVar17 = 0xf;
                }
                fStack_d14 = (float)((int)((int)fStack_bc4 + 0x7f800000U ^ (uint)fStack_bc4) >> 0x1f
                                    & 0x7f000000U - (int)fStack_bc4);
                fStack_d14 = (2.0 - fStack_bc4 * fStack_d14) * fStack_d14;
                fStack_d14 = (2.0 - fStack_d14 * fStack_bc4) * fStack_d14;
                fStack_ba8 = (2.0 - fStack_d14 * fStack_bc4) * fStack_d14 * fStack_9d4;
                if (iVar17 == 0) {
                  fStack_ba8 = DAT_01b055f0;
                }
                fStack_9dc = fStack_ba8 * fVar2 - fStack_bac;
                fStack_cc4 = (float)((int)((uint)(local_ce8 + 0x7f800000) ^ (uint)local_ce8) >> 0x1f
                                    & 0x7f000000U - (int)local_ce8);
                fStack_cc4 = (2.0 - fStack_cc4 * (float)local_ce8) * fStack_cc4;
                fVar2 = (2.0 - fStack_cc4 * (float)local_ce8) * fStack_cc4;
                fVar2 = fVar2 * (2.0 - fVar2 * (float)local_ce8) * fStack_9dc;
                fStack_21c = fStack_c3c * fStack_ba8 + afStack_c50[1];
                fStack_610 = fStack_c20 * fVar2 + afStack_d60[0];
                fStack_60c = fStack_c1c * fVar2 + afStack_d60[1];
                fStack_608 = fStack_d24 * fVar2 + afStack_d60[2];
                fVar3 = (fStack_c40 * fStack_ba8 + afStack_c50[0]) - fStack_610;
                fVar2 = (fStack_c38 * fStack_ba8 + afStack_c50[2]) - fStack_608;
                afStack_b90[0x1a] =
                     fVar2 * fVar2 +
                     fVar3 * fVar3 + (fStack_21c - fStack_60c) * (fStack_21c - fStack_60c);
                fStack_a90 = fStack_8b0;
                pbStack_a8c = pbStack_8ac;
                pbStack_a88 = pbStack_8a8;
                fStack_9f4 = fStack_cb4;
                if (afStack_b90[0x1a] <= fStack_a34) {
                  if ((float)local_ce8 <= DAT_01b057f0) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = 0xf;
                  }
                  fVar2 = (float)local_ce8 * 0.5;
                  fStack_9cc = (float)(0x5f375a86U - ((int)local_ce8 >> 1) &
                                      (int)(local_ce8 + 0x7f800000) >> 0x1f);
                  fVar3 = fStack_9cc * 1.5 - fStack_9cc * fVar2 * fStack_9cc * fStack_9cc;
                  fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
                  fVar2 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
                  fStack_ce0 = fStack_c20 * fVar2;
                  fStack_cdc = fStack_c1c * fVar2;
                  fStack_cd8 = fStack_d24 * fVar2;
                  fVar2 = (float)local_ce8 * fVar2;
                  if (uVar12 == 0) {
                    fVar2 = 0.0;
                  }
                  fVar3 = 0.0;
                  if ((uVar12 & 1) == 0) {
                    fStack_ce0 = 0.0;
                  }
                  if ((uVar12 & 2) == 0) {
                    fStack_cdc = 0.0;
                  }
                  if ((uVar12 & 4) == 0) {
                    fStack_cd8 = 0.0;
                  }
                  fVar4 = -(fStack_cd8 * fStack_c38 +
                           fStack_cdc * fStack_c3c + fStack_c40 * fStack_ce0);
                  fVar8 = fVar4 * fStack_ce0 + fStack_c40;
                  fStack_2dc = fStack_cdc * fVar4 + fStack_c3c;
                  fStack_2d8 = fStack_cd8 * fVar4 + fStack_c38;
                  pbStack_d7c = (byte *)(fStack_2d8 * fStack_2d8 +
                                        fStack_2dc * fStack_2dc + fVar8 * fVar8);
                  if ((float)pbStack_d7c == 0.0) {
                    iVar17 = 0xf;
                  }
                  else {
                    iVar17 = 0;
                  }
                  afStack_b90[0x1c] = fStack_a34 - afStack_b90[0x1a];
                  fStack_cb8 = (float)((int)((uint)(pbStack_d7c + 0x7f800000) ^ (uint)pbStack_d7c)
                                       >> 0x1f & 0x7f000000U - (int)pbStack_d7c);
                  fStack_cb8 = (2.0 - fStack_cb8 * (float)pbStack_d7c) * fStack_cb8;
                  fVar4 = (2.0 - fStack_cb8 * (float)pbStack_d7c) * fStack_cb8;
                  fVar4 = fVar4 * (2.0 - fVar4 * (float)pbStack_d7c) * afStack_b90[0x1c];
                  fStack_cec = fVar3;
                  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                    fStack_cec = SQRT(fVar4);
                  }
                  if (iVar17 == 0) {
                    fStack_cec = fStack_ba8 - fStack_cec;
                  }
                  else {
                    fStack_cec = DAT_01b055d0;
                  }
                  fStack_cd4 = fStack_c14;
                  pbStack_9c4 = local_ce8;
                  if (fStack_cec < local_d80) {
                    fStack_ba0 = fStack_cd8 * afStack_d60[2] +
                                 fStack_cdc * afStack_d60[1] + afStack_d60[0] * fStack_ce0;
                    afStack_b90[0xc] = fStack_c40 * fStack_cec + afStack_c50[0];
                    afStack_b90[0xd] = fStack_c3c * fStack_cec + afStack_c50[1];
                    afStack_b90[0xe] = fStack_c38 * fStack_cec + afStack_c50[2];
                    afStack_b90[0xf] = fStack_c34 * fStack_cec + afStack_c50[3];
                    fStack_9d0 = (afStack_b90[0xe] * fStack_cd8 +
                                 afStack_b90[0xd] * fStack_cdc + afStack_b90[0xc] * fStack_ce0) -
                                 fStack_ba0;
                    if (((!NAN(fStack_cec) && 0.0 < fStack_cec != (fStack_cec == 0.0)) &&
                        (0.0 < fStack_9d0)) && (fStack_9d0 < fVar2)) {
                      fStack_9b4 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                          0x7f000000U - (int)fVar2);
                      fVar21 = (2.0 - fStack_9b4 * fVar2) * fStack_9b4;
                      fVar21 = (2.0 - fVar21 * fVar2) * fVar21;
                      fVar21 = fVar21 * (2.0 - fVar21 * fVar2) * fStack_9d0;
                      local_d70 = afStack_b90[0xc] - (fVar21 * fStack_c20 + afStack_d60[0]);
                      local_d6c = afStack_b90[0xd] - (fStack_c1c * fVar21 + afStack_d60[1]);
                      local_d68 = afStack_b90[0xe] - (fStack_d24 * fVar21 + afStack_d60[2]);
                      fVar4 = local_d68 * local_d68 + local_d6c * local_d6c + local_d70 * local_d70;
                      if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                        fVar3 = fVar4 * 0.5;
                        fStack_9a8 = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                            (int)fVar4 + 0x7f800000 >> 0x1f);
                        fVar4 = fStack_9a8 * 1.5 - fStack_9a8 * fVar3 * fStack_9a8 * fStack_9a8;
                        fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
                        fVar3 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar3;
                      }
                      local_d70 = fVar3 * local_d70;
                      local_d6c = local_d6c * fVar3;
                      local_d68 = local_d68 * fVar3;
                      local_d8c = 2.8026e-45;
                      local_d64 = (afStack_b90[0xf] - (fStack_c14 * fVar21 + afStack_d60[3])) *
                                  fVar3;
                      local_d80 = fStack_cec;
                      fStack_d78 = fVar2;
                      fStack_bc0 = local_d70;
                      fStack_bbc = local_d6c;
                      fStack_bb8 = local_d68;
                      fStack_bb4 = local_d64;
                      break;
                    }
                    fStack_9bc = (fStack_cd8 * afStack_c50[2] +
                                 fStack_cdc * afStack_c50[1] + afStack_c50[0] * fStack_ce0) -
                                 fStack_ba0;
                    afStack_b90[0x1b] =
                         (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                0x7f000000U - (int)fVar2);
                    fVar4 = (2.0 - afStack_b90[0x1b] * fVar2) * afStack_b90[0x1b];
                    fVar4 = (2.0 - fVar4 * fVar2) * fVar4;
                    fVar4 = fVar4 * (2.0 - fVar4 * fVar2) * fStack_9bc;
                    fStack_420 = afStack_c50[0] - (fVar4 * fStack_c20 + afStack_d60[0]);
                    fVar2 = afStack_c50[1] - (fStack_c1c * fVar4 + afStack_d60[1]);
                    fStack_418 = afStack_c50[2] - (fStack_d24 * fVar4 + afStack_d60[2]);
                    fStack_288 = fStack_d24;
                    if ((0.0 <= fStack_cec) ||
                       (fStack_418 * fStack_418 + fStack_420 * fStack_420 + fVar2 * fVar2 <=
                        fStack_a34)) {
                      if (0.0 < fStack_9d0) {
                        afStack_b90[0x12] = afStack_d60[6];
                        afStack_b90[0x11] = afStack_d60[5];
                        afStack_b90[0x10] = afStack_d60[4];
                      }
                      else {
                        afStack_b90[0x12] = afStack_d60[2];
                        afStack_b90[0x11] = afStack_d60[1];
                        afStack_b90[0x10] = afStack_d60[0];
                      }
                      fStack_3fc = afStack_c50[1] - afStack_b90[0x11];
                      fStack_3f8 = afStack_c50[2] - afStack_b90[0x12];
                      fStack_c94 = -(fStack_3f8 * fStack_c38 +
                                    fStack_3fc * fStack_c3c +
                                    fStack_c40 * (afStack_c50[0] - afStack_b90[0x10]));
                      if (fStack_cb4 == 0.0) {
                        if (0.0 <= fStack_c94) {
                          fVar2 = 3.40282e+38;
                        }
                        else {
                          fVar2 = -3.40282e+38;
                        }
                      }
                      else {
                        fStack_d0c = (float)((int)((int)fStack_cb4 + 0x7f800000U ^ (uint)fStack_cb4)
                                             >> 0x1f & 0x7f000000U - (int)fStack_cb4);
                        fStack_d0c = (2.0 - fStack_d0c * fStack_cb4) * fStack_d0c;
                        fStack_d0c = (2.0 - fStack_d0c * fStack_cb4) * fStack_d0c;
                        fVar2 = (2.0 - fStack_d0c * fStack_cb4) * fStack_d0c * fStack_c94;
                      }
                      fStack_360 = fStack_c40 * fVar2;
                      fStack_358 = fVar2 * fStack_c38;
                      fVar4 = fStack_360 + (afStack_c50[0] - afStack_b90[0x10]);
                      fStack_2fc = fVar2 * fStack_c3c + fStack_3fc;
                      fStack_2f8 = fStack_358 + fStack_3f8;
                      fVar2 = -fStack_cb4 *
                              ((fStack_2f8 * fStack_2f8 + fStack_2fc * fStack_2fc + fVar4 * fVar4) -
                              fStack_a34);
                      afStack_b90[0x1d] = fStack_a34;
                      if (0.0 <= fVar2) {
                        fVar4 = fVar3;
                        if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                          fVar4 = SQRT(fVar2);
                        }
                        fStack_b9c = fStack_c94 + -fVar4;
                        fVar2 = local_d80 * fStack_cb4;
                        if (((NAN(fVar2) || NAN(fStack_b9c)) ||
                            fVar2 < fStack_b9c == (fVar2 == fStack_b9c)) && 0.0 <= fStack_b9c) {
                          fStack_994 = (float)((int)((int)fStack_cb4 + 0x7f800000U ^
                                                    (uint)fStack_cb4) >> 0x1f &
                                              0x7f000000U - (int)fStack_cb4);
                          fVar2 = (2.0 - fStack_994 * fStack_cb4) * fStack_994;
                          fVar2 = (2.0 - fVar2 * fStack_cb4) * fVar2;
                          local_d80 = fVar2 * (2.0 - fVar2 * fStack_cb4) * fStack_b9c;
                          local_d70 = (fStack_c40 * local_d80 + afStack_c50[0]) - afStack_b90[0x10];
                          local_d6c = (local_d80 * fStack_c3c + afStack_c50[1]) - afStack_b90[0x11];
                          local_d68 = (local_d80 * fStack_c38 + afStack_c50[2]) - afStack_b90[0x12];
                          fVar2 = local_d68 * local_d68 +
                                  local_d6c * local_d6c + local_d70 * local_d70;
                          if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                            fVar3 = fVar2 * 0.5;
                            fStack_b14 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                                (int)fVar2 + 0x7f800000 >> 0x1f);
                            fVar2 = fStack_b14 * 1.5 - fStack_b14 * fVar3 * fStack_b14 * fStack_b14;
                            fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
                            fVar3 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
                          }
                          local_d70 = fVar3 * local_d70;
                          local_d6c = local_d6c * fVar3;
                          local_d68 = fVar3 * local_d68;
                          local_d64 = fVar3 * ((local_d80 * fStack_c34 + afStack_c50[3]) - fVar21);
                          local_d8c = 2.8026e-45;
                          fStack_c60 = local_d70;
                          fStack_c5c = local_d6c;
                          fStack_c58 = local_d68;
                          fStack_c54 = local_d64;
                          break;
                        }
                      }
                    }
                  }
                  local_d8c = 0.0;
                }
                else {
                  local_d8c = 0.0;
                  pbStack_d7c = local_ce8;
                }
              }
              else {
                local_d8c = 0.0;
                pbStack_d7c = pbStack_8a8;
                local_ce8 = pbStack_8ac;
                fStack_cb4 = fStack_8b0;
              }
            }
            break;
          case 4:
            local_d8c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d8c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar17 + (int)pfVar6[0x12]) * 2)
            ;
            uVar12 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar9 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              local_d90 = 0;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar21 = pfVar6[3];
                fStack_d78 = pfVar6[7] * 0.0 + fVar21;
                fVar2 = *pfVar6;
                fVar3 = pfVar6[1];
                fVar4 = pfVar6[2];
                pfVar15 = afStack_d60 + 2;
                do {
                  uStack_720 = *(uint *)(iVar17 + local_d90 * 8) & 0x1fffff;
                  uStack_384 = *(uint *)(iVar17 + 4 + local_d90 * 8);
                  uStack_718 = uStack_384 >> 10;
                  uStack_71c = *(uint *)(iVar17 + local_d90 * 8) >> 0x15 |
                               (uStack_384 & 0x3ff) << 0xb;
                  fVar8 = (float)uStack_71c;
                  fStack_268 = (float)uStack_718;
                  uStack_700 = *(uint *)(iVar17 + 8 + local_d90 * 8) & 0x1fffff;
                  uStack_364 = *(uint *)(iVar17 + 0xc + local_d90 * 8);
                  uStack_6fc = *(uint *)(iVar17 + 8 + local_d90 * 8) >> 0x15 |
                               (uStack_364 & 0x3ff) << 0xb;
                  pfVar15[-2] = pfVar6[4] * (float)uStack_720 + fVar2;
                  uStack_6f8 = uStack_364 >> 10;
                  local_d90 = local_d90 + 2;
                  pfVar15[-1] = fVar8 * pfVar6[5] + fVar3;
                  *pfVar15 = pfVar6[6] * fStack_268 + fVar4;
                  pfVar15[1] = pfVar6[7] * 0.0 + fVar21;
                  fVar8 = (float)(int)uStack_6fc;
                  fStack_248 = (float)(int)uStack_6f8;
                  pfVar15[2] = pfVar6[4] * (float)(int)uStack_700 + fVar2;
                  pfVar15[3] = fVar8 * pfVar6[5] + fVar3;
                  pfVar15[4] = fStack_248 * pfVar6[6] + fVar4;
                  pfVar15[5] = fStack_d78;
                  pfVar15 = pfVar15 + 8;
                } while ((int)local_d90 < (int)((int)local_d8c - 1U));
              }
              if ((int)local_d90 < (int)local_d8c) {
                uStack_6e0 = *(uint *)(iVar17 + local_d90 * 8) & 0x1fffff;
                uStack_6d8 = *(uint *)(iVar17 + 4 + local_d90 * 8);
                uStack_6dc = *(uint *)(iVar17 + local_d90 * 8) >> 0x15 | (uStack_6d8 & 0x3ff) << 0xb
                ;
                uStack_6d8 = uStack_6d8 >> 10;
                afStack_d60[local_d90 * 4] = pfVar6[4] * (float)uStack_6e0 + *pfVar6;
                afStack_d60[local_d90 * 4 + 1] = (float)uStack_6dc * pfVar6[5] + pfVar6[1];
                afStack_d60[local_d90 * 4 + 2] = (float)uStack_6d8 * pfVar6[6] + pfVar6[2];
                afStack_d60[local_d90 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_a50 = DAT_01ed3cc0;
              fStack_a4c = DAT_01ed3cc4;
              fStack_8f0 = *param_4;
              fStack_a48 = DAT_01ed3cc8;
              fStack_8ec = param_4[1];
              fVar2 = (param_4[4] - *param_4) * DAT_01ed3cc0;
              fVar21 = param_4[2];
              fStack_8e4 = param_4[3];
              fVar3 = DAT_01ed3cc4 * (param_4[5] - param_4[1]);
              fVar4 = DAT_01ed3cc8 * (param_4[6] - param_4[2]);
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_8d4 = DAT_01ed3ccc * (param_4[7] - param_4[3]);
              iVar22 = 0;
              fStack_a44 = DAT_01ed3ccc;
              fStack_8e8 = fVar21;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar8 = fStack_8d4 * 0.0 + fStack_8e4;
                pfVar15 = afStack_d60 + 2;
                do {
                  uStack_798 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                  uStack_7a0 = uStack_798 & 0x7ff;
                  uStack_79c = uStack_798 >> 0xb & 0x7ff;
                  fStack_3bc = (float)uStack_79c;
                  uStack_798 = uStack_798 >> 0x16;
                  fStack_3b8 = (float)uStack_798;
                  uVar12 = *(uint *)(iVar17 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
                  uStack_780 = uVar12 & 0x7ff;
                  pfVar15[-2] = (float)uStack_7a0 * fVar2 + fStack_8f0;
                  uStack_77c = uVar12 >> 0xb & 0x7ff;
                  uStack_778 = uVar12 >> 0x16;
                  iVar22 = iVar22 + 2;
                  pfVar15[-1] = fStack_3bc * fVar3 + fStack_8ec;
                  *pfVar15 = fStack_3b8 * fVar4 + fVar21;
                  pfVar15[1] = fVar8;
                  fStack_4bc = (float)(int)uStack_77c;
                  fStack_4b8 = (float)(int)uStack_778;
                  pfVar15[2] = (float)(int)uStack_780 * fVar2 + fStack_8f0;
                  pfVar15[3] = fStack_4bc * fVar3 + fStack_8ec;
                  pfVar15[4] = fStack_4b8 * fVar4 + fVar21;
                  pfVar15[5] = fVar8;
                  pfVar15 = pfVar15 + 8;
                } while (iVar22 < (int)((int)local_d8c - 1U));
              }
              if (iVar22 < (int)local_d8c) {
                uStack_758 = *(uint *)(iVar17 + 4 + iVar22 * 4);
                uStack_760 = uStack_758 & 0x7ff;
                fStack_740 = (float)uStack_760;
                uStack_75c = uStack_758 >> 0xb & 0x7ff;
                fStack_73c = (float)uStack_75c;
                uStack_758 = uStack_758 >> 0x16;
                fStack_738 = (float)uStack_758;
                afStack_d60[iVar22 * 4] = fStack_740 * fVar2 + fStack_8f0;
                afStack_d60[iVar22 * 4 + 1] = fStack_73c * fVar3 + fStack_8ec;
                afStack_d60[iVar22 * 4 + 2] = fVar4 * fStack_738 + fVar21;
                afStack_d60[iVar22 * 4 + 3] = fStack_8d4 * 0.0 + fStack_8e4;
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
              fStack_a70 = DAT_01ed3cd0;
              fStack_a6c = DAT_01ed3cd4;
              fStack_a68 = DAT_01ed3cd8;
              fStack_930 = *param_4;
              fStack_a64 = DAT_01ed3cdc;
              fStack_92c = param_4[1];
              fVar2 = (param_4[4] - *param_4) * DAT_01ed3cd0;
              fVar21 = param_4[2];
              fVar3 = (param_4[5] - param_4[1]) * DAT_01ed3cd4;
              fStack_924 = param_4[3];
              fVar4 = (param_4[6] - param_4[2]) * DAT_01ed3cd8;
              iVar17 = (int)pfVar6[0x14] + uVar12 * 8;
              fStack_914 = (param_4[7] - param_4[3]) * DAT_01ed3cdc;
              uVar12 = 0;
              fStack_928 = fVar21;
              if (0 < (int)((int)local_d8c - 1U)) {
                fVar8 = fStack_914 * 0.0 + fStack_924;
                pfVar15 = afStack_d60 + 2;
                do {
                  uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                  uStack_840 = uVar5 & 0x1f;
                  uStack_83c = uVar5 >> 5 & 0x1f;
                  uStack_838 = (uint)(uVar5 >> 10);
                  fStack_3dc = (float)uStack_83c;
                  fStack_3d8 = (float)uStack_838;
                  uVar5 = *(ushort *)
                           (iVar17 + 6 + ((uVar12 + 1 & 0xfffffffc) - (uVar12 + 1 & 3)) * 2);
                  uStack_800 = uVar5 & 0x1f;
                  pfVar15[-2] = (float)uStack_840 * fVar2 + fStack_930;
                  uStack_7fc = uVar5 >> 5 & 0x1f;
                  uStack_7f8 = (uint)(uVar5 >> 10);
                  uVar12 = uVar12 + 2;
                  pfVar15[-1] = fVar3 * fStack_3dc + fStack_92c;
                  *pfVar15 = fVar4 * fStack_3d8 + fVar21;
                  pfVar15[1] = fVar8;
                  fStack_33c = (float)(int)uStack_7fc;
                  fStack_338 = (float)(int)uStack_7f8;
                  pfVar15[2] = (float)(int)uStack_800 * fVar2 + fStack_930;
                  pfVar15[3] = fVar3 * fStack_33c + fStack_92c;
                  pfVar15[4] = fVar4 * fStack_338 + fVar21;
                  pfVar15[5] = fVar8;
                  pfVar15 = pfVar15 + 8;
                } while ((int)uVar12 < (int)((int)local_d8c - 1U));
              }
              if ((int)uVar12 < (int)local_d8c) {
                uVar5 = *(ushort *)(iVar17 + 6 + ((uVar12 & 0xfffffffc) - (uVar12 & 3)) * 2);
                uStack_7e0 = uVar5 & 0x1f;
                fStack_7c0 = (float)uStack_7e0;
                uStack_7dc = uVar5 >> 5 & 0x1f;
                uStack_7d8 = (uint)(uVar5 >> 10);
                fStack_7bc = (float)uStack_7dc;
                fStack_7b8 = (float)uStack_7d8;
                afStack_d60[uVar12 * 4] = fVar2 * fStack_7c0 + fStack_930;
                afStack_d60[uVar12 * 4 + 1] = fVar3 * fStack_7bc + fStack_92c;
                afStack_d60[uVar12 * 4 + 2] = fVar4 * fStack_7b8 + fVar21;
                afStack_d60[uVar12 * 4 + 3] = fStack_914 * 0.0 + fStack_924;
              }
            }
            uVar12 = (uint)*(byte *)(local_d20 * 4 + (int)pfVar6[0x12]);
            fStack_9c8 = (float)((int)*(short *)((int)pfVar6[0x15] + 6 + uVar12 * 2) << 0x10);
            fStack_af4 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 + uVar12 * 2) << 0x10);
            fStack_ab4 = fStack_9c8 + fStack_af4;
            fVar21 = afStack_d60[4] - afStack_d60[0];
            fStack_a2c = afStack_d60[5] - afStack_d60[1];
            fStack_a28 = afStack_d60[6] - afStack_d60[2];
            fVar2 = fStack_a28 * fStack_a28 + fStack_a2c * fStack_a2c + fVar21 * fVar21;
            if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
              fVar3 = fVar2 * 0.5;
              fStack_9a0 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f
                                  );
              fVar2 = fStack_9a0 * 1.5 - fStack_9a0 * fVar3 * fStack_9a0 * fStack_9a0;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
            }
            else {
              fVar2 = fVar25;
            }
            fStack_a24 = fVar2 * (afStack_d60[7] - afStack_d60[3]);
            fVar3 = fStack_ab4 * fVar2 * fVar21;
            afStack_d60[0] = afStack_d60[0] - fVar3;
            fVar4 = fStack_a2c * fVar2 * fStack_ab4;
            afStack_d60[1] = afStack_d60[1] - fVar4;
            fVar21 = fStack_a28 * fVar2 * fStack_ab4;
            afStack_d60[2] = afStack_d60[2] - fVar21;
            afStack_d60[3] = afStack_d60[3] - fStack_a24 * fStack_ab4;
            afStack_d60[4] = fVar3 + afStack_d60[4];
            afStack_d60[5] = fVar4 + afStack_d60[5];
            afStack_d60[6] = fVar21 + afStack_d60[6];
            fStack_d00 = afStack_d60[4] - afStack_d60[0];
            fStack_cfc = afStack_d60[5] - afStack_d60[1];
            fStack_cf8 = afStack_d60[6] - afStack_d60[2];
            fVar21 = fStack_cf8 * fStack_cf8 + fStack_cfc * fStack_cfc + fStack_d00 * fStack_d00;
            if (NAN(fVar21) || fVar21 < 0.0 == (fVar21 == 0.0)) {
              fVar25 = fVar21 * 0.5;
              fStack_ad4 = (float)(0x5f375a86U - ((int)fVar21 >> 1) &
                                  (int)fVar21 + 0x7f800000 >> 0x1f);
              fVar21 = fStack_ad4 * 1.5 - fStack_ad4 * fVar25 * fStack_ad4 * fStack_ad4;
              fVar21 = fVar21 * 1.5 - fVar21 * fVar25 * fVar21 * fVar21;
              fVar25 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar25;
            }
            fStack_d00 = fVar25 * fStack_d00;
            afStack_b90[0x14] = *local_d2c;
            afStack_b90[0x15] = local_d2c[1];
            afStack_b90[0x16] = local_d2c[2];
            fStack_cfc = fStack_cfc * fVar25;
            afStack_b90[0x17] = local_d2c[3];
            fStack_8c0 = local_d2c[4];
            fStack_8b8 = local_d2c[6];
            fStack_cf8 = fStack_cf8 * fVar25;
            fStack_8bc = local_d2c[5];
            fStack_8b4 = local_d2c[7];
            fStack_cf4 = ((fStack_a24 * fStack_ab4 + afStack_d60[7]) - afStack_d60[3]) * fVar25;
            fStack_22c = afStack_b90[0x15] - afStack_d60[1];
            fStack_6c0 = afStack_b90[0x14] - afStack_d60[4];
            fStack_6bc = afStack_b90[0x15] - afStack_d60[5];
            fStack_6b8 = afStack_b90[0x16] - afStack_d60[6];
            fVar2 = (afStack_b90[0x16] - afStack_d60[2]) * fStack_cf8 +
                    fStack_22c * fStack_cfc + (afStack_b90[0x14] - afStack_d60[0]) * fStack_d00;
            fVar25 = fStack_6b8 * fStack_cf8 + fStack_6bc * fStack_cfc + fStack_6c0 * fStack_d00;
            fVar21 = fStack_8c0 * fStack_d00 + fStack_8bc * fStack_cfc + fStack_8b8 * fStack_cf8;
            if (fVar21 == 0.0) {
              fVar3 = 1.8446726e+19;
            }
            else {
              fStack_9c0 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                                  0x7f000000U - (int)fVar21);
              fVar3 = (2.0 - fStack_9c0 * fVar21) * fStack_9c0;
              fVar3 = (2.0 - fVar3 * fVar21) * fVar3;
              fVar3 = fVar3 * (2.0 - fVar3 * fVar21);
            }
            fStack_d04 = DAT_01b057d0;
            local_d8c = DAT_01b057d0;
            if ((int)fVar2 < 0) {
              fStack_d04 = -DAT_01b057d0;
            }
            if ((int)fVar25 < 0) {
              local_d8c = -DAT_01b057d0;
            }
            if (fVar21 != 0.0) {
              fStack_d04 = -fVar2 * fVar3;
              local_d8c = -fVar25 * fVar3;
            }
            if (fStack_d04 <= local_d8c) {
              afStack_d60[0xc] = local_d8c;
              afStack_d60[0xb] = fStack_d04;
            }
            else {
              afStack_d60[0xc] = fStack_d04;
              afStack_d60[0xb] = local_d8c;
            }
            fVar25 = local_cc8;
            fStack_d1c = afStack_d60[0xb];
            local_d08 = afStack_d60[0xc];
            if (afStack_d60[0xb] == afStack_d60[0xc]) {
              local_d8c = 0.0;
            }
            else {
              fStack_ca4 = fStack_cf4;
              fStack_ca8 = fStack_cf8;
              fStack_cac = fStack_cfc;
              fStack_cb0 = fStack_d00;
              if (fStack_d04 < local_d8c) {
                fStack_cb0 = -fStack_d00;
                fStack_cac = -fStack_cfc;
                fStack_ca8 = -fStack_cf8;
                fStack_ca4 = -fStack_cf4;
              }
              fStack_c80 = *local_d2c;
              fVar21 = fStack_c80 - afStack_d60[0];
              fStack_c7c = local_d2c[1];
              fVar4 = fStack_c7c - afStack_d60[1];
              fStack_c78 = local_d2c[2];
              fVar3 = fStack_c78 - afStack_d60[2];
              fStack_c74 = local_d2c[3];
              fStack_c90 = local_d2c[4];
              fStack_c8c = local_d2c[5];
              fStack_c88 = local_d2c[6];
              fStack_c84 = local_d2c[7];
              fStack_6a0 = fStack_c88 * fStack_c88 +
                           fStack_c8c * fStack_c8c + fStack_c90 * fStack_c90;
              fVar2 = fStack_c8c * fStack_cfc + fStack_c90 * fStack_d00 + fStack_c88 * fStack_cf8;
              fStack_698 = fStack_c88 * fVar3 + fStack_c8c * fVar4 + fStack_c90 * fVar21;
              fStack_694 = fVar4 * fStack_cfc + fVar21 * fStack_d00 + fVar3 * fStack_cf8;
              fVar8 = fStack_6a0 - fVar2 * fVar2;
              fVar2 = fStack_698 - fStack_694 * fVar2;
              if (DAT_01b057f0 <= fVar8) {
                fVar21 = fVar2 * fVar2 -
                         (((fVar21 * fVar21 + fVar4 * fVar4 + fVar3 * fVar3) -
                          fStack_694 * fStack_694) - fStack_ab4 * fStack_ab4) * fVar8;
                fVar3 = 0.0;
                if (0.0 <= fVar21) {
                  if (0.0 < fVar21) {
                    fVar3 = SQRT(fVar21);
                  }
                  fStack_998 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                      0x7f000000U - (int)fVar8);
                  fStack_b98 = (2.0 - fStack_998 * fVar8) * fStack_998;
                  fStack_b98 = (2.0 - fStack_b98 * fVar8) * fStack_b98;
                  fStack_b98 = fStack_b98 * (2.0 - fStack_b98 * fVar8);
                  afStack_b90[0xb] = -(fVar3 + fVar2) * fStack_b98;
                  fStack_b98 = (fVar3 - fVar2) * fStack_b98;
                  if (afStack_b90[0xb] <= fStack_b98) {
                    fStack_d10 = fStack_b98;
                    fStack_d28 = afStack_b90[0xb];
                  }
                  else {
                    fStack_d10 = afStack_b90[0xb];
                    fStack_d28 = fStack_b98;
                  }
                  fVar3 = (fStack_c90 * fStack_d28 + fStack_c80) - afStack_d60[0];
                  fVar4 = (fStack_d28 * fStack_c8c + fStack_c7c) - afStack_d60[1];
                  fVar21 = (fStack_d28 * fStack_c88 + fStack_c78) - afStack_d60[2];
                  fStack_234 = (fStack_d28 * fStack_c84 + fStack_c74) - afStack_d60[3];
                  fVar2 = fVar4 * fStack_cfc + fVar3 * fStack_d00 + fVar21 * fStack_cf8;
                  fStack_27c = fStack_cfc * fVar2;
                  fVar3 = fVar3 - fVar2 * fStack_d00;
                  fVar4 = fVar4 - fStack_27c;
                  fVar21 = fVar21 - fVar2 * fStack_cf8;
                  fStack_254 = fStack_234 - fVar2 * fStack_cf4;
                  fVar2 = fVar21 * fVar21 + fVar4 * fVar4 + fVar3 * fVar3;
                  if (0.0 < fVar2) {
                    fVar8 = fVar2 * 0.5;
                    fStack_a94 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                        (int)fVar2 + 0x7f800000 >> 0x1f);
                    fVar2 = fStack_a94 * 1.5 - fVar8 * fStack_a94 * fStack_a94 * fStack_a94;
                    fVar2 = fVar2 * 1.5 - fVar8 * fVar2 * fVar2 * fVar2;
                    fVar2 = fVar2 * 1.5 - fVar8 * fVar2 * fVar2 * fVar2;
                  }
                  else {
                    fVar2 = 0.0;
                  }
                  fStack_c98 = fStack_d28;
                  fStack_ba4 = fStack_d10;
                  if (afStack_d60[0xb] <= fStack_d28) {
                    fStack_cb0 = fVar2 * fVar3;
                    fStack_cac = fVar2 * fVar4;
                    fStack_ca8 = fVar2 * fVar21;
                    fStack_ca4 = fVar2 * fStack_254;
                  }
                  goto LAB_00ddf757;
                }
                local_d8c = 0.0;
              }
              else {
                if (fStack_d04 < local_d8c) {
                  fVar21 = afStack_d60[2];
                  fVar3 = afStack_d60[1];
                  fVar2 = afStack_d60[0];
                }
                else {
                  fVar21 = afStack_d60[6];
                  fVar3 = afStack_d60[5];
                  fVar2 = afStack_d60[4];
                }
                fVar2 = (fStack_c90 * afStack_d60[0xb] + fStack_c80) - fVar2;
                fVar3 = (fStack_c8c * afStack_d60[0xb] + fStack_c7c) - fVar3;
                fVar21 = (fStack_c88 * afStack_d60[0xb] + fStack_c78) - fVar21;
                if (fVar21 * fVar21 + fVar2 * fVar2 + fVar3 * fVar3 <= fStack_ab4 * fStack_ab4) {
                  fStack_c98 = DAT_01b05820;
                  fStack_ba4 = DAT_01b057d0;
LAB_00ddf757:
                  fStack_cc0 = fStack_c98;
                  if (fStack_c98 < afStack_d60[0xb]) {
                    fStack_cc0 = afStack_d60[0xb];
                  }
                  local_cbc = fStack_ba4;
                  if (afStack_d60[0xc] <= fStack_ba4) {
                    local_cbc = afStack_d60[0xc];
                  }
                  if ((NAN(fStack_cc0) || NAN(local_cbc)) ||
                      fStack_cc0 < local_cbc == (fStack_cc0 == local_cbc)) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = 0xf;
                  }
                  if (NAN(fStack_cc0) || 0.0 < fStack_cc0 == (fStack_cc0 == 0.0)) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = 0xf;
                  }
                  if (local_d80 <= fStack_cc0) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = 0xf;
                  }
                  local_d8c = (float)(uVar12 & uVar13 & uVar18);
                  if (local_d8c != 0.0) {
                    local_d80 = fStack_cc0;
                  }
                  local_d70 = fStack_cb0;
                  local_d6c = fStack_cac;
                  local_d68 = fStack_ca8;
                  local_d64 = fStack_ca4;
                  fStack_9b8 = fStack_cc0;
                }
                else {
                  local_d8c = 0.0;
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
          goto LAB_00de07af;
        }
      }
      else {
        if (((*local_ce8 == 0xde) && (local_ce8[1] == 0xad)) && (bVar24 == 0xde)) {
          if (local_ce8[3] == 0xad) goto LAB_00de07af;
        }
LAB_00ddbdad:
        if (local_ce4 == 0) {
          uVar12 = (uint)*local_ce8;
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            fStack_c10 = (float)(uVar12 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            fStack_c0c = (float)(uVar12 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            fStack_c08 = (float)(uVar12 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            fStack_c04 = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            puVar19 = (uint *)((int)pfVar6[0x14] +
                              (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2) * 8);
            uStack_308 = *puVar19;
            fStack_c10 = (float)(*puVar19 & 0x1fffff) * pfVar6[4] + *pfVar6;
            fStack_c0c = (float)(uStack_308 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb) * pfVar6[5] +
                         pfVar6[1];
            fStack_c08 = (float)(puVar19[1] >> 10) * pfVar6[6] + pfVar6[2];
            fStack_c04 = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar12 = (uint)local_ce8[1];
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            afStack_c00[0] = (float)(uVar12 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            afStack_c00[1] = (float)(uVar12 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            afStack_c00[2] = (float)(uVar12 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            afStack_c00[3] = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            puVar19 = (uint *)((int)pfVar6[0x14] +
                              (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2) * 8);
            uStack_2e8 = *puVar19;
            afStack_c00[0] = (float)(*puVar19 & 0x1fffff) * pfVar6[4] + *pfVar6;
            afStack_c00[1] =
                 (float)(uStack_2e8 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb) * pfVar6[5] + pfVar6[1];
            afStack_c00[2] = (float)(puVar19[1] >> 10) * pfVar6[6] + pfVar6[2];
            afStack_c00[3] = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar12 = (uint)local_ce8[2];
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            afStack_bf0[0] = pfVar6[0xc] * (float)(uVar12 & 0x7ff) + pfVar6[8];
            afStack_bf0[1] = (float)(uVar12 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            afStack_bf0[2] = (float)(uVar12 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            afStack_bf0[3] = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            uVar18 = (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2);
            puVar19 = (uint *)((int)pfVar6[0x14] + uVar18 * 8);
            uVar12 = puVar19[1];
            afStack_bf0[0] = (float)(*puVar19 & 0x1fffff) * pfVar6[4] + *pfVar6;
            afStack_bf0[1] =
                 (float)(*(uint *)((int)pfVar6[0x14] + uVar18 * 8) >> 0x15 | (uVar12 & 0x3ff) << 0xb
                        ) * pfVar6[5] + pfVar6[1];
            afStack_bf0[2] = (float)(uVar12 >> 10) * pfVar6[6] + pfVar6[2];
            afStack_bf0[3] = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar12 = (uint)local_ce8[3];
          if ((int)uVar12 < (int)pfVar6[0x17]) {
            uVar12 = *(uint *)((int)pfVar6[0x13] + uVar12 * 4);
            pbStack_d7c = (byte *)(uVar12 >> 0x16);
            fStack_d78 = (float)(uVar12 >> 0xb & 0x7ff);
            fStack_be0 = pfVar6[0xc] * (float)(uVar12 & 0x7ff) + pfVar6[8];
            fStack_bdc = (float)(int)fStack_d78 * pfVar6[0xd] + pfVar6[9];
            fStack_bd8 = (float)(int)pbStack_d7c * pfVar6[0xe] + pfVar6[10];
            fStack_bd4 = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            uVar18 = (uint)*(ushort *)((int)pfVar6[0x15] + uVar12 * 2);
            puVar19 = (uint *)((int)pfVar6[0x14] + uVar18 * 8);
            uVar12 = puVar19[1];
            pbStack_d7c = (byte *)(uVar12 >> 10);
            fStack_d78 = (float)(*(uint *)((int)pfVar6[0x14] + uVar18 * 8) >> 0x15 |
                                (uVar12 & 0x3ff) << 0xb);
            fStack_be0 = (float)(*puVar19 & 0x1fffff) * pfVar6[4] + *pfVar6;
            fStack_bdc = (float)(int)fStack_d78 * pfVar6[5] + pfVar6[1];
            fStack_bd8 = (float)(int)pbStack_d7c * pfVar6[6] + pfVar6[2];
            fStack_bd4 = pfVar6[7] * 0.0 + pfVar6[3];
          }
        }
        fVar25 = (float)((int)pfVar6[0x18] << 8 | local_d20 * 2 | local_ce4);
        if (pfVar6[0x1c] == 0.0) {
          iStack_d88 = 0;
        }
        else {
          iStack_d88 = (int)pfVar6[0x1c] + 0x14;
        }
        fVar21 = pfVar6[0x1d];
        if ((*(int *)((int)fVar21 + 0x24) == 0) ||
           (pcVar11 = (char *)(**(code **)**(undefined4 **)((int)fVar21 + 0x24))
                                        (&uStack_c9e,fVar21,iStack_d88,fVar25), *pcVar11 != '\0')) {
          puVar19 = (uint *)FUN_00ebfd20(auStack_d74,local_d2c,&fStack_c10,
                                         afStack_c00 + local_ce4 * 4,afStack_bf0 + local_ce4 * 4,0,
                                         &local_d80,&local_d70);
          local_d8c = (float)*puVar19;
LAB_00de07a5:
LAB_00de07af:
          fVar21 = 0.0;
          if (local_d8c != 0.0) {
            if (pfVar6[0x25] == 0.0) {
              pfVar6[0x1e] = fVar25;
              pfVar6[0x20] = local_d70;
              pfVar6[0x21] = local_d6c;
              pfVar6[0x22] = local_d68;
              pfVar6[0x23] = local_d64;
              local_d2c[7] = local_d80;
            }
            else {
              afStack_d60[5] = -NAN;
              afStack_d60[4] = local_d80;
              fVar2 = local_d68 * local_d68 + local_d6c * local_d6c + local_d70 * local_d70;
              if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                fVar21 = fVar2 * 0.5;
                fStack_9a4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                    (int)fVar2 + 0x7f800000 >> 0x1f);
                fVar2 = fStack_9a4 * 1.5 - fStack_9a4 * fVar21 * fStack_9a4 * fStack_9a4;
                fVar2 = fVar2 * 1.5 - fVar2 * fVar21 * fVar2 * fVar2;
                fVar21 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar21;
              }
              local_d70 = fVar21 * local_d70;
              local_d6c = fVar21 * local_d6c;
              local_d68 = fVar21 * local_d68;
              local_d64 = fVar21 * local_d64;
              if (0.0 < local_d2c[6] * local_d68 +
                        local_d2c[4] * local_d70 + local_d2c[5] * local_d6c) {
                local_d70 = -local_d70;
                local_d6c = -local_d6c;
                local_d68 = -local_d68;
                local_d64 = -local_d64;
              }
              fStack_544 = pfVar6[0x24];
              pfVar15 = *(float **)((int)fStack_544 + 8);
              afStack_d60[0] =
                   pfVar15[8] * local_d68 + pfVar15[4] * local_d6c + local_d70 * *pfVar15;
              afStack_d60[1] =
                   pfVar15[9] * local_d68 + pfVar15[5] * local_d6c + pfVar15[1] * local_d70;
              afStack_d60[2] =
                   pfVar15[10] * local_d68 + pfVar15[6] * local_d6c + pfVar15[2] * local_d70;
              afStack_d60[3] =
                   local_d68 * pfVar15[0xb] + pfVar15[7] * local_d6c + pfVar15[3] * local_d70;
              uStack_548 = *(undefined4 *)((int)fStack_544 + 8);
              uStack_558 = (**(code **)(*(int *)((int)pfVar6[0x1c] + 0x14) + 0x14))
                                     (fVar25,auStack_210);
              fStack_554 = fVar25;
              (*(code *)**(undefined4 **)pfVar6[0x25])(&uStack_558,&local_d68);
              local_d2c[7] = *(float *)((int)pfVar6[0x25] + 4);
            }
          }
        }
      }
      local_ce4 = local_ce4 + 1;
    } while ((int)local_ce4 < local_a54);
  }
  return;
}

