// rea decompile_all
// name: FUN_00b7abb0
// address: 0xb7abb0
// body: available
// range: 0xb7abb0-0xb7f874 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b7abb0(undefined4 param_1,int *param_2,int *param_3,float *param_4,int param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  float *in_ECX;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  undefined4 uStack_c44;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c34;
  uint uStack_c2c;
  uint uStack_c28;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c14;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c04;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf4;
  float fStack_be4;
  float fStack_be0;
  float fStack_bdc;
  float fStack_bd8;
  float fStack_bd4;
  LPVOID pvStack_bd0;
  float fStack_bcc;
  float fStack_bc8;
  float fStack_bc4;
  float fStack_bc0;
  float fStack_bbc;
  float fStack_bb8;
  float fStack_bb4;
  float fStack_ba8;
  undefined4 uStack_ba4;
  float fStack_ba0;
  float fStack_b9c;
  float fStack_b98;
  float fStack_b94;
  float fStack_b84;
  float fStack_b80;
  uint uStack_b7c;
  float fStack_b78;
  float fStack_b74;
  float fStack_b70;
  float fStack_b6c;
  float fStack_b68;
  float fStack_b64;
  float fStack_b60;
  float fStack_b5c;
  float fStack_b58;
  float fStack_b54;
  float fStack_b44;
  float afStack_b40 [7];
  float fStack_b24;
  float fStack_b20;
  float fStack_b1c;
  float fStack_b18;
  float fStack_b14;
  float fStack_b10;
  float fStack_b0c;
  float fStack_b08;
  undefined4 uStack_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
  undefined4 uStack_af4;
  float fStack_af0;
  float fStack_aec;
  float fStack_ae8;
  float fStack_ae4;
  float fStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  undefined4 uStack_ac4;
  float fStack_ac0;
  float fStack_abc;
  float fStack_ab8;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  float fStack_aa0;
  float fStack_a9c;
  float fStack_a98;
  float fStack_a94;
  float fStack_a84;
  float fStack_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  undefined4 uStack_a14;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  undefined4 uStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  float afStack_9e8 [2];
  float local_9e0;
  float local_9dc;
  float local_9d8;
  undefined4 local_9d4;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b4;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_964;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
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
  float fStack_908;
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float fStack_8f0;
  float fStack_8ec;
  float fStack_8e8;
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  int iStack_8d4;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  float fStack_860;
  float fStack_85c;
  float fStack_858;
  float fStack_850;
  float fStack_84c;
  float fStack_848;
  float fStack_840;
  float fStack_83c;
  float afStack_838 [3];
  float fStack_82c;
  float fStack_828;
  float fStack_824;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_814;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c0;
  float fStack_7bc;
  float fStack_7b8;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a8;
  float fStack_7a0;
  float fStack_79c;
  float fStack_798;
  float fStack_790;
  float fStack_78c;
  float fStack_788;
  float fStack_780;
  float fStack_77c;
  float fStack_778;
  float fStack_76c;
  float fStack_768;
  float fStack_764;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6d4;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  undefined4 uStack_654;
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  float fStack_634;
  float fStack_630;
  float fStack_62c;
  float fStack_628;
  float fStack_624;
  float fStack_614;
  float fStack_610;
  float fStack_60c;
  float fStack_608;
  float fStack_604;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c4;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_574;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_554;
  float fStack_54c;
  float fStack_548;
  float fStack_534;
  float fStack_52c;
  float fStack_528;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_210;
  float fStack_20c;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1dc;
  float fStack_1d8;
  float afStack_1d0 [4];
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
  float fStack_18c;
  float fStack_188;
  float fStack_178;
  float fStack_174;
  float fStack_16c;
  float fStack_168;
  float fStack_158;
  float fStack_154;
  float fStack_14c;
  float fStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_130;
  float fStack_12c;
  float fStack_11c;
  float fStack_118;
  float fStack_110;
  float fStack_10c;
  float fStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_e8;
  float fStack_e0;
  float fStack_d8;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_b8;
  float fStack_a8;
  float fStack_98;
  float fStack_88;
  float fStack_7c;
  float fStack_70;
  float fStack_58;
  float fStack_4c;
  float fStack_40;
  float fStack_30;
  
  local_9e0 = DAT_01b05790;
  local_9d4 = DAT_01b0579c;
  local_9dc = DAT_01b05794;
  local_9d8 = DAT_01b05798;
  (**(code **)(*param_2 + 8))(&local_9e0,in_ECX + 8);
  (**(code **)(*param_3 + 8))(afStack_9e8,&fStack_a98);
  fStack_c40 = 0.0;
  pfVar15 = param_4;
  pfVar17 = afStack_1d0;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar17 = *pfVar15;
    pfVar15 = pfVar15 + 1;
    pfVar17 = pfVar17 + 1;
  }
  iVar13 = 1;
  fVar24 = 1.4013e-45;
  fStack_b58 = fStack_1b8 * fStack_a9c + afStack_1d0[2] * fStack_aa0;
  fStack_b54 = fStack_a9c * fStack_1b4 + afStack_1d0[3] * fStack_aa0;
  uStack_ba4 = 0;
  in_ECX[0x18] = fStack_1b0 * fStack_a98 + fStack_1c0 * fStack_a9c + afStack_1d0[0] * fStack_aa0 +
                 fStack_1a0;
  in_ECX[0x19] = fStack_1ac * fStack_a98 + fStack_1bc * fStack_a9c + afStack_1d0[1] * fStack_aa0 +
                 fStack_19c;
  in_ECX[0x1a] = fStack_1a8 * fStack_a98 + fStack_b58 + fStack_198;
  in_ECX[0x1b] = fStack_a98 * fStack_1a4 + fStack_b54 + fStack_194;
  in_ECX[0x1b] = fStack_a94;
  in_ECX[0x1f] = fStack_a84;
  in_ECX[0x23] = fStack_a74;
  fStack_bd4 = 1e-05;
  fStack_c3c = fStack_c40;
  fStack_c38 = fStack_c40;
  fStack_c34 = fStack_c40;
