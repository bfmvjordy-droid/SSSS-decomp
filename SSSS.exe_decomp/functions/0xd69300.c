// rea decompile_all
// name: FUN_00d69300
// address: 0xd69300
// body: available
// range: 0xd69300-0xd696ac inclusive
// range: 0xd696af-0xd6d59e inclusive
// range: 0xd6d5a0-0xd6d898 inclusive
// range: 0xd6d8a0-0xd6d8dc inclusive
// range: 0xd6d8e0-0xd6de27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd696ac with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xd6ddbb with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00d69300(int param_1,float *param_2,char *param_3,float *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte bVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  code *pcVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float *pfVar25;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  float *pfVar29;
  char *pcVar30;
  char *pcVar31;
  float *local_b08;
  float *local_b04;
  int local_b00;
  float local_afc;
  float local_af8;
  float fStack_af4;
  float fStack_af0;
  float fStack_aec;
  float fStack_ae8;
  float fStack_ae4;
  float local_ae0 [4];
  float local_ad0 [4];
  float local_ac0 [4];
  float local_ab0 [7];
  int local_a94;
  float fStack_a90;
  float fStack_a8c;
  float fStack_a88;
  float fStack_a84;
  undefined4 local_a80;
  undefined4 local_a7c;
  undefined4 local_a78;
  undefined4 local_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a64;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a54;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a24;
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float local_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  int local_984;
  float local_980;
  float local_97c;
  float local_978;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
  float local_940;
  float local_93c;
  float local_938;
  float fStack_930;
  float fStack_92c;
  float fStack_928;
  float local_920;
  float local_91c;
  float local_918;
  float fStack_910;
  float fStack_90c;
  float fStack_908;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f0;
  float fStack_8ec;
  float fStack_8e8;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float local_890;
  float local_88c;
  float local_888;
  float local_884;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  float fStack_860;
  float fStack_85c;
  float fStack_858;
  float fStack_854;
  float fStack_84c;
  float fStack_848;
  float fStack_844;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_834;
  float fStack_824;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float fStack_804;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float fStack_7f4;
  float fStack_7e4;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  float fStack_7d4;
  float local_7c4;
  float fStack_7c0;
  float fStack_7bc;
  float fStack_7b8;
  float fStack_7b4;
  float fStack_7a4;
  float fStack_7a0;
  float fStack_79c;
  float fStack_798;
  float fStack_794;
  float fStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_780;
  float fStack_77c;
  float fStack_778;
  float fStack_774;
  float fStack_764;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_744;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float fStack_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float fStack_6e4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_694;
  float fStack_684;
  float fStack_67c;
  float fStack_678;
  float fStack_664;
  float fStack_660;
  float fStack_65c;
  float fStack_658;
  float fStack_654;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  float fStack_634;
  float fStack_624;
  float fStack_61c;
  float fStack_618;
  float fStack_604;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5e4;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5a4;
  float fStack_59c;
  float fStack_598;
  float local_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_574;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float fStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  undefined4 uStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  undefined4 uStack_514;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  undefined4 uStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  undefined4 uStack_4f4;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_41c;
  float fStack_418;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float fStack_3dc;
  float fStack_3d8;
  float local_3cc;
  float local_3c8;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float local_3ac;
  float local_3a8;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_35c;
  float fStack_358;
  float local_34c;
  float local_348;
  float local_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float local_310;
  float local_30c;
  float local_308;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_17c;
  float fStack_178;
  float fStack_170;
  float fStack_16c;
  float fStack_160;
  float fStack_150;
  float fStack_138;
  float fStack_128;
  float fStack_118;
  float fStack_108;
  float fStack_f8;
  float fStack_e8;
  float fStack_d8;
  float fStack_cc;
  float fStack_b8;
  float fStack_a8;
  float fStack_98;
  float fStack_88;
  float fStack_78;
  float fStack_68;
  float fStack_5c;
  float fStack_4c;
  float fStack_38;
  float fStack_30;
  float fStack_18;
  
  if (DAT_024724d8 == '\0') {
    FUN_00db42d0();
    FUN_00db4300(&DAT_024724d8);
    if (DAT_024724d8 == '\0') {
      return 0;
    }
  }
  fVar14 = *(float *)(param_1 + 0x18);
  fVar15 = *(float *)(param_1 + 0x14);
  local_888 = fVar14;
  local_890 = *(float *)(param_1 + 0x10);
  fVar16 = *(float *)(param_1 + 0x1c);
  local_88c = fVar15;
  local_884 = fVar16;
  pcVar30 = param_3;
  while (pcVar30 != (char *)0xffffffff) {
    switch(*pcVar30) {
    case '\0':
      pfVar29 = (float *)(pcVar30 + 100);
      while( true ) {
        fVar17 = pfVar29[-0x17];
        *(undefined1 *)((int)pfVar29 + -99) = 1;
        fVar18 = pfVar29[-4] + pfVar29[-9] + pfVar29[1];
        if (fVar18 <= 0.0) {
          local_ad0[0] = 1.4013e-45;
          local_ad0[1] = 2.8026e-45;
          local_ad0[2] = 0.0;
          uVar27 = (uint)(pfVar29[-9] < pfVar29[-4]);
          if (pfVar29[uVar27 * 5 + -9] < pfVar29[1]) {
            uVar27 = 2;
          }
          fVar18 = local_ad0[(int)local_ad0[uVar27]];
          fVar19 = local_ad0[uVar27];
          fVar3 = SQRT((pfVar29[uVar27 * 5 + -9] -
                       (pfVar29[(int)fVar18 * 5 + -9] + pfVar29[(int)local_ad0[uVar27] * 5 + -9])) +
                       1.0);
          fVar2 = 0.5 / fVar3;
          local_ac0[uVar27] = fVar3 * 0.5;
          local_ac0[3] = (pfVar29[(int)fVar18 + (int)fVar19 * 4 + -9] -
                         pfVar29[(int)fVar19 + (int)fVar18 * 4 + -9]) * fVar2;
          local_ac0[(int)fVar19] =
               (pfVar29[uVar27 + (int)fVar19 * 4 + -9] + pfVar29[(int)fVar19 + uVar27 * 4 + -9]) *
               fVar2;
          local_ac0[(int)fVar18] =
               (pfVar29[(int)fVar18 + uVar27 * 4 + -9] + pfVar29[uVar27 + (int)fVar18 * 4 + -9]) *
               fVar2;
          fVar18 = local_ac0[3];
        }
        else {
          fVar18 = SQRT(fVar18 + 1.0);
          fVar19 = 0.5 / fVar18;
          local_ac0[0] = (pfVar29[-3] - *pfVar29) * fVar19;
          local_ac0[1] = (pfVar29[-1] - pfVar29[-7]) * fVar19;
          local_ac0[2] = (pfVar29[-8] - pfVar29[-5]) * fVar19;
          fVar18 = fVar18 * 0.5;
        }
        pcVar30 = pcVar30 + 0x80;
        pfVar29[-1] = local_ac0[0];
        *pfVar29 = local_ac0[1];
        pfVar29[1] = local_ac0[2];
        pfVar29[2] = fVar18;
        pfVar29[-9] = 0.0;
        pfVar29[-8] = 0.0;
        pfVar29[-7] = 0.0;
        pfVar29[-6] = 0.0;
        pfVar29[-5] = 0.0;
        pfVar29[-4] = 0.0;
        pfVar29[-3] = 0.0;
        pfVar29[-2] = 0.0;
        pfVar29[-0x15] = local_890 * fVar17 + pfVar29[-0x15];
        pfVar29[-0x14] = fVar17 * fVar15 + pfVar29[-0x14];
        pfVar29[-0x13] = fVar17 * fVar14 + pfVar29[-0x13];
        pfVar29[-0x12] = fVar17 * fVar16 + pfVar29[-0x12];
        if (*pcVar30 != '\0') break;
        if (pcVar30 == (char *)0xffffffff) goto LAB_00d696de;
        pfVar29 = pfVar29 + 0x20;
      }
      break;
    case '\x01':
    case '\x02':
      pcVar30[1] = '\x01';
      fVar17 = *(float *)(pcVar30 + 0x54) + *(float *)(pcVar30 + 0x40) + *(float *)(pcVar30 + 0x68);
      if (fVar17 <= 0.0) {
        local_ae0[0] = 1.4013e-45;
        local_ae0[1] = 2.8026e-45;
        local_ae0[2] = 0.0;
        uVar27 = (uint)(*(float *)(pcVar30 + 0x40) < *(float *)(pcVar30 + 0x54));
        if (*(float *)(pcVar30 + uVar27 * 0x14 + 0x40) < *(float *)(pcVar30 + 0x68)) {
          uVar27 = 2;
        }
        fVar17 = local_ae0[uVar27];
        fVar18 = local_ae0[(int)fVar17];
        fVar2 = SQRT((*(float *)(pcVar30 + uVar27 * 0x14 + 0x40) -
                     (*(float *)(pcVar30 + (int)local_ae0[(int)fVar17] * 0x14 + 0x40) +
                     *(float *)(pcVar30 + (int)fVar17 * 0x14 + 0x40))) + 1.0);
        fVar19 = 0.5 / fVar2;
        local_ab0[uVar27] = fVar2 * 0.5;
        local_ab0[3] = (*(float *)(pcVar30 + ((int)fVar18 + (int)fVar17 * 4) * 4 + 0x40) -
                       *(float *)(pcVar30 + ((int)fVar17 + (int)fVar18 * 4) * 4 + 0x40)) * fVar19;
        local_ab0[(int)fVar17] =
             (*(float *)(pcVar30 + (uVar27 + (int)fVar17 * 4) * 4 + 0x40) +
             *(float *)(pcVar30 + ((int)fVar17 + uVar27 * 4) * 4 + 0x40)) * fVar19;
        local_ab0[(int)fVar18] =
             (*(float *)(pcVar30 + (uVar27 + (int)fVar18 * 4) * 4 + 0x40) +
             *(float *)(pcVar30 + ((int)fVar18 + uVar27 * 4) * 4 + 0x40)) * fVar19;
        fVar17 = local_ab0[3];
      }
      else {
        fVar17 = SQRT(fVar17 + 1.0);
        fVar18 = 0.5 / fVar17;
        local_ab0[0] = (*(float *)(pcVar30 + 0x58) - *(float *)(pcVar30 + 100)) * fVar18;
        local_ab0[1] = (*(float *)(pcVar30 + 0x60) - *(float *)(pcVar30 + 0x48)) * fVar18;
        local_ab0[2] = (*(float *)(pcVar30 + 0x44) - *(float *)(pcVar30 + 0x50)) * fVar18;
        fVar17 = fVar17 * 0.5;
      }
      *(float *)(pcVar30 + 0x60) = local_ab0[0];
      *(float *)(pcVar30 + 100) = local_ab0[1];
      *(float *)(pcVar30 + 0x68) = local_ab0[2];
      *(float *)(pcVar30 + 0x6c) = fVar17;
      pcVar30[0x40] = '\0';
      pcVar30[0x41] = '\0';
      pcVar30[0x42] = '\0';
      pcVar30[0x43] = '\0';
      pcVar30[0x44] = '\0';
      pcVar30[0x45] = '\0';
      pcVar30[0x46] = '\0';
      pcVar30[0x47] = '\0';
      pcVar30[0x48] = '\0';
      pcVar30[0x49] = '\0';
      pcVar30[0x4a] = '\0';
      pcVar30[0x4b] = '\0';
      pcVar30[0x4c] = '\0';
      pcVar30[0x4d] = '\0';
      pcVar30[0x4e] = '\0';
      pcVar30[0x4f] = '\0';
      pcVar30[0x50] = '\0';
      pcVar30[0x51] = '\0';
      pcVar30[0x52] = '\0';
      pcVar30[0x53] = '\0';
      pcVar30[0x54] = '\0';
      pcVar30[0x55] = '\0';
      pcVar30[0x56] = '\0';
      pcVar30[0x57] = '\0';
      pcVar30[0x58] = '\0';
      pcVar30[0x59] = '\0';
      pcVar30[0x5a] = '\0';
      pcVar30[0x5b] = '\0';
      pcVar30[0x5c] = '\0';
      pcVar30[0x5d] = '\0';
      pcVar30[0x5e] = '\0';
      pcVar30[0x5f] = '\0';
      pcVar30 = pcVar30 + 0x80;
      break;
    case '\x03':
      goto LAB_00d696de;
    default:
      pcVar21 = (code *)swi(3);
      uVar24 = (*pcVar21)();
      return uVar24;
    }
  }
