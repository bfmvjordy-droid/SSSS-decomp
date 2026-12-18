// rea decompile_all
// name: FUN_00d89910
// address: 0xd89910
// body: available
// range: 0xd89910-0xd89c91 inclusive
// range: 0xd89c94-0xd8db4e inclusive
// range: 0xd8db50-0xd8db8c inclusive
// range: 0xd8db90-0xd8de8c inclusive
// range: 0xd8de90-0xd8decc inclusive
// range: 0xd8ded0-0xd8e452 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd89c91 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xd8e3af with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d89910(int param_1,float *param_2,char *param_3,float *param_4)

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
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  float *pfVar27;
  float *pfVar28;
  char *pcVar29;
  char *pcVar30;
  float *local_af8;
  float *local_af4;
  int local_af0;
  float local_aec;
  float local_ae8;
  float fStack_ae4;
  float fStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float local_ad0 [4];
  float local_ac0 [4];
  float local_ab0 [4];
  float local_aa0 [6];
  int local_a88;
  int local_a84;
  float fStack_a80;
  float fStack_a7c;
  float fStack_a78;
  float fStack_a74;
  undefined4 local_a70;
  undefined4 local_a6c;
  undefined4 local_a68;
  undefined4 local_a64;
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
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a14;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float local_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float local_9a0;
  float local_99c;
  float local_998;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float local_980;
  float local_97c;
  float local_978;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_964;
  float local_960;
  float local_95c;
  float local_958;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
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
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  float fStack_86c;
  float fStack_868;
  float fStack_864;
  float fStack_85c;
  float fStack_858;
  float fStack_854;
  float local_850;
  float local_84c;
  float local_848;
  float local_844;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_830;
  float fStack_82c;
  float fStack_828;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_804;
  float local_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7d4;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7b4;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a8;
  float fStack_7a4;
  float fStack_794;
  float fStack_790;
  float fStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_774;
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_764;
  float fStack_754;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_704;
  float fStack_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float fStack_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  float fStack_6b4;
  undefined4 local_6b0;
  undefined4 local_6ac;
  undefined4 local_6a8;
  undefined4 local_6a4;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_684;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  float fStack_664;
  float fStack_654;
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  float fStack_644;
  float fStack_634;
  float fStack_630;
  float fStack_62c;
  float fStack_628;
  float fStack_624;
  float fStack_614;
  float fStack_60c;
  float fStack_608;
  float fStack_5f4;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_578;
  float fStack_574;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  undefined4 uStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  undefined4 uStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  undefined4 uStack_534;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  undefined4 uStack_524;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  float local_50c;
  float local_508;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float local_4ac;
  float local_4a8;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_42c;
  float fStack_428;
  float local_420;
  float local_41c;
  float local_418;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_37c;
  float fStack_378;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float local_340;
  float local_33c;
  float local_338;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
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
  float fStack_220;
  float fStack_21c;
  float fStack_210;
  float fStack_20c;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f0;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_198;
  float fStack_188;
  float fStack_180;
  float fStack_168;
  float fStack_158;
  float fStack_148;
  float fStack_138;
  float fStack_128;
  float fStack_118;
  float fStack_10c;
  float fStack_f8;
  float fStack_ec;
  float fStack_d8;
  float fStack_c8;
  float fStack_b8;
  float fStack_a8;
  float fStack_98;
  float fStack_88;
  float fStack_78;
  float fStack_68;
  float fStack_60;
  float fStack_48;
  float fStack_3c;
  float fStack_28;
  float fStack_20;
  
  fVar14 = *(float *)(param_1 + 0x14);
  local_850 = *(float *)(param_1 + 0x10);
  fVar15 = *(float *)(param_1 + 0x18);
  local_84c = fVar14;
  fVar16 = *(float *)(param_1 + 0x1c);
  local_848 = fVar15;
  local_844 = fVar16;
  pcVar29 = param_3;
  while (pcVar29 != (char *)0xffffffff) {
    switch(*pcVar29) {
    case '\0':
      pfVar28 = (float *)(pcVar29 + 100);
      while( true ) {
        fVar17 = pfVar28[-0x17];
        *(undefined1 *)((int)pfVar28 + -99) = 1;
        fVar18 = pfVar28[-9] + pfVar28[-4] + pfVar28[1];
        if (fVar18 <= 0.0) {
          local_ac0[0] = 1.4013e-45;
          local_ac0[1] = 2.8026e-45;
          local_ac0[2] = 0.0;
          uVar26 = (uint)(pfVar28[-9] < pfVar28[-4]);
          if (pfVar28[uVar26 * 5 + -9] < pfVar28[1]) {
            uVar26 = 2;
          }
          fVar18 = local_ac0[(int)local_ac0[uVar26]];
          fVar19 = local_ac0[uVar26];
          fVar3 = SQRT((pfVar28[uVar26 * 5 + -9] -
                       (pfVar28[(int)local_ac0[uVar26] * 5 + -9] + pfVar28[(int)fVar18 * 5 + -9])) +
                       1.0);
          fVar2 = 0.5 / fVar3;
          local_aa0[uVar26] = fVar3 * 0.5;
          local_aa0[3] = (pfVar28[(int)fVar18 + (int)fVar19 * 4 + -9] -
                         pfVar28[(int)fVar19 + (int)fVar18 * 4 + -9]) * fVar2;
          local_aa0[(int)fVar19] =
               (pfVar28[uVar26 + (int)fVar19 * 4 + -9] + pfVar28[(int)fVar19 + uVar26 * 4 + -9]) *
               fVar2;
          local_aa0[(int)fVar18] =
               (pfVar28[uVar26 + (int)fVar18 * 4 + -9] + pfVar28[(int)fVar18 + uVar26 * 4 + -9]) *
               fVar2;
          fVar18 = local_aa0[3];
        }
        else {
          fVar18 = SQRT(fVar18 + 1.0);
          fVar19 = 0.5 / fVar18;
          local_aa0[0] = (pfVar28[-3] - *pfVar28) * fVar19;
          local_aa0[1] = (pfVar28[-1] - pfVar28[-7]) * fVar19;
          local_aa0[2] = (pfVar28[-8] - pfVar28[-5]) * fVar19;
          fVar18 = fVar18 * 0.5;
        }
        pcVar29 = pcVar29 + 0x80;
        pfVar28[-1] = local_aa0[0];
        *pfVar28 = local_aa0[1];
        pfVar28[1] = local_aa0[2];
        pfVar28[2] = fVar18;
        pfVar28[-9] = 0.0;
        pfVar28[-8] = 0.0;
        pfVar28[-7] = 0.0;
        pfVar28[-6] = 0.0;
        pfVar28[-5] = 0.0;
        pfVar28[-4] = 0.0;
        pfVar28[-3] = 0.0;
        pfVar28[-2] = 0.0;
        pfVar28[-0x15] = local_850 * fVar17 + pfVar28[-0x15];
        pfVar28[-0x14] = fVar17 * fVar14 + pfVar28[-0x14];
        pfVar28[-0x13] = fVar17 * fVar15 + pfVar28[-0x13];
        pfVar28[-0x12] = fVar16 * fVar17 + pfVar28[-0x12];
        if (*pcVar29 != '\0') break;
        if (pcVar29 == (char *)0xffffffff) goto LAB_00d89cc3;
        pfVar28 = pfVar28 + 0x20;
      }
      break;
    case '\x01':
    case '\x02':
      pcVar29[1] = '\x01';
      fVar17 = *(float *)(pcVar29 + 0x40) + *(float *)(pcVar29 + 0x54) + *(float *)(pcVar29 + 0x68);
      if (fVar17 <= 0.0) {
        local_ad0[0] = 1.4013e-45;
        local_ad0[1] = 2.8026e-45;
        local_ad0[2] = 0.0;
        uVar26 = (uint)(*(float *)(pcVar29 + 0x40) < *(float *)(pcVar29 + 0x54));
        if (*(float *)(pcVar29 + uVar26 * 0x14 + 0x40) < *(float *)(pcVar29 + 0x68)) {
          uVar26 = 2;
        }
        fVar17 = local_ad0[uVar26];
        fVar18 = local_ad0[(int)fVar17];
        fVar2 = SQRT((*(float *)(pcVar29 + uVar26 * 0x14 + 0x40) -
                     (*(float *)(pcVar29 + (int)local_ad0[(int)fVar17] * 0x14 + 0x40) +
                     *(float *)(pcVar29 + (int)fVar17 * 0x14 + 0x40))) + 1.0);
        fVar19 = 0.5 / fVar2;
        local_ab0[uVar26] = fVar2 * 0.5;
        local_ab0[3] = (*(float *)(pcVar29 + ((int)fVar18 + (int)fVar17 * 4) * 4 + 0x40) -
                       *(float *)(pcVar29 + ((int)fVar17 + (int)fVar18 * 4) * 4 + 0x40)) * fVar19;
        local_ab0[(int)fVar17] =
             (*(float *)(pcVar29 + (uVar26 + (int)fVar17 * 4) * 4 + 0x40) +
             *(float *)(pcVar29 + ((int)fVar17 + uVar26 * 4) * 4 + 0x40)) * fVar19;
        local_ab0[(int)fVar18] =
             (*(float *)(pcVar29 + (uVar26 + (int)fVar18 * 4) * 4 + 0x40) +
             *(float *)(pcVar29 + ((int)fVar18 + uVar26 * 4) * 4 + 0x40)) * fVar19;
        fVar17 = local_ab0[3];
      }
      else {
        fVar17 = SQRT(fVar17 + 1.0);
        fVar18 = 0.5 / fVar17;
        local_ab0[0] = (*(float *)(pcVar29 + 0x58) - *(float *)(pcVar29 + 100)) * fVar18;
        local_ab0[1] = (*(float *)(pcVar29 + 0x60) - *(float *)(pcVar29 + 0x48)) * fVar18;
        local_ab0[2] = (*(float *)(pcVar29 + 0x44) - *(float *)(pcVar29 + 0x50)) * fVar18;
        fVar17 = fVar17 * 0.5;
      }
      *(float *)(pcVar29 + 0x60) = local_ab0[0];
      *(float *)(pcVar29 + 100) = local_ab0[1];
      *(float *)(pcVar29 + 0x68) = local_ab0[2];
      *(float *)(pcVar29 + 0x6c) = fVar17;
      pcVar29[0x40] = '\0';
      pcVar29[0x41] = '\0';
      pcVar29[0x42] = '\0';
      pcVar29[0x43] = '\0';
      pcVar29[0x44] = '\0';
      pcVar29[0x45] = '\0';
      pcVar29[0x46] = '\0';
      pcVar29[0x47] = '\0';
      pcVar29[0x48] = '\0';
      pcVar29[0x49] = '\0';
      pcVar29[0x4a] = '\0';
      pcVar29[0x4b] = '\0';
      pcVar29[0x4c] = '\0';
      pcVar29[0x4d] = '\0';
      pcVar29[0x4e] = '\0';
      pcVar29[0x4f] = '\0';
      pcVar29[0x50] = '\0';
      pcVar29[0x51] = '\0';
      pcVar29[0x52] = '\0';
      pcVar29[0x53] = '\0';
      pcVar29[0x54] = '\0';
      pcVar29[0x55] = '\0';
      pcVar29[0x56] = '\0';
      pcVar29[0x57] = '\0';
      pcVar29[0x58] = '\0';
      pcVar29[0x59] = '\0';
      pcVar29[0x5a] = '\0';
      pcVar29[0x5b] = '\0';
      pcVar29[0x5c] = '\0';
      pcVar29[0x5d] = '\0';
      pcVar29[0x5e] = '\0';
      pcVar29[0x5f] = '\0';
      pcVar29 = pcVar29 + 0x80;
      break;
    case '\x03':
      goto LAB_00d89cc3;
    default:
      pcVar21 = (code *)swi(3);
      (*pcVar21)();
      return;
    }
  }