LAB_00b7ad7c:
  do {
    fStack_bd4 = param_4[0x12] * fStack_bd4;
    uVar11 = (iVar13 * 8 | (uint)fVar24) - 9;
    if (uVar11 < 0x19) {
LAB_00b7adba:
      pfVar15 = in_ECX + 0x18;
      switch(uVar11) {
      case 9:
        goto LAB_00b7ec22;
      case 10:
        goto LAB_00b7ec7e;
      case 0xb:
        goto LAB_00b7e66e;
      case 0xc:
        fStack_a30 = in_ECX[8];
        fStack_a2c = in_ECX[9];
        fStack_a28 = in_ECX[10];
        fStack_a24 = in_ECX[0xb];
        fStack_8e0 = DAT_01b055f0;
        break;
      default:
        goto switchD_00b7adc1_caseD_d;
      case 0x11:
        goto LAB_00b7e385;
      case 0x12:
        goto LAB_00b7c8c1;
      case 0x13:
        pfVar17 = in_ECX + 8;
        pfVar14 = pfVar15;
        goto LAB_00b7add4;
      case 0x19:
        goto LAB_00b7ddd1;
      case 0x1a:
                    /* WARNING: This code block may not be properly labeled as switch case */
        pfVar14 = in_ECX + 8;
        pfVar17 = pfVar15;
LAB_00b7add4:
        if (in_ECX[4] == 2.8026e-45) {
          fStack_a60 = pfVar14[4] - pfVar14[8];
          fStack_a5c = pfVar14[5] - pfVar14[9];
          fStack_a58 = pfVar14[6] - pfVar14[10];
          fStack_a70 = *pfVar14 - pfVar14[8];
          fStack_a6c = pfVar14[1] - pfVar14[9];
          fStack_a68 = pfVar14[2] - pfVar14[10];
          fVar16 = fStack_a68 * fStack_a5c - fStack_a6c * fStack_a58;
          fStack_1ec = fStack_a58 * fStack_a70 - fStack_a68 * fStack_a60;
          fStack_1e8 = fStack_a6c * fStack_a60 - fStack_a5c * fStack_a70;
          fStack_a8 = pfVar17[2] - pfVar14[2];
          fStack_310 = pfVar17[4] - *pfVar14;
          fStack_30c = pfVar17[5] - pfVar14[1];
          fStack_308 = pfVar17[6] - pfVar14[2];
          fVar19 = fStack_a8 * fStack_1e8 +
                   (pfVar17[1] - pfVar14[1]) * fStack_1ec + fVar16 * (*pfVar17 - *pfVar14);
          fVar16 = fStack_308 * fStack_1e8 + fStack_30c * fStack_1ec + fVar16 * fStack_310;
          fStack_748 = fVar16 * fVar16;
          if (0.0 <= fVar16 * fVar19) {
            if (fStack_748 <= fVar19 * fVar19) {
              fStack_b70 = pfVar17[4];
              fStack_b6c = pfVar17[5];
              fStack_b68 = pfVar17[6];
              fStack_b64 = pfVar17[7];
            }
            else {
              fStack_b70 = *pfVar17;
              fStack_b6c = pfVar17[1];
              fStack_b68 = pfVar17[2];
              fStack_b64 = pfVar17[3];
            }
            fVar18 = pfVar14[8] - pfVar14[4];
            fVar16 = pfVar14[9] - pfVar14[5];
            fVar19 = pfVar14[10] - pfVar14[6];
            fStack_290 = pfVar14[4] - *pfVar14;
            fStack_28c = pfVar14[5] - pfVar14[1];
            fStack_288 = pfVar14[6] - pfVar14[2];
            fStack_b10 = fStack_a68 * fVar16 - fStack_a6c * fVar19;
            fStack_b0c = fVar19 * fStack_a70 - fStack_a68 * fVar18;
            fStack_b08 = fStack_a6c * fVar18 - fVar16 * fStack_a70;
            fStack_6f0 = fStack_b70 - pfVar14[4];
            fStack_6ec = fStack_b6c - pfVar14[5];
            fStack_6e8 = fStack_b68 - pfVar14[6];
            fStack_410 = fStack_b70 - pfVar14[8];
            fStack_40c = fStack_b6c - pfVar14[9];
            fStack_408 = fStack_b68 - pfVar14[10];
            fStack_3f0 = fStack_b70 - *pfVar14;
            fStack_3ec = fStack_b6c - pfVar14[1];
            fStack_3e8 = fStack_b68 - pfVar14[2];
            fStack_270 = fStack_6ec * fVar19 - fStack_6e8 * fVar16;
            fStack_26c = fStack_6e8 * fVar18 - fVar19 * fStack_6f0;
            fStack_268 = fVar16 * fStack_6f0 - fVar18 * fStack_6ec;
            fStack_3d0 = fStack_a68 * fStack_40c - fStack_408 * fStack_a6c;
            fStack_3cc = fStack_408 * fStack_a70 - fStack_a68 * fStack_410;
            fStack_3c8 = fStack_410 * fStack_a6c - fStack_40c * fStack_a70;
            fStack_c0 = fStack_3ec * fStack_288 - fStack_3e8 * fStack_28c;
            fStack_b8 = fStack_28c * fStack_3f0 - fStack_3ec * fStack_290;
            fVar19 = fStack_270 * fStack_b10 + fStack_26c * fStack_b0c + fStack_268 * fStack_b08;
            fStack_a1c = fStack_3c8 * fStack_b08 + fStack_3cc * fStack_b0c + fStack_3d0 * fStack_b10
            ;
            fStack_a18 = fStack_b8 * fStack_b08 +
                         (fStack_3e8 * fStack_290 - fStack_288 * fStack_3f0) * fStack_b0c +
                         fStack_c0 * fStack_b10;
            uStack_a14 = 0;
            if (0.0 <= fStack_a1c) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if (0.0 <= fStack_a18) {
              bVar20 = 0;
            }
            else {
              bVar20 = 4;
            }
            bVar21 = bVar21 | bVar20 | fVar19 < 0.0;
            fStack_11c = in_ECX[9] - in_ECX[0x19];
            fStack_118 = in_ECX[10] - in_ECX[0x1a];
            fStack_a20 = fVar19;
            if ((bVar21 == 7) &&
               (fStack_118 * fStack_b08 +
                fStack_11c * fStack_b0c + (in_ECX[8] - *pfVar15) * fStack_b10 < 0.0)) {
              fStack_24c = pfVar14[1];
              fVar16 = *pfVar14;
              fStack_b10 = -fStack_b10;
              fStack_248 = pfVar14[2];
              fStack_b0c = -fStack_b0c;
              fStack_244 = pfVar14[3];
              fStack_b08 = -fStack_b08;
              *pfVar14 = pfVar14[4];
              pfVar14[1] = pfVar14[5];
              pfVar14[2] = pfVar14[6];
              pfVar14[3] = pfVar14[7];
              pfVar14[4] = fVar16;
              pfVar14[5] = fStack_24c;
              pfVar14[6] = fStack_248;
              pfVar14[7] = fStack_244;
              fStack_a20 = fStack_a1c;
              fStack_a1c = fVar19;
            }
            uStack_b04 = 0;
            fStack_c40 = fStack_b10;
            fStack_c3c = fStack_b0c;
            fStack_c38 = fStack_b08;
            fStack_c34 = 0.0;
            *in_ECX = fStack_a20;
            in_ECX[1] = fStack_a1c;
            in_ECX[2] = fStack_a18;
            in_ECX[3] = 0.0;
            fStack_6cc = fStack_a6c;
            fStack_6c8 = fStack_a68;
            if (bVar21 != 7) goto LAB_00b7b75a;
            *pfVar17 = fStack_b70;
            pfVar17[1] = fStack_b6c;
            pfVar17[2] = fStack_b68;
            pfVar17[3] = fStack_b64;
            iVar22 = 0;
          }
          else {
            fVar16 = fVar19 - fVar16;
            fStack_4d8 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                                0x7f000000U - (int)fVar16);
            fVar18 = (2.0 - fStack_4d8 * fVar16) * fStack_4d8;
            fVar18 = (2.0 - fVar18 * fVar16) * fVar18;
            fVar19 = fVar18 * (2.0 - fVar18 * fVar16) * fVar19;
            fStack_890 = fVar19 * (pfVar17[4] - *pfVar17) + *pfVar17;
            fStack_88c = (pfVar17[5] - pfVar17[1]) * fVar19 + pfVar17[1];
            fStack_888 = (pfVar17[6] - pfVar17[2]) * fVar19 + pfVar17[2];
            fStack_4c = pfVar14[5] - pfVar14[1];
            fStack_2c0 = pfVar14[8] - *pfVar14;
            fStack_2bc = pfVar14[9] - pfVar14[1];
            fVar18 = (pfVar14[10] - pfVar14[2]) * fStack_4c - fStack_2bc * (pfVar14[6] - pfVar14[2])
            ;
            fVar19 = fStack_2c0 * (pfVar14[6] - pfVar14[2]) -
                     (pfVar14[10] - pfVar14[2]) * (pfVar14[4] - *pfVar14);
            fVar16 = (pfVar14[4] - *pfVar14) * fStack_2bc - fStack_2c0 * fStack_4c;
            fStack_710 = *pfVar14 - fStack_890;
            fStack_70c = pfVar14[1] - fStack_88c;
            fStack_708 = pfVar14[2] - fStack_888;
            fStack_870 = pfVar14[4] - fStack_890;
            fStack_86c = pfVar14[5] - fStack_88c;
            fStack_868 = pfVar14[6] - fStack_888;
            fStack_850 = pfVar14[8] - fStack_890;
            fStack_84c = pfVar14[9] - fStack_88c;
            fStack_848 = pfVar14[10] - fStack_888;
            fStack_2b0 = fStack_86c * fVar16 - fStack_868 * fVar19;
            fStack_2ac = fVar18 * fStack_868 - fStack_870 * fVar16;
            fStack_2a8 = fStack_870 * fVar19 - fVar18 * fStack_86c;
            fStack_430 = fStack_84c * fVar16 - fStack_848 * fVar19;
            fStack_42c = fStack_848 * fVar18 - fStack_850 * fVar16;
            fStack_428 = fStack_850 * fVar19 - fVar18 * fStack_84c;
            fStack_30 = fStack_70c * fVar16 - fStack_708 * fVar19;
            if ((fStack_710 * fVar19 - fVar18 * fStack_70c) * fStack_848 +
                (fStack_708 * fVar18 - fStack_710 * fVar16) * fStack_84c + fStack_30 * fStack_850 <=
                0.0) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if (fStack_2a8 * fStack_708 + fStack_710 * fStack_2b0 + fStack_2ac * fStack_70c <= 0.0)
            {
              bVar20 = 0;
            }
            else {
              bVar20 = 4;
            }
            if ((byte)(0.0 < fStack_428 * fStack_868 +
                             fStack_42c * fStack_86c + fStack_430 * fStack_870 | bVar20 | bVar21) !=
                7) {
LAB_00b7b75a:
              fStack_7c0 = pfVar17[4] - *pfVar17;
              fStack_7bc = pfVar17[5] - pfVar17[1];
              fStack_7b8 = pfVar17[6] - pfVar17[2];
              fStack_3ac = pfVar14[9] - pfVar17[1];
              fStack_3a8 = pfVar14[10] - pfVar17[2];
              fStack_b20 = fStack_7b8 * fStack_a58 +
                           fStack_7bc * fStack_a5c + fStack_7c0 * fStack_a60;
              fStack_9c8 = fStack_3a8 * fStack_7b8 +
                           fStack_3ac * fStack_7bc + fStack_7c0 * (pfVar14[8] - *pfVar17);
              fStack_8f0 = fStack_3ac * fStack_a5c + fStack_a60 * (pfVar14[8] - *pfVar17) +
                           fStack_3a8 * fStack_a58;
              fStack_73c = fStack_7c0 * fStack_7c0 + fStack_7bc * fStack_7bc +
                           fStack_7b8 * fStack_7b8;
              fStack_730 = fStack_a5c * fStack_a5c + fStack_a60 * fStack_a60 +
                           fStack_a58 * fStack_a58;
              fStack_8d0 = DAT_01b057f0;
              fVar19 = fStack_730 * fStack_73c - fStack_b20 * fStack_b20;
              fStack_bdc = DAT_01b057f0;
              if (DAT_01b057f0 < fVar19) {
                fStack_bdc = fVar19;
              }
              fStack_738 = (float)((int)((int)fStack_bdc + 0x7f800000U ^ (uint)fStack_bdc) >> 0x1f &
                                  0x7f000000U - (int)fStack_bdc);
              fStack_4a8 = (2.0 - fStack_738 * fStack_bdc) * fStack_738;
              fStack_4a8 = (2.0 - fStack_4a8 * fStack_bdc) * fStack_4a8;
              fStack_4a8 = (2.0 - fStack_4a8 * fStack_bdc) * fStack_4a8;
              fStack_728 = (float)((int)((int)fStack_730 + 0x7f800000U ^ (uint)fStack_730) >> 0x1f &
                                  0x7f000000U - (int)fStack_730);
              fStack_75c = (2.0 - fStack_728 * fStack_730) * fStack_728;
              fStack_75c = (2.0 - fStack_75c * fStack_730) * fStack_75c;
              fStack_75c = (2.0 - fStack_75c * fStack_730) * fStack_75c;
              fStack_4b4 = (float)((int)((int)fStack_73c + 0x7f800000U ^ (uint)fStack_73c) >> 0x1f &
                                  0x7f000000U - (int)fStack_73c);
              fStack_754 = (2.0 - fStack_4b4 * fStack_73c) * fStack_4b4;
              fStack_754 = (2.0 - fStack_754 * fStack_73c) * fStack_754;
              fStack_754 = (2.0 - fStack_754 * fStack_73c) * fStack_754;
              fStack_8c4 = fStack_730 * fStack_9c8 - fStack_8f0 * fStack_b20;
              fStack_764 = DAT_01b055e0;
              if (fStack_bdc <= fStack_8c4) {
                fStack_8c4 = fStack_bdc;
              }
              else {
              }
              fStack_bc4 = fStack_8c4;
              if (fStack_8c4 < DAT_01b055e0) {
                fStack_bc4 = DAT_01b055e0;
              }
              fVar19 = fStack_bc4 * fStack_4a8;
              if (fStack_bdc <= DAT_01b057f0) {
                fVar19 = DAT_01b055f0;
              }
              fVar19 = fStack_b20 * fStack_75c * fVar19 - fStack_75c * fStack_8f0;
              fStack_8d8 = DAT_01b055f0;
              if (fVar19 < DAT_01b055f0) {
                fStack_8d8 = fVar19;
              }
              fStack_634 = DAT_01b055e0;
              fStack_ba8 = fStack_8d8;
              if (fStack_8d8 < DAT_01b055e0) {
                fStack_ba8 = DAT_01b055e0;
              }
              fVar19 = fStack_754 * fStack_9c8 + fStack_b20 * fStack_754 * fStack_ba8;
              fStack_900 = DAT_01b055f0;
              if (fVar19 < DAT_01b055f0) {
                fStack_900 = fVar19;
              }
              fStack_534 = DAT_01b055e0;
              fStack_9c4 = fStack_900;
              if (fStack_900 < DAT_01b055e0) {
                fStack_9c4 = DAT_01b055e0;
              }
              fStack_110 = fStack_a60 * fStack_ba8 + pfVar14[8];
              fStack_10c = fStack_a5c * fStack_ba8 + pfVar14[9];
              fVar18 = (fStack_7c0 * fStack_9c4 + *pfVar17) - fStack_110;
              fVar19 = (fStack_7bc * fStack_9c4 + pfVar17[1]) - fStack_10c;
              fVar16 = (fStack_7b8 * fStack_9c4 + pfVar17[2]) -
                       (fStack_ba8 * fStack_a58 + pfVar14[10]);
              fStack_5b4 = fVar19 * fVar19 + fVar18 * fVar18 + fVar16 * fVar16;
              fStack_6b0 = pfVar14[8] - *pfVar17;
              fStack_6ac = pfVar14[9] - pfVar17[1];
              fStack_6a8 = pfVar14[10] - pfVar17[2];
              fStack_b18 = fStack_7c0 * fStack_a70 + fStack_7bc * fStack_a6c +
                           fStack_7b8 * fStack_a68;
              fStack_904 = fStack_7c0 * fStack_6b0 + fStack_6ac * fStack_7bc +
                           fStack_6a8 * fStack_7b8;
              fStack_8c8 = fStack_6a8 * fStack_a68 +
                           fStack_6ac * fStack_a6c + fStack_6b0 * fStack_a70;
              fStack_744 = fStack_a70 * fStack_a70 + fStack_a6c * fStack_a6c +
                           fStack_a68 * fStack_a68;
              fStack_9a4 = DAT_01b057f0;
              fVar19 = fStack_744 * fStack_73c - fStack_b18 * fStack_b18;
              fStack_bd8 = DAT_01b057f0;
              if (DAT_01b057f0 < fVar19) {
                fStack_bd8 = fVar19;
              }
              fStack_614 = (float)((int)((int)fStack_bd8 + 0x7f800000U ^ (uint)fStack_bd8) >> 0x1f &
                                  0x7f000000U - (int)fStack_bd8);
              fStack_514 = (2.0 - fStack_614 * fStack_bd8) * fStack_614;
              fStack_514 = (2.0 - fStack_514 * fStack_bd8) * fStack_514;
              fStack_514 = (2.0 - fStack_514 * fStack_bd8) * fStack_514;
              fStack_4d4 = (float)((int)((int)fStack_744 + 0x7f800000U ^ (uint)fStack_744) >> 0x1f &
                                  0x7f000000U - (int)fStack_744);
              fStack_72c = (2.0 - fStack_4d4 * fStack_744) * fStack_4d4;
              fStack_72c = (2.0 - fStack_72c * fStack_744) * fStack_72c;
              fStack_72c = (2.0 - fStack_72c * fStack_744) * fStack_72c;
              fStack_5f4 = (float)((int)((int)fStack_73c + 0x7f800000U ^ (uint)fStack_73c) >> 0x1f &
                                  0x7f000000U - (int)fStack_73c);
              fStack_724 = (2.0 - fStack_5f4 * fStack_73c) * fStack_5f4;
              fStack_724 = (2.0 - fStack_724 * fStack_73c) * fStack_724;
              fStack_724 = (2.0 - fStack_724 * fStack_73c) * fStack_724;
              fStack_8e8 = fStack_744 * fStack_904 - fStack_8c8 * fStack_b18;
              fStack_734 = DAT_01b055e0;
              if (fStack_bd8 <= fStack_8e8) {
                fStack_8e8 = fStack_bd8;
              }
              else {
              }
              fStack_bcc = fStack_8e8;
              if (fStack_8e8 < DAT_01b055e0) {
                fStack_bcc = DAT_01b055e0;
              }
              fVar19 = fStack_bcc * fStack_514;
              if (fStack_bd8 <= DAT_01b057f0) {
                fVar19 = DAT_01b055f0;
              }
              fVar19 = fStack_b18 * fStack_72c * fVar19 - fStack_72c * fStack_8c8;
              fStack_984 = DAT_01b055f0;
              if (fVar19 < DAT_01b055f0) {
                fStack_984 = fVar19;
              }
              fStack_5d4 = DAT_01b055e0;
              fStack_b74 = fStack_984;
              if (fStack_984 < DAT_01b055e0) {
                fStack_b74 = DAT_01b055e0;
              }
              fVar19 = fStack_724 * fStack_904 + fStack_b18 * fStack_724 * fStack_b74;
              fStack_964 = DAT_01b055f0;
              if (fVar19 < DAT_01b055f0) {
                fStack_964 = fVar19;
              }
              fStack_4b0 = DAT_01b055e0;
              fStack_8fc = fStack_964;
              if (fStack_964 < DAT_01b055e0) {
                fStack_8fc = DAT_01b055e0;
              }
              fVar19 = (fStack_7c0 * fStack_8fc + *pfVar17) - (fStack_a70 * fStack_b74 + pfVar14[8])
              ;
              fVar18 = (fStack_7bc * fStack_8fc + pfVar17[1]) -
                       (fStack_a6c * fStack_b74 + pfVar14[9]);
              fVar16 = (fStack_7b8 * fStack_8fc + pfVar17[2]) -
                       (fStack_a68 * fStack_b74 + pfVar14[10]);
              if (fStack_5b4 <= fVar16 * fVar16 + fVar18 * fVar18 + fVar19 * fVar19) {
                fStack_9c0 = pfVar14[4];
                fStack_9bc = pfVar14[5];
                fStack_9b8 = pfVar14[6];
                fStack_9b4 = pfVar14[7];
              }
              else {
                fStack_9c0 = *pfVar14;
                fStack_9bc = pfVar14[1];
                fStack_9b8 = pfVar14[2];
                fStack_9b4 = pfVar14[3];
              }
              *pfVar14 = fStack_9c0;
              pfVar14[1] = fStack_9bc;
              pfVar14[2] = fStack_9b8;
              pfVar14[3] = fStack_9b4;
              pfVar14[4] = pfVar14[8];
              pfVar14[5] = pfVar14[9];
              pfVar14[6] = pfVar14[10];
              pfVar14[7] = pfVar14[0xb];
              fStack_b44 = fStack_bd8;
              fStack_b14 = fStack_bdc;
              fStack_74c = fStack_ba8;
              fStack_720 = fStack_73c;
              fStack_71c = fStack_b74;
              goto LAB_00b7bff5;
            }
            iVar22 = 1;
          }
        }
        else {
          fStack_a10 = *in_ECX;
          fStack_a0c = in_ECX[1];
          fStack_a08 = in_ECX[2];
          fStack_58 = pfVar17[2] - pfVar14[2];
          fStack_a04 = in_ECX[3];
          fStack_230 = pfVar17[4] - *pfVar14;
          fStack_22c = pfVar17[5] - pfVar14[1];
          fStack_228 = pfVar17[6] - pfVar14[2];
          fVar16 = fStack_58 * fStack_c38 +
                   (pfVar17[1] - pfVar14[1]) * fStack_c3c + (*pfVar17 - *pfVar14) * fStack_c40;
          fVar19 = fStack_228 * fStack_c38 + fStack_22c * fStack_c3c + fStack_230 * fStack_c40;
          if (fVar19 * fVar16 < 0.0) {
            fVar19 = fVar16 - fVar19;
            fStack_714 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                                0x7f000000U - (int)fVar19);
            fVar18 = (2.0 - fStack_714 * fVar19) * fStack_714;
            fVar18 = (2.0 - fVar18 * fVar19) * fVar18;
            fVar16 = fVar18 * (2.0 - fVar18 * fVar19) * fVar16;
            fStack_8a0 = fVar16 * (pfVar17[4] - *pfVar17) + *pfVar17;
            fStack_89c = (pfVar17[5] - pfVar17[1]) * fVar16 + pfVar17[1];
            fStack_898 = (pfVar17[6] - pfVar17[2]) * fVar16 + pfVar17[2];
            fStack_7c = pfVar14[5] - pfVar14[1];
            fStack_210 = pfVar14[8] - *pfVar14;
            fStack_20c = pfVar14[9] - pfVar14[1];
            fVar19 = (pfVar14[10] - pfVar14[2]) * fStack_7c - fStack_20c * (pfVar14[6] - pfVar14[2])
            ;
            fVar18 = fStack_210 * (pfVar14[6] - pfVar14[2]) -
                     (pfVar14[10] - pfVar14[2]) * (pfVar14[4] - *pfVar14);
            fVar16 = (pfVar14[4] - *pfVar14) * fStack_20c - fStack_210 * fStack_7c;
            fStack_690 = *pfVar14 - fStack_8a0;
            fStack_68c = pfVar14[1] - fStack_89c;
            fStack_688 = pfVar14[2] - fStack_898;
            fStack_860 = pfVar14[4] - fStack_8a0;
            fStack_85c = pfVar14[5] - fStack_89c;
            fStack_858 = pfVar14[6] - fStack_898;
            fStack_880 = pfVar14[8] - fStack_8a0;
            fStack_87c = pfVar14[9] - fStack_89c;
            fStack_878 = pfVar14[10] - fStack_898;
            fStack_220 = fStack_85c * fVar16 - fStack_858 * fVar18;
            fStack_21c = fVar19 * fStack_858 - fStack_860 * fVar16;
            fStack_218 = fStack_860 * fVar18 - fVar19 * fStack_85c;
            fStack_380 = fStack_87c * fVar16 - fStack_878 * fVar18;
            fStack_37c = fStack_878 * fVar19 - fStack_880 * fVar16;
            fStack_378 = fStack_880 * fVar18 - fVar19 * fStack_87c;
            fStack_40 = fStack_68c * fVar16 - fStack_688 * fVar18;
            if ((fStack_690 * fVar18 - fVar19 * fStack_68c) * fStack_878 +
                (fStack_688 * fVar19 - fStack_690 * fVar16) * fStack_87c + fStack_40 * fStack_880 <=
                0.0) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if (fStack_218 * fStack_688 + fStack_690 * fStack_220 + fStack_21c * fStack_68c <= 0.0)
            {
              bVar20 = 0;
            }
            else {
              bVar20 = 4;
            }
            if ((byte)(0.0 < fStack_378 * fStack_858 +
                             fStack_37c * fStack_85c + fStack_380 * fStack_860 | bVar20 | bVar21) ==
                7) {
              iVar22 = 1;
              goto LAB_00b7c002;
            }
          }
          fStack_8c0 = pfVar14[8] - pfVar14[4];
          fStack_8bc = pfVar14[9] - pfVar14[5];
          fStack_8b8 = pfVar14[10] - pfVar14[6];
          fStack_ac0 = *pfVar14 - pfVar14[8];
          fStack_abc = pfVar14[1] - pfVar14[9];
          fStack_ab8 = pfVar14[2] - pfVar14[10];
          fStack_7e0 = pfVar14[4] - *pfVar14;
          fStack_7dc = pfVar14[5] - pfVar14[1];
          fStack_7d8 = pfVar14[6] - pfVar14[2];
          fStack_9a0 = fStack_ab8 * fStack_8bc - fStack_abc * fStack_8b8;
          fStack_99c = fStack_8b8 * fStack_ac0 - fStack_ab8 * fStack_8c0;
          fStack_998 = fStack_8c0 * fStack_abc - fStack_8bc * fStack_ac0;
          fStack_360 = pfVar17[4] - pfVar14[4];
          fStack_35c = pfVar17[5] - pfVar14[5];
          fStack_358 = pfVar17[6] - pfVar14[6];
          fStack_670 = pfVar17[4] - pfVar14[8];
          fStack_66c = pfVar17[5] - pfVar14[9];
          fStack_668 = pfVar17[6] - pfVar14[10];
          fStack_64c = pfVar17[5] - pfVar14[1];
          fStack_648 = pfVar17[6] - pfVar14[2];
          fStack_2a0 = fStack_35c * fStack_8b8 - fStack_358 * fStack_8bc;
          fStack_29c = fStack_358 * fStack_8c0 - fStack_8b8 * fStack_360;
          fStack_298 = fStack_360 * fStack_8bc - fStack_35c * fStack_8c0;
          fStack_340 = fStack_66c * fStack_ab8 - fStack_668 * fStack_abc;
          fStack_33c = fStack_668 * fStack_ac0 - fStack_ab8 * fStack_670;
          fStack_338 = fStack_670 * fStack_abc - fStack_66c * fStack_ac0;
          fStack_240 = fStack_64c * fStack_7d8 - fStack_648 * fStack_7dc;
          fStack_23c = fStack_648 * fStack_7e0 - fStack_7d8 * fStack_230;
          fStack_238 = fStack_230 * fStack_7dc - fStack_64c * fStack_7e0;
          fStack_840 = fStack_298 * fStack_998 + fStack_29c * fStack_99c + fStack_2a0 * fStack_9a0;
          fStack_83c = fStack_338 * fStack_998 + fStack_33c * fStack_99c + fStack_340 * fStack_9a0;
          afStack_838[0] =
               fStack_238 * fStack_998 + fStack_23c * fStack_99c + fStack_240 * fStack_9a0;
          afStack_838[1] = 0.0;
          if (0.0 <= fStack_83c) {
            bVar21 = 0;
          }
          else {
            bVar21 = 2;
          }
          if (0.0 <= afStack_838[0]) {
            bVar20 = 0;
          }
          else {
            bVar20 = 4;
          }
          *in_ECX = fStack_840;
          bVar21 = bVar20 | bVar21 | fStack_840 < 0.0;
          in_ECX[1] = fStack_83c;
          in_ECX[2] = afStack_838[0];
          in_ECX[3] = 0.0;
          fStack_650 = fStack_230;
          if (bVar21 == 7) {
            *pfVar17 = pfVar17[4];
            pfVar17[1] = pfVar17[5];
            pfVar17[2] = pfVar17[6];
            pfVar17[3] = pfVar17[7];
            iVar22 = 0;
            goto LAB_00b7c002;
          }
          if (bVar21 == 6) goto LAB_00b7c858;
          if (bVar21 == 5) {
LAB_00b7c89e:
            pfVar14[4] = pfVar14[8];
            pfVar14[5] = pfVar14[9];
            pfVar14[6] = pfVar14[10];
            pfVar14[7] = pfVar14[0xb];
          }
          else if (bVar21 != 3) {
            if (bVar21 == 1) {
              if ((in_ECX[1] - fStack_a0c) * fStack_a08 <= (in_ECX[2] - fStack_a08) * fStack_a0c)
              goto LAB_00b7c89e;
            }
            else {
              if (bVar21 == 2) {
                if ((in_ECX[2] - fStack_a08) * fStack_a10 <= (*in_ECX - fStack_a10) * fStack_a08)
                goto LAB_00b7bff5;
              }
              else if ((bVar21 == 4) &&
                      ((in_ECX[1] - fStack_a0c) * fStack_a10 < (*in_ECX - fStack_a10) * fStack_a0c))
              goto LAB_00b7c89e;
LAB_00b7c858:
              *pfVar14 = pfVar14[8];
              pfVar14[1] = pfVar14[9];
              pfVar14[2] = pfVar14[10];
              pfVar14[3] = pfVar14[0xb];
            }
          }
LAB_00b7bff5:
          iVar22 = 2;
        }
LAB_00b7c002:
        if (iVar22 == 0) {
          if (iVar13 == 2) {
            in_ECX[4] = fVar24;
            iVar13 = 1;
            bVar9 = false;
          }
          else {
            fVar24 = 1.4013e-45;
            in_ECX[4] = 1.4013e-45;
            bVar9 = false;
          }
          goto LAB_00b7efa7;
        }
        if (iVar22 == 1) goto LAB_00b7efa0;
        if (iVar22 != 2) {
          in_ECX[4] = fVar24;
          bVar9 = false;
          goto LAB_00b7efa7;
        }
        iVar13 = 2;
        fVar24 = 2.8026e-45;
LAB_00b7c8c1:
        fVar3 = DAT_01b0586c;
        fVar18 = DAT_01b05868;
        fVar16 = DAT_01b05864;
        fVar19 = DAT_01b05860;
        fStack_bbc = in_ECX[9];
        fStack_bc0 = in_ECX[8];
        fStack_bb8 = in_ECX[10];
        fStack_ae0 = in_ECX[0xc];
        fStack_bb4 = in_ECX[0xb];
        fStack_630 = fStack_ae0 - fStack_bc0;
        fStack_ad4 = in_ECX[0xf];
        fStack_adc = in_ECX[0xd];
        fStack_af0 = in_ECX[0x18];
        fStack_62c = fStack_adc - fStack_bbc;
        fStack_ad8 = in_ECX[0xe];
        fStack_aec = in_ECX[0x19];
        fStack_628 = fStack_ad8 - fStack_bb8;
        fStack_ae8 = in_ECX[0x1a];
        fStack_ba0 = in_ECX[0x1c];
        fStack_624 = fStack_ad4 - fStack_bb4;
        fStack_ae4 = in_ECX[0x1b];
        fStack_b9c = in_ECX[0x1d];
        fStack_a50 = fStack_ba0 - fStack_af0;
        fStack_b98 = in_ECX[0x1e];
        fStack_b94 = in_ECX[0x1f];
        fStack_a4c = fStack_b9c - fStack_aec;
        fStack_a48 = fStack_b98 - fStack_ae8;
        fStack_c40 = fStack_a48 * fStack_62c - fStack_a4c * fStack_628;
        fStack_c3c = fStack_628 * fStack_a50 - fStack_a48 * fStack_630;
        fStack_c38 = fStack_a4c * fStack_630 - fStack_62c * fStack_a50;
        fStack_c34 = 0.0;
        fStack_810 = fStack_628 * fStack_c3c - fStack_62c * fStack_c38;
        fStack_80c = fStack_c38 * fStack_630 - fStack_628 * fStack_c40;
        fStack_808 = fStack_c40 * fStack_62c - fStack_630 * fStack_c3c;
        fStack_7a0 = fStack_c3c * fStack_a48 - fStack_a4c * fStack_c38;
        fStack_79c = fStack_c38 * fStack_a50 - fStack_a48 * fStack_c40;
        fStack_798 = fStack_c40 * fStack_a4c - fStack_a50 * fStack_c3c;
        fStack_ab0 = fStack_bc0 - fStack_af0;
        fStack_aac = fStack_bbc - fStack_aec;
        fStack_aa8 = fStack_bb8 - fStack_ae8;
        fStack_280 = fStack_ba0 - fStack_bc0;
        fStack_27c = fStack_b9c - fStack_bbc;
        fStack_278 = fStack_b98 - fStack_bb8;
        fStack_320 = fStack_af0 - fStack_ae0;
        fStack_31c = fStack_aec - fStack_adc;
        fStack_318 = fStack_ae8 - fStack_ad8;
        fStack_820 = fStack_aa8 * fStack_798 + fStack_aac * fStack_79c + fStack_7a0 * fStack_ab0;
        fStack_81c = fStack_318 * fStack_798 + fStack_31c * fStack_79c + fStack_7a0 * fStack_320;
        fStack_818 = fStack_aa8 * fStack_808 + fStack_aac * fStack_80c + fStack_810 * fStack_ab0;
        fStack_814 = fStack_278 * fStack_808 + fStack_27c * fStack_80c + fStack_280 * fStack_810;
        if (fStack_81c <= 0.0) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if (fStack_818 <= 0.0) {
          bVar20 = 0;
        }
        else {
          bVar20 = 4;
        }
        if (fStack_814 <= 0.0) {
          bVar10 = 0;
        }
        else {
          bVar10 = 8;
        }
        bVar21 = bVar10 | bVar20 | bVar21 | 0.0 < fStack_820;
        if (bVar21 == 0xf) {
          fVar19 = fStack_81c + fStack_820;
          fStack_740 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                              0x7f000000U - (int)fVar19);
          fVar16 = (2.0 - fStack_740 * fVar19) * fStack_740;
          fVar16 = (2.0 - fVar16 * fVar19) * fVar16;
          fVar19 = (2.0 - fVar16 * fVar19) * fVar16 * fStack_820;
          if ((int)(fStack_ab0 * fStack_c40 + fStack_aac * fStack_c3c + fStack_aa8 * fStack_c38) < 0
             ) {
            fStack_c40 = -fStack_c40;
            fStack_c3c = -fStack_c3c;
            fStack_c38 = -fStack_c38;
          }
          fStack_c34 = 0.0;
          fStack_5d0 = fStack_ae0 - fStack_bc0;
          fStack_5cc = fStack_adc - fStack_bbc;
          fStack_5c8 = fStack_ad8 - fStack_bb8;
          fStack_5c4 = fStack_ad4 - fStack_bb4;
          in_ECX[0x2c] = fStack_5d0 * fVar19 + fStack_bc0;
          in_ECX[0x2d] = fStack_5cc * fVar19 + fStack_bbc;
          in_ECX[0x2e] = fStack_5c8 * fVar19 + fStack_bb8;
          in_ECX[0x2f] = fStack_bb4 + fStack_5c4 * fVar19;
          in_ECX[4] = fVar24;
          bVar9 = false;
          goto LAB_00b7efa7;
        }
        switch(bVar21) {
        case 7:
          in_ECX[0x18] = in_ECX[0x1c];
          in_ECX[0x19] = in_ECX[0x1d];
          in_ECX[0x1a] = in_ECX[0x1e];
          in_ECX[0x1b] = in_ECX[0x1f];
        case 0xb:
          fVar24 = 1.4013e-45;
          goto LAB_00b7e385;
        case 0xd:
          in_ECX[8] = in_ECX[0xc];
          in_ECX[9] = in_ECX[0xd];
          in_ECX[10] = in_ECX[0xe];
          in_ECX[0xb] = in_ECX[0xf];
        case 0xe:
          iVar13 = 1;
          goto LAB_00b7ec7e;
        }
        fStack_7f0 = fStack_af0 - fStack_bc0;
        fStack_7ec = fStack_aec - fStack_bbc;
        fStack_7e8 = fStack_ae8 - fStack_bb8;
        fStack_b78 = fStack_a48 * fStack_628 + fStack_a4c * fStack_62c + fStack_630 * fStack_a50;
        fStack_908 = fStack_7e8 * fStack_628 + fStack_7ec * fStack_62c + fStack_630 * fStack_7f0;
        fStack_924 = fStack_7e8 * fStack_a48 + fStack_7ec * fStack_a4c + fStack_7f0 * fStack_a50;
        fStack_6d4 = fStack_630 * fStack_630 + fStack_62c * fStack_62c + fStack_628 * fStack_628;
        fStack_6f4 = fStack_a50 * fStack_a50 + fStack_a4c * fStack_a4c + fStack_a48 * fStack_a48;
        fStack_8f4 = DAT_01b057f0;
        fVar4 = fStack_6f4 * fStack_6d4 - fStack_b78 * fStack_b78;
        fStack_be4 = DAT_01b057f0;
        if (DAT_01b057f0 < fVar4) {
          fStack_be4 = fVar4;
        }
        fStack_4f4 = (float)((int)((int)fStack_be4 + 0x7f800000U ^ (uint)fStack_be4) >> 0x1f &
                            0x7f000000U - (int)fStack_be4);
        fStack_574 = (2.0 - fStack_4f4 * fStack_be4) * fStack_4f4;
        fStack_574 = (2.0 - fStack_574 * fStack_be4) * fStack_574;
        fStack_574 = (2.0 - fStack_574 * fStack_be4) * fStack_574;
        fStack_594 = (float)((int)((int)fStack_6f4 + 0x7f800000U ^ (uint)fStack_6f4) >> 0x1f &
                            0x7f000000U - (int)fStack_6f4);
        fStack_694 = (2.0 - fStack_594 * fStack_6f4) * fStack_594;
        fStack_694 = (2.0 - fStack_694 * fStack_6f4) * fStack_694;
        fStack_694 = (2.0 - fStack_694 * fStack_6f4) * fStack_694;
        fStack_4b8 = (float)((int)((int)fStack_6d4 + 0x7f800000U ^ (uint)fStack_6d4) >> 0x1f &
                            0x7f000000U - (int)fStack_6d4);
        fStack_674 = (2.0 - fStack_4b8 * fStack_6d4) * fStack_4b8;
        fStack_674 = (2.0 - fStack_674 * fStack_6d4) * fStack_674;
        fStack_674 = (2.0 - fStack_674 * fStack_6d4) * fStack_674;
        fStack_944 = fStack_6f4 * fStack_908 - fStack_924 * fStack_b78;
        fStack_6b4 = DAT_01b055e0;
        if (fStack_be4 <= fStack_944) {
          fStack_944 = fStack_be4;
        }
        else {
        }
        fStack_bc8 = fStack_944;
        if (fStack_944 < DAT_01b055e0) {
          fStack_bc8 = DAT_01b055e0;
        }
        fVar4 = fStack_bc8 * fStack_574;
        if (fStack_be4 <= DAT_01b057f0) {
          fVar4 = DAT_01b055f0;
        }
        fVar4 = fStack_b78 * fStack_694 * fVar4 - fStack_694 * fStack_924;
        fStack_8ec = DAT_01b055f0;
        if (fVar4 < DAT_01b055f0) {
          fStack_8ec = fVar4;
        }
        fStack_4dc = DAT_01b055e0;
        fStack_b84 = fStack_8ec;
        if (fStack_8ec < DAT_01b055e0) {
          fStack_b84 = DAT_01b055e0;
        }
        fVar4 = fStack_674 * fStack_908 + fStack_b78 * fStack_674 * fStack_b84;
        fStack_8e4 = DAT_01b055f0;
        if (fVar4 < DAT_01b055f0) {
          fStack_8e4 = fVar4;
        }
        fStack_554 = DAT_01b055e0;
        fStack_8dc = fStack_8e4;
        if (fStack_8e4 < DAT_01b055e0) {
          fStack_8dc = DAT_01b055e0;
        }
        fStack_5f0 = DAT_01b05860;
        fStack_610 = fStack_630 * fStack_8dc + fStack_bc0;
        fStack_5ec = DAT_01b05864;
        fStack_5e8 = DAT_01b05868;
        fStack_5e4 = DAT_01b0586c;
        in_ECX[0x2c] = fStack_610;
        fStack_60c = fStack_62c * fStack_8dc + fStack_bbc;
        in_ECX[0x2d] = fStack_60c;
        fStack_608 = fStack_628 * fStack_8dc + fStack_bb8;
        in_ECX[0x2e] = fStack_608;
        fStack_604 = fStack_624 * fStack_8dc + fStack_bb4;
        in_ECX[0x2f] = fStack_604;
        fStack_b1c = fStack_be4;
        fStack_76c = fStack_b84;
        if (((fVar19 != fStack_8dc && fVar16 != fStack_8dc) && fVar3 != fStack_b84) &&
            fVar18 != fStack_b84) {
          if ((int)(fStack_ab0 * fStack_c40 + fStack_aac * fStack_c3c + fStack_aa8 * fStack_c38) < 0
             ) {
            fStack_c40 = -fStack_c40;
            in_ECX[4] = fVar24;
            bVar9 = false;
            fStack_c3c = -fStack_c3c;
            fStack_c38 = -fStack_c38;
            fStack_c34 = 0.0;
          }
          else {
            in_ECX[4] = fVar24;
            bVar9 = false;
          }
          goto LAB_00b7efa7;
        }
        if (fVar19 != fStack_8dc) {
          if (fVar16 == fStack_8dc) goto LAB_00b7d1bf;
        }
        else {
          in_ECX[8] = in_ECX[0xc];
          in_ECX[9] = in_ECX[0xd];
          in_ECX[10] = in_ECX[0xe];
          in_ECX[0xb] = in_ECX[0xf];
LAB_00b7d1bf:
          iVar13 = 1;
        }
        if (fVar18 != fStack_b84) {
          if (fVar3 == fStack_b84) goto LAB_00b7d1ea;
        }
        else {
          in_ECX[0x18] = in_ECX[0x1c];
          in_ECX[0x19] = in_ECX[0x1d];
          in_ECX[0x1a] = in_ECX[0x1e];
          in_ECX[0x1b] = in_ECX[0x1f];
LAB_00b7d1ea:
          fVar24 = 1.4013e-45;
        }
        uVar11 = (iVar13 * 8 | (uint)fVar24) - 9;
        if (0x18 < uVar11) goto LAB_00b7efa0;
        goto LAB_00b7adba;
      case 0x21:
                    /* WARNING: This code block may not be properly labeled as switch case */
        fStack_a30 = *pfVar15;
        fStack_a2c = in_ECX[0x19];
        fStack_a28 = in_ECX[0x1a];
        fStack_a24 = in_ECX[0x1b];
        pfVar15 = in_ECX + 8;
        fStack_8e0 = DAT_01b055d0;
      }
      fStack_300 = *pfVar15 - pfVar15[8];
      fStack_2fc = pfVar15[1] - pfVar15[9];
      fStack_2f8 = pfVar15[2] - pfVar15[10];
      fStack_470 = pfVar15[4] - *pfVar15;
      fStack_46c = pfVar15[5] - pfVar15[1];
      fStack_468 = pfVar15[6] - pfVar15[2];
      fStack_7b0 = pfVar15[0xc] - *pfVar15;
      fStack_7ac = pfVar15[0xd] - pfVar15[1];
      fStack_7a8 = pfVar15[0xe] - pfVar15[2];
      fStack_5b0 = pfVar15[0xc] - pfVar15[4];
      fStack_5ac = pfVar15[0xd] - pfVar15[5];
      fStack_5a8 = pfVar15[0xe] - pfVar15[6];
      fStack_7d0 = pfVar15[0xc] - pfVar15[8];
      fStack_7cc = pfVar15[0xd] - pfVar15[9];
      fStack_7c8 = pfVar15[0xe] - pfVar15[10];
      fVar16 = fStack_5a8 * (pfVar15[9] - pfVar15[5]) - fStack_5ac * (pfVar15[10] - pfVar15[6]);
      fVar18 = (pfVar15[10] - pfVar15[6]) * fStack_5b0 - fStack_5a8 * (pfVar15[8] - pfVar15[4]);
      fVar19 = fStack_5ac * (pfVar15[8] - pfVar15[4]) - (pfVar15[9] - pfVar15[5]) * fStack_5b0;
      fStack_790 = fStack_2fc * fStack_7c8 - fStack_7cc * fStack_2f8;
      fStack_78c = fStack_2f8 * fStack_7d0 - fStack_7c8 * fStack_300;
      fStack_788 = fStack_300 * fStack_7cc - fStack_7d0 * fStack_2fc;
      fStack_590 = fStack_7a8 * fStack_46c - fStack_7ac * fStack_468;
      fStack_58c = fStack_468 * fStack_7b0 - fStack_7a8 * fStack_470;
      fStack_588 = fStack_470 * fStack_7ac - fStack_46c * fStack_7b0;
      fStack_980 = (fStack_a30 - pfVar15[0xc]) * fStack_8e0;
      fStack_97c = (fStack_a2c - pfVar15[0xd]) * fStack_8e0;
      fStack_978 = (fStack_a28 - pfVar15[0xe]) * fStack_8e0;
      fStack_960 = fStack_978 * fVar19 + fStack_97c * fVar18 + fStack_980 * fVar16;
      fStack_95c = fStack_978 * fStack_788 + fStack_97c * fStack_78c + fStack_980 * fStack_790;
      fStack_958 = fStack_97c * fStack_58c + fStack_590 * fStack_980 + fStack_978 * fStack_588;
      fVar5 = fVar16 * fVar16 + fVar18 * fVar18 + fVar19 * fVar19;
      fVar4 = fStack_788 * fStack_788 + fStack_78c * fStack_78c + fStack_790 * fStack_790;
      fVar19 = fStack_58c * fStack_58c + fStack_590 * fStack_590 + fStack_588 * fStack_588;
      fStack_718 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                          0x7f000000U - (int)fVar5);
      fVar18 = (2.0 - fStack_718 * fVar5) * fStack_718;
      fVar18 = (2.0 - fVar18 * fVar5) * fVar18;
      fStack_4ac = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                          0x7f000000U - (int)fVar4);
      fVar16 = fStack_4ac * (2.0 - fVar4 * fStack_4ac);
      fVar16 = (2.0 - fVar4 * fVar16) * fVar16;
      fStack_4a4 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                          0x7f000000U - (int)fVar19);
      fVar3 = fStack_4a4 * (2.0 - fVar19 * fStack_4a4);
      fVar3 = (2.0 - fVar19 * fVar3) * fVar3;
      uStack_654 = 0;
      fStack_f8 = ABS(fStack_958);
      uStack_f4 = 0;
      afStack_b40[0] = ABS(fStack_960) * fStack_960 * fVar18 * (2.0 - fVar18 * fVar5);
      afStack_b40[1] = ABS(fStack_95c) * fStack_95c * fVar16 * (2.0 - fVar4 * fVar16);
      afStack_b40[2] = fStack_f8 * fStack_958 * fVar3 * (2.0 - fVar19 * fVar3);
      if (fVar5 == 0.0) {
        afStack_b40[0] = DAT_01b057d0;
      }
      if (fVar4 == 0.0) {
        afStack_b40[1] = DAT_01b057d4;
      }
      if (fVar19 == 0.0) {
        afStack_b40[2] = DAT_01b057d8;
      }
      afStack_b40[3] = (float)DAT_01b057dc;
      bVar9 = afStack_b40[0] < afStack_b40[1] != (afStack_b40[0] == afStack_b40[1]);
      fVar19 = afStack_b40[0];
      if ((!NAN(afStack_b40[0]) && !NAN(afStack_b40[1])) && bVar9) {
        fVar19 = afStack_b40[1];
      }
      uVar11 = (uint)((!NAN(afStack_b40[0]) && !NAN(afStack_b40[1])) && bVar9);
      if ((!NAN(fVar19) && !NAN(afStack_b40[2])) &&
          fVar19 < afStack_b40[2] != (fVar19 == afStack_b40[2])) {
        uVar11 = 2;
      }
      fStack_8f8 = afStack_b40[1];
      if (afStack_b40[1] < afStack_b40[0]) {
        fStack_8f8 = afStack_b40[0];
      }
      fStack_b24 = afStack_b40[2];
      if (afStack_b40[2] < fStack_8f8) {
        fStack_b24 = fStack_8f8;
      }
      if (fStack_b24 < 1.0000001e-06) goto LAB_00b7efa0;
      afStack_b40[uVar11] = DAT_01b05820;
      fStack_b80 = afStack_b40[1];
      if (afStack_b40[1] < afStack_b40[0]) {
        fStack_b80 = afStack_b40[0];
      }
      fStack_9cc = afStack_b40[2];
      if (afStack_b40[2] < fStack_b80) {
        fStack_9cc = fStack_b80;
      }
      if (fStack_b24 <= fStack_9cc * 1.1) {
        if (NAN(fStack_95c) || 0.0 < fStack_95c == (fStack_95c == 0.0)) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (NAN(fStack_958) || 0.0 < fStack_958 == (fStack_958 == 0.0)) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        uVar11 = uVar11 | uVar12 |
                 (uint)(!NAN(fStack_960) && 0.0 < fStack_960 != (fStack_960 == 0.0)) | 8;
        uStack_b7c = 1;
        uStack_c2c = 2;
        uStack_c28 = 4;
        iStack_8d4 = 0x10;
        pfVar17 = pfVar15 + 2;
        uStack_c44 = 3;
        iVar22 = 0x20;
        do {
          iVar23 = iVar22;
          if (((uStack_b7c & uVar11) != 0) && ((uStack_c2c & uVar11) != 0)) {
            fVar19 = pfVar17[-2] - *(float *)((int)pfVar15 + iVar23);
            fVar18 = pfVar17[-1] - *(float *)((int)pfVar15 + iVar23 + 4);
            fVar3 = *pfVar17 - *(float *)((int)pfVar15 + iVar23 + 8);
            fVar16 = *(float *)((int)pfVar15 + iStack_8d4) - *(float *)((int)pfVar15 + iVar23);
            fStack_1dc = *(float *)((int)pfVar15 + iStack_8d4 + 4) -
                         *(float *)((int)pfVar15 + iVar23 + 4);
            fStack_1d8 = *(float *)((int)pfVar15 + iStack_8d4 + 8) -
                         *(float *)((int)pfVar15 + iVar23 + 8);
            fStack_800 = fStack_a30 - *(float *)((int)pfVar15 + iVar23);
            fStack_7fc = fStack_a2c - *(float *)((int)pfVar15 + iVar23 + 4);
            fStack_7f8 = fStack_a28 - *(float *)((int)pfVar15 + iVar23 + 8);
            fStack_570 = pfVar15[0xc] - *(float *)((int)pfVar15 + iVar23);
            fStack_56c = pfVar15[0xd] - *(float *)((int)pfVar15 + iVar23 + 4);
            fStack_568 = pfVar15[0xe] - *(float *)((int)pfVar15 + iVar23 + 8);
            if ((fStack_570 * fVar19 + fStack_56c * fVar18 + fStack_568 * fVar3) *
                (fStack_7f8 * fStack_1d8 + fStack_7fc * fStack_1dc + fStack_800 * fVar16) <=
                (fStack_7f8 * fVar3 + fStack_7fc * fVar18 + fStack_800 * fVar19) *
                (fStack_568 * fStack_1d8 + fStack_570 * fVar16 + fStack_56c * fStack_1dc)) {
              uStack_c2c = uStack_b7c;
            }
            uVar11 = uVar11 & ~uStack_c2c;
          }
          uStack_c2c = uStack_c28;
          iVar22 = (-8 - (int)pfVar15) + (int)pfVar17;
          pfVar17 = pfVar17 + 4;
          uStack_c28 = uStack_b7c;
          uStack_b7c = uStack_b7c << 1 | (uint)((int)uStack_b7c < 0);
          uStack_c44 = uStack_c44 + -1;
          iStack_8d4 = iVar23;
        } while (uStack_c44 != 0);
        if ((uVar11 & 7) == 0) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)(byte)(&DAT_019eebe0)[uVar11];
        }
      }
      else {
      }
      if ((int)uVar11 < 0) goto LAB_00b7efa0;
      pfVar17 = pfVar15 + uVar11 * 4;
      *pfVar17 = pfVar15[0xc];
      pfVar17[1] = pfVar15[0xd];
      pfVar17[2] = pfVar15[0xe];
      pfVar17[3] = pfVar15[0xf];
      if (iVar13 == 4) {
        iVar13 = 3;
LAB_00b7ddd1:
        pfVar15 = in_ECX + 0x18;
        fVar19 = in_ECX[0x10] - in_ECX[0xc];
        fVar16 = in_ECX[0x11] - in_ECX[0xd];
        fVar18 = in_ECX[0x12] - in_ECX[0xe];
        fVar3 = in_ECX[8] - in_ECX[0x10];
        fStack_54c = in_ECX[9] - in_ECX[0x11];
        fStack_548 = in_ECX[10] - in_ECX[0x12];
        fStack_2e0 = in_ECX[0xc] - in_ECX[8];
        fStack_2dc = in_ECX[0xd] - in_ECX[9];
        fStack_2d8 = in_ECX[0xe] - in_ECX[10];
        fStack_ad0 = fStack_548 * fVar16 - fStack_54c * fVar18;
        fStack_acc = fVar18 * fVar3 - fStack_548 * fVar19;
        fStack_ac8 = fStack_54c * fVar19 - fVar16 * fVar3;
        fStack_490 = *pfVar15 - in_ECX[0xc];
        fStack_48c = in_ECX[0x19] - in_ECX[0xd];
        fStack_488 = in_ECX[0x1a] - in_ECX[0xe];
        fStack_200 = *pfVar15 - in_ECX[0x10];
        fStack_1fc = in_ECX[0x19] - in_ECX[0x11];
        fStack_1f8 = in_ECX[0x1a] - in_ECX[0x12];
        fStack_260 = *pfVar15 - in_ECX[8];
        fStack_25c = in_ECX[0x19] - in_ECX[9];
        fStack_258 = in_ECX[0x1a] - in_ECX[10];
        fStack_3a0 = fStack_48c * fVar18 - fStack_488 * fVar16;
        fStack_39c = fStack_488 * fVar19 - fVar18 * fStack_490;
        fStack_398 = fVar16 * fStack_490 - fStack_48c * fVar19;
        fStack_390 = fStack_548 * fStack_1fc - fStack_1f8 * fStack_54c;
        fStack_38c = fStack_1f8 * fVar3 - fStack_548 * fStack_200;
        fStack_388 = fStack_200 * fStack_54c - fStack_1fc * fVar3;
        fStack_e0 = fStack_25c * fStack_2d8 - fStack_258 * fStack_2dc;
        fStack_d8 = fStack_2dc * fStack_260 - fStack_25c * fStack_2e0;
        fVar19 = fStack_3a0 * fStack_ad0 + fStack_39c * fStack_acc + fStack_398 * fStack_ac8;
        fStack_9fc = fStack_388 * fStack_ac8 + fStack_38c * fStack_acc + fStack_390 * fStack_ad0;
        fStack_9f8 = fStack_d8 * fStack_ac8 +
                     (fStack_258 * fStack_2e0 - fStack_2d8 * fStack_260) * fStack_acc +
                     fStack_e0 * fStack_ad0;
        uStack_9f4 = 0;
        if (0.0 <= fStack_9fc) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= fStack_9f8) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        uVar11 = uVar11 | uVar12 | (uint)(fVar19 < 0.0);
        fStack_14c = in_ECX[9] - in_ECX[0x19];
        fStack_148 = in_ECX[10] - in_ECX[0x1a];
        fStack_a00 = fVar19;
        if ((uVar11 == 7) &&
           (fStack_148 * fStack_ac8 + fStack_14c * fStack_acc + (in_ECX[8] - *pfVar15) * fStack_ad0
            < 0.0)) {
          fStack_c8 = in_ECX[10];
          fVar16 = in_ECX[8];
          fStack_ad0 = -fStack_ad0;
          fVar18 = in_ECX[9];
          fStack_c4 = in_ECX[0xb];
          fStack_acc = -fStack_acc;
          in_ECX[8] = in_ECX[0xc];
          fStack_ac8 = -fStack_ac8;
          in_ECX[9] = in_ECX[0xd];
          in_ECX[10] = in_ECX[0xe];
          in_ECX[0xb] = in_ECX[0xf];
          in_ECX[0xc] = fVar16;
          in_ECX[0xd] = fVar18;
          in_ECX[0xe] = fStack_c8;
          in_ECX[0xf] = fStack_c4;
          fStack_a00 = fStack_9fc;
          fStack_9fc = fVar19;
        }
        uStack_ac4 = 0;
        fStack_c40 = fStack_ad0;
        fStack_c3c = fStack_acc;
        fStack_c38 = fStack_ac8;
        *in_ECX = fStack_a00;
        in_ECX[1] = fStack_9fc;
        in_ECX[2] = fStack_9f8;
        in_ECX[3] = 0.0;
        if (uVar11 == 7) goto LAB_00b7ef5c;
        iVar13 = (int)(char)(&UNK_019efd90)[uVar11];
        if (iVar13 < 0) {
          if (2 < iVar13 + 8) {
            iVar13 = 1;
            fVar24 = 1.4013e-45;
            goto LAB_00b7ec22;
          }
          pfVar15 = in_ECX + (iVar13 + 10) * 4;
          *pfVar15 = in_ECX[0x10];
          pfVar15[1] = in_ECX[0x11];
          pfVar15[2] = in_ECX[0x12];
          pfVar15[3] = in_ECX[0x13];
        }
        else {
          cVar6 = (&UNK_019efd98)[iVar13];
          fVar19 = *pfVar15;
          iVar22 = (int)(char)(&UNK_019efd9a)[iVar13];
          pfVar15 = in_ECX + (iVar13 + 2) * 4;
          fVar16 = *pfVar15;
          pfVar14 = in_ECX + (cVar6 + 2) * 4;
          fVar18 = in_ECX[0x19];
          fVar3 = pfVar15[1];
          fVar4 = in_ECX[0x1a];
          fVar5 = pfVar15[2];
          pfVar17 = in_ECX + (iVar22 + 2) * 4;
          fStack_98 = pfVar14[2] - pfVar15[2];
          fStack_130 = *pfVar17 - *pfVar15;
          fStack_12c = pfVar17[1] - pfVar15[1];
          fVar1 = pfVar17[2];
          fVar2 = pfVar15[2];
          if (0.0 <= fStack_98 * (fVar4 - fVar5) +
                     (pfVar14[1] - pfVar15[1]) * (fVar18 - fVar3) +
                     (*pfVar14 - *pfVar15) * (fVar19 - fVar16)) {
            *pfVar17 = in_ECX[0x10];
            pfVar17[1] = in_ECX[0x11];
            pfVar17[2] = in_ECX[0x12];
            pfVar17[3] = in_ECX[0x13];
          }
          else {
            *pfVar14 = in_ECX[0x10];
            pfVar14[1] = in_ECX[0x11];
            pfVar14[2] = in_ECX[0x12];
            pfVar14[3] = in_ECX[0x13];
            if (fStack_130 * (fVar19 - fVar16) + fStack_12c * (fVar18 - fVar3) +
                (fVar4 - fVar5) * (fVar1 - fVar2) < 0.0) {
              if (iVar22 == 2) {
                iVar22 = (int)cVar6;
              }
              iVar13 = 1;
              pfVar15 = in_ECX + (iVar22 + 2) * 4;
              *pfVar15 = in_ECX[0xc];
              pfVar15[1] = in_ECX[0xd];
              pfVar15[2] = in_ECX[0xe];
              pfVar15[3] = in_ECX[0xf];
              goto LAB_00b7ec22;
            }
          }
        }
