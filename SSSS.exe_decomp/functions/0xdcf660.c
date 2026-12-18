// rea decompile_all
// name: FUN_00dcf660
// address: 0xdcf660
// body: available
// range: 0xdcf660-0xdcf9c4 inclusive
// range: 0xdcf9cf-0xdd0672 inclusive
// range: 0xdd067d-0xdd1f61 inclusive
// range: 0xdd1f6c-0xdd3365 inclusive
// range: 0xdd336d-0xdd3dc2 inclusive
// range: 0xdd3dc8-0xdd4497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdcf9b8 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdcf9c0 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd0666 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd066e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd1f55 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd1f5d to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd3359 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd3361 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdd3db6 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdd3dbe to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00dd1c39) */
/* WARNING: Removing unreachable block (ram,0x00dd0385) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcf660(float *param_1)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  ushort uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  LPVOID pvVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  byte bVar21;
  undefined4 *in_ECX;
  float fVar22;
  int iVar23;
  int iVar24;
  byte bVar25;
  float fVar26;
  float *pfVar27;
  undefined *puVar28;
  int iVar29;
  uint local_d80;
  float local_d7c;
  int iStack_d78;
  int local_d74;
  float local_d70;
  byte *pbStack_d6c;
  float fStack_d68;
  undefined1 auStack_d64 [4];
  float local_d60;
  float local_d5c;
  float local_d58;
  float local_d54;
  float afStack_d50 [13];
  float *local_d1c;
  float fStack_d18;
  float fStack_d14;
  uint local_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float local_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float fStack_ce4;
  float fStack_cdc;
  byte *local_cd8;
  uint local_cd4;
  float fStack_cd0;
  float fStack_ccc;
  float fStack_cc8;
  float fStack_cc4;
  float local_cb8;
  float fStack_cb4;
  float fStack_cb0;
  float local_cac;
  float fStack_ca8;
  float fStack_ca4;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c94;
  undefined1 uStack_c8e;
  undefined1 local_c8d;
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
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c44;
  float afStack_c40 [4];
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c24;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c04;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf4;
  float afStack_bf0 [4];
  float afStack_be0 [4];
  float fStack_bd0;
  float fStack_bcc;
  float fStack_bc8;
  float fStack_bc4;
  float fStack_bb4;
  float fStack_bb0;
  float fStack_bac;
  float fStack_ba8;
  float fStack_ba4;
  float fStack_b9c;
  float fStack_b98;
  float fStack_b94;
  float fStack_b90;
  float fStack_b8c;
  float fStack_b88;
  float fStack_b84;
  float afStack_b80 [25];
  byte *pbStack_b1c;
  float fStack_b18;
  float fStack_b14;
  float fStack_b10;
  float fStack_b0c;
  float fStack_b08;
  float fStack_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
  float fStack_af4;
  float fStack_ae4;
  float fStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float fStack_ac4;
  float fStack_ac0;
  float fStack_abc;
  float fStack_ab8;
  float fStack_ab4;
  float fStack_aa4;
  float fStack_aa0;
  float fStack_a9c;
  float fStack_a98;
  float fStack_a94;
  float fStack_a84;
  float fStack_a80;
  byte *pbStack_a7c;
  byte *pbStack_a78;
  float fStack_a64;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a54;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a24;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  float fStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f4;
  float fStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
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
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  int local_994;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_964;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_954;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_934;
  float fStack_924;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float fStack_914;
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d4;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  byte *pbStack_89c;
  byte *pbStack_898;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  float fStack_874;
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
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float fStack_804;
  uint uStack_800;
  uint uStack_7fc;
  uint uStack_7f8;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  uint uStack_7d0;
  uint uStack_7cc;
  uint uStack_7c8;
  uint uStack_7c0;
  uint uStack_7bc;
  uint uStack_7b8;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a8;
  uint uStack_7a0;
  uint uStack_79c;
  uint uStack_798;
  uint uStack_790;
  uint uStack_78c;
  uint uStack_788;
  uint uStack_780;
  uint uStack_77c;
  uint uStack_778;
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  uint uStack_750;
  uint uStack_74c;
  uint uStack_748;
  uint uStack_740;
  uint uStack_73c;
  uint uStack_738;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  uint uStack_720;
  uint uStack_71c;
  uint uStack_718;
  uint uStack_710;
  uint uStack_70c;
  uint uStack_708;
  uint uStack_700;
  uint uStack_6fc;
  uint uStack_6f8;
  uint uStack_6f0;
  uint uStack_6ec;
  uint uStack_6e8;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  uint uStack_6d0;
  uint uStack_6cc;
  uint uStack_6c8;
  float fStack_6c0;
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  uint uStack_6a0;
  uint uStack_69c;
  uint uStack_698;
  uint uStack_690;
  uint uStack_68c;
  uint uStack_688;
  float fStack_680;
  float fStack_67c;
  float fStack_678;
  uint uStack_670;
  uint uStack_66c;
  uint uStack_668;
  uint uStack_660;
  uint uStack_65c;
  uint uStack_658;
  uint uStack_650;
  uint uStack_64c;
  uint uStack_648;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  uint uStack_630;
  uint uStack_62c;
  uint uStack_628;
  uint uStack_620;
  uint uStack_61c;
  uint uStack_618;
  float fStack_610;
  float fStack_60c;
  float fStack_608;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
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
  uint uStack_550;
  uint uStack_54c;
  uint uStack_548;
  uint uStack_540;
  uint uStack_53c;
  uint uStack_538;
  uint uStack_530;
  uint uStack_52c;
  uint uStack_528;
  float fStack_524;
  undefined4 uStack_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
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
  float fStack_41c;
  float fStack_418;
  float fStack_40c;
  float fStack_408;
  float fStack_3f0;
  float fStack_3e8;
  uint uStack_3d4;
  float fStack_3cc;
  float fStack_3c8;
  uint uStack_3b4;
  float fStack_3ac;
  float fStack_3a8;
  uint uStack_39c;
  uint uStack_384;
  float fStack_37c;
  float fStack_378;
  uint uStack_364;
  float fStack_35c;
  float fStack_358;
  uint uStack_344;
  float fStack_33c;
  float fStack_338;
  uint uStack_324;
  float fStack_31c;
  float fStack_318;
  uint uStack_308;
  float fStack_300;
  float fStack_2f8;
  float fStack_2dc;
  float fStack_2d8;
  uint uStack_2c8;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_298;
  float fStack_28c;
  float fStack_27c;
  float fStack_268;
  float fStack_254;
  float fStack_248;
  float fStack_234;
  float fStack_22c;
  float fStack_218;
  undefined1 auStack_210 [524];
  
  pfVar6 = (float *)*in_ECX;
  local_d60 = 0.0;
  local_d1c = (float *)(in_ECX + 4);
  local_d5c = 0.0;
  local_d58 = 0.0;
  local_d54 = 0.0;
  local_d10 = (uint)(*(byte *)((int)param_1[0xc] + 3) >> 1);
  local_cf8 = (float)(uint)*(byte *)((int)pfVar6[0x12] + 1 + local_d10 * 4);
  pcVar12 = (char *)((int)pfVar6[0x12] + local_d10 * 4);
  local_cac = (float)(uint)(byte)pcVar12[3];
  fVar22 = (float)(uint)(byte)pcVar12[2];
  fVar26 = -NAN;
  local_d7c = 0.0;
  if (local_cac == fVar22) {
    iVar18 = (uint)(fVar22 == local_cf8) * 2 + 1;
  }
  else if ((((*pcVar12 == -0x22) && (local_cf8 == 2.42425e-43)) && (fVar22 == 3.11088e-43)) &&
          (local_cac == 2.42425e-43)) {
    iVar18 = 0;
  }
  else {
    iVar18 = 2;
  }
  local_cd4 = 0;
  local_994 = ((&DAT_0186c534)[iVar18] == 2) + 1;
  if (local_994 != 0) {
    do {
      local_d70 = local_d1c[7];
      iVar18 = local_d10 * 4;
      local_cd8 = (byte *)(iVar18 + (int)pfVar6[0x12]);
      bVar25 = local_cd8[2];
      if (local_cd8[3] == bVar25) {
        if (bVar25 != local_cd8[1]) goto LAB_00dcf7ca;
        fVar26 = (float)(((int)pfVar6[0x18] << 7 | local_d10) * 2);
        if (pfVar6[0x1c] == 0.0) {
          local_d80 = 0;
        }
        else {
          local_d80 = (int)pfVar6[0x1c] + 0x14;
        }
        fVar22 = pfVar6[0x1d];
        local_cb8 = fVar26;
        if ((*(int *)((int)fVar22 + 0x24) == 0) ||
           (pcVar12 = (char *)(**(code **)**(undefined4 **)((int)fVar22 + 0x24))
                                        (&local_c8d,fVar22,local_d80,fVar26), *pcVar12 != '\0')) {
          fVar26 = 0.0;
          uVar5 = *(ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2);
          switch(uVar5 & 0xf) {
          case 0:
          case 1:
            pvVar15 = TlsGetValue(DAT_022a21dc);
            iVar23 = (int)pvVar15 * 0xff0;
            local_d7c = (float)(uint)*(byte *)((int)pfVar6[0x15] + 1 +
                                              (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2);
            puVar28 = &DAT_024724e0 + iVar23;
            if (0xfe < (uint)local_d7c) {
              local_d7c = 3.57331e-43;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2)
            ;
            uVar13 = (uint)puVar1[1];
            uVar10 = *puVar1 >> 4;
            uVar11 = uVar10 & 3;
            if ((uVar10 & 3) == 0) {
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              iVar24 = 0;
              local_d74 = 0;
              if (0 < (int)((int)local_d7c - 1U)) {
                pfVar16 = (float *)(&DAT_024724f8 + iVar23);
                do {
                  uStack_580 = *(uint *)(iVar18 + local_d74 * 8) & 0x1fffff;
                  uStack_344 = *(uint *)(iVar18 + 4 + local_d74 * 8);
                  uStack_578 = uStack_344 >> 10;
                  uStack_57c = *(uint *)(iVar18 + local_d74 * 8) >> 0x15 |
                               (uStack_344 & 0x3ff) << 0xb;
                  pfVar16[-6] = pfVar6[4] * (float)uStack_580 + *pfVar6;
                  pfVar16[-5] = (float)uStack_57c * pfVar6[5] + pfVar6[1];
                  pfVar16[-4] = (float)uStack_578 * pfVar6[6] + pfVar6[2];
                  pfVar16[-3] = pfVar6[7] * 0.0 + pfVar6[3];
                  uStack_560 = *(uint *)(iVar18 + 8 + local_d74 * 8) & 0x1fffff;
                  uStack_324 = *(uint *)(iVar18 + 0xc + local_d74 * 8);
                  uStack_55c = *(uint *)(iVar18 + 8 + local_d74 * 8) >> 0x15 |
                               (uStack_324 & 0x3ff) << 0xb;
                  uStack_558 = uStack_324 >> 10;
                  iVar24 = local_d74 + 2;
                  pfVar16[-2] = pfVar6[4] * (float)uStack_560 + *pfVar6;
                  pfVar16[-1] = (float)uStack_55c * pfVar6[5] + pfVar6[1];
                  *pfVar16 = (float)uStack_558 * pfVar6[6] + pfVar6[2];
                  pfVar16[1] = pfVar6[7] * 0.0 + pfVar6[3];
                  pfVar16 = pfVar16 + 8;
                  local_d74 = iVar24;
                } while (iVar24 < (int)((int)local_d7c - 1U));
              }
              if (iVar24 < (int)local_d7c) {
                pfVar16 = (float *)(puVar28 + iVar24 * 0x10);
                uStack_540 = *(uint *)(iVar18 + iVar24 * 8) & 0x1fffff;
                uStack_538 = *(uint *)(iVar18 + 4 + iVar24 * 8);
                uStack_53c = *(uint *)(iVar18 + iVar24 * 8) >> 0x15 | (uStack_538 & 0x3ff) << 0xb;
                uStack_538 = uStack_538 >> 10;
                *pfVar16 = pfVar6[4] * (float)uStack_540 + *pfVar6;
                pfVar16[1] = (float)uStack_53c * pfVar6[5] + pfVar6[1];
                pfVar16[2] = (float)uStack_538 * pfVar6[6] + pfVar6[2];
                pfVar16[3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar11 == 1) {
              fStack_9e0 = DAT_01ed3cc0;
              fStack_9dc = DAT_01ed3cc4;
              fStack_9d8 = DAT_01ed3cc8;
              fStack_9d4 = DAT_01ed3ccc;
              fStack_890 = *param_1;
              fVar26 = (param_1[4] - *param_1) * DAT_01ed3cc0;
              fStack_88c = param_1[1];
              fStack_888 = param_1[2];
              fVar22 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fStack_884 = param_1[3];
              fVar2 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_874 = DAT_01ed3ccc * (param_1[7] - param_1[3]);
              iVar24 = 0;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar3 = fStack_874 * 0.0 + fStack_884;
                pfVar16 = (float *)(&DAT_024724f8 + iVar23);
                do {
                  uStack_5d8 = *(uint *)(iVar18 + 4 + iVar24 * 4);
                  uStack_5e0 = uStack_5d8 & 0x7ff;
                  uStack_5dc = uStack_5d8 >> 0xb & 0x7ff;
                  fStack_45c = (float)uStack_5dc;
                  uStack_5d8 = uStack_5d8 >> 0x16;
                  fStack_458 = (float)uStack_5d8;
                  iVar29 = iVar24 - (iVar24 + 1U & 1);
                  iVar24 = iVar24 + 2;
                  pfVar16[-6] = (float)uStack_5e0 * fVar26 + fStack_890;
                  pfVar16[-5] = fStack_45c * fVar22 + fStack_88c;
                  pfVar16[-4] = fStack_458 * fVar2 + fStack_888;
                  pfVar16[-3] = fVar3;
                  uStack_858 = *(uint *)(iVar18 + 4 + iVar29 * 4);
                  uStack_860 = uStack_858 & 0x7ff;
                  uStack_85c = uStack_858 >> 0xb & 0x7ff;
                  fStack_43c = (float)uStack_85c;
                  uStack_858 = uStack_858 >> 0x16;
                  fStack_438 = (float)uStack_858;
                  pfVar16[-2] = (float)uStack_860 * fVar26 + fStack_890;
                  pfVar16[-1] = fStack_43c * fVar22 + fStack_88c;
                  *pfVar16 = fStack_438 * fVar2 + fStack_888;
                  pfVar16[1] = fVar3;
                  pfVar16 = pfVar16 + 8;
                } while (iVar24 < (int)((int)local_d7c - 1U));
              }
              if (iVar24 < (int)local_d7c) {
                uStack_848 = *(uint *)(iVar18 + 4 + iVar24 * 4);
                uStack_850 = uStack_848 & 0x7ff;
                fStack_5a0 = (float)uStack_850;
                uStack_84c = uStack_848 >> 0xb & 0x7ff;
                pfVar16 = (float *)(puVar28 + iVar24 * 0x10);
                fStack_59c = (float)uStack_84c;
                uStack_848 = uStack_848 >> 0x16;
                fStack_598 = (float)uStack_848;
                *pfVar16 = fVar26 * fStack_5a0 + fStack_890;
                pfVar16[1] = fStack_88c + fStack_59c * fVar22;
                pfVar16[2] = fStack_598 * fVar2 + fStack_888;
                pfVar16[3] = fStack_874 * 0.0 + fStack_884;
              }
            }
            else {
              if (uVar11 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar12 = " not implemented";
                uVar13 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar13);
                FUN_009b7f80(pcVar12);
                iVar18 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_a00 = DAT_01ed3cd0;
              fStack_9fc = DAT_01ed3cd4;
              fStack_9f8 = DAT_01ed3cd8;
              fStack_9f4 = DAT_01ed3cdc;
              fStack_820 = *param_1;
              fVar26 = (param_1[4] - *param_1) * DAT_01ed3cd0;
              fStack_81c = param_1[1];
              fStack_818 = param_1[2];
              fVar22 = DAT_01ed3cd4 * (param_1[5] - param_1[1]);
              fStack_814 = param_1[3];
              fVar2 = DAT_01ed3cd8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_804 = DAT_01ed3cdc * (param_1[7] - param_1[3]);
              uVar13 = 0;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar3 = fStack_804 * 0.0 + fStack_814;
                pfVar16 = (float *)(&DAT_024724f8 + iVar23);
                do {
                  uVar10 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                  uStack_6a0 = uVar10 & 0x1f;
                  fStack_680 = (float)uStack_6a0;
                  uStack_69c = uVar10 >> 5 & 0x1f;
                  uStack_698 = (uint)(uVar10 >> 10);
                  fStack_67c = (float)uStack_69c;
                  uVar19 = uVar13 + 1;
                  fStack_678 = (float)uStack_698;
                  uVar13 = uVar13 + 2;
                  pfVar16[-6] = fStack_680 * fVar26 + fStack_820;
                  pfVar16[-5] = fStack_67c * fVar22 + fStack_81c;
                  pfVar16[-4] = fStack_678 * fVar2 + fStack_818;
                  pfVar16[-3] = fVar3;
                  uVar10 = *(ushort *)(iVar18 + 6 + ((uVar19 & 0xfffffffc) - (uVar19 & 3)) * 2);
                  uStack_660 = uVar10 & 0x1f;
                  fStack_640 = (float)uStack_660;
                  uStack_65c = uVar10 >> 5 & 0x1f;
                  uStack_658 = (uint)(uVar10 >> 10);
                  fStack_63c = (float)uStack_65c;
                  fStack_638 = (float)uStack_658;
                  pfVar16[-2] = fStack_640 * fVar26 + fStack_820;
                  pfVar16[-1] = fStack_63c * fVar22 + fStack_81c;
                  *pfVar16 = fStack_638 * fVar2 + fStack_818;
                  pfVar16[1] = fVar3;
                  pfVar16 = pfVar16 + 8;
                } while ((int)uVar13 < (int)((int)local_d7c - 1U));
              }
              if ((int)uVar13 < (int)local_d7c) {
                uVar10 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                uStack_620 = uVar10 & 0x1f;
                fStack_600 = (float)uStack_620;
                uStack_61c = uVar10 >> 5 & 0x1f;
                pfVar16 = (float *)(puVar28 + uVar13 * 0x10);
                uStack_618 = (uint)(uVar10 >> 10);
                fStack_5fc = (float)uStack_61c;
                fStack_5f8 = (float)uStack_618;
                *pfVar16 = fStack_820 + fStack_600 * fVar26;
                pfVar16[1] = fStack_5fc * fVar22 + fStack_81c;
                pfVar16[2] = fVar2 * fStack_5f8 + fStack_818;
                pfVar16[3] = fStack_804 * 0.0 + fStack_814;
              }
            }
            local_d80 = (uint)local_d7c;
            if ((uVar5 & 0xf) == 0) {
              FUN_00dc2150(puVar28);
              local_d80 = 8;
            }
            uVar13 = 0;
            if (local_d80 != 0) {
              puVar20 = (uint *)(&DAT_024724ec + iVar23);
              do {
                *puVar20 = uVar13 | 0x3f000000;
                uVar13 = uVar13 + 1;
                puVar20 = puVar20 + 4;
              } while ((int)uVar13 < (int)local_d80);
            }
            if ((local_d80 & 3) != 0) {
              puVar17 = (undefined4 *)(puVar28 + local_d80 * 0x10);
              uVar13 = local_d80;
              do {
                *puVar17 = puVar17[-4];
                puVar17[1] = puVar17[-3];
                puVar17[2] = puVar17[-2];
                puVar17[3] = puVar17[-1];
                uVar13 = uVar13 + 1;
                puVar17 = puVar17 + 4;
              } while ((uVar13 & 3) != 0);
            }
            uVar13 = (uint)*(byte *)(local_d10 * 4 + (int)pfVar6[0x12]);
            if ((*(ushort *)((int)pfVar6[0x15] + uVar13 * 2) & 0xc0) == 0) {
              fStack_4b0 = *(float *)((int)pfVar6[0x1c] + 0x18);
            }
            else {
              fStack_4b0 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 + uVar13 * 2) << 0x10);
              fStack_9a8 = fStack_4b0;
            }
            uStack_4f0 = DAT_01b05790;
            uStack_4ec = DAT_01b05794;
            fStack_4ac = (fStack_4b0 + 0.001) * (fStack_4b0 + 0.001);
            uStack_4e8 = DAT_01b05798;
            uStack_4e4 = DAT_01b0579c;
            uStack_4a8 = 0;
            uStack_4e0 = DAT_01b057a0;
            uStack_4a4 = 0;
            uStack_4c0 = 0;
            uStack_4dc = DAT_01b057a4;
            uStack_4bc = 0;
            uStack_4b8 = 0;
            uStack_4d8 = DAT_01b057a8;
            uStack_4b4 = 0;
            uStack_4d4 = DAT_01b057ac;
            uStack_4d0 = DAT_01b057b0;
            uStack_4cc = DAT_01b057b4;
            uStack_4c8 = DAT_01b057b8;
            fStack_510 = *local_d1c;
            afStack_d50[4] = local_d1c[7];
            uStack_4c4 = DAT_01b057bc;
            fStack_50c = local_d1c[1];
            fStack_508 = local_d1c[2];
            fStack_504 = local_d1c[3];
            fStack_500 = local_d1c[4];
            fStack_4fc = local_d1c[5];
            fStack_4f8 = local_d1c[6];
            fStack_4f4 = local_d1c[7];
            uVar13 = FUN_00e93a40(puVar28,local_d80,&fStack_510,afStack_d50);
            local_d70 = afStack_d50[4];
            local_d7c = (float)(uVar13 & 0xff);
            local_d60 = afStack_d50[0];
            local_d5c = afStack_d50[1];
            local_d58 = afStack_d50[2];
            local_d54 = afStack_d50[3];
            fVar26 = local_cb8;
            goto LAB_00dd41dd;
          case 2:
            local_d7c = (float)(uint)(uVar5 >> 8 != 0);
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2)
            ;
            uVar13 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar10 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              local_d80 = 0;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar26 = pfVar6[3];
                fStack_d14 = pfVar6[7] * 0.0 + fVar26;
                fVar22 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                pfVar16 = afStack_b80 + 2;
                do {
                  uStack_570 = *(uint *)(iVar18 + local_d80 * 8) & 0x1fffff;
                  uStack_3d4 = *(uint *)(iVar18 + 4 + local_d80 * 8);
                  uStack_568 = uStack_3d4 >> 10;
                  uStack_56c = *(uint *)(iVar18 + local_d80 * 8) >> 0x15 |
                               (uStack_3d4 & 0x3ff) << 0xb;
                  fVar4 = (float)uStack_56c;
                  fVar8 = (float)uStack_568;
                  uStack_790 = *(uint *)(iVar18 + 8 + local_d80 * 8) & 0x1fffff;
                  uVar13 = *(uint *)(iVar18 + 8 + local_d80 * 8);
                  uVar19 = *(uint *)(iVar18 + 0xc + local_d80 * 8);
                  uStack_3b4 = uVar19;
                  pfVar16[-2] = (float)uStack_570 * pfVar6[4] + fVar22;
                  uStack_78c = uVar13 >> 0x15 | (uVar19 & 0x3ff) << 0xb;
                  uStack_788 = uStack_3b4 >> 10;
                  pfVar16[-1] = fVar4 * pfVar6[5] + fVar2;
                  local_d80 = local_d80 + 2;
                  *pfVar16 = fVar8 * pfVar6[6] + fVar3;
                  pfVar16[1] = pfVar6[7] * 0.0 + fVar26;
                  fVar4 = (float)(int)uStack_78c;
                  fVar8 = (float)(int)uStack_788;
                  pfVar16[2] = (float)(int)uStack_790 * pfVar6[4] + fVar22;
                  pfVar16[3] = fVar4 * pfVar6[5] + fVar2;
                  pfVar16[4] = fVar8 * pfVar6[6] + fVar3;
                  pfVar16[5] = fStack_d14;
                  pfVar16 = pfVar16 + 8;
                } while ((int)local_d80 < (int)((int)local_d7c - 1U));
              }
              if ((int)local_d80 < (int)local_d7c) {
                uStack_650 = *(uint *)(iVar18 + local_d80 * 8) & 0x1fffff;
                uStack_648 = *(uint *)(iVar18 + 4 + local_d80 * 8);
                uStack_64c = *(uint *)(iVar18 + local_d80 * 8) >> 0x15 | (uStack_648 & 0x3ff) << 0xb
                ;
                uStack_648 = uStack_648 >> 10;
                afStack_b80[local_d80 * 4] = (float)uStack_650 * pfVar6[4] + *pfVar6;
                afStack_b80[local_d80 * 4 + 1] = (float)uStack_64c * pfVar6[5] + pfVar6[1];
                afStack_b80[local_d80 * 4 + 2] = (float)uStack_648 * pfVar6[6] + pfVar6[2];
                afStack_b80[local_d80 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar10 == 1) {
              fStack_ae0 = DAT_01ed3cc0;
              fStack_adc = DAT_01ed3cc4;
              fStack_940 = *param_1;
              fStack_ad8 = DAT_01ed3cc8;
              fStack_93c = param_1[1];
              fVar26 = param_1[2];
              fVar22 = DAT_01ed3cc0 * (param_1[4] - *param_1);
              fStack_934 = param_1[3];
              fVar2 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_924 = (param_1[7] - param_1[3]) * DAT_01ed3ccc;
              iVar23 = 0;
              fStack_ad4 = DAT_01ed3ccc;
              fStack_938 = fVar26;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar4 = fStack_924 * 0.0 + fStack_934;
                pfVar16 = afStack_b80 + 2;
                do {
                  uStack_5c8 = *(uint *)(iVar18 + 4 + iVar23 * 4);
                  uStack_5d0 = uStack_5c8 & 0x7ff;
                  uStack_5cc = uStack_5c8 >> 0xb & 0x7ff;
                  fStack_31c = (float)uStack_5cc;
                  uStack_5c8 = uStack_5c8 >> 0x16;
                  fStack_318 = (float)uStack_5c8;
                  uVar13 = *(uint *)(iVar18 + 4 + (iVar23 - (iVar23 + 1U & 1)) * 4);
                  uStack_7d0 = uVar13 & 0x7ff;
                  pfVar16[-2] = (float)uStack_5d0 * fVar22 + fStack_940;
                  uStack_7cc = uVar13 >> 0xb & 0x7ff;
                  uStack_7c8 = uVar13 >> 0x16;
                  iVar23 = iVar23 + 2;
                  pfVar16[-1] = fStack_31c * fVar2 + fStack_93c;
                  *pfVar16 = fStack_318 * fVar3 + fVar26;
                  pfVar16[1] = fVar4;
                  fStack_44c = (float)(int)uStack_7cc;
                  fStack_448 = (float)(int)uStack_7c8;
                  pfVar16[2] = (float)(int)uStack_7d0 * fVar22 + fStack_940;
                  pfVar16[3] = fStack_44c * fVar2 + fStack_93c;
                  pfVar16[4] = fStack_448 * fVar3 + fVar26;
                  pfVar16[5] = fVar4;
                  pfVar16 = pfVar16 + 8;
                } while (iVar23 < (int)((int)local_d7c - 1U));
              }
              if (iVar23 < (int)local_d7c) {
                uStack_668 = *(uint *)(iVar18 + 4 + iVar23 * 4);
                uStack_670 = uStack_668 & 0x7ff;
                fStack_7b0 = (float)uStack_670;
                uStack_66c = uStack_668 >> 0xb & 0x7ff;
                fStack_7ac = (float)uStack_66c;
                uStack_668 = uStack_668 >> 0x16;
                fStack_7a8 = (float)uStack_668;
                afStack_b80[iVar23 * 4] = fStack_7b0 * fVar22 + fStack_940;
                afStack_b80[iVar23 * 4 + 1] = fStack_7ac * fVar2 + fStack_93c;
                afStack_b80[iVar23 * 4 + 2] = fVar3 * fStack_7a8 + fVar26;
                afStack_b80[iVar23 * 4 + 3] = fStack_924 * 0.0 + fStack_934;
              }
            }
            else {
              if (uVar10 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar12 = " not implemented";
                uVar13 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar13);
                FUN_009b7f80(pcVar12);
                iVar18 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_b00 = DAT_01ed3cd0;
              fStack_afc = DAT_01ed3cd4;
              fStack_af8 = DAT_01ed3cd8;
              fStack_980 = *param_1;
              fStack_af4 = DAT_01ed3cdc;
              fStack_97c = param_1[1];
              fVar22 = DAT_01ed3cd0 * (param_1[4] - *param_1);
              fVar26 = param_1[2];
              fStack_974 = param_1[3];
              fVar2 = DAT_01ed3cd4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cd8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_964 = (param_1[7] - param_1[3]) * DAT_01ed3cdc;
              uVar13 = 0;
              fStack_978 = fVar26;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar4 = fStack_964 * 0.0 + fStack_974;
                pfVar16 = afStack_b80 + 2;
                do {
                  uVar5 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                  uStack_5c0 = uVar5 & 0x1f;
                  uStack_5bc = uVar5 >> 5 & 0x1f;
                  uStack_5b8 = (uint)(uVar5 >> 10);
                  fStack_41c = (float)uStack_5bc;
                  fStack_418 = (float)uStack_5b8;
                  uVar5 = *(ushort *)
                           (iVar18 + 6 + ((uVar13 + 1 & 0xfffffffc) - (uVar13 + 1 & 3)) * 2);
                  uStack_830 = uVar5 & 0x1f;
                  pfVar16[-2] = (float)uStack_5c0 * fVar22 + fStack_980;
                  uStack_82c = uVar5 >> 5 & 0x1f;
                  uStack_828 = (uint)(uVar5 >> 10);
                  uVar13 = uVar13 + 2;
                  pfVar16[-1] = fStack_41c * fVar2 + fStack_97c;
                  *pfVar16 = fStack_418 * fVar3 + fVar26;
                  pfVar16[1] = fVar4;
                  fStack_46c = (float)(int)uStack_82c;
                  fStack_468 = (float)(int)uStack_828;
                  pfVar16[2] = (float)(int)uStack_830 * fVar22 + fStack_980;
                  pfVar16[3] = fStack_46c * fVar2 + fStack_97c;
                  pfVar16[4] = fStack_468 * fVar3 + fVar26;
                  pfVar16[5] = fVar4;
                  pfVar16 = pfVar16 + 8;
                } while ((int)uVar13 < (int)((int)local_d7c - 1U));
              }
              if ((int)uVar13 < (int)local_d7c) {
                uVar5 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                uStack_690 = uVar5 & 0x1f;
                fStack_7f0 = (float)uStack_690;
                uStack_68c = uVar5 >> 5 & 0x1f;
                uStack_688 = (uint)(uVar5 >> 10);
                fStack_7ec = (float)uStack_68c;
                fStack_7e8 = (float)uStack_688;
                afStack_b80[uVar13 * 4] = fVar22 * fStack_7f0 + fStack_980;
                afStack_b80[uVar13 * 4 + 1] = fStack_7ec * fVar2 + fStack_97c;
                afStack_b80[uVar13 * 4 + 2] = fVar3 * fStack_7e8 + fVar26;
                afStack_b80[uVar13 * 4 + 3] = fStack_964 * 0.0 + fStack_974;
              }
            }
            fVar22 = 0.0;
            afStack_b80[3] =
                 (float)((int)*(short *)((int)pfVar6[0x15] + 4 +
                                        (uint)*(byte *)(local_d10 * 4 + (int)pfVar6[0x12]) * 2) <<
                        0x10);
            fStack_8c0 = local_d1c[4];
            fStack_8bc = local_d1c[5];
            fStack_770 = *local_d1c - afStack_b80[0];
            fStack_8b8 = local_d1c[6];
            fStack_8b4 = local_d1c[7];
            fStack_76c = local_d1c[1] - afStack_b80[1];
            fStack_768 = local_d1c[2] - afStack_b80[2];
            fStack_c8c = -(fStack_8c0 * fStack_770 + fStack_8bc * fStack_76c +
                          fStack_8b8 * fStack_768);
            fVar2 = fStack_8b8 * fStack_8b8 + fStack_8bc * fStack_8bc + fStack_8c0 * fStack_8c0;
            fStack_a24 = afStack_b80[3] * afStack_b80[3];
            if (fVar2 == 0.0) {
              if (0.0 <= fStack_c8c) {
                fVar26 = 3.40282e+38;
              }
              else {
                fVar26 = -3.40282e+38;
              }
            }
            else {
              fStack_d08 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                  0x7f000000U - (int)fVar2);
              fStack_d08 = (2.0 - fStack_d08 * fVar2) * fStack_d08;
              fStack_d08 = (2.0 - fStack_d08 * fVar2) * fStack_d08;
              fVar26 = (2.0 - fStack_d08 * fVar2) * fStack_d08 * fStack_c8c;
            }
            fVar4 = fVar26 * fStack_8c0 + fStack_770;
            fVar3 = fStack_8bc * fVar26 + fStack_76c;
            fVar26 = fVar26 * fStack_8b8 + fStack_768;
            fVar3 = -fVar2 * ((fVar4 * fVar4 + fVar3 * fVar3 + fVar26 * fVar26) - fStack_a24);
            fVar26 = local_cb8;
            if (0.0 <= fVar3) {
              fVar4 = fVar22;
              if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
                fVar4 = SQRT(fVar3);
              }
              fStack_d14 = 0.0;
              fVar4 = fStack_c8c + -fVar4;
              fVar3 = local_d70 * fVar2;
              if (((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) && 0.0 <= fVar4)
              {
                fStack_98c = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                    0x7f000000U - (int)fVar2);
                fVar3 = (2.0 - fStack_98c * fVar2) * fStack_98c;
                fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
                local_d70 = fVar3 * (2.0 - fVar3 * fVar2) * fVar4;
                local_d60 = (local_d70 * local_d1c[4] + *local_d1c) - afStack_b80[0];
                local_d5c = (local_d1c[5] * local_d70 + local_d1c[1]) - afStack_b80[1];
                local_d58 = (local_d1c[6] * local_d70 + local_d1c[2]) - afStack_b80[2];
                fVar2 = local_d58 * local_d58 + local_d5c * local_d5c + local_d60 * local_d60;
                if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                  fVar22 = fVar2 * 0.5;
                  fStack_a04 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                      (int)fVar2 + 0x7f800000 >> 0x1f);
                  fVar2 = fStack_a04 * 1.5 - fStack_a04 * fVar22 * fStack_a04 * fStack_a04;
                  fVar2 = fVar2 * 1.5 - fVar2 * fVar22 * fVar2 * fVar2;
                  fVar22 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar22;
                }
                local_d60 = fVar22 * local_d60;
                local_d5c = local_d5c * fVar22;
                local_d58 = local_d58 * fVar22;
                local_d54 = fVar22 * ((local_d1c[7] * local_d70 + local_d1c[3]) - afStack_b80[3]);
                local_d7c = 1.4013e-45;
                fStack_c60 = local_d60;
                fStack_c5c = local_d5c;
                fStack_c58 = local_d58;
                fStack_c54 = local_d54;
              }
              else {
                local_d7c = 0.0;
              }
            }
            else {
              local_d7c = 0.0;
            }
            break;
          case 3:
            local_d7c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d7c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2)
            ;
            uVar13 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar10 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              local_d80 = 0;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar26 = pfVar6[3];
                fStack_d14 = pfVar6[7] * 0.0 + fVar26;
                fVar22 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                pfVar16 = afStack_d50 + 2;
                do {
                  uStack_6f0 = *(uint *)(iVar18 + local_d80 * 8) & 0x1fffff;
                  uStack_6e8 = *(uint *)(iVar18 + 4 + local_d80 * 8);
                  uStack_6ec = *(uint *)(iVar18 + local_d80 * 8) >> 0x15 |
                               (uStack_6e8 & 0x3ff) << 0xb;
                  uStack_6e8 = uStack_6e8 >> 10;
                  fVar4 = (float)uStack_6ec;
                  fStack_218 = (float)uStack_6e8;
                  uStack_590 = *(uint *)(iVar18 + 8 + local_d80 * 8) & 0x1fffff;
                  uVar13 = *(uint *)(iVar18 + 8 + local_d80 * 8);
                  uVar19 = *(uint *)(iVar18 + 0xc + local_d80 * 8);
                  uStack_39c = uVar19;
                  pfVar16[-2] = pfVar6[4] * (float)uStack_6f0 + fVar22;
                  uStack_58c = uVar13 >> 0x15 | (uVar19 & 0x3ff) << 0xb;
                  uStack_588 = uStack_39c >> 10;
                  pfVar16[-1] = fVar4 * pfVar6[5] + fVar2;
                  local_d80 = local_d80 + 2;
                  *pfVar16 = pfVar6[6] * fStack_218 + fVar3;
                  pfVar16[1] = pfVar6[7] * 0.0 + fVar26;
                  fVar4 = (float)(int)uStack_58c;
                  fStack_298 = (float)(int)uStack_588;
                  pfVar16[2] = pfVar6[4] * (float)(int)uStack_590 + fVar22;
                  pfVar16[3] = fVar4 * pfVar6[5] + fVar2;
                  pfVar16[4] = fStack_298 * pfVar6[6] + fVar3;
                  pfVar16[5] = fStack_d14;
                  pfVar16 = pfVar16 + 8;
                } while ((int)local_d80 < (int)((int)local_d7c - 1U));
              }
              if ((int)local_d80 < (int)local_d7c) {
                uStack_6d0 = *(uint *)(iVar18 + local_d80 * 8) & 0x1fffff;
                uStack_6c8 = *(uint *)(iVar18 + 4 + local_d80 * 8);
                uStack_6cc = *(uint *)(iVar18 + local_d80 * 8) >> 0x15 | (uStack_6c8 & 0x3ff) << 0xb
                ;
                uStack_6c8 = uStack_6c8 >> 10;
                afStack_d50[local_d80 * 4] = pfVar6[4] * (float)uStack_6d0 + *pfVar6;
                afStack_d50[local_d80 * 4 + 1] = (float)uStack_6cc * pfVar6[5] + pfVar6[1];
                afStack_d50[local_d80 * 4 + 2] = (float)uStack_6c8 * pfVar6[6] + pfVar6[2];
                afStack_d50[local_d80 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar10 == 1) {
              fStack_aa0 = DAT_01ed3cc0;
              fStack_a9c = DAT_01ed3cc4;
              fStack_a98 = DAT_01ed3cc8;
              fStack_95c = param_1[1];
              fStack_960 = *param_1;
              fVar22 = (param_1[4] - *param_1) * DAT_01ed3cc0;
              fVar26 = param_1[2];
              fStack_954 = param_1[3];
              fVar2 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              iVar23 = 0;
              fStack_944 = DAT_01ed3ccc * (param_1[7] - param_1[3]);
              fStack_a94 = DAT_01ed3ccc;
              fStack_958 = fVar26;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar4 = fStack_944 * 0.0 + fStack_954;
                pfVar16 = afStack_d50 + 2;
                do {
                  uStack_528 = *(uint *)(iVar18 + 4 + iVar23 * 4);
                  uStack_530 = uStack_528 & 0x7ff;
                  uStack_52c = uStack_528 >> 0xb & 0x7ff;
                  fStack_2dc = (float)uStack_52c;
                  uStack_528 = uStack_528 >> 0x16;
                  fStack_2d8 = (float)uStack_528;
                  uVar13 = *(uint *)(iVar18 + 4 + (iVar23 - (iVar23 + 1U & 1)) * 4);
                  uStack_710 = uVar13 & 0x7ff;
                  pfVar16[-2] = (float)uStack_530 * fVar22 + fStack_960;
                  uStack_70c = uVar13 >> 0xb & 0x7ff;
                  uStack_708 = uVar13 >> 0x16;
                  iVar23 = iVar23 + 2;
                  pfVar16[-1] = fStack_2dc * fVar2 + fStack_95c;
                  *pfVar16 = fStack_2d8 * fVar3 + fVar26;
                  pfVar16[1] = fVar4;
                  fStack_40c = (float)(int)uStack_70c;
                  fStack_408 = (float)(int)uStack_708;
                  pfVar16[2] = (float)(int)uStack_710 * fVar22 + fStack_960;
                  pfVar16[3] = fStack_40c * fVar2 + fStack_95c;
                  pfVar16[4] = fStack_408 * fVar3 + fVar26;
                  pfVar16[5] = fVar4;
                  pfVar16 = pfVar16 + 8;
                } while (iVar23 < (int)((int)local_d7c - 1U));
              }
              if (iVar23 < (int)local_d7c) {
                uStack_868 = *(uint *)(iVar18 + 4 + iVar23 * 4);
                uStack_870 = uStack_868 & 0x7ff;
                fStack_610 = (float)uStack_870;
                uStack_86c = uStack_868 >> 0xb & 0x7ff;
                fStack_60c = (float)uStack_86c;
                uStack_868 = uStack_868 >> 0x16;
                fStack_608 = (float)uStack_868;
                afStack_d50[iVar23 * 4] = fVar22 * fStack_610 + fStack_960;
                afStack_d50[iVar23 * 4 + 1] = fStack_60c * fVar2 + fStack_95c;
                afStack_d50[iVar23 * 4 + 2] = fVar3 * fStack_608 + fVar26;
                afStack_d50[iVar23 * 4 + 3] = fStack_944 * 0.0 + fStack_954;
              }
            }
            else {
              if (uVar10 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar12 = " not implemented";
                uVar13 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar13);
                FUN_009b7f80(pcVar12);
                iVar18 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_ac0 = DAT_01ed3cd0;
              fStack_abc = DAT_01ed3cd4;
              fStack_ab8 = DAT_01ed3cd8;
              fStack_900 = *param_1;
              fStack_ab4 = DAT_01ed3cdc;
              fStack_8fc = param_1[1];
              fVar22 = DAT_01ed3cd0 * (param_1[4] - *param_1);
              fVar26 = param_1[2];
              fStack_8f4 = param_1[3];
              fVar2 = DAT_01ed3cd4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cd8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_8e4 = (param_1[7] - param_1[3]) * DAT_01ed3cdc;
              uVar13 = 0;
              fStack_8f8 = fVar26;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar4 = fStack_8e4 * 0.0 + fStack_8f4;
                pfVar16 = afStack_d50 + 2;
                do {
                  uVar5 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                  uStack_5b0 = uVar5 & 0x1f;
                  uStack_5ac = uVar5 >> 5 & 0x1f;
                  uStack_5a8 = (uint)(uVar5 >> 10);
                  fStack_37c = (float)uStack_5ac;
                  fStack_378 = (float)uStack_5a8;
                  uVar5 = *(ushort *)
                           (iVar18 + 6 + ((uVar13 + 1 & 0xfffffffc) - (uVar13 + 1 & 3)) * 2);
                  uStack_750 = uVar5 & 0x1f;
                  pfVar16[-2] = (float)uStack_5b0 * fVar22 + fStack_900;
                  uStack_74c = uVar5 >> 5 & 0x1f;
                  uStack_748 = (uint)(uVar5 >> 10);
                  uVar13 = uVar13 + 2;
                  pfVar16[-1] = fStack_37c * fVar2 + fStack_8fc;
                  *pfVar16 = fStack_378 * fVar3 + fVar26;
                  pfVar16[1] = fVar4;
                  fStack_42c = (float)(int)uStack_74c;
                  fStack_428 = (float)(int)uStack_748;
                  pfVar16[2] = (float)(int)uStack_750 * fVar22 + fStack_900;
                  pfVar16[3] = fStack_42c * fVar2 + fStack_8fc;
                  pfVar16[4] = fStack_428 * fVar3 + fVar26;
                  pfVar16[5] = fVar4;
                  pfVar16 = pfVar16 + 8;
                } while ((int)uVar13 < (int)((int)local_d7c - 1U));
              }
              if ((int)uVar13 < (int)local_d7c) {
                uVar5 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                uStack_630 = uVar5 & 0x1f;
                fStack_730 = (float)uStack_630;
                uStack_62c = uVar5 >> 5 & 0x1f;
                uStack_628 = (uint)(uVar5 >> 10);
                fStack_72c = (float)uStack_62c;
                fStack_728 = (float)uStack_628;
                afStack_d50[uVar13 * 4] = fStack_730 * fVar22 + fStack_900;
                afStack_d50[uVar13 * 4 + 1] = fStack_72c * fVar2 + fStack_8fc;
                afStack_d50[uVar13 * 4 + 2] = fVar3 * fStack_728 + fVar26;
                afStack_d50[uVar13 * 4 + 3] = fStack_8e4 * 0.0 + fStack_8f4;
              }
            }
            fVar22 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 +
                                            (uint)*(byte *)(local_d10 * 4 + (int)pfVar6[0x12]) * 2)
                            << 0x10);
            pfVar16 = local_d1c;
            pfVar27 = afStack_c40;
            for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
              *pfVar27 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              pfVar27 = pfVar27 + 1;
            }
            if (fStack_c2c == 0.0) {
              bVar25 = 2;
            }
            else {
              bVar25 = 0;
            }
            if (fStack_c28 == 0.0) {
              bVar21 = 4;
            }
            else {
              bVar21 = 0;
            }
            fVar26 = local_cb8;
            if ((byte)(bVar21 | bVar25 | fStack_c30 == 0.0) == 7) {
              local_d7c = 0.0;
            }
            else {
              fStack_d68 = local_d70;
              fStack_c10 = afStack_d50[4] - afStack_d50[0];
              fStack_c0c = afStack_d50[5] - afStack_d50[1];
              fStack_d14 = afStack_d50[6] - afStack_d50[2];
              fStack_c04 = afStack_d50[7] - afStack_d50[3];
              fStack_9a0 = fVar22 * fVar22;
              fStack_5f0 = afStack_d50[0] - afStack_d50[4];
              fStack_5ec = afStack_d50[1] - afStack_d50[5];
              fStack_5e8 = afStack_d50[2] - afStack_d50[6];
              fStack_8a0 = afStack_d50[0] - afStack_c40[0];
              pbStack_89c = (byte *)(afStack_d50[1] - afStack_c40[1]);
              pbStack_898 = (byte *)(afStack_d50[2] - afStack_c40[2]);
              fStack_b08 = fStack_5e8 * fStack_5e8 +
                           fStack_5ec * fStack_5ec + fStack_5f0 * fStack_5f0;
              fStack_99c = (float)((int)((int)fStack_b08 + 0x7f800000U ^ (uint)fStack_b08) >> 0x1f &
                                  0x7f000000U - (int)fStack_b08);
              fVar2 = (2.0 - fStack_99c * fStack_b08) * fStack_99c;
              fVar2 = (2.0 - fVar2 * fStack_b08) * fVar2;
              fVar2 = (fStack_8a0 * fStack_5f0 + fStack_5ec * (float)pbStack_89c +
                      (float)pbStack_898 * fStack_5e8) * (2.0 - fVar2 * fStack_b08) * fVar2;
              afStack_b80[10] = DAT_01b055f0;
              if (fVar2 < DAT_01b055f0) {
                afStack_b80[10] = fVar2;
              }
              fStack_a44 = DAT_01b055e0;
              fStack_b84 = afStack_b80[10];
              if (afStack_b80[10] < DAT_01b055e0) {
                fStack_b84 = DAT_01b055e0;
              }
              fVar4 = fStack_8a0 - fStack_5f0 * fStack_b84;
              fVar3 = (float)pbStack_89c - fStack_b84 * fStack_5ec;
              fVar2 = (float)pbStack_898 - fStack_b84 * fStack_5e8;
              fStack_c08 = fStack_d14;
              if (fStack_9a0 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
                fVar2 = fStack_c30 * fStack_c10 + fStack_c2c * fStack_c0c + fStack_c28 * fStack_d14;
                fStack_b9c = (float)pbStack_898 * fStack_d14 +
                             (float)pbStack_89c * fStack_c0c + fStack_c10 * fStack_8a0;
                fStack_ca4 = fStack_c28 * fStack_c28 +
                             fStack_c2c * fStack_c2c + fStack_c30 * fStack_c30;
                local_cd8 = (byte *)(fStack_c10 * fStack_c10 + fStack_c0c * fStack_c0c +
                                    fStack_d14 * fStack_d14);
                fStack_9e4 = ((float)pbStack_898 * fStack_c28 +
                             (float)pbStack_89c * fStack_c2c + fStack_c30 * fStack_8a0) *
                             (float)local_cd8 - fStack_b9c * fVar2;
                fStack_bb4 = fStack_ca4 * (float)local_cd8 - fVar2 * fVar2;
                if (fStack_bb4 <=
                    DAT_01b057f0 * _DAT_01b05660 * (fVar2 * fVar2 + fStack_ca4 * (float)local_cd8))
                {
                  iVar18 = 0;
                }
                else {
                  iVar18 = 0xf;
                }
                fStack_d04 = (float)((int)((int)fStack_bb4 + 0x7f800000U ^ (uint)fStack_bb4) >> 0x1f
                                    & 0x7f000000U - (int)fStack_bb4);
                fStack_d04 = (2.0 - fStack_bb4 * fStack_d04) * fStack_d04;
                fStack_d04 = (2.0 - fStack_d04 * fStack_bb4) * fStack_d04;
                fStack_b98 = (2.0 - fStack_d04 * fStack_bb4) * fStack_d04 * fStack_9e4;
                if (iVar18 == 0) {
                  fStack_b98 = DAT_01b055f0;
                }
                fStack_9c4 = fStack_b98 * fVar2 - fStack_b9c;
                fStack_cb4 = (float)((int)((uint)(local_cd8 + 0x7f800000) ^ (uint)local_cd8) >> 0x1f
                                    & 0x7f000000U - (int)local_cd8);
                fStack_cb4 = (2.0 - fStack_cb4 * (float)local_cd8) * fStack_cb4;
                fVar2 = (2.0 - fStack_cb4 * (float)local_cd8) * fStack_cb4;
                fVar2 = fVar2 * (2.0 - fVar2 * (float)local_cd8) * fStack_9c4;
                fStack_28c = fStack_c2c * fStack_b98 + afStack_c40[1];
                fStack_6b0 = fStack_c10 * fVar2 + afStack_d50[0];
                fStack_6ac = fStack_c0c * fVar2 + afStack_d50[1];
                fStack_6a8 = fStack_d14 * fVar2 + afStack_d50[2];
                fVar3 = (fStack_c30 * fStack_b98 + afStack_c40[0]) - fStack_6b0;
                fVar2 = (fStack_c28 * fStack_b98 + afStack_c40[2]) - fStack_6a8;
                fStack_b18 = fVar2 * fVar2 +
                             fVar3 * fVar3 + (fStack_28c - fStack_6ac) * (fStack_28c - fStack_6ac);
                fStack_a80 = fStack_8a0;
                pbStack_a7c = pbStack_89c;
                pbStack_a78 = pbStack_898;
                fStack_998 = fStack_ca4;
                if (fStack_b18 <= fStack_9a0) {
                  if ((float)local_cd8 <= DAT_01b057f0) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = 0xf;
                  }
                  fVar2 = (float)local_cd8 * 0.5;
                  fStack_9c8 = (float)(0x5f375a86U - ((int)local_cd8 >> 1) &
                                      (int)(local_cd8 + 0x7f800000) >> 0x1f);
                  fVar3 = fStack_9c8 * 1.5 - fStack_9c8 * fVar2 * fStack_9c8 * fStack_9c8;
                  fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
                  fVar2 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
                  fStack_cd0 = fStack_c10 * fVar2;
                  fStack_ccc = fStack_c0c * fVar2;
                  fStack_cc8 = fStack_d14 * fVar2;
                  fVar2 = (float)local_cd8 * fVar2;
                  if (uVar13 == 0) {
                    fVar2 = 0.0;
                  }
                  fVar3 = 0.0;
                  if ((uVar13 & 1) == 0) {
                    fStack_cd0 = 0.0;
                  }
                  if ((uVar13 & 2) == 0) {
                    fStack_ccc = 0.0;
                  }
                  if ((uVar13 & 4) == 0) {
                    fStack_cc8 = 0.0;
                  }
                  fVar4 = -(fStack_cc8 * fStack_c28 +
                           fStack_ccc * fStack_c2c + fStack_c30 * fStack_cd0);
                  fVar8 = fVar4 * fStack_cd0 + fStack_c30;
                  fStack_35c = fStack_ccc * fVar4 + fStack_c2c;
                  fStack_358 = fStack_cc8 * fVar4 + fStack_c28;
                  pbStack_d6c = (byte *)(fStack_358 * fStack_358 +
                                        fStack_35c * fStack_35c + fVar8 * fVar8);
                  if ((float)pbStack_d6c == 0.0) {
                    iVar18 = 0xf;
                  }
                  else {
                    iVar18 = 0;
                  }
                  fStack_b10 = fStack_9a0 - fStack_b18;
                  fStack_ca8 = (float)((int)((uint)(pbStack_d6c + 0x7f800000) ^ (uint)pbStack_d6c)
                                       >> 0x1f & 0x7f000000U - (int)pbStack_d6c);
                  fStack_ca8 = (2.0 - fStack_ca8 * (float)pbStack_d6c) * fStack_ca8;
                  fVar4 = (2.0 - fStack_ca8 * (float)pbStack_d6c) * fStack_ca8;
                  fVar4 = fVar4 * (2.0 - fVar4 * (float)pbStack_d6c) * fStack_b10;
                  fStack_cdc = fVar3;
                  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                    fStack_cdc = SQRT(fVar4);
                  }
                  if (iVar18 == 0) {
                    fStack_cdc = fStack_b98 - fStack_cdc;
                  }
                  else {
                    fStack_cdc = DAT_01b055d0;
                  }
                  fStack_cc4 = fStack_c04;
                  pbStack_b1c = local_cd8;
                  if (fStack_cdc < local_d70) {
                    fStack_b90 = fStack_cc8 * afStack_d50[2] +
                                 fStack_ccc * afStack_d50[1] + afStack_d50[0] * fStack_cd0;
                    afStack_b80[0xc] = fStack_c30 * fStack_cdc + afStack_c40[0];
                    afStack_b80[0xd] = fStack_c2c * fStack_cdc + afStack_c40[1];
                    afStack_b80[0xe] = fStack_c28 * fStack_cdc + afStack_c40[2];
                    afStack_b80[0xf] = fStack_c24 * fStack_cdc + afStack_c40[3];
                    fStack_b14 = (afStack_b80[0xe] * fStack_cc8 +
                                 afStack_b80[0xd] * fStack_ccc + afStack_b80[0xc] * fStack_cd0) -
                                 fStack_b90;
                    if (((!NAN(fStack_cdc) && 0.0 < fStack_cdc != (fStack_cdc == 0.0)) &&
                        (0.0 < fStack_b14)) && (fStack_b14 < fVar2)) {
                      fStack_9a4 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                          0x7f000000U - (int)fVar2);
                      fVar22 = (2.0 - fStack_9a4 * fVar2) * fStack_9a4;
                      fVar22 = (2.0 - fVar22 * fVar2) * fVar22;
                      fVar22 = fVar22 * (2.0 - fVar22 * fVar2) * fStack_b14;
                      local_d60 = afStack_b80[0xc] - (fVar22 * fStack_c10 + afStack_d50[0]);
                      local_d5c = afStack_b80[0xd] - (fStack_c0c * fVar22 + afStack_d50[1]);
                      local_d58 = afStack_b80[0xe] - (fStack_d14 * fVar22 + afStack_d50[2]);
                      fVar4 = local_d58 * local_d58 + local_d5c * local_d5c + local_d60 * local_d60;
                      if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                        fVar3 = fVar4 * 0.5;
                        fStack_9c0 = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                            (int)fVar4 + 0x7f800000 >> 0x1f);
                        fVar4 = fStack_9c0 * 1.5 - fStack_9c0 * fVar3 * fStack_9c0 * fStack_9c0;
                        fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
                        fVar3 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar3;
                      }
                      local_d60 = fVar3 * local_d60;
                      local_d5c = local_d5c * fVar3;
                      local_d58 = local_d58 * fVar3;
                      local_d7c = 2.8026e-45;
                      local_d54 = (afStack_b80[0xf] - (fStack_c04 * fVar22 + afStack_d50[3])) *
                                  fVar3;
                      local_d70 = fStack_cdc;
                      fStack_d68 = fVar2;
                      fStack_bb0 = local_d60;
                      fStack_bac = local_d5c;
                      fStack_ba8 = local_d58;
                      fStack_ba4 = local_d54;
                      break;
                    }
                    fStack_9ac = (fStack_cc8 * afStack_c40[2] +
                                 fStack_ccc * afStack_c40[1] + afStack_c40[0] * fStack_cd0) -
                                 fStack_b90;
                    fStack_9bc = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                        0x7f000000U - (int)fVar2);
                    fVar4 = (2.0 - fStack_9bc * fVar2) * fStack_9bc;
                    fVar4 = (2.0 - fVar4 * fVar2) * fVar4;
                    fVar4 = fVar4 * (2.0 - fVar4 * fVar2) * fStack_9ac;
                    fStack_3f0 = afStack_c40[0] - (fVar4 * fStack_c10 + afStack_d50[0]);
                    fVar2 = afStack_c40[1] - (fStack_c0c * fVar4 + afStack_d50[1]);
                    fStack_3e8 = afStack_c40[2] - (fStack_d14 * fVar4 + afStack_d50[2]);
                    fStack_268 = fStack_d14;
                    if ((0.0 <= fStack_cdc) ||
                       (fStack_3e8 * fStack_3e8 + fStack_3f0 * fStack_3f0 + fVar2 * fVar2 <=
                        fStack_9a0)) {
                      if (0.0 < fStack_b14) {
                        afStack_b80[0x12] = afStack_d50[6];
                        afStack_b80[0x11] = afStack_d50[5];
                        afStack_b80[0x10] = afStack_d50[4];
                      }
                      else {
                        afStack_b80[0x12] = afStack_d50[2];
                        afStack_b80[0x11] = afStack_d50[1];
                        afStack_b80[0x10] = afStack_d50[0];
                      }
                      fStack_3cc = afStack_c40[1] - afStack_b80[0x11];
                      fStack_3c8 = afStack_c40[2] - afStack_b80[0x12];
                      fStack_c84 = -(fStack_3c8 * fStack_c28 +
                                    fStack_3cc * fStack_c2c +
                                    fStack_c30 * (afStack_c40[0] - afStack_b80[0x10]));
                      if (fStack_ca4 == 0.0) {
                        if (0.0 <= fStack_c84) {
                          fVar2 = 3.40282e+38;
                        }
                        else {
                          fVar2 = -3.40282e+38;
                        }
                      }
                      else {
                        fStack_cfc = (float)((int)((int)fStack_ca4 + 0x7f800000U ^ (uint)fStack_ca4)
                                             >> 0x1f & 0x7f000000U - (int)fStack_ca4);
                        fStack_cfc = (2.0 - fStack_cfc * fStack_ca4) * fStack_cfc;
                        fStack_cfc = (2.0 - fStack_cfc * fStack_ca4) * fStack_cfc;
                        fVar2 = (2.0 - fStack_cfc * fStack_ca4) * fStack_cfc * fStack_c84;
                      }
                      fStack_300 = fStack_c30 * fVar2;
                      fStack_2f8 = fVar2 * fStack_c28;
                      fVar4 = fStack_300 + (afStack_c40[0] - afStack_b80[0x10]);
                      fStack_33c = fVar2 * fStack_c2c + fStack_3cc;
                      fStack_338 = fStack_2f8 + fStack_3c8;
                      fVar2 = -fStack_ca4 *
                              ((fStack_338 * fStack_338 + fStack_33c * fStack_33c + fVar4 * fVar4) -
                              fStack_9a0);
                      fStack_9b4 = fStack_9a0;
                      if (0.0 <= fVar2) {
                        fVar4 = fVar3;
                        if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                          fVar4 = SQRT(fVar2);
                        }
                        fStack_b8c = fStack_c84 + -fVar4;
                        fVar2 = local_d70 * fStack_ca4;
                        if (((NAN(fVar2) || NAN(fStack_b8c)) ||
                            fVar2 < fStack_b8c == (fVar2 == fStack_b8c)) && 0.0 <= fStack_b8c) {
                          fStack_b0c = (float)((int)((int)fStack_ca4 + 0x7f800000U ^
                                                    (uint)fStack_ca4) >> 0x1f &
                                              0x7f000000U - (int)fStack_ca4);
                          fVar2 = (2.0 - fStack_b0c * fStack_ca4) * fStack_b0c;
                          fVar2 = (2.0 - fVar2 * fStack_ca4) * fVar2;
                          local_d70 = fVar2 * (2.0 - fVar2 * fStack_ca4) * fStack_b8c;
                          local_d60 = (fStack_c30 * local_d70 + afStack_c40[0]) - afStack_b80[0x10];
                          local_d5c = (local_d70 * fStack_c2c + afStack_c40[1]) - afStack_b80[0x11];
                          local_d58 = (local_d70 * fStack_c28 + afStack_c40[2]) - afStack_b80[0x12];
                          fVar2 = local_d58 * local_d58 +
                                  local_d5c * local_d5c + local_d60 * local_d60;
                          if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                            fVar3 = fVar2 * 0.5;
                            fStack_984 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                                (int)fVar2 + 0x7f800000 >> 0x1f);
                            fVar2 = fStack_984 * 1.5 - fStack_984 * fVar3 * fStack_984 * fStack_984;
                            fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
                            fVar3 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
                          }
                          local_d60 = fVar3 * local_d60;
                          local_d5c = local_d5c * fVar3;
                          local_d58 = fVar3 * local_d58;
                          local_d54 = fVar3 * ((local_d70 * fStack_c24 + afStack_c40[3]) - fVar22);
                          local_d7c = 2.8026e-45;
                          fStack_c50 = local_d60;
                          fStack_c4c = local_d5c;
                          fStack_c48 = local_d58;
                          fStack_c44 = local_d54;
                          break;
                        }
                      }
                    }
                  }
                  local_d7c = 0.0;
                }
                else {
                  local_d7c = 0.0;
                  pbStack_d6c = local_cd8;
                }
              }
              else {
                local_d7c = 0.0;
                pbStack_d6c = pbStack_898;
                local_cd8 = pbStack_89c;
                fStack_ca4 = fStack_8a0;
              }
            }
            break;
          case 4:
            local_d7c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d7c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2)
            ;
            uVar13 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar10 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              local_d80 = 0;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar22 = pfVar6[3];
                fStack_d68 = pfVar6[7] * 0.0 + fVar22;
                fVar2 = *pfVar6;
                fVar3 = pfVar6[1];
                fVar4 = pfVar6[2];
                pfVar16 = afStack_d50 + 2;
                do {
                  uStack_740 = *(uint *)(iVar18 + local_d80 * 8) & 0x1fffff;
                  uStack_384 = *(uint *)(iVar18 + 4 + local_d80 * 8);
                  uStack_738 = uStack_384 >> 10;
                  uStack_73c = *(uint *)(iVar18 + local_d80 * 8) >> 0x15 |
                               (uStack_384 & 0x3ff) << 0xb;
                  fVar8 = (float)uStack_73c;
                  fStack_248 = (float)uStack_738;
                  uStack_720 = *(uint *)(iVar18 + 8 + local_d80 * 8) & 0x1fffff;
                  uStack_364 = *(uint *)(iVar18 + 0xc + local_d80 * 8);
                  uStack_71c = *(uint *)(iVar18 + 8 + local_d80 * 8) >> 0x15 |
                               (uStack_364 & 0x3ff) << 0xb;
                  pfVar16[-2] = pfVar6[4] * (float)uStack_740 + fVar2;
                  uStack_718 = uStack_364 >> 10;
                  local_d80 = local_d80 + 2;
                  pfVar16[-1] = fVar8 * pfVar6[5] + fVar3;
                  *pfVar16 = pfVar6[6] * fStack_248 + fVar4;
                  pfVar16[1] = pfVar6[7] * 0.0 + fVar22;
                  fVar8 = (float)(int)uStack_71c;
                  fVar9 = (float)(int)uStack_718;
                  pfVar16[2] = (float)(int)uStack_720 * pfVar6[4] + fVar2;
                  pfVar16[3] = fVar8 * pfVar6[5] + fVar3;
                  pfVar16[4] = fVar9 * pfVar6[6] + fVar4;
                  pfVar16[5] = fStack_d68;
                  pfVar16 = pfVar16 + 8;
                } while ((int)local_d80 < (int)((int)local_d7c - 1U));
              }
              if ((int)local_d80 < (int)local_d7c) {
                uStack_700 = *(uint *)(iVar18 + local_d80 * 8) & 0x1fffff;
                uStack_6f8 = *(uint *)(iVar18 + 4 + local_d80 * 8);
                uStack_6fc = *(uint *)(iVar18 + local_d80 * 8) >> 0x15 | (uStack_6f8 & 0x3ff) << 0xb
                ;
                uStack_6f8 = uStack_6f8 >> 10;
                afStack_d50[local_d80 * 4] = (float)uStack_700 * pfVar6[4] + *pfVar6;
                afStack_d50[local_d80 * 4 + 1] = (float)uStack_6fc * pfVar6[5] + pfVar6[1];
                afStack_d50[local_d80 * 4 + 2] = (float)uStack_6f8 * pfVar6[6] + pfVar6[2];
                afStack_d50[local_d80 * 4 + 3] = pfVar6[7] * 0.0 + pfVar6[3];
              }
            }
            else if (uVar10 == 1) {
              fStack_a40 = DAT_01ed3cc0;
              fStack_a3c = DAT_01ed3cc4;
              fStack_8e0 = *param_1;
              fStack_a38 = DAT_01ed3cc8;
              fStack_8dc = param_1[1];
              fVar2 = (param_1[4] - *param_1) * DAT_01ed3cc0;
              fVar22 = param_1[2];
              fStack_8d4 = param_1[3];
              fVar3 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fVar4 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_8c4 = DAT_01ed3ccc * (param_1[7] - param_1[3]);
              iVar23 = 0;
              fStack_a34 = DAT_01ed3ccc;
              fStack_8d8 = fVar22;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar8 = fStack_8c4 * 0.0 + fStack_8d4;
                pfVar16 = afStack_d50 + 2;
                do {
                  uStack_7b8 = *(uint *)(iVar18 + 4 + iVar23 * 4);
                  uStack_7c0 = uStack_7b8 & 0x7ff;
                  uStack_7bc = uStack_7b8 >> 0xb & 0x7ff;
                  fStack_48c = (float)uStack_7bc;
                  uStack_7b8 = uStack_7b8 >> 0x16;
                  fStack_488 = (float)uStack_7b8;
                  uVar13 = *(uint *)(iVar18 + 4 + (iVar23 - (iVar23 + 1U & 1)) * 4);
                  uStack_7a0 = uVar13 & 0x7ff;
                  pfVar16[-2] = (float)uStack_7c0 * fVar2 + fStack_8e0;
                  uStack_79c = uVar13 >> 0xb & 0x7ff;
                  uStack_798 = uVar13 >> 0x16;
                  iVar23 = iVar23 + 2;
                  pfVar16[-1] = fStack_48c * fVar3 + fStack_8dc;
                  *pfVar16 = fStack_488 * fVar4 + fVar22;
                  pfVar16[1] = fVar8;
                  fStack_47c = (float)(int)uStack_79c;
                  fStack_478 = (float)(int)uStack_798;
                  pfVar16[2] = (float)(int)uStack_7a0 * fVar2 + fStack_8e0;
                  pfVar16[3] = fStack_47c * fVar3 + fStack_8dc;
                  pfVar16[4] = fStack_478 * fVar4 + fVar22;
                  pfVar16[5] = fVar8;
                  pfVar16 = pfVar16 + 8;
                } while (iVar23 < (int)((int)local_d7c - 1U));
              }
              if (iVar23 < (int)local_d7c) {
                uStack_778 = *(uint *)(iVar18 + 4 + iVar23 * 4);
                uStack_780 = uStack_778 & 0x7ff;
                fStack_760 = (float)uStack_780;
                uStack_77c = uStack_778 >> 0xb & 0x7ff;
                fStack_75c = (float)uStack_77c;
                uStack_778 = uStack_778 >> 0x16;
                fStack_758 = (float)uStack_778;
                afStack_d50[iVar23 * 4] = fStack_760 * fVar2 + fStack_8e0;
                afStack_d50[iVar23 * 4 + 1] = fStack_75c * fVar3 + fStack_8dc;
                afStack_d50[iVar23 * 4 + 2] = fVar4 * fStack_758 + fVar22;
                afStack_d50[iVar23 * 4 + 3] = fStack_8c4 * 0.0 + fStack_8d4;
              }
            }
            else {
              if (uVar10 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar12 = " not implemented";
                uVar13 = *(ushort *)
                          ((int)pfVar6[0x15] + (uint)*(byte *)(iVar18 + (int)pfVar6[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar13);
                FUN_009b7f80(pcVar12);
                iVar18 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              fStack_a60 = DAT_01ed3cd0;
              fStack_a5c = DAT_01ed3cd4;
              fStack_a58 = DAT_01ed3cd8;
              fStack_920 = *param_1;
              fStack_a54 = DAT_01ed3cdc;
              fStack_91c = param_1[1];
              fVar2 = (param_1[4] - *param_1) * DAT_01ed3cd0;
              fVar22 = param_1[2];
              fVar3 = (param_1[5] - param_1[1]) * DAT_01ed3cd4;
              fStack_914 = param_1[3];
              fVar4 = (param_1[6] - param_1[2]) * DAT_01ed3cd8;
              iVar18 = (int)pfVar6[0x14] + uVar13 * 8;
              fStack_904 = (param_1[7] - param_1[3]) * DAT_01ed3cdc;
              uVar13 = 0;
              fStack_918 = fVar22;
              if (0 < (int)((int)local_d7c - 1U)) {
                fVar8 = fStack_904 * 0.0 + fStack_914;
                pfVar16 = afStack_d50 + 2;
                do {
                  uVar5 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                  uStack_550 = uVar5 & 0x1f;
                  uStack_54c = uVar5 >> 5 & 0x1f;
                  uStack_548 = (uint)(uVar5 >> 10);
                  fStack_3ac = (float)uStack_54c;
                  fStack_3a8 = (float)uStack_548;
                  uVar5 = *(ushort *)
                           (iVar18 + 6 + ((uVar13 + 1 & 0xfffffffc) - (uVar13 + 1 & 3)) * 2);
                  uStack_840 = uVar5 & 0x1f;
                  pfVar16[-2] = (float)uStack_550 * fVar2 + fStack_920;
                  uStack_83c = uVar5 >> 5 & 0x1f;
                  uStack_838 = (uint)(uVar5 >> 10);
                  uVar13 = uVar13 + 2;
                  pfVar16[-1] = fVar3 * fStack_3ac + fStack_91c;
                  *pfVar16 = fVar4 * fStack_3a8 + fVar22;
                  pfVar16[1] = fVar8;
                  fStack_2bc = (float)(int)uStack_83c;
                  fStack_2b8 = (float)(int)uStack_838;
                  pfVar16[2] = (float)(int)uStack_840 * fVar2 + fStack_920;
                  pfVar16[3] = fVar3 * fStack_2bc + fStack_91c;
                  pfVar16[4] = fVar4 * fStack_2b8 + fVar22;
                  pfVar16[5] = fVar8;
                  pfVar16 = pfVar16 + 8;
                } while ((int)uVar13 < (int)((int)local_d7c - 1U));
              }
              if ((int)uVar13 < (int)local_d7c) {
                uVar5 = *(ushort *)(iVar18 + 6 + ((uVar13 & 0xfffffffc) - (uVar13 & 3)) * 2);
                uStack_800 = uVar5 & 0x1f;
                fStack_7e0 = (float)uStack_800;
                uStack_7fc = uVar5 >> 5 & 0x1f;
                uStack_7f8 = (uint)(uVar5 >> 10);
                fStack_7dc = (float)uStack_7fc;
                fStack_7d8 = (float)uStack_7f8;
                afStack_d50[uVar13 * 4] = fVar2 * fStack_7e0 + fStack_920;
                afStack_d50[uVar13 * 4 + 1] = fVar3 * fStack_7dc + fStack_91c;
                afStack_d50[uVar13 * 4 + 2] = fVar4 * fStack_7d8 + fVar22;
                afStack_d50[uVar13 * 4 + 3] = fStack_904 * 0.0 + fStack_914;
              }
            }
            uVar13 = (uint)*(byte *)(local_d10 * 4 + (int)pfVar6[0x12]);
            fStack_b04 = (float)((int)*(short *)((int)pfVar6[0x15] + 6 + uVar13 * 2) << 0x10);
            fStack_9b8 = (float)((int)*(short *)((int)pfVar6[0x15] + 4 + uVar13 * 2) << 0x10);
            fStack_9b0 = fStack_b04 + fStack_9b8;
            fVar22 = afStack_d50[4] - afStack_d50[0];
            fStack_a1c = afStack_d50[5] - afStack_d50[1];
            fStack_a18 = afStack_d50[6] - afStack_d50[2];
            fVar2 = fStack_a18 * fStack_a18 + fStack_a1c * fStack_a1c + fVar22 * fVar22;
            if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
              fVar3 = fVar2 * 0.5;
              fStack_ae4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f
                                  );
              fVar2 = fStack_ae4 * 1.5 - fStack_ae4 * fVar3 * fStack_ae4 * fStack_ae4;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
            }
            else {
              fVar2 = fVar26;
            }
            fStack_a14 = fVar2 * (afStack_d50[7] - afStack_d50[3]);
            fVar3 = fStack_9b0 * fVar2 * fVar22;
            afStack_d50[0] = afStack_d50[0] - fVar3;
            fVar4 = fStack_a1c * fVar2 * fStack_9b0;
            afStack_d50[1] = afStack_d50[1] - fVar4;
            fVar22 = fStack_a18 * fVar2 * fStack_9b0;
            afStack_d50[2] = afStack_d50[2] - fVar22;
            afStack_d50[3] = afStack_d50[3] - fStack_a14 * fStack_9b0;
            afStack_d50[4] = fVar3 + afStack_d50[4];
            afStack_d50[5] = fVar4 + afStack_d50[5];
            afStack_d50[6] = fVar22 + afStack_d50[6];
            fStack_cf0 = afStack_d50[4] - afStack_d50[0];
            fStack_cec = afStack_d50[5] - afStack_d50[1];
            fStack_ce8 = afStack_d50[6] - afStack_d50[2];
            fVar22 = fStack_ce8 * fStack_ce8 + fStack_cec * fStack_cec + fStack_cf0 * fStack_cf0;
            if (NAN(fVar22) || fVar22 < 0.0 == (fVar22 == 0.0)) {
              fVar26 = fVar22 * 0.5;
              fStack_990 = (float)(0x5f375a86U - ((int)fVar22 >> 1) &
                                  (int)fVar22 + 0x7f800000 >> 0x1f);
              fVar22 = fStack_990 * 1.5 - fStack_990 * fVar26 * fStack_990 * fStack_990;
              fVar22 = fVar22 * 1.5 - fVar22 * fVar26 * fVar22 * fVar22;
              fVar26 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar26;
            }
            fStack_cf0 = fVar26 * fStack_cf0;
            afStack_b80[0x14] = *local_d1c;
            afStack_b80[0x15] = local_d1c[1];
            afStack_b80[0x16] = local_d1c[2];
            fStack_cec = fStack_cec * fVar26;
            afStack_b80[0x17] = local_d1c[3];
            fStack_8b0 = local_d1c[4];
            fStack_8a8 = local_d1c[6];
            fStack_ce8 = fStack_ce8 * fVar26;
            fStack_8ac = local_d1c[5];
            fStack_8a4 = local_d1c[7];
            fStack_ce4 = ((fStack_a14 * fStack_9b0 + afStack_d50[7]) - afStack_d50[3]) * fVar26;
            fStack_22c = afStack_b80[0x15] - afStack_d50[1];
            fStack_6e0 = afStack_b80[0x14] - afStack_d50[4];
            fStack_6dc = afStack_b80[0x15] - afStack_d50[5];
            fStack_6d8 = afStack_b80[0x16] - afStack_d50[6];
            fVar2 = (afStack_b80[0x16] - afStack_d50[2]) * fStack_ce8 +
                    fStack_22c * fStack_cec + (afStack_b80[0x14] - afStack_d50[0]) * fStack_cf0;
            fVar26 = fStack_6d8 * fStack_ce8 + fStack_6dc * fStack_cec + fStack_6e0 * fStack_cf0;
            fVar22 = fStack_8b0 * fStack_cf0 + fStack_8ac * fStack_cec + fStack_8a8 * fStack_ce8;
            if (fVar22 == 0.0) {
              fVar3 = 1.8446726e+19;
            }
            else {
              fStack_ac4 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                                  0x7f000000U - (int)fVar22);
              fVar3 = (2.0 - fStack_ac4 * fVar22) * fStack_ac4;
              fVar3 = (2.0 - fVar3 * fVar22) * fVar3;
              fVar3 = fVar3 * (2.0 - fVar3 * fVar22);
            }
            fStack_cf4 = DAT_01b057d0;
            local_d7c = DAT_01b057d0;
            if ((int)fVar2 < 0) {
              fStack_cf4 = -DAT_01b057d0;
            }
            if ((int)fVar26 < 0) {
              local_d7c = -DAT_01b057d0;
            }
            if (fVar22 != 0.0) {
              fStack_cf4 = -fVar2 * fVar3;
              local_d7c = -fVar26 * fVar3;
            }
            if (fStack_cf4 <= local_d7c) {
              afStack_d50[0xc] = local_d7c;
              afStack_d50[0xb] = fStack_cf4;
            }
            else {
              afStack_d50[0xc] = fStack_cf4;
              afStack_d50[0xb] = local_d7c;
            }
            fVar26 = local_cb8;
            fStack_d0c = afStack_d50[0xb];
            local_cf8 = afStack_d50[0xc];
            if (afStack_d50[0xb] == afStack_d50[0xc]) {
              local_d7c = 0.0;
            }
            else {
              fStack_c94 = fStack_ce4;
              fStack_c98 = fStack_ce8;
              fStack_c9c = fStack_cec;
              fStack_ca0 = fStack_cf0;
              if (fStack_cf4 < local_d7c) {
                fStack_ca0 = -fStack_cf0;
                fStack_c9c = -fStack_cec;
                fStack_c98 = -fStack_ce8;
                fStack_c94 = -fStack_ce4;
              }
              fStack_c70 = *local_d1c;
              fVar22 = fStack_c70 - afStack_d50[0];
              fStack_c6c = local_d1c[1];
              fVar4 = fStack_c6c - afStack_d50[1];
              fStack_c68 = local_d1c[2];
              fVar3 = fStack_c68 - afStack_d50[2];
              fStack_c64 = local_d1c[3];
              fStack_c80 = local_d1c[4];
              fStack_c7c = local_d1c[5];
              fStack_c78 = local_d1c[6];
              fStack_c74 = local_d1c[7];
              fStack_6c0 = fStack_c78 * fStack_c78 +
                           fStack_c7c * fStack_c7c + fStack_c80 * fStack_c80;
              fVar2 = fStack_c7c * fStack_cec + fStack_c80 * fStack_cf0 + fStack_c78 * fStack_ce8;
              fStack_6b8 = fStack_c78 * fVar3 + fStack_c7c * fVar4 + fStack_c80 * fVar22;
              fStack_6b4 = fVar4 * fStack_cec + fVar22 * fStack_cf0 + fVar3 * fStack_ce8;
              fVar8 = fStack_6c0 - fVar2 * fVar2;
              fVar2 = fStack_6b8 - fStack_6b4 * fVar2;
              if (DAT_01b057f0 <= fVar8) {
                fVar22 = fVar2 * fVar2 -
                         (((fVar22 * fVar22 + fVar4 * fVar4 + fVar3 * fVar3) -
                          fStack_6b4 * fStack_6b4) - fStack_9b0 * fStack_9b0) * fVar8;
                fVar3 = 0.0;
                if (0.0 <= fVar22) {
                  if (0.0 < fVar22) {
                    fVar3 = SQRT(fVar22);
                  }
                  fStack_aa4 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                                      0x7f000000U - (int)fVar8);
                  fStack_b88 = (2.0 - fStack_aa4 * fVar8) * fStack_aa4;
                  fStack_b88 = (2.0 - fStack_b88 * fVar8) * fStack_b88;
                  fStack_b88 = fStack_b88 * (2.0 - fStack_b88 * fVar8);
                  afStack_b80[0xb] = -(fVar3 + fVar2) * fStack_b88;
                  fStack_b88 = (fVar3 - fVar2) * fStack_b88;
                  if (afStack_b80[0xb] <= fStack_b88) {
                    fStack_d00 = fStack_b88;
                    fStack_d18 = afStack_b80[0xb];
                  }
                  else {
                    fStack_d00 = afStack_b80[0xb];
                    fStack_d18 = fStack_b88;
                  }
                  fVar3 = (fStack_c80 * fStack_d18 + fStack_c70) - afStack_d50[0];
                  fVar4 = (fStack_d18 * fStack_c7c + fStack_c6c) - afStack_d50[1];
                  fVar22 = (fStack_d18 * fStack_c78 + fStack_c68) - afStack_d50[2];
                  fStack_234 = (fStack_d18 * fStack_c74 + fStack_c64) - afStack_d50[3];
                  fVar2 = fVar4 * fStack_cec + fVar3 * fStack_cf0 + fVar22 * fStack_ce8;
                  fStack_27c = fStack_cec * fVar2;
                  fVar3 = fVar3 - fVar2 * fStack_cf0;
                  fVar4 = fVar4 - fStack_27c;
                  fVar22 = fVar22 - fVar2 * fStack_ce8;
                  fStack_254 = fStack_234 - fVar2 * fStack_ce4;
                  fVar2 = fVar22 * fVar22 + fVar4 * fVar4 + fVar3 * fVar3;
                  if (0.0 < fVar2) {
                    fVar8 = fVar2 * 0.5;
                    fStack_988 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                        (int)fVar2 + 0x7f800000 >> 0x1f);
                    fVar2 = fStack_988 * 1.5 - fStack_988 * fVar8 * fStack_988 * fStack_988;
                    fVar2 = fVar2 * 1.5 - fVar2 * fVar8 * fVar2 * fVar2;
                    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar8;
                  }
                  else {
                    fVar2 = 0.0;
                  }
                  fStack_c88 = fStack_d18;
                  fStack_b94 = fStack_d00;
                  if (afStack_d50[0xb] <= fStack_d18) {
                    fStack_ca0 = fVar2 * fVar3;
                    fStack_c9c = fVar2 * fVar4;
                    fStack_c98 = fVar2 * fVar22;
                    fStack_c94 = fVar2 * fStack_254;
                  }
                  goto LAB_00dd316e;
                }
                local_d7c = 0.0;
              }
              else {
                if (fStack_cf4 < local_d7c) {
                  fVar22 = afStack_d50[2];
                  fVar3 = afStack_d50[1];
                  fVar2 = afStack_d50[0];
                }
                else {
                  fVar22 = afStack_d50[6];
                  fVar3 = afStack_d50[5];
                  fVar2 = afStack_d50[4];
                }
                fVar2 = (fStack_c80 * afStack_d50[0xb] + fStack_c70) - fVar2;
                fVar3 = (fStack_c7c * afStack_d50[0xb] + fStack_c6c) - fVar3;
                fVar22 = (fStack_c78 * afStack_d50[0xb] + fStack_c68) - fVar22;
                if (fVar22 * fVar22 + fVar2 * fVar2 + fVar3 * fVar3 <= fStack_9b0 * fStack_9b0) {
                  fStack_c88 = DAT_01b05820;
                  fStack_b94 = DAT_01b057d0;
LAB_00dd316e:
                  fStack_cb0 = fStack_c88;
                  if (fStack_c88 < afStack_d50[0xb]) {
                    fStack_cb0 = afStack_d50[0xb];
                  }
                  local_cac = fStack_b94;
                  if (afStack_d50[0xc] <= fStack_b94) {
                    local_cac = afStack_d50[0xc];
                  }
                  if ((NAN(fStack_cb0) || NAN(local_cac)) ||
                      fStack_cb0 < local_cac == (fStack_cb0 == local_cac)) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = 0xf;
                  }
                  if (NAN(fStack_cb0) || 0.0 < fStack_cb0 == (fStack_cb0 == 0.0)) {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = 0xf;
                  }
                  if (local_d70 <= fStack_cb0) {
                    uVar14 = 0;
                  }
                  else {
                    uVar14 = 0xf;
                  }
                  local_d7c = (float)(uVar13 & uVar14 & uVar19);
                  if (local_d7c != 0.0) {
                    local_d70 = fStack_cb0;
                  }
                  local_d60 = fStack_ca0;
                  local_d5c = fStack_c9c;
                  local_d58 = fStack_c98;
                  local_d54 = fStack_c94;
                  fStack_a84 = fStack_cb0;
                }
                else {
                  local_d7c = 0.0;
                }
              }
            }
            break;
          default:
            FUN_009b79a0(auStack_210,0x200);
            FUN_009b7f80("Not implemented");
            iVar18 = FUN_009b7920(0x93d510b9,auStack_210,
                                  "Y:\\NightlyJobs\\20141121-01\\Source\\Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                                  ,0x226);
            if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          goto LAB_00dd41e7;
        }
      }
      else {
        if (((*local_cd8 == 0xde) && (local_cd8[1] == 0xad)) && (bVar25 == 0xde)) {
          if (local_cd8[3] == 0xad) goto LAB_00dd41e7;
        }
LAB_00dcf7ca:
        if (local_cd4 == 0) {
          uVar13 = (uint)*local_cd8;
          if ((int)uVar13 < (int)pfVar6[0x17]) {
            uVar13 = *(uint *)((int)pfVar6[0x13] + uVar13 * 4);
            fStack_c00 = (float)(uVar13 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            fStack_bfc = (float)(uVar13 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            fStack_bf8 = (float)(uVar13 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            fStack_bf4 = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            puVar20 = (uint *)((int)pfVar6[0x14] +
                              (uint)*(ushort *)((int)pfVar6[0x15] + uVar13 * 2) * 8);
            uStack_308 = *puVar20;
            fStack_c00 = pfVar6[4] * (float)(*puVar20 & 0x1fffff) + *pfVar6;
            fStack_bfc = (float)(uStack_308 >> 0x15 | (puVar20[1] & 0x3ff) << 0xb) * pfVar6[5] +
                         pfVar6[1];
            fStack_bf8 = (float)(puVar20[1] >> 10) * pfVar6[6] + pfVar6[2];
            fStack_bf4 = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar13 = (uint)local_cd8[1];
          if ((int)uVar13 < (int)pfVar6[0x17]) {
            uVar13 = *(uint *)((int)pfVar6[0x13] + uVar13 * 4);
            afStack_bf0[0] = (float)(uVar13 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            afStack_bf0[1] = (float)(uVar13 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            afStack_bf0[2] = (float)(uVar13 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            afStack_bf0[3] = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            puVar20 = (uint *)((int)pfVar6[0x14] +
                              (uint)*(ushort *)((int)pfVar6[0x15] + uVar13 * 2) * 8);
            uStack_2c8 = *puVar20;
            afStack_bf0[0] = (float)(*puVar20 & 0x1fffff) * pfVar6[4] + *pfVar6;
            afStack_bf0[1] =
                 (float)(uStack_2c8 >> 0x15 | (puVar20[1] & 0x3ff) << 0xb) * pfVar6[5] + pfVar6[1];
            afStack_bf0[2] = (float)(puVar20[1] >> 10) * pfVar6[6] + pfVar6[2];
            afStack_bf0[3] = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar13 = (uint)local_cd8[2];
          if ((int)uVar13 < (int)pfVar6[0x17]) {
            uVar13 = *(uint *)((int)pfVar6[0x13] + uVar13 * 4);
            afStack_be0[0] = (float)(uVar13 & 0x7ff) * pfVar6[0xc] + pfVar6[8];
            afStack_be0[1] = (float)(uVar13 >> 0xb & 0x7ff) * pfVar6[0xd] + pfVar6[9];
            afStack_be0[2] = (float)(uVar13 >> 0x16) * pfVar6[0xe] + pfVar6[10];
            afStack_be0[3] = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            uVar19 = (uint)*(ushort *)((int)pfVar6[0x15] + uVar13 * 2);
            puVar20 = (uint *)((int)pfVar6[0x14] + uVar19 * 8);
            uVar13 = puVar20[1];
            afStack_be0[0] = (float)(*puVar20 & 0x1fffff) * pfVar6[4] + *pfVar6;
            afStack_be0[1] =
                 (float)(*(uint *)((int)pfVar6[0x14] + uVar19 * 8) >> 0x15 | (uVar13 & 0x3ff) << 0xb
                        ) * pfVar6[5] + pfVar6[1];
            afStack_be0[2] = (float)(uVar13 >> 10) * pfVar6[6] + pfVar6[2];
            afStack_be0[3] = pfVar6[7] * 0.0 + pfVar6[3];
          }
          uVar13 = (uint)local_cd8[3];
          if ((int)uVar13 < (int)pfVar6[0x17]) {
            uVar13 = *(uint *)((int)pfVar6[0x13] + uVar13 * 4);
            pbStack_d6c = (byte *)(uVar13 >> 0x16);
            fStack_d68 = (float)(uVar13 >> 0xb & 0x7ff);
            fStack_bd0 = pfVar6[0xc] * (float)(uVar13 & 0x7ff) + pfVar6[8];
            fStack_bcc = (float)(int)fStack_d68 * pfVar6[0xd] + pfVar6[9];
            fStack_bc8 = (float)(int)pbStack_d6c * pfVar6[0xe] + pfVar6[10];
            fStack_bc4 = pfVar6[0xf] * 0.0 + pfVar6[0xb];
          }
          else {
            uVar19 = (uint)*(ushort *)((int)pfVar6[0x15] + uVar13 * 2);
            puVar20 = (uint *)((int)pfVar6[0x14] + uVar19 * 8);
            uVar13 = puVar20[1];
            pbStack_d6c = (byte *)(uVar13 >> 10);
            fStack_d68 = (float)(*(uint *)((int)pfVar6[0x14] + uVar19 * 8) >> 0x15 |
                                (uVar13 & 0x3ff) << 0xb);
            fStack_bd0 = (float)(*puVar20 & 0x1fffff) * pfVar6[4] + *pfVar6;
            fStack_bcc = (float)(int)fStack_d68 * pfVar6[5] + pfVar6[1];
            fStack_bc8 = (float)(int)pbStack_d6c * pfVar6[6] + pfVar6[2];
            fStack_bc4 = pfVar6[7] * 0.0 + pfVar6[3];
          }
        }
        fVar26 = (float)((int)pfVar6[0x18] << 8 | local_d10 * 2 | local_cd4);
        if (pfVar6[0x1c] == 0.0) {
          iStack_d78 = 0;
        }
        else {
          iStack_d78 = (int)pfVar6[0x1c] + 0x14;
        }
        fVar22 = pfVar6[0x1d];
        if ((*(int *)((int)fVar22 + 0x24) == 0) ||
           (pcVar12 = (char *)(**(code **)**(undefined4 **)((int)fVar22 + 0x24))
                                        (&uStack_c8e,fVar22,iStack_d78,fVar26), *pcVar12 != '\0')) {
          puVar20 = (uint *)FUN_00ebfd20(auStack_d64,local_d1c,&fStack_c00,
                                         afStack_bf0 + local_cd4 * 4,afStack_be0 + local_cd4 * 4,0,
                                         &local_d70,&local_d60);
          local_d7c = (float)*puVar20;
LAB_00dd41dd:
LAB_00dd41e7:
          fVar22 = 0.0;
          if (local_d7c != 0.0) {
            if (pfVar6[0x25] == 0.0) {
              pfVar6[0x1e] = fVar26;
              pfVar6[0x20] = local_d60;
              pfVar6[0x21] = local_d5c;
              pfVar6[0x22] = local_d58;
              pfVar6[0x23] = local_d54;
              local_d1c[7] = local_d70;
            }
            else {
              afStack_d50[5] = -NAN;
              afStack_d50[4] = local_d70;
              fVar2 = local_d58 * local_d58 + local_d5c * local_d5c + local_d60 * local_d60;
              if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                fVar22 = fVar2 * 0.5;
                fStack_a64 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                    (int)fVar2 + 0x7f800000 >> 0x1f);
                fVar2 = fStack_a64 * 1.5 - fStack_a64 * fVar22 * fStack_a64 * fStack_a64;
                fVar2 = fVar2 * 1.5 - fVar2 * fVar22 * fVar2 * fVar2;
                fVar22 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar22;
              }
              local_d60 = fVar22 * local_d60;
              local_d5c = fVar22 * local_d5c;
              local_d58 = local_d58 * fVar22;
              local_d54 = local_d54 * fVar22;
              if (0.0 < local_d1c[6] * local_d58 +
                        local_d1c[4] * local_d60 + local_d1c[5] * local_d5c) {
                local_d60 = -local_d60;
                local_d5c = -local_d5c;
                local_d58 = -local_d58;
                local_d54 = -local_d54;
              }
              fStack_514 = pfVar6[0x24];
              pfVar16 = *(float **)((int)fStack_514 + 8);
              afStack_d50[0] =
                   pfVar16[8] * local_d58 + pfVar16[4] * local_d5c + local_d60 * *pfVar16;
              afStack_d50[1] =
                   pfVar16[9] * local_d58 + pfVar16[5] * local_d5c + pfVar16[1] * local_d60;
              afStack_d50[2] =
                   pfVar16[10] * local_d58 + pfVar16[6] * local_d5c + pfVar16[2] * local_d60;
              afStack_d50[3] =
                   local_d58 * pfVar16[0xb] + pfVar16[7] * local_d5c + pfVar16[3] * local_d60;
              uStack_518 = *(undefined4 *)((int)fStack_514 + 8);
              uStack_528 = (**(code **)(*(int *)((int)pfVar6[0x1c] + 0x14) + 0x14))
                                     (fVar26,auStack_210);
              fStack_524 = fVar26;
              (*(code *)**(undefined4 **)pfVar6[0x25])(&uStack_528,&local_d58);
              local_d1c[7] = *(float *)((int)pfVar6[0x25] + 4);
            }
          }
        }
      }
      local_cd4 = local_cd4 + 1;
    } while ((int)local_cd4 < local_994);
  }
  return;
}