LAB_00d696de:
  local_b00 = 0;
  local_9d4 = *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x40);
  do {
    local_984 = local_b00;
    if (*(int *)(param_1 + 300) <= local_b00) {
      return 1;
    }
    local_afc = (float)(local_b00 + 1);
    local_a94 = *(int *)(param_1 + 0x130);
    do {
      local_b08 = param_4;
      if (*(char *)param_2 != '\0') {
        pfVar29 = param_2;
        if (*(char *)param_2 != '\x02') goto switchD_00d69972_caseD_1;
        pcVar31 = (char *)&local_230;
        local_a80 = 0;
        local_a7c = 0;
        local_a78 = 0;
        local_a74 = 0;
        local_224 = 0;
        local_214 = 0;
        local_204 = 0;
        local_1f4 = 0;
        local_1e4 = 0;
        local_1d4 = 0;
        local_1c4 = 0;
        local_1b4 = 0;
        local_2a4 = 0;
        local_294 = 0;
        local_284 = 0;
        local_274 = 0;
        local_264 = 0;
        local_254 = 0;
        local_244 = 0;
        local_234 = 0;
        local_230 = 0;
        local_22c = 0;
        local_228 = 0;
        local_220 = 0;
        local_21c = 0;
        local_218 = 0;
        local_210 = 0;
        local_20c = 0;
        local_208 = 0;
        local_200 = 0;
        local_1fc = 0;
        local_1f8 = 0;
        local_1f0 = 0;
        local_1ec = 0;
        local_1e8 = 0;
        local_1e0 = 0;
        local_1dc = 0;
        local_1d8 = 0;
        local_1d0 = 0;
        local_1cc = 0;
        local_1c8 = 0;
        local_1c0 = 0;
        local_1bc = 0;
        local_1b8 = 0;
        local_2b0 = 0;
        local_2ac = 0;
        local_2a8 = 0;
        local_2a0 = 0;
        local_29c = 0;
        local_298 = 0;
        local_290 = 0;
        local_28c = 0;
        local_288 = 0;
        local_280 = 0;
        local_27c = 0;
        local_278 = 0;
        local_270 = 0;
        local_26c = 0;
        local_268 = 0;
        local_260 = 0;
        local_25c = 0;
        local_258 = 0;
        local_250 = 0;
        local_24c = 0;
        local_248 = 0;
        local_240 = 0;
        local_23c = 0;
        local_238 = 0;
        pcVar30 = (char *)&local_2b0;
        pfVar25 = param_2;
        pfVar26 = local_b08;
LAB_00d69966:
        local_b08 = pfVar26;
        pfVar29 = pfVar25;
        pfVar26 = local_b08;
        switch(*(undefined1 *)pfVar29) {
        case 0:
          goto switchD_00d69972_caseD_0;
        case 1:
          goto switchD_00d69972_caseD_1;
        case 2:
          pfVar25 = (float *)((int)pfVar29 + (int)pfVar29[2]);
          goto LAB_00d69966;
        case 3:
          goto switchD_00d69972_caseD_3;
        default:
          pcVar21 = (code *)swi(3);
          uVar24 = (*pcVar21)();
          return uVar24;
        case 5:
          pfVar26 = pfVar29 + 6;
          do {
            fStack_340 = pfVar26[2] * *(float *)(pcVar30 + 0x20);
            fStack_33c = pfVar26[3] * *(float *)(pcVar30 + 0x24);
            fStack_338 = pfVar26[4] * *(float *)(pcVar30 + 0x28);
            fVar8 = (pfVar26[-3] -
                    (pfVar26[2] * *(float *)(pcVar30 + 0x20) +
                     pfVar26[-2] * *(float *)(pcVar31 + 0x20) +
                     *pfVar29 * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                     pfVar26[3] * *(float *)(pcVar30 + 0x24) +
                     pfVar26[-1] * *(float *)(pcVar31 + 0x24) +
                     pfVar26[-5] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                    *pfVar26 * *(float *)(pcVar31 + 0x28) + pfVar26[4] * *(float *)(pcVar30 + 0x28)
                    + pfVar26[-4] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)))) *
                    pfVar26[1];
            fVar14 = *(float *)(pcVar31 + 0x30);
            fVar15 = *(float *)(pcVar31 + 0x34);
            fStack_98 = fVar8 * *(float *)(pcVar31 + 0x38);
            fVar10 = fVar8 * *(float *)(pcVar31 + 0x3c);
            fVar16 = *(float *)(pcVar30 + 0x30);
            local_ac0[0] = fVar16 * fVar8;
            fVar17 = *(float *)(pcVar30 + 0x34);
            local_ac0[1] = fVar8 * fVar17;
            fVar18 = *(float *)(pcVar30 + 0x38);
            local_ac0[2] = fVar8 * fVar18;
            fVar9 = fVar8 * *(float *)(pcVar30 + 0x3c);
            fVar19 = pfVar26[-5];
            fStack_4dc = fVar19 * fVar10;
            fVar2 = pfVar26[-4];
            fStack_4d8 = fVar2 * fVar10;
            fVar3 = pfVar26[-3];
            fStack_4d4 = fVar3 * fVar10;
            fVar4 = *pfVar29;
            fStack_580 = fVar4 * fVar9;
            fVar5 = pfVar26[-5];
            fStack_57c = fVar5 * fVar9;
            fVar6 = pfVar26[-4];
            fStack_578 = fVar6 * fVar9;
            fVar7 = pfVar26[-3];
            pfVar25 = pfVar29 + 0xc;
            fStack_574 = fVar7 * fVar9;
            *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar10 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = fVar19 * fVar10 + *(float *)(pcVar31 + 0x14);
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar2 * fVar10;
            *(float *)(pcVar31 + 0x1c) = fVar3 * fVar10 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar4 * fVar9;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar5 * fVar9;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar6 * fVar9;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar7 * fVar9;
            fVar19 = pfVar26[-1];
            fVar3 = *pfVar26 * fStack_98;
            fVar2 = pfVar26[1];
            local_ac0[0] = pfVar26[2] * fVar16 * fVar8;
            local_ac0[1] = pfVar26[3] * fVar8 * fVar17;
            local_ac0[2] = pfVar26[4] * fVar8 * fVar18;
            fVar16 = pfVar26[5];
            fStack_53c = *local_b08;
            *(float *)(pcVar31 + 0x20) = *(float *)(pcVar31 + 0x20) + pfVar26[-2] * fVar14 * fVar8;
            *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar19 * fVar8 * fVar15;
            *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fVar3;
            *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar2 * fVar10;
            *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + local_ac0[0];
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + local_ac0[1];
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + local_ac0[2];
            *(float *)(pcVar30 + 0x2c) = fVar16 * fVar9 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fVar8 + fStack_53c;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[*(byte *)pfVar29];
            pfVar26 = pfVar26 + 0xc;
            pfVar29 = pfVar25;
          } while (*(char *)pfVar25 == '\x05');
          pfVar26 = local_b08;
          goto LAB_00d69966;
        case 6:
          do {
            FUN_00d75d70(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 0xc;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
          } while (*(char *)pfVar29 == '\x06');
          goto LAB_00d69966;
        case 7:
          do {
            FUN_00d75f90(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 0x10;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
          } while (*(char *)pfVar29 == '\a');
          goto LAB_00d69966;
        case 8:
          do {
            FUN_00d76560(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 0x10;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
          } while (*(char *)pfVar29 == '\b');
          goto LAB_00d69966;
        case 9:
          local_b04 = pfVar29 + 6;
          do {
            fStack_4c0 = local_b04[2] * *(float *)(pcVar30 + 0x20);
            fStack_4bc = local_b04[3] * *(float *)(pcVar30 + 0x24);
            fStack_4b8 = local_b04[4] * *(float *)(pcVar30 + 0x28);
            fStack_84c = (local_b04[-3] -
                         (local_b04[2] * *(float *)(pcVar30 + 0x20) +
                          local_b04[-2] * *(float *)(pcVar31 + 0x20) +
                          *pfVar29 * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                          local_b04[3] * *(float *)(pcVar30 + 0x24) +
                          local_b04[-1] * *(float *)(pcVar31 + 0x24) +
                          local_b04[-5] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14))
                         + *local_b04 * *(float *)(pcVar31 + 0x28) +
                           local_b04[4] * *(float *)(pcVar30 + 0x28) +
                           local_b04[-4] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18))
                         )) * local_b04[1];
            fVar15 = ABS(fStack_84c);
            fVar14 = local_b04[6];
            if (fVar15 <= fVar14) {
              fVar16 = 1.0;
              fVar14 = fStack_84c;
            }
            else {
              fStack_6a4 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                                  0x7f000000U - (int)fVar15);
              fVar16 = (2.0 - fStack_6a4 * fVar15) * fStack_6a4;
              fVar16 = (2.0 - fVar16 * fVar15) * fVar16;
              fVar16 = fVar16 * (2.0 - fVar16 * fVar15) * fVar14;
              local_af8 = fVar15;
              if ((int)fStack_84c < 0) {
                fVar14 = -fVar14;
              }
            }
            local_b08[1] = fVar16;
            fVar15 = *(float *)(pcVar31 + 0x30);
            fVar16 = *(float *)(pcVar31 + 0x34);
            fStack_78 = fVar14 * *(float *)(pcVar31 + 0x38);
            fVar9 = fVar14 * *(float *)(pcVar31 + 0x3c);
            fVar17 = *(float *)(pcVar30 + 0x30);
            local_ab0[0] = fVar14 * fVar17;
            fVar18 = *(float *)(pcVar30 + 0x34);
            local_ab0[1] = fVar14 * fVar18;
            fVar19 = *(float *)(pcVar30 + 0x38);
            local_ab0[2] = fVar14 * fVar19;
            fVar10 = fVar14 * *(float *)(pcVar30 + 0x3c);
            fVar2 = local_b04[-5];
            fStack_49c = fVar2 * fVar9;
            fVar3 = local_b04[-4];
            fStack_498 = fVar3 * fVar9;
            fVar4 = local_b04[-3];
            fStack_494 = fVar4 * fVar9;
            fVar5 = *pfVar29;
            fStack_560 = fVar5 * fVar10;
            fVar6 = local_b04[-5];
            fStack_55c = fVar6 * fVar10;
            fVar7 = local_b04[-4];
            fStack_558 = fVar7 * fVar10;
            fVar8 = local_b04[-3];
            fStack_554 = fVar8 * fVar10;
            *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar9 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = fVar2 * fVar9 + *(float *)(pcVar31 + 0x14);
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar3 * fVar9;
            *(float *)(pcVar31 + 0x1c) = fVar4 * fVar9 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar10;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar6 * fVar10;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar7 * fVar10;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar8 * fVar10;
            fVar2 = local_b04[-1];
            fVar4 = *local_b04 * fStack_78;
            fVar3 = local_b04[1];
            local_ab0[0] = fVar14 * fVar17 * local_b04[2];
            local_ab0[1] = local_b04[3] * fVar14 * fVar18;
            pfVar25 = pfVar29 + 0x10;
            local_ab0[2] = local_b04[4] * fVar14 * fVar19;
            fVar17 = local_b04[5];
            fVar18 = *local_b08;
            *(float *)(pcVar31 + 0x20) =
                 fVar14 * fVar15 * local_b04[-2] + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) = fVar2 * fVar14 * fVar16 + *(float *)(pcVar31 + 0x24);
            *(float *)(pcVar31 + 0x28) = fVar4 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) = fVar3 * fVar9 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = local_ab0[0] + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = local_ab0[1] + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = local_ab0[2] + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar17 * fVar10 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fVar18 + fVar14;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[*(byte *)pfVar29];
            pfVar29 = pfVar25;
            pfVar26 = local_b08;
            local_b04 = local_b04 + 0x10;
          } while (*(char *)pfVar25 == '\t');
          goto LAB_00d69966;
        case 10:
          do {
            FUN_00d768b0(0,param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08,0);
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 0x14;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
          } while (*(char *)pfVar29 == '\n');
          goto LAB_00d69966;
        case 0xb:
          FUN_00d7c370(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          pfVar25 = pfVar29 + 0x10;
          pfVar26 = local_b08 + 1;
          goto LAB_00d69966;
        case 0xc:
          pfVar25 = pfVar29 + 6;
          do {
            fVar6 = (pfVar25[1] -
                    (*(float *)(pcVar30 + 0x20) * pfVar25[-2] +
                     *pfVar29 * *(float *)(pcVar31 + 0x20) +
                     *(float *)(pcVar30 + 0x24) * pfVar25[-1] +
                     pfVar25[-5] * *(float *)(pcVar31 + 0x24) +
                    *(float *)(pcVar30 + 0x28) * *pfVar25 + pfVar25[-4] * *(float *)(pcVar31 + 0x28)
                    )) * pfVar25[-3];
            fVar14 = *(float *)(pcVar30 + 0x30);
            fStack_35c = fVar6 * *(float *)(pcVar30 + 0x34);
            fVar15 = *(float *)(pcVar30 + 0x38);
            fStack_358 = fVar6 * fVar15;
            fVar16 = *(float *)(pcVar30 + 0x3c);
            fVar17 = *local_b08;
            fStack_6c4 = fVar6 + fVar17;
            fVar18 = pfVar25[-5];
            fVar19 = pfVar25[-4];
            fVar2 = pfVar25[-3];
            fVar3 = pfVar25[-2];
            fStack_35c = fVar6 * *(float *)(pcVar30 + 0x34) * pfVar25[-1];
            fVar4 = *pfVar25;
            fVar5 = pfVar25[1];
            *(float *)(pcVar31 + 0x20) =
                 *pfVar29 * *(float *)(pcVar31 + 0x30) * fVar6 + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) =
                 fVar6 * *(float *)(pcVar31 + 0x34) * fVar18 + *(float *)(pcVar31 + 0x24);
            *(float *)(pcVar31 + 0x28) =
                 fVar6 * *(float *)(pcVar31 + 0x38) * fVar19 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) =
                 fVar6 * *(float *)(pcVar31 + 0x3c) * fVar2 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fVar14 * fVar6 * fVar3 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fStack_35c + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = fVar6 * fVar15 * fVar4 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar6 * fVar16 * fVar5 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fVar6 + fVar17;
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 8;
            pfVar25 = pfVar25 + 8;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
          } while (*(char *)pfVar29 == '\f');
          pfVar25 = pfVar29;
          pfVar26 = local_b08;
          goto LAB_00d69966;
        case 0xd:
          pfVar28 = pfVar29 + 5;
          do {
            fStack_a88 = *(float *)(param_1 + 0x124);
            fVar15 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
            fVar16 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
            fVar14 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
            fStack_17c = fVar16 * *(float *)(pcVar30 + 0x54) + *(float *)(pcVar30 + 0x24);
            fStack_178 = fVar14 * *(float *)(pcVar30 + 0x58) + *(float *)(pcVar30 + 0x28);
            fVar18 = (*(float *)(pcVar31 + 0x50) * fVar15 + *(float *)(pcVar31 + 0x20)) * fStack_a88
            ;
            fVar17 = fStack_a88 * (fVar16 * *(float *)(pcVar31 + 0x54) + *(float *)(pcVar31 + 0x24))
            ;
            fStack_198 = fStack_a88 *
                         (fVar14 * *(float *)(pcVar31 + 0x58) + *(float *)(pcVar31 + 0x28));
            fStack_a90 = (fVar15 * *(float *)(pcVar30 + 0x50) + *(float *)(pcVar30 + 0x20)) *
                         fStack_a88;
            fStack_a8c = fStack_a88 * fStack_17c;
            fStack_a88 = fStack_a88 * fStack_178;
            fStack_194 = DAT_01b05600;
            fStack_a84 = DAT_01b05600;
            fVar14 = fStack_198 * fStack_198 + fVar17 * fVar17 + fVar18 * fVar18 +
                     DAT_01b05600 * DAT_01b05600;
            fVar15 = fVar14 * 0.5;
            fStack_724 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f
                                );
            fVar14 = fStack_724 * 1.5 - fStack_724 * fVar15 * fStack_724 * fStack_724;
            fVar14 = fVar14 * 1.5 - fVar14 * fVar15 * fVar14 * fVar14;
            fVar16 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar15;
            fVar18 = fVar16 * fVar18;
            fVar17 = fVar16 * fVar17;
            fStack_198 = fVar16 * fStack_198;
            fVar16 = fVar16 * DAT_01b05600;
            fVar15 = DAT_01b05600 * DAT_01b05600 +
                     fStack_a88 * fStack_a88 + fStack_a8c * fStack_a8c + fStack_a90 * fStack_a90;
            fVar14 = fVar15 * 0.5;
            fStack_5e4 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f
                                );
            fVar15 = fStack_5e4 * 1.5 - fStack_5e4 * fVar14 * fStack_5e4 * fStack_5e4;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar14 * fVar15 * fVar15;
            fVar14 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar14;
            fStack_a90 = fStack_a90 * fVar14;
            fStack_a8c = fStack_a8c * fVar14;
            fStack_a88 = fStack_a88 * fVar14;
            fVar14 = fVar14 * DAT_01b05600;
            fVar19 = fVar16 * fVar16 - _DAT_01b056e0;
            fVar15 = pfVar28[-4] * fVar17 + *pfVar29 * fVar18 + pfVar28[-3] * fStack_198;
            fStack_a40 = fVar15 * fVar18 + fVar19 * *pfVar29;
            fStack_a3c = fVar15 * fVar17 + fVar19 * pfVar28[-4];
            fStack_a38 = fVar15 * fStack_198 + fVar19 * pfVar28[-3];
            fStack_a34 = fVar15 * fVar16 + fVar19 * pfVar28[-2];
            fStack_a60 = ((pfVar28[-3] * fVar17 - pfVar28[-4] * fStack_198) * fVar16 + fStack_a40) *
                         2.0;
            fStack_a5c = ((*pfVar29 * fStack_198 - fVar18 * pfVar28[-3]) * fVar16 + fStack_a3c) *
                         2.0;
            fStack_a58 = ((fVar18 * pfVar28[-4] - *pfVar29 * fVar17) * fVar16 + fStack_a38) * 2.0;
            fStack_a54 = (fVar16 * 0.0 + fStack_a34) * 2.0;
            fVar15 = fVar14 * fVar14 - _DAT_01b056e0;
            fStack_9c8 = fVar15 * pfVar28[1];
            fVar16 = fStack_a8c * *pfVar28 + fStack_a90 * pfVar28[-1] + pfVar28[1] * fStack_a88;
            fStack_9d0 = fVar16 * fStack_a90 + fVar15 * pfVar28[-1];
            fStack_9cc = fVar16 * fStack_a8c + fVar15 * *pfVar28;
            fStack_9c4 = fVar16 * fVar14 + fVar15 * pfVar28[2];
            fStack_a50 = ((pfVar28[1] * fStack_a8c - fStack_a88 * *pfVar28) * fVar14 + fStack_9d0) *
                         2.0;
            fStack_a4c = ((pfVar28[-1] * fStack_a88 - fStack_a90 * pfVar28[1]) * fVar14 + fStack_9cc
                         ) * 2.0;
            fStack_a48 = ((fStack_a90 * *pfVar28 - pfVar28[-1] * fStack_a8c) * fVar14 +
                         fVar16 * fStack_a88 + fVar15 * pfVar28[1]) * 2.0;
            fStack_a44 = (fVar14 * 0.0 + fStack_9c4) * 2.0;
            fStack_530 = *(float *)(pcVar31 + 0x50);
            fStack_52c = *(float *)(pcVar31 + 0x54);
            fStack_528 = *(float *)(pcVar31 + 0x58);
            fStack_500 = *(float *)(pcVar30 + 0x50);
            fStack_118 = *(float *)(pcVar30 + 0x28) - *(float *)(pcVar30 + 0x58);
            uStack_524 = *(undefined4 *)(pcVar31 + 0x5c);
            fStack_4fc = *(float *)(pcVar30 + 0x54);
            fStack_4f8 = *(float *)(pcVar30 + 0x58);
            uStack_4f4 = *(undefined4 *)(pcVar30 + 0x5c);
            fStack_f8 = pfVar28[-3] * *(float *)(pcVar31 + 0x58);
            fStack_3a0 = pfVar28[-1] * *(float *)(pcVar30 + 0x50);
            fStack_39c = *(float *)(pcVar30 + 0x54) * *pfVar28;
            fStack_398 = pfVar28[1] * *(float *)(pcVar30 + 0x58);
            fVar15 = pfVar28[5] * *(float *)(param_1 + 0x40);
            fStack_5fc = (pfVar28[-4] * *(float *)(pcVar31 + 0x54) + fStack_39c) * fVar15;
            fStack_5f8 = fVar15 * (fStack_398 + fStack_f8);
            fVar14 = pfVar28[6];
            fVar14 = pfVar28[5] * pfVar28[2] -
                     (fStack_5fc +
                      ((*(float *)(pcVar30 + 0x24) - *(float *)(pcVar30 + 0x54)) * *pfVar28 +
                      pfVar28[-4] * (*(float *)(pcVar31 + 0x24) - *(float *)(pcVar31 + 0x54))) *
                      fVar14 + fVar15 * (fStack_3a0 + *pfVar29 * *(float *)(pcVar31 + 0x50)) +
                               fVar14 * (pfVar28[-1] *
                                         (*(float *)(pcVar30 + 0x20) - *(float *)(pcVar30 + 0x50)) +
                                        *pfVar29 *
                                        (*(float *)(pcVar31 + 0x20) - *(float *)(pcVar31 + 0x50))) +
                     fVar14 * (pfVar28[1] *
                               (*(float *)(pcVar30 + 0x28) - *(float *)(pcVar30 + 0x58)) +
                              pfVar28[-3] *
                              (*(float *)(pcVar31 + 0x28) - *(float *)(pcVar31 + 0x58))) +
                     fStack_5f8);
            fVar15 = (fVar14 - pfVar28[3]) * pfVar28[-2];
            if (fVar15 <= -*local_b08) {
              fVar14 = (fVar14 - pfVar28[4]) * pfVar28[-2];
              if (fVar14 < -*local_b08) {
                fVar15 = *(float *)(pcVar30 + 0x30);
                fStack_9ac = *(float *)(pcVar30 + 0x34) * fVar14;
                fStack_9a8 = *(float *)(pcVar30 + 0x38) * fVar14;
                fVar16 = *local_b08;
                fStack_9ac = fStack_a4c * *(float *)(pcVar30 + 0x34) * fVar14;
                fStack_9a8 = fStack_a48 * *(float *)(pcVar30 + 0x38) * fVar14;
                fStack_9a4 = fStack_a44 * *(float *)(pcVar30 + 0x3c) * fVar14;
                *(float *)(pcVar31 + 0x20) =
                     *(float *)(pcVar31 + 0x20) + fStack_a60 * *(float *)(pcVar31 + 0x30) * fVar14;
                *(float *)(pcVar31 + 0x24) =
                     *(float *)(pcVar31 + 0x34) * fVar14 * fStack_a5c + *(float *)(pcVar31 + 0x24);
                *(float *)(pcVar31 + 0x28) =
                     *(float *)(pcVar31 + 0x38) * fVar14 * fStack_a58 + *(float *)(pcVar31 + 0x28);
                *(float *)(pcVar31 + 0x2c) =
                     *(float *)(pcVar31 + 0x3c) * fVar14 * fStack_a54 + *(float *)(pcVar31 + 0x2c);
                *(float *)(pcVar30 + 0x20) =
                     fStack_a50 * fVar15 * fVar14 + *(float *)(pcVar30 + 0x20);
                *(float *)(pcVar30 + 0x24) = fStack_9ac + *(float *)(pcVar30 + 0x24);
                *(float *)(pcVar30 + 0x28) = fStack_9a8 + *(float *)(pcVar30 + 0x28);
                *(float *)(pcVar30 + 0x2c) = fStack_9a4 + *(float *)(pcVar30 + 0x2c);
                *local_b08 = fVar16 + fVar14;
              }
            }
            else {
              fVar14 = *(float *)(pcVar30 + 0x30);
              fStack_5dc = *(float *)(pcVar30 + 0x34) * fVar15;
              fStack_5d8 = *(float *)(pcVar30 + 0x38) * fVar15;
              fVar16 = *(float *)(pcVar30 + 0x3c);
              fVar17 = *local_b08;
              fStack_704 = fVar15 + fVar17;
              fStack_5dc = fStack_a4c * *(float *)(pcVar30 + 0x34) * fVar15;
              fStack_5d8 = fStack_a48 * *(float *)(pcVar30 + 0x38) * fVar15;
              *(float *)(pcVar31 + 0x20) =
                   *(float *)(pcVar31 + 0x20) + fStack_a60 * fVar15 * *(float *)(pcVar31 + 0x30);
              *(float *)(pcVar31 + 0x24) =
                   *(float *)(pcVar31 + 0x34) * fVar15 * fStack_a5c + *(float *)(pcVar31 + 0x24);
              *(float *)(pcVar31 + 0x28) =
                   *(float *)(pcVar31 + 0x38) * fVar15 * fStack_a58 + *(float *)(pcVar31 + 0x28);
              *(float *)(pcVar31 + 0x2c) =
                   *(float *)(pcVar31 + 0x3c) * fVar15 * fStack_a54 + *(float *)(pcVar31 + 0x2c);
              *(float *)(pcVar30 + 0x20) = fStack_a50 * fVar15 * fVar14 + *(float *)(pcVar30 + 0x20)
              ;
              *(float *)(pcVar30 + 0x24) = fStack_5dc + *(float *)(pcVar30 + 0x24);
              *(float *)(pcVar30 + 0x28) = fStack_5d8 + *(float *)(pcVar30 + 0x28);
              *(float *)(pcVar30 + 0x2c) = fStack_a44 * fVar16 * fVar15 + *(float *)(pcVar30 + 0x2c)
              ;
              *local_b08 = fVar15 + fVar17;
            }
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 0xc;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar28 = pfVar28 + 0xc;
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
          } while (*(char *)pfVar29 == '\r');
          goto LAB_00d69966;
        case 0xe:
          local_b04 = pfVar29 + 6;
          do {
            fStack_744 = (local_b04[1] -
                         (local_b04[-2] * *(float *)(pcVar30 + 0x20) +
                          *pfVar29 * *(float *)(pcVar31 + 0x20) +
                          local_b04[-1] * *(float *)(pcVar30 + 0x24) +
                          local_b04[-5] * *(float *)(pcVar31 + 0x24) +
                         *local_b04 * *(float *)(pcVar30 + 0x28) +
                         local_b04[-4] * *(float *)(pcVar31 + 0x28))) * local_b04[-3];
            fVar14 = local_b04[2];
            fVar15 = ABS(fStack_744);
            if (fVar15 <= fVar14) {
              fVar16 = 1.0;
              fVar14 = fStack_744;
            }
            else {
              fStack_604 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                                  0x7f000000U - (int)fVar15);
              fVar16 = (2.0 - fStack_604 * fVar15) * fStack_604;
              fVar16 = (2.0 - fVar16 * fVar15) * fVar16;
              fVar16 = fVar16 * (2.0 - fVar16 * fVar15) * fVar14;
              local_af8 = fVar15;
              if ((int)fStack_744 < 0) {
                fVar14 = -fVar14;
              }
            }
            local_b08[1] = fVar16;
            pfVar25 = pfVar29 + 0xc;
            fVar15 = *(float *)(pcVar30 + 0x30);
            fStack_61c = fVar14 * *(float *)(pcVar30 + 0x34);
            fStack_618 = fVar14 * *(float *)(pcVar30 + 0x38);
            fVar16 = *(float *)(pcVar30 + 0x3c);
            fVar17 = *local_b08;
            fStack_544 = fVar14 + fVar17;
            fVar18 = local_b04[-5];
            fVar19 = local_b04[-4];
            fVar2 = local_b04[-3];
            fVar3 = local_b04[-2];
            fStack_61c = local_b04[-1] * fVar14 * *(float *)(pcVar30 + 0x34);
            fStack_618 = *local_b04 * fVar14 * *(float *)(pcVar30 + 0x38);
            fVar4 = local_b04[1];
            *(float *)(pcVar31 + 0x20) =
                 *pfVar29 * *(float *)(pcVar31 + 0x30) * fVar14 + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) =
                 *(float *)(pcVar31 + 0x24) + fVar18 * fVar14 * *(float *)(pcVar31 + 0x34);
            *(float *)(pcVar31 + 0x28) =
                 fVar19 * fVar14 * *(float *)(pcVar31 + 0x38) + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) =
                 fVar2 * fVar14 * *(float *)(pcVar31 + 0x3c) + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fVar15 * fVar14 * fVar3 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fStack_61c + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = fStack_618 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar4 * fVar14 * fVar16 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fVar14 + fVar17;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[*(byte *)pfVar29];
            pfVar29 = pfVar25;
            pfVar26 = local_b08;
            local_b04 = local_b04 + 0xc;
          } while (*(char *)pfVar25 == '\x0e');
          goto LAB_00d69966;
        case 0xf:
          local_b04 = pfVar29 + 0xc;
          do {
            fStack_510 = *(float *)(pcVar31 + 0x50);
            fStack_50c = *(float *)(pcVar31 + 0x54);
            fStack_508 = *(float *)(pcVar31 + 0x58);
            uStack_504 = *(undefined4 *)(pcVar31 + 0x5c);
            fStack_520 = *(float *)(pcVar30 + 0x50);
            fStack_51c = *(float *)(pcVar30 + 0x54);
            fStack_518 = *(float *)(pcVar30 + 0x58);
            fStack_d8 = *(float *)(pcVar30 + 0x28) - *(float *)(pcVar30 + 0x58);
            uStack_514 = *(undefined4 *)(pcVar30 + 0x5c);
            fStack_b8 = *(float *)(pcVar31 + 0x58) * local_b04[-10];
            fStack_380 = *(float *)(pcVar30 + 0x50) * local_b04[-8];
            fStack_37c = local_b04[-7] * *(float *)(pcVar30 + 0x54);
            fStack_378 = local_b04[-6] * *(float *)(pcVar30 + 0x58);
            fStack_5bc = *(float *)(pcVar31 + 0x54) * local_b04[-0xb] + fStack_37c;
            fVar15 = local_b04[-1] * *(float *)(param_1 + 0x40);
            fStack_5c0 = fVar15 * (fStack_380 + *pfVar29 * *(float *)(pcVar31 + 0x50));
            fStack_5b8 = fVar15 * (fStack_378 + fStack_b8);
            fVar14 = *local_b04;
            fVar16 = ((local_b04[-2] * local_afc + local_b04[-5]) * local_b04[-1] -
                     (fStack_5b8 +
                      fVar14 * ((*(float *)(pcVar31 + 0x28) - *(float *)(pcVar31 + 0x58)) *
                                local_b04[-10] +
                               local_b04[-6] *
                               (*(float *)(pcVar30 + 0x28) - *(float *)(pcVar30 + 0x58))) +
                     fStack_5bc * fVar15 +
                     fVar14 * (local_b04[-7] *
                               (*(float *)(pcVar30 + 0x24) - *(float *)(pcVar30 + 0x54)) +
                              (*(float *)(pcVar31 + 0x24) - *(float *)(pcVar31 + 0x54)) *
                              local_b04[-0xb]) +
                     fStack_5c0 +
                     fVar14 * ((*(float *)(pcVar30 + 0x20) - *(float *)(pcVar30 + 0x50)) *
                               local_b04[-8] +
                              *pfVar29 * (*(float *)(pcVar31 + 0x20) - *(float *)(pcVar31 + 0x50))))
                     ) * local_b04[-9];
            fVar14 = local_b04[-4];
            fVar15 = local_b04[-3];
            if (fVar16 <= fVar14) {
              if (fVar15 <= fVar16) {
                fVar17 = 1.0;
                fVar15 = fVar16;
              }
              else {
                fStack_6e4 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                                    0x7f000000U - (int)fVar16);
                fVar14 = (2.0 - fStack_6e4 * fVar16) * fStack_6e4;
                fVar14 = (2.0 - fVar14 * fVar16) * fVar14;
                fVar17 = fVar14 * (2.0 - fVar14 * fVar16) * fVar15;
                local_af8 = fVar16;
              }
            }
            else {
              fStack_548 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                                  0x7f000000U - (int)fVar16);
              fVar15 = (2.0 - fStack_548 * fVar16) * fStack_548;
              fVar15 = (2.0 - fVar15 * fVar16) * fVar15;
              fVar17 = fVar15 * (2.0 - fVar15 * fVar16) * fVar14;
              fVar15 = fVar14;
              local_af8 = fVar16;
            }
            local_b08[1] = fVar17;
            pfVar25 = pfVar29 + 0x10;
            fVar14 = *(float *)(pcVar30 + 0x30);
            fStack_59c = fVar15 * *(float *)(pcVar30 + 0x34);
            fStack_598 = fVar15 * *(float *)(pcVar30 + 0x38);
            fVar16 = *(float *)(pcVar30 + 0x3c);
            fVar17 = *local_b08;
            fStack_5c4 = fVar15 + fVar17;
            fVar18 = local_b04[-0xb];
            fVar19 = local_b04[-10];
            fVar2 = local_b04[-9];
            fVar3 = local_b04[-8];
            fStack_59c = local_b04[-7] * fVar15 * *(float *)(pcVar30 + 0x34);
            fStack_598 = local_b04[-6] * fVar15 * *(float *)(pcVar30 + 0x38);
            fVar4 = local_b04[-5];
            *(float *)(pcVar31 + 0x20) =
                 *pfVar29 * *(float *)(pcVar31 + 0x30) * fVar15 + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) =
                 fVar15 * *(float *)(pcVar31 + 0x34) * fVar18 + *(float *)(pcVar31 + 0x24);
            *(float *)(pcVar31 + 0x28) =
                 fVar15 * *(float *)(pcVar31 + 0x38) * fVar19 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) =
                 fVar15 * *(float *)(pcVar31 + 0x3c) * fVar2 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fVar14 * fVar15 * fVar3 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fStack_59c + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = fStack_598 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar4 * fVar15 * fVar16 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fVar15 + fVar17;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[*(byte *)pfVar29];
            pfVar29 = pfVar25;
            pfVar26 = local_b08;
            local_b04 = local_b04 + 0x10;
          } while (*(char *)pfVar25 == '\x0f');
          goto LAB_00d69966;
        case 0x10:
          FUN_00d80250(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          pfVar25 = pfVar29 + 0x10;
          pfVar26 = local_b08 + 3;
          goto LAB_00d69966;
        case 0x12:
          FUN_00d80710(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          pfVar25 = pfVar29 + 0x10;
          pfVar26 = local_b08 + 1;
          goto LAB_00d69966;
        case 0x14:
        case 0x15:
          pfVar25 = pfVar29 + 6;
          do {
            fStack_cc = pfVar25[3] * *(float *)(pcVar30 + 0x24);
            fStack_644 = (pfVar25[-3] -
                         (pfVar25[3] * *(float *)(pcVar30 + 0x24) +
                          pfVar25[-1] * *(float *)(pcVar31 + 0x24) +
                          (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) * pfVar25[-5] +
                          *(float *)(pcVar30 + 0x20) * pfVar25[2] +
                          *(float *)(pcVar31 + 0x20) * pfVar25[-2] +
                          (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) * *pfVar29 +
                         pfVar25[4] * *(float *)(pcVar30 + 0x28) +
                         *pfVar25 * *(float *)(pcVar31 + 0x28) +
                         (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar25[-4])) *
                         pfVar25[1];
            fStack_848 = -*local_b08;
            fStack_af0 = fStack_644;
            if (fStack_644 < fStack_848) {
              fStack_af0 = fStack_848;
            }
            fVar14 = *(float *)(pcVar31 + 0x30);
            fVar15 = *(float *)(pcVar31 + 0x34);
            fVar16 = *(float *)(pcVar31 + 0x38);
            fVar10 = fStack_af0 * *(float *)(pcVar31 + 0x3c);
            fVar17 = *(float *)(pcVar30 + 0x30);
            fStack_8d0 = fStack_af0 * fVar17;
            fVar18 = *(float *)(pcVar30 + 0x34);
            fStack_8cc = fStack_af0 * fVar18;
            fVar19 = *(float *)(pcVar30 + 0x38);
            fStack_8c8 = fStack_af0 * fVar19;
            fVar9 = fStack_af0 * *(float *)(pcVar30 + 0x3c);
            fVar2 = pfVar25[-5];
            fStack_38c = fVar10 * fVar2;
            fVar3 = pfVar25[-4];
            fStack_388 = fVar10 * fVar3;
            fVar4 = pfVar25[-3];
            fStack_384 = fVar10 * fVar4;
            fVar5 = *pfVar29;
            fStack_840 = fVar5 * fVar9;
            fVar6 = pfVar25[-5];
            fStack_83c = fVar9 * fVar6;
            fVar7 = pfVar25[-4];
            fStack_838 = fVar9 * fVar7;
            fVar8 = pfVar25[-3];
            fStack_834 = fVar9 * fVar8;
            *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar10 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar10 * fVar2;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar10 * fVar3;
            *(float *)(pcVar31 + 0x1c) = fVar10 * fVar4 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar6;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar7;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar9 * fVar8;
            fVar2 = pfVar25[-1];
            fVar3 = *pfVar25;
            fVar4 = pfVar25[1];
            fVar5 = pfVar25[2];
            fStack_8cc = pfVar25[3] * fStack_af0 * fVar18;
            fStack_8c8 = pfVar25[4] * fStack_af0 * fVar19;
            fVar18 = pfVar25[5];
            fStack_788 = *local_b08;
            *(float *)(pcVar31 + 0x20) =
                 *(float *)(pcVar31 + 0x20) + fStack_af0 * fVar14 * pfVar25[-2];
            *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar2 * fStack_af0 * fVar15;
            *(float *)(pcVar31 + 0x28) = fVar3 * fStack_af0 * fVar16 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar4 * fVar10;
            *(float *)(pcVar30 + 0x20) = fStack_af0 * fVar17 * fVar5 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_8cc;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_8c8;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar9;
            *local_b08 = fStack_af0 + fStack_788;
            bVar12 = *(byte *)pfVar29;
            pfVar29 = pfVar29 + 0xc;
            pfVar25 = pfVar25 + 0xc;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[bVar12];
          } while (*(char *)pfVar29 == '\x14');
          break;
        case 0x16:
        case 0x17:
          pfVar25 = pfVar29 + 6;
          pfVar26 = pfVar29;
          do {
            fStack_5c = pfVar25[3] * *(float *)(pcVar30 + 0x24);
            fStack_ae4 = (pfVar25[-3] -
                         (pfVar25[3] * *(float *)(pcVar30 + 0x24) +
                          pfVar25[-1] * *(float *)(pcVar31 + 0x24) +
                          (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) * pfVar25[-5] +
                          *(float *)(pcVar30 + 0x20) * pfVar25[2] +
                          *(float *)(pcVar31 + 0x20) * pfVar25[-2] +
                          (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) * *pfVar26 +
                         pfVar25[4] * *(float *)(pcVar30 + 0x28) +
                         *pfVar25 * *(float *)(pcVar31 + 0x28) +
                         (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar25[-4])) *
                         pfVar25[1];
            fStack_5a4 = -*local_b08;
            fStack_540 = pfVar25[5] - *local_b08;
            if (fStack_ae4 < fStack_5a4) {
              fStack_ae4 = fStack_5a4;
            }
            fStack_a24 = fStack_ae4;
            fStack_aec = fStack_ae4;
            if (fStack_540 <= fStack_ae4) {
              fStack_aec = fStack_540;
            }
            fVar14 = *(float *)(pcVar31 + 0x30);
            fVar15 = *(float *)(pcVar31 + 0x34);
            fVar16 = *(float *)(pcVar31 + 0x38);
            fVar10 = fStack_aec * *(float *)(pcVar31 + 0x3c);
            fVar17 = *(float *)(pcVar30 + 0x30);
            fStack_870 = fStack_aec * fVar17;
            fVar18 = *(float *)(pcVar30 + 0x34);
            fStack_86c = fStack_aec * fVar18;
            fVar19 = *(float *)(pcVar30 + 0x38);
            fStack_868 = fStack_aec * fVar19;
            fVar9 = fStack_aec * *(float *)(pcVar30 + 0x3c);
            fVar2 = pfVar25[-5];
            fStack_4ec = fVar10 * fVar2;
            fVar3 = pfVar25[-4];
            fStack_4e8 = fVar10 * fVar3;
            fVar4 = pfVar25[-3];
            fStack_4e4 = fVar10 * fVar4;
            fVar5 = *pfVar26;
            fStack_820 = fVar5 * fVar9;
            fVar6 = pfVar25[-5];
            fStack_81c = fVar9 * fVar6;
            fVar7 = pfVar25[-4];
            fStack_818 = fVar9 * fVar7;
            fVar8 = pfVar25[-3];
            fStack_814 = fVar9 * fVar8;
            *(float *)(pcVar31 + 0x10) = *pfVar26 * fVar10 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar10 * fVar2;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar10 * fVar3;
            *(float *)(pcVar31 + 0x1c) = fVar10 * fVar4 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar6;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar7;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar9 * fVar8;
            fVar2 = pfVar25[-1];
            fVar3 = *pfVar25;
            fVar4 = pfVar25[1];
            fVar5 = pfVar25[2];
            fStack_86c = pfVar25[3] * fStack_aec * fVar18;
            fStack_868 = pfVar25[4] * fStack_aec * fVar19;
            fVar18 = pfVar25[5];
            fStack_844 = *local_b08;
            *(float *)(pcVar31 + 0x20) =
                 *(float *)(pcVar31 + 0x20) + fStack_aec * fVar14 * pfVar25[-2];
            *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar2 * fStack_aec * fVar15;
            *(float *)(pcVar31 + 0x28) = fVar3 * fStack_aec * fVar16 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar4 * fVar10;
            *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_aec * fVar17 * fVar5;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_86c;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_868;
            pfVar29 = pfVar26 + 0xc;
            pfVar25 = pfVar25 + 0xc;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar9;
            *local_b08 = fStack_aec + fStack_844;
            local_b08 = local_b08 + (byte)(&DAT_01ed7650)[*(byte *)pfVar26];
            pfVar26 = pfVar29;
          } while (*(char *)pfVar29 == '\x16');
          break;
        case 0x18:
        case 0x19:
          fStack_970 = pfVar29[4] * *(float *)(pcVar31 + 0x20);
          fStack_96c = pfVar29[5] * *(float *)(pcVar31 + 0x24);
          fStack_968 = pfVar29[6] * *(float *)(pcVar31 + 0x28);
          fStack_4d0 = *(float *)(pcVar30 + 0x20) * pfVar29[8];
          fStack_4cc = pfVar29[9] * *(float *)(pcVar30 + 0x24);
          fStack_4c8 = pfVar29[10] * *(float *)(pcVar30 + 0x28);
          fStack_970 = *(float *)(pcVar30 + 0x20) * pfVar29[8] +
                       pfVar29[4] * *(float *)(pcVar31 + 0x20);
          fStack_96c = pfVar29[9] * *(float *)(pcVar30 + 0x24) +
                       pfVar29[5] * *(float *)(pcVar31 + 0x24);
          fStack_968 = pfVar29[10] * *(float *)(pcVar30 + 0x28) +
                       pfVar29[6] * *(float *)(pcVar31 + 0x28);
          fVar17 = pfVar29[3] -
                   (fStack_970 +
                    *pfVar29 * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                    fStack_96c +
                    pfVar29[1] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                   (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar29[2] +
                   fStack_968);
          fStack_38 = pfVar29[0x12] * *(float *)(pcVar31 + 0x28);
          fStack_320 = pfVar29[0x14] * *(float *)(pcVar30 + 0x20);
          fStack_31c = pfVar29[0x15] * *(float *)(pcVar30 + 0x24);
          fStack_318 = pfVar29[0x16] * *(float *)(pcVar30 + 0x28);
          fVar14 = pfVar29[0xf] -
                   (pfVar29[0x14] * *(float *)(pcVar30 + 0x20) +
                    *(float *)(pcVar31 + 0x20) * pfVar29[0x10] +
                    pfVar29[0xc] * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                    pfVar29[0x11] * *(float *)(pcVar31 + 0x24) +
                    pfVar29[0x15] * *(float *)(pcVar30 + 0x24) +
                    pfVar29[0xd] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                   pfVar29[0x16] * *(float *)(pcVar30 + 0x28) +
                   pfVar29[0x12] * *(float *)(pcVar31 + 0x28) +
                   pfVar29[0xe] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)));
          fVar16 = fVar14 * pfVar29[0x18] + pfVar29[0xb] * fVar17;
          fVar15 = pfVar29[0x17] * fVar14 + fVar17 * pfVar29[0x18];
          fStack_534 = -*local_b08;
          if (fVar16 <= fStack_534) {
            fVar15 = pfVar29[0x13] * fVar14;
            if (-local_b08[1] < fVar15) {
              fVar16 = *(float *)(pcVar31 + 0x30);
              fVar17 = *(float *)(pcVar31 + 0x34);
              fStack_a8 = fVar15 * *(float *)(pcVar31 + 0x38);
              fVar10 = fVar15 * *(float *)(pcVar31 + 0x3c);
              fVar14 = *(float *)(pcVar30 + 0x30);
              fStack_930 = fVar14 * fVar15;
              fVar18 = *(float *)(pcVar30 + 0x34);
              fStack_92c = fVar15 * fVar18;
              fVar19 = *(float *)(pcVar30 + 0x38);
              fStack_928 = fVar15 * fVar19;
              fVar9 = fVar15 * *(float *)(pcVar30 + 0x3c);
              fVar2 = pfVar29[0xd];
              fStack_2bc = fVar2 * fVar10;
              fVar3 = pfVar29[0xe];
              fStack_2b8 = fVar3 * fVar10;
              fVar4 = pfVar29[0xf];
              fStack_2b4 = fVar4 * fVar10;
              fVar5 = pfVar29[0xc];
              fStack_7a0 = fVar5 * fVar9;
              fVar6 = pfVar29[0xd];
              fStack_79c = fVar6 * fVar9;
              fVar7 = pfVar29[0xe];
              fStack_798 = fVar7 * fVar9;
              fVar8 = pfVar29[0xf];
              fStack_794 = fVar8 * fVar9;
              *(float *)(pcVar31 + 0x10) = pfVar29[0xc] * fVar10 + *(float *)(pcVar31 + 0x10);
              *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar2 * fVar10;
              *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar3 * fVar10;
              *(float *)(pcVar31 + 0x1c) = fVar4 * fVar10 + *(float *)(pcVar31 + 0x1c);
              *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar6 * fVar9;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar7 * fVar9;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar8 * fVar9;
              fVar2 = pfVar29[0x11];
              fVar4 = pfVar29[0x12] * fStack_a8;
              fVar3 = pfVar29[0x13];
              fStack_930 = pfVar29[0x14] * fVar14 * fVar15;
              fStack_92c = pfVar29[0x15] * fVar15 * fVar18;
              fStack_928 = pfVar29[0x16] * fVar15 * fVar19;
              fVar9 = pfVar29[0x17] * fVar9;
              fVar14 = local_b08[1];
              *(float *)(pcVar31 + 0x20) =
                   fVar16 * fVar15 * pfVar29[0x10] + *(float *)(pcVar31 + 0x20);
              *(float *)(pcVar31 + 0x24) = fVar2 * fVar15 * fVar17 + *(float *)(pcVar31 + 0x24);
              *(float *)(pcVar31 + 0x28) = fVar4 + *(float *)(pcVar31 + 0x28);
              *(float *)(pcVar31 + 0x2c) = fVar3 * fVar10 + *(float *)(pcVar31 + 0x2c);
              *(float *)(pcVar30 + 0x20) = fStack_930 + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_92c;
              fVar16 = *(float *)(pcVar30 + 0x28) + fStack_928;
              goto LAB_00d6a52a;
            }
LAB_00d6aa57:
            fStack_824 = fVar17 * pfVar29[7];
            fStack_af4 = fStack_824;
            if (fStack_824 < fStack_534) {
              fStack_af4 = fStack_534;
            }
            fVar14 = *(float *)(pcVar31 + 0x30);
            fVar15 = *(float *)(pcVar31 + 0x34);
            fVar16 = *(float *)(pcVar31 + 0x38);
            fVar10 = fStack_af4 * *(float *)(pcVar31 + 0x3c);
            fVar17 = *(float *)(pcVar30 + 0x30);
            fStack_880 = fVar17 * fStack_af4;
            fVar18 = *(float *)(pcVar30 + 0x34);
            fStack_87c = fStack_af4 * fVar18;
            fVar19 = *(float *)(pcVar30 + 0x38);
            fStack_878 = fStack_af4 * fVar19;
            fVar9 = fStack_af4 * *(float *)(pcVar30 + 0x3c);
            fVar2 = pfVar29[1];
            fStack_2dc = fVar2 * fVar10;
            fVar3 = pfVar29[2];
            fStack_2d8 = fVar3 * fVar10;
            fVar4 = pfVar29[3];
            fStack_2d4 = fVar4 * fVar10;
            fVar5 = *pfVar29;
            fStack_7c0 = fVar5 * fVar9;
            fVar6 = pfVar29[1];
            fStack_7bc = fVar6 * fVar9;
            fVar7 = pfVar29[2];
            fStack_7b8 = fVar7 * fVar9;
            fVar8 = pfVar29[3];
            fStack_7b4 = fVar8 * fVar9;
            *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar10 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar2 * fVar10;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar3 * fVar10;
            *(float *)(pcVar31 + 0x1c) = fVar4 * fVar10 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar6 * fVar9;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar7 * fVar9;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar8 * fVar9;
            fVar2 = pfVar29[5];
            fVar3 = pfVar29[6];
            fVar4 = pfVar29[7];
            fVar5 = pfVar29[8];
            fStack_87c = pfVar29[9] * fStack_af4 * fVar18;
            fStack_878 = pfVar29[10] * fStack_af4 * fVar19;
            fVar18 = pfVar29[0xb];
            fVar19 = *local_b08;
            *(float *)(pcVar31 + 0x20) =
                 fVar14 * fStack_af4 * pfVar29[4] + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) = fVar2 * fStack_af4 * fVar15 + *(float *)(pcVar31 + 0x24);
            *(float *)(pcVar31 + 0x28) = fVar3 * fStack_af4 * fVar16 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) = fVar4 * fVar10 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fVar17 * fStack_af4 * fVar5 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_87c;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_878;
            *(float *)(pcVar30 + 0x2c) = fVar18 * fVar9 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fStack_af4 + fVar19;
          }
          else {
            if (fVar15 <= -local_b08[1]) goto LAB_00d6aa57;
            fVar14 = *(float *)(pcVar31 + 0x30);
            fVar17 = *(float *)(pcVar31 + 0x34);
            fStack_2fc = fVar16 * fVar17;
            fVar18 = *(float *)(pcVar31 + 0x38);
            fStack_2f8 = fVar16 * fVar18;
            fVar22 = fVar16 * *(float *)(pcVar31 + 0x3c);
            fVar19 = *(float *)(pcVar30 + 0x30);
            fStack_910 = fVar19 * fVar16;
            fVar2 = *(float *)(pcVar30 + 0x34);
            fStack_90c = fVar2 * fVar16;
            fVar3 = *(float *)(pcVar30 + 0x38);
            fStack_908 = fVar3 * fVar16;
            fVar11 = *(float *)(pcVar30 + 0x3c) * fVar16;
            fVar4 = pfVar29[1];
            fStack_4ac = fVar4 * fVar22;
            fVar5 = pfVar29[2];
            fStack_4a8 = fVar5 * fVar22;
            fVar6 = pfVar29[3];
            fStack_4a4 = fVar6 * fVar22;
            fVar7 = *pfVar29;
            fStack_800 = fVar7 * fVar11;
            fVar8 = pfVar29[1];
            fStack_7fc = fVar8 * fVar11;
            fVar9 = pfVar29[2];
            fStack_7f8 = fVar9 * fVar11;
            fVar10 = pfVar29[3];
            fStack_7f4 = fVar10 * fVar11;
            *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar22 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar4 * fVar22;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar5 * fVar22;
            *(float *)(pcVar31 + 0x1c) = fVar6 * fVar22 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar7 * fVar11;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar8 * fVar11;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar11;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar10 * fVar11;
            fVar4 = pfVar29[5];
            fStack_2f8 = pfVar29[6] * fVar16 * fVar18;
            fVar18 = pfVar29[7];
            fStack_910 = fVar19 * fVar16 * pfVar29[8];
            fStack_90c = pfVar29[9] * fVar2 * fVar16;
            fStack_908 = pfVar29[10] * fVar3 * fVar16;
            fVar19 = pfVar29[0xb];
            fStack_684 = *local_b08;
            *(float *)(pcVar31 + 0x20) = *(float *)(pcVar31 + 0x20) + pfVar29[4] * fVar14 * fVar16;
            *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar4 * fVar16 * fVar17;
            *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fStack_2f8;
            *(float *)(pcVar31 + 0x2c) = fVar18 * fVar22 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_910;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_90c;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_908;
            *(float *)(pcVar30 + 0x2c) = fVar19 * fVar11 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fStack_684 + fVar16;
            fVar16 = *(float *)(pcVar31 + 0x30);
            fVar17 = *(float *)(pcVar31 + 0x34);
            fStack_18 = fVar15 * *(float *)(pcVar31 + 0x38);
            fVar10 = fVar15 * *(float *)(pcVar31 + 0x3c);
            fVar14 = *(float *)(pcVar30 + 0x30);
            fStack_a00 = fVar14 * fVar15;
            fVar18 = *(float *)(pcVar30 + 0x34);
            fStack_9fc = fVar15 * fVar18;
            fVar19 = *(float *)(pcVar30 + 0x38);
            fStack_9f8 = fVar15 * fVar19;
            fVar9 = fVar15 * *(float *)(pcVar30 + 0x3c);
            fVar2 = pfVar29[0xd];
            fStack_48c = fVar10 * fVar2;
            fVar3 = pfVar29[0xe];
            fStack_488 = fVar10 * fVar3;
            fVar4 = pfVar29[0xf];
            fStack_484 = fVar10 * fVar4;
            fVar5 = pfVar29[0xc];
            fStack_7e0 = fVar5 * fVar9;
            fVar6 = pfVar29[0xd];
            fStack_7dc = fVar9 * fVar6;
            fVar7 = pfVar29[0xe];
            fStack_7d8 = fVar9 * fVar7;
            fVar8 = pfVar29[0xf];
            fStack_7d4 = fVar9 * fVar8;
            *(float *)(pcVar31 + 0x10) = pfVar29[0xc] * fVar10 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar10 * fVar2;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar10 * fVar3;
            *(float *)(pcVar31 + 0x1c) = fVar10 * fVar4 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar6;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar7;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar9 * fVar8;
            fVar2 = pfVar29[0x11];
            fVar4 = pfVar29[0x12] * fStack_18;
            fVar3 = pfVar29[0x13];
            fStack_a00 = pfVar29[0x14] * fVar14 * fVar15;
            fStack_9fc = pfVar29[0x15] * fVar15 * fVar18;
            fStack_9f8 = pfVar29[0x16] * fVar15 * fVar19;
            fVar9 = pfVar29[0x17] * fVar9;
            fVar14 = local_b08[1];
            *(float *)(pcVar31 + 0x20) =
                 fVar16 * fVar15 * pfVar29[0x10] + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar2 * fVar15 * fVar17;
            *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fVar4;
            *(float *)(pcVar31 + 0x2c) = fVar3 * fVar10 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fStack_a00 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_9fc;
            fVar16 = *(float *)(pcVar30 + 0x28) + fStack_9f8;
LAB_00d6a52a:
            *(float *)(pcVar30 + 0x28) = fVar16;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar9;
            local_b08[1] = fVar14 + fVar15;
          }
          pfVar26 = local_b08 + 2;
          pfVar25 = pfVar29 + 0x1c;
          if (*(char *)pfVar25 == '\x18') {
            fStack_a20 = pfVar29[0x20] * *(float *)(pcVar31 + 0x20);
            fStack_a1c = pfVar29[0x21] * *(float *)(pcVar31 + 0x24);
            fStack_a18 = pfVar29[0x22] * *(float *)(pcVar31 + 0x28);
            fStack_460 = *(float *)(pcVar30 + 0x20) * pfVar29[0x24];
            fStack_45c = pfVar29[0x25] * *(float *)(pcVar30 + 0x24);
            fStack_458 = pfVar29[0x26] * *(float *)(pcVar30 + 0x28);
            fStack_a20 = *(float *)(pcVar30 + 0x20) * pfVar29[0x24] +
                         pfVar29[0x20] * *(float *)(pcVar31 + 0x20);
            fStack_a1c = pfVar29[0x25] * *(float *)(pcVar30 + 0x24) +
                         pfVar29[0x21] * *(float *)(pcVar31 + 0x24);
            fStack_a18 = pfVar29[0x26] * *(float *)(pcVar30 + 0x28) +
                         pfVar29[0x22] * *(float *)(pcVar31 + 0x28);
            fVar15 = pfVar29[0x1f] -
                     (fStack_a20 +
                      *pfVar25 * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                      fStack_a1c +
                      pfVar29[0x1d] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                     (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar29[0x1e] +
                     fStack_a18);
            fStack_128 = pfVar29[0x2e] * *(float *)(pcVar31 + 0x28);
            fStack_1b0 = pfVar29[0x30] * *(float *)(pcVar30 + 0x20);
            fStack_1ac = pfVar29[0x31] * *(float *)(pcVar30 + 0x24);
            fStack_30 = (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) * pfVar29[0x28];
            fVar14 = pfVar29[0x2b] -
                     (pfVar29[0x30] * *(float *)(pcVar30 + 0x20) +
                      *(float *)(pcVar31 + 0x20) * pfVar29[0x2c] + fStack_30 +
                      pfVar29[0x2d] * *(float *)(pcVar31 + 0x24) +
                      pfVar29[0x31] * *(float *)(pcVar30 + 0x24) +
                      pfVar29[0x29] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                     pfVar29[0x32] * *(float *)(pcVar30 + 0x28) +
                     pfVar29[0x2e] * *(float *)(pcVar31 + 0x28) +
                     pfVar29[0x2a] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)));
            fVar17 = fVar14 * pfVar29[0x34] + pfVar29[0x27] * fVar15;
            fVar16 = pfVar29[0x33] * fVar14 + fVar15 * pfVar29[0x34];
            fStack_664 = -*pfVar26;
            if (fVar17 <= fStack_664) {
              fVar14 = pfVar29[0x2f] * fVar14;
              if (-local_b08[3] < fVar14) {
                fVar15 = *(float *)(pcVar31 + 0x30);
                fVar16 = *(float *)(pcVar31 + 0x34);
                fStack_88 = fVar14 * *(float *)(pcVar31 + 0x38);
                fVar10 = fVar14 * *(float *)(pcVar31 + 0x3c);
                fVar17 = *(float *)(pcVar30 + 0x30);
                fStack_950 = fVar17 * fVar14;
                fVar18 = *(float *)(pcVar30 + 0x34);
                fStack_94c = fVar18 * fVar14;
                fVar19 = *(float *)(pcVar30 + 0x38);
                fStack_948 = fVar19 * fVar14;
                fVar9 = *(float *)(pcVar30 + 0x3c) * fVar14;
                fVar2 = pfVar29[0x29];
                fStack_40c = fVar2 * fVar10;
                fVar3 = pfVar29[0x2a];
                fStack_408 = fVar3 * fVar10;
                fVar4 = pfVar29[0x2b];
                fStack_404 = fVar4 * fVar10;
                fVar5 = pfVar29[0x28];
                fStack_740 = fVar5 * fVar9;
                fVar6 = pfVar29[0x29];
                fStack_73c = fVar6 * fVar9;
                fVar7 = pfVar29[0x2a];
                fStack_738 = fVar7 * fVar9;
                fVar8 = pfVar29[0x2b];
                fStack_734 = fVar8 * fVar9;
                *(float *)(pcVar31 + 0x10) = pfVar29[0x28] * fVar10 + *(float *)(pcVar31 + 0x10);
                *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar2 * fVar10;
                *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar3 * fVar10;
                *(float *)(pcVar31 + 0x1c) = fVar4 * fVar10 + *(float *)(pcVar31 + 0x1c);
                *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
                *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar6 * fVar9;
                *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar7 * fVar9;
                *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar8 * fVar9;
                fVar2 = pfVar29[0x2d];
                fVar4 = pfVar29[0x2e] * fStack_88;
                fVar3 = pfVar29[0x2f];
                fStack_950 = pfVar29[0x30] * fVar17 * fVar14;
                fStack_94c = pfVar29[0x31] * fVar18 * fVar14;
                fStack_948 = pfVar29[0x32] * fVar19 * fVar14;
                fVar17 = pfVar29[0x33];
                fStack_7e4 = local_b08[3];
                *(float *)(pcVar31 + 0x20) =
                     *(float *)(pcVar31 + 0x20) + pfVar29[0x2c] * fVar15 * fVar14;
                *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar2 * fVar14 * fVar16;
                *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fVar4;
                *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar3 * fVar10;
                *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_950;
                *(float *)(pcVar30 + 0x24) = fStack_94c + *(float *)(pcVar30 + 0x24);
                *(float *)(pcVar30 + 0x28) = fStack_948 + *(float *)(pcVar30 + 0x28);
                *(float *)(pcVar30 + 0x2c) = fVar17 * fVar9 + *(float *)(pcVar30 + 0x2c);
                fVar14 = fVar14 + fStack_7e4;
                goto LAB_00d6ade1;
              }
LAB_00d6adfe:
              fStack_804 = fVar15 * pfVar29[0x23];
              fStack_ae8 = fStack_804;
              if (fStack_804 < fStack_664) {
                fStack_ae8 = fStack_664;
              }
              fVar14 = *(float *)(pcVar31 + 0x30);
              fVar15 = *(float *)(pcVar31 + 0x34);
              fVar16 = *(float *)(pcVar31 + 0x38);
              fVar10 = fStack_ae8 * *(float *)(pcVar31 + 0x3c);
              fVar17 = *(float *)(pcVar30 + 0x30);
              fStack_8a0 = fStack_ae8 * fVar17;
              fVar18 = *(float *)(pcVar30 + 0x34);
              fStack_89c = fStack_ae8 * fVar18;
              fVar19 = *(float *)(pcVar30 + 0x38);
              fStack_898 = fStack_ae8 * fVar19;
              fVar9 = fStack_ae8 * *(float *)(pcVar30 + 0x3c);
              fVar2 = pfVar29[0x1d];
              fStack_36c = fVar2 * fVar10;
              fVar3 = pfVar29[0x1e];
              fStack_368 = fVar3 * fVar10;
              fVar4 = pfVar29[0x1f];
              fStack_364 = fVar4 * fVar10;
              fVar5 = *pfVar25;
              fStack_760 = fVar5 * fVar9;
              fVar6 = pfVar29[0x1d];
              fStack_75c = fVar6 * fVar9;
              fVar7 = pfVar29[0x1e];
              fStack_758 = fVar7 * fVar9;
              fVar8 = pfVar29[0x1f];
              fStack_754 = fVar8 * fVar9;
              *(float *)(pcVar31 + 0x10) = *pfVar25 * fVar10 + *(float *)(pcVar31 + 0x10);
              *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar2 * fVar10;
              *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar3 * fVar10;
              *(float *)(pcVar31 + 0x1c) = fVar4 * fVar10 + *(float *)(pcVar31 + 0x1c);
              *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar6 * fVar9;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar7 * fVar9;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar8 * fVar9;
              fVar2 = pfVar29[0x21];
              fVar3 = pfVar29[0x22];
              fVar4 = pfVar29[0x23];
              fVar5 = pfVar29[0x24];
              fStack_89c = pfVar29[0x25] * fStack_ae8 * fVar18;
              fStack_898 = pfVar29[0x26] * fStack_ae8 * fVar19;
              fVar18 = pfVar29[0x27];
              fVar19 = *pfVar26;
              *(float *)(pcVar31 + 0x20) =
                   pfVar29[0x20] * fStack_ae8 * fVar14 + *(float *)(pcVar31 + 0x20);
              *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar2 * fStack_ae8 * fVar15;
              *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fVar3 * fStack_ae8 * fVar16;
              *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar4 * fVar10;
              *(float *)(pcVar30 + 0x20) = fVar5 * fStack_ae8 * fVar17 + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) = fStack_89c + *(float *)(pcVar30 + 0x24);
              *(float *)(pcVar30 + 0x28) = fStack_898 + *(float *)(pcVar30 + 0x28);
              *(float *)(pcVar30 + 0x2c) = fVar18 * fVar9 + *(float *)(pcVar30 + 0x2c);
              *pfVar26 = fStack_ae8 + fVar19;
            }
            else {
              if (fVar16 <= -local_b08[3]) goto LAB_00d6adfe;
              fVar14 = *(float *)(pcVar31 + 0x30);
              fVar15 = *(float *)(pcVar31 + 0x34);
              fStack_2ec = fVar17 * fVar15;
              fVar18 = *(float *)(pcVar31 + 0x38);
              fStack_2e8 = fVar17 * fVar18;
              fVar22 = fVar17 * *(float *)(pcVar31 + 0x3c);
              fVar19 = *(float *)(pcVar30 + 0x30);
              fStack_8f0 = fVar17 * fVar19;
              fVar2 = *(float *)(pcVar30 + 0x34);
              fStack_8ec = fVar17 * fVar2;
              fVar3 = *(float *)(pcVar30 + 0x38);
              fStack_8e8 = fVar17 * fVar3;
              fVar11 = fVar17 * *(float *)(pcVar30 + 0x3c);
              fVar4 = pfVar29[0x1d];
              fStack_44c = fVar4 * fVar22;
              fVar5 = pfVar29[0x1e];
              fStack_448 = fVar5 * fVar22;
              fVar6 = pfVar29[0x1f];
              fStack_444 = fVar6 * fVar22;
              fVar7 = *pfVar25;
              fStack_860 = fVar7 * fVar11;
              fVar8 = pfVar29[0x1d];
              fStack_85c = fVar8 * fVar11;
              fVar9 = pfVar29[0x1e];
              fStack_858 = fVar9 * fVar11;
              fVar10 = pfVar29[0x1f];
              fStack_854 = fVar10 * fVar11;
              *(float *)(pcVar31 + 0x10) = *pfVar25 * fVar22 + *(float *)(pcVar31 + 0x10);
              *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar4 * fVar22;
              *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar5 * fVar22;
              *(float *)(pcVar31 + 0x1c) = fVar6 * fVar22 + *(float *)(pcVar31 + 0x1c);
              *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar7 * fVar11;
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar8 * fVar11;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar11;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar10 * fVar11;
              fVar4 = pfVar29[0x21];
              fStack_2e8 = pfVar29[0x22] * fVar17 * fVar18;
              fVar18 = pfVar29[0x23];
              fStack_8f0 = fVar17 * fVar19 * pfVar29[0x24];
              fStack_8ec = pfVar29[0x25] * fVar17 * fVar2;
              fStack_8e8 = pfVar29[0x26] * fVar17 * fVar3;
              fVar19 = pfVar29[0x27];
              fVar2 = *pfVar26;
              *(float *)(pcVar31 + 0x20) =
                   pfVar29[0x20] * fVar17 * fVar14 + *(float *)(pcVar31 + 0x20);
              *(float *)(pcVar31 + 0x24) = fVar4 * fVar17 * fVar15 + *(float *)(pcVar31 + 0x24);
              *(float *)(pcVar31 + 0x28) = fStack_2e8 + *(float *)(pcVar31 + 0x28);
              *(float *)(pcVar31 + 0x2c) = fVar18 * fVar22 + *(float *)(pcVar31 + 0x2c);
              *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_8f0;
              *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_8ec;
              *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_8e8;
              *(float *)(pcVar30 + 0x2c) = fVar19 * fVar11 + *(float *)(pcVar30 + 0x2c);
              *pfVar26 = fVar2 + fVar17;
              fVar15 = *(float *)(pcVar31 + 0x30);
              fVar17 = *(float *)(pcVar31 + 0x34);
              fStack_108 = fVar16 * *(float *)(pcVar31 + 0x38);
              fVar10 = fVar16 * *(float *)(pcVar31 + 0x3c);
              fVar14 = *(float *)(pcVar30 + 0x30);
              fStack_9c0 = fVar16 * fVar14;
              fVar18 = *(float *)(pcVar30 + 0x34);
              fStack_9bc = fVar16 * fVar18;
              fVar19 = *(float *)(pcVar30 + 0x38);
              fStack_9b8 = fVar16 * fVar19;
              fVar9 = fVar16 * *(float *)(pcVar30 + 0x3c);
              fVar2 = pfVar29[0x29];
              fStack_42c = fVar2 * fVar10;
              fVar3 = pfVar29[0x2a];
              fStack_428 = fVar3 * fVar10;
              fVar4 = pfVar29[0x2b];
              fStack_424 = fVar4 * fVar10;
              fVar5 = pfVar29[0x28];
              fStack_780 = fVar5 * fVar9;
              fVar6 = pfVar29[0x29];
              fStack_77c = fVar6 * fVar9;
              fVar7 = pfVar29[0x2a];
              fStack_778 = fVar7 * fVar9;
              fVar8 = pfVar29[0x2b];
              fStack_774 = fVar8 * fVar9;
              *(float *)(pcVar31 + 0x10) = pfVar29[0x28] * fVar10 + *(float *)(pcVar31 + 0x10);
              *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar2 * fVar10;
              *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar3 * fVar10;
              *(float *)(pcVar31 + 0x1c) = fVar4 * fVar10 + *(float *)(pcVar31 + 0x1c);
              *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar6 * fVar9;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar7 * fVar9;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar8 * fVar9;
              fVar2 = pfVar29[0x2d];
              fVar4 = pfVar29[0x2e] * fStack_108;
              fVar3 = pfVar29[0x2f];
              fStack_9c0 = fVar16 * fVar14 * pfVar29[0x30];
              fStack_9bc = pfVar29[0x31] * fVar16 * fVar18;
              fStack_9b8 = pfVar29[0x32] * fVar16 * fVar19;
              fVar18 = pfVar29[0x33];
              fVar14 = local_b08[3];
              *(float *)(pcVar31 + 0x20) =
                   fVar16 * fVar15 * pfVar29[0x2c] + *(float *)(pcVar31 + 0x20);
              *(float *)(pcVar31 + 0x24) = fVar2 * fVar16 * fVar17 + *(float *)(pcVar31 + 0x24);
              *(float *)(pcVar31 + 0x28) = fVar4 + *(float *)(pcVar31 + 0x28);
              *(float *)(pcVar31 + 0x2c) = fVar3 * fVar10 + *(float *)(pcVar31 + 0x2c);
              *(float *)(pcVar30 + 0x20) = fStack_9c0 + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_9bc;
              *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_9b8;
              *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar9;
              fVar14 = fVar14 + fVar16;
LAB_00d6ade1:
              local_b08[3] = fVar14;
            }
            local_b08 = local_b08 + 4;
            pfVar29 = pfVar29 + 0x38;
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
            if (*(char *)pfVar29 == '\x1b') goto switchD_00d69972_caseD_1b;
          }
          goto LAB_00d69966;
        case 0x1a:
switchD_00d69972_caseD_1a:
          fStack_8b0 = *(float *)(pcVar31 + 0x20) * pfVar29[4];
          fStack_8ac = pfVar29[5] * *(float *)(pcVar31 + 0x24);
          fStack_8a8 = pfVar29[6] * *(float *)(pcVar31 + 0x28);
          fStack_190 = pfVar29[8] * *(float *)(pcVar30 + 0x20);
          fStack_18c = pfVar29[9] * *(float *)(pcVar30 + 0x24);
          fStack_160 = (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) * *pfVar29;
          fStack_8b0 = pfVar29[8] * *(float *)(pcVar30 + 0x20) +
                       *(float *)(pcVar31 + 0x20) * pfVar29[4];
          fStack_8a8 = pfVar29[10] * *(float *)(pcVar30 + 0x28) +
                       pfVar29[6] * *(float *)(pcVar31 + 0x28);
          fVar17 = pfVar29[3] -
                   (fStack_8b0 + fStack_160 +
                    pfVar29[9] * *(float *)(pcVar30 + 0x24) +
                    pfVar29[5] * *(float *)(pcVar31 + 0x24) +
                    pfVar29[1] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                   (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar29[2] +
                   fStack_8a8);
          fStack_68 = pfVar29[0x12] * *(float *)(pcVar31 + 0x28);
          fStack_170 = pfVar29[0x14] * *(float *)(pcVar30 + 0x20);
          fStack_16c = pfVar29[0x15] * *(float *)(pcVar30 + 0x24);
          fStack_150 = (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) * pfVar29[0xc];
          fVar15 = pfVar29[0xf] -
                   (pfVar29[0x14] * *(float *)(pcVar30 + 0x20) +
                    pfVar29[0x10] * *(float *)(pcVar31 + 0x20) + fStack_150 +
                    pfVar29[0x11] * *(float *)(pcVar31 + 0x24) +
                    pfVar29[0x15] * *(float *)(pcVar30 + 0x24) +
                    pfVar29[0xd] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                   pfVar29[0x16] * *(float *)(pcVar30 + 0x28) +
                   pfVar29[0x12] * *(float *)(pcVar31 + 0x28) +
                   pfVar29[0xe] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)));
          fVar14 = pfVar29[0x19];
          fVar16 = pfVar29[0x18] * fVar15 + pfVar29[0xb] * fVar17;
          fVar15 = pfVar29[0x17] * fVar15 + pfVar29[0x18] * fVar17;
          fVar17 = fVar16 * fVar16 + fVar15 * fVar15;
          if (fVar17 <= fVar14 * fVar14) {
            fVar14 = 1.0;
          }
          else {
            fVar18 = fVar17 * 0.5;
            fStack_564 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f
                                );
            fVar19 = fStack_564 * 1.5 - fStack_564 * fVar18 * fStack_564 * fStack_564;
            fVar19 = fVar19 * 1.5 - fVar19 * fVar18 * fVar19 * fVar19;
            fVar14 = (fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar18) * fVar14;
            fVar16 = fVar14 * fVar16;
            fVar15 = fVar14 * fVar15;
            local_af8 = fVar17;
          }
          local_b08[2] = fVar14;
          fVar14 = *(float *)(pcVar31 + 0x30);
          fVar17 = *(float *)(pcVar31 + 0x34);
          fStack_3dc = fVar16 * fVar17;
          fVar18 = *(float *)(pcVar31 + 0x38);
          fStack_3d8 = fVar16 * fVar18;
          fVar22 = fVar16 * *(float *)(pcVar31 + 0x3c);
          fVar19 = *(float *)(pcVar30 + 0x30);
          fStack_a10 = fVar16 * fVar19;
          fVar2 = *(float *)(pcVar30 + 0x34);
          fStack_a0c = fVar16 * fVar2;
          fVar3 = *(float *)(pcVar30 + 0x38);
          fStack_a08 = fVar16 * fVar3;
          fVar11 = fVar16 * *(float *)(pcVar30 + 0x3c);
          fVar4 = pfVar29[1];
          fStack_3fc = fVar4 * fVar22;
          fVar5 = pfVar29[2];
          fStack_3f8 = fVar5 * fVar22;
          fVar6 = pfVar29[3];
          fStack_3f4 = fVar6 * fVar22;
          fVar7 = *pfVar29;
          fStack_660 = fVar7 * fVar11;
          fVar8 = pfVar29[1];
          fStack_65c = fVar8 * fVar11;
          fVar9 = pfVar29[2];
          fStack_658 = fVar9 * fVar11;
          fVar10 = pfVar29[3];
          fStack_654 = fVar10 * fVar11;
          *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar22 + *(float *)(pcVar31 + 0x10);
          *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar4 * fVar22;
          *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar5 * fVar22;
          *(float *)(pcVar31 + 0x1c) = fVar6 * fVar22 + *(float *)(pcVar31 + 0x1c);
          *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar7 * fVar11;
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar8 * fVar11;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar11;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar10 * fVar11;
          fVar4 = pfVar29[5];
          fStack_3d8 = pfVar29[6] * fVar16 * fVar18;
          fVar18 = pfVar29[7];
          fStack_a10 = fVar16 * fVar19 * pfVar29[8];
          fStack_a0c = pfVar29[9] * fVar16 * fVar2;
          fStack_a08 = pfVar29[10] * fVar16 * fVar3;
          fVar19 = pfVar29[0xb];
          fVar2 = *local_b08;
          *(float *)(pcVar31 + 0x20) = fVar16 * fVar14 * pfVar29[4] + *(float *)(pcVar31 + 0x20);
          *(float *)(pcVar31 + 0x24) = fVar4 * fVar16 * fVar17 + *(float *)(pcVar31 + 0x24);
          *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fStack_3d8;
          *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar18 * fVar22;
          *(float *)(pcVar30 + 0x20) = fStack_a10 + *(float *)(pcVar30 + 0x20);
          *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_a0c;
          *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_a08;
          *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar19 * fVar11;
          *local_b08 = fVar2 + fVar16;
          fVar14 = *(float *)(pcVar31 + 0x30);
          fVar16 = *(float *)(pcVar31 + 0x34);
          fStack_138 = fVar15 * *(float *)(pcVar31 + 0x38);
          fVar10 = fVar15 * *(float *)(pcVar31 + 0x3c);
          fVar17 = *(float *)(pcVar30 + 0x30);
          fStack_9f0 = fVar15 * fVar17;
          fVar18 = *(float *)(pcVar30 + 0x34);
          fStack_9ec = fVar15 * fVar18;
          fVar19 = *(float *)(pcVar30 + 0x38);
          fStack_9e8 = fVar15 * fVar19;
          fVar9 = fVar15 * *(float *)(pcVar30 + 0x3c);
          fVar2 = pfVar29[0xd];
          fStack_3bc = fVar10 * fVar2;
          fVar3 = pfVar29[0xe];
          fStack_3b8 = fVar10 * fVar3;
          fVar4 = pfVar29[0xf];
          fStack_3b4 = fVar10 * fVar4;
          fVar5 = pfVar29[0xc];
          fStack_640 = fVar5 * fVar9;
          fVar6 = pfVar29[0xd];
          fStack_63c = fVar9 * fVar6;
          fVar7 = pfVar29[0xe];
          fStack_638 = fVar9 * fVar7;
          fVar8 = pfVar29[0xf];
          fStack_634 = fVar9 * fVar8;
          *(float *)(pcVar31 + 0x10) = pfVar29[0xc] * fVar10 + *(float *)(pcVar31 + 0x10);
          *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar10 * fVar2;
          *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar10 * fVar3;
          *(float *)(pcVar31 + 0x1c) = fVar10 * fVar4 + *(float *)(pcVar31 + 0x1c);
          *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar5 * fVar9;
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar6;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar7;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar9 * fVar8;
          fVar2 = pfVar29[0x11];
          fVar4 = pfVar29[0x12] * fStack_138;
          fVar3 = pfVar29[0x13];
          fStack_9f0 = pfVar29[0x14] * fVar15 * fVar17;
          fStack_9ec = pfVar29[0x15] * fVar15 * fVar18;
          fStack_9e8 = pfVar29[0x16] * fVar15 * fVar19;
          fVar17 = pfVar29[0x17];
          fStack_764 = local_b08[1];
          *(float *)(pcVar31 + 0x20) = *(float *)(pcVar31 + 0x20) + pfVar29[0x10] * fVar15 * fVar14;
          *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar2 * fVar15 * fVar16;
          *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + fVar4;
          *(float *)(pcVar31 + 0x2c) = *(float *)(pcVar31 + 0x2c) + fVar3 * fVar10;
          *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_9f0;
          *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_9ec;
          *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_9e8;
          *(float *)(pcVar30 + 0x2c) = fVar17 * fVar9 + *(float *)(pcVar30 + 0x2c);
          local_b08[1] = fVar15 + fStack_764;
          cVar13 = *(char *)(pfVar29 + 0x1c);
          local_b08 = local_b08 + 3;
          pfVar29 = pfVar29 + 0x1c;
          goto joined_r0x00d6c3e8;
        case 0x1b:
          goto switchD_00d69972_caseD_1b;
        case 0x1c:
          FUN_00d75420(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          local_b08 = local_b08 + (byte)(&DAT_01ed7650)[*(byte *)pfVar29];
          pfVar28 = pfVar29 + 0x14;
          pfVar29 = pfVar29 + 0x14;
          if (*(char *)pfVar28 == '\x1b') {
switchD_00d69972_caseD_1b:
            fStack_960 = pfVar29[4] * *(float *)(pcVar31 + 0x20);
            fStack_95c = pfVar29[5] * *(float *)(pcVar31 + 0x24);
            fStack_958 = pfVar29[6] * *(float *)(pcVar31 + 0x28);
            fStack_330 = pfVar29[8] * *(float *)(pcVar30 + 0x20);
            fStack_32c = pfVar29[9] * *(float *)(pcVar30 + 0x24);
            fStack_328 = pfVar29[10] * *(float *)(pcVar30 + 0x28);
            fStack_960 = pfVar29[8] * *(float *)(pcVar30 + 0x20) +
                         pfVar29[4] * *(float *)(pcVar31 + 0x20);
            fStack_95c = pfVar29[9] * *(float *)(pcVar30 + 0x24) +
                         pfVar29[5] * *(float *)(pcVar31 + 0x24);
            fStack_958 = pfVar29[10] * *(float *)(pcVar30 + 0x28) +
                         pfVar29[6] * *(float *)(pcVar31 + 0x28);
            fVar16 = pfVar29[3] -
                     (fStack_960 +
                      *pfVar29 * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                      fStack_95c +
                      pfVar29[1] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                     (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar29[2] +
                     fStack_958);
            fStack_e8 = pfVar29[0x12] * *(float *)(pcVar31 + 0x28);
            fStack_470 = *(float *)(pcVar30 + 0x20) * pfVar29[0x14];
            fStack_46c = pfVar29[0x15] * *(float *)(pcVar30 + 0x24);
            fStack_468 = pfVar29[0x16] * *(float *)(pcVar30 + 0x28);
            fVar14 = pfVar29[0xf] -
                     (*(float *)(pcVar30 + 0x20) * pfVar29[0x14] +
                      pfVar29[0x10] * *(float *)(pcVar31 + 0x20) +
                      pfVar29[0xc] * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                      pfVar29[0x11] * *(float *)(pcVar31 + 0x24) +
                      pfVar29[0x15] * *(float *)(pcVar30 + 0x24) +
                      pfVar29[0xd] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                     pfVar29[0x16] * *(float *)(pcVar30 + 0x28) +
                     pfVar29[0x12] * *(float *)(pcVar31 + 0x28) +
                     pfVar29[0xe] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)));
            fStack_4c = pfVar29[0x1d] * *(float *)(pcVar30 + 0x24);
            fVar15 = (pfVar29[0x1f] -
                     (pfVar29[0x1c] * *(float *)(pcVar30 + 0x20) +
                      *(float *)(pcVar31 + 0x20) * pfVar29[0x18] +
                      pfVar29[0x1d] * *(float *)(pcVar30 + 0x24) +
                      pfVar29[0x19] * *(float *)(pcVar31 + 0x24) +
                     pfVar29[0x1e] * *(float *)(pcVar30 + 0x28) +
                     pfVar29[0x1a] * *(float *)(pcVar31 + 0x28))) * pfVar29[0x1b];
            fStack_538 = pfVar29[0x21];
            fVar17 = pfVar29[0x20] * fVar14 + pfVar29[0xb] * fVar16;
            fVar14 = pfVar29[0x17] * fVar14 + pfVar29[0x20] * fVar16;
            fVar16 = fVar15 * fVar15 + fVar17 * fVar17 + fVar14 * fVar14;
            if (fVar16 <= fStack_538 * fStack_538) {
              fVar18 = 1.0;
            }
            else {
              fVar18 = fVar16 * 0.5;
              fStack_7a4 = (float)(0x5f375a86U - ((int)fVar16 >> 1) &
                                  (int)fVar16 + 0x7f800000 >> 0x1f);
              fVar19 = fStack_7a4 * 1.5 - fStack_7a4 * fVar18 * fStack_7a4 * fStack_7a4;
              fVar19 = fVar19 * 1.5 - fVar19 * fVar18 * fVar19 * fVar19;
              fVar18 = (fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar18) * fStack_538;
              fVar17 = fVar18 * fVar17;
              fVar14 = fVar18 * fVar14;
              fVar15 = fVar18 * fVar15;
              local_af8 = fVar16;
            }
            local_b08[3] = fVar18;
            fVar15 = fVar15 * pfVar29[0x22];
            fVar16 = *(float *)(pcVar31 + 0x30);
            fStack_8c0 = fVar16 * fVar17;
            fVar18 = *(float *)(pcVar31 + 0x34);
            fStack_8bc = fVar17 * fVar18;
            fVar19 = *(float *)(pcVar31 + 0x38);
            fStack_8b8 = fVar17 * fVar19;
            fVar23 = fVar17 * *(float *)(pcVar31 + 0x3c);
            fVar2 = *(float *)(pcVar30 + 0x30);
            fStack_900 = fVar2 * fVar17;
            fVar3 = *(float *)(pcVar30 + 0x34);
            fStack_8fc = fVar17 * fVar3;
            fVar4 = *(float *)(pcVar30 + 0x38);
            fStack_8f8 = fVar17 * fVar4;
            fVar22 = fVar17 * *(float *)(pcVar30 + 0x3c);
            fVar5 = pfVar29[1];
            fStack_47c = fVar5 * fVar23;
            fVar6 = pfVar29[2];
            fStack_478 = fVar6 * fVar23;
            fVar7 = pfVar29[3];
            fStack_474 = fVar7 * fVar23;
            fVar8 = *pfVar29;
            fStack_6c0 = fVar8 * fVar22;
            fVar9 = pfVar29[1];
            fStack_6bc = fVar9 * fVar22;
            fVar10 = pfVar29[2];
            fStack_6b8 = fVar10 * fVar22;
            fVar11 = pfVar29[3];
            fStack_6b4 = fVar11 * fVar22;
            *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar23 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar5 * fVar23;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar6 * fVar23;
            *(float *)(pcVar31 + 0x1c) = fVar7 * fVar23 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar8 * fVar22;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar22;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar10 * fVar22;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar11 * fVar22;
            fStack_8c0 = fVar16 * fVar17 * pfVar29[4];
            fStack_8bc = pfVar29[5] * fVar17 * fVar18;
            fVar16 = pfVar29[6];
            fVar18 = pfVar29[7];
            fStack_900 = pfVar29[8] * fVar2 * fVar17;
            fStack_8fc = pfVar29[9] * fVar17 * fVar3;
            fStack_8f8 = pfVar29[10] * fVar17 * fVar4;
            fVar2 = pfVar29[0xb];
            fStack_78c = *local_b08;
            *(float *)(pcVar31 + 0x20) = fStack_8c0 + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) = fStack_8bc + *(float *)(pcVar31 + 0x24);
            *(float *)(pcVar31 + 0x28) = fVar16 * fVar17 * fVar19 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) = fVar18 * fVar23 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fStack_900 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_8fc;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_8f8;
            *(float *)(pcVar30 + 0x2c) = fVar2 * fVar22 + *(float *)(pcVar30 + 0x2c);
            *local_b08 = fStack_78c + fVar17;
            fVar16 = *(float *)(pcVar31 + 0x30);
            fVar17 = *(float *)(pcVar31 + 0x34);
            fStack_41c = fVar14 * fVar17;
            fVar18 = *(float *)(pcVar31 + 0x38);
            fStack_418 = fVar14 * fVar18;
            fVar22 = fVar14 * *(float *)(pcVar31 + 0x3c);
            fVar19 = *(float *)(pcVar30 + 0x30);
            fStack_8e0 = fVar19 * fVar14;
            fVar2 = *(float *)(pcVar30 + 0x34);
            fStack_8dc = fVar14 * fVar2;
            fVar3 = *(float *)(pcVar30 + 0x38);
            fStack_8d8 = fVar14 * fVar3;
            fVar11 = fVar14 * *(float *)(pcVar30 + 0x3c);
            fVar4 = pfVar29[0xd];
            fStack_43c = fVar4 * fVar22;
            fVar5 = pfVar29[0xe];
            fStack_438 = fVar5 * fVar22;
            fVar6 = pfVar29[0xf];
            fStack_434 = fVar6 * fVar22;
            fVar7 = pfVar29[0xc];
            fStack_6a0 = fVar7 * fVar11;
            fVar8 = pfVar29[0xd];
            fStack_69c = fVar8 * fVar11;
            fVar9 = pfVar29[0xe];
            fStack_698 = fVar9 * fVar11;
            fVar10 = pfVar29[0xf];
            fStack_694 = fVar10 * fVar11;
            *(float *)(pcVar31 + 0x10) = pfVar29[0xc] * fVar22 + *(float *)(pcVar31 + 0x10);
            *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar4 * fVar22;
            *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar5 * fVar22;
            *(float *)(pcVar31 + 0x1c) = fVar6 * fVar22 + *(float *)(pcVar31 + 0x1c);
            *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar7 * fVar11;
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar8 * fVar11;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar9 * fVar11;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar10 * fVar11;
            fVar4 = pfVar29[0x11];
            fStack_418 = pfVar29[0x12] * fVar14 * fVar18;
            fVar18 = pfVar29[0x13];
            fStack_8e0 = fVar19 * fVar14 * pfVar29[0x14];
            fStack_8dc = pfVar29[0x15] * fVar14 * fVar2;
            fStack_8d8 = pfVar29[0x16] * fVar14 * fVar3;
            fVar19 = pfVar29[0x17];
            fStack_624 = local_b08[1];
            *(float *)(pcVar31 + 0x20) =
                 *(float *)(pcVar31 + 0x20) + pfVar29[0x10] * fVar16 * fVar14;
            *(float *)(pcVar31 + 0x24) = fVar4 * fVar14 * fVar17 + *(float *)(pcVar31 + 0x24);
            *(float *)(pcVar31 + 0x28) = fStack_418 + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) = fVar18 * fVar22 + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_8e0;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_8dc;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_8d8;
            *(float *)(pcVar30 + 0x2c) = fVar19 * fVar11 + *(float *)(pcVar30 + 0x2c);
            local_b08[1] = fVar14 + fStack_624;
            fVar14 = *(float *)(pcVar30 + 0x30);
            fStack_67c = fVar15 * *(float *)(pcVar30 + 0x34);
            fStack_678 = fVar15 * *(float *)(pcVar30 + 0x38);
            fVar16 = *(float *)(pcVar30 + 0x3c);
            fVar17 = local_b08[2];
            fStack_784 = fVar15 + fVar17;
            fVar18 = pfVar29[0x19];
            fVar19 = pfVar29[0x1a];
            fVar2 = pfVar29[0x1b];
            fVar3 = pfVar29[0x1c];
            fStack_67c = pfVar29[0x1d] * fVar15 * *(float *)(pcVar30 + 0x34);
            fStack_678 = pfVar29[0x1e] * fVar15 * *(float *)(pcVar30 + 0x38);
            fVar4 = pfVar29[0x1f];
            *(float *)(pcVar31 + 0x20) =
                 pfVar29[0x18] * *(float *)(pcVar31 + 0x30) * fVar15 + *(float *)(pcVar31 + 0x20);
            *(float *)(pcVar31 + 0x24) =
                 *(float *)(pcVar31 + 0x24) + fVar18 * fVar15 * *(float *)(pcVar31 + 0x34);
            *(float *)(pcVar31 + 0x28) =
                 fVar19 * fVar15 * *(float *)(pcVar31 + 0x38) + *(float *)(pcVar31 + 0x28);
            *(float *)(pcVar31 + 0x2c) =
                 fVar2 * fVar15 * *(float *)(pcVar31 + 0x3c) + *(float *)(pcVar31 + 0x2c);
            *(float *)(pcVar30 + 0x20) = fVar14 * fVar15 * fVar3 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fStack_67c + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = fStack_678 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar4 * fVar15 * fVar16 + *(float *)(pcVar30 + 0x2c);
            local_b08[2] = fVar15 + fVar17;
            cVar13 = *(char *)(pfVar29 + 0x24);
            local_b08 = local_b08 + 4;
            pfVar29 = pfVar29 + 0x24;