LAB_00b7e385:
        pfVar15 = in_ECX + 0x18;
        fVar16 = in_ECX[0xc] - in_ECX[8];
        fVar18 = in_ECX[0xd] - in_ECX[9];
        fVar3 = in_ECX[0xe] - in_ECX[10];
        fStack_460 = in_ECX[0xc] - *pfVar15;
        fStack_45c = in_ECX[0xd] - in_ECX[0x19];
        fStack_458 = in_ECX[0xe] - in_ECX[0x1a];
        fStack_b60 = in_ECX[8] - *pfVar15;
        fStack_b5c = in_ECX[9] - in_ECX[0x19];
        fStack_b58 = in_ECX[10] - in_ECX[0x1a];
        fVar19 = fStack_458 * fVar3 + fStack_45c * fVar18 + fStack_460 * fVar16;
        fStack_768 = fStack_b58 * fVar3 + fStack_b5c * fVar18 + fStack_b60 * fVar16;
        if (0.0 <= fStack_768 * fVar19) {
          if (NAN(fVar19) || fVar19 < 0.0 == (fVar19 == 0.0)) {
            fStack_940 = in_ECX[8];
            fStack_93c = in_ECX[9];
            fStack_938 = in_ECX[10];
            fStack_934 = in_ECX[0xb];
          }
          else {
            fStack_940 = in_ECX[0xc];
            fStack_93c = in_ECX[0xd];
            fStack_938 = in_ECX[0xe];
            fStack_934 = in_ECX[0xf];
          }
          fStack_c40 = fStack_940 - *pfVar15;
          fStack_c3c = fStack_93c - in_ECX[0x19];
          fStack_c38 = fStack_938 - in_ECX[0x1a];
          fStack_c34 = fStack_934 - in_ECX[0x1b];
          in_ECX[8] = fStack_940;
          in_ECX[9] = fStack_93c;
          in_ECX[10] = fStack_938;
          in_ECX[0xb] = fStack_934;
          in_ECX[4] = fVar24;
          iVar13 = 1;
          bVar9 = false;
        }
        else {
          fStack_8a8 = fVar19 * fStack_b58;
          fStack_760 = fVar3 * fVar3 + fVar18 * fVar18 + fVar16 * fVar16;
          fStack_8b0 = fStack_b60 * fVar19 - fStack_460 * fStack_768;
          fStack_8ac = fStack_b5c * fVar19 - fStack_45c * fStack_768;
          fVar19 = fStack_8a8 - fStack_768 * fStack_458;
          fStack_4a0 = fVar19 * fVar18 - fStack_8ac * fVar3;
          fStack_49c = fStack_8b0 * fVar3 - fVar16 * fVar19;
          fStack_498 = fVar16 * fStack_8ac - fStack_8b0 * fVar18;
          fStack_8cc = (float)((int)((int)fStack_760 + 0x7f800000U ^ (uint)fStack_760) >> 0x1f &
                              0x7f000000U - (int)fStack_760);
          fStack_c34 = (2.0 - fStack_8cc * fStack_760) * fStack_8cc;
          fStack_c34 = (2.0 - fStack_760 * fStack_c34) * fStack_c34;
          fStack_c40 = (fStack_49c * fVar3 - fStack_498 * fVar18) * fStack_c34;
          in_ECX[4] = fVar24;
          iVar13 = 2;
          fStack_c3c = fStack_c34 * (fStack_498 * fVar16 - fVar3 * fStack_4a0);
          bVar9 = false;
          fStack_c38 = (fStack_4a0 * fVar18 - fVar16 * fStack_49c) * fStack_c34;
          fStack_c34 = fStack_c34 * 0.0;
        }
      }
      else {
        fVar24 = 4.2039e-45;
LAB_00b7e66e:
        pfVar15 = in_ECX + 0x18;
        fVar19 = in_ECX[0x20] - in_ECX[0x1c];
        fVar16 = in_ECX[0x21] - in_ECX[0x1d];
        fVar18 = in_ECX[0x22] - in_ECX[0x1e];
        fVar3 = *pfVar15 - in_ECX[0x20];
        fStack_52c = in_ECX[0x19] - in_ECX[0x21];
        fStack_528 = in_ECX[0x1a] - in_ECX[0x22];
        fStack_350 = in_ECX[0x1c] - *pfVar15;
        fStack_34c = in_ECX[0x1d] - in_ECX[0x19];
        fStack_348 = in_ECX[0x1e] - in_ECX[0x1a];
        fStack_b00 = fStack_528 * fVar16 - fStack_52c * fVar18;
        fStack_afc = fVar18 * fVar3 - fStack_528 * fVar19;
        fStack_af8 = fStack_52c * fVar19 - fVar16 * fVar3;
        fStack_480 = in_ECX[8] - in_ECX[0x1c];
        fStack_47c = in_ECX[9] - in_ECX[0x1d];
        fStack_478 = in_ECX[10] - in_ECX[0x1e];
        fStack_370 = in_ECX[8] - in_ECX[0x20];
        fStack_36c = in_ECX[9] - in_ECX[0x21];
        fStack_368 = in_ECX[10] - in_ECX[0x22];
        fStack_330 = in_ECX[8] - *pfVar15;
        fStack_32c = in_ECX[9] - in_ECX[0x19];
        fStack_328 = in_ECX[10] - in_ECX[0x1a];
        fStack_450 = fStack_47c * fVar18 - fStack_478 * fVar16;
        fStack_44c = fStack_478 * fVar19 - fVar18 * fStack_480;
        fStack_448 = fVar16 * fStack_480 - fStack_47c * fVar19;
        fStack_2f0 = fStack_528 * fStack_36c - fStack_368 * fStack_52c;
        fStack_2ec = fStack_368 * fVar3 - fStack_528 * fStack_370;
        fStack_2e8 = fStack_370 * fStack_52c - fStack_36c * fVar3;
        fStack_f0 = fStack_32c * fStack_348 - fStack_328 * fStack_34c;
        fStack_e8 = fStack_34c * fStack_330 - fStack_32c * fStack_350;
        fVar19 = fStack_450 * fStack_b00 + fStack_44c * fStack_afc + fStack_448 * fStack_af8;
        local_9dc = fStack_2e8 * fStack_af8 + fStack_2ec * fStack_afc + fStack_2f0 * fStack_b00;
        local_9d8 = fStack_e8 * fStack_af8 +
                    (fStack_328 * fStack_350 - fStack_348 * fStack_330) * fStack_afc +
                    fStack_f0 * fStack_b00;
        local_9d4 = 0;
        if (0.0 <= local_9dc) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= local_9d8) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        uVar11 = uVar11 | uVar12 | (uint)(fVar19 < 0.0);
        fStack_16c = in_ECX[9] - in_ECX[0x19];
        fStack_168 = in_ECX[10] - in_ECX[0x1a];
        local_9e0 = fVar19;
        if ((uVar11 == 7) &&
           (fStack_168 * fStack_af8 + fStack_16c * fStack_afc + (in_ECX[8] - *pfVar15) * fStack_b00
            < 0.0)) {
          fStack_158 = in_ECX[0x1a];
          fVar16 = *pfVar15;
          fStack_b00 = -fStack_b00;
          fVar18 = in_ECX[0x19];
          fStack_154 = in_ECX[0x1b];
          fStack_afc = -fStack_afc;
          *pfVar15 = in_ECX[0x1c];
          fStack_af8 = -fStack_af8;
          in_ECX[0x19] = in_ECX[0x1d];
          in_ECX[0x1a] = in_ECX[0x1e];
          in_ECX[0x1b] = in_ECX[0x1f];
          in_ECX[0x1c] = fVar16;
          in_ECX[0x1d] = fVar18;
          in_ECX[0x1e] = fStack_158;
          in_ECX[0x1f] = fStack_154;
          local_9e0 = local_9dc;
          local_9dc = fVar19;
        }
        uStack_af4 = 0;
        fStack_c40 = fStack_b00;
        fStack_c3c = fStack_afc;
        fStack_c38 = fStack_af8;
        *in_ECX = local_9e0;
        in_ECX[1] = local_9dc;
        in_ECX[2] = local_9d8;
        in_ECX[3] = 0.0;
        if (uVar11 != 7) {
          iVar22 = (int)(char)(&UNK_019efd90)[uVar11];
          if (iVar22 < 0) {
            if (2 < iVar22 + 8) {
              iVar13 = 1;
              fVar24 = 1.4013e-45;
LAB_00b7ec22:
              fStack_c40 = in_ECX[8] - in_ECX[0x18];
              fStack_c3c = in_ECX[9] - in_ECX[0x19];
              fStack_c38 = in_ECX[10] - in_ECX[0x1a];
              fStack_c34 = in_ECX[0xb] - in_ECX[0x1b];
              in_ECX[4] = fVar24;
              bVar9 = false;
              goto LAB_00b7efa7;
            }
            pfVar15 = in_ECX + (iVar22 + 0xe) * 4;
            *pfVar15 = in_ECX[0x20];
            pfVar15[1] = in_ECX[0x21];
            pfVar15[2] = in_ECX[0x22];
            pfVar15[3] = in_ECX[0x23];
          }
          else {
            cVar6 = (&UNK_019efd98)[iVar22];
            fVar24 = in_ECX[8];
            iVar23 = (int)(char)(&UNK_019efd9a)[iVar22];
            pfVar15 = in_ECX + (iVar22 + 6) * 4;
            fVar19 = *pfVar15;
            pfVar14 = in_ECX + (cVar6 + 6) * 4;
            fVar16 = in_ECX[9];
            fVar18 = pfVar15[1];
            fVar3 = in_ECX[10];
            fVar4 = pfVar15[2];
            pfVar17 = in_ECX + (iVar23 + 6) * 4;
            fStack_88 = pfVar14[2] - pfVar15[2];
            fStack_140 = *pfVar17 - *pfVar15;
            fStack_13c = pfVar17[1] - pfVar15[1];
            fVar5 = pfVar17[2];
            fVar1 = pfVar15[2];
            if (0.0 <= fStack_88 * (fVar3 - fVar4) +
                       (pfVar14[1] - pfVar15[1]) * (fVar16 - fVar18) +
                       (*pfVar14 - *pfVar15) * (fVar24 - fVar19)) {
              *pfVar17 = in_ECX[0x20];
              pfVar17[1] = in_ECX[0x21];
              pfVar17[2] = in_ECX[0x22];
              pfVar17[3] = in_ECX[0x23];
            }
            else {
              *pfVar14 = in_ECX[0x20];
              pfVar14[1] = in_ECX[0x21];
              pfVar14[2] = in_ECX[0x22];
              pfVar14[3] = in_ECX[0x23];
              if (fStack_140 * (fVar24 - fVar19) + fStack_13c * (fVar16 - fVar18) +
                  (fVar3 - fVar4) * (fVar5 - fVar1) < 0.0) {
                if (iVar23 == 2) {
                  iVar23 = (int)cVar6;
                }
                fVar24 = 1.4013e-45;
                pfVar15 = in_ECX + (iVar23 + 6) * 4;
                *pfVar15 = in_ECX[0x1c];
                pfVar15[1] = in_ECX[0x1d];
                pfVar15[2] = in_ECX[0x1e];
                pfVar15[3] = in_ECX[0x1f];
                goto LAB_00b7ec22;
              }
            }
          }
LAB_00b7ec7e:
          pfVar15 = in_ECX + 0x18;
          fVar18 = in_ECX[0x1c] - *pfVar15;
          fVar19 = in_ECX[0x1d] - in_ECX[0x19];
          fVar16 = in_ECX[0x1e] - in_ECX[0x1a];
          fStack_4f0 = in_ECX[0x1c] - in_ECX[8];
          fStack_4ec = in_ECX[0x1d] - in_ECX[9];
          fStack_4e8 = in_ECX[0x1e] - in_ECX[10];
          fStack_510 = *pfVar15 - in_ECX[8];
          fStack_50c = in_ECX[0x19] - in_ECX[9];
          fStack_508 = in_ECX[0x1a] - in_ECX[10];
          fVar24 = fStack_4e8 * fVar16 + fStack_4ec * fVar19 + fStack_4f0 * fVar18;
          pvStack_bd0 = (LPVOID)(fStack_508 * fVar16 + fStack_50c * fVar19 + fStack_510 * fVar18);
          if (0.0 <= (float)pvStack_bd0 * fVar24) {
            if (NAN(fVar24) || fVar24 < 0.0 == (fVar24 == 0.0)) {
              fStack_920 = *pfVar15;
              fStack_91c = in_ECX[0x19];
              fStack_918 = in_ECX[0x1a];
              fStack_914 = in_ECX[0x1b];
            }
            else {
              fStack_920 = in_ECX[0x1c];
              fStack_91c = in_ECX[0x1d];
              fStack_918 = in_ECX[0x1e];
              fStack_914 = in_ECX[0x1f];
            }
            fStack_c40 = in_ECX[8] - fStack_920;
            fStack_c3c = in_ECX[9] - fStack_91c;
            fStack_c38 = in_ECX[10] - fStack_918;
            fStack_c34 = in_ECX[0xb] - fStack_914;
            *pfVar15 = fStack_920;
            in_ECX[0x19] = fStack_91c;
            in_ECX[0x1a] = fStack_918;
            in_ECX[0x1b] = fStack_914;
            in_ECX[4] = 1.4013e-45;
            fVar24 = 1.4013e-45;
            bVar9 = false;
          }
          else {
            fVar3 = fVar16 * fVar16 + fVar19 * fVar19 + fVar18 * fVar18;
            fStack_a40 = fStack_510 * fVar24 - (float)pvStack_bd0 * fStack_4f0;
            fStack_a3c = fStack_50c * fVar24 - (float)pvStack_bd0 * fStack_4ec;
            fStack_a38 = fVar24 * fStack_508 - (float)pvStack_bd0 * fStack_4e8;
            fStack_9f0 = fStack_a38 * fVar19 - fStack_a3c * fVar16;
            fStack_9ec = fStack_a40 * fVar16 - fStack_a38 * fVar18;
            afStack_9e8[0] = fStack_a3c * fVar18 - fStack_a40 * fVar19;
            fStack_be0 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                                0x7f000000U - (int)fVar3);
            fStack_c34 = (2.0 - fStack_be0 * fVar3) * fStack_be0;
            fStack_c34 = (2.0 - fStack_c34 * fVar3) * fStack_c34;
            fStack_c40 = fStack_c34 * (afStack_9e8[0] * fVar19 - fStack_9ec * fVar16);
            in_ECX[4] = 2.8026e-45;
            fVar24 = 2.8026e-45;
            bVar9 = false;
            fStack_c3c = fStack_c34 * (fStack_9f0 * fVar16 - afStack_9e8[0] * fVar18);
            fStack_c38 = fStack_c34 * (fStack_9ec * fVar18 - fStack_9f0 * fVar19);
            fStack_c34 = fStack_c34 * 0.0;
          }
          goto LAB_00b7efa7;
        }
