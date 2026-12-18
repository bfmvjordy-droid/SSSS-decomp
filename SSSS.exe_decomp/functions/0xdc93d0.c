// rea decompile_all
// name: FUN_00dc93d0
// address: 0xdc93d0
// body: available
// range: 0xdc93d0-0xdc9718 inclusive
// range: 0xdc9723-0xdca3c4 inclusive
// range: 0xdca3cf-0xdcbc78 inclusive
// range: 0xdcbc83-0xdcd069 inclusive
// range: 0xdcd071-0xdcdabe inclusive
// range: 0xdcdac4-0xdce18d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc970c with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdc9714 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdca3b8 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdca3c0 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdcbc6c with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdcbc74 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdcd05d with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdcd065 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdcdab2 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdcdaba to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00dcb950) */
/* WARNING: Removing unreachable block (ram,0x00dca0d7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc93d0(float *param_1,float *param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  code *pcVar6;
  float fVar7;
  ushort uVar8;
  ushort uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  LPVOID pvVar13;
  float *pfVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  byte bVar19;
  float *in_ECX;
  float fVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  float fVar24;
  float *pfVar25;
  undefined *puVar26;
  int iVar27;
  uint local_d60;
  float local_d5c;
  int iStack_d58;
  int local_d54;
  float local_d50;
  byte *pbStack_d4c;
  float fStack_d48;
  undefined1 auStack_d44 [4];
  float local_d40;
  float local_d3c;
  float local_d38;
  float local_d34;
  float afStack_d30 [12];
  uint local_d00;
  float fStack_cfc;
  float fStack_cf8;
  float local_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float fStack_ce4;
  float fStack_ce0;
  float fStack_cdc;
  float fStack_cd8;
  float fStack_cd4;
  uint local_cc8;
  byte *local_cc4;
  float fStack_cc0;
  float fStack_cbc;
  float fStack_cb8;
  float fStack_cb4;
  float fStack_cac;
  float local_ca8;
  float fStack_ca4;
  float fStack_ca0;
  float fStack_c9c;
  float local_c98;
  float fStack_c94;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  undefined1 uStack_c82;
  undefined1 local_c81;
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
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c34;
  float afStack_c30 [4];
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c14;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf4;
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be4;
  float afStack_be0 [4];
  float afStack_bd0 [4];
  float fStack_bc0;
  float fStack_bbc;
  float fStack_bb8;
  float fStack_bb4;
  float fStack_ba4;
  float fStack_ba0;
  float fStack_b9c;
  float fStack_b98;
  float fStack_b94;
  float fStack_b8c;
  float fStack_b88;
  float fStack_b84;
  float fStack_b80;
  float fStack_b7c;
  float fStack_b78;
  float fStack_b74;
  float afStack_b70 [25];
  byte *pbStack_b0c;
  float fStack_b08;
  float fStack_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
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
  float fStack_a8c;
  float fStack_a88;
  float fStack_a84;
  float fStack_a74;
  float fStack_a70;
  byte *pbStack_a6c;
  byte *pbStack_a68;
  float fStack_a54;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a14;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a04;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  float fStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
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
  int local_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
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
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  byte *pbStack_88c;
  byte *pbStack_888;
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
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  uint uStack_7e0;
  uint uStack_7dc;
  uint uStack_7d8;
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
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  uint uStack_760;
  uint uStack_75c;
  uint uStack_758;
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
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  uint uStack_6e0;
  uint uStack_6dc;
  uint uStack_6d8;
  float fStack_6d0;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  uint uStack_6b0;
  uint uStack_6ac;
  uint uStack_6a8;
  uint uStack_6a0;
  uint uStack_69c;
  uint uStack_698;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_684;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  uint uStack_660;
  uint uStack_65c;
  uint uStack_658;
  uint uStack_650;
  uint uStack_64c;
  uint uStack_648;
  uint uStack_640;
  uint uStack_63c;
  uint uStack_638;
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
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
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
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  uint uStack_580;
  uint uStack_57c;
  uint uStack_578;
  uint uStack_570;
  uint uStack_56c;
  uint uStack_568;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  uint uStack_550;
  uint uStack_54c;
  uint uStack_548;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  uint uStack_530;
  uint uStack_52c;
  uint uStack_528;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  undefined4 uStack_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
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
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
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
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3e0;
  float fStack_3d8;
  uint uStack_3c4;
  float fStack_3bc;
  float fStack_3b8;
  uint uStack_3a4;
  float fStack_39c;
  float fStack_398;
  uint uStack_38c;
  uint uStack_374;
  float fStack_36c;
  float fStack_368;
  uint uStack_354;
  float fStack_34c;
  float fStack_348;
  uint uStack_334;
  float fStack_32c;
  float fStack_328;
  uint uStack_314;
  float fStack_30c;
  float fStack_308;
  uint uStack_2f8;
  float fStack_2f0;
  float fStack_2e8;
  float fStack_2cc;
  float fStack_2c8;
  uint uStack_2b8;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_288;
  float fStack_278;
  float fStack_26c;
  float fStack_25c;
  float fStack_24c;
  float fStack_234;
  float fStack_224;
  float fStack_218;
  undefined1 auStack_210 [524];
  
  local_d40 = 0.0;
  local_d3c = 0.0;
  local_d38 = 0.0;
  local_d34 = 0.0;
  local_d00 = (uint)(*(byte *)((int)param_1[0xc] + 3) >> 1);
  local_cf4 = (float)(uint)*(byte *)((int)in_ECX[0x12] + 1 + local_d00 * 4);
  pcVar10 = (char *)((int)in_ECX[0x12] + local_d00 * 4);
  local_c98 = (float)(uint)(byte)pcVar10[3];
  fVar20 = (float)(uint)(byte)pcVar10[2];
  fVar24 = -NAN;
  local_d5c = 0.0;
  if (local_c98 == fVar20) {
    iVar16 = (uint)(fVar20 == local_cf4) * 2 + 1;
  }
  else if ((((*pcVar10 == -0x22) && (local_cf4 == 2.42425e-43)) && (fVar20 == 3.11088e-43)) &&
          (local_c98 == 2.42425e-43)) {
    iVar16 = 0;
  }
  else {
    iVar16 = 2;
  }
  local_cc8 = 0;
  local_984 = ((&DAT_0186c534)[iVar16] == 2) + 1;
  if (local_984 != 0) {
    do {
      local_d50 = param_2[7];
      iVar16 = local_d00 * 4;
      local_cc4 = (byte *)(iVar16 + (int)in_ECX[0x12]);
      bVar23 = local_cc4[2];
      if (local_cc4[3] == bVar23) {
        if (bVar23 != local_cc4[1]) goto LAB_00dc9520;
        fVar24 = (float)(((int)in_ECX[0x18] << 7 | local_d00) * 2);
        if (in_ECX[0x1c] == 0.0) {
          local_d60 = 0;
        }
        else {
          local_d60 = (int)in_ECX[0x1c] + 0x14;
        }
        fVar20 = in_ECX[0x1d];
        local_ca8 = fVar24;
        if ((*(int *)((int)fVar20 + 0x24) == 0) ||
           (pcVar10 = (char *)(**(code **)**(undefined4 **)((int)fVar20 + 0x24))
                                        (&local_c81,fVar20,local_d60,fVar24), *pcVar10 != '\0')) {
          fVar24 = 0.0;
          uVar5 = *(ushort *)((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2);
          switch(uVar5 & 0xf) {
          case 0:
          case 1:
            pvVar13 = TlsGetValue(DAT_022a21dc);
            iVar21 = (int)pvVar13 * 0xff0;
            local_d5c = (float)(uint)*(byte *)((int)in_ECX[0x15] + 1 +
                                              (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2);
            puVar26 = &DAT_024724e0 + iVar21;
            if (0xfe < (uint)local_d5c) {
              local_d5c = 3.57331e-43;
            }
            puVar1 = (ushort *)((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2)
            ;
            uVar11 = (uint)puVar1[1];
            uVar8 = *puVar1 >> 4;
            uVar9 = uVar8 & 3;
            if ((uVar8 & 3) == 0) {
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              iVar22 = 0;
              local_d54 = 0;
              if (0 < (int)((int)local_d5c - 1U)) {
                pfVar14 = (float *)(&DAT_024724f8 + iVar21);
                do {
                  uStack_570 = *(uint *)(iVar16 + local_d54 * 8) & 0x1fffff;
                  uStack_334 = *(uint *)(iVar16 + 4 + local_d54 * 8);
                  uStack_568 = uStack_334 >> 10;
                  uStack_56c = *(uint *)(iVar16 + local_d54 * 8) >> 0x15 |
                               (uStack_334 & 0x3ff) << 0xb;
                  pfVar14[-6] = in_ECX[4] * (float)uStack_570 + *in_ECX;
                  pfVar14[-5] = (float)uStack_56c * in_ECX[5] + in_ECX[1];
                  pfVar14[-4] = (float)uStack_568 * in_ECX[6] + in_ECX[2];
                  pfVar14[-3] = in_ECX[7] * 0.0 + in_ECX[3];
                  uStack_550 = *(uint *)(iVar16 + 8 + local_d54 * 8) & 0x1fffff;
                  uStack_314 = *(uint *)(iVar16 + 0xc + local_d54 * 8);
                  uStack_54c = *(uint *)(iVar16 + 8 + local_d54 * 8) >> 0x15 |
                               (uStack_314 & 0x3ff) << 0xb;
                  uStack_548 = uStack_314 >> 10;
                  iVar22 = local_d54 + 2;
                  pfVar14[-2] = (float)uStack_550 * in_ECX[4] + *in_ECX;
                  pfVar14[-1] = (float)uStack_54c * in_ECX[5] + in_ECX[1];
                  *pfVar14 = (float)uStack_548 * in_ECX[6] + in_ECX[2];
                  pfVar14[1] = in_ECX[7] * 0.0 + in_ECX[3];
                  pfVar14 = pfVar14 + 8;
                  local_d54 = iVar22;
                } while (iVar22 < (int)((int)local_d5c - 1U));
              }
              if (iVar22 < (int)local_d5c) {
                pfVar14 = (float *)(puVar26 + iVar22 * 0x10);
                uStack_530 = *(uint *)(iVar16 + iVar22 * 8) & 0x1fffff;
                uStack_528 = *(uint *)(iVar16 + 4 + iVar22 * 8);
                uStack_52c = *(uint *)(iVar16 + iVar22 * 8) >> 0x15 | (uStack_528 & 0x3ff) << 0xb;
                uStack_528 = uStack_528 >> 10;
                *pfVar14 = (float)uStack_530 * in_ECX[4] + *in_ECX;
                pfVar14[1] = (float)uStack_52c * in_ECX[5] + in_ECX[1];
                pfVar14[2] = (float)uStack_528 * in_ECX[6] + in_ECX[2];
                pfVar14[3] = in_ECX[7] * 0.0 + in_ECX[3];
              }
            }
            else if (uVar9 == 1) {
              fStack_9d0 = DAT_01ed3cc0;
              fStack_9cc = DAT_01ed3cc4;
              fStack_9c8 = DAT_01ed3cc8;
              fStack_9c4 = DAT_01ed3ccc;
              fStack_880 = *param_1;
              fVar24 = (param_1[4] - *param_1) * DAT_01ed3cc0;
              fStack_87c = param_1[1];
              fStack_878 = param_1[2];
              fVar20 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fStack_874 = param_1[3];
              fVar2 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_864 = DAT_01ed3ccc * (param_1[7] - param_1[3]);
              iVar22 = 0;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar3 = fStack_864 * 0.0 + fStack_874;
                pfVar14 = (float *)(&DAT_024724f8 + iVar21);
                do {
                  uStack_5c8 = *(uint *)(iVar16 + 4 + iVar22 * 4);
                  uStack_5d0 = uStack_5c8 & 0x7ff;
                  uStack_5cc = uStack_5c8 >> 0xb & 0x7ff;
                  fStack_44c = (float)uStack_5cc;
                  uStack_5c8 = uStack_5c8 >> 0x16;
                  fStack_448 = (float)uStack_5c8;
                  iVar27 = iVar22 - (iVar22 + 1U & 1);
                  iVar22 = iVar22 + 2;
                  pfVar14[-6] = (float)uStack_5d0 * fVar24 + fStack_880;
                  pfVar14[-5] = fStack_44c * fVar20 + fStack_87c;
                  pfVar14[-4] = fStack_448 * fVar2 + fStack_878;
                  pfVar14[-3] = fVar3;
                  uStack_848 = *(uint *)(iVar16 + 4 + iVar27 * 4);
                  uStack_850 = uStack_848 & 0x7ff;
                  uStack_84c = uStack_848 >> 0xb & 0x7ff;
                  fStack_42c = (float)uStack_84c;
                  uStack_848 = uStack_848 >> 0x16;
                  fStack_428 = (float)uStack_848;
                  pfVar14[-2] = (float)uStack_850 * fVar24 + fStack_880;
                  pfVar14[-1] = fStack_42c * fVar20 + fStack_87c;
                  *pfVar14 = fStack_428 * fVar2 + fStack_878;
                  pfVar14[1] = fVar3;
                  pfVar14 = pfVar14 + 8;
                } while (iVar22 < (int)((int)local_d5c - 1U));
              }
              if (iVar22 < (int)local_d5c) {
                uStack_5a8 = *(uint *)(iVar16 + 4 + iVar22 * 4);
                uStack_5b0 = uStack_5a8 & 0x7ff;
                fStack_590 = (float)uStack_5b0;
                uStack_5ac = uStack_5a8 >> 0xb & 0x7ff;
                pfVar14 = (float *)(puVar26 + iVar22 * 0x10);
                fStack_58c = (float)uStack_5ac;
                uStack_5a8 = uStack_5a8 >> 0x16;
                fStack_588 = (float)uStack_5a8;
                *pfVar14 = fVar24 * fStack_590 + fStack_880;
                pfVar14[1] = fStack_87c + fStack_58c * fVar20;
                pfVar14[2] = fStack_588 * fVar2 + fStack_878;
                pfVar14[3] = fStack_864 * 0.0 + fStack_874;
              }
            }
            else {
              if (uVar9 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar10 = " not implemented";
                uVar11 = *(ushort *)
                          ((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar11);
                FUN_009b7f80(pcVar10);
                iVar16 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              fStack_9f0 = DAT_01ed3cd0;
              fStack_9ec = DAT_01ed3cd4;
              fStack_9e8 = DAT_01ed3cd8;
              fStack_9e4 = DAT_01ed3cdc;
              fStack_690 = *param_1;
              fVar24 = (param_1[4] - *param_1) * DAT_01ed3cd0;
              fStack_68c = param_1[1];
              fStack_688 = param_1[2];
              fVar20 = DAT_01ed3cd4 * (param_1[5] - param_1[1]);
              fStack_684 = param_1[3];
              fVar2 = DAT_01ed3cd8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_674 = DAT_01ed3cdc * (param_1[7] - param_1[3]);
              uVar11 = 0;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar3 = fStack_674 * 0.0 + fStack_684;
                pfVar14 = (float *)(&DAT_024724f8 + iVar21);
                do {
                  uVar8 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                  uStack_6b0 = uVar8 & 0x1f;
                  fStack_670 = (float)uStack_6b0;
                  uStack_6ac = uVar8 >> 5 & 0x1f;
                  uStack_6a8 = (uint)(uVar8 >> 10);
                  fStack_66c = (float)uStack_6ac;
                  uVar17 = uVar11 + 1;
                  fStack_668 = (float)uStack_6a8;
                  uVar11 = uVar11 + 2;
                  pfVar14[-6] = fStack_670 * fVar24 + fStack_690;
                  pfVar14[-5] = fStack_66c * fVar20 + fStack_68c;
                  pfVar14[-4] = fStack_668 * fVar2 + fStack_688;
                  pfVar14[-3] = fVar3;
                  uVar8 = *(ushort *)(iVar16 + 6 + ((uVar17 & 0xfffffffc) - (uVar17 & 3)) * 2);
                  uStack_650 = uVar8 & 0x1f;
                  fStack_630 = (float)uStack_650;
                  uStack_64c = uVar8 >> 5 & 0x1f;
                  uStack_648 = (uint)(uVar8 >> 10);
                  fStack_62c = (float)uStack_64c;
                  fStack_628 = (float)uStack_648;
                  pfVar14[-2] = fStack_630 * fVar24 + fStack_690;
                  pfVar14[-1] = fStack_62c * fVar20 + fStack_68c;
                  *pfVar14 = fStack_628 * fVar2 + fStack_688;
                  pfVar14[1] = fVar3;
                  pfVar14 = pfVar14 + 8;
                } while ((int)uVar11 < (int)((int)local_d5c - 1U));
              }
              if ((int)uVar11 < (int)local_d5c) {
                uVar8 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                uStack_610 = uVar8 & 0x1f;
                fStack_5f0 = (float)uStack_610;
                uStack_60c = uVar8 >> 5 & 0x1f;
                pfVar14 = (float *)(puVar26 + uVar11 * 0x10);
                uStack_608 = (uint)(uVar8 >> 10);
                fStack_5ec = (float)uStack_60c;
                fStack_5e8 = (float)uStack_608;
                *pfVar14 = fStack_690 + fStack_5f0 * fVar24;
                pfVar14[1] = fStack_5ec * fVar20 + fStack_68c;
                pfVar14[2] = fVar2 * fStack_5e8 + fStack_688;
                pfVar14[3] = fStack_674 * 0.0 + fStack_684;
              }
            }
            local_d60 = (uint)local_d5c;
            if ((uVar5 & 0xf) == 0) {
              FUN_00dc2150(puVar26);
              local_d60 = 8;
            }
            uVar11 = 0;
            if (local_d60 != 0) {
              puVar18 = (uint *)(&DAT_024724ec + iVar21);
              do {
                *puVar18 = uVar11 | 0x3f000000;
                uVar11 = uVar11 + 1;
                puVar18 = puVar18 + 4;
              } while ((int)uVar11 < (int)local_d60);
            }
            if ((local_d60 & 3) != 0) {
              puVar15 = (undefined4 *)(puVar26 + local_d60 * 0x10);
              uVar11 = local_d60;
              do {
                *puVar15 = puVar15[-4];
                puVar15[1] = puVar15[-3];
                puVar15[2] = puVar15[-2];
                puVar15[3] = puVar15[-1];
                uVar11 = uVar11 + 1;
                puVar15 = puVar15 + 4;
              } while ((uVar11 & 3) != 0);
            }
            uVar11 = (uint)*(byte *)(local_d00 * 4 + (int)in_ECX[0x12]);
            if ((*(ushort *)((int)in_ECX[0x15] + uVar11 * 2) & 0xc0) == 0) {
              fStack_4a0 = *(float *)((int)in_ECX[0x1c] + 0x18);
            }
            else {
              fStack_4a0 = (float)((int)*(short *)((int)in_ECX[0x15] + 4 + uVar11 * 2) << 0x10);
              fStack_998 = fStack_4a0;
            }
            uStack_4e0 = DAT_01b05790;
            uStack_4dc = DAT_01b05794;
            fStack_49c = (fStack_4a0 + 0.001) * (fStack_4a0 + 0.001);
            uStack_4d8 = DAT_01b05798;
            uStack_4d4 = DAT_01b0579c;
            uStack_498 = 0;
            uStack_4d0 = DAT_01b057a0;
            uStack_494 = 0;
            uStack_4b0 = 0;
            uStack_4cc = DAT_01b057a4;
            uStack_4ac = 0;
            uStack_4a8 = 0;
            uStack_4c8 = DAT_01b057a8;
            uStack_4a4 = 0;
            uStack_4c4 = DAT_01b057ac;
            uStack_4c0 = DAT_01b057b0;
            uStack_4bc = DAT_01b057b4;
            uStack_4b8 = DAT_01b057b8;
            fStack_500 = *param_2;
            afStack_d30[4] = param_2[7];
            uStack_4b4 = DAT_01b057bc;
            fStack_4fc = param_2[1];
            fStack_4f8 = param_2[2];
            fStack_4f4 = param_2[3];
            fStack_4f0 = param_2[4];
            fStack_4ec = param_2[5];
            fStack_4e8 = param_2[6];
            fStack_4e4 = param_2[7];
            uVar11 = FUN_00e93a40(puVar26,local_d60,&fStack_500,afStack_d30);
            local_d50 = afStack_d30[4];
            local_d5c = (float)(uVar11 & 0xff);
            local_d40 = afStack_d30[0];
            local_d3c = afStack_d30[1];
            local_d38 = afStack_d30[2];
            local_d34 = afStack_d30[3];
            fVar24 = local_ca8;
            goto LAB_00dcded8;
          case 2:
            local_d5c = (float)(uint)(uVar5 >> 8 != 0);
            puVar1 = (ushort *)((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2)
            ;
            uVar11 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar8 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              local_d60 = 0;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar24 = in_ECX[3];
                afStack_d30[0xb] = in_ECX[7] * 0.0 + fVar24;
                fVar20 = *in_ECX;
                fVar2 = in_ECX[1];
                fVar3 = in_ECX[2];
                pfVar14 = afStack_b70 + 2;
                do {
                  uStack_7a0 = *(uint *)(iVar16 + local_d60 * 8) & 0x1fffff;
                  uStack_3c4 = *(uint *)(iVar16 + 4 + local_d60 * 8);
                  uStack_798 = uStack_3c4 >> 10;
                  uStack_79c = *(uint *)(iVar16 + local_d60 * 8) >> 0x15 |
                               (uStack_3c4 & 0x3ff) << 0xb;
                  fVar4 = (float)uStack_79c;
                  fVar7 = (float)uStack_798;
                  uStack_640 = *(uint *)(iVar16 + 8 + local_d60 * 8) & 0x1fffff;
                  uVar11 = *(uint *)(iVar16 + 8 + local_d60 * 8);
                  uVar17 = *(uint *)(iVar16 + 0xc + local_d60 * 8);
                  uStack_3a4 = uVar17;
                  pfVar14[-2] = (float)uStack_7a0 * in_ECX[4] + fVar20;
                  uStack_63c = uVar11 >> 0x15 | (uVar17 & 0x3ff) << 0xb;
                  uStack_638 = uStack_3a4 >> 10;
                  pfVar14[-1] = fVar4 * in_ECX[5] + fVar2;
                  local_d60 = local_d60 + 2;
                  *pfVar14 = fVar7 * in_ECX[6] + fVar3;
                  pfVar14[1] = in_ECX[7] * 0.0 + fVar24;
                  fVar4 = (float)(int)uStack_63c;
                  fVar7 = (float)(int)uStack_638;
                  pfVar14[2] = (float)(int)uStack_640 * in_ECX[4] + fVar20;
                  pfVar14[3] = fVar4 * in_ECX[5] + fVar2;
                  pfVar14[4] = fVar7 * in_ECX[6] + fVar3;
                  pfVar14[5] = afStack_d30[0xb];
                  pfVar14 = pfVar14 + 8;
                } while ((int)local_d60 < (int)((int)local_d5c - 1U));
              }
              if ((int)local_d60 < (int)local_d5c) {
                uStack_780 = *(uint *)(iVar16 + local_d60 * 8) & 0x1fffff;
                uStack_778 = *(uint *)(iVar16 + 4 + local_d60 * 8);
                uStack_77c = *(uint *)(iVar16 + local_d60 * 8) >> 0x15 | (uStack_778 & 0x3ff) << 0xb
                ;
                uStack_778 = uStack_778 >> 10;
                afStack_b70[local_d60 * 4] = (float)uStack_780 * in_ECX[4] + *in_ECX;
                afStack_b70[local_d60 * 4 + 1] = (float)uStack_77c * in_ECX[5] + in_ECX[1];
                afStack_b70[local_d60 * 4 + 2] = (float)uStack_778 * in_ECX[6] + in_ECX[2];
                afStack_b70[local_d60 * 4 + 3] = in_ECX[7] * 0.0 + in_ECX[3];
              }
            }
            else if (uVar8 == 1) {
              fStack_ad0 = DAT_01ed3cc0;
              fStack_acc = DAT_01ed3cc4;
              fStack_930 = *param_1;
              fStack_ac8 = DAT_01ed3cc8;
              fStack_92c = param_1[1];
              fVar24 = param_1[2];
              fVar20 = DAT_01ed3cc0 * (param_1[4] - *param_1);
              fStack_924 = param_1[3];
              fVar2 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_914 = (param_1[7] - param_1[3]) * DAT_01ed3ccc;
              iVar21 = 0;
              fStack_ac4 = DAT_01ed3ccc;
              fStack_928 = fVar24;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar4 = fStack_914 * 0.0 + fStack_924;
                pfVar14 = afStack_b70 + 2;
                do {
                  uStack_7d8 = *(uint *)(iVar16 + 4 + iVar21 * 4);
                  uStack_7e0 = uStack_7d8 & 0x7ff;
                  uStack_7dc = uStack_7d8 >> 0xb & 0x7ff;
                  fStack_30c = (float)uStack_7dc;
                  uStack_7d8 = uStack_7d8 >> 0x16;
                  fStack_308 = (float)uStack_7d8;
                  uVar11 = *(uint *)(iVar16 + 4 + (iVar21 - (iVar21 + 1U & 1)) * 4);
                  uStack_660 = uVar11 & 0x7ff;
                  pfVar14[-2] = (float)uStack_7e0 * fVar20 + fStack_930;
                  uStack_65c = uVar11 >> 0xb & 0x7ff;
                  uStack_658 = uVar11 >> 0x16;
                  iVar21 = iVar21 + 2;
                  pfVar14[-1] = fStack_30c * fVar2 + fStack_92c;
                  *pfVar14 = fStack_308 * fVar3 + fVar24;
                  pfVar14[1] = fVar4;
                  fStack_43c = (float)(int)uStack_65c;
                  fStack_438 = (float)(int)uStack_658;
                  pfVar14[2] = (float)(int)uStack_660 * fVar20 + fStack_930;
                  pfVar14[3] = fStack_43c * fVar2 + fStack_92c;
                  pfVar14[4] = fStack_438 * fVar3 + fVar24;
                  pfVar14[5] = fVar4;
                  pfVar14 = pfVar14 + 8;
                } while (iVar21 < (int)((int)local_d5c - 1U));
              }
              if (iVar21 < (int)local_d5c) {
                uStack_7b8 = *(uint *)(iVar16 + 4 + iVar21 * 4);
                uStack_7c0 = uStack_7b8 & 0x7ff;
                fStack_560 = (float)uStack_7c0;
                uStack_7bc = uStack_7b8 >> 0xb & 0x7ff;
                fStack_55c = (float)uStack_7bc;
                uStack_7b8 = uStack_7b8 >> 0x16;
                fStack_558 = (float)uStack_7b8;
                afStack_b70[iVar21 * 4] = fStack_560 * fVar20 + fStack_930;
                afStack_b70[iVar21 * 4 + 1] = fStack_55c * fVar2 + fStack_92c;
                afStack_b70[iVar21 * 4 + 2] = fVar3 * fStack_558 + fVar24;
                afStack_b70[iVar21 * 4 + 3] = fStack_914 * 0.0 + fStack_924;
              }
            }
            else {
              if (uVar8 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar10 = " not implemented";
                uVar11 = *(ushort *)
                          ((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar11);
                FUN_009b7f80(pcVar10);
                iVar16 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              fStack_af0 = DAT_01ed3cd0;
              fStack_aec = DAT_01ed3cd4;
              fStack_ae8 = DAT_01ed3cd8;
              fStack_970 = *param_1;
              fStack_ae4 = DAT_01ed3cdc;
              fStack_96c = param_1[1];
              fVar20 = DAT_01ed3cd0 * (param_1[4] - *param_1);
              fVar24 = param_1[2];
              fStack_964 = param_1[3];
              fVar2 = DAT_01ed3cd4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cd8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_954 = (param_1[7] - param_1[3]) * DAT_01ed3cdc;
              uVar11 = 0;
              fStack_968 = fVar24;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar4 = fStack_954 * 0.0 + fStack_964;
                pfVar14 = afStack_b70 + 2;
                do {
                  uVar5 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                  uStack_820 = uVar5 & 0x1f;
                  uStack_81c = uVar5 >> 5 & 0x1f;
                  uStack_818 = (uint)(uVar5 >> 10);
                  fStack_40c = (float)uStack_81c;
                  fStack_408 = (float)uStack_818;
                  uVar5 = *(ushort *)
                           (iVar16 + 6 + ((uVar11 + 1 & 0xfffffffc) - (uVar11 + 1 & 3)) * 2);
                  uStack_6a0 = uVar5 & 0x1f;
                  pfVar14[-2] = (float)uStack_820 * fVar20 + fStack_970;
                  uStack_69c = uVar5 >> 5 & 0x1f;
                  uStack_698 = (uint)(uVar5 >> 10);
                  uVar11 = uVar11 + 2;
                  pfVar14[-1] = fStack_40c * fVar2 + fStack_96c;
                  *pfVar14 = fStack_408 * fVar3 + fVar24;
                  pfVar14[1] = fVar4;
                  fStack_45c = (float)(int)uStack_69c;
                  fStack_458 = (float)(int)uStack_698;
                  pfVar14[2] = (float)(int)uStack_6a0 * fVar20 + fStack_970;
                  pfVar14[3] = fStack_45c * fVar2 + fStack_96c;
                  pfVar14[4] = fStack_458 * fVar3 + fVar24;
                  pfVar14[5] = fVar4;
                  pfVar14 = pfVar14 + 8;
                } while ((int)uVar11 < (int)((int)local_d5c - 1U));
              }
              if ((int)uVar11 < (int)local_d5c) {
                uVar5 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                uStack_800 = uVar5 & 0x1f;
                fStack_5c0 = (float)uStack_800;
                uStack_7fc = uVar5 >> 5 & 0x1f;
                uStack_7f8 = (uint)(uVar5 >> 10);
                fStack_5bc = (float)uStack_7fc;
                fStack_5b8 = (float)uStack_7f8;
                afStack_b70[uVar11 * 4] = fStack_5c0 * fVar20 + fStack_970;
                afStack_b70[uVar11 * 4 + 1] = fStack_5bc * fVar2 + fStack_96c;
                afStack_b70[uVar11 * 4 + 2] = fVar3 * fStack_5b8 + fVar24;
                afStack_b70[uVar11 * 4 + 3] = fStack_954 * 0.0 + fStack_964;
              }
            }
            fVar20 = 0.0;
            afStack_b70[3] =
                 (float)((int)*(short *)((int)in_ECX[0x15] + 4 +
                                        (uint)*(byte *)(local_d00 * 4 + (int)in_ECX[0x12]) * 2) <<
                        0x10);
            fStack_8b0 = param_2[4];
            fStack_8ac = param_2[5];
            fStack_5a0 = *param_2 - afStack_b70[0];
            fStack_8a8 = param_2[6];
            fStack_8a4 = param_2[7];
            fStack_59c = param_2[1] - afStack_b70[1];
            fStack_598 = param_2[2] - afStack_b70[2];
            fStack_c94 = -(fStack_8b0 * fStack_5a0 + fStack_8ac * fStack_59c +
                          fStack_8a8 * fStack_598);
            fVar2 = fStack_8a8 * fStack_8a8 + fStack_8ac * fStack_8ac + fStack_8b0 * fStack_8b0;
            fStack_a14 = afStack_b70[3] * afStack_b70[3];
            if (fVar2 == 0.0) {
              if (0.0 <= fStack_c94) {
                fVar24 = 3.40282e+38;
              }
              else {
                fVar24 = -3.40282e+38;
              }
            }
            else {
              fStack_ce8 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                  0x7f000000U - (int)fVar2);
              fStack_ce8 = (2.0 - fStack_ce8 * fVar2) * fStack_ce8;
              fStack_ce8 = (2.0 - fStack_ce8 * fVar2) * fStack_ce8;
              fVar24 = (2.0 - fStack_ce8 * fVar2) * fStack_ce8 * fStack_c94;
            }
            fVar4 = fVar24 * fStack_8b0 + fStack_5a0;
            fVar3 = fStack_8ac * fVar24 + fStack_59c;
            fVar24 = fVar24 * fStack_8a8 + fStack_598;
            fVar3 = -fVar2 * ((fVar4 * fVar4 + fVar3 * fVar3 + fVar24 * fVar24) - fStack_a14);
            fVar24 = local_ca8;
            if (0.0 <= fVar3) {
              fVar4 = fVar20;
              if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
                fVar4 = SQRT(fVar3);
              }
              afStack_d30[0xb] = 0.0;
              fVar4 = fStack_c94 + -fVar4;
              fVar3 = local_d50 * fVar2;
              if (((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) && 0.0 <= fVar4)
              {
                fStack_97c = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                    0x7f000000U - (int)fVar2);
                fVar3 = (2.0 - fStack_97c * fVar2) * fStack_97c;
                fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
                local_d50 = fVar3 * (2.0 - fVar3 * fVar2) * fVar4;
                local_d40 = (param_2[4] * local_d50 + *param_2) - afStack_b70[0];
                local_d3c = (param_2[5] * local_d50 + param_2[1]) - afStack_b70[1];
                local_d38 = (param_2[6] * local_d50 + param_2[2]) - afStack_b70[2];
                fVar2 = local_d38 * local_d38 + local_d3c * local_d3c + local_d40 * local_d40;
                if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                  fVar20 = fVar2 * 0.5;
                  fStack_9f4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                      (int)fVar2 + 0x7f800000 >> 0x1f);
                  fVar2 = fStack_9f4 * 1.5 - fStack_9f4 * fVar20 * fStack_9f4 * fStack_9f4;
                  fVar2 = fVar2 * 1.5 - fVar2 * fVar20 * fVar2 * fVar2;
                  fVar20 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar20;
                }
                local_d40 = fVar20 * local_d40;
                local_d3c = local_d3c * fVar20;
                local_d38 = local_d38 * fVar20;
                local_d34 = fVar20 * ((param_2[7] * local_d50 + param_2[3]) - afStack_b70[3]);
                local_d5c = 1.4013e-45;
                fStack_c50 = local_d40;
                fStack_c4c = local_d3c;
                fStack_c48 = local_d38;
                fStack_c44 = local_d34;
              }
              else {
                local_d5c = 0.0;
              }
            }
            else {
              local_d5c = 0.0;
            }
            break;
          case 3:
            local_d5c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d5c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2)
            ;
            uVar11 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar8 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              local_d60 = 0;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar24 = in_ECX[3];
                afStack_d30[0xb] = in_ECX[7] * 0.0 + fVar24;
                fVar20 = *in_ECX;
                fVar2 = in_ECX[1];
                fVar3 = in_ECX[2];
                pfVar14 = afStack_d30 + 2;
                do {
                  uStack_580 = *(uint *)(iVar16 + local_d60 * 8) & 0x1fffff;
                  uStack_578 = *(uint *)(iVar16 + 4 + local_d60 * 8);
                  uStack_57c = *(uint *)(iVar16 + local_d60 * 8) >> 0x15 |
                               (uStack_578 & 0x3ff) << 0xb;
                  uStack_578 = uStack_578 >> 10;
                  fVar4 = (float)uStack_57c;
                  fVar7 = (float)uStack_578;
                  uStack_6e0 = *(uint *)(iVar16 + 8 + local_d60 * 8) & 0x1fffff;
                  uVar11 = *(uint *)(iVar16 + 8 + local_d60 * 8);
                  uVar17 = *(uint *)(iVar16 + 0xc + local_d60 * 8);
                  uStack_38c = uVar17;
                  pfVar14[-2] = (float)uStack_580 * in_ECX[4] + fVar20;
                  uStack_6dc = uVar11 >> 0x15 | (uVar17 & 0x3ff) << 0xb;
                  uStack_6d8 = uStack_38c >> 10;
                  pfVar14[-1] = fVar4 * in_ECX[5] + fVar2;
                  local_d60 = local_d60 + 2;
                  *pfVar14 = fVar7 * in_ECX[6] + fVar3;
                  pfVar14[1] = in_ECX[7] * 0.0 + fVar24;
                  fVar4 = (float)(int)uStack_6dc;
                  fVar7 = (float)(int)uStack_6d8;
                  pfVar14[2] = (float)(int)uStack_6e0 * in_ECX[4] + fVar20;
                  pfVar14[3] = fVar4 * in_ECX[5] + fVar2;
                  pfVar14[4] = fVar7 * in_ECX[6] + fVar3;
                  pfVar14[5] = afStack_d30[0xb];
                  pfVar14 = pfVar14 + 8;
                } while ((int)local_d60 < (int)((int)local_d5c - 1U));
              }
              if ((int)local_d60 < (int)local_d5c) {
                uStack_5e0 = *(uint *)(iVar16 + local_d60 * 8) & 0x1fffff;
                uStack_5d8 = *(uint *)(iVar16 + 4 + local_d60 * 8);
                uStack_5dc = *(uint *)(iVar16 + local_d60 * 8) >> 0x15 | (uStack_5d8 & 0x3ff) << 0xb
                ;
                uStack_5d8 = uStack_5d8 >> 10;
                afStack_d30[local_d60 * 4] = (float)uStack_5e0 * in_ECX[4] + *in_ECX;
                afStack_d30[local_d60 * 4 + 1] = (float)uStack_5dc * in_ECX[5] + in_ECX[1];
                afStack_d30[local_d60 * 4 + 2] = (float)uStack_5d8 * in_ECX[6] + in_ECX[2];
                afStack_d30[local_d60 * 4 + 3] = in_ECX[7] * 0.0 + in_ECX[3];
              }
            }
            else if (uVar8 == 1) {
              fStack_a90 = DAT_01ed3cc0;
              fStack_a8c = DAT_01ed3cc4;
              fStack_a88 = DAT_01ed3cc8;
              fStack_94c = param_1[1];
              fStack_950 = *param_1;
              fVar20 = (param_1[4] - *param_1) * DAT_01ed3cc0;
              fVar24 = param_1[2];
              fStack_944 = param_1[3];
              fVar2 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              iVar21 = 0;
              fStack_934 = DAT_01ed3ccc * (param_1[7] - param_1[3]);
              fStack_a84 = DAT_01ed3ccc;
              fStack_948 = fVar24;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar4 = fStack_934 * 0.0 + fStack_944;
                pfVar14 = afStack_d30 + 2;
                do {
                  uStack_718 = *(uint *)(iVar16 + 4 + iVar21 * 4);
                  uStack_720 = uStack_718 & 0x7ff;
                  uStack_71c = uStack_718 >> 0xb & 0x7ff;
                  fStack_2cc = (float)uStack_71c;
                  uStack_718 = uStack_718 >> 0x16;
                  fStack_2c8 = (float)uStack_718;
                  uVar11 = *(uint *)(iVar16 + 4 + (iVar21 - (iVar21 + 1U & 1)) * 4);
                  uStack_860 = uVar11 & 0x7ff;
                  pfVar14[-2] = (float)uStack_720 * fVar20 + fStack_950;
                  uStack_85c = uVar11 >> 0xb & 0x7ff;
                  uStack_858 = uVar11 >> 0x16;
                  iVar21 = iVar21 + 2;
                  pfVar14[-1] = fStack_2cc * fVar2 + fStack_94c;
                  *pfVar14 = fStack_2c8 * fVar3 + fVar24;
                  pfVar14[1] = fVar4;
                  fStack_3fc = (float)(int)uStack_85c;
                  fStack_3f8 = (float)(int)uStack_858;
                  pfVar14[2] = (float)(int)uStack_860 * fVar20 + fStack_950;
                  pfVar14[3] = fStack_3fc * fVar2 + fStack_94c;
                  pfVar14[4] = fStack_3f8 * fVar3 + fVar24;
                  pfVar14[5] = fVar4;
                  pfVar14 = pfVar14 + 8;
                } while (iVar21 < (int)((int)local_d5c - 1U));
              }
              if (iVar21 < (int)local_d5c) {
                uStack_5f8 = *(uint *)(iVar16 + 4 + iVar21 * 4);
                uStack_600 = uStack_5f8 & 0x7ff;
                fStack_700 = (float)uStack_600;
                uStack_5fc = uStack_5f8 >> 0xb & 0x7ff;
                fStack_6fc = (float)uStack_5fc;
                uStack_5f8 = uStack_5f8 >> 0x16;
                fStack_6f8 = (float)uStack_5f8;
                afStack_d30[iVar21 * 4] = fVar20 * fStack_700 + fStack_950;
                afStack_d30[iVar21 * 4 + 1] = fStack_6fc * fVar2 + fStack_94c;
                afStack_d30[iVar21 * 4 + 2] = fVar3 * fStack_6f8 + fVar24;
                afStack_d30[iVar21 * 4 + 3] = fStack_934 * 0.0 + fStack_944;
              }
            }
            else {
              if (uVar8 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar10 = " not implemented";
                uVar11 = *(ushort *)
                          ((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar11);
                FUN_009b7f80(pcVar10);
                iVar16 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              fStack_ab0 = DAT_01ed3cd0;
              fStack_aac = DAT_01ed3cd4;
              fStack_aa8 = DAT_01ed3cd8;
              fStack_8f0 = *param_1;
              fStack_aa4 = DAT_01ed3cdc;
              fStack_8ec = param_1[1];
              fVar20 = DAT_01ed3cd0 * (param_1[4] - *param_1);
              fVar24 = param_1[2];
              fStack_8e4 = param_1[3];
              fVar2 = DAT_01ed3cd4 * (param_1[5] - param_1[1]);
              fVar3 = DAT_01ed3cd8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_8d4 = (param_1[7] - param_1[3]) * DAT_01ed3cdc;
              uVar11 = 0;
              fStack_8e8 = fVar24;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar4 = fStack_8d4 * 0.0 + fStack_8e4;
                pfVar14 = afStack_d30 + 2;
                do {
                  uVar5 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                  uStack_760 = uVar5 & 0x1f;
                  uStack_75c = uVar5 >> 5 & 0x1f;
                  uStack_758 = (uint)(uVar5 >> 10);
                  fStack_36c = (float)uStack_75c;
                  fStack_368 = (float)uStack_758;
                  uVar5 = *(ushort *)
                           (iVar16 + 6 + ((uVar11 + 1 & 0xfffffffc) - (uVar11 + 1 & 3)) * 2);
                  uStack_620 = uVar5 & 0x1f;
                  pfVar14[-2] = (float)uStack_760 * fVar20 + fStack_8f0;
                  uStack_61c = uVar5 >> 5 & 0x1f;
                  uStack_618 = (uint)(uVar5 >> 10);
                  uVar11 = uVar11 + 2;
                  pfVar14[-1] = fStack_36c * fVar2 + fStack_8ec;
                  *pfVar14 = fStack_368 * fVar3 + fVar24;
                  pfVar14[1] = fVar4;
                  fStack_41c = (float)(int)uStack_61c;
                  fStack_418 = (float)(int)uStack_618;
                  pfVar14[2] = (float)(int)uStack_620 * fVar20 + fStack_8f0;
                  pfVar14[3] = fStack_41c * fVar2 + fStack_8ec;
                  pfVar14[4] = fStack_418 * fVar3 + fVar24;
                  pfVar14[5] = fVar4;
                  pfVar14 = pfVar14 + 8;
                } while ((int)uVar11 < (int)((int)local_d5c - 1U));
              }
              if ((int)uVar11 < (int)local_d5c) {
                uVar5 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                uStack_740 = uVar5 & 0x1f;
                fStack_520 = (float)uStack_740;
                uStack_73c = uVar5 >> 5 & 0x1f;
                uStack_738 = (uint)(uVar5 >> 10);
                fStack_51c = (float)uStack_73c;
                fStack_518 = (float)uStack_738;
                afStack_d30[uVar11 * 4] = fStack_520 * fVar20 + fStack_8f0;
                afStack_d30[uVar11 * 4 + 1] = fStack_51c * fVar2 + fStack_8ec;
                afStack_d30[uVar11 * 4 + 2] = fVar3 * fStack_518 + fVar24;
                afStack_d30[uVar11 * 4 + 3] = fStack_8d4 * 0.0 + fStack_8e4;
              }
            }
            fVar20 = (float)((int)*(short *)((int)in_ECX[0x15] + 4 +
                                            (uint)*(byte *)(local_d00 * 4 + (int)in_ECX[0x12]) * 2)
                            << 0x10);
            pfVar14 = param_2;
            pfVar25 = afStack_c30;
            for (iVar16 = 0xc; iVar16 != 0; iVar16 = iVar16 + -1) {
              *pfVar25 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              pfVar25 = pfVar25 + 1;
            }
            if (fStack_c1c == 0.0) {
              bVar23 = 2;
            }
            else {
              bVar23 = 0;
            }
            if (fStack_c18 == 0.0) {
              bVar19 = 4;
            }
            else {
              bVar19 = 0;
            }
            fVar24 = local_ca8;
            if ((byte)(bVar19 | bVar23 | fStack_c20 == 0.0) == 7) {
              local_d5c = 0.0;
            }
            else {
              fStack_d48 = local_d50;
              fStack_c00 = afStack_d30[4] - afStack_d30[0];
              fStack_bfc = afStack_d30[5] - afStack_d30[1];
              afStack_d30[0xb] = afStack_d30[6] - afStack_d30[2];
              fStack_bf4 = afStack_d30[7] - afStack_d30[3];
              fStack_990 = fVar20 * fVar20;
              fStack_6c0 = afStack_d30[0] - afStack_d30[4];
              fStack_6bc = afStack_d30[1] - afStack_d30[5];
              fStack_6b8 = afStack_d30[2] - afStack_d30[6];
              fStack_890 = afStack_d30[0] - afStack_c30[0];
              pbStack_88c = (byte *)(afStack_d30[1] - afStack_c30[1]);
              pbStack_888 = (byte *)(afStack_d30[2] - afStack_c30[2]);
              fStack_af8 = fStack_6b8 * fStack_6b8 +
                           fStack_6bc * fStack_6bc + fStack_6c0 * fStack_6c0;
              fStack_98c = (float)((int)((int)fStack_af8 + 0x7f800000U ^ (uint)fStack_af8) >> 0x1f &
                                  0x7f000000U - (int)fStack_af8);
              fVar2 = (2.0 - fStack_98c * fStack_af8) * fStack_98c;
              fVar2 = (2.0 - fVar2 * fStack_af8) * fVar2;
              fVar2 = (fStack_890 * fStack_6c0 + fStack_6bc * (float)pbStack_88c +
                      (float)pbStack_888 * fStack_6b8) * (2.0 - fVar2 * fStack_af8) * fVar2;
              fStack_b8c = DAT_01b055f0;
              if (fVar2 < DAT_01b055f0) {
                fStack_b8c = fVar2;
              }
              fStack_a34 = DAT_01b055e0;
              fStack_b74 = fStack_b8c;
              if (fStack_b8c < DAT_01b055e0) {
                fStack_b74 = DAT_01b055e0;
              }
              fVar4 = fStack_890 - fStack_6c0 * fStack_b74;
              fVar3 = (float)pbStack_88c - fStack_b74 * fStack_6bc;
              fVar2 = (float)pbStack_888 - fStack_b74 * fStack_6b8;
              fStack_bf8 = afStack_d30[0xb];
              if (fStack_990 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
                fVar2 = fStack_c20 * fStack_c00 + fStack_c1c * fStack_bfc +
                        fStack_c18 * afStack_d30[0xb];
                fStack_ba4 = (float)pbStack_888 * afStack_d30[0xb] +
                             (float)pbStack_88c * fStack_bfc + fStack_c00 * fStack_890;
                fStack_c8c = fStack_c18 * fStack_c18 +
                             fStack_c1c * fStack_c1c + fStack_c20 * fStack_c20;
                local_cc4 = (byte *)(fStack_c00 * fStack_c00 + fStack_bfc * fStack_bfc +
                                    afStack_d30[0xb] * afStack_d30[0xb]);
                fStack_9d4 = ((float)pbStack_888 * fStack_c18 +
                             (float)pbStack_88c * fStack_c1c + fStack_c20 * fStack_890) *
                             (float)local_cc4 - fStack_ba4 * fVar2;
                afStack_b70[10] = fStack_c8c * (float)local_cc4 - fVar2 * fVar2;
                if (afStack_b70[10] <=
                    DAT_01b057f0 * _DAT_01b05660 * (fVar2 * fVar2 + fStack_c8c * (float)local_cc4))
                {
                  iVar16 = 0;
                }
                else {
                  iVar16 = 0xf;
                }
                fStack_ce4 = (float)((int)((int)afStack_b70[10] + 0x7f800000U ^
                                          (uint)afStack_b70[10]) >> 0x1f &
                                    0x7f000000U - (int)afStack_b70[10]);
                fStack_ce4 = (2.0 - afStack_b70[10] * fStack_ce4) * fStack_ce4;
                fStack_ce4 = (2.0 - fStack_ce4 * afStack_b70[10]) * fStack_ce4;
                fStack_b88 = (2.0 - fStack_ce4 * afStack_b70[10]) * fStack_ce4 * fStack_9d4;
                if (iVar16 == 0) {
                  fStack_b88 = DAT_01b055f0;
                }
                fStack_9b4 = fStack_b88 * fVar2 - fStack_ba4;
                fStack_c9c = (float)((int)((uint)(local_cc4 + 0x7f800000) ^ (uint)local_cc4) >> 0x1f
                                    & 0x7f000000U - (int)local_cc4);
                fStack_c9c = (2.0 - fStack_c9c * (float)local_cc4) * fStack_c9c;
                fVar2 = (2.0 - fStack_c9c * (float)local_cc4) * fStack_c9c;
                fVar2 = fVar2 * (2.0 - fVar2 * (float)local_cc4) * fStack_9b4;
                fStack_25c = fStack_c1c * fStack_b88 + afStack_c30[1];
                fStack_540 = fStack_c00 * fVar2 + afStack_d30[0];
                fStack_53c = fStack_bfc * fVar2 + afStack_d30[1];
                fStack_538 = afStack_d30[0xb] * fVar2 + afStack_d30[2];
                fVar3 = (fStack_c20 * fStack_b88 + afStack_c30[0]) - fStack_540;
                fVar2 = (fStack_c18 * fStack_b88 + afStack_c30[2]) - fStack_538;
                fStack_b08 = fVar2 * fVar2 +
                             fVar3 * fVar3 + (fStack_25c - fStack_53c) * (fStack_25c - fStack_53c);
                fStack_a70 = fStack_890;
                pbStack_a6c = pbStack_88c;
                pbStack_a68 = pbStack_888;
                fStack_988 = fStack_c8c;
                if (fStack_b08 <= fStack_990) {
                  if ((float)local_cc4 <= DAT_01b057f0) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = 0xf;
                  }
                  fVar2 = (float)local_cc4 * 0.5;
                  fStack_9b8 = (float)(0x5f375a86U - ((int)local_cc4 >> 1) &
                                      (int)(local_cc4 + 0x7f800000) >> 0x1f);
                  fVar3 = fStack_9b8 * 1.5 - fStack_9b8 * fVar2 * fStack_9b8 * fStack_9b8;
                  fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
                  fVar2 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
                  fStack_cc0 = fStack_c00 * fVar2;
                  fStack_cbc = fStack_bfc * fVar2;
                  fStack_cb8 = afStack_d30[0xb] * fVar2;
                  fVar2 = (float)local_cc4 * fVar2;
                  if (uVar11 == 0) {
                    fVar2 = 0.0;
                  }
                  fVar3 = 0.0;
                  if ((uVar11 & 1) == 0) {
                    fStack_cc0 = 0.0;
                  }
                  if ((uVar11 & 2) == 0) {
                    fStack_cbc = 0.0;
                  }
                  if ((uVar11 & 4) == 0) {
                    fStack_cb8 = 0.0;
                  }
                  fVar4 = -(fStack_cb8 * fStack_c18 +
                           fStack_cbc * fStack_c1c + fStack_c20 * fStack_cc0);
                  fVar7 = fVar4 * fStack_cc0 + fStack_c20;
                  fStack_34c = fStack_cbc * fVar4 + fStack_c1c;
                  fStack_348 = fStack_cb8 * fVar4 + fStack_c18;
                  pbStack_d4c = (byte *)(fStack_348 * fStack_348 +
                                        fStack_34c * fStack_34c + fVar7 * fVar7);
                  if ((float)pbStack_d4c == 0.0) {
                    iVar16 = 0xf;
                  }
                  else {
                    iVar16 = 0;
                  }
                  fStack_b00 = fStack_990 - fStack_b08;
                  fStack_ca4 = (float)((int)((uint)(pbStack_d4c + 0x7f800000) ^ (uint)pbStack_d4c)
                                       >> 0x1f & 0x7f000000U - (int)pbStack_d4c);
                  fStack_ca4 = (2.0 - fStack_ca4 * (float)pbStack_d4c) * fStack_ca4;
                  fVar4 = (2.0 - fStack_ca4 * (float)pbStack_d4c) * fStack_ca4;
                  fVar4 = fVar4 * (2.0 - fVar4 * (float)pbStack_d4c) * fStack_b00;
                  fStack_cac = fVar3;
                  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                    fStack_cac = SQRT(fVar4);
                  }
                  if (iVar16 == 0) {
                    fStack_cac = fStack_b88 - fStack_cac;
                  }
                  else {
                    fStack_cac = DAT_01b055d0;
                  }
                  fStack_cb4 = fStack_bf4;
                  pbStack_b0c = local_cc4;
                  if (fStack_cac < local_d50) {
                    fStack_b80 = fStack_cb8 * afStack_d30[2] +
                                 fStack_cbc * afStack_d30[1] + afStack_d30[0] * fStack_cc0;
                    afStack_b70[0xc] = fStack_c20 * fStack_cac + afStack_c30[0];
                    afStack_b70[0xd] = fStack_c1c * fStack_cac + afStack_c30[1];
                    afStack_b70[0xe] = fStack_c18 * fStack_cac + afStack_c30[2];
                    afStack_b70[0xf] = fStack_c14 * fStack_cac + afStack_c30[3];
                    fStack_b04 = (afStack_b70[0xe] * fStack_cb8 +
                                 afStack_b70[0xd] * fStack_cbc + afStack_b70[0xc] * fStack_cc0) -
                                 fStack_b80;
                    if (((!NAN(fStack_cac) && 0.0 < fStack_cac != (fStack_cac == 0.0)) &&
                        (0.0 < fStack_b04)) && (fStack_b04 < fVar2)) {
                      fStack_994 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                          0x7f000000U - (int)fVar2);
                      fVar20 = (2.0 - fStack_994 * fVar2) * fStack_994;
                      fVar20 = (2.0 - fVar20 * fVar2) * fVar20;
                      fVar20 = fVar20 * (2.0 - fVar20 * fVar2) * fStack_b04;
                      local_d40 = afStack_b70[0xc] - (fVar20 * fStack_c00 + afStack_d30[0]);
                      local_d3c = afStack_b70[0xd] - (fStack_bfc * fVar20 + afStack_d30[1]);
                      local_d38 = afStack_b70[0xe] - (afStack_d30[0xb] * fVar20 + afStack_d30[2]);
                      fVar4 = local_d38 * local_d38 + local_d3c * local_d3c + local_d40 * local_d40;
                      if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                        fVar3 = fVar4 * 0.5;
                        fStack_9b0 = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                            (int)fVar4 + 0x7f800000 >> 0x1f);
                        fVar4 = fStack_9b0 * 1.5 - fStack_9b0 * fVar3 * fStack_9b0 * fStack_9b0;
                        fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
                        fVar3 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar3;
                      }
                      local_d40 = fVar3 * local_d40;
                      local_d3c = local_d3c * fVar3;
                      local_d38 = local_d38 * fVar3;
                      local_d5c = 2.8026e-45;
                      local_d34 = (afStack_b70[0xf] - (fStack_bf4 * fVar20 + afStack_d30[3])) *
                                  fVar3;
                      local_d50 = fStack_cac;
                      fStack_d48 = fVar2;
                      fStack_ba0 = local_d40;
                      fStack_b9c = local_d3c;
                      fStack_b98 = local_d38;
                      fStack_b94 = local_d34;
                      break;
                    }
                    fStack_99c = (fStack_cb8 * afStack_c30[2] +
                                 fStack_cbc * afStack_c30[1] + afStack_c30[0] * fStack_cc0) -
                                 fStack_b80;
                    fStack_9ac = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                                        0x7f000000U - (int)fVar2);
                    fVar4 = (2.0 - fStack_9ac * fVar2) * fStack_9ac;
                    fVar4 = (2.0 - fVar4 * fVar2) * fVar4;
                    fVar4 = fVar4 * (2.0 - fVar4 * fVar2) * fStack_99c;
                    fStack_3e0 = afStack_c30[0] - (fVar4 * fStack_c00 + afStack_d30[0]);
                    fVar2 = afStack_c30[1] - (fStack_bfc * fVar4 + afStack_d30[1]);
                    fStack_3d8 = afStack_c30[2] - (afStack_d30[0xb] * fVar4 + afStack_d30[2]);
                    fStack_288 = afStack_d30[0xb];
                    if ((0.0 <= fStack_cac) ||
                       (fStack_3d8 * fStack_3d8 + fStack_3e0 * fStack_3e0 + fVar2 * fVar2 <=
                        fStack_990)) {
                      if (0.0 < fStack_b04) {
                        afStack_b70[0x12] = afStack_d30[6];
                        afStack_b70[0x11] = afStack_d30[5];
                        afStack_b70[0x10] = afStack_d30[4];
                      }
                      else {
                        afStack_b70[0x12] = afStack_d30[2];
                        afStack_b70[0x11] = afStack_d30[1];
                        afStack_b70[0x10] = afStack_d30[0];
                      }
                      fStack_3bc = afStack_c30[1] - afStack_b70[0x11];
                      fStack_3b8 = afStack_c30[2] - afStack_b70[0x12];
                      fStack_c88 = -(fStack_3b8 * fStack_c18 +
                                    fStack_3bc * fStack_c1c +
                                    fStack_c20 * (afStack_c30[0] - afStack_b70[0x10]));
                      if (fStack_c8c == 0.0) {
                        if (0.0 <= fStack_c88) {
                          fVar2 = 3.40282e+38;
                        }
                        else {
                          fVar2 = -3.40282e+38;
                        }
                      }
                      else {
                        fStack_cfc = (float)((int)((int)fStack_c8c + 0x7f800000U ^ (uint)fStack_c8c)
                                             >> 0x1f & 0x7f000000U - (int)fStack_c8c);
                        fStack_cfc = (2.0 - fStack_cfc * fStack_c8c) * fStack_cfc;
                        fStack_cfc = (2.0 - fStack_cfc * fStack_c8c) * fStack_cfc;
                        fVar2 = (2.0 - fStack_cfc * fStack_c8c) * fStack_cfc * fStack_c88;
                      }
                      fStack_2f0 = fStack_c20 * fVar2;
                      fStack_2e8 = fVar2 * fStack_c18;
                      fVar4 = fStack_2f0 + (afStack_c30[0] - afStack_b70[0x10]);
                      fStack_32c = fVar2 * fStack_c1c + fStack_3bc;
                      fStack_328 = fStack_2e8 + fStack_3b8;
                      fVar2 = -fStack_c8c *
                              ((fStack_328 * fStack_328 + fStack_32c * fStack_32c + fVar4 * fVar4) -
                              fStack_990);
                      fStack_9a4 = fStack_990;
                      if (0.0 <= fVar2) {
                        fVar4 = fVar3;
                        if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                          fVar4 = SQRT(fVar2);
                        }
                        fStack_b7c = fStack_c88 + -fVar4;
                        fVar2 = local_d50 * fStack_c8c;
                        if (((NAN(fVar2) || NAN(fStack_b7c)) ||
                            fVar2 < fStack_b7c == (fVar2 == fStack_b7c)) && 0.0 <= fStack_b7c) {
                          fStack_afc = (float)((int)((int)fStack_c8c + 0x7f800000U ^
                                                    (uint)fStack_c8c) >> 0x1f &
                                              0x7f000000U - (int)fStack_c8c);
                          fVar2 = (2.0 - fStack_afc * fStack_c8c) * fStack_afc;
                          fVar2 = (2.0 - fVar2 * fStack_c8c) * fVar2;
                          local_d50 = fVar2 * (2.0 - fVar2 * fStack_c8c) * fStack_b7c;
                          local_d40 = (fStack_c20 * local_d50 + afStack_c30[0]) - afStack_b70[0x10];
                          local_d3c = (local_d50 * fStack_c1c + afStack_c30[1]) - afStack_b70[0x11];
                          local_d38 = (local_d50 * fStack_c18 + afStack_c30[2]) - afStack_b70[0x12];
                          fVar2 = local_d38 * local_d38 +
                                  local_d3c * local_d3c + local_d40 * local_d40;
                          if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                            fVar3 = fVar2 * 0.5;
                            fStack_974 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                                (int)fVar2 + 0x7f800000 >> 0x1f);
                            fVar2 = fStack_974 * 1.5 - fStack_974 * fVar3 * fStack_974 * fStack_974;
                            fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
                            fVar3 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
                          }
                          local_d40 = fVar3 * local_d40;
                          local_d3c = local_d3c * fVar3;
                          local_d38 = fVar3 * local_d38;
                          local_d34 = fVar3 * ((local_d50 * fStack_c14 + afStack_c30[3]) - fVar20);
                          local_d5c = 2.8026e-45;
                          fStack_c40 = local_d40;
                          fStack_c3c = local_d3c;
                          fStack_c38 = local_d38;
                          fStack_c34 = local_d34;
                          break;
                        }
                      }
                    }
                  }
                  local_d5c = 0.0;
                }
                else {
                  local_d5c = 0.0;
                  pbStack_d4c = local_cc4;
                }
              }
              else {
                local_d5c = 0.0;
                pbStack_d4c = pbStack_888;
                local_cc4 = pbStack_88c;
                fStack_c8c = fStack_890;
              }
            }
            break;
          case 4:
            local_d5c = (float)(uint)(uVar5 >> 8);
            if (1 < uVar5 >> 8) {
              local_d5c = 2.8026e-45;
            }
            puVar1 = (ushort *)((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2)
            ;
            uVar11 = (uint)puVar1[1];
            uVar5 = *puVar1 >> 4;
            uVar8 = uVar5 & 3;
            if ((uVar5 & 3) == 0) {
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              local_d60 = 0;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar20 = in_ECX[3];
                fStack_d48 = in_ECX[7] * 0.0 + fVar20;
                fVar2 = *in_ECX;
                fVar3 = in_ECX[1];
                fVar4 = in_ECX[2];
                pfVar14 = afStack_d30 + 2;
                do {
                  uStack_750 = *(uint *)(iVar16 + local_d60 * 8) & 0x1fffff;
                  uStack_374 = *(uint *)(iVar16 + 4 + local_d60 * 8);
                  uStack_748 = uStack_374 >> 10;
                  uStack_74c = *(uint *)(iVar16 + local_d60 * 8) >> 0x15 |
                               (uStack_374 & 0x3ff) << 0xb;
                  fVar7 = (float)uStack_74c;
                  fStack_218 = (float)uStack_748;
                  uStack_730 = *(uint *)(iVar16 + 8 + local_d60 * 8) & 0x1fffff;
                  uStack_354 = *(uint *)(iVar16 + 0xc + local_d60 * 8);
                  uStack_72c = *(uint *)(iVar16 + 8 + local_d60 * 8) >> 0x15 |
                               (uStack_354 & 0x3ff) << 0xb;
                  pfVar14[-2] = in_ECX[4] * (float)uStack_750 + fVar2;
                  uStack_728 = uStack_354 >> 10;
                  local_d60 = local_d60 + 2;
                  pfVar14[-1] = fVar7 * in_ECX[5] + fVar3;
                  *pfVar14 = in_ECX[6] * fStack_218 + fVar4;
                  pfVar14[1] = in_ECX[7] * 0.0 + fVar20;
                  fVar7 = (float)(int)uStack_72c;
                  fStack_278 = (float)(int)uStack_728;
                  pfVar14[2] = in_ECX[4] * (float)(int)uStack_730 + fVar2;
                  pfVar14[3] = fVar7 * in_ECX[5] + fVar3;
                  pfVar14[4] = fStack_278 * in_ECX[6] + fVar4;
                  pfVar14[5] = fStack_d48;
                  pfVar14 = pfVar14 + 8;
                } while ((int)local_d60 < (int)((int)local_d5c - 1U));
              }
              if ((int)local_d60 < (int)local_d5c) {
                uStack_710 = *(uint *)(iVar16 + local_d60 * 8) & 0x1fffff;
                uStack_708 = *(uint *)(iVar16 + 4 + local_d60 * 8);
                uStack_70c = *(uint *)(iVar16 + local_d60 * 8) >> 0x15 | (uStack_708 & 0x3ff) << 0xb
                ;
                uStack_708 = uStack_708 >> 10;
                afStack_d30[local_d60 * 4] = in_ECX[4] * (float)uStack_710 + *in_ECX;
                afStack_d30[local_d60 * 4 + 1] = (float)uStack_70c * in_ECX[5] + in_ECX[1];
                afStack_d30[local_d60 * 4 + 2] = (float)uStack_708 * in_ECX[6] + in_ECX[2];
                afStack_d30[local_d60 * 4 + 3] = in_ECX[7] * 0.0 + in_ECX[3];
              }
            }
            else if (uVar8 == 1) {
              fStack_a30 = DAT_01ed3cc0;
              fStack_a2c = DAT_01ed3cc4;
              fStack_8d0 = *param_1;
              fStack_a28 = DAT_01ed3cc8;
              fStack_8cc = param_1[1];
              fVar2 = (param_1[4] - *param_1) * DAT_01ed3cc0;
              fVar20 = param_1[2];
              fStack_8c4 = param_1[3];
              fVar3 = DAT_01ed3cc4 * (param_1[5] - param_1[1]);
              fVar4 = DAT_01ed3cc8 * (param_1[6] - param_1[2]);
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_8b4 = DAT_01ed3ccc * (param_1[7] - param_1[3]);
              iVar21 = 0;
              fStack_a24 = DAT_01ed3ccc;
              fStack_8c8 = fVar20;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar7 = fStack_8b4 * 0.0 + fStack_8c4;
                pfVar14 = afStack_d30 + 2;
                do {
                  uStack_7c8 = *(uint *)(iVar16 + 4 + iVar21 * 4);
                  uStack_7d0 = uStack_7c8 & 0x7ff;
                  uStack_7cc = uStack_7c8 >> 0xb & 0x7ff;
                  fStack_47c = (float)uStack_7cc;
                  uStack_7c8 = uStack_7c8 >> 0x16;
                  fStack_478 = (float)uStack_7c8;
                  uVar11 = *(uint *)(iVar16 + 4 + (iVar21 - (iVar21 + 1U & 1)) * 4);
                  uStack_7b0 = uVar11 & 0x7ff;
                  pfVar14[-2] = (float)uStack_7d0 * fVar2 + fStack_8d0;
                  uStack_7ac = uVar11 >> 0xb & 0x7ff;
                  uStack_7a8 = uVar11 >> 0x16;
                  iVar21 = iVar21 + 2;
                  pfVar14[-1] = fStack_47c * fVar3 + fStack_8cc;
                  *pfVar14 = fStack_478 * fVar4 + fVar20;
                  pfVar14[1] = fVar7;
                  fStack_46c = (float)(int)uStack_7ac;
                  fStack_468 = (float)(int)uStack_7a8;
                  pfVar14[2] = (float)(int)uStack_7b0 * fVar2 + fStack_8d0;
                  pfVar14[3] = fStack_46c * fVar3 + fStack_8cc;
                  pfVar14[4] = fStack_468 * fVar4 + fVar20;
                  pfVar14[5] = fVar7;
                  pfVar14 = pfVar14 + 8;
                } while (iVar21 < (int)((int)local_d5c - 1U));
              }
              if (iVar21 < (int)local_d5c) {
                uStack_788 = *(uint *)(iVar16 + 4 + iVar21 * 4);
                uStack_790 = uStack_788 & 0x7ff;
                fStack_770 = (float)uStack_790;
                uStack_78c = uStack_788 >> 0xb & 0x7ff;
                fStack_76c = (float)uStack_78c;
                uStack_788 = uStack_788 >> 0x16;
                fStack_768 = (float)uStack_788;
                afStack_d30[iVar21 * 4] = fStack_770 * fVar2 + fStack_8d0;
                afStack_d30[iVar21 * 4 + 1] = fStack_76c * fVar3 + fStack_8cc;
                afStack_d30[iVar21 * 4 + 2] = fVar4 * fStack_768 + fVar20;
                afStack_d30[iVar21 * 4 + 3] = fStack_8b4 * 0.0 + fStack_8c4;
              }
            }
            else {
              if (uVar8 != 2) {
                FUN_009b79a0(auStack_210,0x200);
                pcVar10 = " not implemented";
                uVar11 = *(ushort *)
                          ((int)in_ECX[0x15] + (uint)*(byte *)(iVar16 + (int)in_ECX[0x12]) * 2) >> 4
                         & 3;
                FUN_009b7f80("Compression method #");
                FUN_009b8040(uVar11);
                FUN_009b7f80(pcVar10);
                iVar16 = FUN_009b7920(0x902f09ed,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,499);
                if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              fStack_a50 = DAT_01ed3cd0;
              fStack_a4c = DAT_01ed3cd4;
              fStack_a48 = DAT_01ed3cd8;
              fStack_910 = *param_1;
              fStack_a44 = DAT_01ed3cdc;
              fStack_90c = param_1[1];
              fVar2 = (param_1[4] - *param_1) * DAT_01ed3cd0;
              fVar20 = param_1[2];
              fVar3 = (param_1[5] - param_1[1]) * DAT_01ed3cd4;
              fStack_904 = param_1[3];
              fVar4 = (param_1[6] - param_1[2]) * DAT_01ed3cd8;
              iVar16 = (int)in_ECX[0x14] + uVar11 * 8;
              fStack_8f4 = (param_1[7] - param_1[3]) * DAT_01ed3cdc;
              uVar11 = 0;
              fStack_908 = fVar20;
              if (0 < (int)((int)local_d5c - 1U)) {
                fVar7 = fStack_8f4 * 0.0 + fStack_904;
                pfVar14 = afStack_d30 + 2;
                do {
                  uVar5 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                  uStack_840 = uVar5 & 0x1f;
                  uStack_83c = uVar5 >> 5 & 0x1f;
                  uStack_838 = (uint)(uVar5 >> 10);
                  fStack_39c = (float)uStack_83c;
                  fStack_398 = (float)uStack_838;
                  uVar5 = *(ushort *)
                           (iVar16 + 6 + ((uVar11 + 1 & 0xfffffffc) - (uVar11 + 1 & 3)) * 2);
                  uStack_830 = uVar5 & 0x1f;
                  pfVar14[-2] = (float)uStack_840 * fVar2 + fStack_910;
                  uStack_82c = uVar5 >> 5 & 0x1f;
                  uStack_828 = (uint)(uVar5 >> 10);
                  uVar11 = uVar11 + 2;
                  pfVar14[-1] = fVar3 * fStack_39c + fStack_90c;
                  *pfVar14 = fVar4 * fStack_398 + fVar20;
                  pfVar14[1] = fVar7;
                  fStack_2ac = (float)(int)uStack_82c;
                  fStack_2a8 = (float)(int)uStack_828;
                  pfVar14[2] = (float)(int)uStack_830 * fVar2 + fStack_910;
                  pfVar14[3] = fVar3 * fStack_2ac + fStack_90c;
                  pfVar14[4] = fVar4 * fStack_2a8 + fVar20;
                  pfVar14[5] = fVar7;
                  pfVar14 = pfVar14 + 8;
                } while ((int)uVar11 < (int)((int)local_d5c - 1U));
              }
              if ((int)uVar11 < (int)local_d5c) {
                uVar5 = *(ushort *)(iVar16 + 6 + ((uVar11 & 0xfffffffc) - (uVar11 & 3)) * 2);
                uStack_810 = uVar5 & 0x1f;
                fStack_7f0 = (float)uStack_810;
                uStack_80c = uVar5 >> 5 & 0x1f;
                uStack_808 = (uint)(uVar5 >> 10);
                fStack_7ec = (float)uStack_80c;
                fStack_7e8 = (float)uStack_808;
                afStack_d30[uVar11 * 4] = fVar2 * fStack_7f0 + fStack_910;
                afStack_d30[uVar11 * 4 + 1] = fVar3 * fStack_7ec + fStack_90c;
                afStack_d30[uVar11 * 4 + 2] = fVar4 * fStack_7e8 + fVar20;
                afStack_d30[uVar11 * 4 + 3] = fStack_8f4 * 0.0 + fStack_904;
              }
            }
            uVar11 = (uint)*(byte *)(local_d00 * 4 + (int)in_ECX[0x12]);
            fStack_af4 = (float)((int)*(short *)((int)in_ECX[0x15] + 6 + uVar11 * 2) << 0x10);
            fStack_9a8 = (float)((int)*(short *)((int)in_ECX[0x15] + 4 + uVar11 * 2) << 0x10);
            fStack_9a0 = fStack_af4 + fStack_9a8;
            fVar20 = afStack_d30[4] - afStack_d30[0];
            fStack_a0c = afStack_d30[5] - afStack_d30[1];
            fStack_a08 = afStack_d30[6] - afStack_d30[2];
            fVar2 = fStack_a08 * fStack_a08 + fStack_a0c * fStack_a0c + fVar20 * fVar20;
            if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
              fVar3 = fVar2 * 0.5;
              fStack_ad4 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f
                                  );
              fVar2 = fStack_ad4 * 1.5 - fStack_ad4 * fVar3 * fStack_ad4 * fStack_ad4;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
              fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
            }
            else {
              fVar2 = fVar24;
            }
            fStack_a04 = fVar2 * (afStack_d30[7] - afStack_d30[3]);
            fVar3 = fStack_9a0 * fVar2 * fVar20;
            afStack_d30[0] = afStack_d30[0] - fVar3;
            fVar4 = fStack_a0c * fVar2 * fStack_9a0;
            afStack_d30[1] = afStack_d30[1] - fVar4;
            fVar20 = fStack_a08 * fVar2 * fStack_9a0;
            afStack_d30[2] = afStack_d30[2] - fVar20;
            afStack_d30[3] = afStack_d30[3] - fStack_a04 * fStack_9a0;
            afStack_d30[4] = fVar3 + afStack_d30[4];
            afStack_d30[5] = fVar4 + afStack_d30[5];
            afStack_d30[6] = fVar20 + afStack_d30[6];
            fStack_ce0 = afStack_d30[4] - afStack_d30[0];
            fStack_cdc = afStack_d30[5] - afStack_d30[1];
            fStack_cd8 = afStack_d30[6] - afStack_d30[2];
            fVar20 = fStack_cd8 * fStack_cd8 + fStack_cdc * fStack_cdc + fStack_ce0 * fStack_ce0;
            if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
              fVar24 = fVar20 * 0.5;
              fStack_980 = (float)(0x5f375a86U - ((int)fVar20 >> 1) &
                                  (int)fVar20 + 0x7f800000 >> 0x1f);
              fVar20 = fStack_980 * 1.5 - fStack_980 * fVar24 * fStack_980 * fStack_980;
              fVar20 = fVar20 * 1.5 - fVar20 * fVar24 * fVar20 * fVar20;
              fVar24 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar24;
            }
            fStack_ce0 = fVar24 * fStack_ce0;
            afStack_b70[0x14] = *param_2;
            afStack_b70[0x15] = param_2[1];
            afStack_b70[0x16] = param_2[2];
            fStack_cdc = fStack_cdc * fVar24;
            afStack_b70[0x17] = param_2[3];
            fStack_8a0 = param_2[4];
            fStack_898 = param_2[6];
            fStack_cd8 = fStack_cd8 * fVar24;
            fStack_89c = param_2[5];
            fStack_894 = param_2[7];
            fStack_cd4 = ((fStack_a04 * fStack_9a0 + afStack_d30[7]) - afStack_d30[3]) * fVar24;
            fStack_26c = afStack_b70[0x15] - afStack_d30[1];
            fStack_6f0 = afStack_b70[0x14] - afStack_d30[4];
            fStack_6ec = afStack_b70[0x15] - afStack_d30[5];
            fStack_6e8 = afStack_b70[0x16] - afStack_d30[6];
            fVar2 = (afStack_b70[0x16] - afStack_d30[2]) * fStack_cd8 +
                    fStack_26c * fStack_cdc + (afStack_b70[0x14] - afStack_d30[0]) * fStack_ce0;
            fVar24 = fStack_6e8 * fStack_cd8 + fStack_6ec * fStack_cdc + fStack_6f0 * fStack_ce0;
            fVar20 = fStack_8a0 * fStack_ce0 + fStack_89c * fStack_cdc + fStack_898 * fStack_cd8;
            if (fVar20 == 0.0) {
              fVar3 = 1.8446726e+19;
            }
            else {
              fStack_ab4 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                                  0x7f000000U - (int)fVar20);
              fVar3 = (2.0 - fStack_ab4 * fVar20) * fStack_ab4;
              fVar3 = (2.0 - fVar3 * fVar20) * fVar3;
              fVar3 = fVar3 * (2.0 - fVar3 * fVar20);
            }
            fStack_cec = DAT_01b057d0;
            local_d5c = DAT_01b057d0;
            if ((int)fVar2 < 0) {
              fStack_cec = -DAT_01b057d0;
            }
            if ((int)fVar24 < 0) {
              local_d5c = -DAT_01b057d0;
            }
            if (fVar20 != 0.0) {
              fStack_cec = -fVar2 * fVar3;
              local_d5c = -fVar24 * fVar3;
            }
            if (fStack_cec <= local_d5c) {
              afStack_d30[9] = local_d5c;
              afStack_d30[8] = fStack_cec;
            }
            else {
              afStack_d30[9] = fStack_cec;
              afStack_d30[8] = local_d5c;
            }
            fVar24 = local_ca8;
            fStack_cf8 = afStack_d30[8];
            local_cf4 = afStack_d30[9];
            if (afStack_d30[8] == afStack_d30[9]) {
              local_d5c = 0.0;
            }
            else {
              fStack_c74 = fStack_cd4;
              fStack_c78 = fStack_cd8;
              fStack_c7c = fStack_cdc;
              fStack_c80 = fStack_ce0;
              if (fStack_cec < local_d5c) {
                fStack_c80 = -fStack_ce0;
                fStack_c7c = -fStack_cdc;
                fStack_c78 = -fStack_cd8;
                fStack_c74 = -fStack_cd4;
              }
              fStack_c60 = *param_2;
              fVar20 = fStack_c60 - afStack_d30[0];
              fStack_c5c = param_2[1];
              fVar4 = fStack_c5c - afStack_d30[1];
              fStack_c58 = param_2[2];
              fVar3 = fStack_c58 - afStack_d30[2];
              fStack_c54 = param_2[3];
              fStack_c70 = param_2[4];
              fStack_c6c = param_2[5];
              fStack_c68 = param_2[6];
              fStack_c64 = param_2[7];
              fStack_6d0 = fStack_c68 * fStack_c68 +
                           fStack_c6c * fStack_c6c + fStack_c70 * fStack_c70;
              fVar2 = fStack_c6c * fStack_cdc + fStack_c70 * fStack_ce0 + fStack_c68 * fStack_cd8;
              fStack_6c8 = fStack_c68 * fVar3 + fStack_c6c * fVar4 + fStack_c70 * fVar20;
              fStack_6c4 = fVar4 * fStack_cdc + fVar20 * fStack_ce0 + fVar3 * fStack_cd8;
              fVar7 = fStack_6d0 - fVar2 * fVar2;
              fVar2 = fStack_6c8 - fStack_6c4 * fVar2;
              if (DAT_01b057f0 <= fVar7) {
                fVar20 = fVar2 * fVar2 -
                         (((fVar20 * fVar20 + fVar4 * fVar4 + fVar3 * fVar3) -
                          fStack_6c4 * fStack_6c4) - fStack_9a0 * fStack_9a0) * fVar7;
                fVar3 = 0.0;
                if (0.0 <= fVar20) {
                  if (0.0 < fVar20) {
                    fVar3 = SQRT(fVar20);
                  }
                  fStack_a94 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                                      0x7f000000U - (int)fVar7);
                  fStack_b78 = (2.0 - fStack_a94 * fVar7) * fStack_a94;
                  fStack_b78 = (2.0 - fStack_b78 * fVar7) * fStack_b78;
                  fStack_b78 = fStack_b78 * (2.0 - fStack_b78 * fVar7);
                  afStack_b70[0xb] = -(fVar3 + fVar2) * fStack_b78;
                  fStack_b78 = (fVar3 - fVar2) * fStack_b78;
                  if (afStack_b70[0xb] <= fStack_b78) {
                    fStack_cf0 = fStack_b78;
                    afStack_d30[10] = afStack_b70[0xb];
                  }
                  else {
                    fStack_cf0 = afStack_b70[0xb];
                    afStack_d30[10] = fStack_b78;
                  }
                  fVar3 = (fStack_c70 * afStack_d30[10] + fStack_c60) - afStack_d30[0];
                  fVar4 = (afStack_d30[10] * fStack_c6c + fStack_c5c) - afStack_d30[1];
                  fVar20 = (afStack_d30[10] * fStack_c68 + fStack_c58) - afStack_d30[2];
                  fStack_224 = (afStack_d30[10] * fStack_c64 + fStack_c54) - afStack_d30[3];
                  fVar2 = fVar4 * fStack_cdc + fVar3 * fStack_ce0 + fVar20 * fStack_cd8;
                  fStack_24c = fStack_cdc * fVar2;
                  fVar3 = fVar3 - fVar2 * fStack_ce0;
                  fVar4 = fVar4 - fStack_24c;
                  fVar20 = fVar20 - fVar2 * fStack_cd8;
                  fStack_234 = fStack_224 - fVar2 * fStack_cd4;
                  fVar2 = fVar20 * fVar20 + fVar4 * fVar4 + fVar3 * fVar3;
                  if (0.0 < fVar2) {
                    fVar7 = fVar2 * 0.5;
                    fStack_978 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                        (int)fVar2 + 0x7f800000 >> 0x1f);
                    fVar2 = fStack_978 * 1.5 - fStack_978 * fVar7 * fStack_978 * fStack_978;
                    fVar2 = fVar2 * 1.5 - fVar2 * fVar7 * fVar2 * fVar2;
                    fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar7;
                  }
                  else {
                    fVar2 = 0.0;
                  }
                  fStack_c90 = afStack_d30[10];
                  fStack_b84 = fStack_cf0;
                  if (afStack_d30[8] <= afStack_d30[10]) {
                    fStack_c80 = fVar2 * fVar3;
                    fStack_c7c = fVar2 * fVar4;
                    fStack_c78 = fVar2 * fVar20;
                    fStack_c74 = fVar2 * fStack_234;
                  }
                  goto LAB_00dcce78;
                }
                local_d5c = 0.0;
              }
              else {
                if (fStack_cec < local_d5c) {
                  fVar20 = afStack_d30[2];
                  fVar3 = afStack_d30[1];
                  fVar2 = afStack_d30[0];
                }
                else {
                  fVar20 = afStack_d30[6];
                  fVar3 = afStack_d30[5];
                  fVar2 = afStack_d30[4];
                }
                fVar2 = (fStack_c70 * afStack_d30[8] + fStack_c60) - fVar2;
                fVar3 = (fStack_c6c * afStack_d30[8] + fStack_c5c) - fVar3;
                fVar20 = (fStack_c68 * afStack_d30[8] + fStack_c58) - fVar20;
                if (fVar20 * fVar20 + fVar2 * fVar2 + fVar3 * fVar3 <= fStack_9a0 * fStack_9a0) {
                  fStack_c90 = DAT_01b05820;
                  fStack_b84 = DAT_01b057d0;
LAB_00dcce78:
                  fStack_ca0 = fStack_c90;
                  if (fStack_c90 < afStack_d30[8]) {
                    fStack_ca0 = afStack_d30[8];
                  }
                  local_c98 = fStack_b84;
                  if (afStack_d30[9] <= fStack_b84) {
                    local_c98 = afStack_d30[9];
                  }
                  if ((NAN(fStack_ca0) || NAN(local_c98)) ||
                      fStack_ca0 < local_c98 == (fStack_ca0 == local_c98)) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = 0xf;
                  }
                  if (NAN(fStack_ca0) || 0.0 < fStack_ca0 == (fStack_ca0 == 0.0)) {
                    uVar17 = 0;
                  }
                  else {
                    uVar17 = 0xf;
                  }
                  if (local_d50 <= fStack_ca0) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = 0xf;
                  }
                  local_d5c = (float)(uVar11 & uVar12 & uVar17);
                  if (local_d5c != 0.0) {
                    local_d50 = fStack_ca0;
                  }
                  local_d40 = fStack_c80;
                  local_d3c = fStack_c7c;
                  local_d38 = fStack_c78;
                  local_d34 = fStack_c74;
                  fStack_a74 = fStack_ca0;
                }
                else {
                  local_d5c = 0.0;
                }
              }
            }
            break;
          default:
            FUN_009b79a0(auStack_210,0x200);
            FUN_009b7f80("Not implemented");
            iVar16 = FUN_009b7920(0x93d510b9,auStack_210,
                                  "Y:\\NightlyJobs\\20141121-01\\Source\\Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                                  ,0x226);
            if (iVar16 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          goto LAB_00dcdee2;
        }
      }
      else {
        if (((*local_cc4 == 0xde) && (local_cc4[1] == 0xad)) && (bVar23 == 0xde)) {
          if (local_cc4[3] == 0xad) goto LAB_00dcdee2;
        }
LAB_00dc9520:
        if (local_cc8 == 0) {
          uVar11 = (uint)*local_cc4;
          if ((int)uVar11 < (int)in_ECX[0x17]) {
            uVar11 = *(uint *)((int)in_ECX[0x13] + uVar11 * 4);
            fStack_bf0 = (float)(uVar11 & 0x7ff) * in_ECX[0xc] + in_ECX[8];
            fStack_bec = (float)(uVar11 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
            fStack_be8 = (float)(uVar11 >> 0x16) * in_ECX[0xe] + in_ECX[10];
            fStack_be4 = in_ECX[0xf] * 0.0 + in_ECX[0xb];
          }
          else {
            puVar18 = (uint *)((int)in_ECX[0x14] +
                              (uint)*(ushort *)((int)in_ECX[0x15] + uVar11 * 2) * 8);
            uStack_2f8 = *puVar18;
            fStack_bf0 = (float)(*puVar18 & 0x1fffff) * in_ECX[4] + *in_ECX;
            fStack_bec = (float)(uStack_2f8 >> 0x15 | (puVar18[1] & 0x3ff) << 0xb) * in_ECX[5] +
                         in_ECX[1];
            fStack_be8 = (float)(puVar18[1] >> 10) * in_ECX[6] + in_ECX[2];
            fStack_be4 = in_ECX[7] * 0.0 + in_ECX[3];
          }
          uVar11 = (uint)local_cc4[1];
          if ((int)uVar11 < (int)in_ECX[0x17]) {
            uVar11 = *(uint *)((int)in_ECX[0x13] + uVar11 * 4);
            afStack_be0[0] = in_ECX[0xc] * (float)(uVar11 & 0x7ff) + in_ECX[8];
            afStack_be0[1] = (float)(uVar11 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
            afStack_be0[2] = (float)(uVar11 >> 0x16) * in_ECX[0xe] + in_ECX[10];
            afStack_be0[3] = in_ECX[0xf] * 0.0 + in_ECX[0xb];
          }
          else {
            puVar18 = (uint *)((int)in_ECX[0x14] +
                              (uint)*(ushort *)((int)in_ECX[0x15] + uVar11 * 2) * 8);
            uStack_2b8 = *puVar18;
            afStack_be0[0] = (float)(*puVar18 & 0x1fffff) * in_ECX[4] + *in_ECX;
            afStack_be0[1] =
                 (float)(uStack_2b8 >> 0x15 | (puVar18[1] & 0x3ff) << 0xb) * in_ECX[5] + in_ECX[1];
            afStack_be0[2] = (float)(puVar18[1] >> 10) * in_ECX[6] + in_ECX[2];
            afStack_be0[3] = in_ECX[7] * 0.0 + in_ECX[3];
          }
          uVar11 = (uint)local_cc4[2];
          if ((int)uVar11 < (int)in_ECX[0x17]) {
            uVar11 = *(uint *)((int)in_ECX[0x13] + uVar11 * 4);
            afStack_bd0[0] = in_ECX[0xc] * (float)(uVar11 & 0x7ff) + in_ECX[8];
            afStack_bd0[1] = (float)(uVar11 >> 0xb & 0x7ff) * in_ECX[0xd] + in_ECX[9];
            afStack_bd0[2] = (float)(uVar11 >> 0x16) * in_ECX[0xe] + in_ECX[10];
            afStack_bd0[3] = in_ECX[0xf] * 0.0 + in_ECX[0xb];
          }
          else {
            uVar17 = (uint)*(ushort *)((int)in_ECX[0x15] + uVar11 * 2);
            puVar18 = (uint *)((int)in_ECX[0x14] + uVar17 * 8);
            uVar11 = puVar18[1];
            afStack_bd0[0] = (float)(*puVar18 & 0x1fffff) * in_ECX[4] + *in_ECX;
            afStack_bd0[1] =
                 (float)(*(uint *)((int)in_ECX[0x14] + uVar17 * 8) >> 0x15 | (uVar11 & 0x3ff) << 0xb
                        ) * in_ECX[5] + in_ECX[1];
            afStack_bd0[2] = (float)(uVar11 >> 10) * in_ECX[6] + in_ECX[2];
            afStack_bd0[3] = in_ECX[7] * 0.0 + in_ECX[3];
          }
          uVar11 = (uint)local_cc4[3];
          if ((int)uVar11 < (int)in_ECX[0x17]) {
            uVar11 = *(uint *)((int)in_ECX[0x13] + uVar11 * 4);
            pbStack_d4c = (byte *)(uVar11 >> 0x16);
            fStack_d48 = (float)(uVar11 >> 0xb & 0x7ff);
            fStack_bc0 = in_ECX[0xc] * (float)(uVar11 & 0x7ff) + in_ECX[8];
            fStack_bbc = (float)(int)fStack_d48 * in_ECX[0xd] + in_ECX[9];
            fStack_bb8 = (float)(int)pbStack_d4c * in_ECX[0xe] + in_ECX[10];
            fStack_bb4 = in_ECX[0xf] * 0.0 + in_ECX[0xb];
          }
          else {
            uVar17 = (uint)*(ushort *)((int)in_ECX[0x15] + uVar11 * 2);
            puVar18 = (uint *)((int)in_ECX[0x14] + uVar17 * 8);
            uVar11 = puVar18[1];
            pbStack_d4c = (byte *)(uVar11 >> 10);
            fStack_d48 = (float)(*(uint *)((int)in_ECX[0x14] + uVar17 * 8) >> 0x15 |
                                (uVar11 & 0x3ff) << 0xb);
            fStack_bc0 = in_ECX[4] * (float)(*puVar18 & 0x1fffff) + *in_ECX;
            fStack_bbc = (float)(int)fStack_d48 * in_ECX[5] + in_ECX[1];
            fStack_bb8 = (float)(int)pbStack_d4c * in_ECX[6] + in_ECX[2];
            fStack_bb4 = in_ECX[7] * 0.0 + in_ECX[3];
          }
        }
        fVar24 = (float)((int)in_ECX[0x18] << 8 | local_d00 * 2 | local_cc8);
        if (in_ECX[0x1c] == 0.0) {
          iStack_d58 = 0;
        }
        else {
          iStack_d58 = (int)in_ECX[0x1c] + 0x14;
        }
        fVar20 = in_ECX[0x1d];
        if ((*(int *)((int)fVar20 + 0x24) == 0) ||
           (pcVar10 = (char *)(**(code **)**(undefined4 **)((int)fVar20 + 0x24))
                                        (&uStack_c82,fVar20,iStack_d58,fVar24), *pcVar10 != '\0')) {
          puVar18 = (uint *)FUN_00ebfd20(auStack_d44,param_2,&fStack_bf0,afStack_be0 + local_cc8 * 4
                                         ,afStack_bd0 + local_cc8 * 4,0,&local_d50,&local_d40);
          local_d5c = (float)*puVar18;
LAB_00dcded8:
LAB_00dcdee2:
          fVar20 = 0.0;
          if (local_d5c != 0.0) {
            if (in_ECX[0x25] == 0.0) {
              in_ECX[0x1e] = fVar24;
              in_ECX[0x20] = local_d40;
              in_ECX[0x21] = local_d3c;
              in_ECX[0x22] = local_d38;
              in_ECX[0x23] = local_d34;
              param_2[7] = local_d50;
            }
            else {
              afStack_d30[5] = -NAN;
              afStack_d30[4] = local_d50;
              fVar2 = local_d38 * local_d38 + local_d3c * local_d3c + local_d40 * local_d40;
              if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
                fVar20 = fVar2 * 0.5;
                fStack_a54 = (float)(0x5f375a86U - ((int)fVar2 >> 1) &
                                    (int)fVar2 + 0x7f800000 >> 0x1f);
                fVar2 = fStack_a54 * 1.5 - fStack_a54 * fVar20 * fStack_a54 * fStack_a54;
                fVar2 = fVar2 * 1.5 - fVar2 * fVar20 * fVar2 * fVar2;
                fVar20 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar20;
              }
              local_d40 = fVar20 * local_d40;
              local_d3c = local_d3c * fVar20;
              local_d38 = local_d38 * fVar20;
              local_d34 = local_d34 * fVar20;
              if (0.0 < param_2[6] * local_d38 + param_2[5] * local_d3c + param_2[4] * local_d40) {
                local_d40 = -local_d40;
                local_d3c = -local_d3c;
                local_d38 = -local_d38;
                local_d34 = -local_d34;
              }
              fStack_504 = in_ECX[0x24];
              pfVar14 = *(float **)((int)fStack_504 + 8);
              afStack_d30[0] =
                   pfVar14[8] * local_d38 + pfVar14[4] * local_d3c + *pfVar14 * local_d40;
              afStack_d30[1] =
                   pfVar14[9] * local_d38 + pfVar14[5] * local_d3c + pfVar14[1] * local_d40;
              afStack_d30[2] =
                   pfVar14[10] * local_d38 + pfVar14[6] * local_d3c + pfVar14[2] * local_d40;
              afStack_d30[3] =
                   local_d38 * pfVar14[0xb] + pfVar14[7] * local_d3c + pfVar14[3] * local_d40;
              uStack_508 = *(undefined4 *)((int)fStack_504 + 8);
              fStack_518 = (float)(**(code **)(*(int *)((int)in_ECX[0x1c] + 0x14) + 0x14))
                                            (fVar24,auStack_210);
              fStack_514 = fVar24;
              (*(code *)**(undefined4 **)in_ECX[0x25])(&fStack_518,&local_d38);
              param_2[7] = *(float *)((int)in_ECX[0x25] + 4);
            }
          }
        }
      }
      local_cc8 = local_cc8 + 1;
    } while ((int)local_cc8 < local_984);
  }
  return;
}

