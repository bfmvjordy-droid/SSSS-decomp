// rea decompile_all
// name: FUN_00b80e10
// address: 0xb80e10
// body: available
// range: 0xb80e10-0xb86048 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00b80e10(int *param_1,int *param_2,byte param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  LPVOID pvVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  float afStackY_1470 [432];
  int iVar24;
  uint uVar25;
  undefined4 uStack_d74;
  float fStack_d70;
  float fStack_d6c;
  float fStack_d68;
  float fStack_d64;
  undefined1 auStack_d5c [12];
  float fStack_d50;
  undefined **local_d4c;
  float local_d48;
  float local_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  float fStack_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  undefined4 uStack_d04;
  uint uStack_d00;
  float afStack_cf0 [80];
  int local_bb0;
  float local_bac;
  float local_ba8;
  undefined4 local_ba4;
  float local_ba0 [7];
  float fStack_b84;
  float fStack_b80;
  float fStack_b7c;
  float fStack_b78;
  float fStack_b74;
  float fStack_b70;
  int iStack_b6c;
  float fStack_b68;
  float fStack_b64;
  float fStack_b60;
  float fStack_b5c;
  float fStack_b58;
  undefined4 uStack_b54;
  float fStack_b50;
  float fStack_b4c;
  float fStack_b48;
  float fStack_b40;
  float fStack_b3c;
  float fStack_b38;
  undefined4 uStack_b34;
  float fStack_b30;
  float fStack_b2c;
  float fStack_b28;
  undefined4 uStack_b24;
  float fStack_b20;
  float fStack_b1c;
  float fStack_b18;
  float fStack_b14;
  float fStack_b04;
  float fStack_af4;
  float fStack_aec;
  float fStack_ae8;
  float fStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  float fStack_ac4;
  float fStack_ac0;
  float fStack_abc;
  float fStack_ab8;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  float fStack_a9c;
  float fStack_a98;
  float afStack_a90 [12];
  float fStack_a60;
  float fStack_a5c;
  float afStack_a58 [2];
  float local_a50;
  float local_a4c;
  float local_a48;
  undefined4 local_a44;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  undefined4 uStack_a34;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f4;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_994;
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
  float fStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float fStack_8e8;
  float fStack_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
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
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  undefined4 uStack_884;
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
  undefined4 uStack_844;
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
  undefined4 uStack_7c4;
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
  float fStack_77c;
  float fStack_778;
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_73c;
  float fStack_738;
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
  float fStack_704;
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e4;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float fStack_678;
  float fStack_674;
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
  float fStack_620;
  float fStack_61c;
  float fStack_618;
  float fStack_614;
  float fStack_604;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_4a0;
  undefined4 uStack_49c;
  float fStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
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
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b0;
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
  float fStack_2b8;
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
  float fStack_250;
  float fStack_24c;
  float fStack_248;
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
  float fStack_208;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_19c;
  float fStack_198;
  float fStack_190;
  float fStack_18c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_14c;
  float fStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_128;
  undefined4 uStack_124;
  float fStack_11c;
  float fStack_118;
  float fStack_10c;
  float fStack_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f0;
  float fStack_e8;
  float fStack_d8;
  float fStack_c4;
  float fStack_b8;
  float fStack_ac;
  float fStack_a0;
  float fStack_88;
  float fStack_78;
  float fStack_70;
  float fStack_5c;
  float fStack_48;
  float fStack_38;
  float fStack_28;
  
  local_ba0[0] = (float)(uint)param_3;
  local_ba0[2] = 1.4;
  local_ba0[1] = DAT_01b057d0;
  local_bb0 = 0;
  local_bac = 0.0;
  local_ba8 = 0.0;
  afStack_cf0[0x48] = DAT_01b057a0;
  local_ba4 = 0;
  afStack_cf0[0x49] = DAT_01b057a4;
  afStack_cf0[0x4a] = DAT_01b057a8;
  afStack_cf0[0x4b] = (float)DAT_01b057ac;
  afStack_cf0[0x4c] = DAT_01b057b0;
  afStack_cf0[0x4d] = DAT_01b057b4;
  afStack_cf0[0x44] = DAT_01b05790;
  local_a50 = DAT_01b05790;
  afStack_cf0[0x4e] = DAT_01b057b8;
  afStack_cf0[0x45] = DAT_01b05794;
  local_a4c = DAT_01b05794;
  afStack_cf0[0x46] = DAT_01b05798;
  local_a48 = DAT_01b05798;
  afStack_cf0[0x4f] = (float)DAT_01b057bc;
  afStack_cf0[0x47] = (float)DAT_01b0579c;
  local_d4c = IConvexOverlapImpl::ShapeInterface::vftable;
  local_d48 = 0.0;
  local_d44 = (float)CONCAT31(local_d44._1_3_,0x41);
  local_a44 = DAT_01b0579c;
  (**(code **)(*param_1 + 8))(&local_a50,afStack_cf0 + 4);
  (**(code **)(*param_2 + 8))(afStack_a58,&fStack_b18);
  fStack_d70 = 0.0;
  iVar24 = 1;
  uVar25 = 1;
  iStack_b6c = 0;
  fStack_ac8 = fStack_b1c * afStack_cf0[0x46] + fStack_b20 * afStack_cf0[0x42];
  afStack_cf0[0x10] =
       afStack_cf0[0x48] * fStack_b18 +
       afStack_cf0[0x44] * fStack_b1c + afStack_cf0[0x40] * fStack_b20 + afStack_cf0[0x4c];
  afStack_cf0[0x11] =
       afStack_cf0[0x4d] +
       afStack_cf0[0x49] * fStack_b18 +
       afStack_cf0[0x45] * fStack_b1c + fStack_b20 * afStack_cf0[0x41];
  afStack_cf0[0x12] = fStack_b18 * afStack_cf0[0x4a] + fStack_ac8 + afStack_cf0[0x4e];
  afStack_cf0[0x13] = fStack_b14;
  afStack_cf0[0x17] = fStack_b04;
  afStack_cf0[0x1b] = fStack_af4;
  afStack_cf0[0x2e] = 1e-05;
  fStack_d6c = fStack_d70;
  fStack_d68 = fStack_d70;
  fStack_d64 = fStack_d70;