LAB_00d89cc3:
  local_a84 = 0;
  local_9b4 = *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x40);
  do {
    if (*(int *)(param_1 + 300) <= local_a84) {
      return;
    }
    local_aec = (float)(local_a84 + 1);
    local_a88 = *(int *)(param_1 + 0x130);
    local_af0 = local_a84;
    do {
      local_af8 = param_4;
      if (*(char *)param_2 != '\0') {
        pfVar28 = param_2;
        if (*(char *)param_2 != '\x02') goto switchD_00d89f57_caseD_1;
        pcVar30 = (char *)&local_2a0;
        local_a70 = 0;
        local_a6c = 0;
        local_a68 = 0;
        local_a64 = 0;
        local_294 = 0;
        local_284 = 0;
        local_274 = 0;
        local_264 = 0;
        local_254 = 0;
        local_244 = 0;
        local_234 = 0;
        local_224 = 0;
        local_314 = 0;
        local_304 = 0;
        local_2f4 = 0;
        local_2e4 = 0;
        local_2d4 = 0;
        local_2c4 = 0;
        local_2b4 = 0;
        local_2a4 = 0;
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
        local_230 = 0;
        local_22c = 0;
        local_228 = 0;
        local_320 = 0;
        local_31c = 0;
        local_318 = 0;
        local_310 = 0;
        local_30c = 0;
        local_308 = 0;
        local_300 = 0;
        local_2fc = 0;
        local_2f8 = 0;
        local_2f0 = 0;
        local_2ec = 0;
        local_2e8 = 0;
        local_2e0 = 0;
        local_2dc = 0;
        local_2d8 = 0;
        local_2d0 = 0;
        local_2cc = 0;
        local_2c8 = 0;
        local_2c0 = 0;
        local_2bc = 0;
        local_2b8 = 0;
        local_2b0 = 0;
        local_2ac = 0;
        local_2a8 = 0;
        pcVar29 = (char *)&local_320;
        pfVar24 = param_2;
        pfVar25 = local_af8;
LAB_00d89f4b:
        local_af8 = pfVar25;
        pfVar28 = pfVar24;
        pfVar25 = local_af8;
        switch(*(undefined1 *)pfVar28) {
        case 0:
          goto switchD_00d89f57_caseD_0;
        case 1:
          goto switchD_00d89f57_caseD_1;
        case 2:
          pfVar24 = (float *)((int)pfVar28 + (int)pfVar28[2]);
          goto LAB_00d89f4b;
        case 3:
          goto switchD_00d89f57_caseD_3;
        default:
          pcVar21 = (code *)swi(3);
          (*pcVar21)();
          return;
        case 5:
          pfVar25 = pfVar28 + 6;
          do {
            fStack_1e0 = *(float *)(pcVar29 + 0x20) * pfVar25[2];
            fStack_1dc = pfVar25[3] * *(float *)(pcVar29 + 0x24);
            fStack_d8 = (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * pfVar25[-4];
            fVar8 = (pfVar25[-3] -
                    (*pfVar25 * *(float *)(pcVar30 + 0x28) + pfVar25[4] * *(float *)(pcVar29 + 0x28)
                     + fStack_d8 +
                    *(float *)(pcVar29 + 0x20) * pfVar25[2] +
                    *(float *)(pcVar30 + 0x20) * pfVar25[-2] +
                    (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar28 +
                    pfVar25[3] * *(float *)(pcVar29 + 0x24) +
                    pfVar25[-1] * *(float *)(pcVar30 + 0x24) +
                    (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * pfVar25[-5])) *
                    pfVar25[1];
            fVar14 = *(float *)(pcVar30 + 0x30);
            fVar15 = *(float *)(pcVar30 + 0x34);
            fStack_b8 = fVar8 * *(float *)(pcVar30 + 0x38);
            fVar10 = fVar8 * *(float *)(pcVar30 + 0x3c);
            fVar16 = *(float *)(pcVar29 + 0x30);
            local_aa0[0] = fVar8 * fVar16;
            fVar17 = *(float *)(pcVar29 + 0x34);
            local_aa0[1] = fVar8 * fVar17;
            fVar18 = *(float *)(pcVar29 + 0x38);
            local_aa0[2] = fVar8 * fVar18;
            fVar9 = fVar8 * *(float *)(pcVar29 + 0x3c);
            fVar19 = pfVar25[-5];
            fStack_36c = fVar10 * fVar19;
            fVar2 = pfVar25[-4];
            fStack_368 = fVar10 * fVar2;
            fVar3 = pfVar25[-3];
            fStack_364 = fVar10 * fVar3;
            fVar4 = *pfVar28;
            fStack_5b0 = fVar9 * fVar4;
            fVar5 = pfVar25[-5];
            fStack_5ac = fVar9 * fVar5;
            fVar6 = pfVar25[-4];
            fStack_5a8 = fVar9 * fVar6;
            pfVar24 = pfVar28 + 0xc;
            fVar7 = pfVar25[-3];
            fStack_5a4 = fVar9 * fVar7;
            *(float *)(pcVar30 + 0x10) = fVar10 * *pfVar28 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar10 * fVar19;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar10 * fVar2;
            *(float *)(pcVar30 + 0x1c) = fVar10 * fVar3 + *(float *)(pcVar30 + 0x1c);
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar9 * fVar4;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar9 * fVar5;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar9 * fVar6;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar9 * fVar7;
            fVar19 = pfVar25[-1];
            fVar3 = *pfVar25 * fStack_b8;
            fVar2 = pfVar25[1];
            local_aa0[0] = fVar8 * fVar16 * pfVar25[2];
            local_aa0[1] = pfVar25[3] * fVar8 * fVar17;
            local_aa0[2] = pfVar25[4] * fVar8 * fVar18;
            fVar16 = pfVar25[5];
            fVar17 = *local_af8;
            *(float *)(pcVar30 + 0x20) = fVar8 * fVar14 * pfVar25[-2] + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar19 * fVar8 * fVar15;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fVar3;
            *(float *)(pcVar30 + 0x2c) = fVar2 * fVar10 + *(float *)(pcVar30 + 0x2c);
            *(float *)(pcVar29 + 0x20) = local_aa0[0] + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = local_aa0[1] + *(float *)(pcVar29 + 0x24);
            *(float *)(pcVar29 + 0x28) = local_aa0[2] + *(float *)(pcVar29 + 0x28);
            *(float *)(pcVar29 + 0x2c) = fVar16 * fVar9 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fVar17 + fVar8;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar28];
            pfVar25 = pfVar25 + 0xc;
            pfVar28 = pfVar24;
          } while (*(char *)pfVar24 == '\x05');
          pfVar25 = local_af8;
          goto LAB_00d89f4b;
        case 6:
          do {
            FUN_00d75d70(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
            bVar12 = *(byte *)pfVar28;
            pfVar28 = pfVar28 + 0xc;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
          } while (*(char *)pfVar28 == '\x06');
          goto LAB_00d89f4b;
        case 7:
          do {
            FUN_00d75f90(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
            bVar12 = *(byte *)pfVar28;
            pfVar28 = pfVar28 + 0x10;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
          } while (*(char *)pfVar28 == '\a');
          goto LAB_00d89f4b;
        case 8:
          do {
            FUN_00d76560(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
            bVar12 = *(byte *)pfVar28;
            pfVar28 = pfVar28 + 0x10;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
          } while (*(char *)pfVar28 == '\b');
          goto LAB_00d89f4b;
        case 9:
          local_af4 = pfVar28 + 6;
          do {
            fStack_210 = *(float *)(pcVar29 + 0x20) * local_af4[2];
            fStack_20c = local_af4[3] * *(float *)(pcVar29 + 0x24);
            fStack_98 = (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * local_af4[-4];
            fStack_734 = (local_af4[-3] -
                         (*local_af4 * *(float *)(pcVar30 + 0x28) +
                          local_af4[4] * *(float *)(pcVar29 + 0x28) + fStack_98 +
                         *(float *)(pcVar29 + 0x20) * local_af4[2] +
                         local_af4[-2] * *(float *)(pcVar30 + 0x20) +
                         (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar28 +
                         local_af4[3] * *(float *)(pcVar29 + 0x24) +
                         local_af4[-1] * *(float *)(pcVar30 + 0x24) +
                         (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * local_af4[-5]))
                         * local_af4[1];
            fVar15 = ABS(fStack_734);
            fVar14 = local_af4[6];
            if (fVar15 <= fVar14) {
              fVar16 = 1.0;
              fVar14 = fStack_734;
            }
            else {
              fStack_614 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                                  0x7f000000U - (int)fVar15);
              fVar16 = (2.0 - fStack_614 * fVar15) * fStack_614;
              fVar16 = (2.0 - fVar16 * fVar15) * fVar16;
              fVar16 = fVar16 * (2.0 - fVar16 * fVar15) * fVar14;
              local_ae8 = fVar15;
              if ((int)fStack_734 < 0) {
                fVar14 = -fVar14;
              }
            }
            local_af8[1] = fVar16;
            fVar15 = *(float *)(pcVar30 + 0x30);
            fVar16 = *(float *)(pcVar30 + 0x34);
            fStack_78 = fVar14 * *(float *)(pcVar30 + 0x38);
            fVar9 = fVar14 * *(float *)(pcVar30 + 0x3c);
            fVar17 = *(float *)(pcVar29 + 0x30);
            local_ab0[0] = fVar14 * fVar17;
            fVar18 = *(float *)(pcVar29 + 0x34);
            local_ab0[1] = fVar14 * fVar18;
            fVar19 = *(float *)(pcVar29 + 0x38);
            local_ab0[2] = fVar14 * fVar19;
            fVar10 = fVar14 * *(float *)(pcVar29 + 0x3c);
            fVar2 = local_af4[-5];
            fStack_34c = fVar9 * fVar2;
            fVar3 = local_af4[-4];
            fStack_348 = fVar9 * fVar3;
            fVar4 = local_af4[-3];
            fStack_344 = fVar9 * fVar4;
            fVar5 = *pfVar28;
            fStack_590 = fVar10 * fVar5;
            fVar6 = local_af4[-5];
            fStack_58c = fVar10 * fVar6;
            fVar7 = local_af4[-4];
            fStack_588 = fVar10 * fVar7;
            fVar8 = local_af4[-3];
            fStack_584 = fVar10 * fVar8;
            *(float *)(pcVar30 + 0x10) = fVar9 * *pfVar28 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar9 * fVar2;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar9 * fVar3;
            *(float *)(pcVar30 + 0x1c) = fVar9 * fVar4 + *(float *)(pcVar30 + 0x1c);
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar10 * fVar5;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar10 * fVar6;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar10 * fVar7;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar10 * fVar8;
            fVar2 = local_af4[-1];
            fVar4 = *local_af4 * fStack_78;
            fVar3 = local_af4[1];
            local_ab0[0] = fVar14 * fVar17 * local_af4[2];
            local_ab0[1] = local_af4[3] * fVar14 * fVar18;
            pfVar24 = pfVar28 + 0x10;
            local_ab0[2] = local_af4[4] * fVar14 * fVar19;
            fVar17 = local_af4[5];
            fVar18 = *local_af8;
            *(float *)(pcVar30 + 0x20) =
                 fVar14 * fVar15 * local_af4[-2] + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fVar2 * fVar14 * fVar16 + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = fVar4 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar3 * fVar9 + *(float *)(pcVar30 + 0x2c);
            *(float *)(pcVar29 + 0x20) = local_ab0[0] + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + local_ab0[1];
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + local_ab0[2];
            *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar17 * fVar10;
            *local_af8 = fVar18 + fVar14;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar28];
            pfVar28 = pfVar24;
            pfVar25 = local_af8;
            local_af4 = local_af4 + 0x10;
          } while (*(char *)pfVar24 == '\t');
          goto LAB_00d89f4b;
        case 10:
          do {
            FUN_00d768b0(0,param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8,0);
            bVar12 = *(byte *)pfVar28;
            pfVar28 = pfVar28 + 0x14;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
          } while (*(char *)pfVar28 == '\n');
          goto LAB_00d89f4b;
        case 0xb:
          FUN_00d7c370(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          pfVar24 = pfVar28 + 0x10;
          pfVar25 = local_af8 + 1;
          goto LAB_00d89f4b;
        case 0xc:
          pfVar25 = pfVar28 + 6;
          do {
            fVar4 = (pfVar25[1] -
                    (pfVar25[-2] * *(float *)(pcVar29 + 0x20) +
                     *pfVar28 * *(float *)(pcVar30 + 0x20) +
                     *(float *)(pcVar29 + 0x24) * pfVar25[-1] +
                     pfVar25[-5] * *(float *)(pcVar30 + 0x24) +
                    *(float *)(pcVar29 + 0x28) * *pfVar25 + pfVar25[-4] * *(float *)(pcVar30 + 0x28)
                    )) * pfVar25[-3];
            fVar14 = *(float *)(pcVar29 + 0x30);
            fStack_86c = *(float *)(pcVar29 + 0x34) * fVar4;
            fStack_868 = *(float *)(pcVar29 + 0x38) * fVar4;
            fVar15 = *(float *)(pcVar29 + 0x3c);
            fStack_864 = fVar15 * fVar4;
            fVar16 = *local_af8;
            fVar17 = pfVar25[-5];
            fVar18 = pfVar25[-4];
            fVar19 = pfVar25[-3];
            fVar2 = pfVar25[-2];
            fStack_86c = *(float *)(pcVar29 + 0x34) * fVar4 * pfVar25[-1];
            fStack_868 = *(float *)(pcVar29 + 0x38) * fVar4 * *pfVar25;
            fVar3 = pfVar25[1];
            *(float *)(pcVar30 + 0x20) =
                 *(float *)(pcVar30 + 0x30) * fVar4 * *pfVar28 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) =
                 *(float *)(pcVar30 + 0x24) + fVar17 * fVar4 * *(float *)(pcVar30 + 0x34);
            *(float *)(pcVar30 + 0x28) =
                 *(float *)(pcVar30 + 0x28) + fVar18 * fVar4 * *(float *)(pcVar30 + 0x38);
            *(float *)(pcVar30 + 0x2c) =
                 fVar19 * fVar4 * *(float *)(pcVar30 + 0x3c) + *(float *)(pcVar30 + 0x2c);
            *(float *)(pcVar29 + 0x20) = fVar14 * fVar4 * fVar2 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = fStack_86c + *(float *)(pcVar29 + 0x24);
            *(float *)(pcVar29 + 0x28) = fStack_868 + *(float *)(pcVar29 + 0x28);
            pfVar24 = pfVar28 + 8;
            pfVar25 = pfVar25 + 8;
            *(float *)(pcVar29 + 0x2c) = fVar15 * fVar4 * fVar3 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fVar16 + fVar4;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar28];
            pfVar28 = pfVar24;
          } while (*(char *)pfVar24 == '\f');
          pfVar25 = local_af8;
          goto LAB_00d89f4b;
        case 0xd:
          pfVar27 = pfVar28 + 5;
          do {
            fStack_a78 = *(float *)(param_1 + 0x124);
            fVar15 = *(float *)(param_1 + 0x40) - DAT_01b055f0;
            fVar16 = *(float *)(param_1 + 0x44) - DAT_01b055f0;
            fVar14 = *(float *)(param_1 + 0x48) - DAT_01b055f0;
            fStack_1f0 = fVar15 * *(float *)(pcVar29 + 0x50) + *(float *)(pcVar29 + 0x20);
            fStack_1e8 = *(float *)(pcVar29 + 0x58) * fVar14 + *(float *)(pcVar29 + 0x28);
            fVar18 = (fVar15 * *(float *)(pcVar30 + 0x50) + *(float *)(pcVar30 + 0x20)) * fStack_a78
            ;
            fVar17 = fStack_a78 * (*(float *)(pcVar30 + 0x54) * fVar16 + *(float *)(pcVar30 + 0x24))
            ;
            fStack_1b8 = fStack_a78 *
                         (*(float *)(pcVar30 + 0x58) * fVar14 + *(float *)(pcVar30 + 0x28));
            fStack_a80 = fStack_1f0 * fStack_a78;
            fStack_a7c = fStack_a78 *
                         (*(float *)(pcVar29 + 0x54) * fVar16 + *(float *)(pcVar29 + 0x24));
            fStack_a78 = fStack_a78 * fStack_1e8;
            fStack_1b4 = DAT_01b05600;
            fStack_a74 = DAT_01b05600;
            fVar14 = fStack_1b8 * fStack_1b8 + fVar17 * fVar17 + fVar18 * fVar18 +
                     DAT_01b05600 * DAT_01b05600;
            fVar15 = fVar14 * 0.5;
            fStack_774 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f
                                );
            fVar14 = fStack_774 * 1.5 - fStack_774 * fVar15 * fStack_774 * fStack_774;
            fVar14 = fVar14 * 1.5 - fVar14 * fVar15 * fVar14 * fVar14;
            fVar16 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar15;
            fVar18 = fVar16 * fVar18;
            fVar17 = fVar16 * fVar17;
            fStack_1b8 = fVar16 * fStack_1b8;
            fVar16 = fVar16 * DAT_01b05600;
            fVar15 = DAT_01b05600 * DAT_01b05600 +
                     fStack_a78 * fStack_a78 + fStack_a7c * fStack_a7c + fStack_a80 * fStack_a80;
            fVar14 = fVar15 * 0.5;
            fStack_634 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f
                                );
            fVar15 = fStack_634 * 1.5 - fStack_634 * fVar14 * fStack_634 * fStack_634;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar14 * fVar15 * fVar15;
            fVar14 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar14;
            fStack_a80 = fStack_a80 * fVar14;
            fStack_a7c = fStack_a7c * fVar14;
            fStack_a78 = fStack_a78 * fVar14;
            fVar14 = fVar14 * DAT_01b05600;
            fVar19 = fVar16 * fVar16 - _DAT_01b056e0;
            fVar15 = pfVar27[-4] * fVar17 + fVar18 * *pfVar28 + pfVar27[-3] * fStack_1b8;
            fStack_a30 = fVar15 * fVar18 + fVar19 * *pfVar28;
            fStack_a2c = fVar15 * fVar17 + fVar19 * pfVar27[-4];
            fStack_a28 = fVar15 * fStack_1b8 + fVar19 * pfVar27[-3];
            fStack_a24 = fVar15 * fVar16 + fVar19 * pfVar27[-2];
            fStack_a50 = ((pfVar27[-3] * fVar17 - pfVar27[-4] * fStack_1b8) * fVar16 + fStack_a30) *
                         2.0;
            fStack_a4c = ((*pfVar28 * fStack_1b8 - pfVar27[-3] * fVar18) * fVar16 + fStack_a2c) *
                         2.0;
            fStack_a48 = ((pfVar27[-4] * fVar18 - *pfVar28 * fVar17) * fVar16 + fStack_a28) * 2.0;
            fStack_a44 = (fVar16 * 0.0 + fStack_a24) * 2.0;
            fVar15 = fVar14 * fVar14 - _DAT_01b056e0;
            fStack_968 = fVar15 * pfVar27[1];
            fVar16 = pfVar27[-1] * fStack_a80 + *pfVar27 * fStack_a7c + pfVar27[1] * fStack_a78;
            fStack_970 = fVar16 * fStack_a80 + fVar15 * pfVar27[-1];
            fStack_96c = fVar16 * fStack_a7c + fVar15 * *pfVar27;
            fStack_964 = fVar16 * fVar14 + fVar15 * pfVar27[2];
            fStack_a40 = ((pfVar27[1] * fStack_a7c - *pfVar27 * fStack_a78) * fVar14 + fStack_970) *
                         2.0;
            fStack_a3c = ((pfVar27[-1] * fStack_a78 - pfVar27[1] * fStack_a80) * fVar14 + fStack_96c
                         ) * 2.0;
            fStack_a38 = ((fStack_a80 * *pfVar27 - pfVar27[-1] * fStack_a7c) * fVar14 +
                         fVar16 * fStack_a78 + fVar15 * pfVar27[1]) * 2.0;
            fStack_a34 = (fVar14 * 0.0 + fStack_964) * 2.0;
            fStack_560 = *(float *)(pcVar30 + 0x50);
            fStack_55c = *(float *)(pcVar30 + 0x54);
            fStack_558 = *(float *)(pcVar30 + 0x58);
            fStack_530 = *(float *)(pcVar29 + 0x50);
            uStack_554 = *(undefined4 *)(pcVar30 + 0x5c);
            fStack_52c = *(float *)(pcVar29 + 0x54);
            fStack_528 = *(float *)(pcVar29 + 0x58);
            fStack_138 = *(float *)(pcVar29 + 0x28) - *(float *)(pcVar29 + 0x58);
            uStack_524 = *(undefined4 *)(pcVar29 + 0x5c);
            fStack_118 = pfVar27[-3] * *(float *)(pcVar30 + 0x58);
            fStack_3b0 = pfVar27[-1] * *(float *)(pcVar29 + 0x50);
            fStack_3ac = *(float *)(pcVar29 + 0x54) * *pfVar27;
            fStack_3a8 = pfVar27[1] * *(float *)(pcVar29 + 0x58);
            fVar15 = pfVar27[5] * *(float *)(param_1 + 0x40);
            fStack_60c = (pfVar27[-4] * *(float *)(pcVar30 + 0x54) + fStack_3ac) * fVar15;
            fStack_608 = fVar15 * (fStack_3a8 + fStack_118);
            fVar14 = pfVar27[6];
            fVar14 = pfVar27[5] * pfVar27[2] -
                     (fStack_60c +
                      ((*(float *)(pcVar29 + 0x24) - *(float *)(pcVar29 + 0x54)) * *pfVar27 +
                      pfVar27[-4] * (*(float *)(pcVar30 + 0x24) - *(float *)(pcVar30 + 0x54))) *
                      fVar14 + fVar15 * (fStack_3b0 + *pfVar28 * *(float *)(pcVar30 + 0x50)) +
                               fVar14 * (pfVar27[-1] *
                                         (*(float *)(pcVar29 + 0x20) - *(float *)(pcVar29 + 0x50)) +
                                        *pfVar28 *
                                        (*(float *)(pcVar30 + 0x20) - *(float *)(pcVar30 + 0x50))) +
                     fVar14 * (pfVar27[1] *
                               (*(float *)(pcVar29 + 0x28) - *(float *)(pcVar29 + 0x58)) +
                              pfVar27[-3] *
                              (*(float *)(pcVar30 + 0x28) - *(float *)(pcVar30 + 0x58))) +
                     fStack_608);
            fVar15 = (fVar14 - pfVar27[3]) * pfVar27[-2];
            if (fVar15 <= -*local_af8) {
              fVar14 = (fVar14 - pfVar27[4]) * pfVar27[-2];
              if (fVar14 < -*local_af8) {
                fVar15 = *(float *)(pcVar29 + 0x30);
                fStack_8ac = *(float *)(pcVar29 + 0x34) * fVar14;
                fStack_8a8 = *(float *)(pcVar29 + 0x38) * fVar14;
                fVar16 = *(float *)(pcVar29 + 0x3c);
                fStack_8a4 = fVar16 * fVar14;
                fVar17 = *local_af8;
                fStack_8ac = fStack_a3c * *(float *)(pcVar29 + 0x34) * fVar14;
                fStack_8a8 = fStack_a38 * *(float *)(pcVar29 + 0x38) * fVar14;
                *(float *)(pcVar30 + 0x20) =
                     fStack_a50 * *(float *)(pcVar30 + 0x30) * fVar14 + *(float *)(pcVar30 + 0x20);
                *(float *)(pcVar30 + 0x24) =
                     *(float *)(pcVar30 + 0x24) + *(float *)(pcVar30 + 0x34) * fVar14 * fStack_a4c;
                *(float *)(pcVar30 + 0x28) =
                     *(float *)(pcVar30 + 0x38) * fVar14 * fStack_a48 + *(float *)(pcVar30 + 0x28);
                *(float *)(pcVar30 + 0x2c) =
                     *(float *)(pcVar30 + 0x3c) * fVar14 * fStack_a44 + *(float *)(pcVar30 + 0x2c);
                *(float *)(pcVar29 + 0x20) =
                     fStack_a40 * fVar15 * fVar14 + *(float *)(pcVar29 + 0x20);
                *(float *)(pcVar29 + 0x24) = fStack_8ac + *(float *)(pcVar29 + 0x24);
                *(float *)(pcVar29 + 0x28) = fStack_8a8 + *(float *)(pcVar29 + 0x28);
                *(float *)(pcVar29 + 0x2c) =
                     fStack_a34 * fVar16 * fVar14 + *(float *)(pcVar29 + 0x2c);
                *local_af8 = fVar17 + fVar14;
              }
            }
            else {
              fVar14 = *(float *)(pcVar29 + 0x30);
              fStack_5ec = *(float *)(pcVar29 + 0x34) * fVar15;
              fStack_5e8 = *(float *)(pcVar29 + 0x38) * fVar15;
              fVar16 = *(float *)(pcVar29 + 0x3c);
              fVar17 = *local_af8;
              fStack_754 = fVar15 + fVar17;
              fStack_5ec = fStack_a3c * *(float *)(pcVar29 + 0x34) * fVar15;
              fStack_5e8 = fStack_a38 * *(float *)(pcVar29 + 0x38) * fVar15;
              *(float *)(pcVar30 + 0x20) =
                   fStack_a50 * fVar15 * *(float *)(pcVar30 + 0x30) + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) =
                   *(float *)(pcVar30 + 0x24) + *(float *)(pcVar30 + 0x34) * fVar15 * fStack_a4c;
              *(float *)(pcVar30 + 0x28) =
                   *(float *)(pcVar30 + 0x38) * fVar15 * fStack_a48 + *(float *)(pcVar30 + 0x28);
              *(float *)(pcVar30 + 0x2c) =
                   *(float *)(pcVar30 + 0x2c) + *(float *)(pcVar30 + 0x3c) * fVar15 * fStack_a44;
              *(float *)(pcVar29 + 0x20) = fStack_a40 * fVar15 * fVar14 + *(float *)(pcVar29 + 0x20)
              ;
              *(float *)(pcVar29 + 0x24) = fStack_5ec + *(float *)(pcVar29 + 0x24);
              *(float *)(pcVar29 + 0x28) = fStack_5e8 + *(float *)(pcVar29 + 0x28);
              *(float *)(pcVar29 + 0x2c) = fStack_a34 * fVar16 * fVar15 + *(float *)(pcVar29 + 0x2c)
              ;
              *local_af8 = fVar15 + fVar17;
            }
            bVar12 = *(byte *)pfVar28;
            pfVar28 = pfVar28 + 0xc;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[bVar12];
            pfVar27 = pfVar27 + 0xc;
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
          } while (*(char *)pfVar28 == '\r');
          goto LAB_00d89f4b;
        case 0xe:
          local_af4 = pfVar28 + 6;
          do {
            fStack_594 = (local_af4[1] -
                         (local_af4[-2] * *(float *)(pcVar29 + 0x20) +
                          *pfVar28 * *(float *)(pcVar30 + 0x20) +
                          local_af4[-1] * *(float *)(pcVar29 + 0x24) +
                          local_af4[-5] * *(float *)(pcVar30 + 0x24) +
                         *local_af4 * *(float *)(pcVar29 + 0x28) +
                         local_af4[-4] * *(float *)(pcVar30 + 0x28))) * local_af4[-3];
            fVar14 = local_af4[2];
            fVar15 = ABS(fStack_594);
            if (fVar15 <= fVar14) {
              fVar16 = 1.0;
              fVar14 = fStack_594;
            }
            else {
              fStack_794 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                                  0x7f000000U - (int)fVar15);
              fVar16 = (2.0 - fStack_794 * fVar15) * fStack_794;
              fVar16 = (2.0 - fVar16 * fVar15) * fVar16;
              fVar16 = fVar16 * (2.0 - fVar16 * fVar15) * fVar14;
              local_ae8 = fVar15;
              if ((int)fStack_594 < 0) {
                fVar14 = -fVar14;
              }
            }
            local_af8[1] = fVar16;
            pfVar24 = pfVar28 + 0xc;
            fVar15 = *(float *)(pcVar29 + 0x30);
            fStack_8cc = fVar14 * *(float *)(pcVar29 + 0x34);
            fStack_8c8 = fVar14 * *(float *)(pcVar29 + 0x38);
            fVar16 = *(float *)(pcVar29 + 0x3c);
            fStack_8c4 = fVar14 * fVar16;
            fVar17 = *local_af8;
            fVar18 = local_af4[-5];
            fVar19 = local_af4[-4];
            fVar2 = local_af4[-3];
            fVar3 = local_af4[-2];
            fStack_8cc = local_af4[-1] * fVar14 * *(float *)(pcVar29 + 0x34);
            fStack_8c8 = *local_af4 * fVar14 * *(float *)(pcVar29 + 0x38);
            fVar4 = local_af4[1];
            *(float *)(pcVar30 + 0x20) =
                 fVar14 * *(float *)(pcVar30 + 0x30) * *pfVar28 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) =
                 *(float *)(pcVar30 + 0x24) + fVar18 * fVar14 * *(float *)(pcVar30 + 0x34);
            *(float *)(pcVar30 + 0x28) =
                 *(float *)(pcVar30 + 0x28) + fVar19 * fVar14 * *(float *)(pcVar30 + 0x38);
            *(float *)(pcVar30 + 0x2c) =
                 fVar2 * fVar14 * *(float *)(pcVar30 + 0x3c) + *(float *)(pcVar30 + 0x2c);
            *(float *)(pcVar29 + 0x20) = fVar3 * fVar14 * fVar15 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_8cc;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_8c8;
            *(float *)(pcVar29 + 0x2c) = fVar4 * fVar14 * fVar16 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fVar17 + fVar14;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar28];
            pfVar28 = pfVar24;
            pfVar25 = local_af8;
            local_af4 = local_af4 + 0xc;
          } while (*(char *)pfVar24 == '\x0e');
          goto LAB_00d89f4b;
        case 0xf:
          local_af4 = pfVar28 + 0xc;
          do {
            fStack_540 = *(float *)(pcVar30 + 0x50);
            fStack_53c = *(float *)(pcVar30 + 0x54);
            fStack_538 = *(float *)(pcVar30 + 0x58);
            uStack_534 = *(undefined4 *)(pcVar30 + 0x5c);
            fStack_550 = *(float *)(pcVar29 + 0x50);
            fStack_54c = *(float *)(pcVar29 + 0x54);
            fStack_548 = *(float *)(pcVar29 + 0x58);
            uStack_544 = *(undefined4 *)(pcVar29 + 0x5c);
            fStack_f8 = *(float *)(pcVar30 + 0x58) * local_af4[-10];
            fStack_390 = *(float *)(pcVar29 + 0x50) * local_af4[-8];
            fStack_38c = *(float *)(pcVar29 + 0x54) * local_af4[-7];
            fStack_388 = *(float *)(pcVar29 + 0x58) * local_af4[-6];
            fStack_5cc = *(float *)(pcVar30 + 0x54) * local_af4[-0xb] + fStack_38c;
            fVar15 = local_af4[-1] * *(float *)(param_1 + 0x40);
            fStack_5d0 = fVar15 * (fStack_390 + *(float *)(pcVar30 + 0x50) * *pfVar28);
            fStack_5c8 = fVar15 * (fStack_388 + fStack_f8);
            fVar14 = *local_af4;
            fVar16 = ((local_af4[-2] * local_aec + local_af4[-5]) * local_af4[-1] -
                     (fStack_5cc * fVar15 +
                      fVar14 * ((*(float *)(pcVar29 + 0x24) - *(float *)(pcVar29 + 0x54)) *
                                local_af4[-7] +
                               (*(float *)(pcVar30 + 0x24) - *(float *)(pcVar30 + 0x54)) *
                               local_af4[-0xb]) +
                      fStack_5d0 +
                      fVar14 * ((*(float *)(pcVar29 + 0x20) - *(float *)(pcVar29 + 0x50)) *
                                local_af4[-8] +
                               (*(float *)(pcVar30 + 0x20) - *(float *)(pcVar30 + 0x50)) * *pfVar28)
                     + fStack_5c8 +
                       fVar14 * ((*(float *)(pcVar30 + 0x28) - *(float *)(pcVar30 + 0x58)) *
                                 local_af4[-10] +
                                (*(float *)(pcVar29 + 0x28) - *(float *)(pcVar29 + 0x58)) *
                                local_af4[-6]))) * local_af4[-9];
            fVar14 = local_af4[-4];
            fVar15 = local_af4[-3];
            if (fVar16 <= fVar14) {
              if (fVar15 <= fVar16) {
                fVar17 = 1.0;
                fVar15 = fVar16;
              }
              else {
                fStack_73c = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                                    0x7f000000U - (int)fVar16);
                fVar14 = (2.0 - fStack_73c * fVar16) * fStack_73c;
                fVar14 = (2.0 - fVar14 * fVar16) * fVar14;
                fVar17 = fVar14 * (2.0 - fVar14 * fVar16) * fVar15;
                local_ae8 = fVar16;
              }
            }
            else {
              fStack_574 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                                  0x7f000000U - (int)fVar16);
              fVar15 = (2.0 - fStack_574 * fVar16) * fStack_574;
              fVar15 = (2.0 - fVar15 * fVar16) * fVar15;
              fVar17 = fVar15 * (2.0 - fVar15 * fVar16) * fVar14;
              fVar15 = fVar14;
              local_ae8 = fVar16;
            }
            local_af8[1] = fVar17;
            pfVar24 = pfVar28 + 0x10;
            fVar14 = *(float *)(pcVar29 + 0x30);
            fStack_88c = *(float *)(pcVar29 + 0x34) * fVar15;
            fStack_888 = *(float *)(pcVar29 + 0x38) * fVar15;
            fVar16 = *(float *)(pcVar29 + 0x3c);
            fStack_884 = fVar16 * fVar15;
            fVar17 = *local_af8;
            fVar18 = local_af4[-0xb];
            fVar19 = local_af4[-10];
            fVar2 = local_af4[-9];
            fVar3 = local_af4[-8];
            fStack_88c = *(float *)(pcVar29 + 0x34) * fVar15 * local_af4[-7];
            fStack_888 = *(float *)(pcVar29 + 0x38) * fVar15 * local_af4[-6];
            fVar4 = local_af4[-5];
            *(float *)(pcVar30 + 0x20) =
                 *(float *)(pcVar30 + 0x30) * fVar15 * *pfVar28 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) =
                 *(float *)(pcVar30 + 0x24) + fVar15 * *(float *)(pcVar30 + 0x34) * fVar18;
            *(float *)(pcVar30 + 0x28) =
                 fVar15 * *(float *)(pcVar30 + 0x38) * fVar19 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) =
                 *(float *)(pcVar30 + 0x2c) + fVar15 * *(float *)(pcVar30 + 0x3c) * fVar2;
            *(float *)(pcVar29 + 0x20) = fVar14 * fVar15 * fVar3 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = fStack_88c + *(float *)(pcVar29 + 0x24);
            *(float *)(pcVar29 + 0x28) = fStack_888 + *(float *)(pcVar29 + 0x28);
            *(float *)(pcVar29 + 0x2c) = fVar16 * fVar15 * fVar4 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fVar17 + fVar15;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar28];
            pfVar28 = pfVar24;
            pfVar25 = local_af8;
            local_af4 = local_af4 + 0x10;
          } while (*(char *)pfVar24 == '\x0f');
          goto LAB_00d89f4b;
        case 0x10:
          FUN_00d80250(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          pfVar24 = pfVar28 + 0x10;
          pfVar25 = local_af8 + 3;
          goto LAB_00d89f4b;
        case 0x12:
          FUN_00d80710(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          pfVar24 = pfVar28 + 0x10;
          pfVar25 = local_af8 + 1;
          goto LAB_00d89f4b;
        case 0x14:
        case 0x15:
          pfVar24 = pfVar28 + 6;
          do {
            fStack_10c = *(float *)(pcVar29 + 0x24) * pfVar24[3];
            fStack_60 = (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar28;
            fStack_570 = (pfVar24[-3] -
                         (*(float *)(pcVar29 + 0x20) * pfVar24[2] +
                          pfVar24[-2] * *(float *)(pcVar30 + 0x20) + fStack_60 +
                          *(float *)(pcVar29 + 0x24) * pfVar24[3] +
                          *(float *)(pcVar30 + 0x24) * pfVar24[-1] +
                          pfVar24[-5] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                         *(float *)(pcVar30 + 0x28) * *pfVar24 +
                         *(float *)(pcVar29 + 0x28) * pfVar24[4] +
                         pfVar24[-4] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)))) *
                         pfVar24[1];
            fStack_578 = -*local_af8;
            fStack_ae0 = fStack_570;
            if (fStack_570 < fStack_578) {
              fStack_ae0 = fStack_578;
            }
            fVar14 = *(float *)(pcVar30 + 0x30);
            fVar15 = *(float *)(pcVar30 + 0x34);
            fVar16 = *(float *)(pcVar30 + 0x38);
            fVar10 = fStack_ae0 * *(float *)(pcVar30 + 0x3c);
            fVar17 = *(float *)(pcVar29 + 0x30);
            fStack_900 = fStack_ae0 * fVar17;
            fVar18 = *(float *)(pcVar29 + 0x34);
            fStack_8fc = fStack_ae0 * fVar18;
            fVar19 = *(float *)(pcVar29 + 0x38);
            fStack_8f8 = fStack_ae0 * fVar19;
            fVar9 = fStack_ae0 * *(float *)(pcVar29 + 0x3c);
            fVar2 = pfVar24[-5];
            fStack_35c = fVar2 * fVar10;
            fVar3 = pfVar24[-4];
            fStack_358 = fVar3 * fVar10;
            fVar4 = pfVar24[-3];
            fStack_354 = fVar4 * fVar10;
            fVar5 = *pfVar28;
            fStack_810 = fVar5 * fVar9;
            fVar6 = pfVar24[-5];
            fStack_80c = fVar6 * fVar9;
            fVar7 = pfVar24[-4];
            fStack_808 = fVar7 * fVar9;
            fVar8 = pfVar24[-3];
            fStack_804 = fVar8 * fVar9;
            *(float *)(pcVar30 + 0x10) = *pfVar28 * fVar10 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar2 * fVar10;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar3 * fVar10;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar10;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar6 * fVar9;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar7 * fVar9;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar9;
            fVar2 = pfVar24[-1];
            fVar3 = *pfVar24;
            fVar4 = pfVar24[1];
            fVar5 = pfVar24[2];
            fStack_8fc = fStack_ae0 * fVar18 * pfVar24[3];
            fStack_8f8 = fStack_ae0 * fVar19 * pfVar24[4];
            fVar18 = pfVar24[5];
            fVar19 = *local_af8;
            *(float *)(pcVar30 + 0x20) =
                 fStack_ae0 * fVar14 * pfVar24[-2] + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_ae0 * fVar15 * fVar2;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_ae0 * fVar16 * fVar3;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar10 * fVar4;
            *(float *)(pcVar29 + 0x20) = fStack_ae0 * fVar17 * fVar5 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = fStack_8fc + *(float *)(pcVar29 + 0x24);
            *(float *)(pcVar29 + 0x28) = fStack_8f8 + *(float *)(pcVar29 + 0x28);
            *(float *)(pcVar29 + 0x2c) = fVar18 * fVar9 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fStack_ae0 + fVar19;
            bVar12 = *(byte *)pfVar28;
            pfVar28 = pfVar28 + 0xc;
            pfVar24 = pfVar24 + 0xc;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[bVar12];
          } while (*(char *)pfVar28 == '\x14');
          break;
        case 0x16:
        case 0x17:
          pfVar24 = pfVar28 + 6;
          pfVar25 = pfVar28;
          do {
            fStack_3c = pfVar24[3] * *(float *)(pcVar29 + 0x24);
            fStack_20 = (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar25;
            fStack_ad4 = (pfVar24[-3] -
                         (pfVar24[2] * *(float *)(pcVar29 + 0x20) +
                          pfVar24[-2] * *(float *)(pcVar30 + 0x20) + fStack_20 +
                          pfVar24[3] * *(float *)(pcVar29 + 0x24) +
                          pfVar24[-1] * *(float *)(pcVar30 + 0x24) +
                          pfVar24[-5] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                         *pfVar24 * *(float *)(pcVar30 + 0x28) +
                         pfVar24[4] * *(float *)(pcVar29 + 0x28) +
                         pfVar24[-4] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)))) *
                         pfVar24[1];
            fStack_714 = -*local_af8;
            fStack_5f4 = pfVar24[5] - *local_af8;
            if (fStack_ad4 < fStack_714) {
              fStack_ad4 = fStack_714;
            }
            fStack_a14 = fStack_ad4;
            fStack_adc = fStack_ad4;
            if (fStack_5f4 <= fStack_ad4) {
              fStack_adc = fStack_5f4;
            }
            fVar14 = *(float *)(pcVar30 + 0x30);
            fVar15 = *(float *)(pcVar30 + 0x34);
            fVar16 = *(float *)(pcVar30 + 0x38);
            fVar10 = fStack_adc * *(float *)(pcVar30 + 0x3c);
            fVar17 = *(float *)(pcVar29 + 0x30);
            fStack_830 = fStack_adc * fVar17;
            fVar18 = *(float *)(pcVar29 + 0x34);
            fStack_82c = fStack_adc * fVar18;
            fVar19 = *(float *)(pcVar29 + 0x38);
            fStack_828 = fStack_adc * fVar19;
            fVar9 = fStack_adc * *(float *)(pcVar29 + 0x3c);
            fVar2 = pfVar24[-5];
            fStack_39c = fVar2 * fVar10;
            fVar3 = pfVar24[-4];
            fStack_398 = fVar3 * fVar10;
            fVar4 = pfVar24[-3];
            fStack_394 = fVar4 * fVar10;
            fVar5 = *pfVar25;
            fStack_7f0 = fVar5 * fVar9;
            fVar6 = pfVar24[-5];
            fStack_7ec = fVar6 * fVar9;
            fVar7 = pfVar24[-4];
            fStack_7e8 = fVar7 * fVar9;
            fVar8 = pfVar24[-3];
            fStack_7e4 = fVar8 * fVar9;
            *(float *)(pcVar30 + 0x10) = *pfVar25 * fVar10 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar2 * fVar10;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar3 * fVar10;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar10;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar6 * fVar9;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar7 * fVar9;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar9;
            fVar2 = pfVar24[-1];
            fVar3 = *pfVar24;
            fVar4 = pfVar24[1];
            fVar5 = pfVar24[2];
            fStack_82c = pfVar24[3] * fStack_adc * fVar18;
            fStack_828 = pfVar24[4] * fStack_adc * fVar19;
            fVar18 = pfVar24[5];
            fStack_6f4 = *local_af8;
            *(float *)(pcVar30 + 0x20) =
                 *(float *)(pcVar30 + 0x20) + pfVar24[-2] * fStack_adc * fVar14;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar2 * fStack_adc * fVar15;
            *(float *)(pcVar30 + 0x28) = fVar3 * fStack_adc * fVar16 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar4 * fVar10;
            *(float *)(pcVar29 + 0x20) = fVar5 * fStack_adc * fVar17 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_82c;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_828;
            pfVar28 = pfVar25 + 0xc;
            pfVar24 = pfVar24 + 0xc;
            *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar18 * fVar9;
            *local_af8 = fStack_adc + fStack_6f4;
            local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar25];
            pfVar25 = pfVar28;
          } while (*(char *)pfVar28 == '\x16');
          break;
        case 0x18:
        case 0x19:
          fStack_950 = pfVar28[4] * *(float *)(pcVar30 + 0x20);
          fStack_94c = pfVar28[5] * *(float *)(pcVar30 + 0x24);
          fStack_948 = pfVar28[6] * *(float *)(pcVar30 + 0x28);
          fStack_330 = pfVar28[8] * *(float *)(pcVar29 + 0x20);
          fStack_32c = pfVar28[9] * *(float *)(pcVar29 + 0x24);
          fStack_328 = pfVar28[10] * *(float *)(pcVar29 + 0x28);
          fStack_950 = pfVar28[8] * *(float *)(pcVar29 + 0x20) +
                       pfVar28[4] * *(float *)(pcVar30 + 0x20);
          fStack_94c = pfVar28[9] * *(float *)(pcVar29 + 0x24) +
                       pfVar28[5] * *(float *)(pcVar30 + 0x24);
          fStack_948 = pfVar28[10] * *(float *)(pcVar29 + 0x28) +
                       pfVar28[6] * *(float *)(pcVar30 + 0x28);
          fVar17 = pfVar28[3] -
                   (fStack_950 +
                    *pfVar28 * (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) +
                    fStack_94c +
                    (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * pfVar28[1] +
                   (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * pfVar28[2] +
                   fStack_948);
          fStack_c8 = pfVar28[0x12] * *(float *)(pcVar30 + 0x28);
          fStack_4f0 = *(float *)(pcVar29 + 0x20) * pfVar28[0x14];
          fStack_4ec = pfVar28[0x15] * *(float *)(pcVar29 + 0x24);
          fStack_4e8 = pfVar28[0x16] * *(float *)(pcVar29 + 0x28);
          fVar14 = pfVar28[0xf] -
                   (*(float *)(pcVar29 + 0x20) * pfVar28[0x14] +
                    pfVar28[0x10] * *(float *)(pcVar30 + 0x20) +
                    pfVar28[0xc] * (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) +
                    pfVar28[0x11] * *(float *)(pcVar30 + 0x24) +
                    pfVar28[0x15] * *(float *)(pcVar29 + 0x24) +
                    pfVar28[0xd] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                   pfVar28[0x16] * *(float *)(pcVar29 + 0x28) +
                   pfVar28[0x12] * *(float *)(pcVar30 + 0x28) +
                   pfVar28[0xe] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)));
          fVar16 = fVar14 * pfVar28[0x18] + pfVar28[0xb] * fVar17;
          fVar15 = pfVar28[0x17] * fVar14 + fVar17 * pfVar28[0x18];
          fStack_5d4 = -*local_af8;
          if (fVar16 <= fStack_5d4) {
            fVar14 = pfVar28[0x13] * fVar14;
            if (-local_af8[1] < fVar14) {
              fVar15 = *(float *)(pcVar30 + 0x30);
              fVar16 = *(float *)(pcVar30 + 0x34);
              fStack_68 = fVar14 * *(float *)(pcVar30 + 0x38);
              fVar10 = fVar14 * *(float *)(pcVar30 + 0x3c);
              fVar17 = *(float *)(pcVar29 + 0x30);
              fStack_930 = fVar14 * fVar17;
              fVar18 = *(float *)(pcVar29 + 0x34);
              fStack_92c = fVar14 * fVar18;
              fVar19 = *(float *)(pcVar29 + 0x38);
              fStack_928 = fVar14 * fVar19;
              fVar9 = fVar14 * *(float *)(pcVar29 + 0x3c);
              fVar2 = pfVar28[0xd];
              fStack_49c = fVar10 * fVar2;
              fVar3 = pfVar28[0xe];
              fStack_498 = fVar10 * fVar3;
              fVar4 = pfVar28[0xf];
              fStack_494 = fVar10 * fVar4;
              fVar5 = pfVar28[0xc];
              fStack_770 = fVar5 * fVar9;
              fVar6 = pfVar28[0xd];
              fStack_76c = fVar9 * fVar6;
              fVar7 = pfVar28[0xe];
              fStack_768 = fVar9 * fVar7;
              fVar8 = pfVar28[0xf];
              fStack_764 = fVar9 * fVar8;
              *(float *)(pcVar30 + 0x10) = pfVar28[0xc] * fVar10 + *(float *)(pcVar30 + 0x10);
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar10 * fVar2;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar10 * fVar3;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar10 * fVar4;
              *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
              *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar9 * fVar6;
              *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar9 * fVar7;
              *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar9 * fVar8;
              fVar2 = pfVar28[0x11];
              fVar4 = pfVar28[0x12] * fStack_68;
              fVar3 = pfVar28[0x13];
              fStack_930 = fVar14 * fVar17 * pfVar28[0x14];
              fStack_92c = pfVar28[0x15] * fVar14 * fVar18;
              fStack_928 = pfVar28[0x16] * fVar14 * fVar19;
              fVar17 = pfVar28[0x17];
              fStack_564 = local_af8[1];
              *(float *)(pcVar30 + 0x20) =
                   *(float *)(pcVar30 + 0x20) + pfVar28[0x10] * fVar14 * fVar15;
              *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar2 * fVar14 * fVar16;
              *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fVar4;
              *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar3 * fVar10;
              *(float *)(pcVar29 + 0x20) = *(float *)(pcVar29 + 0x20) + fStack_930;
              *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_92c;
              *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_928;
              *(float *)(pcVar29 + 0x2c) = fVar17 * fVar9 + *(float *)(pcVar29 + 0x2c);
              fVar14 = fVar14 + fStack_564;
              goto LAB_00d8ab50;
            }
LAB_00d8b066:
            fStack_6d4 = fVar17 * pfVar28[7];
            fStack_ae4 = fStack_6d4;
            if (fStack_6d4 < fStack_5d4) {
              fStack_ae4 = fStack_5d4;
            }
            fVar14 = *(float *)(pcVar30 + 0x30);
            fVar15 = *(float *)(pcVar30 + 0x34);
            fVar16 = *(float *)(pcVar30 + 0x38);
            fVar10 = fStack_ae4 * *(float *)(pcVar30 + 0x3c);
            fVar17 = *(float *)(pcVar29 + 0x30);
            fStack_8e0 = fVar17 * fStack_ae4;
            fVar18 = *(float *)(pcVar29 + 0x34);
            fStack_8dc = fVar18 * fStack_ae4;
            fVar19 = *(float *)(pcVar29 + 0x38);
            fStack_8d8 = fVar19 * fStack_ae4;
            fVar9 = *(float *)(pcVar29 + 0x3c) * fStack_ae4;
            fVar2 = pfVar28[1];
            fStack_51c = fVar10 * fVar2;
            fVar3 = pfVar28[2];
            fStack_518 = fVar10 * fVar3;
            fVar4 = pfVar28[3];
            fStack_514 = fVar4 * fVar10;
            fVar5 = *pfVar28;
            fStack_790 = fVar5 * fVar9;
            fVar6 = pfVar28[1];
            fStack_78c = fVar9 * fVar6;
            fVar7 = pfVar28[2];
            fStack_788 = fVar9 * fVar7;
            fVar8 = pfVar28[3];
            fStack_784 = fVar8 * fVar9;
            *(float *)(pcVar30 + 0x10) = *pfVar28 * fVar10 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar10 * fVar2;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar10 * fVar3;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar10;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar9 * fVar6;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar9 * fVar7;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar9;
            fVar2 = pfVar28[5];
            fVar3 = pfVar28[6];
            fVar4 = pfVar28[7];
            fVar5 = pfVar28[8];
            fStack_8dc = pfVar28[9] * fVar18 * fStack_ae4;
            fStack_8d8 = pfVar28[10] * fVar19 * fStack_ae4;
            fVar18 = pfVar28[0xb];
            fStack_6b4 = *local_af8;
            *(float *)(pcVar30 + 0x20) =
                 *(float *)(pcVar30 + 0x20) + pfVar28[4] * fVar14 * fStack_ae4;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar2 * fStack_ae4 * fVar15;
            *(float *)(pcVar30 + 0x28) = fVar3 * fStack_ae4 * fVar16 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = fVar10 * fVar4 + *(float *)(pcVar30 + 0x2c);
            *(float *)(pcVar29 + 0x20) = fVar5 * fVar17 * fStack_ae4 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_8dc;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_8d8;
            *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar18 * fVar9;
            *local_af8 = fStack_ae4 + fStack_6b4;
          }
          else {
            if (fVar15 <= -local_af8[1]) goto LAB_00d8b066;
            fVar14 = *(float *)(pcVar30 + 0x30);
            fVar17 = *(float *)(pcVar30 + 0x34);
            fStack_3fc = fVar17 * fVar16;
            fVar18 = *(float *)(pcVar30 + 0x38);
            fStack_3f8 = fVar18 * fVar16;
            fVar11 = *(float *)(pcVar30 + 0x3c) * fVar16;
            fVar19 = *(float *)(pcVar29 + 0x30);
            fStack_a00 = fVar19 * fVar16;
            fVar2 = *(float *)(pcVar29 + 0x34);
            fStack_9fc = fVar2 * fVar16;
            fVar3 = *(float *)(pcVar29 + 0x38);
            fStack_9f8 = fVar3 * fVar16;
            fVar22 = *(float *)(pcVar29 + 0x3c) * fVar16;
            fVar4 = pfVar28[1];
            fStack_4dc = fVar11 * fVar4;
            fVar5 = pfVar28[2];
            fStack_4d8 = fVar11 * fVar5;
            fVar6 = pfVar28[3];
            fStack_4d4 = fVar6 * fVar11;
            fVar7 = *pfVar28;
            fStack_7d0 = fVar7 * fVar22;
            fVar8 = pfVar28[1];
            fStack_7cc = fVar22 * fVar8;
            fVar9 = pfVar28[2];
            fStack_7c8 = fVar22 * fVar9;
            fVar10 = pfVar28[3];
            fStack_7c4 = fVar10 * fVar22;
            *(float *)(pcVar30 + 0x10) = *pfVar28 * fVar11 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar11 * fVar4;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar11 * fVar5;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar6 * fVar11;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar7 * fVar22;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar22 * fVar8;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar22 * fVar9;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar10 * fVar22;
            fVar4 = pfVar28[5];
            fStack_3f8 = pfVar28[6] * fVar18 * fVar16;
            fVar18 = pfVar28[7];
            fStack_a00 = pfVar28[8] * fVar19 * fVar16;
            fStack_9fc = pfVar28[9] * fVar2 * fVar16;
            fStack_9f8 = pfVar28[10] * fVar3 * fVar16;
            fVar19 = pfVar28[0xb];
            fVar2 = *local_af8;
            *(float *)(pcVar30 + 0x20) = pfVar28[4] * fVar14 * fVar16 + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fVar4 * fVar17 * fVar16 + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_3f8;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar11;
            *(float *)(pcVar29 + 0x20) = *(float *)(pcVar29 + 0x20) + fStack_a00;
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_9fc;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_9f8;
            *(float *)(pcVar29 + 0x2c) = fVar19 * fVar22 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fVar2 + fVar16;
            fVar14 = *(float *)(pcVar30 + 0x30);
            fVar16 = *(float *)(pcVar30 + 0x34);
            fStack_168 = fVar15 * *(float *)(pcVar30 + 0x38);
            fVar10 = fVar15 * *(float *)(pcVar30 + 0x3c);
            fVar17 = *(float *)(pcVar29 + 0x30);
            fStack_9e0 = fVar17 * fVar15;
            fVar18 = *(float *)(pcVar29 + 0x34);
            fStack_9dc = fVar18 * fVar15;
            fVar19 = *(float *)(pcVar29 + 0x38);
            fStack_9d8 = fVar19 * fVar15;
            fVar9 = *(float *)(pcVar29 + 0x3c) * fVar15;
            fVar2 = pfVar28[0xd];
            fStack_4bc = fVar2 * fVar10;
            fVar3 = pfVar28[0xe];
            fStack_4b8 = fVar3 * fVar10;
            fVar4 = pfVar28[0xf];
            fStack_4b4 = fVar4 * fVar10;
            fVar5 = pfVar28[0xc];
            fStack_7b0 = fVar5 * fVar9;
            fVar6 = pfVar28[0xd];
            fStack_7ac = fVar6 * fVar9;
            fVar7 = pfVar28[0xe];
            fStack_7a8 = fVar7 * fVar9;
            fVar8 = pfVar28[0xf];
            fStack_7a4 = fVar8 * fVar9;
            *(float *)(pcVar30 + 0x10) = pfVar28[0xc] * fVar10 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar2 * fVar10;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar3 * fVar10;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar10;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar6 * fVar9;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar7 * fVar9;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar9;
            fVar2 = pfVar28[0x11];
            fVar4 = pfVar28[0x12] * fStack_168;
            fVar3 = pfVar28[0x13];
            fStack_9e0 = fVar17 * fVar15 * pfVar28[0x14];
            fStack_9dc = pfVar28[0x15] * fVar18 * fVar15;
            fStack_9d8 = pfVar28[0x16] * fVar19 * fVar15;
            fVar17 = pfVar28[0x17];
            fStack_56c = local_af8[1];
            *(float *)(pcVar30 + 0x20) =
                 *(float *)(pcVar30 + 0x20) + pfVar28[0x10] * fVar14 * fVar15;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar2 * fVar15 * fVar16;
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fVar4;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar3 * fVar10;
            *(float *)(pcVar29 + 0x20) = *(float *)(pcVar29 + 0x20) + fStack_9e0;
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_9dc;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_9d8;
            *(float *)(pcVar29 + 0x2c) = fVar17 * fVar9 + *(float *)(pcVar29 + 0x2c);
            fVar14 = fVar15 + fStack_56c;
LAB_00d8ab50:
            local_af8[1] = fVar14;
          }
          pfVar25 = local_af8 + 2;
          pfVar24 = pfVar28 + 0x1c;
          if (*(char *)pfVar24 == '\x18') {
            fStack_880 = pfVar28[0x20] * *(float *)(pcVar30 + 0x20);
            fStack_87c = pfVar28[0x21] * *(float *)(pcVar30 + 0x24);
            fStack_878 = pfVar28[0x22] * *(float *)(pcVar30 + 0x28);
            fStack_1b0 = pfVar28[0x24] * *(float *)(pcVar29 + 0x20);
            fStack_1ac = pfVar28[0x25] * *(float *)(pcVar29 + 0x24);
            fStack_148 = (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * pfVar28[0x1e];
            fStack_880 = pfVar28[0x24] * *(float *)(pcVar29 + 0x20) +
                         pfVar28[0x20] * *(float *)(pcVar30 + 0x20);
            fStack_878 = pfVar28[0x26] * *(float *)(pcVar29 + 0x28) +
                         pfVar28[0x22] * *(float *)(pcVar30 + 0x28);
            fVar17 = pfVar28[0x1f] -
                     (fStack_880 +
                      (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar24 +
                      (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * pfVar28[0x1d] +
                      pfVar28[0x25] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[0x21] * *(float *)(pcVar30 + 0x24) + fStack_878 + fStack_148);
            fStack_a8 = pfVar28[0x2e] * *(float *)(pcVar30 + 0x28);
            fStack_3e0 = *(float *)(pcVar29 + 0x20) * pfVar28[0x30];
            fStack_3dc = pfVar28[0x31] * *(float *)(pcVar29 + 0x24);
            fStack_3d8 = pfVar28[0x32] * *(float *)(pcVar29 + 0x28);
            fVar14 = pfVar28[0x2b] -
                     (*(float *)(pcVar29 + 0x20) * pfVar28[0x30] +
                      pfVar28[0x2c] * *(float *)(pcVar30 + 0x20) +
                      pfVar28[0x28] * (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) +
                      pfVar28[0x2d] * *(float *)(pcVar30 + 0x24) +
                      pfVar28[0x31] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[0x29] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                     pfVar28[0x32] * *(float *)(pcVar29 + 0x28) +
                     pfVar28[0x2e] * *(float *)(pcVar30 + 0x28) +
                     pfVar28[0x2a] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)));
            fVar16 = fVar14 * pfVar28[0x34] + pfVar28[0x27] * fVar17;
            fVar15 = pfVar28[0x33] * fVar14 + fVar17 * pfVar28[0x34];
            fStack_5b4 = -*pfVar25;
            if (fVar16 <= fStack_5b4) {
              fVar14 = pfVar28[0x2f] * fVar14;
              if (-local_af8[3] < fVar14) {
                fVar15 = *(float *)(pcVar30 + 0x30);
                fVar16 = *(float *)(pcVar30 + 0x34);
                fStack_28 = *(float *)(pcVar30 + 0x38) * fVar14;
                fVar9 = *(float *)(pcVar30 + 0x3c) * fVar14;
                fVar17 = *(float *)(pcVar29 + 0x30);
                fStack_a10 = fVar17 * fVar14;
                fVar18 = *(float *)(pcVar29 + 0x34);
                fStack_a0c = fVar18 * fVar14;
                fVar19 = *(float *)(pcVar29 + 0x38);
                fStack_a08 = fVar19 * fVar14;
                fVar10 = *(float *)(pcVar29 + 0x3c) * fVar14;
                fVar2 = pfVar28[0x29];
                fStack_43c = fVar2 * fVar9;
                fVar3 = pfVar28[0x2a];
                fStack_438 = fVar3 * fVar9;
                fVar4 = pfVar28[0x2b];
                fStack_434 = fVar4 * fVar9;
                fVar5 = pfVar28[0x28];
                fStack_710 = fVar5 * fVar10;
                fVar6 = pfVar28[0x29];
                fStack_70c = fVar6 * fVar10;
                fVar7 = pfVar28[0x2a];
                fStack_708 = fVar7 * fVar10;
                fVar8 = pfVar28[0x2b];
                fStack_704 = fVar8 * fVar10;
                *(float *)(pcVar30 + 0x10) = pfVar28[0x28] * fVar9 + *(float *)(pcVar30 + 0x10);
                *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar2 * fVar9;
                *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar3 * fVar9;
                *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar9;
                *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar10;
                *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar6 * fVar10;
                *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar7 * fVar10;
                *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar10;
                fVar2 = pfVar28[0x2d];
                fVar4 = pfVar28[0x2e] * fStack_28;
                fVar3 = pfVar28[0x2f];
                fStack_a10 = pfVar28[0x30] * fVar17 * fVar14;
                fStack_a0c = pfVar28[0x31] * fVar18 * fVar14;
                fStack_a08 = pfVar28[0x32] * fVar19 * fVar14;
                fVar17 = pfVar28[0x33];
                fStack_738 = local_af8[3];
                *(float *)(pcVar30 + 0x20) =
                     *(float *)(pcVar30 + 0x20) + pfVar28[0x2c] * fVar15 * fVar14;
                *(float *)(pcVar30 + 0x24) = fVar2 * fVar16 * fVar14 + *(float *)(pcVar30 + 0x24);
                *(float *)(pcVar30 + 0x28) = fVar4 + *(float *)(pcVar30 + 0x28);
                *(float *)(pcVar30 + 0x2c) = fVar3 * fVar9 + *(float *)(pcVar30 + 0x2c);
                *(float *)(pcVar29 + 0x20) = *(float *)(pcVar29 + 0x20) + fStack_a10;
                *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_a0c;
                *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_a08;
                *(float *)(pcVar29 + 0x2c) = fVar17 * fVar10 + *(float *)(pcVar29 + 0x2c);
                fVar14 = fVar14 + fStack_738;
                goto LAB_00d8b3f8;
              }
LAB_00d8b415:
              fStack_694 = fVar17 * pfVar28[0x23];
              fStack_ad8 = fStack_694;
              if (fStack_694 < fStack_5b4) {
                fStack_ad8 = fStack_5b4;
              }
              fVar14 = *(float *)(pcVar30 + 0x30);
              fVar15 = *(float *)(pcVar30 + 0x34);
              fVar16 = *(float *)(pcVar30 + 0x38);
              fVar10 = fStack_ad8 * *(float *)(pcVar30 + 0x3c);
              fVar17 = *(float *)(pcVar29 + 0x30);
              fStack_8c0 = fStack_ad8 * fVar17;
              fVar18 = *(float *)(pcVar29 + 0x34);
              fStack_8bc = fStack_ad8 * fVar18;
              fVar19 = *(float *)(pcVar29 + 0x38);
              fStack_8b8 = fStack_ad8 * fVar19;
              fVar9 = fStack_ad8 * *(float *)(pcVar29 + 0x3c);
              fVar2 = pfVar28[0x1d];
              fStack_3bc = fVar10 * fVar2;
              fVar3 = pfVar28[0x1e];
              fStack_3b8 = fVar10 * fVar3;
              fVar4 = pfVar28[0x1f];
              fStack_3b4 = fVar4 * fVar10;
              fVar5 = *pfVar24;
              fStack_730 = fVar5 * fVar9;
              fVar6 = pfVar28[0x1d];
              fStack_72c = fVar9 * fVar6;
              fVar7 = pfVar28[0x1e];
              fStack_728 = fVar9 * fVar7;
              fVar8 = pfVar28[0x1f];
              fStack_724 = fVar8 * fVar9;
              *(float *)(pcVar30 + 0x10) = *pfVar24 * fVar10 + *(float *)(pcVar30 + 0x10);
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar10 * fVar2;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar10 * fVar3;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar10;
              *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
              *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar9 * fVar6;
              *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar9 * fVar7;
              *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar9;
              fVar2 = pfVar28[0x21];
              fVar3 = pfVar28[0x22];
              fVar4 = pfVar28[0x23];
              fVar5 = pfVar28[0x24];
              fStack_8bc = pfVar28[0x25] * fStack_ad8 * fVar18;
              fStack_8b8 = pfVar28[0x26] * fStack_ad8 * fVar19;
              fVar18 = pfVar28[0x27];
              fVar19 = *pfVar25;
              *(float *)(pcVar30 + 0x20) =
                   fStack_ad8 * fVar14 * pfVar28[0x20] + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) = fVar2 * fStack_ad8 * fVar15 + *(float *)(pcVar30 + 0x24);
              *(float *)(pcVar30 + 0x28) = fVar3 * fStack_ad8 * fVar16 + *(float *)(pcVar30 + 0x28);
              *(float *)(pcVar30 + 0x2c) = fVar4 * fVar10 + *(float *)(pcVar30 + 0x2c);
              *(float *)(pcVar29 + 0x20) = fVar5 * fStack_ad8 * fVar17 + *(float *)(pcVar29 + 0x20);
              *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_8bc;
              *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_8b8;
              *(float *)(pcVar29 + 0x2c) = fVar18 * fVar9 + *(float *)(pcVar29 + 0x2c);
              *pfVar25 = fStack_ad8 + fVar19;
            }
            else {
              if (fVar15 <= -local_af8[3]) goto LAB_00d8b415;
              fVar14 = *(float *)(pcVar30 + 0x30);
              fVar17 = *(float *)(pcVar30 + 0x34);
              fStack_37c = fVar16 * fVar17;
              fVar18 = *(float *)(pcVar30 + 0x38);
              fStack_378 = fVar16 * fVar18;
              fVar22 = fVar16 * *(float *)(pcVar30 + 0x3c);
              fVar19 = *(float *)(pcVar29 + 0x30);
              fStack_910 = fVar16 * fVar19;
              fVar2 = *(float *)(pcVar29 + 0x34);
              fStack_90c = fVar16 * fVar2;
              fVar3 = *(float *)(pcVar29 + 0x38);
              fStack_908 = fVar16 * fVar3;
              fVar11 = fVar16 * *(float *)(pcVar29 + 0x3c);
              fVar4 = pfVar28[0x1d];
              fStack_47c = fVar22 * fVar4;
              fVar5 = pfVar28[0x1e];
              fStack_478 = fVar22 * fVar5;
              fVar6 = pfVar28[0x1f];
              fStack_474 = fVar6 * fVar22;
              fVar7 = *pfVar24;
              fStack_750 = fVar7 * fVar11;
              fVar8 = pfVar28[0x1d];
              fStack_74c = fVar11 * fVar8;
              fVar9 = pfVar28[0x1e];
              fStack_748 = fVar11 * fVar9;
              fVar10 = pfVar28[0x1f];
              fStack_744 = fVar10 * fVar11;
              *(float *)(pcVar30 + 0x10) = *pfVar24 * fVar22 + *(float *)(pcVar30 + 0x10);
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar22 * fVar4;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar22 * fVar5;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar6 * fVar22;
              *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar7 * fVar11;
              *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar11 * fVar8;
              *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar11 * fVar9;
              *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar10 * fVar11;
              fVar4 = pfVar28[0x21];
              fStack_378 = pfVar28[0x22] * fVar16 * fVar18;
              fVar18 = pfVar28[0x23];
              fStack_910 = fVar16 * fVar19 * pfVar28[0x24];
              fStack_90c = pfVar28[0x25] * fVar16 * fVar2;
              fStack_908 = pfVar28[0x26] * fVar16 * fVar3;
              fVar19 = pfVar28[0x27];
              fVar2 = *pfVar25;
              *(float *)(pcVar30 + 0x20) =
                   fVar16 * fVar14 * pfVar28[0x20] + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) = fVar4 * fVar16 * fVar17 + *(float *)(pcVar30 + 0x24);
              *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_378;
              *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar22;
              *(float *)(pcVar29 + 0x20) = fStack_910 + *(float *)(pcVar29 + 0x20);
              *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_90c;
              *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_908;
              *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar19 * fVar11;
              *pfVar25 = fVar2 + fVar16;
              fVar16 = *(float *)(pcVar30 + 0x30);
              fVar17 = *(float *)(pcVar30 + 0x34);
              fStack_128 = fVar15 * *(float *)(pcVar30 + 0x38);
              fVar10 = fVar15 * *(float *)(pcVar30 + 0x3c);
              fVar14 = *(float *)(pcVar29 + 0x30);
              fStack_940 = fVar15 * fVar14;
              fVar18 = *(float *)(pcVar29 + 0x34);
              fStack_93c = fVar15 * fVar18;
              fVar19 = *(float *)(pcVar29 + 0x38);
              fStack_938 = fVar15 * fVar19;
              fVar9 = fVar15 * *(float *)(pcVar29 + 0x3c);
              fVar2 = pfVar28[0x29];
              fStack_45c = fVar10 * fVar2;
              fVar3 = pfVar28[0x2a];
              fStack_458 = fVar10 * fVar3;
              fVar4 = pfVar28[0x2b];
              fStack_454 = fVar10 * fVar4;
              fVar5 = pfVar28[0x28];
              fStack_820 = fVar5 * fVar9;
              fVar6 = pfVar28[0x29];
              fStack_81c = fVar9 * fVar6;
              fVar7 = pfVar28[0x2a];
              fStack_818 = fVar9 * fVar7;
              fVar8 = pfVar28[0x2b];
              fStack_814 = fVar9 * fVar8;
              *(float *)(pcVar30 + 0x10) = pfVar28[0x28] * fVar10 + *(float *)(pcVar30 + 0x10);
              *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar10 * fVar2;
              *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar10 * fVar3;
              *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar10 * fVar4;
              *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar5 * fVar9;
              *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar9 * fVar6;
              *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar9 * fVar7;
              *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar9 * fVar8;
              fVar2 = pfVar28[0x2d];
              fVar4 = pfVar28[0x2e] * fStack_128;
              fVar3 = pfVar28[0x2f];
              fStack_940 = fVar15 * fVar14 * pfVar28[0x30];
              fStack_93c = pfVar28[0x31] * fVar15 * fVar18;
              fStack_938 = pfVar28[0x32] * fVar15 * fVar19;
              fVar18 = pfVar28[0x33];
              fVar14 = local_af8[3];
              *(float *)(pcVar30 + 0x20) =
                   fVar15 * fVar16 * pfVar28[0x2c] + *(float *)(pcVar30 + 0x20);
              *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar2 * fVar15 * fVar17;
              *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fVar4;
              *(float *)(pcVar30 + 0x2c) = fVar3 * fVar10 + *(float *)(pcVar30 + 0x2c);
              *(float *)(pcVar29 + 0x20) = fStack_940 + *(float *)(pcVar29 + 0x20);
              *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_93c;
              *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_938;
              *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar18 * fVar9;
              fVar14 = fVar14 + fVar15;
LAB_00d8b3f8:
              local_af8[3] = fVar14;
            }
            local_af8 = local_af8 + 4;
            pfVar28 = pfVar28 + 0x38;
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
            if (*(char *)pfVar28 == '\x1b') goto switchD_00d89f57_caseD_1b;
          }
          goto LAB_00d89f4b;
        case 0x1a:
switchD_00d89f57_caseD_1a:
          fStack_8f0 = pfVar28[4] * *(float *)(pcVar30 + 0x20);
          fStack_8ec = pfVar28[5] * *(float *)(pcVar30 + 0x24);
          fStack_8e8 = pfVar28[6] * *(float *)(pcVar30 + 0x28);
          fStack_220 = *(float *)(pcVar29 + 0x20) * pfVar28[8];
          fStack_21c = pfVar28[9] * *(float *)(pcVar29 + 0x24);
          fStack_48 = (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * pfVar28[2];
          fStack_8f0 = *(float *)(pcVar29 + 0x20) * pfVar28[8] +
                       pfVar28[4] * *(float *)(pcVar30 + 0x20);
          fStack_8e8 = pfVar28[10] * *(float *)(pcVar29 + 0x28) +
                       pfVar28[6] * *(float *)(pcVar30 + 0x28);
          fVar15 = pfVar28[3] -
                   (fStack_8f0 +
                    (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar28 +
                    (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * pfVar28[1] +
                    pfVar28[9] * *(float *)(pcVar29 + 0x24) +
                    pfVar28[5] * *(float *)(pcVar30 + 0x24) + fStack_8e8 + fStack_48);
          fStack_188 = pfVar28[0x12] * *(float *)(pcVar30 + 0x28);
          fStack_200 = pfVar28[0x14] * *(float *)(pcVar29 + 0x20);
          fStack_1fc = pfVar28[0x15] * *(float *)(pcVar29 + 0x24);
          fStack_180 = (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * pfVar28[0xc];
          fVar17 = pfVar28[0xf] -
                   (pfVar28[0x14] * *(float *)(pcVar29 + 0x20) +
                    pfVar28[0x10] * *(float *)(pcVar30 + 0x20) + fStack_180 +
                    pfVar28[0x11] * *(float *)(pcVar30 + 0x24) +
                    pfVar28[0x15] * *(float *)(pcVar29 + 0x24) +
                    pfVar28[0xd] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                   pfVar28[0x16] * *(float *)(pcVar29 + 0x28) +
                   pfVar28[0x12] * *(float *)(pcVar30 + 0x28) +
                   pfVar28[0xe] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)));
          fVar14 = pfVar28[0x19];
          fVar16 = pfVar28[0x18] * fVar17 + pfVar28[0xb] * fVar15;
          fVar15 = pfVar28[0x17] * fVar17 + pfVar28[0x18] * fVar15;
          fVar17 = fVar16 * fVar16 + fVar15 * fVar15;
          if (fVar17 <= fVar14 * fVar14) {
            fVar14 = 1.0;
          }
          else {
            fVar18 = fVar17 * 0.5;
            fStack_7b4 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f
                                );
            fVar19 = fStack_7b4 * 1.5 - fStack_7b4 * fVar18 * fStack_7b4 * fStack_7b4;
            fVar19 = fVar19 * 1.5 - fVar19 * fVar18 * fVar19 * fVar19;
            fVar14 = (fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar18) * fVar14;
            fVar16 = fVar14 * fVar16;
            fVar15 = fVar14 * fVar15;
            local_ae8 = fVar17;
          }
          local_af8[2] = fVar14;
          fVar14 = *(float *)(pcVar30 + 0x30);
          fVar17 = *(float *)(pcVar30 + 0x34);
          fStack_3ec = fVar16 * fVar17;
          fVar18 = *(float *)(pcVar30 + 0x38);
          fStack_3e8 = fVar16 * fVar18;
          fVar22 = fVar16 * *(float *)(pcVar30 + 0x3c);
          fVar19 = *(float *)(pcVar29 + 0x30);
          fStack_9b0 = fVar16 * fVar19;
          fVar2 = *(float *)(pcVar29 + 0x34);
          fStack_9ac = fVar16 * fVar2;
          fVar3 = *(float *)(pcVar29 + 0x38);
          fStack_9a8 = fVar16 * fVar3;
          fVar11 = fVar16 * *(float *)(pcVar29 + 0x3c);
          fVar4 = pfVar28[1];
          fStack_40c = fVar22 * fVar4;
          fVar5 = pfVar28[2];
          fStack_408 = fVar22 * fVar5;
          fVar6 = pfVar28[3];
          fStack_404 = fVar6 * fVar22;
          fVar7 = *pfVar28;
          fStack_650 = fVar7 * fVar11;
          fVar8 = pfVar28[1];
          fStack_64c = fVar11 * fVar8;
          fVar9 = pfVar28[2];
          fStack_648 = fVar11 * fVar9;
          fVar10 = pfVar28[3];
          fStack_644 = fVar10 * fVar11;
          *(float *)(pcVar30 + 0x10) = *pfVar28 * fVar22 + *(float *)(pcVar30 + 0x10);
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar22 * fVar4;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar22 * fVar5;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar6 * fVar22;
          *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar7 * fVar11;
          *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar11 * fVar8;
          *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar11 * fVar9;
          *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar10 * fVar11;
          fVar4 = pfVar28[5];
          fStack_3e8 = pfVar28[6] * fVar16 * fVar18;
          fVar18 = pfVar28[7];
          fStack_9b0 = fVar16 * fVar19 * pfVar28[8];
          fStack_9ac = pfVar28[9] * fVar16 * fVar2;
          fStack_9a8 = pfVar28[10] * fVar16 * fVar3;
          fVar19 = pfVar28[0xb];
          fVar2 = *local_af8;
          *(float *)(pcVar30 + 0x20) = fVar16 * fVar14 * pfVar28[4] + *(float *)(pcVar30 + 0x20);
          *(float *)(pcVar30 + 0x24) = fVar4 * fVar16 * fVar17 + *(float *)(pcVar30 + 0x24);
          *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_3e8;
          *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar22;
          *(float *)(pcVar29 + 0x20) = fStack_9b0 + *(float *)(pcVar29 + 0x20);
          *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_9ac;
          *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_9a8;
          *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar19 * fVar11;
          *local_af8 = fVar2 + fVar16;
          fVar14 = *(float *)(pcVar30 + 0x30);
          fVar16 = *(float *)(pcVar30 + 0x34);
          fStack_158 = fVar15 * *(float *)(pcVar30 + 0x38);
          fVar10 = fVar15 * *(float *)(pcVar30 + 0x3c);
          fVar17 = *(float *)(pcVar29 + 0x30);
          fStack_990 = fVar15 * fVar17;
          fVar18 = *(float *)(pcVar29 + 0x34);
          fStack_98c = fVar15 * fVar18;
          fVar19 = *(float *)(pcVar29 + 0x38);
          fStack_988 = fVar15 * fVar19;
          fVar9 = fVar15 * *(float *)(pcVar29 + 0x3c);
          fVar2 = pfVar28[0xd];
          fStack_3cc = fVar2 * fVar10;
          fVar3 = pfVar28[0xe];
          fStack_3c8 = fVar3 * fVar10;
          fVar4 = pfVar28[0xf];
          fStack_3c4 = fVar4 * fVar10;
          fVar5 = pfVar28[0xc];
          fStack_630 = fVar9 * fVar5;
          fVar6 = pfVar28[0xd];
          fStack_62c = fVar6 * fVar9;
          fVar7 = pfVar28[0xe];
          fStack_628 = fVar7 * fVar9;
          fVar8 = pfVar28[0xf];
          fStack_624 = fVar8 * fVar9;
          *(float *)(pcVar30 + 0x10) = fVar10 * pfVar28[0xc] + *(float *)(pcVar30 + 0x10);
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar2 * fVar10;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar3 * fVar10;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar4 * fVar10;
          *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar9 * fVar5;
          *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar6 * fVar9;
          *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar7 * fVar9;
          *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar8 * fVar9;
          fVar2 = pfVar28[0x11];
          fVar4 = pfVar28[0x12] * fStack_158;
          fVar3 = pfVar28[0x13];
          fStack_990 = pfVar28[0x14] * fVar15 * fVar17;
          fStack_98c = pfVar28[0x15] * fVar15 * fVar18;
          fStack_988 = pfVar28[0x16] * fVar15 * fVar19;
          fVar17 = pfVar28[0x17];
          fStack_654 = local_af8[1];
          *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + pfVar28[0x10] * fVar15 * fVar14;
          *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fVar2 * fVar15 * fVar16;
          *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fVar4;
          *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar3 * fVar10;
          *(float *)(pcVar29 + 0x20) = *(float *)(pcVar29 + 0x20) + fStack_990;
          *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_98c;
          *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_988;
          *(float *)(pcVar29 + 0x2c) = fVar17 * fVar9 + *(float *)(pcVar29 + 0x2c);
          local_af8[1] = fVar15 + fStack_654;
          cVar13 = *(char *)(pfVar28 + 0x1c);
          local_af8 = local_af8 + 3;
          pfVar28 = pfVar28 + 0x1c;
          goto joined_r0x00d8c9da;
        case 0x1b:
          goto switchD_00d89f57_caseD_1b;
        case 0x1c:
          FUN_00d75420(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          local_af8 = local_af8 + (byte)(&DAT_01ed7650)[*(byte *)pfVar28];
          pfVar27 = pfVar28 + 0x14;
          pfVar28 = pfVar28 + 0x14;
          if (*(char *)pfVar27 == '\x1b') {
switchD_00d89f57_caseD_1b:
            fStack_840 = pfVar28[4] * *(float *)(pcVar30 + 0x20);
            fStack_83c = pfVar28[5] * *(float *)(pcVar30 + 0x24);
            fStack_838 = pfVar28[6] * *(float *)(pcVar30 + 0x28);
            fStack_1d0 = *(float *)(pcVar29 + 0x20) * pfVar28[8];
            fStack_1cc = pfVar28[9] * *(float *)(pcVar29 + 0x24);
            fStack_198 = (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * pfVar28[2];
            fStack_840 = *(float *)(pcVar29 + 0x20) * pfVar28[8] +
                         pfVar28[4] * *(float *)(pcVar30 + 0x20);
            fStack_838 = pfVar28[10] * *(float *)(pcVar29 + 0x28) +
                         pfVar28[6] * *(float *)(pcVar30 + 0x28);
            fVar16 = pfVar28[3] -
                     (fStack_840 +
                      (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) * *pfVar28 +
                      (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * pfVar28[1] +
                      pfVar28[9] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[5] * *(float *)(pcVar30 + 0x24) + fStack_838 + fStack_198);
            fStack_88 = pfVar28[0x12] * *(float *)(pcVar30 + 0x28);
            fStack_490 = pfVar28[0x14] * *(float *)(pcVar29 + 0x20);
            fStack_48c = pfVar28[0x15] * *(float *)(pcVar29 + 0x24);
            fStack_488 = pfVar28[0x16] * *(float *)(pcVar29 + 0x28);
            fVar14 = pfVar28[0xf] -
                     (pfVar28[0x14] * *(float *)(pcVar29 + 0x20) +
                      pfVar28[0x10] * *(float *)(pcVar30 + 0x20) +
                      pfVar28[0xc] * (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) +
                      pfVar28[0x11] * *(float *)(pcVar30 + 0x24) +
                      pfVar28[0x15] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[0xd] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                     pfVar28[0x16] * *(float *)(pcVar29 + 0x28) +
                     pfVar28[0x12] * *(float *)(pcVar30 + 0x28) +
                     pfVar28[0xe] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)));
            fStack_ec = pfVar28[0x1d] * *(float *)(pcVar29 + 0x24);
            fVar15 = (pfVar28[0x1f] -
                     (*(float *)(pcVar29 + 0x20) * pfVar28[0x1c] +
                      pfVar28[0x18] * *(float *)(pcVar30 + 0x20) +
                      pfVar28[0x1d] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[0x19] * *(float *)(pcVar30 + 0x24) +
                     pfVar28[0x1e] * *(float *)(pcVar29 + 0x28) +
                     pfVar28[0x1a] * *(float *)(pcVar30 + 0x28))) * pfVar28[0x1b];
            fStack_7d4 = pfVar28[0x21];
            fVar17 = pfVar28[0x20] * fVar14 + pfVar28[0xb] * fVar16;
            fVar14 = pfVar28[0x17] * fVar14 + pfVar28[0x20] * fVar16;
            fVar16 = fVar15 * fVar15 + fVar17 * fVar17 + fVar14 * fVar14;
            if (fVar16 <= fStack_7d4 * fStack_7d4) {
              fVar18 = 1.0;
            }
            else {
              fVar18 = fVar16 * 0.5;
              fStack_674 = (float)(0x5f375a86U - ((int)fVar16 >> 1) &
                                  (int)fVar16 + 0x7f800000 >> 0x1f);
              fVar19 = fStack_674 * 1.5 - fStack_674 * fVar18 * fStack_674 * fStack_674;
              fVar19 = fVar19 * 1.5 - fVar19 * fVar18 * fVar19 * fVar19;
              fVar18 = (fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar18) * fStack_7d4;
              fVar17 = fVar18 * fVar17;
              fVar14 = fVar18 * fVar14;
              fVar15 = fVar18 * fVar15;
              local_ae8 = fVar16;
            }
            local_af8[3] = fVar18;
            fVar15 = fVar15 * pfVar28[0x22];
            fVar16 = *(float *)(pcVar30 + 0x30);
            fStack_8a0 = fVar16 * fVar17;
            fVar18 = *(float *)(pcVar30 + 0x34);
            fStack_89c = fVar17 * fVar18;
            fVar19 = *(float *)(pcVar30 + 0x38);
            fStack_898 = fVar17 * fVar19;
            fVar23 = fVar17 * *(float *)(pcVar30 + 0x3c);
            fVar2 = *(float *)(pcVar29 + 0x30);
            fStack_9f0 = fVar2 * fVar17;
            fVar3 = *(float *)(pcVar29 + 0x34);
            fStack_9ec = fVar3 * fVar17;
            fVar4 = *(float *)(pcVar29 + 0x38);
            fStack_9e8 = fVar4 * fVar17;
            fVar22 = *(float *)(pcVar29 + 0x3c) * fVar17;
            fVar5 = pfVar28[1];
            fStack_46c = fVar23 * fVar5;
            fVar6 = pfVar28[2];
            fStack_468 = fVar23 * fVar6;
            fVar7 = pfVar28[3];
            fStack_464 = fVar7 * fVar23;
            fVar8 = *pfVar28;
            fStack_690 = fVar8 * fVar22;
            fVar9 = pfVar28[1];
            fStack_68c = fVar22 * fVar9;
            fVar10 = pfVar28[2];
            fStack_688 = fVar22 * fVar10;
            fVar11 = pfVar28[3];
            fStack_684 = fVar11 * fVar22;
            *(float *)(pcVar30 + 0x10) = *pfVar28 * fVar23 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar23 * fVar5;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar23 * fVar6;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar7 * fVar23;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar8 * fVar22;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar22 * fVar9;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar22 * fVar10;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar11 * fVar22;
            fStack_8a0 = pfVar28[4] * fVar16 * fVar17;
            fStack_89c = pfVar28[5] * fVar17 * fVar18;
            fVar16 = pfVar28[6];
            fVar18 = pfVar28[7];
            fStack_9f0 = fVar2 * fVar17 * pfVar28[8];
            fStack_9ec = pfVar28[9] * fVar3 * fVar17;
            fStack_9e8 = pfVar28[10] * fVar4 * fVar17;
            fVar2 = pfVar28[0xb];
            fStack_568 = *local_af8;
            *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fStack_8a0;
            *(float *)(pcVar30 + 0x24) = *(float *)(pcVar30 + 0x24) + fStack_89c;
            *(float *)(pcVar30 + 0x28) = fVar16 * fVar17 * fVar19 + *(float *)(pcVar30 + 0x28);
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar23;
            *(float *)(pcVar29 + 0x20) = *(float *)(pcVar29 + 0x20) + fStack_9f0;
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_9ec;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_9e8;
            *(float *)(pcVar29 + 0x2c) = fVar2 * fVar22 + *(float *)(pcVar29 + 0x2c);
            *local_af8 = fStack_568 + fVar17;
            fVar16 = *(float *)(pcVar30 + 0x30);
            fVar17 = *(float *)(pcVar30 + 0x34);
            fStack_42c = fVar14 * fVar17;
            fVar18 = *(float *)(pcVar30 + 0x38);
            fStack_428 = fVar14 * fVar18;
            fVar22 = fVar14 * *(float *)(pcVar30 + 0x3c);
            fVar19 = *(float *)(pcVar29 + 0x30);
            fStack_9d0 = fVar19 * fVar14;
            fVar2 = *(float *)(pcVar29 + 0x34);
            fStack_9cc = fVar2 * fVar14;
            fVar3 = *(float *)(pcVar29 + 0x38);
            fStack_9c8 = fVar3 * fVar14;
            fVar11 = *(float *)(pcVar29 + 0x3c) * fVar14;
            fVar4 = pfVar28[0xd];
            fStack_44c = fVar22 * fVar4;
            fVar5 = pfVar28[0xe];
            fStack_448 = fVar22 * fVar5;
            fVar6 = pfVar28[0xf];
            fStack_444 = fVar22 * fVar6;
            fVar7 = pfVar28[0xc];
            fStack_670 = fVar7 * fVar11;
            fVar8 = pfVar28[0xd];
            fStack_66c = fVar11 * fVar8;
            fVar9 = pfVar28[0xe];
            fStack_668 = fVar11 * fVar9;
            fVar10 = pfVar28[0xf];
            fStack_664 = fVar11 * fVar10;
            *(float *)(pcVar30 + 0x10) = pfVar28[0xc] * fVar22 + *(float *)(pcVar30 + 0x10);
            *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar22 * fVar4;
            *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar22 * fVar5;
            *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar22 * fVar6;
            *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar7 * fVar11;
            *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar11 * fVar8;
            *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar11 * fVar9;
            *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar11 * fVar10;
            fVar4 = pfVar28[0x11];
            fStack_428 = pfVar28[0x12] * fVar14 * fVar18;
            fVar18 = pfVar28[0x13];
            fStack_9d0 = fVar19 * fVar14 * pfVar28[0x14];
            fStack_9cc = pfVar28[0x15] * fVar2 * fVar14;
            fStack_9c8 = pfVar28[0x16] * fVar3 * fVar14;
            fVar19 = pfVar28[0x17];
            fVar2 = local_af8[1];
            *(float *)(pcVar30 + 0x20) =
                 fVar16 * fVar14 * pfVar28[0x10] + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) = fVar4 * fVar14 * fVar17 + *(float *)(pcVar30 + 0x24);
            *(float *)(pcVar30 + 0x28) = *(float *)(pcVar30 + 0x28) + fStack_428;
            *(float *)(pcVar30 + 0x2c) = *(float *)(pcVar30 + 0x2c) + fVar18 * fVar22;
            *(float *)(pcVar29 + 0x20) = fStack_9d0 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_9cc;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_9c8;
            *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar19 * fVar11;
            local_af8[1] = fVar2 + fVar14;
            fVar14 = *(float *)(pcVar29 + 0x30);
            fStack_85c = *(float *)(pcVar29 + 0x34) * fVar15;
            fStack_858 = *(float *)(pcVar29 + 0x38) * fVar15;
            fVar16 = *(float *)(pcVar29 + 0x3c);
            fStack_854 = fVar16 * fVar15;
            fVar17 = local_af8[2];
            fVar18 = pfVar28[0x19];
            fVar19 = pfVar28[0x1a];
            fVar2 = pfVar28[0x1b];
            fVar3 = pfVar28[0x1c];
            fStack_85c = pfVar28[0x1d] * *(float *)(pcVar29 + 0x34) * fVar15;
            fStack_858 = pfVar28[0x1e] * *(float *)(pcVar29 + 0x38) * fVar15;
            fVar4 = pfVar28[0x1f];
            *(float *)(pcVar30 + 0x20) =
                 *(float *)(pcVar30 + 0x30) * fVar15 * pfVar28[0x18] + *(float *)(pcVar30 + 0x20);
            *(float *)(pcVar30 + 0x24) =
                 *(float *)(pcVar30 + 0x24) + fVar18 * fVar15 * *(float *)(pcVar30 + 0x34);
            *(float *)(pcVar30 + 0x28) =
                 *(float *)(pcVar30 + 0x28) + fVar19 * fVar15 * *(float *)(pcVar30 + 0x38);
            *(float *)(pcVar30 + 0x2c) =
                 fVar2 * fVar15 * *(float *)(pcVar30 + 0x3c) + *(float *)(pcVar30 + 0x2c);
            *(float *)(pcVar29 + 0x20) = fVar14 * fVar15 * fVar3 + *(float *)(pcVar29 + 0x20);
            *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + fStack_85c;
            *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + fStack_858;
            *(float *)(pcVar29 + 0x2c) = fVar4 * fVar16 * fVar15 + *(float *)(pcVar29 + 0x2c);
            local_af8[2] = fVar17 + fVar15;
            cVar13 = *(char *)(pfVar28 + 0x24);
            local_af8 = local_af8 + 4;
            pfVar28 = pfVar28 + 0x24;
joined_r0x00d8c9da:
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
            if (cVar13 == '\x01') {
switchD_00d89f57_caseD_1:
              pcVar30 = param_3 + (uint)*(ushort *)(pfVar28 + 1) * 0x80;
              pcVar29 = param_3 + (uint)*(ushort *)((int)pfVar28 + 6) * 0x80;
switchD_00d89f57_caseD_3:
              pfVar24 = pfVar28 + 4;
              pfVar25 = local_af8;
            }
          }
          else {
            pfVar24 = pfVar28;
            pfVar25 = local_af8;
            if (*(char *)pfVar27 == '\x1a') goto switchD_00d89f57_caseD_1a;
          }
          goto LAB_00d89f4b;
        case 0x1d:
          *(float *)(pcVar30 + 0x30) = *pfVar28;
          *(float *)(pcVar30 + 0x34) = pfVar28[1];
          *(float *)(pcVar30 + 0x38) = pfVar28[2];
          *(float *)(pcVar30 + 0x3c) = pfVar28[3];
          *(float *)(pcVar29 + 0x30) = pfVar28[4];
          *(float *)(pcVar29 + 0x34) = pfVar28[5];
          *(float *)(pcVar29 + 0x38) = pfVar28[6];
          *(float *)(pcVar29 + 0x3c) = pfVar28[7];
          pcVar30[0x30] = '\0';
          pfVar24 = pfVar28 + 8;
          goto LAB_00d89f4b;
        case 0x1e:
          fVar18 = (float)local_af0 * *(float *)(param_1 + 0x30);
          uVar26 = -(int)pfVar28[4] & ((uint)pcVar29 ^ (uint)pcVar30) ^ (uint)pcVar30;
          fVar14 = *pfVar28;
          fVar15 = pfVar28[1];
          fVar16 = pfVar28[2];
          fVar17 = pfVar28[3];
          *(float *)(uVar26 + 0x10) = *(float *)(uVar26 + 0x10) + *pfVar28;
          *(float *)(uVar26 + 0x14) = *(float *)(uVar26 + 0x14) + pfVar28[1];
          *(float *)(uVar26 + 0x18) = *(float *)(uVar26 + 0x18) + pfVar28[2];
          *(float *)(uVar26 + 0x1c) = *(float *)(uVar26 + 0x1c) + pfVar28[3];
          *(float *)(uVar26 + 0x10) = fVar18 * fVar14 + *(float *)(uVar26 + 0x10);
          *(float *)(uVar26 + 0x14) = *(float *)(uVar26 + 0x14) + fVar18 * fVar15;
          *(float *)(uVar26 + 0x18) = *(float *)(uVar26 + 0x18) + fVar18 * fVar16;
          *(float *)(uVar26 + 0x1c) = *(float *)(uVar26 + 0x1c) + fVar18 * fVar17;
          *(float *)(uVar26 + 0x40) = fVar18 * fVar14 + *(float *)(uVar26 + 0x40);
          *(float *)(uVar26 + 0x44) = fVar18 * fVar15 + *(float *)(uVar26 + 0x44);
          *(float *)(uVar26 + 0x48) = fVar18 * fVar16 + *(float *)(uVar26 + 0x48);
          *(float *)(uVar26 + 0x4c) = fVar18 * fVar17 + *(float *)(uVar26 + 0x4c);
          pfVar24 = pfVar28 + 8;
          goto LAB_00d89f4b;
        case 0x1f:
          fVar14 = *(float *)(pcVar30 + 0x20);
          fVar15 = pfVar28[1];
          fVar16 = pfVar28[2];
          fVar17 = pfVar28[3];
          fVar18 = *(float *)(pcVar30 + 0x24);
          fVar19 = pfVar28[5];
          fVar2 = pfVar28[6];
          fVar3 = pfVar28[7];
          fVar4 = *(float *)(pcVar30 + 0x28);
          fVar5 = pfVar28[9];
          fVar6 = pfVar28[10];
          fVar7 = pfVar28[0xb];
          fVar8 = *(float *)(pcVar29 + 0x20);
          local_ad0[1] = pfVar28[0xd] * fVar8;
          local_ad0[2] = pfVar28[0xe] * fVar8;
          local_ad0[3] = pfVar28[0xf] * fVar8;
          fVar9 = *(float *)(pcVar29 + 0x24);
          local_ad0[0] = fVar9 * pfVar28[0x10] + fVar8 * pfVar28[0xc];
          local_ad0[1] = pfVar28[0x11] * fVar9 + pfVar28[0xd] * fVar8;
          local_ad0[2] = pfVar28[0x12] * fVar9 + pfVar28[0xe] * fVar8;
          local_ad0[3] = fVar9 * pfVar28[0x13] + pfVar28[0xf] * fVar8;
          fVar8 = *(float *)(pcVar29 + 0x28);
          local_ad0[0] = fVar8 * pfVar28[0x14] + local_ad0[0];
          local_ad0[1] = pfVar28[0x15] * fVar8 + local_ad0[1];
          local_ad0[2] = pfVar28[0x16] * fVar8 + local_ad0[2];
          local_ad0[3] = fVar8 * pfVar28[0x17] + local_ad0[3];
          fVar8 = *(float *)(pcVar30 + 0x50);
          local_ac0[1] = fVar8 * pfVar28[1];
          local_ac0[2] = fVar8 * pfVar28[2];
          local_ac0[3] = fVar8 * pfVar28[3];
          fVar9 = *(float *)(pcVar30 + 0x54);
          local_ac0[0] = fVar9 * pfVar28[4] + fVar8 * *pfVar28;
          local_ac0[1] = pfVar28[5] * fVar9 + fVar8 * pfVar28[1];
          local_ac0[2] = pfVar28[6] * fVar9 + fVar8 * pfVar28[2];
          local_ac0[3] = fVar9 * pfVar28[7] + fVar8 * pfVar28[3];
          fVar8 = *(float *)(pcVar30 + 0x58);
          local_ac0[0] = fVar8 * pfVar28[8] + local_ac0[0];
          local_ac0[1] = pfVar28[9] * fVar8 + local_ac0[1];
          local_ac0[2] = pfVar28[10] * fVar8 + local_ac0[2];
          local_ac0[3] = fVar8 * pfVar28[0xb] + local_ac0[3];
          fVar8 = *(float *)(pcVar29 + 0x50);
          fStack_a5c = pfVar28[0xd] * fVar8;
          fStack_a58 = pfVar28[0xe] * fVar8;
          fStack_a54 = pfVar28[0xf] * fVar8;
          fVar9 = *(float *)(pcVar29 + 0x54);
          fStack_a60 = fVar9 * pfVar28[0x10] + fVar8 * pfVar28[0xc];
          fStack_a5c = pfVar28[0x11] * fVar9 + pfVar28[0xd] * fVar8;
          fStack_a58 = pfVar28[0x12] * fVar9 + pfVar28[0xe] * fVar8;
          fStack_a54 = fVar9 * pfVar28[0x13] + pfVar28[0xf] * fVar8;
          fVar8 = *(float *)(pcVar29 + 0x58);
          fStack_a60 = pfVar28[0x14] * fVar8 + fStack_a60;
          fStack_a5c = pfVar28[0x15] * fVar8 + fStack_a5c;
          fVar9 = pfVar28[0x16];
          fVar10 = pfVar28[0x17];
          *(float *)(pcVar30 + 0x10) =
               fVar4 * pfVar28[8] + fVar18 * pfVar28[4] + fVar14 * *pfVar28 +
               *(float *)(pcVar30 + 0x10);
          *(float *)(pcVar30 + 0x14) =
               *(float *)(pcVar30 + 0x14) + fVar5 * fVar4 + fVar19 * fVar18 + fVar14 * fVar15;
          *(float *)(pcVar30 + 0x18) =
               *(float *)(pcVar30 + 0x18) + fVar6 * fVar4 + fVar2 * fVar18 + fVar14 * fVar16;
          *(float *)(pcVar30 + 0x1c) =
               fVar4 * fVar7 + fVar18 * fVar3 + fVar14 * fVar17 + *(float *)(pcVar30 + 0x1c);
          *(float *)(pcVar30 + 0x40) = local_ac0[0] + *(float *)(pcVar30 + 0x40);
          *(float *)(pcVar30 + 0x44) = local_ac0[1] + *(float *)(pcVar30 + 0x44);
          *(float *)(pcVar30 + 0x48) = local_ac0[2] + *(float *)(pcVar30 + 0x48);
          *(float *)(pcVar30 + 0x4c) = local_ac0[3] + *(float *)(pcVar30 + 0x4c);
          *(float *)(pcVar29 + 0x10) = local_ad0[0] + *(float *)(pcVar29 + 0x10);
          *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) + local_ad0[1];
          *(float *)(pcVar29 + 0x18) = local_ad0[2] + *(float *)(pcVar29 + 0x18);
          *(float *)(pcVar29 + 0x1c) = local_ad0[3] + *(float *)(pcVar29 + 0x1c);
          *(float *)(pcVar29 + 0x40) = *(float *)(pcVar29 + 0x40) + fStack_a60;
          *(float *)(pcVar29 + 0x44) = *(float *)(pcVar29 + 0x44) + fStack_a5c;
          *(float *)(pcVar29 + 0x48) = *(float *)(pcVar29 + 0x48) + fVar9 * fVar8 + fStack_a58;
          *(float *)(pcVar29 + 0x4c) = fVar10 * fVar8 + fStack_a54 + *(float *)(pcVar29 + 0x4c);
          pfVar24 = pfVar28 + 0x18;
          goto LAB_00d89f4b;
        case 0x20:
          FUN_00d80680(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          pfVar24 = pfVar28 + 0xc;
          pfVar25 = local_af8 + 3;
          goto LAB_00d89f4b;
        case 0x22:
          FUN_00d854b0(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          pfVar24 = pfVar28 + 0x20;
          pfVar25 = local_af8 + 3;
          goto LAB_00d89f4b;
        case 0x23:
          FUN_00d85510(param_1,&local_af0,pfVar28,pcVar30,pcVar29,local_af8);
          pfVar24 = pfVar28 + 0x20;
          pfVar25 = local_af8 + 3;
          goto LAB_00d89f4b;
        case 0x28:
          FUN_00d58550(param_1,&local_af0,param_3,pfVar28,local_af8);
          pfVar24 = (float *)((int)pfVar28 + (int)pfVar28[2]);
          pfVar25 = local_af8 + *(ushort *)(pfVar28 + 1);
          goto LAB_00d89f4b;
        case 0x29:
          FUN_00d58a60(param_1,&local_af0,param_3,pfVar28,local_af8);
          pfVar24 = (float *)((int)pfVar28 + (int)pfVar28[2]);
          pfVar25 = local_af8 + (uint)*(ushort *)(pfVar28 + 1) * 3;
          goto LAB_00d89f4b;
        case 0x2a:
          FUN_00d5e0b0(param_1,&local_af0,param_3,pfVar28,local_af8);
          pfVar24 = pfVar28 + 1;
          pfVar28 = (float *)((int)pfVar28 + (int)pfVar28[2]);
          local_af8 = local_af8 + (uint)*(ushort *)pfVar24 * 3;
          break;
        case 0x2b:
          goto switchD_00d89f57_caseD_2b;
        case 0x2c:
          fVar14 = pfVar28[0x1a];
          pfVar24 = *(float **)((int)fVar14 + 0xc);
          if (*(char *)(pfVar24 + 9) == '\0') {
            local_af4 = (float *)pfVar24[5];
            fVar15 = *(float *)((int)fVar14 + 0x14) * pfVar24[5] * *(float *)(param_1 + 0x124) *
                     *(float *)(param_1 + 0x134) + *pfVar24;
          }
          else {
            fVar15 = 0.0;
            local_af4 = (float *)0x0;
          }
          *pfVar24 = fVar15;
          local_960 = pfVar28[4] * *(float *)(pcVar30 + 0x20);
          local_95c = pfVar28[5] * *(float *)(pcVar30 + 0x24);
          local_958 = pfVar28[6] * *(float *)(pcVar30 + 0x28);
          local_340 = *(float *)(pcVar29 + 0x20) * pfVar28[8];
          local_33c = pfVar28[9] * *(float *)(pcVar29 + 0x24);
          local_338 = pfVar28[10] * *(float *)(pcVar29 + 0x28);
          local_960 = *(float *)(pcVar29 + 0x20) * pfVar28[8] +
                      pfVar28[4] * *(float *)(pcVar30 + 0x20);
          local_95c = pfVar28[9] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[5] * *(float *)(pcVar30 + 0x24);
          local_958 = pfVar28[10] * *(float *)(pcVar29 + 0x28) +
                      pfVar28[6] * *(float *)(pcVar30 + 0x28);
          local_9a0 = pfVar28[0x10] * *(float *)(pcVar30 + 0x20);
          local_99c = pfVar28[0x11] * *(float *)(pcVar30 + 0x24);
          local_998 = pfVar28[0x12] * *(float *)(pcVar30 + 0x28);
          local_420 = pfVar28[0x14] * *(float *)(pcVar29 + 0x20);
          local_41c = pfVar28[0x15] * *(float *)(pcVar29 + 0x24);
          local_418 = pfVar28[0x16] * *(float *)(pcVar29 + 0x28);
          local_9a0 = pfVar28[0x14] * *(float *)(pcVar29 + 0x20) +
                      pfVar28[0x10] * *(float *)(pcVar30 + 0x20);
          local_99c = pfVar28[0x15] * *(float *)(pcVar29 + 0x24) +
                      pfVar28[0x11] * *(float *)(pcVar30 + 0x24);
          local_998 = pfVar28[0x16] * *(float *)(pcVar29 + 0x28) +
                      pfVar28[0x12] * *(float *)(pcVar30 + 0x28);
          fVar18 = -(pfVar28[3] -
                    (local_960 +
                     *pfVar28 * (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) +
                     local_95c +
                     (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) * pfVar28[1] +
                    (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18)) * pfVar28[2] +
                    local_958));
          fVar16 = -(pfVar28[0xf] -
                    (local_9a0 +
                     pfVar28[0xc] * (*(float *)(pcVar30 + 0x10) - *(float *)(pcVar29 + 0x10)) +
                     local_99c +
                     pfVar28[0xd] * (*(float *)(pcVar30 + 0x14) - *(float *)(pcVar29 + 0x14)) +
                    local_998 +
                    pfVar28[0xe] * (*(float *)(pcVar30 + 0x18) - *(float *)(pcVar29 + 0x18))));
          fVar15 = pfVar28[0xb];
          fVar17 = fVar16 * pfVar28[0x18];
          if ((float)local_af4 == 0.0) {
            fVar18 = (*(float *)((int)fVar14 + 8) * *pfVar24 - fVar18) * fVar15 - fVar17;
          }
          else {
            fVar18 = (((*pfVar24 * *(float *)((int)fVar14 + 8) - fVar18) - fVar17 / fVar15) *
                      pfVar24[6] * fVar15) / (fVar15 * *(float *)((int)fVar14 + 8) + pfVar24[6]);
          }
          fVar15 = -(pfVar28[0x17] * fVar16) - ((fVar17 + fVar18) / fVar15) * pfVar28[0x18];
          fVar16 = SQRT(fVar15 * fVar15 + fVar18 * fVar18);
          if (fVar16 <= pfVar28[0x19]) {
            *(float *)((int)fVar14 + 0x18) = fVar18 + *(float *)((int)fVar14 + 0x18);
            *(float *)((int)fVar14 + 0x1c) = *(float *)((int)fVar14 + 0x1c) + fVar15;
          }
          else {
            fVar17 = pfVar28[0x19];
            fVar19 = (fVar17 / fVar16) * fVar18;
            *(float *)((int)fVar14 + 0x18) = fVar19 + *(float *)((int)fVar14 + 0x18);
            *(float *)((int)fVar14 + 0x20) = (fVar18 - fVar19) + *(float *)((int)fVar14 + 0x20);
            fVar17 = (fVar17 / fVar16) * fVar15;
            *(float *)((int)fVar14 + 0x1c) = *(float *)((int)fVar14 + 0x1c) + fVar17;
            *(float *)((int)fVar14 + 0x24) = (fVar15 - fVar17) + *(float *)((int)fVar14 + 0x24);
            fVar15 = fVar17;
            fVar18 = fVar19;
          }
          local_6b0 = *(undefined4 *)(pcVar29 + 0x30);
          local_6ac = *(undefined4 *)(pcVar29 + 0x34);
          local_6a8 = *(undefined4 *)(pcVar29 + 0x38);
          local_6a4 = *(undefined4 *)(pcVar29 + 0x3c);
          if (fVar16 != 0.0) {
            fVar17 = pfVar24[7] * fVar16;
            if (pfVar24[8] < fVar17) {
              fVar17 = pfVar24[8];
            }
            fVar17 = fVar17 / fVar16;
            *(float *)(pcVar29 + 0x30) = *(float *)(pcVar29 + 0x30) * fVar17;
            *(float *)(pcVar29 + 0x34) = *(float *)(pcVar29 + 0x34) * fVar17;
            *(float *)(pcVar29 + 0x38) = *(float *)(pcVar29 + 0x38) * fVar17;
            *(float *)(pcVar29 + 0x3c) = fVar17 * *(float *)(pcVar29 + 0x3c);
          }
          fVar16 = *(float *)(pcVar30 + 0x30);
          fVar17 = *(float *)(pcVar30 + 0x34);
          local_50c = fVar17 * fVar18;
          fVar19 = *(float *)(pcVar30 + 0x38);
          local_508 = fVar19 * fVar18;
          fVar22 = *(float *)(pcVar30 + 0x3c) * fVar18;
          fVar2 = *(float *)(pcVar29 + 0x30);
          local_920 = fVar2 * fVar18;
          fVar3 = *(float *)(pcVar29 + 0x34);
          local_91c = fVar3 * fVar18;
          fVar4 = *(float *)(pcVar29 + 0x38);
          local_918 = fVar4 * fVar18;
          fVar23 = *(float *)(pcVar29 + 0x3c) * fVar18;
          fVar5 = pfVar28[1];
          local_4fc = fVar22 * fVar5;
          fVar6 = pfVar28[2];
          local_4f8 = fVar22 * fVar6;
          fVar7 = pfVar28[3];
          local_4f4 = fVar7 * fVar22;
          fVar8 = *pfVar28;
          local_6f0 = fVar8 * fVar23;
          fVar9 = pfVar28[1];
          local_6ec = fVar23 * fVar9;
          fVar10 = pfVar28[2];
          local_6e8 = fVar23 * fVar10;
          fVar11 = pfVar28[3];
          local_6e4 = fVar11 * fVar23;
          *(float *)(pcVar30 + 0x10) = *pfVar28 * fVar22 + *(float *)(pcVar30 + 0x10);
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar22 * fVar5;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar22 * fVar6;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar7 * fVar22;
          *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar8 * fVar23;
          *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar23 * fVar9;
          *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar23 * fVar10;
          *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar11 * fVar23;
          fVar5 = pfVar28[5];
          local_508 = pfVar28[6] * fVar19 * fVar18;
          fVar19 = pfVar28[7];
          local_920 = fVar2 * fVar18 * pfVar28[8];
          local_91c = pfVar28[9] * fVar3 * fVar18;
          local_918 = pfVar28[10] * fVar4 * fVar18;
          fVar2 = pfVar28[0xb];
          local_7f4 = *local_af8;
          *(float *)(pcVar30 + 0x20) = *(float *)(pcVar30 + 0x20) + fVar16 * fVar18 * pfVar28[4];
          *(float *)(pcVar30 + 0x24) = fVar5 * fVar17 * fVar18 + *(float *)(pcVar30 + 0x24);
          *(float *)(pcVar30 + 0x28) = local_508 + *(float *)(pcVar30 + 0x28);
          *(float *)(pcVar30 + 0x2c) = fVar19 * fVar22 + *(float *)(pcVar30 + 0x2c);
          *(float *)(pcVar29 + 0x20) = local_920 + *(float *)(pcVar29 + 0x20);
          *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + local_91c;
          *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + local_918;
          *(float *)(pcVar29 + 0x2c) = fVar2 * fVar23 + *(float *)(pcVar29 + 0x2c);
          *local_af8 = local_7f4 + fVar18;
          fVar16 = *(float *)(pcVar30 + 0x30);
          fVar17 = *(float *)(pcVar30 + 0x34);
          local_4ac = fVar17 * fVar15;
          fVar19 = *(float *)(pcVar30 + 0x38);
          local_4a8 = fVar19 * fVar15;
          fVar22 = *(float *)(pcVar30 + 0x3c) * fVar15;
          fVar2 = *(float *)(pcVar29 + 0x30);
          local_980 = fVar2 * fVar15;
          fVar3 = *(float *)(pcVar29 + 0x34);
          local_97c = fVar3 * fVar15;
          fVar4 = *(float *)(pcVar29 + 0x38);
          local_978 = fVar4 * fVar15;
          fVar23 = *(float *)(pcVar29 + 0x3c) * fVar15;
          fVar5 = pfVar28[0xd];
          local_4cc = fVar5 * fVar22;
          fVar6 = pfVar28[0xe];
          local_4c8 = fVar6 * fVar22;
          fVar7 = pfVar28[0xf];
          local_4c4 = fVar7 * fVar22;
          fVar8 = pfVar28[0xc];
          local_6d0 = fVar23 * fVar8;
          fVar9 = pfVar28[0xd];
          local_6cc = fVar9 * fVar23;
          fVar10 = pfVar28[0xe];
          local_6c8 = fVar10 * fVar23;
          fVar11 = pfVar28[0xf];
          local_6c4 = fVar11 * fVar23;
          *(float *)(pcVar30 + 0x10) = fVar22 * pfVar28[0xc] + *(float *)(pcVar30 + 0x10);
          *(float *)(pcVar30 + 0x14) = *(float *)(pcVar30 + 0x14) + fVar5 * fVar22;
          *(float *)(pcVar30 + 0x18) = *(float *)(pcVar30 + 0x18) + fVar6 * fVar22;
          *(float *)(pcVar30 + 0x1c) = *(float *)(pcVar30 + 0x1c) + fVar7 * fVar22;
          *(float *)(pcVar29 + 0x10) = *(float *)(pcVar29 + 0x10) - fVar23 * fVar8;
          *(float *)(pcVar29 + 0x14) = *(float *)(pcVar29 + 0x14) - fVar9 * fVar23;
          *(float *)(pcVar29 + 0x18) = *(float *)(pcVar29 + 0x18) - fVar10 * fVar23;
          *(float *)(pcVar29 + 0x1c) = *(float *)(pcVar29 + 0x1c) - fVar11 * fVar23;
          fVar5 = pfVar28[0x11];
          local_4a8 = pfVar28[0x12] * fVar19 * fVar15;
          fVar19 = pfVar28[0x13];
          local_980 = pfVar28[0x14] * fVar2 * fVar15;
          local_97c = pfVar28[0x15] * fVar3 * fVar15;
          local_978 = pfVar28[0x16] * fVar4 * fVar15;
          fVar2 = pfVar28[0x17];
          fVar3 = local_af8[1];
          *(float *)(pcVar30 + 0x20) = fVar16 * fVar15 * pfVar28[0x10] + *(float *)(pcVar30 + 0x20);
          *(float *)(pcVar30 + 0x24) = fVar5 * fVar17 * fVar15 + *(float *)(pcVar30 + 0x24);
          *(float *)(pcVar30 + 0x28) = local_4a8 + *(float *)(pcVar30 + 0x28);
          *(float *)(pcVar30 + 0x2c) = fVar19 * fVar22 + *(float *)(pcVar30 + 0x2c);
          *(float *)(pcVar29 + 0x20) = local_980 + *(float *)(pcVar29 + 0x20);
          *(float *)(pcVar29 + 0x24) = *(float *)(pcVar29 + 0x24) + local_97c;
          *(float *)(pcVar29 + 0x28) = *(float *)(pcVar29 + 0x28) + local_978;
          *(float *)(pcVar29 + 0x2c) = *(float *)(pcVar29 + 0x2c) + fVar2 * fVar23;
          local_af8[1] = fVar3 + fVar15;
          *pfVar24 = *pfVar24 - fVar18 * (float)local_af4;
          *(undefined4 *)(pcVar29 + 0x30) = local_6b0;
          *(undefined4 *)(pcVar29 + 0x34) = local_6ac;
          *(undefined4 *)(pcVar29 + 0x38) = local_6a8;
          *(undefined4 *)(pcVar29 + 0x3c) = local_6a4;
          iVar20 = *(int *)((int)fVar14 + 0xc);
          piVar1 = (int *)(iVar20 + 0xc);
          *piVar1 = *piVar1 + 1;
          local_ae8 = *(float *)((int)fVar14 + 0xc);
          if (*(int *)(iVar20 + 0xc) == *(int *)((int)local_ae8 + 0x28) * *(int *)(param_1 + 0x130))
          {
            fVar14 = *pfVar24 - pfVar24[1];
            *(int *)((int)local_ae8 + 0x10) = *(int *)((int)local_ae8 + 0x10) + 1;
            if (*(int *)((int)local_ae8 + 0x10) == *(int *)(param_1 + 300)) {
              *pfVar24 = fVar14;
              pfVar24[1] = 0.0;
              pfVar24[4] = 0.0;
            }
            else {
              fVar15 = *(float *)(param_1 + 0x30) * fVar14 + pfVar24[1];
              pfVar24[1] = fVar15;
              *pfVar24 = fVar15 + fVar14;
            }
            pfVar24[3] = 0.0;
          }
          cVar13 = *(char *)(pfVar28 + 0x1c);
          local_af8 = local_af8 + 2;
          pfVar28 = pfVar28 + 0x1c;
          goto joined_r0x00d8c9da;
        }
        pfVar24 = pfVar28;
        pfVar25 = local_af8;
        goto LAB_00d89f4b;
      }
switchD_00d89f57_caseD_0:
      local_a88 = local_a88 + -1;
    } while (0 < local_a88);
    if (local_a84 == *(int *)(param_1 + 300) + -1) {
      FUN_00d76cb0(param_1,&local_850,&local_9b4,param_3);
      local_a84 = local_a84 + 1;
    }
    else {
      FUN_00d77760(param_1,&local_850,&local_9b4,param_3,0);
      local_a84 = local_a84 + 1;
    }
  } while( true );
switchD_00d89f57_caseD_2b:
  FUN_00d59db0(param_1,&local_af0,param_3,pfVar28,local_af8);
  pfVar24 = (float *)((int)pfVar28 + (int)pfVar28[4]);
  pfVar25 = local_af8 + (uint)*(ushort *)(pfVar28 + 1) * 6;
  goto LAB_00d89f4b;
}