joined_r0x00d6c3e8:
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
            if (cVar13 == '\x01') {
switchD_00d69972_caseD_1:
              pcVar31 = param_3 + (uint)*(ushort *)(pfVar29 + 1) * 0x80;
              pcVar30 = param_3 + (uint)*(ushort *)((int)pfVar29 + 6) * 0x80;
switchD_00d69972_caseD_3:
              pfVar25 = pfVar29 + 4;
              pfVar26 = local_b08;
            }
          }
          else {
            pfVar25 = pfVar29;
            pfVar26 = local_b08;
            if (*(char *)pfVar28 == '\x1a') goto switchD_00d69972_caseD_1a;
          }
          goto LAB_00d69966;
        case 0x1d:
          *(float *)(pcVar31 + 0x30) = *pfVar29;
          *(float *)(pcVar31 + 0x34) = pfVar29[1];
          *(float *)(pcVar31 + 0x38) = pfVar29[2];
          *(float *)(pcVar31 + 0x3c) = pfVar29[3];
          *(float *)(pcVar30 + 0x30) = pfVar29[4];
          *(float *)(pcVar30 + 0x34) = pfVar29[5];
          *(float *)(pcVar30 + 0x38) = pfVar29[6];
          *(float *)(pcVar30 + 0x3c) = pfVar29[7];
          pcVar31[0x30] = '\0';
          pfVar25 = pfVar29 + 8;
          goto LAB_00d69966;
        case 0x1e:
          fVar18 = (float)local_b00 * *(float *)(param_1 + 0x30);
          uVar27 = ((uint)pcVar30 ^ (uint)pcVar31) & -(int)pfVar29[4] ^ (uint)pcVar31;
          fVar14 = *pfVar29;
          fVar15 = pfVar29[1];
          fVar16 = pfVar29[2];
          fVar17 = pfVar29[3];
          *(float *)(uVar27 + 0x10) = *pfVar29 + *(float *)(uVar27 + 0x10);
          *(float *)(uVar27 + 0x14) = pfVar29[1] + *(float *)(uVar27 + 0x14);
          *(float *)(uVar27 + 0x18) = *(float *)(uVar27 + 0x18) + pfVar29[2];
          *(float *)(uVar27 + 0x1c) = *(float *)(uVar27 + 0x1c) + pfVar29[3];
          *(float *)(uVar27 + 0x10) = fVar18 * fVar14 + *(float *)(uVar27 + 0x10);
          *(float *)(uVar27 + 0x14) = *(float *)(uVar27 + 0x14) + fVar18 * fVar15;
          *(float *)(uVar27 + 0x18) = *(float *)(uVar27 + 0x18) + fVar18 * fVar16;
          *(float *)(uVar27 + 0x1c) = *(float *)(uVar27 + 0x1c) + fVar18 * fVar17;
          *(float *)(uVar27 + 0x40) = fVar18 * fVar14 + *(float *)(uVar27 + 0x40);
          *(float *)(uVar27 + 0x44) = fVar18 * fVar15 + *(float *)(uVar27 + 0x44);
          *(float *)(uVar27 + 0x48) = fVar18 * fVar16 + *(float *)(uVar27 + 0x48);
          *(float *)(uVar27 + 0x4c) = fVar18 * fVar17 + *(float *)(uVar27 + 0x4c);
          pfVar25 = pfVar29 + 8;
          goto LAB_00d69966;
        case 0x1f:
          fVar14 = *(float *)(pcVar31 + 0x20);
          fVar15 = pfVar29[1];
          fVar16 = pfVar29[2];
          fVar17 = pfVar29[3];
          fVar18 = *(float *)(pcVar31 + 0x24);
          fVar19 = pfVar29[5];
          fVar2 = pfVar29[6];
          fVar3 = pfVar29[7];
          fVar4 = *(float *)(pcVar31 + 0x28);
          fVar5 = pfVar29[9];
          fVar6 = pfVar29[10];
          fVar7 = pfVar29[0xb];
          fVar8 = *(float *)(pcVar30 + 0x20);
          local_ae0[1] = pfVar29[0xd] * fVar8;
          local_ae0[2] = pfVar29[0xe] * fVar8;
          local_ae0[3] = pfVar29[0xf] * fVar8;
          fVar9 = *(float *)(pcVar30 + 0x24);
          local_ae0[0] = fVar9 * pfVar29[0x10] + fVar8 * pfVar29[0xc];
          local_ae0[1] = pfVar29[0x11] * fVar9 + pfVar29[0xd] * fVar8;
          local_ae0[2] = pfVar29[0x12] * fVar9 + pfVar29[0xe] * fVar8;
          local_ae0[3] = fVar9 * pfVar29[0x13] + pfVar29[0xf] * fVar8;
          fVar8 = *(float *)(pcVar30 + 0x28);
          local_ae0[0] = fVar8 * pfVar29[0x14] + local_ae0[0];
          local_ae0[1] = pfVar29[0x15] * fVar8 + local_ae0[1];
          local_ae0[2] = pfVar29[0x16] * fVar8 + local_ae0[2];
          local_ae0[3] = fVar8 * pfVar29[0x17] + local_ae0[3];
          fVar8 = *(float *)(pcVar31 + 0x50);
          local_ad0[1] = fVar8 * pfVar29[1];
          local_ad0[2] = fVar8 * pfVar29[2];
          local_ad0[3] = fVar8 * pfVar29[3];
          fVar9 = *(float *)(pcVar31 + 0x54);
          local_ad0[0] = fVar9 * pfVar29[4] + fVar8 * *pfVar29;
          local_ad0[1] = pfVar29[5] * fVar9 + fVar8 * pfVar29[1];
          local_ad0[2] = pfVar29[6] * fVar9 + fVar8 * pfVar29[2];
          local_ad0[3] = fVar9 * pfVar29[7] + fVar8 * pfVar29[3];
          fVar8 = *(float *)(pcVar31 + 0x58);
          local_ad0[0] = pfVar29[8] * fVar8 + local_ad0[0];
          local_ad0[1] = pfVar29[9] * fVar8 + local_ad0[1];
          local_ad0[2] = pfVar29[10] * fVar8 + local_ad0[2];
          local_ad0[3] = fVar8 * pfVar29[0xb] + local_ad0[3];
          fVar8 = *(float *)(pcVar30 + 0x50);
          fStack_a6c = pfVar29[0xd] * fVar8;
          fStack_a68 = pfVar29[0xe] * fVar8;
          fStack_a64 = pfVar29[0xf] * fVar8;
          fVar9 = *(float *)(pcVar30 + 0x54);
          fStack_a70 = pfVar29[0x10] * fVar9 + fVar8 * pfVar29[0xc];
          fStack_a6c = pfVar29[0x11] * fVar9 + pfVar29[0xd] * fVar8;
          fStack_a68 = pfVar29[0x12] * fVar9 + pfVar29[0xe] * fVar8;
          fStack_a64 = fVar9 * pfVar29[0x13] + pfVar29[0xf] * fVar8;
          fVar8 = *(float *)(pcVar30 + 0x58);
          fStack_a70 = pfVar29[0x14] * fVar8 + fStack_a70;
          fStack_a6c = pfVar29[0x15] * fVar8 + fStack_a6c;
          fVar9 = pfVar29[0x16];
          fVar10 = pfVar29[0x17];
          *(float *)(pcVar31 + 0x10) =
               fVar4 * pfVar29[8] + fVar18 * pfVar29[4] + fVar14 * *pfVar29 +
               *(float *)(pcVar31 + 0x10);
          *(float *)(pcVar31 + 0x14) =
               fVar5 * fVar4 + fVar19 * fVar18 + fVar14 * fVar15 + *(float *)(pcVar31 + 0x14);
          *(float *)(pcVar31 + 0x18) =
               *(float *)(pcVar31 + 0x18) + fVar6 * fVar4 + fVar2 * fVar18 + fVar14 * fVar16;
          *(float *)(pcVar31 + 0x1c) =
               fVar4 * fVar7 + fVar18 * fVar3 + fVar14 * fVar17 + *(float *)(pcVar31 + 0x1c);
          *(float *)(pcVar31 + 0x40) = local_ad0[0] + *(float *)(pcVar31 + 0x40);
          *(float *)(pcVar31 + 0x44) = local_ad0[1] + *(float *)(pcVar31 + 0x44);
          *(float *)(pcVar31 + 0x48) = local_ad0[2] + *(float *)(pcVar31 + 0x48);
          *(float *)(pcVar31 + 0x4c) = local_ad0[3] + *(float *)(pcVar31 + 0x4c);
          *(float *)(pcVar30 + 0x10) = local_ae0[0] + *(float *)(pcVar30 + 0x10);
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + local_ae0[1];
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + local_ae0[2];
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + local_ae0[3];
          *(float *)(pcVar30 + 0x40) = *(float *)(pcVar30 + 0x40) + fStack_a70;
          *(float *)(pcVar30 + 0x44) = fStack_a6c + *(float *)(pcVar30 + 0x44);
          *(float *)(pcVar30 + 0x48) = fVar9 * fVar8 + fStack_a68 + *(float *)(pcVar30 + 0x48);
          *(float *)(pcVar30 + 0x4c) = fVar10 * fVar8 + fStack_a64 + *(float *)(pcVar30 + 0x4c);
          pfVar25 = pfVar29 + 0x18;
          goto LAB_00d69966;
        case 0x20:
          FUN_00d80680(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          pfVar25 = pfVar29 + 0xc;
          pfVar26 = local_b08 + 3;
          goto LAB_00d69966;
        case 0x22:
          FUN_00d854b0(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          pfVar25 = pfVar29 + 0x20;
          pfVar26 = local_b08 + 3;
          goto LAB_00d69966;
        case 0x23:
          FUN_00d85510(param_1,&local_b00,pfVar29,pcVar31,pcVar30,local_b08);
          pfVar25 = pfVar29 + 0x20;
          pfVar26 = local_b08 + 3;
          goto LAB_00d69966;
        case 0x28:
          FUN_00d58550(param_1,&local_b00,param_3,pfVar29,local_b08);
          pfVar25 = (float *)((int)pfVar29 + (int)pfVar29[2]);
          pfVar26 = local_b08 + *(ushort *)(pfVar29 + 1);
          goto LAB_00d69966;
        case 0x29:
          FUN_00d58a60(param_1,&local_b00,param_3,pfVar29,local_b08);
          pfVar25 = (float *)((int)pfVar29 + (int)pfVar29[2]);
          pfVar26 = local_b08 + (uint)*(ushort *)(pfVar29 + 1) * 3;
          goto LAB_00d69966;
        case 0x2a:
          FUN_00d5e0b0(param_1,&local_b00,param_3,pfVar29,local_b08);
          pfVar25 = pfVar29 + 1;
          pfVar29 = (float *)((int)pfVar29 + (int)pfVar29[2]);
          local_b08 = local_b08 + (uint)*(ushort *)pfVar25 * 3;
          break;
        case 0x2b:
          goto switchD_00d69972_caseD_2b;
        case 0x2c:
          fVar14 = pfVar29[0x1a];
          pfVar25 = *(float **)((int)fVar14 + 0xc);
          if (*(char *)(pfVar25 + 9) == '\0') {
            local_b04 = (float *)pfVar25[5];
            fVar15 = *(float *)((int)fVar14 + 0x14) * pfVar25[5] * *(float *)(param_1 + 0x124) *
                     *(float *)(param_1 + 0x134) + *pfVar25;
          }
          else {
            fVar15 = 0.0;
            local_b04 = (float *)0x0;
          }
          *pfVar25 = fVar15;
          local_9a0 = pfVar29[4] * *(float *)(pcVar31 + 0x20);
          local_99c = pfVar29[5] * *(float *)(pcVar31 + 0x24);
          local_998 = pfVar29[6] * *(float *)(pcVar31 + 0x28);
          local_310 = pfVar29[8] * *(float *)(pcVar30 + 0x20);
          local_30c = pfVar29[9] * *(float *)(pcVar30 + 0x24);
          local_308 = pfVar29[10] * *(float *)(pcVar30 + 0x28);
          local_9a0 = pfVar29[8] * *(float *)(pcVar30 + 0x20) +
                      pfVar29[4] * *(float *)(pcVar31 + 0x20);
          local_99c = pfVar29[9] * *(float *)(pcVar30 + 0x24) +
                      pfVar29[5] * *(float *)(pcVar31 + 0x24);
          local_998 = pfVar29[10] * *(float *)(pcVar30 + 0x28) +
                      pfVar29[6] * *(float *)(pcVar31 + 0x28);
          local_940 = pfVar29[0x10] * *(float *)(pcVar31 + 0x20);
          local_93c = pfVar29[0x11] * *(float *)(pcVar31 + 0x24);
          local_938 = pfVar29[0x12] * *(float *)(pcVar31 + 0x28);
          local_3f0 = *(float *)(pcVar30 + 0x20) * pfVar29[0x14];
          local_3ec = pfVar29[0x15] * *(float *)(pcVar30 + 0x24);
          local_3e8 = pfVar29[0x16] * *(float *)(pcVar30 + 0x28);
          local_940 = *(float *)(pcVar30 + 0x20) * pfVar29[0x14] +
                      pfVar29[0x10] * *(float *)(pcVar31 + 0x20);
          local_93c = pfVar29[0x15] * *(float *)(pcVar30 + 0x24) +
                      pfVar29[0x11] * *(float *)(pcVar31 + 0x24);
          local_938 = pfVar29[0x16] * *(float *)(pcVar30 + 0x28) +
                      pfVar29[0x12] * *(float *)(pcVar31 + 0x28);
          fVar16 = -(pfVar29[0xf] -
                    (local_940 +
                     pfVar29[0xc] * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                     local_93c +
                     pfVar29[0xd] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                    local_938 +
                    pfVar29[0xe] * (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18))));
          fVar15 = pfVar29[0xb];
          fVar17 = fVar16 * pfVar29[0x18];
          fVar18 = *(float *)((int)fVar14 + 8) * *pfVar25 -
                   -(pfVar29[3] -
                    (local_9a0 +
                     *pfVar29 * (*(float *)(pcVar31 + 0x10) - *(float *)(pcVar30 + 0x10)) +
                     local_99c +
                     pfVar29[1] * (*(float *)(pcVar31 + 0x14) - *(float *)(pcVar30 + 0x14)) +
                    (*(float *)(pcVar31 + 0x18) - *(float *)(pcVar30 + 0x18)) * pfVar29[2] +
                    local_998));
          if ((float)local_b04 == 0.0) {
            fVar18 = fVar18 * fVar15 - fVar17;
          }
          else {
            fVar18 = ((fVar18 - fVar17 / fVar15) * pfVar25[6] * fVar15) /
                     (fVar15 * *(float *)((int)fVar14 + 8) + pfVar25[6]);
          }
          fVar15 = -(pfVar29[0x17] * fVar16) - ((fVar17 + fVar18) / fVar15) * pfVar29[0x18];
          fVar16 = SQRT(fVar15 * fVar15 + fVar18 * fVar18);
          if (fVar16 <= pfVar29[0x19]) {
            *(float *)((int)fVar14 + 0x18) = *(float *)((int)fVar14 + 0x18) + fVar18;
            *(float *)((int)fVar14 + 0x1c) = *(float *)((int)fVar14 + 0x1c) + fVar15;
          }
          else {
            fVar17 = pfVar29[0x19];
            fVar19 = (fVar17 / fVar16) * fVar18;
            *(float *)((int)fVar14 + 0x18) = *(float *)((int)fVar14 + 0x18) + fVar19;
            *(float *)((int)fVar14 + 0x20) = (fVar18 - fVar19) + *(float *)((int)fVar14 + 0x20);
            fVar17 = (fVar17 / fVar16) * fVar15;
            *(float *)((int)fVar14 + 0x1c) = *(float *)((int)fVar14 + 0x1c) + fVar17;
            *(float *)((int)fVar14 + 0x24) = (fVar15 - fVar17) + *(float *)((int)fVar14 + 0x24);
            fVar15 = fVar17;
            fVar18 = fVar19;
          }
          local_6e0 = *(undefined4 *)(pcVar30 + 0x30);
          local_6dc = *(undefined4 *)(pcVar30 + 0x34);
          local_6d8 = *(undefined4 *)(pcVar30 + 0x38);
          local_6d4 = *(undefined4 *)(pcVar30 + 0x3c);
          if (fVar16 != 0.0) {
            fVar17 = pfVar25[7] * fVar16;
            if (pfVar25[8] < fVar17) {
              fVar17 = pfVar25[8];
            }
            fVar17 = fVar17 / fVar16;
            *(float *)(pcVar30 + 0x30) = *(float *)(pcVar30 + 0x30) * fVar17;
            *(float *)(pcVar30 + 0x34) = *(float *)(pcVar30 + 0x34) * fVar17;
            *(float *)(pcVar30 + 0x38) = *(float *)(pcVar30 + 0x38) * fVar17;
            *(float *)(pcVar30 + 0x3c) = fVar17 * *(float *)(pcVar30 + 0x3c);
          }
          fVar16 = *(float *)(pcVar31 + 0x30);
          fVar17 = *(float *)(pcVar31 + 0x34);
          local_3cc = fVar18 * fVar17;
          fVar19 = *(float *)(pcVar31 + 0x38);
          local_3c8 = fVar18 * fVar19;
          fVar23 = fVar18 * *(float *)(pcVar31 + 0x3c);
          fVar2 = *(float *)(pcVar30 + 0x30);
          local_980 = fVar2 * fVar18;
          fVar3 = *(float *)(pcVar30 + 0x34);
          local_97c = fVar3 * fVar18;
          fVar4 = *(float *)(pcVar30 + 0x38);
          local_978 = fVar4 * fVar18;
          fVar22 = *(float *)(pcVar30 + 0x3c) * fVar18;
          fVar5 = pfVar29[1];
          local_34c = fVar5 * fVar23;
          fVar6 = pfVar29[2];
          local_348 = fVar6 * fVar23;
          fVar7 = pfVar29[3];
          local_344 = fVar7 * fVar23;
          fVar8 = *pfVar29;
          local_720 = fVar8 * fVar22;
          fVar9 = pfVar29[1];
          local_71c = fVar9 * fVar22;
          fVar10 = pfVar29[2];
          local_718 = fVar10 * fVar22;
          fVar11 = pfVar29[3];
          local_714 = fVar11 * fVar22;
          *(float *)(pcVar31 + 0x10) = *pfVar29 * fVar23 + *(float *)(pcVar31 + 0x10);
          *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar5 * fVar23;
          *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar6 * fVar23;
          *(float *)(pcVar31 + 0x1c) = fVar7 * fVar23 + *(float *)(pcVar31 + 0x1c);
          *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar8 * fVar22;
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar22;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar10 * fVar22;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar11 * fVar22;
          fVar5 = pfVar29[5];
          local_3c8 = pfVar29[6] * fVar18 * fVar19;
          fVar19 = pfVar29[7];
          local_980 = pfVar29[8] * fVar2 * fVar18;
          local_97c = pfVar29[9] * fVar3 * fVar18;
          local_978 = pfVar29[10] * fVar4 * fVar18;
          fVar2 = pfVar29[0xb];
          local_584 = *local_b08;
          *(float *)(pcVar31 + 0x20) = *(float *)(pcVar31 + 0x20) + pfVar29[4] * fVar16 * fVar18;
          *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar5 * fVar18 * fVar17;
          *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + local_3c8;
          *(float *)(pcVar31 + 0x2c) = fVar19 * fVar23 + *(float *)(pcVar31 + 0x2c);
          *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + local_980;
          *(float *)(pcVar30 + 0x24) = local_97c + *(float *)(pcVar30 + 0x24);
          *(float *)(pcVar30 + 0x28) = local_978 + *(float *)(pcVar30 + 0x28);
          *(float *)(pcVar30 + 0x2c) = fVar2 * fVar22 + *(float *)(pcVar30 + 0x2c);
          *local_b08 = local_584 + fVar18;
          fVar16 = *(float *)(pcVar31 + 0x30);
          fVar17 = *(float *)(pcVar31 + 0x34);
          local_3ac = fVar15 * fVar17;
          fVar19 = *(float *)(pcVar31 + 0x38);
          local_3a8 = fVar15 * fVar19;
          fVar23 = fVar15 * *(float *)(pcVar31 + 0x3c);
          fVar2 = *(float *)(pcVar30 + 0x30);
          local_920 = fVar2 * fVar15;
          fVar3 = *(float *)(pcVar30 + 0x34);
          local_91c = fVar3 * fVar15;
          fVar4 = *(float *)(pcVar30 + 0x38);
          local_918 = fVar4 * fVar15;
          fVar22 = *(float *)(pcVar30 + 0x3c) * fVar15;
          fVar5 = pfVar29[0xd];
          local_2cc = fVar5 * fVar23;
          fVar6 = pfVar29[0xe];
          local_2c8 = fVar6 * fVar23;
          fVar7 = pfVar29[0xf];
          local_2c4 = fVar7 * fVar23;
          fVar8 = pfVar29[0xc];
          local_700 = fVar8 * fVar22;
          fVar9 = pfVar29[0xd];
          local_6fc = fVar9 * fVar22;
          fVar10 = pfVar29[0xe];
          local_6f8 = fVar10 * fVar22;
          fVar11 = pfVar29[0xf];
          local_6f4 = fVar11 * fVar22;
          *(float *)(pcVar31 + 0x10) = pfVar29[0xc] * fVar23 + *(float *)(pcVar31 + 0x10);
          *(float *)(pcVar31 + 0x14) = *(float *)(pcVar31 + 0x14) + fVar5 * fVar23;
          *(float *)(pcVar31 + 0x18) = *(float *)(pcVar31 + 0x18) + fVar6 * fVar23;
          *(float *)(pcVar31 + 0x1c) = fVar7 * fVar23 + *(float *)(pcVar31 + 0x1c);
          *(float *)(pcVar30 + 0x10) = *(float *)(pcVar30 + 0x10) - fVar8 * fVar22;
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) - fVar9 * fVar22;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) - fVar10 * fVar22;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) - fVar11 * fVar22;
          fVar5 = pfVar29[0x11];
          local_3a8 = pfVar29[0x12] * fVar15 * fVar19;
          fVar19 = pfVar29[0x13];
          local_920 = fVar2 * fVar15 * pfVar29[0x14];
          local_91c = pfVar29[0x15] * fVar3 * fVar15;
          local_918 = pfVar29[0x16] * fVar4 * fVar15;
          fVar2 = pfVar29[0x17];
          local_7c4 = local_b08[1];
          *(float *)(pcVar31 + 0x20) = *(float *)(pcVar31 + 0x20) + pfVar29[0x10] * fVar16 * fVar15;
          *(float *)(pcVar31 + 0x24) = *(float *)(pcVar31 + 0x24) + fVar5 * fVar15 * fVar17;
          *(float *)(pcVar31 + 0x28) = *(float *)(pcVar31 + 0x28) + local_3a8;
          *(float *)(pcVar31 + 0x2c) = fVar19 * fVar23 + *(float *)(pcVar31 + 0x2c);
          *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + local_920;
          *(float *)(pcVar30 + 0x24) = local_91c + *(float *)(pcVar30 + 0x24);
          *(float *)(pcVar30 + 0x28) = local_918 + *(float *)(pcVar30 + 0x28);
          *(float *)(pcVar30 + 0x2c) = fVar2 * fVar22 + *(float *)(pcVar30 + 0x2c);
          local_b08[1] = fVar15 + local_7c4;
          *pfVar25 = *pfVar25 - fVar18 * (float)local_b04;
          *(undefined4 *)(pcVar30 + 0x30) = local_6e0;
          *(undefined4 *)(pcVar30 + 0x34) = local_6dc;
          *(undefined4 *)(pcVar30 + 0x38) = local_6d8;
          *(undefined4 *)(pcVar30 + 0x3c) = local_6d4;
          iVar20 = *(int *)((int)fVar14 + 0xc);
          piVar1 = (int *)(iVar20 + 0xc);
          *piVar1 = *piVar1 + 1;
          local_af8 = *(float *)((int)fVar14 + 0xc);
          if (*(int *)(iVar20 + 0xc) == *(int *)((int)local_af8 + 0x28) * *(int *)(param_1 + 0x130))
          {
            fVar14 = *pfVar25 - pfVar25[1];
            *(int *)((int)local_af8 + 0x10) = *(int *)((int)local_af8 + 0x10) + 1;
            if (*(int *)((int)local_af8 + 0x10) == *(int *)(param_1 + 300)) {
              *pfVar25 = fVar14;
              pfVar25[1] = 0.0;
              pfVar25[4] = 0.0;
            }
            else {
              fVar15 = *(float *)(param_1 + 0x30) * fVar14 + pfVar25[1];
              pfVar25[1] = fVar15;
              *pfVar25 = fVar15 + fVar14;
            }
            pfVar25[3] = 0.0;
          }
          cVar13 = *(char *)(pfVar29 + 0x1c);
          local_b08 = local_b08 + 2;
          pfVar29 = pfVar29 + 0x1c;
          goto joined_r0x00d6c3e8;
        }
        pfVar25 = pfVar29;
        pfVar26 = local_b08;
        goto LAB_00d69966;
      }
switchD_00d69972_caseD_0:
      iVar20 = local_984;
      local_a94 = local_a94 + -1;
    } while (0 < local_a94);
    if (local_984 == *(int *)(param_1 + 300) + -1) {
      FUN_00d76cb0();
      local_b00 = iVar20 + 1;
    }
    else {
      FUN_00d77760(param_1,&local_890,&local_9d4,param_3,0);
      local_b00 = iVar20 + 1;
    }
  } while( true );
switchD_00d69972_caseD_2b:
  FUN_00d59db0(param_1,&local_b00,param_3,pfVar29,local_b08);
  pfVar25 = (float *)((int)pfVar29 + (int)pfVar29[4]);
  pfVar26 = local_b08 + (uint)*(ushort *)(pfVar29 + 1) * 6;
  goto LAB_00d69966;
}