LAB_00b81094:
  do {
    afStack_cf0[0x2e] = local_ba8 * afStack_cf0[0x2e];
    uVar11 = (iVar24 * 8 | uVar25) - 9;
    if (uVar11 < 0x19) {
LAB_00b810cf:
      switch(uVar11) {
      case 9:
        goto LAB_00b853a9;
      case 10:
        goto LAB_00b85429;
      case 0xb:
        goto LAB_00b84d0c;
      case 0xc:
        fStack_ae0 = afStack_cf0[0];
        fStack_adc = afStack_cf0[1];
        fStack_ad8 = afStack_cf0[2];
        fStack_ad4 = afStack_cf0[3];
        pfVar15 = afStack_cf0 + 0x10;
        afStack_cf0[0x3b] = DAT_01b055f0;
        break;
      default:
        goto switchD_00b810d6_caseD_d;
      case 0x11:
        goto LAB_00b8498b;
      case 0x12:
        goto LAB_00b82d79;
      case 0x13:
        pfVar15 = afStack_cf0;
        pfVar14 = afStack_cf0 + 0x10;
        goto LAB_00b810fb;
      case 0x19:
        goto LAB_00b842bb;
      case 0x1a:
                    /* WARNING: This code block may not be properly labeled as switch case */
        pfVar15 = afStack_cf0 + 0x10;
        pfVar14 = afStack_cf0;
LAB_00b810fb:
        if (uStack_d00 == 2) {
          fStack_ac0 = pfVar14[4] - pfVar14[8];
          fStack_abc = pfVar14[5] - pfVar14[9];
          fStack_ab8 = pfVar14[6] - pfVar14[10];
          fStack_ab0 = *pfVar14 - pfVar14[8];
          fStack_aac = pfVar14[1] - pfVar14[9];
          afStack_cf0[0x30] = pfVar14[2] - pfVar14[10];
          fStack_aa8 = afStack_cf0[0x30];
          fStack_770 = afStack_cf0[0x30] * fStack_abc - fStack_aac * fStack_ab8;
          fStack_76c = fStack_ab8 * fStack_ab0 - afStack_cf0[0x30] * fStack_ac0;
          fStack_768 = fStack_ac0 * fStack_aac - fStack_abc * fStack_ab0;
          fStack_48 = pfVar15[2] - pfVar14[2];
          fStack_2f0 = pfVar15[4] - *pfVar14;
          fStack_2ec = pfVar15[5] - pfVar14[1];
          fStack_2e8 = pfVar15[6] - pfVar14[2];
          fStack_9e8 = (pfVar15[2] - pfVar14[2]) * fStack_768 +
                       (pfVar15[1] - pfVar14[1]) * fStack_76c + fStack_770 * (*pfVar15 - *pfVar14);
          fVar16 = (pfVar15[6] - pfVar14[2]) * fStack_768 +
                   (pfVar15[5] - pfVar14[1]) * fStack_76c + fStack_770 * (pfVar15[4] - *pfVar14);
          fStack_664 = fStack_9e8 * fStack_9e8;
          fStack_484 = fVar16 * fVar16;
          if (0.0 <= fVar16 * fStack_9e8) {
            bVar23 = fVar16 * fVar16 <= fStack_9e8 * fStack_9e8;
            if (bVar23) {
              afStack_cf0[0x3c] = pfVar15[4];
            }
            else {
              afStack_cf0[0x3c] = *pfVar15;
            }
            if (bVar23) {
              afStack_cf0[0x3d] = pfVar15[5];
            }
            else {
              afStack_cf0[0x3d] = pfVar15[1];
            }
            if (bVar23) {
              afStack_cf0[0x3e] = pfVar15[6];
            }
            else {
              afStack_cf0[0x3e] = pfVar15[2];
            }
            if (bVar23) {
              afStack_cf0[0x3f] = pfVar15[7];
            }
            else {
              afStack_cf0[0x3f] = pfVar15[3];
            }
            fVar1 = pfVar14[8] - pfVar14[4];
            fVar16 = pfVar14[9] - pfVar14[5];
            fVar2 = pfVar14[10] - pfVar14[6];
            fStack_d8 = afStack_cf0[0x30];
            fStack_290 = pfVar14[4] - *pfVar14;
            fStack_28c = pfVar14[5] - pfVar14[1];
            fStack_288 = pfVar14[6] - pfVar14[2];
            fStack_b60 = afStack_cf0[0x30] * fVar16 - fStack_aac * fVar2;
            fStack_b5c = fVar2 * fStack_ab0 - afStack_cf0[0x30] * fVar1;
            fStack_b58 = fStack_aac * fVar1 - fVar16 * fStack_ab0;
            uStack_b54 = 0;
            fStack_6e0 = afStack_cf0[0x3c] - pfVar14[4];
            fStack_6dc = afStack_cf0[0x3d] - pfVar14[5];
            fStack_6d8 = afStack_cf0[0x3e] - pfVar14[6];
            fStack_3a0 = afStack_cf0[0x3c] - pfVar14[8];
            fStack_39c = afStack_cf0[0x3d] - pfVar14[9];
            fStack_398 = afStack_cf0[0x3e] - pfVar14[10];
            fStack_3e0 = afStack_cf0[0x3c] - *pfVar14;
            fStack_3dc = afStack_cf0[0x3d] - pfVar14[1];
            fStack_3d8 = afStack_cf0[0x3e] - pfVar14[2];
            fStack_270 = fStack_6dc * fVar2 - fStack_6d8 * fVar16;
            fStack_26c = fStack_6d8 * fVar1 - fVar2 * fStack_6e0;
            fStack_268 = fVar16 * fStack_6e0 - fStack_6dc * fVar1;
            fStack_10c = fStack_398 * fStack_ab0 - afStack_cf0[0x30] * fStack_3a0;
            fStack_108 = fStack_3a0 * fStack_aac - fStack_39c * fStack_ab0;
            fStack_f0 = fStack_3dc * fStack_288 - fStack_3d8 * fStack_28c;
            fStack_e8 = fStack_28c * fStack_3e0 - fStack_3dc * fStack_290;
            fVar16 = fStack_270 * fStack_b60 + fStack_26c * fStack_b5c + fStack_268 * fStack_b58;
            fStack_850 = fVar16;
            fStack_84c = fStack_108 * fStack_b58 +
                         fStack_10c * fStack_b5c +
                         (fStack_39c * afStack_cf0[0x30] - fStack_398 * fStack_aac) * fStack_b60;
            fStack_d08 = fStack_e8 * fStack_b58 +
                         (fStack_3d8 * fStack_290 - fStack_288 * fStack_3e0) * fStack_b5c +
                         fStack_f0 * fStack_b60;
            fStack_848 = fStack_d08;
            uStack_844 = 0;
            if (0.0 <= fStack_84c) {
              bVar20 = 0;
            }
            else {
              bVar20 = 2;
            }
            if (0.0 <= fStack_d08) {
              bVar17 = 0;
            }
            else {
              bVar17 = 4;
            }
            bVar20 = bVar20 | bVar17 | fVar16 < 0.0;
            fStack_11c = afStack_cf0[1] - afStack_cf0[0x11];
            fStack_118 = afStack_cf0[2] - afStack_cf0[0x12];
            if ((bVar20 == 7) &&
               ((afStack_cf0[2] - afStack_cf0[0x12]) * fStack_b58 +
                (afStack_cf0[1] - afStack_cf0[0x11]) * fStack_b5c +
                (afStack_cf0[0] - afStack_cf0[0x10]) * fStack_b60 < 0.0)) {
              fStack_c4 = pfVar14[3];
              fVar1 = *pfVar14;
              fVar2 = pfVar14[1];
              fStack_b60 = -fStack_b60;
              fVar3 = pfVar14[2];
              fStack_b5c = -fStack_b5c;
              *pfVar14 = pfVar14[4];
              pfVar14[1] = pfVar14[5];
              fStack_b58 = -fStack_b58;
              pfVar14[2] = pfVar14[6];
              uStack_b54 = 0;
              pfVar14[3] = pfVar14[7];
              pfVar14[4] = fVar1;
              fStack_850 = fStack_84c;
              pfVar14[5] = fVar2;
              fStack_84c = fVar16;
              pfVar14[6] = fVar3;
              pfVar14[7] = fStack_c4;
            }
            uStack_b54 = 0;
            fStack_d70 = fStack_b60;
            fStack_d6c = fStack_b5c;
            fStack_d68 = fStack_b58;
            fStack_d64 = 0.0;
            fStack_d10 = fStack_850;
            fStack_d0c = fStack_84c;
            uStack_d04 = 0;
            if (bVar20 != 7) goto LAB_00b81b50;
            *pfVar15 = afStack_cf0[0x3c];
            pfVar15[1] = afStack_cf0[0x3d];
            pfVar15[2] = afStack_cf0[0x3e];
            pfVar15[3] = afStack_cf0[0x3f];
            iVar18 = 0;
          }
          else {
            fVar16 = fStack_9e8 - fVar16;
            afStack_cf0[0x35] =
                 (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                        0x7f000000U - (int)fVar16);
            afStack_cf0[0x35] = (2.0 - afStack_cf0[0x35] * fVar16) * afStack_cf0[0x35];
            fVar1 = (2.0 - afStack_cf0[0x35] * fVar16) * afStack_cf0[0x35];
            fVar16 = (2.0 - fVar1 * fVar16) * fVar1 * fStack_9e8;
            fStack_88 = pfVar15[6] - pfVar15[2];
            fStack_860 = fVar16 * (pfVar15[4] - *pfVar15) + *pfVar15;
            fStack_85c = (pfVar15[5] - pfVar15[1]) * fVar16 + pfVar15[1];
            fStack_858 = fVar16 * (pfVar15[6] - pfVar15[2]) + pfVar15[2];
            fStack_210 = pfVar14[4] - *pfVar14;
            fStack_20c = pfVar14[5] - pfVar14[1];
            fStack_208 = pfVar14[6] - pfVar14[2];
            fStack_480 = pfVar14[8] - *pfVar14;
            fStack_47c = pfVar14[9] - pfVar14[1];
            fStack_478 = pfVar14[10] - pfVar14[2];
            fVar16 = fStack_478 * fStack_20c - fStack_47c * fStack_208;
            fStack_aec = fStack_480 * fStack_208 - fStack_210 * fStack_478;
            fStack_ae8 = fStack_210 * fStack_47c - fStack_480 * fStack_20c;
            fStack_840 = *pfVar14 - fStack_860;
            fStack_83c = pfVar14[1] - fStack_85c;
            fStack_838 = pfVar14[2] - fStack_858;
            fStack_8b0 = pfVar14[4] - fStack_860;
            fStack_8ac = pfVar14[5] - fStack_85c;
            fStack_8a8 = pfVar14[6] - fStack_858;
            fStack_a20 = pfVar14[8] - fStack_860;
            fStack_a1c = pfVar14[9] - fStack_85c;
            fStack_a18 = pfVar14[10] - fStack_858;
            fStack_1b0 = fStack_8ac * fStack_ae8 - fStack_8a8 * fStack_aec;
            fStack_1ac = fStack_8a8 * fVar16 - fStack_8b0 * fStack_ae8;
            fStack_1a8 = fStack_8b0 * fStack_aec - fVar16 * fStack_8ac;
            fStack_1f0 = fStack_a1c * fStack_ae8 - fStack_a18 * fStack_aec;
            fStack_1ec = fStack_a18 * fVar16 - fStack_a20 * fStack_ae8;
            fStack_1e8 = fStack_a20 * fStack_aec - fVar16 * fStack_a1c;
            fStack_1d0 = fStack_83c * fStack_ae8 - fStack_838 * fStack_aec;
            fStack_1cc = fStack_838 * fVar16 - fStack_840 * fStack_ae8;
            fStack_1c8 = fStack_aec * fStack_840 - fVar16 * fStack_83c;
            fStack_70 = fStack_1e8 * fStack_8a8 + fStack_1ec * fStack_8ac + fStack_1f0 * fStack_8b0;
            if (fStack_1c8 * fStack_a18 + fStack_1cc * fStack_a1c + fStack_1d0 * fStack_a20 <= 0.0)
            {
              bVar20 = 0;
            }
            else {
              bVar20 = 2;
            }
            if (fStack_1a8 * fStack_838 + fStack_1b0 * fStack_840 + fStack_1ac * fStack_83c <= 0.0)
            {
              bVar17 = 0;
            }
            else {
              bVar17 = 4;
            }
            if ((byte)(0.0 < fStack_70 | bVar17 | bVar20) == 7) {
              iVar18 = 1;
              goto LAB_00b823f2;
            }
LAB_00b81b50:
            fStack_7f0 = pfVar15[4] - *pfVar15;
            fStack_7ec = pfVar15[5] - pfVar15[1];
            fStack_7e8 = pfVar15[6] - pfVar15[2];
            fStack_3bc = pfVar14[9] - pfVar15[1];
            fStack_3b8 = pfVar14[10] - pfVar15[2];
            fStack_b70 = fStack_7e8 * fStack_ab8 + fStack_7ec * fStack_abc + fStack_7f0 * fStack_ac0
            ;
            fStack_9ec = fStack_3b8 * fStack_7e8 +
                         fStack_3bc * fStack_7ec + fStack_7f0 * (pfVar14[8] - *pfVar15);
            fStack_a04 = fStack_3bc * fStack_abc + fStack_ac0 * (pfVar14[8] - *pfVar15) +
                         fStack_3b8 * fStack_ab8;
            fStack_624 = fStack_7f0 * fStack_7f0 + fStack_7ec * fStack_7ec + fStack_7e8 * fStack_7e8
            ;
            fStack_494 = fStack_abc * fStack_abc + fStack_ac0 * fStack_ac0 + fStack_ab8 * fStack_ab8
            ;
            fStack_8b4 = DAT_01b057f0;
            fVar16 = fStack_494 * fStack_624 - fStack_b70 * fStack_b70;
            afStack_cf0[0x2d] = DAT_01b057f0;
            if (DAT_01b057f0 < fVar16) {
              afStack_cf0[0x2d] = fVar16;
            }
            fStack_b78 = afStack_cf0[0x2d];
            fStack_700 = (float)((int)((int)afStack_cf0[0x2d] + 0x7f800000U ^
                                      (uint)afStack_cf0[0x2d]) >> 0x1f &
                                0x7f000000U - (int)afStack_cf0[0x2d]);
            fStack_488 = (2.0 - fStack_700 * afStack_cf0[0x2d]) * fStack_700;
            fStack_488 = (2.0 - fStack_488 * afStack_cf0[0x2d]) * fStack_488;
            fStack_488 = (2.0 - fStack_488 * afStack_cf0[0x2d]) * fStack_488;
            fStack_4a8 = (float)((int)((int)fStack_494 + 0x7f800000U ^ (uint)fStack_494) >> 0x1f &
                                0x7f000000U - (int)fStack_494);
            fStack_728 = (2.0 - fStack_4a8 * fStack_494) * fStack_4a8;
            fStack_728 = (2.0 - fStack_728 * fStack_494) * fStack_728;
            fStack_728 = (2.0 - fStack_728 * fStack_494) * fStack_728;
            fStack_504 = (float)((int)((int)fStack_624 + 0x7f800000U ^ (uint)fStack_624) >> 0x1f &
                                0x7f000000U - (int)fStack_624);
            fStack_718 = (2.0 - fStack_504 * fStack_624) * fStack_504;
            fStack_718 = (2.0 - fStack_718 * fStack_624) * fStack_718;
            fStack_718 = (2.0 - fStack_718 * fStack_624) * fStack_718;
            fStack_8bc = fStack_494 * fStack_9ec - fStack_a04 * fStack_b70;
            fStack_604 = DAT_01b055e0;
            if (afStack_cf0[0x2d] <= fStack_8bc) {
              fStack_8bc = afStack_cf0[0x2d];
            }
            else {
            }
            afStack_cf0[0x32] = fStack_8bc;
            if (fStack_8bc < DAT_01b055e0) {
              afStack_cf0[0x32] = DAT_01b055e0;
            }
            fVar16 = afStack_cf0[0x32] * fStack_488;
            if (afStack_cf0[0x2d] <= DAT_01b057f0) {
              fVar16 = DAT_01b055f0;
            }
            fVar16 = fStack_b70 * fStack_728 * fVar16 - fStack_728 * fStack_a04;
            fStack_8cc = DAT_01b055f0;
            if (fVar16 < DAT_01b055f0) {
              fStack_8cc = fVar16;
            }
            fStack_720 = DAT_01b055e0;
            afStack_cf0[0x37] = fStack_8cc;
            if (fStack_8cc < DAT_01b055e0) {
              afStack_cf0[0x37] = DAT_01b055e0;
            }
            fStack_708 = afStack_cf0[0x37];
            fVar16 = fStack_718 * fStack_9ec + fStack_b70 * fStack_718 * afStack_cf0[0x37];
            fStack_8c4 = DAT_01b055f0;
            if (fVar16 < DAT_01b055f0) {
              fStack_8c4 = fVar16;
            }
            fStack_710 = DAT_01b055e0;
            fStack_9e4 = fStack_8c4;
            if (fStack_8c4 < DAT_01b055e0) {
              fStack_9e4 = DAT_01b055e0;
            }
            fStack_100 = fStack_ac0 * afStack_cf0[0x37] + pfVar14[8];
            fStack_fc = fStack_abc * afStack_cf0[0x37] + pfVar14[9];
            fVar2 = (fStack_7f0 * fStack_9e4 + *pfVar15) - fStack_100;
            fVar16 = (fStack_7ec * fStack_9e4 + pfVar15[1]) - fStack_fc;
            fVar1 = (fStack_7e8 * fStack_9e4 + pfVar15[2]) -
                    (afStack_cf0[0x37] * fStack_ab8 + pfVar14[10]);
            fStack_5a4 = fVar16 * fVar16 + fVar2 * fVar2 + fVar1 * fVar1;
            fStack_6c0 = pfVar14[8] - *pfVar15;
            fStack_6bc = pfVar14[9] - pfVar15[1];
            fStack_6b8 = pfVar14[10] - pfVar15[2];
            fStack_b84 = fStack_7f0 * fStack_ab0 + fStack_7ec * fStack_aac +
                         fStack_7e8 * afStack_cf0[0x30];
            fStack_8b8 = fStack_7f0 * fStack_6c0 + fStack_6bc * fStack_7ec + fStack_6b8 * fStack_7e8
            ;
            fStack_8d8 = fStack_6b8 * afStack_cf0[0x30] +
                         fStack_6bc * fStack_aac + fStack_6c0 * fStack_ab0;
            fStack_724 = fStack_624;
            fStack_6f0 = fStack_ab0 * fStack_ab0 + fStack_aac * fStack_aac +
                         afStack_cf0[0x30] * afStack_cf0[0x30];
            fStack_9c4 = DAT_01b057f0;
            fVar16 = fStack_6f0 * fStack_624 - fStack_b84 * fStack_b84;
            afStack_cf0[0x2b] = DAT_01b057f0;
            if (DAT_01b057f0 < fVar16) {
              afStack_cf0[0x2b] = fVar16;
            }
            fStack_b64 = afStack_cf0[0x2b];
            fStack_6f8 = (float)((int)((int)afStack_cf0[0x2b] + 0x7f800000U ^
                                      (uint)afStack_cf0[0x2b]) >> 0x1f &
                                0x7f000000U - (int)afStack_cf0[0x2b]);
            fStack_4e4 = (2.0 - fStack_6f8 * afStack_cf0[0x2b]) * fStack_6f8;
            fStack_4e4 = (2.0 - fStack_4e4 * afStack_cf0[0x2b]) * fStack_4e4;
            fStack_4e4 = (2.0 - fStack_4e4 * afStack_cf0[0x2b]) * fStack_4e4;
            fStack_6e8 = (float)((int)((int)fStack_6f0 + 0x7f800000U ^ (uint)fStack_6f0) >> 0x1f &
                                0x7f000000U - (int)fStack_6f0);
            fStack_714 = (2.0 - fStack_6e8 * fStack_6f0) * fStack_6e8;
            fStack_714 = (2.0 - fStack_714 * fStack_6f0) * fStack_714;
            fStack_714 = (2.0 - fStack_714 * fStack_6f0) * fStack_714;
            fStack_5e4 = (float)((int)((int)fStack_624 + 0x7f800000U ^ (uint)fStack_624) >> 0x1f &
                                0x7f000000U - (int)fStack_624);
            fStack_70c = (2.0 - fStack_5e4 * fStack_624) * fStack_5e4;
            fStack_70c = (2.0 - fStack_70c * fStack_624) * fStack_70c;
            fStack_70c = (2.0 - fStack_70c * fStack_624) * fStack_70c;
            fStack_8c8 = fStack_6f0 * fStack_8b8 - fStack_8d8 * fStack_b84;
            fStack_71c = DAT_01b055e0;
            if (afStack_cf0[0x2b] <= fStack_8c8) {
              fStack_8c8 = afStack_cf0[0x2b];
            }
            else {
            }
            afStack_cf0[0x31] = fStack_8c8;
            if (fStack_8c8 < DAT_01b055e0) {
              afStack_cf0[0x31] = DAT_01b055e0;
            }
            fVar16 = afStack_cf0[0x31] * fStack_4e4;
            if (afStack_cf0[0x2b] <= DAT_01b057f0) {
              fVar16 = DAT_01b055f0;
            }
            fVar16 = fStack_b84 * fStack_714 * fVar16 - fStack_714 * fStack_8d8;
            fStack_9a4 = DAT_01b055f0;
            if (fVar16 < DAT_01b055f0) {
              fStack_9a4 = fVar16;
            }
            fStack_5c4 = DAT_01b055e0;
            afStack_cf0[0x33] = fStack_9a4;
            if (fStack_9a4 < DAT_01b055e0) {
              afStack_cf0[0x33] = DAT_01b055e0;
            }
            fStack_704 = afStack_cf0[0x33];
            fVar16 = fStack_70c * fStack_8b8 + fStack_b84 * fStack_70c * afStack_cf0[0x33];
            fStack_984 = DAT_01b055f0;
            if (fVar16 < DAT_01b055f0) {
              fStack_984 = fVar16;
            }
            fStack_4a0 = DAT_01b055e0;
            fStack_8d0 = fStack_984;
            if (fStack_984 < DAT_01b055e0) {
              fStack_8d0 = DAT_01b055e0;
            }
            fVar16 = (fStack_7f0 * fStack_8d0 + *pfVar15) -
                     (fStack_ab0 * afStack_cf0[0x33] + pfVar14[8]);
            fVar2 = (fStack_7ec * fStack_8d0 + pfVar15[1]) -
                    (fStack_aac * afStack_cf0[0x33] + pfVar14[9]);
            fVar1 = (fStack_7e8 * fStack_8d0 + pfVar15[2]) -
                    (afStack_cf0[0x30] * afStack_cf0[0x33] + pfVar14[10]);
            bVar23 = fStack_5a4 <= fVar1 * fVar1 + fVar2 * fVar2 + fVar16 * fVar16;
            if (bVar23) {
              fStack_a00 = pfVar14[4];
            }
            else {
              fStack_a00 = *pfVar14;
            }
            if (bVar23) {
              fStack_9fc = pfVar14[5];
            }
            else {
              fStack_9fc = pfVar14[1];
            }
            if (bVar23) {
              fStack_9f8 = pfVar14[6];
            }
            else {
              fStack_9f8 = pfVar14[2];
            }
            if (bVar23) {
              fStack_9f4 = pfVar14[7];
            }
            else {
              fStack_9f4 = pfVar14[3];
            }
            *pfVar14 = fStack_a00;
            pfVar14[1] = fStack_9fc;
            pfVar14[2] = fStack_9f8;
            pfVar14[3] = fStack_9f4;
            pfVar14[4] = pfVar14[8];
            pfVar14[5] = pfVar14[9];
            pfVar14[6] = pfVar14[10];
            pfVar14[7] = pfVar14[0xb];
            iVar18 = 2;
          }
        }
        else {
          fStack_890 = fStack_d10;
          fStack_88c = fStack_d0c;
          fStack_888 = fStack_d08;
          uStack_884 = uStack_d04;
          fStack_28 = pfVar15[2] - pfVar14[2];
          fStack_250 = pfVar15[4] - *pfVar14;
          afStack_cf0[0x30] = pfVar15[5] - pfVar14[1];
          fStack_24c = afStack_cf0[0x30];
          fStack_d14 = pfVar15[6] - pfVar14[2];
          fStack_248 = fStack_d14;
          fStack_6fc = (pfVar15[2] - pfVar14[2]) * fStack_d68 +
                       (pfVar15[1] - pfVar14[1]) * fStack_d6c + fStack_d70 * (*pfVar15 - *pfVar14);
          fVar16 = fStack_d14 * fStack_d68 +
                   afStack_cf0[0x30] * fStack_d6c + fStack_250 * fStack_d70;
          if (fVar16 * fStack_6fc < 0.0) {
            fVar16 = fStack_6fc - fVar16;
            afStack_cf0[0x34] =
                 (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                        0x7f000000U - (int)fVar16);
            afStack_cf0[0x34] = (2.0 - afStack_cf0[0x34] * fVar16) * afStack_cf0[0x34];
            fVar1 = (2.0 - afStack_cf0[0x34] * fVar16) * afStack_cf0[0x34];
            fVar16 = (2.0 - fVar1 * fVar16) * fVar1 * fStack_6fc;
            fStack_38 = pfVar15[6] - pfVar15[2];
            fStack_880 = fVar16 * (pfVar15[4] - *pfVar15) + *pfVar15;
            fStack_87c = (pfVar15[5] - pfVar15[1]) * fVar16 + pfVar15[1];
            fStack_878 = fVar16 * (pfVar15[6] - pfVar15[2]) + pfVar15[2];
            fStack_230 = pfVar14[4] - *pfVar14;
            fStack_22c = pfVar14[5] - pfVar14[1];
            fStack_228 = pfVar14[6] - pfVar14[2];
            fStack_450 = pfVar14[8] - *pfVar14;
            fStack_44c = pfVar14[9] - pfVar14[1];
            fStack_448 = pfVar14[10] - pfVar14[2];
            fVar16 = fStack_448 * fStack_22c - fStack_44c * fStack_228;
            fStack_a9c = fStack_450 * fStack_228 - fStack_230 * fStack_448;
            fStack_a98 = fStack_230 * fStack_44c - fStack_450 * fStack_22c;
            fStack_870 = *pfVar14 - fStack_880;
            fStack_86c = pfVar14[1] - fStack_87c;
            fStack_868 = pfVar14[2] - fStack_878;
            fStack_8a0 = pfVar14[4] - fStack_880;
            fStack_89c = pfVar14[5] - fStack_87c;
            fStack_898 = pfVar14[6] - fStack_878;
            fStack_a30 = pfVar14[8] - fStack_880;
            fStack_a2c = pfVar14[9] - fStack_87c;
            fStack_a28 = pfVar14[10] - fStack_878;
            fStack_220 = fStack_89c * fStack_a98 - fStack_898 * fStack_a9c;
            fStack_21c = fStack_898 * fVar16 - fStack_8a0 * fStack_a98;
            fStack_218 = fStack_8a0 * fStack_a9c - fVar16 * fStack_89c;
            fStack_2a0 = fStack_a2c * fStack_a98 - fStack_a28 * fStack_a9c;
            fStack_29c = fStack_a28 * fVar16 - fStack_a30 * fStack_a98;
            fStack_298 = fStack_a30 * fStack_a9c - fVar16 * fStack_a2c;
            fStack_380 = fStack_86c * fStack_a98 - fStack_868 * fStack_a9c;
            fStack_37c = fStack_868 * fVar16 - fStack_870 * fStack_a98;
            fStack_378 = fStack_a9c * fStack_870 - fVar16 * fStack_86c;
            fStack_a0 = fStack_298 * fStack_898 + fStack_29c * fStack_89c + fStack_8a0 * fStack_2a0;
            if (fStack_378 * fStack_a28 + fStack_37c * fStack_a2c + fStack_a30 * fStack_380 <= 0.0)
            {
              bVar20 = 0;
            }
            else {
              bVar20 = 2;
            }
            if (fStack_218 * fStack_868 + fStack_870 * fStack_220 + fStack_21c * fStack_86c <= 0.0)
            {
              bVar17 = 0;
            }
            else {
              bVar17 = 4;
            }
            if ((byte)(0.0 < fStack_a0 | bVar17 | bVar20) == 7) {
              iVar18 = 1;
              goto LAB_00b823f2;
            }
          }
          fVar16 = pfVar14[8] - pfVar14[4];
          fStack_46c = pfVar14[9] - pfVar14[5];
          fStack_468 = pfVar14[10] - pfVar14[6];
          fStack_9e0 = *pfVar14 - pfVar14[8];
          fStack_9dc = pfVar14[1] - pfVar14[9];
          fStack_9d8 = pfVar14[2] - pfVar14[10];
          fStack_440 = pfVar14[4] - *pfVar14;
          fStack_43c = pfVar14[5] - pfVar14[1];
          fStack_438 = pfVar14[6] - pfVar14[2];
          fStack_790 = fStack_9d8 * fStack_46c - fStack_9dc * fStack_468;
          fStack_78c = fStack_468 * fStack_9e0 - fStack_9d8 * fVar16;
          fStack_788 = fStack_9dc * fVar16 - fStack_46c * fStack_9e0;
          fStack_360 = pfVar15[4] - pfVar14[4];
          fStack_35c = pfVar15[5] - pfVar14[5];
          fStack_358 = pfVar15[6] - pfVar14[6];
          fStack_460 = pfVar15[4] - pfVar14[8];
          fStack_45c = pfVar15[5] - pfVar14[9];
          fStack_458 = pfVar15[6] - pfVar14[10];
          fStack_420 = fStack_250;
          fStack_41c = afStack_cf0[0x30];
          fStack_418 = fStack_d14;
          fStack_280 = fStack_35c * fStack_468 - fStack_358 * fStack_46c;
          fStack_27c = fStack_358 * fVar16 - fStack_468 * fStack_360;
          fStack_278 = fStack_360 * fStack_46c - fStack_35c * fVar16;
          fStack_340 = fStack_45c * fStack_9d8 - fStack_9dc * fStack_458;
          fStack_33c = fStack_458 * fStack_9e0 - fStack_9d8 * fStack_460;
          fStack_338 = fStack_9dc * fStack_460 - fStack_9e0 * fStack_45c;
          fStack_1e0 = afStack_cf0[0x30] * fStack_438 - fStack_43c * fStack_d14;
          fStack_1dc = fStack_d14 * fStack_440 - fStack_438 * fStack_250;
          fStack_1d8 = fStack_43c * fStack_250 - fStack_440 * afStack_cf0[0x30];
          fStack_7d0 = fStack_278 * fStack_788 + fStack_27c * fStack_78c + fStack_280 * fStack_790;
          fStack_7cc = fStack_33c * fStack_78c + fStack_340 * fStack_790 + fStack_338 * fStack_788;
          fStack_7c8 = fStack_1dc * fStack_78c + fStack_1e0 * fStack_790 + fStack_1d8 * fStack_788;
          uStack_7c4 = 0;
          if (0.0 <= fStack_7cc) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if (0.0 <= fStack_7c8) {
            bVar17 = 0;
          }
          else {
            bVar17 = 4;
          }
          bVar20 = bVar17 | bVar20 | fStack_7d0 < 0.0;
          uStack_d04 = 0;
          if (bVar20 == 7) {
            *pfVar15 = pfVar15[4];
            pfVar15[1] = pfVar15[5];
            pfVar15[2] = pfVar15[6];
            pfVar15[3] = pfVar15[7];
            iVar18 = 0;
            fStack_d10 = fStack_7d0;
            fStack_d0c = fStack_7cc;
            fStack_d08 = fStack_7c8;
          }
          else {
            if (bVar20 == 6) goto LAB_00b82d50;
            if (bVar20 == 5) {
LAB_00b82d18:
              pfVar14[4] = pfVar14[8];
              pfVar14[5] = pfVar14[9];
              pfVar14[6] = pfVar14[10];
              pfVar14[7] = pfVar14[0xb];
              iVar18 = 2;
              fStack_d10 = fStack_7d0;
              fStack_d0c = fStack_7cc;
              fStack_d08 = fStack_7c8;
            }
            else {
              if (bVar20 != 3) {
                if (bVar20 != 1) {
                  if (bVar20 == 2) {
                    if ((fStack_7c8 - fStack_d08) * fStack_d10 <=
                        fStack_d08 * (fStack_7d0 - fStack_d10)) {
                      iVar18 = 2;
                      fStack_d10 = fStack_7d0;
                      fStack_d0c = fStack_7cc;
                      fStack_d08 = fStack_7c8;
                      goto LAB_00b823f2;
                    }
                  }
                  else if ((bVar20 == 4) &&
                          (fStack_d10 * (fStack_7cc - fStack_d0c) <
                           (fStack_7d0 - fStack_d10) * fStack_d0c)) goto LAB_00b82d18;
LAB_00b82d50:
                  *pfVar14 = pfVar14[8];
                  pfVar14[1] = pfVar14[9];
                  pfVar14[2] = pfVar14[10];
                  pfVar14[3] = pfVar14[0xb];
                  iVar18 = 2;
                  fStack_d10 = fStack_7d0;
                  fStack_d0c = fStack_7cc;
                  fStack_d08 = fStack_7c8;
                  goto LAB_00b823f2;
                }
                if ((fStack_7cc - fStack_d0c) * fStack_d08 <= fStack_d0c * (fStack_7c8 - fStack_d08)
                   ) goto LAB_00b82d18;
              }
              iVar18 = 2;
              fStack_d10 = fStack_7d0;
              fStack_d0c = fStack_7cc;
              fStack_d08 = fStack_7c8;
            }
          }
        }
LAB_00b823f2:
        if (iVar18 == 0) {
          if (iVar24 == 2) {
            iVar24 = 1;
            bVar23 = false;
            uVar11 = uVar25;
            uStack_d00 = uVar25;
          }
          else {
            uVar11 = 1;
            uStack_d00 = 1;
            bVar23 = false;
          }
          goto LAB_00b857e3;
        }
        if (iVar18 == 1) goto LAB_00b857de;
        if (iVar18 != 2) {
LAB_00b857bd:
          bVar23 = false;
          uVar11 = uVar25;
          uStack_d00 = uVar25;
          goto LAB_00b857e3;
        }
        iVar24 = 2;
        uVar25 = 2;
LAB_00b82d79:
        fStack_9a0 = afStack_cf0[4] - afStack_cf0[0];
        fStack_680 = afStack_cf0[0];
        fStack_67c = afStack_cf0[1];
        fStack_99c = afStack_cf0[5] - afStack_cf0[1];
        fStack_678 = afStack_cf0[2];
        fStack_674 = afStack_cf0[3];
        fStack_998 = afStack_cf0[6] - afStack_cf0[2];
        fStack_994 = afStack_cf0[7] - afStack_cf0[3];
        fStack_9c0 = afStack_cf0[0x14] - afStack_cf0[0x10];
        fStack_9bc = afStack_cf0[0x15] - afStack_cf0[0x11];
        fStack_9b8 = afStack_cf0[0x16] - afStack_cf0[0x12];
        fStack_d70 = fStack_9b8 * fStack_99c - fStack_9bc * fStack_998;
        fStack_d6c = fStack_998 * fStack_9c0 - fStack_9b8 * fStack_9a0;
        fStack_d68 = fStack_9bc * fStack_9a0 - fStack_99c * fStack_9c0;
        fStack_d64 = 0.0;
        fStack_750 = fStack_998 * fStack_d6c - fStack_99c * fStack_d68;
        fStack_74c = fStack_9a0 * fStack_d68 - fStack_998 * fStack_d70;
        fStack_748 = fStack_99c * fStack_d70 - fStack_9a0 * fStack_d6c;
        fStack_6a0 = fStack_9b8 * fStack_d6c - fStack_9bc * fStack_d68;
        fStack_69c = fStack_9c0 * fStack_d68 - fStack_9b8 * fStack_d70;
        fStack_698 = fStack_9bc * fStack_d70 - fStack_9c0 * fStack_d6c;
        fStack_b50 = afStack_cf0[0] - afStack_cf0[0x10];
        fStack_b4c = afStack_cf0[1] - afStack_cf0[0x11];
        fStack_b48 = afStack_cf0[2] - afStack_cf0[0x12];
        fStack_260 = afStack_cf0[0x14] - afStack_cf0[0];
        fStack_25c = afStack_cf0[0x15] - afStack_cf0[1];
        fStack_258 = afStack_cf0[0x16] - afStack_cf0[2];
        fStack_320 = afStack_cf0[0x10] - afStack_cf0[4];
        fStack_31c = afStack_cf0[0x11] - afStack_cf0[5];
        fStack_318 = afStack_cf0[0x12] - afStack_cf0[6];
        fStack_820 = fStack_b48 * fStack_698 + fStack_b4c * fStack_69c + fStack_6a0 * fStack_b50;
        fStack_81c = (afStack_cf0[0x12] - afStack_cf0[6]) * fStack_698 +
                     (afStack_cf0[0x11] - afStack_cf0[5]) * fStack_69c +
                     fStack_6a0 * (afStack_cf0[0x10] - afStack_cf0[4]);
        fStack_818 = fStack_b48 * fStack_748 + fStack_b4c * fStack_74c + fStack_750 * fStack_b50;
        fStack_814 = (afStack_cf0[0x16] - afStack_cf0[2]) * fStack_748 +
                     (afStack_cf0[0x15] - afStack_cf0[1]) * fStack_74c +
                     (afStack_cf0[0x14] - afStack_cf0[0]) * fStack_750;
        if (fStack_81c <= 0.0) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if (fStack_818 <= 0.0) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if (fStack_814 <= 0.0) {
          bVar10 = 0;
        }
        else {
          bVar10 = 8;
        }
        bVar20 = bVar10 | bVar17 | bVar20 | 0.0 < fStack_820;
        uVar11 = uVar25;
        if (bVar20 == 0xf) {
          fVar16 = fStack_81c + fStack_820;
          afStack_cf0[0x38] =
               (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                      0x7f000000U - (int)fVar16);
          afStack_cf0[0x38] = (2.0 - afStack_cf0[0x38] * fVar16) * afStack_cf0[0x38];
          fVar1 = (2.0 - afStack_cf0[0x38] * fVar16) * afStack_cf0[0x38];
          fVar16 = fVar1 * (2.0 - fVar1 * fVar16) * fStack_820;
          if ((int)(fStack_b48 * fStack_d68 + fStack_b4c * fStack_d6c + fStack_d70 * fStack_b50) < 0
             ) {
            fStack_d70 = -fStack_d70;
            fStack_d6c = -fStack_d6c;
            fStack_d68 = -fStack_d68;
          }
          fStack_d64 = 0.0;
          fStack_620 = afStack_cf0[4] - afStack_cf0[0];
          bVar23 = false;
          fStack_61c = afStack_cf0[5] - afStack_cf0[1];
          fStack_618 = afStack_cf0[6] - afStack_cf0[2];
          fStack_614 = afStack_cf0[7] - afStack_cf0[3];
          afStack_cf0[0x24] = fStack_620 * fVar16 + afStack_cf0[0];
          afStack_cf0[0x25] = fStack_61c * fVar16 + afStack_cf0[1];
          afStack_cf0[0x26] = fStack_618 * fVar16 + afStack_cf0[2];
          afStack_cf0[0x27] = afStack_cf0[3] + fStack_614 * fVar16;
          uStack_d00 = uVar25;
          goto LAB_00b857e3;
        }
        switch(bVar20) {
        case 7:
          afStack_cf0[0x10] = afStack_cf0[0x14];
          afStack_cf0[0x11] = afStack_cf0[0x15];
          afStack_cf0[0x12] = afStack_cf0[0x16];
          afStack_cf0[0x13] = afStack_cf0[0x17];
        case 0xb:
          uVar25 = 1;
          goto LAB_00b8498b;
        case 0xd:
          afStack_cf0[0] = afStack_cf0[4];
          afStack_cf0[1] = afStack_cf0[5];
          afStack_cf0[2] = afStack_cf0[6];
          afStack_cf0[3] = afStack_cf0[7];
        case 0xe:
          iVar24 = 1;
          goto LAB_00b85429;
        }
        fStack_7b0 = afStack_cf0[0x10] - afStack_cf0[0];
        fStack_7ac = afStack_cf0[0x11] - afStack_cf0[1];
        fStack_7a8 = afStack_cf0[0x12] - afStack_cf0[2];
        afStack_cf0[0x36] =
             fStack_9a0 * fStack_9c0 + fStack_9bc * fStack_99c + fStack_9b8 * fStack_998;
        fStack_924 = fStack_7a8 * fStack_998 + fStack_7ac * fStack_99c + fStack_9a0 * fStack_7b0;
        fStack_944 = fStack_7a8 * fStack_9b8 + fStack_7ac * fStack_9bc + fStack_7b0 * fStack_9c0;
        fStack_6ec = fStack_998 * fStack_998 + fStack_9a0 * fStack_9a0 + fStack_99c * fStack_99c;
        fStack_6f4 = fStack_9c0 * fStack_9c0 + fStack_9bc * fStack_9bc + fStack_9b8 * fStack_9b8;
        fStack_8c0 = DAT_01b057f0;
        fVar16 = fStack_6f4 * fStack_6ec - afStack_cf0[0x36] * afStack_cf0[0x36];
        afStack_cf0[0x2c] = DAT_01b057f0;
        if (DAT_01b057f0 < fVar16) {
          afStack_cf0[0x2c] = fVar16;
        }
        fStack_b68 = afStack_cf0[0x2c];
        fStack_4c4 = (float)((int)((int)afStack_cf0[0x2c] + 0x7f800000U ^ (uint)afStack_cf0[0x2c])
                             >> 0x1f & 0x7f000000U - (int)afStack_cf0[0x2c]);
        fStack_564 = (2.0 - fStack_4c4 * afStack_cf0[0x2c]) * fStack_4c4;
        fStack_564 = (2.0 - fStack_564 * afStack_cf0[0x2c]) * fStack_564;
        fStack_564 = (2.0 - fStack_564 * afStack_cf0[0x2c]) * fStack_564;
        fStack_584 = (float)((int)((int)fStack_6f4 + 0x7f800000U ^ (uint)fStack_6f4) >> 0x1f &
                            0x7f000000U - (int)fStack_6f4);
        fStack_6c4 = (2.0 - fStack_584 * fStack_6f4) * fStack_584;
        fStack_6c4 = (2.0 - fStack_6c4 * fStack_6f4) * fStack_6c4;
        fStack_6c4 = (2.0 - fStack_6c4 * fStack_6f4) * fStack_6c4;
        fStack_490 = (float)((int)((int)fStack_6ec + 0x7f800000U ^ (uint)fStack_6ec) >> 0x1f &
                            0x7f000000U - (int)fStack_6ec);
        fStack_6a4 = (2.0 - fStack_490 * fStack_6ec) * fStack_490;
        fStack_6a4 = (2.0 - fStack_6a4 * fStack_6ec) * fStack_6a4;
        fStack_6a4 = (2.0 - fStack_6a4 * fStack_6ec) * fStack_6a4;
        fStack_964 = fStack_6f4 * fStack_924 - fStack_944 * afStack_cf0[0x36];
        fStack_6e4 = DAT_01b055e0;
        if (afStack_cf0[0x2c] <= fStack_964) {
          fStack_964 = afStack_cf0[0x2c];
        }
        else {
        }
        afStack_cf0[0x2f] = fStack_964;
        if (fStack_964 < DAT_01b055e0) {
          afStack_cf0[0x2f] = DAT_01b055e0;
        }
        fVar16 = afStack_cf0[0x2f] * fStack_564;
        if (afStack_cf0[0x2c] <= DAT_01b057f0) {
          fVar16 = DAT_01b055f0;
        }
        fVar16 = afStack_cf0[0x36] * fStack_6c4 * fVar16 - fStack_6c4 * fStack_944;
        fStack_8e4 = DAT_01b055f0;
        if (fVar16 < DAT_01b055f0) {
          fStack_8e4 = fVar16;
        }
        fStack_4b0 = DAT_01b055e0;
        afStack_cf0[0x3a] = fStack_8e4;
        if (fStack_8e4 < DAT_01b055e0) {
          afStack_cf0[0x3a] = DAT_01b055e0;
        }
        fStack_684 = afStack_cf0[0x3a];
        fVar16 = fStack_6a4 * fStack_924 + afStack_cf0[0x36] * fStack_6a4 * afStack_cf0[0x3a];
        fStack_8dc = DAT_01b055f0;
        if (fVar16 < DAT_01b055f0) {
          fStack_8dc = fVar16;
        }
        fStack_544 = DAT_01b055e0;
        fStack_904 = fStack_8dc;
        if (fStack_8dc < DAT_01b055e0) {
          fStack_904 = DAT_01b055e0;
        }
        fStack_640 = DAT_01b05860;
        fStack_660 = fStack_9a0 * fStack_904 + afStack_cf0[0];
        fStack_63c = DAT_01b05864;
        fStack_638 = DAT_01b05868;
        fStack_634 = DAT_01b0586c;
        afStack_cf0[0x24] = fStack_660;
        fStack_65c = fStack_99c * fStack_904 + afStack_cf0[1];
        afStack_cf0[0x25] = fStack_65c;
        fStack_658 = fStack_998 * fStack_904 + afStack_cf0[2];
        afStack_cf0[0x26] = fStack_658;
        fStack_654 = (afStack_cf0[7] - afStack_cf0[3]) * fStack_904 + afStack_cf0[3];
        afStack_cf0[0x27] = fStack_654;
        if (((DAT_01b05864 != fStack_904 && DAT_01b0586c != afStack_cf0[0x3a]) &&
            DAT_01b05868 != afStack_cf0[0x3a]) && DAT_01b05860 != fStack_904) {
          if (-1 < (int)(fStack_b50 * fStack_d70 + fStack_b4c * fStack_d6c + fStack_b48 * fStack_d68
                        )) goto LAB_00b857bd;
          fStack_d70 = -fStack_d70;
          bVar23 = false;
          fStack_d6c = -fStack_d6c;
          fStack_d68 = -fStack_d68;
          fStack_d64 = 0.0;
          uStack_d00 = uVar25;
          goto LAB_00b857e3;
        }
        if (DAT_01b05860 != fStack_904) {
          if (DAT_01b05864 == fStack_904) goto LAB_00b83630;
        }
        else {
          afStack_cf0[0] = afStack_cf0[4];
          afStack_cf0[1] = afStack_cf0[5];
          afStack_cf0[2] = afStack_cf0[6];
          afStack_cf0[3] = afStack_cf0[7];
LAB_00b83630:
          iVar24 = 1;
        }
        if (DAT_01b05868 != afStack_cf0[0x3a]) {
          if (DAT_01b0586c == afStack_cf0[0x3a]) goto LAB_00b83678;
        }
        else {
          afStack_cf0[0x10] = afStack_cf0[0x14];
          afStack_cf0[0x11] = afStack_cf0[0x15];
          afStack_cf0[0x12] = afStack_cf0[0x16];
          afStack_cf0[0x13] = afStack_cf0[0x17];
LAB_00b83678:
          uVar25 = 1;
        }
        uVar11 = (iVar24 * 8 | uVar25) - 9;
        if (0x18 < uVar11) goto LAB_00b857de;
        goto LAB_00b810cf;
      case 0x21:
                    /* WARNING: This code block may not be properly labeled as switch case */
        fStack_ae0 = afStack_cf0[0x10];
        fStack_ad4 = afStack_cf0[0x13];
        fStack_adc = afStack_cf0[0x11];
        fStack_ad8 = afStack_cf0[0x12];
        pfVar15 = afStack_cf0;
        afStack_cf0[0x3b] = DAT_01b055d0;
      }
      pfVar14 = pfVar15 + 2;
      fStack_5c = pfVar15[9] - pfVar15[5];
      fStack_5e0 = *pfVar15 - pfVar15[8];
      fStack_5dc = pfVar15[1] - pfVar15[9];
      fStack_5d8 = *pfVar14 - pfVar15[10];
      fStack_5c0 = pfVar15[4] - *pfVar15;
      fStack_5bc = pfVar15[5] - pfVar15[1];
      fStack_5b8 = pfVar15[6] - *pfVar14;
      fStack_7e0 = pfVar15[0xc] - *pfVar15;
      fStack_7dc = pfVar15[0xd] - pfVar15[1];
      fStack_7d8 = pfVar15[0xe] - *pfVar14;
      fStack_600 = pfVar15[0xc] - pfVar15[4];
      fStack_5fc = pfVar15[0xd] - pfVar15[5];
      fStack_5f8 = pfVar15[0xe] - pfVar15[6];
      fStack_800 = pfVar15[0xc] - pfVar15[8];
      fStack_7fc = pfVar15[0xd] - pfVar15[9];
      fStack_7f8 = pfVar15[0xe] - pfVar15[10];
      fVar2 = fStack_5c * fStack_5f8 - (pfVar15[10] - pfVar15[6]) * fStack_5fc;
      fVar16 = (pfVar15[10] - pfVar15[6]) * fStack_600 - (pfVar15[8] - pfVar15[4]) * fStack_5f8;
      fVar1 = (pfVar15[8] - pfVar15[4]) * fStack_5fc - fStack_5c * fStack_600;
      fStack_7c0 = fStack_5dc * fStack_7f8 - fStack_5d8 * fStack_7fc;
      fStack_7bc = fStack_5d8 * fStack_800 - fStack_5e0 * fStack_7f8;
      fStack_7b8 = fStack_5e0 * fStack_7fc - fStack_5dc * fStack_800;
      fStack_5a0 = fStack_5bc * fStack_7d8 - fStack_7dc * fStack_5b8;
      fStack_59c = fStack_5b8 * fStack_7e0 - fStack_5c0 * fStack_7d8;
      fStack_598 = fStack_5c0 * fStack_7dc - fStack_5bc * fStack_7e0;
      fStack_980 = afStack_cf0[0x3b] * (fStack_ae0 - pfVar15[0xc]);
      fStack_97c = afStack_cf0[0x3b] * (fStack_adc - pfVar15[0xd]);
      fStack_978 = afStack_cf0[0x3b] * (fStack_ad8 - pfVar15[0xe]);
      fStack_960 = fStack_978 * fVar1 + fStack_97c * fVar16 + fStack_980 * fVar2;
      fStack_95c = fStack_978 * fStack_7b8 + fStack_97c * fStack_7bc + fStack_980 * fStack_7c0;
      fStack_958 = fStack_97c * fStack_59c + fStack_5a0 * fStack_980 + fStack_978 * fStack_598;
      fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar16 * fVar16;
      fVar1 = fStack_7b8 * fStack_7b8 + fStack_7bc * fStack_7bc + fStack_7c0 * fStack_7c0;
      fVar2 = fStack_59c * fStack_59c + fStack_5a0 * fStack_5a0 + fStack_598 * fStack_598;
      fStack_498 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                          0x7f000000U - (int)fVar4);
      fVar7 = (2.0 - fStack_498 * fVar4) * fStack_498;
      fVar7 = (2.0 - fVar7 * fVar4) * fVar7;
      fStack_72c = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                          0x7f000000U - (int)fVar1);
      fVar16 = (2.0 - fStack_72c * fVar1) * fStack_72c;
      fVar16 = (2.0 - fVar16 * fVar1) * fVar16;
      fStack_4a4 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
      fVar3 = (2.0 - fStack_4a4 * fVar2) * fStack_4a4;
      fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
      uStack_49c = 0;
      fStack_128 = ABS(fStack_958);
      uStack_124 = 0;
      local_ba0[0] = fStack_960 * ABS(fStack_960) * fVar7 * (2.0 - fVar7 * fVar4);
      local_ba0[1] = ABS(fStack_95c) * fStack_95c * fVar16 * (2.0 - fVar16 * fVar1);
      local_ba0[2] = ABS(fStack_958) * fStack_958 * fVar3 * (2.0 - fVar3 * fVar2);
      if (fVar4 == 0.0) {
        local_ba0[0] = DAT_01b057d0;
      }
      if (fVar1 == 0.0) {
        local_ba0[1] = DAT_01b057d4;
      }
      if (fVar2 == 0.0) {
        local_ba0[2] = DAT_01b057d8;
      }
      local_ba0[3] = (float)DAT_01b057dc;
      bVar23 = local_ba0[0] < local_ba0[1] != (local_ba0[0] == local_ba0[1]);
      fVar16 = local_ba0[0];
      if ((!NAN(local_ba0[0]) && !NAN(local_ba0[1])) && bVar23) {
        fVar16 = local_ba0[1];
      }
      uVar11 = (uint)((!NAN(local_ba0[0]) && !NAN(local_ba0[1])) && bVar23);
      if ((!NAN(fVar16) && !NAN(local_ba0[2])) && fVar16 < local_ba0[2] != (fVar16 == local_ba0[2]))
      {
        uVar11 = 2;
      }
      fStack_8d4 = local_ba0[1];
      if (local_ba0[1] < local_ba0[0]) {
        fStack_8d4 = local_ba0[0];
      }
      fStack_b80 = local_ba0[2];
      if (local_ba0[2] < fStack_8d4) {
        fStack_b80 = fStack_8d4;
      }
      if (fStack_b80 < 1.0000001e-06) goto LAB_00b857de;
      local_ba0[uVar11] = DAT_01b05820;
      afStack_cf0[0x39] = local_ba0[1];
      if (local_ba0[1] < local_ba0[0]) {
        afStack_cf0[0x39] = local_ba0[0];
      }
      fStack_8e8 = local_ba0[2];
      if (local_ba0[2] < afStack_cf0[0x39]) {
        fStack_8e8 = afStack_cf0[0x39];
      }
      if (fStack_b80 <= fStack_8e8 * 1.1) {
        if (NAN(fStack_95c) || 0.0 < fStack_95c == (fStack_95c == 0.0)) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (NAN(fStack_958) || 0.0 < fStack_958 == (fStack_958 == 0.0)) {
          uVar19 = 0;
        }
        else {
          uVar19 = 4;
        }
        fStack_d14 = (float)(uVar19 | uVar11 |
                             (uint)(!NAN(fStack_960) && 0.0 < fStack_960 != (fStack_960 == 0.0)) | 8
                            );
        fStack_d18 = (float)(-8 - (int)pfVar15);
        uStack_d74 = 4;
        fVar16 = 4.48416e-44;
        afStack_cf0[0x30] = 2.24208e-44;
        iVar18 = 3;
        uVar11 = 2;
        uVar19 = 1;
        do {
          uVar12 = uVar19;
          if ((((uint)fStack_d14 & uVar12) != 0) && (((uint)fStack_d14 & uVar11) != 0)) {
            fVar1 = pfVar14[-2] - *(float *)((int)pfVar15 + (int)fVar16);
            fVar3 = pfVar14[-1] - *(float *)((int)pfVar15 + (int)fVar16 + 4);
            fVar4 = *pfVar14 - *(float *)((int)pfVar15 + (int)fVar16 + 8);
            fVar2 = *(float *)((int)pfVar15 + (int)afStack_cf0[0x30]) -
                    *(float *)((int)pfVar15 + (int)fVar16);
            fStack_19c = *(float *)((int)pfVar15 + (int)afStack_cf0[0x30] + 4) -
                         *(float *)((int)pfVar15 + (int)fVar16 + 4);
            fStack_198 = *(float *)((int)pfVar15 + (int)afStack_cf0[0x30] + 8) -
                         *(float *)((int)pfVar15 + (int)fVar16 + 8);
            fStack_7a0 = fStack_ae0 - *(float *)((int)pfVar15 + (int)fVar16);
            fStack_79c = fStack_adc - *(float *)((int)pfVar15 + (int)fVar16 + 4);
            fStack_798 = fStack_ad8 - *(float *)((int)pfVar15 + (int)fVar16 + 8);
            fStack_580 = pfVar15[0xc] - *(float *)((int)pfVar15 + (int)fVar16);
            fStack_57c = pfVar15[0xd] - *(float *)((int)pfVar15 + (int)fVar16 + 4);
            fStack_578 = pfVar15[0xe] - *(float *)((int)pfVar15 + (int)fVar16 + 8);
            if ((fStack_580 * fVar1 + fStack_57c * fVar3 + fStack_578 * fVar4) *
                (fStack_798 * fStack_198 + fStack_79c * fStack_19c + fStack_7a0 * fVar2) <=
                (fStack_798 * fVar4 + fStack_79c * fVar3 + fStack_7a0 * fVar1) *
                (fStack_578 * fStack_198 + fStack_580 * fVar2 + fStack_57c * fStack_19c)) {
              fStack_d14 = (float)((uint)fStack_d14 & ~uVar12);
            }
            else {
              fStack_d14 = (float)((uint)fStack_d14 & ~uVar11);
            }
          }
          afStack_cf0[0x30] = fVar16;
          fVar16 = (float)((int)fStack_d18 + (int)pfVar14);
          pfVar14 = pfVar14 + 4;
          iVar18 = iVar18 + -1;
          uVar11 = uStack_d74;
          uVar19 = uVar12 << 1 | (uint)((int)uVar12 < 0);
          uStack_d74 = uVar12;
        } while (iVar18 != 0);
        if (((uint)fStack_d14 & 7) == 0) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)(byte)(&DAT_019eebe0)[(int)fStack_d14];
        }
      }
      if ((int)uVar11 < 0) goto LAB_00b857de;
      pfVar14 = pfVar15 + uVar11 * 4;
      *pfVar14 = pfVar15[0xc];
      pfVar14[1] = pfVar15[0xd];
      pfVar14[2] = pfVar15[0xe];
      pfVar14[3] = pfVar15[0xf];
      if (iVar24 == 4) {
        iVar24 = 3;
LAB_00b842bb:
        fVar9 = afStack_cf0[3];
        fVar8 = afStack_cf0[2];
        fVar7 = afStack_cf0[1];
        fVar4 = afStack_cf0[0];
        fVar16 = afStack_cf0[8] - afStack_cf0[4];
        fVar3 = afStack_cf0[9] - afStack_cf0[5];
        fVar2 = afStack_cf0[10] - afStack_cf0[6];
        fVar1 = afStack_cf0[0] - afStack_cf0[8];
        fStack_77c = afStack_cf0[1] - afStack_cf0[9];
        fStack_778 = afStack_cf0[2] - afStack_cf0[10];
        fStack_200 = afStack_cf0[4] - afStack_cf0[0];
        fStack_1fc = afStack_cf0[5] - afStack_cf0[1];
        fStack_1f8 = afStack_cf0[6] - afStack_cf0[2];
        fStack_b40 = fStack_778 * fVar3 - fStack_77c * fVar2;
        fStack_b3c = fVar2 * fVar1 - fStack_778 * fVar16;
        fStack_b38 = fStack_77c * fVar16 - fVar3 * fVar1;
        uStack_b34 = 0;
        fStack_560 = afStack_cf0[0x10] - afStack_cf0[4];
        fStack_55c = afStack_cf0[0x11] - afStack_cf0[5];
        fStack_558 = afStack_cf0[0x12] - afStack_cf0[6];
        fStack_300 = afStack_cf0[0x10] - afStack_cf0[8];
        fStack_2fc = afStack_cf0[0x11] - afStack_cf0[9];
        fStack_2f8 = afStack_cf0[0x12] - afStack_cf0[10];
        fStack_2e0 = afStack_cf0[0x10] - afStack_cf0[0];
        fStack_2dc = afStack_cf0[0x11] - afStack_cf0[1];
        fStack_2d8 = afStack_cf0[0x12] - afStack_cf0[2];
        fStack_240 = fStack_55c * fVar2 - fStack_558 * fVar3;
        fStack_23c = fStack_558 * fVar16 - fVar2 * fStack_560;
        fStack_238 = fVar3 * fStack_560 - fStack_55c * fVar16;
        fStack_2c0 = fStack_778 * fStack_2fc - fStack_2f8 * fStack_77c;
        fStack_2bc = fStack_2f8 * fVar1 - fStack_778 * fStack_300;
        fStack_2b8 = fStack_300 * fStack_77c - fStack_2fc * fVar1;
        fStack_170 = fStack_2dc * fStack_1f8 - fStack_2d8 * fStack_1fc;
        fStack_168 = fStack_1fc * fStack_2e0 - fStack_2dc * fStack_200;
        fVar16 = fStack_240 * fStack_b40 + fStack_23c * fStack_b3c + fStack_238 * fStack_b38;
        local_a50 = fVar16;
        local_a4c = fStack_2b8 * fStack_b38 + fStack_2bc * fStack_b3c + fStack_2c0 * fStack_b40;
        fStack_d08 = fStack_168 * fStack_b38 +
                     (fStack_2d8 * fStack_200 - fStack_1f8 * fStack_2e0) * fStack_b3c +
                     fStack_170 * fStack_b40;
        local_a48 = fStack_d08;
        local_a44 = 0;
        if (0.0 <= local_a4c) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= fStack_d08) {
          uVar19 = 0;
        }
        else {
          uVar19 = 4;
        }
        uVar19 = uVar11 | fVar16 < 0.0 | uVar19;
        fStack_1c0 = afStack_cf0[0] - afStack_cf0[0x10];
        fStack_1bc = afStack_cf0[1] - afStack_cf0[0x11];
        fStack_1b8 = afStack_cf0[2] - afStack_cf0[0x12];
        if ((uVar19 == 7) &&
           ((afStack_cf0[2] - afStack_cf0[0x12]) * fStack_b38 +
            (afStack_cf0[1] - afStack_cf0[0x11]) * fStack_b3c +
            (afStack_cf0[0] - afStack_cf0[0x10]) * fStack_b40 < 0.0)) {
          fStack_b40 = -fStack_b40;
          fStack_b3c = -fStack_b3c;
          afStack_cf0[0] = afStack_cf0[4];
          afStack_cf0[1] = afStack_cf0[5];
          fStack_b38 = -fStack_b38;
          afStack_cf0[2] = afStack_cf0[6];
          uStack_b34 = 0;
          afStack_cf0[3] = afStack_cf0[7];
          afStack_cf0[4] = fVar4;
          local_a50 = local_a4c;
          afStack_cf0[5] = fVar7;
          afStack_cf0[6] = fVar8;
          afStack_cf0[7] = fVar9;
          local_a4c = fVar16;
        }
        uStack_b34 = 0;
        fStack_d70 = fStack_b40;
        fStack_d6c = fStack_b3c;
        fStack_d68 = fStack_b38;
        fStack_d10 = local_a50;
        fStack_d0c = local_a4c;
        uStack_d04 = 0;
        if (uVar19 == 7) goto LAB_00b85792;
        iVar24 = (int)(char)(&UNK_019efd90)[uVar19];
        if (iVar24 < 0) {
          iVar24 = iVar24 + 8;
          if (2 < iVar24) {
            iVar24 = 1;
            uVar25 = 1;
            goto LAB_00b853a9;
          }
          afStack_cf0[iVar24 * 4] = afStack_cf0[8];
          afStack_cf0[iVar24 * 4 + 1] = afStack_cf0[9];
          afStack_cf0[iVar24 * 4 + 2] = afStack_cf0[10];
          afStack_cf0[iVar24 * 4 + 3] = afStack_cf0[0xb];
        }
        else {
          iVar21 = (int)(char)(&UNK_019efd98)[iVar24];
          iVar18 = (int)(char)(&UNK_019efd9a)[iVar24];
          pfVar15 = afStack_cf0 + iVar24 * 4;
          fVar7 = afStack_cf0[0x10] - *pfVar15;
          fVar4 = afStack_cf0[0x11] - afStack_cf0[iVar24 * 4 + 1];
          fVar3 = afStack_cf0[0x12] - afStack_cf0[iVar24 * 4 + 2];
          fStack_78 = afStack_cf0[iVar21 * 4 + 2] - afStack_cf0[iVar24 * 4 + 2];
          fVar2 = afStack_cf0[iVar18 * 4] - *pfVar15;
          fStack_160 = fVar2;
          fStack_15c = afStack_cf0[iVar18 * 4 + 1] - afStack_cf0[iVar24 * 4 + 1];
          fVar16 = afStack_cf0[iVar18 * 4 + 2];
          fVar1 = afStack_cf0[iVar24 * 4 + 2];
          if (0.0 <= (afStack_cf0[iVar21 * 4 + 2] - afStack_cf0[iVar24 * 4 + 2]) * fVar3 +
                     (afStack_cf0[iVar21 * 4 + 1] - afStack_cf0[iVar24 * 4 + 1]) * fVar4 +
                     (afStack_cf0[iVar21 * 4] - *pfVar15) * fVar7) {
            afStack_cf0[iVar18 * 4] = afStack_cf0[8];
            afStack_cf0[iVar18 * 4 + 1] = afStack_cf0[9];
            afStack_cf0[iVar18 * 4 + 2] = afStack_cf0[10];
            afStack_cf0[iVar18 * 4 + 3] = afStack_cf0[0xb];
          }
          else {
            afStack_cf0[iVar21 * 4] = afStack_cf0[8];
            fVar8 = fStack_15c;
            afStack_cf0[iVar21 * 4 + 1] = afStack_cf0[9];
            afStack_cf0[iVar21 * 4 + 2] = afStack_cf0[10];
            afStack_cf0[iVar21 * 4 + 3] = afStack_cf0[0xb];
            if (fVar2 * fVar7 + fVar8 * fVar4 + fVar3 * (fVar16 - fVar1) < 0.0) {
              if (iVar18 == 2) {
                iVar18 = iVar21;
              }
              afStack_cf0[iVar18 * 4] = afStack_cf0[4];
              afStack_cf0[iVar18 * 4 + 1] = afStack_cf0[5];
              afStack_cf0[iVar18 * 4 + 2] = afStack_cf0[6];
              iVar24 = 1;
              afStack_cf0[iVar18 * 4 + 3] = afStack_cf0[7];
              goto LAB_00b853a9;
            }
          }
        }