LAB_00b7ef5c:
        fStack_c34 = 0.0;
        in_ECX[4] = fVar24;
        bVar9 = false;
      }
    }
    else {
switchD_00b7adc1_caseD_d:
                    /* WARNING: This code block may not be properly labeled as switch case */
LAB_00b7efa0:
      bVar9 = true;
    }
LAB_00b7efa7:
    fVar16 = 0.0;
    fVar19 = fStack_c38 * fStack_c38 + fStack_c3c * fStack_c3c + fStack_c40 * fStack_c40;
    if (NAN(fVar19) || fVar19 < 0.0 == (fVar19 == 0.0)) {
      fVar16 = fVar19 * 0.5;
      fStack_758 = (float)(0x5f375a86U - ((int)fVar19 >> 1) & (int)fVar19 + 0x7f800000 >> 0x1f);
      fVar18 = fStack_758 * 1.5 - fStack_758 * fVar16 * fStack_758 * fStack_758;
      fVar18 = fVar18 * 1.5 - fVar18 * fVar16 * fVar18 * fVar18;
      fVar16 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar16;
    }
    pfVar15 = in_ECX + 8;
    pfVar17 = in_ECX + 0x18;
    fStack_750 = (in_ECX[10] - in_ECX[0x1a]) * fStack_c38 +
                 (in_ECX[9] - in_ECX[0x19]) * fStack_c3c + (in_ECX[8] - in_ECX[0x18]) * fStack_c40;
    fStack_c40 = fVar16 * fStack_c40;
    fStack_c3c = fVar16 * fStack_c3c;
    fStack_c38 = fStack_c38 * fVar16;
    fStack_c34 = fStack_c34 * fVar16;
    if (((bVar9) || (fStack_750 * fVar16 < fStack_bd4)) ||
       (fVar19 < fStack_bd4 * fStack_bd4 * fStack_bd4 * fStack_bd4)) {
      if (param_4[0x10] == 0.0) {
        if (4 < (int)fVar24 + iVar13) {
          if ((int)fVar24 < iVar13) {
            iVar13 = 3;
            fVar24 = 1.4013e-45;
          }
          else {
            iVar13 = 1;
            fVar24 = 4.2039e-45;
          }
        }
        uStack_ba4 = 6;
      }
      else {
        pvStack_bd0 = TlsGetValue(DAT_022a7d4c);
        puVar7 = *(undefined4 **)((int)pvStack_bd0 + 4);
        if (puVar7 < *(undefined4 **)((int)pvStack_bd0 + 0xc)) {
          *puVar7 = "TtPenetration";
          uVar8 = rdtsc();
          fStack_be0 = (float)uVar8;
          puVar7[1] = fStack_be0;
          *(undefined4 **)((int)pvStack_bd0 + 4) = puVar7 + 3;
        }
        uStack_ba4 = FUN_00e8abd0(param_1,param_2,param_3,param_4,(int)register0x00000010 + -0xc4c,
                                  (int)register0x00000010 + -0xc48,param_6,afStack_838 + 2);
        puVar7 = *(undefined4 **)((int)pvStack_bd0 + 4);
        if (puVar7 < *(undefined4 **)((int)pvStack_bd0 + 0xc)) {
          *puVar7 = &DAT_0186626c;
          uVar8 = rdtsc();
          puVar7[1] = (int)uVar8;
          *(undefined4 **)((int)pvStack_bd0 + 4) = puVar7 + 3;
        }
      }
      goto LAB_00b7f81c;
    }
    fStack_c20 = -fStack_c40;
    fStack_c1c = -fStack_c3c;
    fStack_c18 = -fStack_c38;
    fStack_c14 = -fStack_c34;
    fVar18 = -fStack_c20;
    fVar19 = -fStack_c1c;
    fVar16 = -fStack_c18;
    fStack_828 = fVar16 * param_4[10] + fVar19 * param_4[9] + param_4[8] * fVar18;
    afStack_838[2] = fVar16 * param_4[2] + fVar19 * param_4[1] + *param_4 * fVar18;
    fStack_82c = fVar16 * param_4[6] + fVar19 * param_4[5] + fVar18 * param_4[4];
    fStack_824 = fStack_828;
    (**(code **)(*param_2 + 8))(&fStack_c20,&fStack_c10);
    (**(code **)(*param_3 + 8))(afStack_838,&fStack_c08);
    fStack_4d0 = param_4[0xc] +
                 fStack_bf8 * param_4[8] + fStack_bfc * param_4[4] + fStack_c00 * *param_4;
    fStack_4cc = param_4[0xd] +
                 fStack_bf8 * param_4[9] + fStack_bfc * param_4[5] + fStack_c00 * param_4[1];
    fStack_4c8 = param_4[0xe] +
                 fStack_bf8 * param_4[10] + fStack_bfc * param_4[6] + fStack_c00 * param_4[2];
    fStack_4c4 = fStack_bf4;
    fStack_70 = param_4[0x11];
    fStack_18c = fStack_c0c - fStack_4cc;
    fStack_188 = fStack_c08 - fStack_4c8;
    fStack_2d0 = fStack_c10 - *pfVar15;
    fStack_2cc = fStack_c0c - in_ECX[9];
    fStack_2c8 = fStack_c08 - in_ECX[10];
    fStack_420 = fStack_c10 - in_ECX[0xc];
    fStack_41c = fStack_c0c - in_ECX[0xd];
    fStack_418 = fStack_c08 - in_ECX[0xe];
    fStack_400 = fStack_c10 - in_ECX[0x10];
    fStack_3fc = fStack_c0c - in_ECX[0x11];
    fStack_3f8 = fStack_c08 - in_ECX[0x12];
    fStack_440 = fStack_4d0 - *pfVar17;
    fStack_43c = fStack_4cc - in_ECX[0x19];
    fStack_438 = fStack_4c8 - in_ECX[0x1a];
    fStack_3e0 = fStack_4d0 - in_ECX[0x1c];
    fStack_3dc = fStack_4cc - in_ECX[0x1d];
    fStack_3d8 = fStack_4c8 - in_ECX[0x1e];
    fStack_3c0 = fStack_4d0 - in_ECX[0x20];
    fStack_3bc = fStack_4cc - in_ECX[0x21];
    fStack_3b8 = fStack_4c8 - in_ECX[0x22];
    fStack_780 = fStack_188 * fStack_c38 +
                 fStack_18c * fStack_c3c + (fStack_c10 - fStack_4d0) * fStack_c40;
    fStack_77c = fStack_c18 * fStack_2c8 + fStack_2cc * fStack_c1c + fStack_2d0 * fStack_c20;
    fStack_778 = fStack_c38 * fStack_438 + fStack_43c * fStack_c3c + fStack_440 * fStack_c40;
    fStack_178 = fStack_c38 * fStack_3d8 + fStack_3dc * fStack_c3c + fStack_3e0 * fStack_c40;
    fStack_174 = fStack_c38 * fStack_3b8 + fStack_3bc * fStack_c3c + fStack_3c0 * fStack_c40;
    if (fStack_77c <= fStack_bd4) {
      bVar21 = 0;
    }
    else {
      bVar21 = 2;
    }
    bVar20 = 4;
    if (fStack_778 <= fStack_bd4) {
      bVar20 = 0;
    }
    uStack_c28 = 2;
    if (fStack_bd4 <= fStack_c18 * fStack_3f8 + fStack_c1c * fStack_3fc + fStack_400 * fStack_c20) {
      uStack_c28 = 0;
    }
    uStack_c44 = 4;
    if (fStack_bd4 <= fStack_178) {
      uStack_c44 = 0;
    }
    if (fStack_bd4 <= fStack_174) {
      uVar11 = 0;
    }
    else {
      uVar11 = 8;
    }
    uStack_c28 = fStack_c18 * fStack_418 + fStack_c1c * fStack_41c + fStack_420 * fStack_c20 <
                 fStack_bd4 | uVar11 | uStack_c44 | uStack_c28;
    switch(bVar21 | fStack_70 < fStack_780 | bVar20) {
    case 1:
    case 3:
    case 5:
    case 7:
      param_6[4] = fStack_c40;
      param_6[5] = fStack_c3c;
      *param_6 = fStack_780;
      param_6[6] = fStack_c38;
      param_6[7] = fStack_c34;
      uStack_ba4 = 5;
      goto LAB_00b7f81c;
    case 2:
      break;
    case 4:
LAB_00b7f590:
      if ((*(uint *)(&DAT_019efd80 + (int)fVar24 * 4) & uStack_c28) == 0) goto code_r0x00b7f59d;
    default:
switchD_00b7f52f_default:
      fVar19 = *pfVar15;
      fVar16 = *pfVar17;
      fVar18 = in_ECX[9];
      fVar3 = in_ECX[0x19];
      fVar4 = in_ECX[10];
      fVar5 = in_ECX[0x1a];
      param_6[4] = fStack_c40;
      param_6[5] = fStack_c3c;
      param_6[6] = fStack_c38;
      param_6[7] = fStack_c34;
      fVar19 = (fVar18 - fVar3) * fStack_c3c + (fVar19 - fVar16) * fStack_c40 +
               fStack_c38 * (fVar4 - fVar5);
      *param_6 = fVar19;
      if (iVar13 == 1) {
        fStack_b9c = in_ECX[9];
        fVar16 = *pfVar15;
        fVar19 = in_ECX[0xb];
        fVar18 = in_ECX[10];
      }
      else if (fVar24 == 1.4013e-45) {
        fVar16 = fVar19 * fStack_c40 + *pfVar17;
        fStack_b9c = fStack_c3c * fVar19 + in_ECX[0x19];
        fVar18 = fStack_c38 * fVar19 + in_ECX[0x1a];
        fVar19 = fVar19 * fStack_c34 + in_ECX[0x1b];
      }
      else {
        fStack_b9c = in_ECX[0x2d];
        fVar16 = in_ECX[0x2c];
        fVar18 = in_ECX[0x2e];
        fVar19 = in_ECX[0x2f];
      }
      param_6[8] = fVar16;
      param_6[9] = fStack_b9c;
      param_6[10] = fVar18;
      param_6[0xb] = fVar19;
LAB_00b7f81c:
      *(undefined1 *)((iVar13 - 2U & 3) + 4 + param_5) = *(undefined1 *)(in_ECX + 0x23);
      *(undefined1 *)(param_5 + 4) = *(undefined1 *)(in_ECX + 0xb);
      *(undefined1 *)(param_5 + 5) = *(undefined1 *)(in_ECX + 0xf);
      *(undefined1 *)(param_5 + 6) = *(undefined1 *)(in_ECX + 0x13);
      *(undefined1 *)(iVar13 + 4 + param_5) = *(undefined1 *)(in_ECX + 0x1b);
      *(undefined1 *)(iVar13 + 5 + param_5) = *(undefined1 *)(in_ECX + 0x1f);
      *(byte *)(param_5 + 8) = ((char)iVar13 << 4 | (byte)uStack_ba4) * '\x04' | SUB41(fVar24,0);
      return;
    case 6:
      if (fStack_77c < fStack_778) goto LAB_00b7f590;
    }
    if ((*(uint *)(&DAT_019efd70 + iVar13 * 4) & uStack_c28) != 0) goto switchD_00b7f52f_default;
    pfVar15 = in_ECX + (iVar13 + 2) * 4;
    *pfVar15 = fStack_c10;
    pfVar15[1] = fStack_c0c;
    pfVar15[2] = fStack_c08;
    pfVar15[3] = fStack_c04;
    iVar13 = iVar13 + 1;
  } while( true );
code_r0x00b7f59d:
  pfVar15 = in_ECX + ((int)fVar24 + 6) * 4;
  *pfVar15 = fStack_4d0;
  pfVar15[1] = fStack_4cc;
  pfVar15[2] = fStack_4c8;
  pfVar15[3] = fStack_bf4;
  fVar24 = (float)((int)fVar24 + 1);
  goto LAB_00b7ad7c;
}