LAB_00b8498b:
        fVar16 = afStack_cf0[4] - afStack_cf0[0];
        fVar2 = afStack_cf0[5] - afStack_cf0[1];
        fVar3 = afStack_cf0[6] - afStack_cf0[2];
        fStack_540 = afStack_cf0[4] - afStack_cf0[0x10];
        fStack_53c = afStack_cf0[5] - afStack_cf0[0x11];
        fStack_538 = afStack_cf0[6] - afStack_cf0[0x12];
        fStack_830 = afStack_cf0[0] - afStack_cf0[0x10];
        fStack_82c = afStack_cf0[1] - afStack_cf0[0x11];
        fStack_828 = afStack_cf0[2] - afStack_cf0[0x12];
        fVar1 = fStack_538 * fVar3 + fStack_53c * fVar2 + fVar16 * fStack_540;
        fStack_48c = fStack_828 * fVar3 + fStack_82c * fVar2 + fVar16 * fStack_830;
        uVar11 = uVar25;
        uStack_d00 = uVar25;
        if (0.0 <= fStack_48c * fVar1) {
          if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
          }
          else {
            afStack_cf0[3] = afStack_cf0[7];
            afStack_cf0[2] = afStack_cf0[6];
            afStack_cf0[1] = afStack_cf0[5];
            afStack_cf0[0] = afStack_cf0[4];
          }
          fStack_d70 = afStack_cf0[0] - afStack_cf0[0x10];
          fStack_d6c = afStack_cf0[1] - afStack_cf0[0x11];
          fStack_d68 = afStack_cf0[2] - afStack_cf0[0x12];
          iVar24 = 1;
          fStack_d64 = afStack_cf0[3] - afStack_cf0[0x13];
          bVar23 = false;
          fStack_940 = afStack_cf0[0];
          fStack_93c = afStack_cf0[1];
          fStack_938 = afStack_cf0[2];
          fStack_934 = afStack_cf0[3];
        }
        else {
          fStack_758 = fStack_828 * fVar1;
          fStack_d18 = fVar3 * fVar3 + fVar2 * fVar2 + fVar16 * fVar16;
          fStack_760 = fVar1 * fStack_830 - fStack_540 * fStack_48c;
          fStack_75c = fStack_82c * fVar1 - fStack_53c * fStack_48c;
          fVar1 = fStack_758 - fStack_538 * fStack_48c;
          fStack_430 = fVar1 * fVar2 - fStack_75c * fVar3;
          fStack_42c = fVar3 * fStack_760 - fVar16 * fVar1;
          fStack_428 = fVar16 * fStack_75c - fVar2 * fStack_760;
          fStack_8e0 = (float)((int)((int)fStack_d18 + 0x7f800000U ^ (uint)fStack_d18) >> 0x1f &
                              0x7f000000U - (int)fStack_d18);
          fStack_d64 = (2.0 - fStack_8e0 * fStack_d18) * fStack_8e0;
          fStack_d64 = (2.0 - fStack_d64 * fStack_d18) * fStack_d64;
          iVar24 = 2;
          bVar23 = false;
          fStack_d70 = (fStack_42c * fVar3 - fStack_428 * fVar2) * fStack_d64;
          fStack_d6c = fStack_d64 * (fVar16 * fStack_428 - fVar3 * fStack_430);
          fStack_d68 = fStack_d64 * (fStack_430 * fVar2 - fStack_42c * fVar16);
          fStack_d64 = fStack_d64 * 0.0;
          fStack_4ac = fStack_d18;
        }
      }
      else {
        uVar25 = 3;
LAB_00b84d0c:
        fVar9 = afStack_cf0[0x13];
        fVar8 = afStack_cf0[0x12];
        fVar7 = afStack_cf0[0x11];
        fVar4 = afStack_cf0[0x10];
        fVar16 = afStack_cf0[0x18] - afStack_cf0[0x14];
        fVar3 = afStack_cf0[0x19] - afStack_cf0[0x15];
        fVar2 = afStack_cf0[0x1a] - afStack_cf0[0x16];
        fVar1 = afStack_cf0[0x10] - afStack_cf0[0x18];
        fStack_73c = afStack_cf0[0x11] - afStack_cf0[0x19];
        fStack_738 = afStack_cf0[0x12] - afStack_cf0[0x1a];
        fStack_390 = afStack_cf0[0x14] - afStack_cf0[0x10];
        fStack_38c = afStack_cf0[0x15] - afStack_cf0[0x11];
        fStack_388 = afStack_cf0[0x16] - afStack_cf0[0x12];
        fStack_b30 = fStack_738 * fVar3 - fStack_73c * fVar2;
        fStack_b2c = fVar2 * fVar1 - fStack_738 * fVar16;
        fStack_b28 = fStack_73c * fVar16 - fVar3 * fVar1;
        uStack_b24 = 0;
        fStack_520 = afStack_cf0[0] - afStack_cf0[0x14];
        fStack_51c = afStack_cf0[1] - afStack_cf0[0x15];
        fStack_518 = afStack_cf0[2] - afStack_cf0[0x16];
        fStack_3b0 = afStack_cf0[0] - afStack_cf0[0x18];
        fStack_3ac = afStack_cf0[1] - afStack_cf0[0x19];
        fStack_3a8 = afStack_cf0[2] - afStack_cf0[0x1a];
        fStack_d18 = afStack_cf0[0] - afStack_cf0[0x10];
        fStack_370 = fStack_d18;
        fStack_36c = afStack_cf0[1] - afStack_cf0[0x11];
        fStack_368 = afStack_cf0[2] - afStack_cf0[0x12];
        fStack_350 = fStack_51c * fVar2 - fStack_518 * fVar3;
        fStack_34c = fStack_518 * fVar16 - fVar2 * fStack_520;
        fStack_348 = fVar3 * fStack_520 - fStack_51c * fVar16;
        fStack_330 = fStack_738 * fStack_3ac - fStack_3a8 * fStack_73c;
        fStack_32c = fStack_3a8 * fVar1 - fStack_738 * fStack_3b0;
        fStack_328 = fStack_3b0 * fStack_73c - fStack_3ac * fVar1;
        fStack_310 = fStack_36c * fStack_388 - fStack_368 * fStack_38c;
        fStack_30c = fStack_368 * fStack_390 - fStack_388 * fStack_d18;
        fStack_308 = fStack_d18 * fStack_38c - fStack_390 * fStack_36c;
        fVar16 = fStack_350 * fStack_b30 + fStack_34c * fStack_b2c + fStack_348 * fStack_b28;
        fStack_a40 = fVar16;
        fStack_a3c = fStack_328 * fStack_b28 + fStack_32c * fStack_b2c + fStack_330 * fStack_b30;
        fStack_d08 = fStack_308 * fStack_b28 + fStack_30c * fStack_b2c + fStack_310 * fStack_b30;
        fStack_a38 = fStack_d08;
        uStack_a34 = 0;
        if (0.0 <= fStack_a3c) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= fStack_d08) {
          uVar19 = 0;
        }
        else {
          uVar19 = 4;
        }
        uVar11 = uVar19 | uVar11 | (uint)(fVar16 < 0.0);
        fStack_14c = fStack_36c;
        fStack_148 = fStack_368;
        if ((uVar11 == 7) &&
           (fStack_368 * fStack_b28 + fStack_36c * fStack_b2c + fStack_d18 * fStack_b30 < 0.0)) {
          fStack_b30 = -fStack_b30;
          fStack_b2c = -fStack_b2c;
          afStack_cf0[0x10] = afStack_cf0[0x14];
          afStack_cf0[0x11] = afStack_cf0[0x15];
          fStack_b28 = -fStack_b28;
          afStack_cf0[0x12] = afStack_cf0[0x16];
          uStack_b24 = 0;
          afStack_cf0[0x13] = afStack_cf0[0x17];
          fStack_a40 = fStack_a3c;
          afStack_cf0[0x14] = fVar4;
          afStack_cf0[0x15] = fVar7;
          fStack_a3c = fVar16;
          afStack_cf0[0x16] = fVar8;
          afStack_cf0[0x17] = fVar9;
        }
        uStack_b24 = 0;
        fStack_d70 = fStack_b30;
        fStack_d6c = fStack_b2c;
        fStack_d68 = fStack_b28;
        fStack_d10 = fStack_a40;
        fStack_d0c = fStack_a3c;
        uStack_d04 = 0;
        if (uVar11 != 7) {
          iVar18 = (int)(char)(&UNK_019efd90)[uVar11];
          if (iVar18 < 0) {
            iVar18 = iVar18 + 8;
            if (2 < iVar18) {
              iVar24 = 1;
              uVar25 = 1;
LAB_00b853a9:
              fStack_d70 = afStack_cf0[0] - afStack_cf0[0x10];
              bVar23 = false;
              fStack_d6c = afStack_cf0[1] - afStack_cf0[0x11];
              fStack_d68 = afStack_cf0[2] - afStack_cf0[0x12];
              fStack_d64 = afStack_cf0[3] - afStack_cf0[0x13];
              uVar11 = uVar25;
              uStack_d00 = uVar25;
              goto LAB_00b857e3;
            }
            afStack_cf0[iVar18 * 4 + 0x10] = afStack_cf0[0x18];
            afStack_cf0[iVar18 * 4 + 0x11] = afStack_cf0[0x19];
            afStack_cf0[iVar18 * 4 + 0x12] = afStack_cf0[0x1a];
            afStack_cf0[iVar18 * 4 + 0x13] = afStack_cf0[0x1b];
          }
          else {
            iVar22 = (int)(char)(&UNK_019efd98)[iVar18];
            iVar21 = (int)(char)(&UNK_019efd9a)[iVar18];
            pfVar15 = afStack_cf0 + iVar18 * 4 + 0x10;
            fVar16 = *pfVar15;
            fVar1 = afStack_cf0[iVar18 * 4 + 0x11];
            fVar2 = afStack_cf0[iVar18 * 4 + 0x12];
            fStack_b8 = afStack_cf0[iVar22 * 4 + 0x12] - afStack_cf0[iVar18 * 4 + 0x12];
            fVar7 = afStack_cf0[iVar21 * 4 + 0x10] - *pfVar15;
            fStack_140 = fVar7;
            fStack_13c = afStack_cf0[iVar21 * 4 + 0x11] - afStack_cf0[iVar18 * 4 + 0x11];
            fVar3 = afStack_cf0[iVar21 * 4 + 0x12];
            fVar4 = afStack_cf0[iVar18 * 4 + 0x12];
            if ((afStack_cf0[iVar22 * 4 + 0x12] - afStack_cf0[iVar18 * 4 + 0x12]) *
                (afStack_cf0[2] - fVar2) +
                (afStack_cf0[iVar22 * 4 + 0x11] - afStack_cf0[iVar18 * 4 + 0x11]) *
                (afStack_cf0[1] - fVar1) +
                (afStack_cf0[iVar22 * 4 + 0x10] - *pfVar15) * (afStack_cf0[0] - fVar16) < 0.0) {
              afStack_cf0[iVar22 * 4 + 0x10] = afStack_cf0[0x18];
              fVar8 = fStack_13c;
              afStack_cf0[iVar22 * 4 + 0x11] = afStack_cf0[0x19];
              afStack_cf0[iVar22 * 4 + 0x12] = afStack_cf0[0x1a];
              afStack_cf0[iVar22 * 4 + 0x13] = afStack_cf0[0x1b];
              if (fVar7 * (afStack_cf0[0] - fVar16) + fVar8 * (afStack_cf0[1] - fVar1) +
                  (afStack_cf0[2] - fVar2) * (fVar3 - fVar4) < 0.0) {
                if (iVar21 == 2) {
                  iVar21 = iVar22;
                }
                afStack_cf0[iVar21 * 4 + 0x10] = afStack_cf0[0x14];
                afStack_cf0[iVar21 * 4 + 0x11] = afStack_cf0[0x15];
                afStack_cf0[iVar21 * 4 + 0x12] = afStack_cf0[0x16];
                uVar25 = 1;
                afStack_cf0[iVar21 * 4 + 0x13] = afStack_cf0[0x17];
                goto LAB_00b853a9;
              }
            }
            else {
              afStack_cf0[iVar21 * 4 + 0x10] = afStack_cf0[0x18];
              afStack_cf0[iVar21 * 4 + 0x11] = afStack_cf0[0x19];
              afStack_cf0[iVar21 * 4 + 0x12] = afStack_cf0[0x1a];
              afStack_cf0[iVar21 * 4 + 0x13] = afStack_cf0[0x1b];
            }
          }
LAB_00b85429:
          fVar16 = afStack_cf0[0x14] - afStack_cf0[0x10];
          fVar1 = afStack_cf0[0x15] - afStack_cf0[0x11];
          fVar2 = afStack_cf0[0x16] - afStack_cf0[0x12];
          fStack_500 = afStack_cf0[0x14] - afStack_cf0[0];
          fStack_4fc = afStack_cf0[0x15] - afStack_cf0[1];
          fStack_4f8 = afStack_cf0[0x16] - afStack_cf0[2];
          fStack_810 = afStack_cf0[0x10] - afStack_cf0[0];
          fStack_80c = afStack_cf0[0x11] - afStack_cf0[1];
          fStack_808 = afStack_cf0[0x12] - afStack_cf0[2];
          fVar3 = fStack_4f8 * fVar2 + fStack_4fc * fVar1 + fStack_500 * fVar16;
          fStack_b7c = fStack_808 * fVar2 + fStack_80c * fVar1 + fStack_810 * fVar16;
          if (0.0 <= fStack_b7c * fVar3) {
            if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
            }
            else {
              afStack_cf0[0x13] = afStack_cf0[0x17];
              afStack_cf0[0x12] = afStack_cf0[0x16];
              afStack_cf0[0x11] = afStack_cf0[0x15];
              afStack_cf0[0x10] = afStack_cf0[0x14];
            }
            fStack_d70 = afStack_cf0[0] - afStack_cf0[0x10];
            fStack_d6c = afStack_cf0[1] - afStack_cf0[0x11];
            fStack_d68 = afStack_cf0[2] - afStack_cf0[0x12];
            fStack_d64 = afStack_cf0[3] - afStack_cf0[0x13];
            uStack_d00 = 1;
            bVar23 = false;
            uVar11 = 1;
            fStack_900 = afStack_cf0[0x10];
            fStack_8fc = afStack_cf0[0x11];
            fStack_8f8 = afStack_cf0[0x12];
            fStack_8f4 = afStack_cf0[0x13];
          }
          else {
            fStack_d18 = fVar2 * fVar2 + fVar1 * fVar1 + fVar16 * fVar16;
            fStack_920 = fStack_810 * fVar3 - fStack_b7c * fStack_500;
            fStack_91c = fStack_80c * fVar3 - fStack_b7c * fStack_4fc;
            fStack_918 = fStack_808 * fVar3 - fStack_b7c * fStack_4f8;
            fStack_a60 = fStack_918 * fVar1 - fStack_91c * fVar2;
            fStack_a5c = fStack_920 * fVar2 - fStack_918 * fVar16;
            afStack_a58[0] = fStack_91c * fVar16 - fStack_920 * fVar1;
            afStack_cf0[0x2a] =
                 (float)((int)((int)fStack_d18 + 0x7f800000U ^ (uint)fStack_d18) >> 0x1f &
                        0x7f000000U - (int)fStack_d18);
            fStack_d64 = (2.0 - afStack_cf0[0x2a] * fStack_d18) * afStack_cf0[0x2a];
            fStack_d64 = (2.0 - fStack_d64 * fStack_d18) * fStack_d64;
            uStack_d00 = 2;
            bVar23 = false;
            fStack_d70 = fStack_d64 * (afStack_a58[0] * fVar1 - fStack_a5c * fVar2);
            fStack_d6c = fStack_d64 * (fStack_a60 * fVar2 - afStack_a58[0] * fVar16);
            fStack_d68 = fStack_d64 * (fStack_a5c * fVar16 - fStack_a60 * fVar1);
            fStack_d64 = fStack_d64 * 0.0;
            uVar11 = 2;
          }
          goto LAB_00b857e3;
        }
LAB_00b85792:
        uStack_d04 = 0;
        fStack_d64 = 0.0;
        bVar23 = false;
        uVar11 = uVar25;
        uStack_d00 = uVar25;
      }
    }
    else {
switchD_00b810d6_caseD_d:
                    /* WARNING: This code block may not be properly labeled as switch case */
LAB_00b857de:
      bVar23 = true;
      uVar11 = uVar25;
    }
LAB_00b857e3:
    fVar16 = 0.0;
    fStack_644 = fStack_d68 * fStack_d68 + fStack_d6c * fStack_d6c + fStack_d70 * fStack_d70;
    if (NAN(fStack_644) || fStack_644 < 0.0 == (fStack_644 == 0.0)) {
      fVar16 = fStack_644 * 0.5;
      fStack_524 = (float)(0x5f375a86U - ((int)fStack_644 >> 1) &
                          (int)fStack_644 + 0x7f800000 >> 0x1f);
      fVar1 = fStack_524 * 1.5 - fStack_524 * fVar16 * fStack_524 * fStack_524;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar16 * fVar1 * fVar1;
      fVar16 = fVar1 * 1.5 - fVar1 * fVar16 * fVar1 * fVar1;
      fStack_d18 = fStack_644;
    }
    fStack_ac = afStack_cf0[1] - afStack_cf0[0x11];
    fStack_b74 = (afStack_cf0[2] - afStack_cf0[0x12]) * fStack_d68 +
                 fStack_ac * fStack_d6c + (afStack_cf0[0] - afStack_cf0[0x10]) * fStack_d70;
    fStack_d70 = fVar16 * fStack_d70;
    fStack_d6c = fVar16 * fStack_d6c;
    fStack_d68 = fVar16 * fStack_d68;
    fStack_d64 = fVar16 * fStack_d64;
    if (((bVar23) || (fStack_b74 * fVar16 < afStack_cf0[0x2e])) ||
       (fStack_644 < afStack_cf0[0x2e] * afStack_cf0[0x2e] * afStack_cf0[0x2e] * afStack_cf0[0x2e]))
    {
      if (local_bb0 == 0) {
        iStack_b6c = 6;
      }
      else {
        pvVar13 = TlsGetValue(DAT_022a7d4c);
        puVar5 = *(undefined4 **)((int)pvVar13 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar13 + 0xc)) {
          *puVar5 = "TtPenetration";
          uVar6 = rdtsc();
          afStack_cf0[0x2a] = (float)uVar6;
          puVar5[1] = afStack_cf0[0x2a];
          *(undefined4 **)((int)pvVar13 + 4) = puVar5 + 3;
        }
        iStack_b6c = FUN_00e8abd0(auStack_d5c,param_1,param_2,afStack_cf0 + 0x40,auStack_d5c + -0x24
                                  ,auStack_d5c + -0x20,afStack_a90,&fStack_ad0);
        puVar5 = *(undefined4 **)((int)pvVar13 + 4);
        if (puVar5 < *(undefined4 **)((int)pvVar13 + 0xc)) {
          *puVar5 = &DAT_0186626c;
          uVar6 = rdtsc();
          puVar5[1] = (int)uVar6;
          *(undefined4 **)((int)pvVar13 + 4) = puVar5 + 3;
        }
      }
      goto LAB_00b86017;
    }
    fStack_d40 = -fStack_d70;
    fStack_d3c = -fStack_d6c;
    fStack_d38 = -fStack_d68;
    fStack_d34 = -fStack_d64;
    fVar2 = -fStack_d40;
    fVar1 = -fStack_d3c;
    fVar16 = -fStack_d38;
    fStack_ac8 = afStack_cf0[0x4a] * fVar16 + afStack_cf0[0x49] * fVar1 + afStack_cf0[0x48] * fVar2;
    fStack_ad0 = afStack_cf0[0x42] * fVar16 + afStack_cf0[0x41] * fVar1 + afStack_cf0[0x40] * fVar2;
    fStack_acc = fVar16 * afStack_cf0[0x46] + afStack_cf0[0x44] * fVar2 + afStack_cf0[0x45] * fVar1;
    fStack_ac4 = fStack_ac8;
    (**(code **)(*param_1 + 8))(&fStack_d40,&fStack_d50);
    (**(code **)(*param_2 + 8))(&fStack_ad8,&fStack_d38);
    fStack_4c0 = afStack_cf0[0x48] * fStack_d28 +
                 afStack_cf0[0x44] * fStack_d2c + afStack_cf0[0x40] * fStack_d30 + afStack_cf0[0x4c]
    ;
    fStack_4bc = afStack_cf0[0x4d] +
                 afStack_cf0[0x49] * fStack_d28 +
                 afStack_cf0[0x45] * fStack_d2c + fStack_d30 * afStack_cf0[0x41];
    fStack_4b8 = afStack_cf0[0x4e] +
                 fStack_d28 * afStack_cf0[0x4a] +
                 fStack_d2c * afStack_cf0[0x46] + fStack_d30 * afStack_cf0[0x42];
    fStack_4b4 = fStack_d24;
    fStack_410 = fStack_d50 - fStack_4c0;
    fStack_40c = (float)local_d4c - fStack_4bc;
    fStack_408 = local_d48 - fStack_4b8;
    fStack_190 = fStack_d50 - afStack_cf0[0];
    fStack_18c = (float)local_d4c - afStack_cf0[1];
    fStack_2b0 = fStack_d50 - afStack_cf0[4];
    fStack_2ac = (float)local_d4c - afStack_cf0[5];
    fStack_2a8 = local_d48 - afStack_cf0[6];
    fStack_400 = fStack_d50 - afStack_cf0[8];
    fStack_3fc = (float)local_d4c - afStack_cf0[9];
    fStack_3f8 = local_d48 - afStack_cf0[10];
    fStack_2d0 = fStack_4c0 - afStack_cf0[0x10];
    fStack_2cc = fStack_4bc - afStack_cf0[0x11];
    fStack_2c8 = fStack_4b8 - afStack_cf0[0x12];
    fStack_3f0 = fStack_4c0 - afStack_cf0[0x14];
    fStack_3ec = fStack_4bc - afStack_cf0[0x15];
    fStack_3e8 = fStack_4b8 - afStack_cf0[0x16];
    fStack_3d0 = fStack_4c0 - afStack_cf0[0x18];
    fStack_3cc = fStack_4bc - afStack_cf0[0x19];
    fStack_3c8 = fStack_4b8 - afStack_cf0[0x1a];
    fStack_4e0 = (fStack_d50 - fStack_4c0) * fStack_d70 +
                 ((float)local_d4c - fStack_4bc) * fStack_d6c +
                 (local_d48 - fStack_4b8) * fStack_d68;
    fStack_4dc = (fStack_d50 - afStack_cf0[0]) * fStack_d40 +
                 ((float)local_d4c - afStack_cf0[1]) * fStack_d3c +
                 (local_d48 - afStack_cf0[2]) * fStack_d38;
    fStack_4d8 = (fStack_4b8 - afStack_cf0[0x12]) * fStack_d68 +
                 (fStack_4bc - afStack_cf0[0x11]) * fStack_d6c +
                 (fStack_4c0 - afStack_cf0[0x10]) * fStack_d70;
    fStack_178 = (fStack_4b8 - afStack_cf0[0x16]) * fStack_d68 +
                 (fStack_4bc - afStack_cf0[0x15]) * fStack_d6c +
                 (fStack_4c0 - afStack_cf0[0x14]) * fStack_d70;
    fStack_174 = (fStack_4b8 - afStack_cf0[0x1a]) * fStack_d68 +
                 (fStack_4bc - afStack_cf0[0x19]) * fStack_d6c +
                 (fStack_4c0 - afStack_cf0[0x18]) * fStack_d70;
    if (fStack_4dc <= afStack_cf0[0x2e]) {
      bVar20 = 0;
    }
    else {
      bVar20 = 2;
    }
    if (fStack_4d8 <= afStack_cf0[0x2e]) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if (afStack_cf0[0x2e] <=
        (fStack_d50 - afStack_cf0[8]) * fStack_d40 +
        ((float)local_d4c - afStack_cf0[9]) * fStack_d3c +
        (local_d48 - afStack_cf0[10]) * fStack_d38) {
      uVar25 = 0;
    }
    else {
      uVar25 = 2;
    }
    if (afStack_cf0[0x2e] <= fStack_178) {
      uVar19 = 0;
    }
    else {
      uVar19 = 4;
    }
    if (afStack_cf0[0x2e] <= fStack_174) {
      uVar12 = 0;
    }
    else {
      uVar12 = 8;
    }
    uVar25 = (local_d48 - afStack_cf0[6]) * fStack_d38 +
             ((float)local_d4c - afStack_cf0[5]) * fStack_d3c +
             (fStack_d50 - afStack_cf0[4]) * fStack_d40 < afStack_cf0[0x2e] | uVar12 | uVar19 |
             uVar25;
    switch(bVar20 | local_bac < fStack_4e0 | bVar17) {
    case 1:
    case 3:
    case 5:
    case 7:
      iStack_b6c = 5;
      afStack_a90[0] = fStack_4e0;
      goto LAB_00b86017;
    case 2:
      break;
    case 4:
LAB_00b85e67:
      if ((*(uint *)(&DAT_019efd80 + uVar11 * 4) & uVar25) == 0) goto code_r0x00b85e74;
    default:
switchD_00b85e06_default:
      afStack_a90[0] =
           (afStack_cf0[0] - afStack_cf0[0x10]) * fStack_d70 +
           (afStack_cf0[1] - afStack_cf0[0x11]) * fStack_d6c +
           (afStack_cf0[2] - afStack_cf0[0x12]) * fStack_d68;
LAB_00b86017:
      if (iStack_b6c < 5) {
        return (float10)afStack_a90[0];
      }
      return (float10)-3.40282e+38;
    case 6:
      if (fStack_4dc < fStack_4d8) goto LAB_00b85e67;
    }
    if ((*(uint *)(&DAT_019efd70 + iVar24 * 4) & uVar25) != 0) goto switchD_00b85e06_default;
    afStack_cf0[iVar24 * 4] = fStack_d50;
    afStack_cf0[iVar24 * 4 + 1] = (float)local_d4c;
    afStack_cf0[iVar24 * 4 + 2] = local_d48;
    afStack_cf0[iVar24 * 4 + 3] = local_d44;
    iVar24 = iVar24 + 1;
    uVar25 = uVar11;
  } while( true );
code_r0x00b85e74:
  afStack_cf0[uVar11 * 4 + 0x10] = fStack_4c0;
  afStack_cf0[uVar11 * 4 + 0x11] = fStack_4bc;
  afStack_cf0[uVar11 * 4 + 0x12] = fStack_4b8;
  uVar25 = uVar11 + 1;
  afStack_cf0[uVar11 * 4 + 0x13] = fStack_4b4;
  goto LAB_00b81094;
}

