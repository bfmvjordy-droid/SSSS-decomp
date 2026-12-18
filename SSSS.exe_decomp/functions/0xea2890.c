// rea decompile_all
// name: FUN_00ea2890
// address: 0xea2890
// body: available
// range: 0xea2890-0xea74ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_00ea2890(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,int param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  byte bVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *in_ECX;
  int iVar16;
  float *pfVar17;
  float fVar18;
  int iVar19;
  float *pfVar20;
  byte bVar21;
  float *pfVar22;
  byte bVar23;
  int iStack_ba0;
  float *pfStack_b9c;
  int local_b98;
  float local_b94;
  float local_b90;
  float local_b8c;
  float local_b88;
  float local_b84;
  float fStack_b74;
  float fStack_b70;
  float fStack_b6c;
  float local_b68;
  float fStack_b64;
  float fStack_b60;
  float fStack_b5c;
  float fStack_b58;
  float fStack_b54;
  float local_b50;
  float local_b4c;
  float local_b48;
  float local_b44;
  float fStack_b40;
  float fStack_b3c;
  float fStack_b38;
  float *local_b34;
  float fStack_b30;
  float fStack_b2c;
  float fStack_b28;
  float fStack_b24;
  float fStack_b18;
  int iStack_b14;
  float fStack_b10;
  float fStack_b0c;
  float fStack_b08;
  float fStack_b04;
  float local_b00;
  float local_afc;
  float local_af8;
  float local_af4;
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
  float fStack_ab4;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  float local_aa4;
  float fStack_aa0;
  float local_a9c;
  float fStack_a98;
  float local_a94;
  float afStack_a90 [4];
  float fStack_a80;
  float fStack_a7c;
  float fStack_a78;
  undefined4 uStack_a74;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a64;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  undefined4 uStack_a54;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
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
  undefined4 uStack_9c4;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  undefined4 uStack_9b4;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  undefined4 uStack_9a4;
  float fStack_994;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_964;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_954;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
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
  float fStack_8a4;
  float local_8a0;
  float local_89c;
  float local_898;
  float local_894;
  float fStack_884;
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
  float fStack_844;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_830;
  float fStack_82c;
  float fStack_828;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float fStack_7f4;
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
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  undefined4 uStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float fStack_678;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  undefined4 uStack_668;
  float fStack_664;
  float local_660;
  float fStack_65c;
  float fStack_658;
  float fStack_654;
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  float fStack_644;
  float fStack_640;
  float local_63c;
  float fStack_638;
  float fStack_634;
  float fStack_630;
  float fStack_62c;
  float local_628;
  float fStack_624;
  float fStack_620;
  float fStack_61c;
  float fStack_618;
  float fStack_604;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5f4;
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c4;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5a4;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_594;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_574;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4e4;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4a4;
  float fStack_49c;
  float fStack_498;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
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
  float fStack_414;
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
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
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
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d0;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_19c;
  float fStack_198;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_178;
  float fStack_16c;
  float fStack_168;
  float fStack_15c;
  float fStack_158;
  float fStack_14c;
  float fStack_148;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_f8;
  float fStack_f0;
  float fStack_ec;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c0;
  float fStack_bc;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_98;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_74;
  float fStack_68;
  float fStack_58;
  float fStack_50;
  float fStack_3c;
  float fStack_30;
  undefined1 local_20 [28];
  
  fVar18 = param_4[6] * param_4[6] + param_4[4] * param_4[4] + param_4[5] * param_4[5];
  if (_DAT_01b05800 <= fVar18) {
    fVar7 = fVar18 * 0.5;
    local_b68 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    local_b00 = *param_4;
    local_afc = param_4[1];
    local_af8 = param_4[2];
    bVar21 = *(byte *)(param_5 + 4);
    fVar18 = local_b68 * 1.5 - local_b68 * fVar7 * local_b68 * local_b68;
    fVar18 = fVar18 * 1.5 - fVar18 * fVar7 * fVar18 * fVar18;
    local_628 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar7;
    local_63c = param_4[0x18];
    local_660 = param_4[0x19];
    local_af4 = param_4[3];
    local_a94 = 0.0;
    local_8a0 = 0.0;
    local_89c = 0.0;
    local_898 = 0.0;
    local_894 = 0.0;
    local_b34 = in_ECX;
    FUN_00ea1970(param_5,bVar21 >> 6,in_ECX + 8);
    FUN_00ea1970((uint)(*(byte *)(param_5 + 4) >> 6) + param_5,bVar21 & 3,local_90);
    pfVar15 = in_ECX + 0x28;
    *pfVar15 = local_b00 - in_ECX[8];
    in_ECX[0x29] = local_afc - in_ECX[9];
    in_ECX[0x2a] = local_af8 - in_ECX[10];
    in_ECX[0x2b] = local_af4 - in_ECX[0xb];
    local_b50 = *pfVar15;
    local_b4c = in_ECX[0x29];
    local_b48 = in_ECX[0x2a];
    fVar18 = local_b48 * local_b48 + local_b4c * local_b4c + local_b50 * local_b50;
    if (0.0 < fVar18) {
      fVar7 = fVar18 * 0.5;
      fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
      fVar18 = fVar18 * 1.5 - fVar18 * fVar7 * fVar18 * fVar18;
      fVar18 = fVar18 * 1.5 - fVar18 * fVar7 * fVar18 * fVar18;
      local_b44 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar7;
    }
    else {
      local_b44 = 0.0;
    }
    local_b50 = local_b50 * local_b44;
    local_b98 = 0;
    local_b94 = 1.4013e-45;
    local_b68 = 0.0;
    local_b4c = local_b4c * local_b44;
    local_b48 = local_b48 * local_b44;
    local_b44 = in_ECX[0x2b] * local_b44;
    local_b90 = 0.0;
    local_b8c = 0.0;
    local_b88 = 0.0;
    local_b84 = 0.0;
    local_a9c = 1e+07;
    local_aa4 = _DAT_01b05800;
    while (local_660 < local_a9c * local_a9c) {
      (**(code **)(*param_1 + 4))(param_2,pfVar15,param_3,param_4 + 8,&local_b90,local_20,&local_e0)
      ;
      local_b90 = local_b90 - local_e0;
      pfVar11 = in_ECX + (local_b98 + 2) * 4;
      local_b8c = local_b8c - fStack_dc;
      local_b88 = local_b88 - fStack_d8;
      *pfVar11 = local_b90;
      pfVar11[1] = local_b8c;
      pfVar11[2] = local_b88;
      pfVar11[3] = local_b84;
      if (local_b98 != 0) {
        fStack_420 = in_ECX[8];
        fStack_41c = in_ECX[9];
        fStack_418 = in_ECX[10];
        fStack_414 = in_ECX[0xb];
        pfVar11 = in_ECX + (((int)(char)(&DAT_019efdb8)[local_b98] & 1U) + 2) * 4;
        fStack_490 = *pfVar11;
        fStack_48c = pfVar11[1];
        fStack_488 = pfVar11[2];
        fStack_484 = pfVar11[3];
        iVar16 = ((int)(char)(&DAT_019efdb8)[local_b98] & 2U) + 2;
        fStack_460 = in_ECX[iVar16 * 4];
        fStack_45c = in_ECX[iVar16 * 4 + 1];
        fStack_458 = in_ECX[iVar16 * 4 + 2];
        fStack_454 = in_ECX[iVar16 * 4 + 3];
        fStack_74 = DAT_01b055e0;
        fVar18 = local_b88 * pfVar15[2] + local_b8c * pfVar15[1] + local_b90 * *pfVar15 + local_aa4;
        if (fVar18 <= fStack_488 * pfVar15[2] + fStack_48c * pfVar15[1] + fStack_490 * *pfVar15) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if (fVar18 <= fStack_458 * pfVar15[2] + fStack_45c * pfVar15[1] + fStack_460 * *pfVar15) {
          bVar23 = 0;
        }
        else {
          bVar23 = 4;
        }
        if ((byte)(bVar23 | bVar21 |
                  fStack_418 * pfVar15[2] + fStack_41c * pfVar15[1] + fStack_420 * *pfVar15 < fVar18
                  ) != 7) {
          local_b98 = local_b98 + -1;
        }
      }
      local_b98 = local_b98 + 1;
      fVar18 = (local_af8 - (local_63c * local_b48 + local_b88)) * pfVar15[2] +
               (local_afc - (local_b4c * local_63c + local_b8c)) * pfVar15[1] +
               (local_b00 - (local_b50 * local_63c + local_b90)) * *pfVar15;
      if (0.0 < fVar18) {
        fVar7 = param_4[6] * pfVar15[2] + param_4[5] * pfVar15[1] + *pfVar15 * param_4[4];
        if (0.0 <= fVar7) {
          return 0;
        }
        fStack_6bc = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                            0x7f000000U - (int)fVar7);
        fVar8 = (2.0 - fStack_6bc * fVar7) * fStack_6bc;
        fVar8 = (2.0 - fVar8 * fVar7) * fVar8;
        local_a94 = local_a94 - (2.0 - fVar8 * fVar7) * fVar8 * fVar18;
        if ((!NAN(DAT_01b055f0) && !NAN(local_a94)) &&
            DAT_01b055f0 < local_a94 != (DAT_01b055f0 == local_a94)) {
          return 0;
        }
        local_8a0 = local_b50;
        local_b00 = local_a94 * param_4[4] + *param_4;
        local_89c = local_b4c;
        local_898 = local_b48;
        local_894 = local_b44;
        local_afc = param_4[5] * local_a94 + param_4[1];
        local_af8 = param_4[6] * local_a94 + param_4[2];
        local_af4 = local_a94 * param_4[7] + param_4[3];
      }
      fStack_3cc = pfVar15[1];
      fStack_3d0 = *pfVar15;
      fStack_3c8 = pfVar15[2];
      pfVar11 = in_ECX + 0x18;
      fStack_3c4 = pfVar15[3];
      *pfVar11 = local_b00;
      in_ECX[0x19] = local_afc;
      uVar12 = (local_b98 * 8 | (uint)local_b94) - 9;
      in_ECX[0x1a] = local_af8;
      in_ECX[0x1b] = local_af4;
      pfVar22 = in_ECX;
      if (0x18 < uVar12) {
switchD_00ea2f35_caseD_d:
        break;
      }
LAB_00ea2f2e:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00ea2f35::switchdataD_00ea751c)[uVar12]) {
      case 9:
        goto switchD_00ea2f35_caseD_9;
      case 10:
        goto switchD_00ea2f35_caseD_a;
      case 0xb:
        goto switchD_00ea2f35_caseD_b;
      case 0xc:
        fStack_af0 = pfVar22[8];
        fStack_aec = pfVar22[9];
        fStack_ae8 = pfVar22[10];
        fStack_ae4 = pfVar22[0xb];
        pfVar15 = pfVar11;
        fStack_978 = DAT_01b055f0;
        break;
      default:
        goto switchD_00ea2f35_caseD_d;
      case 0x11:
        goto switchD_00ea2f35_caseD_11;
      case 0x12:
        goto switchD_00ea2f35_caseD_12;
      case 0x13:
        pfVar14 = pfVar22 + 8;
        pfVar17 = pfVar11;
        goto LAB_00ea2f48;
      case 0x19:
        goto switchD_00ea2f35_caseD_19;
      case 0x1a:
        pfVar17 = pfVar22 + 8;
        pfVar14 = pfVar11;
LAB_00ea2f48:
        if (pfVar22[4] == 2.8026e-45) {
          fStack_a20 = pfVar17[4] - pfVar17[8];
          fStack_a1c = pfVar17[5] - pfVar17[9];
          fStack_a18 = pfVar17[6] - pfVar17[10];
          fStack_9e0 = *pfVar17 - pfVar17[8];
          fStack_9dc = pfVar17[1] - pfVar17[9];
          fStack_9d8 = pfVar17[2] - pfVar17[10];
          fStack_1d0 = fStack_9d8 * fStack_a1c - fStack_9dc * fStack_a18;
          fVar7 = fStack_9e0 * fStack_a18 - fStack_a20 * fStack_9d8;
          fStack_1c8 = fStack_a20 * fStack_9dc - fStack_9e0 * fStack_a1c;
          fStack_16c = pfVar14[1] - pfVar17[1];
          fStack_168 = pfVar14[2] - pfVar17[2];
          fStack_2c0 = pfVar14[4] - *pfVar17;
          fStack_2bc = pfVar14[5] - pfVar17[1];
          fStack_2b8 = pfVar14[6] - pfVar17[2];
          fVar18 = fStack_16c * fVar7 + (*pfVar14 - *pfVar17) * fStack_1d0 + fStack_168 * fStack_1c8
          ;
          fVar7 = fStack_2b8 * fStack_1c8 + fStack_1d0 * fStack_2c0 + fStack_2bc * fVar7;
          fStack_6b4 = fVar7 * fVar7;
          if (0.0 <= fVar7 * fVar18) {
            if (fStack_6b4 <= fVar18 * fVar18) {
              fStack_ae0 = pfVar14[4];
              fStack_adc = pfVar14[5];
              fStack_ad8 = pfVar14[6];
              fStack_ad4 = pfVar14[7];
            }
            else {
              fStack_ae0 = *pfVar14;
              fStack_adc = pfVar14[1];
              fStack_ad8 = pfVar14[2];
              fStack_ad4 = pfVar14[3];
            }
            fVar18 = pfVar17[8] - pfVar17[4];
            fVar7 = pfVar17[9] - pfVar17[5];
            fVar8 = pfVar17[10] - pfVar17[6];
            fStack_400 = pfVar17[4] - *pfVar17;
            fStack_3fc = pfVar17[5] - pfVar17[1];
            fStack_3f8 = pfVar17[6] - pfVar17[2];
            fStack_a40 = fStack_9d8 * fVar7 - fStack_9dc * fVar8;
            fStack_a3c = fStack_9e0 * fVar8 - fVar18 * fStack_9d8;
            fStack_a38 = fVar18 * fStack_9dc - fStack_9e0 * fVar7;
            fStack_760 = fStack_ae0 - pfVar17[4];
            fStack_75c = fStack_adc - pfVar17[5];
            fStack_758 = fStack_ad8 - pfVar17[6];
            fStack_440 = fStack_ae0 - pfVar17[8];
            fStack_43c = fStack_adc - pfVar17[9];
            fStack_438 = fStack_ad8 - pfVar17[10];
            fStack_370 = fStack_ae0 - *pfVar17;
            fStack_36c = fStack_adc - pfVar17[1];
            fStack_368 = fStack_ad8 - pfVar17[2];
            fStack_210 = fStack_75c * fVar8 - fStack_758 * fVar7;
            fStack_20c = fVar18 * fStack_758 - fStack_760 * fVar8;
            fStack_208 = fStack_760 * fVar7 - fVar18 * fStack_75c;
            fStack_350 = fStack_43c * fStack_9d8 - fStack_438 * fStack_9dc;
            fStack_34c = fStack_9e0 * fStack_438 - fStack_440 * fStack_9d8;
            fStack_348 = fStack_440 * fStack_9dc - fStack_9e0 * fStack_43c;
            fStack_100 = fStack_36c * fStack_3f8 - fStack_3fc * fStack_368;
            fStack_f8 = fStack_370 * fStack_3fc - fStack_400 * fStack_36c;
            fVar18 = fStack_210 * fStack_a40 + fStack_20c * fStack_a3c + fStack_208 * fStack_a38;
            fStack_9bc = fStack_348 * fStack_a38 + fStack_34c * fStack_a3c + fStack_350 * fStack_a40
            ;
            fStack_9b8 = fStack_f8 * fStack_a38 +
                         (fStack_400 * fStack_368 - fStack_370 * fStack_3f8) * fStack_a3c +
                         fStack_100 * fStack_a40;
            uStack_9b4 = 0;
            if (0.0 <= fStack_9bc) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if (0.0 <= fStack_9b8) {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            bVar21 = bVar23 | bVar21 | fVar18 < 0.0;
            fStack_14c = local_b34[9] - in_ECX[0x19];
            fStack_148 = local_b34[10] - in_ECX[0x1a];
            if ((bVar21 != 7) ||
               (0.0 <= fStack_148 * fStack_a38 +
                       fStack_14c * fStack_a3c + (local_b34[8] - *pfVar11) * fStack_a40)) {
              fStack_9c0 = fVar18;
            }
            else {
              fStack_600 = *pfVar17;
              fStack_a40 = -fStack_a40;
              fStack_5fc = pfVar17[1];
              fStack_5f8 = pfVar17[2];
              fStack_a3c = -fStack_a3c;
              fStack_5f4 = pfVar17[3];
              fStack_a38 = -fStack_a38;
              *pfVar17 = pfVar17[4];
              pfVar17[1] = pfVar17[5];
              pfVar17[2] = pfVar17[6];
              pfVar17[3] = pfVar17[7];
              pfVar17[4] = fStack_600;
              pfVar17[5] = fStack_5fc;
              pfVar17[6] = fStack_5f8;
              pfVar17[7] = fStack_5f4;
              fStack_9c0 = fStack_9bc;
              fStack_9bc = fVar18;
            }
            uStack_a34 = 0;
            *pfVar15 = fStack_a40;
            pfVar15[1] = fStack_a3c;
            pfVar15[2] = fStack_a38;
            pfVar15[3] = 0.0;
            *local_b34 = fStack_9c0;
            local_b34[1] = fStack_9bc;
            local_b34[2] = fStack_9b8;
            local_b34[3] = 0.0;
            fStack_3e0 = fStack_9e0;
            fStack_3dc = fStack_9dc;
            if (bVar21 != 7) goto LAB_00ea38d8;
            *pfVar14 = fStack_ae0;
            pfVar14[1] = fStack_adc;
            pfVar14[2] = fStack_ad8;
            pfVar14[3] = fStack_ad4;
            iVar16 = 0;
            pfVar22 = local_b34;
          }
          else {
            fVar7 = fVar18 - fVar7;
            fStack_4a4 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                                0x7f000000U - (int)fVar7);
            fVar8 = (2.0 - fStack_4a4 * fVar7) * fStack_4a4;
            fVar8 = (2.0 - fVar8 * fVar7) * fVar8;
            fVar18 = fVar8 * (2.0 - fVar8 * fVar7) * fVar18;
            fStack_810 = fVar18 * (pfVar14[4] - *pfVar14) + *pfVar14;
            fStack_80c = fVar18 * (pfVar14[5] - pfVar14[1]) + pfVar14[1];
            fStack_808 = fVar18 * (pfVar14[6] - pfVar14[2]) + pfVar14[2];
            fStack_3c = pfVar17[5] - pfVar17[1];
            fStack_200 = pfVar17[8] - *pfVar17;
            fStack_1fc = pfVar17[9] - pfVar17[1];
            fVar8 = (pfVar17[10] - pfVar17[2]) * fStack_3c - fStack_1fc * (pfVar17[6] - pfVar17[2]);
            fVar18 = fStack_200 * (pfVar17[6] - pfVar17[2]) -
                     (pfVar17[10] - pfVar17[2]) * (pfVar17[4] - *pfVar17);
            fVar7 = (pfVar17[4] - *pfVar17) * fStack_1fc - fStack_200 * fStack_3c;
            fStack_620 = *pfVar17 - fStack_810;
            fStack_61c = pfVar17[1] - fStack_80c;
            fStack_618 = pfVar17[2] - fStack_808;
            fStack_830 = pfVar17[4] - fStack_810;
            fStack_82c = pfVar17[5] - fStack_80c;
            fStack_828 = pfVar17[6] - fStack_808;
            fStack_860 = pfVar17[8] - fStack_810;
            fStack_85c = pfVar17[9] - fStack_80c;
            fStack_858 = pfVar17[10] - fStack_808;
            fStack_1e0 = fStack_82c * fVar7 - fStack_828 * fVar18;
            fStack_1dc = fVar8 * fStack_828 - fStack_830 * fVar7;
            fStack_1d8 = fStack_830 * fVar18 - fVar8 * fStack_82c;
            fStack_390 = fStack_85c * fVar7 - fStack_858 * fVar18;
            fStack_38c = fStack_858 * fVar8 - fStack_860 * fVar7;
            fStack_388 = fStack_860 * fVar18 - fVar8 * fStack_85c;
            fStack_30 = fStack_61c * fVar7 - fStack_618 * fVar18;
            if ((fStack_620 * fVar18 - fVar8 * fStack_61c) * fStack_858 +
                (fStack_618 * fVar8 - fStack_620 * fVar7) * fStack_85c + fStack_860 * fStack_30 <=
                0.0) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if (fStack_1d8 * fStack_618 + fStack_620 * fStack_1e0 + fStack_1dc * fStack_61c <= 0.0)
            {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            if ((byte)(bVar23 | bVar21 |
                      0.0 < fStack_388 * fStack_828 +
                            fStack_38c * fStack_82c + fStack_830 * fStack_390) != 7) {
LAB_00ea38d8:
              fStack_7c0 = pfVar14[4] - *pfVar14;
              fStack_7bc = pfVar14[5] - pfVar14[1];
              fStack_7b8 = pfVar14[6] - pfVar14[2];
              fStack_28c = pfVar17[9] - pfVar14[1];
              fStack_288 = pfVar17[10] - pfVar14[2];
              fStack_a98 = fStack_7b8 * fStack_a18 +
                           fStack_7bc * fStack_a1c + fStack_7c0 * fStack_a20;
              fStack_8e4 = fStack_288 * fStack_7b8 +
                           fStack_28c * fStack_7bc + fStack_7c0 * (pfVar17[8] - *pfVar14);
              fStack_950 = fStack_28c * fStack_a1c + fStack_a20 * (pfVar17[8] - *pfVar14) +
                           fStack_288 * fStack_a18;
              fStack_b74 = fStack_7c0 * fStack_7c0 + fStack_7bc * fStack_7bc +
                           fStack_7b8 * fStack_7b8;
              fStack_6ac = fStack_a1c * fStack_a1c + fStack_a20 * fStack_a20 +
                           fStack_a18 * fStack_a18;
              fStack_958 = DAT_01b057f0;
              fVar18 = fStack_6ac * fStack_b74 - fStack_a98 * fStack_a98;
              fStack_b58 = DAT_01b057f0;
              if (DAT_01b057f0 < fVar18) {
                fStack_b58 = fVar18;
              }
              fStack_634 = (float)((int)((int)fStack_b58 + 0x7f800000U ^ (uint)fStack_b58) >> 0x1f &
                                  0x7f000000U - (int)fStack_b58);
              fStack_504 = (2.0 - fStack_634 * fStack_b58) * fStack_634;
              fStack_504 = (2.0 - fStack_504 * fStack_b58) * fStack_504;
              fStack_504 = (2.0 - fStack_504 * fStack_b58) * fStack_504;
              fStack_584 = (float)((int)((int)fStack_6ac + 0x7f800000U ^ (uint)fStack_6ac) >> 0x1f &
                                  0x7f000000U - (int)fStack_6ac);
              fStack_694 = (2.0 - fStack_584 * fStack_6ac) * fStack_584;
              fStack_694 = (2.0 - fStack_694 * fStack_6ac) * fStack_694;
              fStack_694 = (2.0 - fStack_694 * fStack_6ac) * fStack_694;
              fStack_62c = (float)((int)((int)fStack_b74 + 0x7f800000U ^ (uint)fStack_b74) >> 0x1f &
                                  0x7f000000U - (int)fStack_b74);
              fStack_68c = (2.0 - fStack_62c * fStack_b74) * fStack_62c;
              fStack_68c = (2.0 - fStack_68c * fStack_b74) * fStack_68c;
              fStack_68c = (2.0 - fStack_68c * fStack_b74) * fStack_68c;
              fStack_960 = fStack_6ac * fStack_8e4 - fStack_950 * fStack_a98;
              fStack_69c = DAT_01b055e0;
              if (fStack_b58 <= fStack_960) {
                fStack_960 = fStack_b58;
              }
              else {
              }
              fStack_b3c = fStack_960;
              if (fStack_960 < DAT_01b055e0) {
                fStack_b3c = DAT_01b055e0;
              }
              fVar18 = fStack_b3c * fStack_504;
              if (fStack_b58 <= DAT_01b057f0) {
                fVar18 = DAT_01b055f0;
              }
              fVar18 = fStack_a98 * fStack_694 * fVar18 - fStack_694 * fStack_950;
              fStack_984 = DAT_01b055f0;
              if (fVar18 < DAT_01b055f0) {
                fStack_984 = fVar18;
              }
              fStack_624 = DAT_01b055e0;
              fStack_b10 = fStack_984;
              if (fStack_984 < DAT_01b055e0) {
                fStack_b10 = DAT_01b055e0;
              }
              fVar18 = fStack_68c * fStack_8e4 + fStack_a98 * fStack_68c * fStack_b10;
              fStack_97c = DAT_01b055f0;
              if (fVar18 < DAT_01b055f0) {
                fStack_97c = fVar18;
              }
              fStack_564 = DAT_01b055e0;
              fStack_944 = fStack_97c;
              if (fStack_97c < DAT_01b055e0) {
                fStack_944 = DAT_01b055e0;
              }
              fStack_f0 = fStack_a20 * fStack_b10 + pfVar17[8];
              fStack_ec = fStack_a1c * fStack_b10 + pfVar17[9];
              fVar8 = (fStack_7c0 * fStack_944 + *pfVar14) - fStack_f0;
              fVar18 = (fStack_7bc * fStack_944 + pfVar14[1]) - fStack_ec;
              fVar7 = (fStack_7b8 * fStack_944 + pfVar14[2]) -
                      (fStack_b10 * fStack_a18 + pfVar17[10]);
              fStack_5c4 = fVar18 * fVar18 + fVar8 * fVar8 + fVar7 * fVar7;
              fStack_5e0 = pfVar17[8] - *pfVar14;
              fStack_5dc = pfVar17[9] - pfVar14[1];
              fStack_5d8 = pfVar17[10] - pfVar14[2];
              fStack_ab4 = fStack_7c0 * fStack_9e0 + fStack_7bc * fStack_9dc +
                           fStack_7b8 * fStack_9d8;
              fStack_964 = fStack_7c0 * fStack_5e0 + fStack_5dc * fStack_7bc +
                           fStack_5d8 * fStack_7b8;
              fStack_96c = fStack_5d8 * fStack_9d8 +
                           fStack_5dc * fStack_9dc + fStack_5e0 * fStack_9e0;
              fStack_67c = fStack_9e0 * fStack_9e0 + fStack_9dc * fStack_9dc +
                           fStack_9d8 * fStack_9d8;
              fStack_8a4 = DAT_01b057f0;
              fVar18 = fStack_67c * fStack_b74 - fStack_ab4 * fStack_ab4;
              fStack_b54 = DAT_01b057f0;
              if (DAT_01b057f0 < fVar18) {
                fStack_b54 = fVar18;
              }
              fStack_604 = (float)((int)((int)fStack_b54 + 0x7f800000U ^ (uint)fStack_b54) >> 0x1f &
                                  0x7f000000U - (int)fStack_b54);
              fStack_544 = (2.0 - fStack_604 * fStack_b54) * fStack_604;
              fStack_544 = (2.0 - fStack_544 * fStack_b54) * fStack_544;
              fStack_544 = (2.0 - fStack_544 * fStack_b54) * fStack_544;
              fStack_4c4 = (float)((int)((int)fStack_67c + 0x7f800000U ^ (uint)fStack_67c) >> 0x1f &
                                  0x7f000000U - (int)fStack_67c);
              fStack_664 = (2.0 - fStack_4c4 * fStack_67c) * fStack_4c4;
              fStack_664 = (2.0 - fStack_664 * fStack_67c) * fStack_664;
              fStack_664 = (2.0 - fStack_664 * fStack_67c) * fStack_664;
              fStack_5e4 = (float)((int)((int)fStack_b74 + 0x7f800000U ^ (uint)fStack_b74) >> 0x1f &
                                  0x7f000000U - (int)fStack_b74);
              fStack_65c = (2.0 - fStack_5e4 * fStack_b74) * fStack_5e4;
              fStack_65c = (2.0 - fStack_65c * fStack_b74) * fStack_65c;
              fStack_65c = (2.0 - fStack_65c * fStack_b74) * fStack_65c;
              fStack_974 = fStack_67c * fStack_964 - fStack_96c * fStack_ab4;
              fStack_66c = DAT_01b055e0;
              if (fStack_b54 <= fStack_974) {
                fStack_974 = fStack_b54;
              }
              else {
              }
              fStack_b38 = fStack_974;
              if (fStack_974 < DAT_01b055e0) {
                fStack_b38 = DAT_01b055e0;
              }
              fVar18 = fStack_b38 * fStack_544;
              if (fStack_b54 <= DAT_01b057f0) {
                fVar18 = DAT_01b055f0;
              }
              fVar18 = fStack_ab4 * fStack_664 * fVar18 - fStack_664 * fStack_96c;
              fStack_994 = DAT_01b055f0;
              if (fVar18 < DAT_01b055f0) {
                fStack_994 = fVar18;
              }
              fStack_5cc = DAT_01b055e0;
              fStack_b0c = fStack_994;
              if (fStack_994 < DAT_01b055e0) {
                fStack_b0c = DAT_01b055e0;
              }
              fVar18 = fStack_65c * fStack_964 + fStack_ab4 * fStack_65c * fStack_b0c;
              fStack_8c4 = DAT_01b055f0;
              if (fVar18 < DAT_01b055f0) {
                fStack_8c4 = fVar18;
              }
              fStack_4e4 = DAT_01b055e0;
              fStack_990 = fStack_8c4;
              if (fStack_8c4 < DAT_01b055e0) {
                fStack_990 = DAT_01b055e0;
              }
              fVar18 = (fStack_7c0 * fStack_990 + *pfVar14) - (fStack_9e0 * fStack_b0c + pfVar17[8])
              ;
              fVar8 = (fStack_7bc * fStack_990 + pfVar14[1]) -
                      (fStack_9dc * fStack_b0c + pfVar17[9]);
              fVar7 = (fStack_7b8 * fStack_990 + pfVar14[2]) -
                      (fStack_9d8 * fStack_b0c + pfVar17[10]);
              if (fStack_5c4 <= fVar7 * fVar7 + fVar8 * fVar8 + fVar18 * fVar18) {
                fStack_940 = pfVar17[4];
                fStack_93c = pfVar17[5];
                fStack_938 = pfVar17[6];
                fStack_934 = pfVar17[7];
              }
              else {
                fStack_940 = *pfVar17;
                fStack_93c = pfVar17[1];
                fStack_938 = pfVar17[2];
                fStack_934 = pfVar17[3];
              }
              *pfVar17 = fStack_940;
              pfVar17[1] = fStack_93c;
              pfVar17[2] = fStack_938;
              pfVar17[3] = fStack_934;
              pfVar17[4] = pfVar17[8];
              pfVar17[5] = pfVar17[9];
              pfVar17[6] = pfVar17[10];
              pfVar17[7] = pfVar17[0xb];
              pfVar22 = local_b34;
              fStack_ab0 = fStack_b58;
              fStack_aac = fStack_b54;
              fStack_6a4 = fStack_b74;
              fStack_684 = fStack_b10;
              fStack_674 = fStack_b74;
              fStack_654 = fStack_b0c;
              goto LAB_00ea48ac;
            }
            iVar16 = 1;
            pfVar22 = local_b34;
          }
        }
        else {
          fStack_800 = *pfVar22;
          fStack_7fc = pfVar22[1];
          fStack_7f8 = pfVar22[2];
          fStack_7f4 = pfVar22[3];
          fStack_b74 = pfVar14[4] - *pfVar17;
          fVar18 = (pfVar14[2] - pfVar17[2]) * pfVar15[2] +
                   (pfVar14[1] - pfVar17[1]) * pfVar15[1] + (*pfVar14 - *pfVar17) * *pfVar15;
          fVar7 = (pfVar14[6] - pfVar17[2]) * pfVar15[2] +
                  (pfVar14[5] - pfVar17[1]) * pfVar15[1] + fStack_b74 * *pfVar15;
          if (fVar7 * fVar18 < 0.0) {
            fVar7 = fVar18 - fVar7;
            fStack_6c4 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                                0x7f000000U - (int)fVar7);
            fVar8 = (2.0 - fStack_6c4 * fVar7) * fStack_6c4;
            fVar8 = (2.0 - fVar8 * fVar7) * fVar8;
            fVar18 = fVar8 * (2.0 - fVar8 * fVar7) * fVar18;
            fStack_840 = fVar18 * (pfVar14[4] - *pfVar14) + *pfVar14;
            fStack_83c = (pfVar14[5] - pfVar14[1]) * fVar18 + pfVar14[1];
            fStack_838 = (pfVar14[6] - pfVar14[2]) * fVar18 + pfVar14[2];
            fStack_1b0 = pfVar17[8] - *pfVar17;
            fStack_1ac = pfVar17[9] - pfVar17[1];
            fVar18 = (pfVar17[10] - pfVar17[2]) * (pfVar17[5] - pfVar17[1]) -
                     fStack_1ac * (pfVar17[6] - pfVar17[2]);
            fVar8 = fStack_1b0 * (pfVar17[6] - pfVar17[2]) -
                    (pfVar17[10] - pfVar17[2]) * (pfVar17[4] - *pfVar17);
            fVar7 = (pfVar17[4] - *pfVar17) * fStack_1ac - fStack_1b0 * (pfVar17[5] - pfVar17[1]);
            fStack_6e0 = *pfVar17 - fStack_840;
            fStack_6dc = pfVar17[1] - fStack_83c;
            fStack_6d8 = pfVar17[2] - fStack_838;
            fStack_870 = pfVar17[4] - fStack_840;
            fStack_86c = pfVar17[5] - fStack_83c;
            fStack_868 = pfVar17[6] - fStack_838;
            fStack_820 = pfVar17[8] - fStack_840;
            fStack_81c = pfVar17[9] - fStack_83c;
            fStack_818 = pfVar17[10] - fStack_838;
            fStack_230 = fStack_86c * fVar7 - fStack_868 * fVar8;
            fStack_22c = fStack_868 * fVar18 - fVar7 * fStack_870;
            fStack_228 = fStack_870 * fVar8 - fStack_86c * fVar18;
            fStack_330 = fStack_81c * fVar7 - fStack_818 * fVar8;
            fStack_32c = fStack_818 * fVar18 - fVar7 * fStack_820;
            fStack_328 = fStack_820 * fVar8 - fStack_81c * fVar18;
            fStack_50 = fStack_6dc * fVar7 - fStack_6d8 * fVar8;
            if ((fVar8 * fStack_6e0 - fStack_6dc * fVar18) * fStack_818 +
                (fStack_6d8 * fVar18 - fVar7 * fStack_6e0) * fStack_81c + fStack_50 * fStack_820 <=
                0.0) {
              bVar21 = 0;
            }
            else {
              bVar21 = 2;
            }
            if (fStack_228 * fStack_6d8 + fStack_6dc * fStack_22c + fStack_230 * fStack_6e0 <= 0.0)
            {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            pfVar22 = local_b34;
            if ((byte)(bVar23 | bVar21 |
                      0.0 < fStack_328 * fStack_868 +
                            fStack_32c * fStack_86c + fStack_330 * fStack_870) == 7) {
              iVar16 = 1;
              goto LAB_00ea48b1;
            }
          }
          fVar18 = pfVar17[8] - pfVar17[4];
          fVar7 = pfVar17[9] - pfVar17[5];
          fVar8 = pfVar17[10] - pfVar17[6];
          fVar1 = *pfVar17 - pfVar17[8];
          fStack_5bc = pfVar17[1] - pfVar17[9];
          fStack_5b8 = pfVar17[2] - pfVar17[10];
          fStack_270 = pfVar17[4] - *pfVar17;
          fStack_26c = pfVar17[5] - pfVar17[1];
          fStack_268 = pfVar17[6] - pfVar17[2];
          fStack_2d0 = fStack_5b8 * fVar7 - fStack_5bc * fVar8;
          fStack_2cc = fVar8 * fVar1 - fStack_5b8 * fVar18;
          fStack_2c8 = fStack_5bc * fVar18 - fVar7 * fVar1;
          fStack_480 = pfVar14[4] - pfVar17[4];
          fStack_47c = pfVar14[5] - pfVar17[5];
          fStack_478 = pfVar14[6] - pfVar17[6];
          fStack_310 = pfVar14[4] - pfVar17[8];
          fStack_30c = pfVar14[5] - pfVar17[9];
          fStack_308 = pfVar14[6] - pfVar17[10];
          fStack_2ec = pfVar14[5] - pfVar17[1];
          fStack_2e8 = pfVar14[6] - pfVar17[2];
          fStack_1f0 = fStack_47c * fVar8 - fStack_478 * fVar7;
          fStack_1ec = fStack_478 * fVar18 - fVar8 * fStack_480;
          fStack_1e8 = fVar7 * fStack_480 - fStack_47c * fVar18;
          fStack_250 = fStack_5b8 * fStack_30c - fStack_308 * fStack_5bc;
          fStack_24c = fStack_308 * fVar1 - fStack_5b8 * fStack_310;
          fStack_248 = fStack_310 * fStack_5bc - fStack_30c * fVar1;
          fStack_130 = fStack_2ec * fStack_268 - fStack_2e8 * fStack_26c;
          fStack_128 = fStack_26c * fStack_b74 - fStack_2ec * fStack_270;
          fStack_720 = fStack_1f0 * fStack_2d0 + fStack_1ec * fStack_2cc + fStack_1e8 * fStack_2c8;
          fStack_71c = fStack_248 * fStack_2c8 + fStack_24c * fStack_2cc + fStack_250 * fStack_2d0;
          fStack_718 = fStack_2c8 * fStack_128 +
                       fStack_130 * fStack_2d0 +
                       (fStack_2e8 * fStack_270 - fStack_268 * fStack_b74) * fStack_2cc;
          uStack_714 = 0;
          fStack_b64 = (float)(uint)(fStack_720 < 0.0);
          pfStack_b9c = (float *)0x2;
          if (0.0 <= fStack_71c) {
            pfStack_b9c = (float *)0x0;
          }
          if (0.0 <= fStack_718) {
            uVar12 = 0;
          }
          else {
            uVar12 = 4;
          }
          *pfVar22 = fStack_720;
          uVar12 = uVar12 | (uint)pfStack_b9c | (uint)fStack_b64;
          pfVar22[1] = fStack_71c;
          pfVar22[2] = fStack_718;
          pfVar22[3] = 0.0;
          fStack_2f0 = fStack_b74;
          if (uVar12 == 7) {
            *pfVar14 = pfVar14[4];
            pfVar14[1] = pfVar14[5];
            pfVar14[2] = pfVar14[6];
            pfVar14[3] = pfVar14[7];
            iVar16 = 0;
            goto LAB_00ea48b1;
          }
          if (uVar12 == 6) goto LAB_00ea4895;
          if (uVar12 == 5) {
LAB_00ea4cdd:
            pfVar17[4] = pfVar17[8];
            pfVar17[5] = pfVar17[9];
            pfVar17[6] = pfVar17[10];
            pfVar17[7] = pfVar17[0xb];
          }
          else if (uVar12 != 3) {
            if (uVar12 == 1) {
              if ((pfVar22[1] - fStack_7fc) * fStack_7f8 <= (pfVar22[2] - fStack_7f8) * fStack_7fc)
              goto LAB_00ea4cdd;
            }
            else {
              if (uVar12 == 2) {
                if ((pfVar22[2] - fStack_7f8) * fStack_800 <= (*pfVar22 - fStack_800) * fStack_7f8)
                goto LAB_00ea48ac;
              }
              else if ((uVar12 == 4) &&
                      ((pfVar22[1] - fStack_7fc) * fStack_800 < (*pfVar22 - fStack_800) * fStack_7fc
                      )) goto LAB_00ea4cdd;
LAB_00ea4895:
              *pfVar17 = pfVar17[8];
              pfVar17[1] = pfVar17[9];
              pfVar17[2] = pfVar17[10];
              pfVar17[3] = pfVar17[0xb];
            }
          }
LAB_00ea48ac:
          iVar16 = 2;
        }
LAB_00ea48b1:
        if (iVar16 == 0) {
          if (local_b98 == 2) {
            local_b98 = 1;
          }
          else {
            local_b94 = 1.4013e-45;
          }
          goto LAB_00ea54cc;
        }
        if (iVar16 == 1) goto switchD_00ea2f35_caseD_d;
        if (iVar16 != 2) goto LAB_00ea54cc;
        local_b98 = 2;
        local_b94 = 2.8026e-45;
switchD_00ea2f35_caseD_12:
        fStack_b2c = pfVar22[9];
        fStack_b30 = pfVar22[8];
        fStack_b28 = pfVar22[10];
        fStack_a50 = pfVar22[0xc];
        fStack_b24 = pfVar22[0xb];
        fStack_5a0 = fStack_a50 - fStack_b30;
        fStack_a44 = pfVar22[0xf];
        fStack_a4c = pfVar22[0xd];
        fStack_a70 = *pfVar11;
        fStack_59c = fStack_a4c - fStack_b2c;
        fStack_a48 = pfVar22[0xe];
        fStack_a6c = in_ECX[0x19];
        fStack_598 = fStack_a48 - fStack_b28;
        fStack_a68 = in_ECX[0x1a];
        fStack_850 = pfVar22[0x1c];
        fStack_844 = pfVar22[0x1f];
        fStack_594 = fStack_a44 - fStack_b24;
        fStack_a64 = in_ECX[0x1b];
        fStack_84c = pfVar22[0x1d];
        fStack_a00 = fStack_850 - fStack_a70;
        fStack_848 = pfVar22[0x1e];
        pfVar15 = pfVar22 + 0x28;
        fStack_9fc = fStack_84c - fStack_a6c;
        fStack_9f8 = fStack_848 - fStack_a68;
        fStack_b60 = fStack_9f8 * fStack_59c - fStack_9fc * fStack_598;
        *pfVar15 = fStack_b60;
        fStack_b70 = fStack_598 * fStack_a00 - fStack_9f8 * fStack_5a0;
        pfVar22[0x29] = fStack_b70;
        fStack_b64 = fStack_9fc * fStack_5a0 - fStack_59c * fStack_a00;
        pfVar22[0x2a] = fStack_b64;
        pfVar22[0x2b] = 0.0;
        fVar1 = DAT_01b0586c;
        fVar8 = DAT_01b05868;
        fVar7 = DAT_01b05864;
        fVar18 = DAT_01b05860;
        fStack_740 = fStack_598 * fStack_b70 - fStack_59c * fStack_b64;
        fStack_73c = fStack_5a0 * fStack_b64 - fStack_598 * fStack_b60;
        fStack_738 = fStack_59c * fStack_b60 - fStack_5a0 * fStack_b70;
        fStack_7f0 = fStack_9f8 * fStack_b70 - fStack_9fc * fStack_b64;
        fStack_7ec = fStack_b64 * fStack_a00 - fStack_9f8 * fStack_b60;
        fStack_7e8 = fStack_b60 * fStack_9fc - fStack_b70 * fStack_a00;
        fStack_a30 = fStack_b30 - fStack_a70;
        fStack_a2c = fStack_b2c - fStack_a6c;
        fStack_a28 = fStack_b28 - fStack_a68;
        fStack_380 = fStack_850 - fStack_b30;
        fStack_37c = fStack_84c - fStack_b2c;
        fStack_378 = fStack_848 - fStack_b28;
        fStack_2b0 = fStack_a70 - fStack_a50;
        fStack_2ac = fStack_a6c - fStack_a4c;
        fStack_2a8 = fStack_a68 - fStack_a48;
        fStack_700 = fStack_a28 * fStack_7e8 + fStack_a2c * fStack_7ec + fStack_7f0 * fStack_a30;
        fStack_6fc = fStack_2a8 * fStack_7e8 + fStack_2ac * fStack_7ec + fStack_7f0 * fStack_2b0;
        fStack_6f8 = fStack_a28 * fStack_738 + fStack_a2c * fStack_73c + fStack_740 * fStack_a30;
        fStack_6f4 = fStack_378 * fStack_738 + fStack_37c * fStack_73c + fStack_380 * fStack_740;
        if (fStack_6fc <= 0.0) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if (fStack_6f8 <= 0.0) {
          bVar23 = 0;
        }
        else {
          bVar23 = 4;
        }
        if (fStack_6f4 <= 0.0) {
          bVar10 = 0;
        }
        else {
          bVar10 = 8;
        }
        bVar21 = bVar10 | bVar23 | bVar21 | 0.0 < fStack_700;
        if (bVar21 == 0xf) {
          fVar18 = fStack_6fc + fStack_700;
          fStack_688 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                              0x7f000000U - (int)fVar18);
          fVar7 = (2.0 - fStack_688 * fVar18) * fStack_688;
          fVar7 = (2.0 - fVar7 * fVar18) * fVar7;
          fVar18 = fVar7 * (2.0 - fVar7 * fVar18) * fStack_700;
          if ((int)(fStack_a30 * fStack_b60 + fStack_a2c * fStack_b70 + fStack_a28 * fStack_b64) < 0
             ) {
            *pfVar15 = -fStack_b60;
            pfVar22[0x29] = -fStack_b70;
            pfVar22[0x2a] = -fStack_b64;
            pfVar22[0x2b] = 0.0;
          }
          else {
            *pfVar15 = fStack_b60;
            pfVar22[0x29] = fStack_b70;
            pfVar22[0x2a] = fStack_b64;
            pfVar22[0x2b] = 0.0;
          }
          fStack_540 = fStack_a50 - fStack_b30;
          fStack_53c = fStack_a4c - fStack_b2c;
          fStack_538 = fStack_a48 - fStack_b28;
          fStack_534 = fStack_a44 - fStack_b24;
          pfVar22[0x2c] = fStack_540 * fVar18 + fStack_b30;
          pfVar22[0x2d] = fStack_53c * fVar18 + fStack_b2c;
          pfVar22[0x2e] = fStack_538 * fVar18 + fStack_b28;
          pfVar22[0x2f] = fStack_b24 + fStack_534 * fVar18;
          goto LAB_00ea54cc;
        }
        switch(bVar21) {
        case 7:
          *pfVar11 = pfVar22[0x1c];
          in_ECX[0x19] = pfVar22[0x1d];
          in_ECX[0x1a] = pfVar22[0x1e];
          in_ECX[0x1b] = pfVar22[0x1f];
        case 0xb:
          local_b94 = 1.4013e-45;
          goto switchD_00ea2f35_caseD_11;
        case 0xd:
          pfVar22[8] = pfVar22[0xc];
          pfVar22[9] = pfVar22[0xd];
          pfVar22[10] = pfVar22[0xe];
          pfVar22[0xb] = pfVar22[0xf];
        case 0xe:
          local_b98 = 1;
          goto switchD_00ea2f35_caseD_a;
        }
        fStack_780 = fStack_a70 - fStack_b30;
        fStack_77c = fStack_a6c - fStack_b2c;
        fStack_778 = fStack_a68 - fStack_b28;
        fStack_b08 = fStack_9f8 * fStack_598 + fStack_9fc * fStack_59c + fStack_5a0 * fStack_a00;
        fStack_884 = fStack_778 * fStack_598 + fStack_77c * fStack_59c + fStack_5a0 * fStack_780;
        fStack_904 = fStack_778 * fStack_9f8 + fStack_77c * fStack_9fc + fStack_780 * fStack_a00;
        fStack_644 = fStack_5a0 * fStack_5a0 + fStack_59c * fStack_59c + fStack_598 * fStack_598;
        fStack_64c = fStack_a00 * fStack_a00 + fStack_9fc * fStack_9fc + fStack_9f8 * fStack_9f8;
        fStack_95c = DAT_01b057f0;
        fVar2 = fStack_64c * fStack_644 - fStack_b08 * fStack_b08;
        fStack_b5c = DAT_01b057f0;
        if (DAT_01b057f0 < fVar2) {
          fStack_b5c = fVar2;
        }
        fStack_5c8 = (float)((int)((int)fStack_b5c + 0x7f800000U ^ (uint)fStack_b5c) >> 0x1f &
                            0x7f000000U - (int)fStack_b5c);
        fStack_6b8 = (2.0 - fStack_5c8 * fStack_b5c) * fStack_5c8;
        fStack_6b8 = (2.0 - fStack_6b8 * fStack_b5c) * fStack_6b8;
        fStack_6b8 = (2.0 - fStack_6b8 * fStack_b5c) * fStack_6b8;
        fStack_524 = (float)((int)((int)fStack_64c + 0x7f800000U ^ (uint)fStack_64c) >> 0x1f &
                            0x7f000000U - (int)fStack_64c);
        fStack_6b0 = (2.0 - fStack_524 * fStack_64c) * fStack_524;
        fStack_6b0 = (2.0 - fStack_6b0 * fStack_64c) * fStack_6b0;
        fStack_6b0 = (2.0 - fStack_6b0 * fStack_64c) * fStack_6b0;
        fStack_5a4 = (float)((int)((int)fStack_644 + 0x7f800000U ^ (uint)fStack_644) >> 0x1f &
                            0x7f000000U - (int)fStack_644);
        fStack_6a0 = (2.0 - fStack_5a4 * fStack_644) * fStack_5a4;
        fStack_6a0 = (2.0 - fStack_6a0 * fStack_644) * fStack_6a0;
        fStack_6a0 = (2.0 - fStack_6a0 * fStack_644) * fStack_6a0;
        fStack_924 = fStack_64c * fStack_884 - fStack_904 * fStack_b08;
        fStack_6c0 = DAT_01b055e0;
        if (fStack_b5c <= fStack_924) {
          fStack_924 = fStack_b5c;
        }
        else {
        }
        fStack_b40 = fStack_924;
        if (fStack_924 < DAT_01b055e0) {
          fStack_b40 = DAT_01b055e0;
        }
        fVar2 = fStack_b40 * fStack_6b8;
        if (fStack_b5c <= DAT_01b057f0) {
          fVar2 = DAT_01b055f0;
        }
        fVar2 = fStack_b08 * fStack_6b0 * fVar2 - fStack_6b0 * fStack_904;
        fStack_954 = DAT_01b055f0;
        if (fVar2 < DAT_01b055f0) {
          fStack_954 = fVar2;
        }
        fStack_6a8 = DAT_01b055e0;
        fStack_b04 = fStack_954;
        if (fStack_954 < DAT_01b055e0) {
          fStack_b04 = DAT_01b055e0;
        }
        fVar2 = fStack_6a0 * fStack_884 + fStack_b08 * fStack_6a0 * fStack_b04;
        fStack_988 = DAT_01b055f0;
        if (fVar2 < DAT_01b055f0) {
          fStack_988 = fVar2;
        }
        fStack_698 = DAT_01b055e0;
        fStack_980 = fStack_988;
        if (fStack_988 < DAT_01b055e0) {
          fStack_980 = DAT_01b055e0;
        }
        fStack_560 = DAT_01b05860;
        fStack_580 = fStack_5a0 * fStack_980 + fStack_b30;
        fStack_55c = DAT_01b05864;
        fStack_558 = DAT_01b05868;
        fStack_554 = DAT_01b0586c;
        pfVar22[0x2c] = fStack_580;
        fStack_57c = fStack_59c * fStack_980 + fStack_b2c;
        pfVar22[0x2d] = fStack_57c;
        fStack_578 = fStack_598 * fStack_980 + fStack_b28;
        pfVar22[0x2e] = fStack_578;
        fStack_574 = fStack_594 * fStack_980 + fStack_b24;
        pfVar22[0x2f] = fStack_574;
        fStack_aa8 = fStack_b5c;
        fStack_690 = fStack_b04;
        if (((fVar1 != fStack_b04 && fVar8 != fStack_b04) && fVar18 != fStack_980) &&
            fVar7 != fStack_980) {
          if ((int)(fStack_a28 * pfVar22[0x2a] + fStack_a2c * pfVar22[0x29] + fStack_a30 * *pfVar15)
              < 0) {
            *pfVar15 = -*pfVar15;
            pfVar22[0x29] = -pfVar22[0x29];
            pfVar22[0x2a] = -pfVar22[0x2a];
            pfVar22[0x2b] = -pfVar22[0x2b];
          }
          goto LAB_00ea54cc;
        }
        if (fVar18 != fStack_980) {
          if (fVar7 == fStack_980) goto LAB_00ea5248;
        }
        else {
          fStack_68 = pfVar22[0xe];
          pfVar22[8] = pfVar22[0xc];
          pfVar22[9] = pfVar22[0xd];
          pfVar22[10] = fStack_68;
          pfVar22[0xb] = pfVar22[0xf];
LAB_00ea5248:
          local_b98 = 1;
        }
        if (fVar8 != fStack_b04) {
          if (fVar1 == fStack_b04) goto LAB_00ea5271;
        }
        else {
          *pfVar11 = pfVar22[0x1c];
          in_ECX[0x19] = pfVar22[0x1d];
          in_ECX[0x1a] = pfVar22[0x1e];
          in_ECX[0x1b] = pfVar22[0x1f];
LAB_00ea5271:
          local_b94 = 1.4013e-45;
        }
        uVar12 = (local_b98 * 8 | (uint)local_b94) - 9;
        if (0x18 < uVar12) goto LAB_00ea7484;
        goto LAB_00ea2f2e;
      case 0x21:
        fStack_af0 = *pfVar11;
        fStack_ae8 = in_ECX[0x1a];
        fStack_aec = in_ECX[0x19];
        fStack_ae4 = in_ECX[0x1b];
        pfVar15 = pfVar22 + 8;
        fStack_978 = DAT_01b055d0;
      }
      fVar7 = pfVar15[8] - pfVar15[4];
      fVar8 = pfVar15[9] - pfVar15[5];
      fVar18 = pfVar15[10] - pfVar15[6];
      fStack_ad0 = *pfVar15 - pfVar15[8];
      fStack_acc = pfVar15[1] - pfVar15[9];
      fStack_ac8 = pfVar15[2] - pfVar15[10];
      fStack_a10 = pfVar15[4] - *pfVar15;
      fStack_a0c = pfVar15[5] - pfVar15[1];
      fStack_a08 = pfVar15[6] - pfVar15[2];
      fStack_920 = fStack_ac8 * fVar8 - fStack_acc * fVar18;
      fStack_91c = fStack_ad0 * fVar18 - fVar7 * fStack_ac8;
      fStack_918 = fVar7 * fStack_acc - fStack_ad0 * fVar8;
      fStack_470 = fStack_af0 - pfVar15[4];
      fStack_46c = fStack_aec - pfVar15[5];
      fStack_468 = fStack_ae8 - pfVar15[6];
      fStack_7e0 = fStack_af0 - pfVar15[8];
      fStack_7dc = fStack_aec - pfVar15[9];
      fStack_7d8 = fStack_ae8 - pfVar15[10];
      fStack_7d0 = fStack_af0 - *pfVar15;
      fStack_7cc = fStack_aec - pfVar15[1];
      fStack_7c8 = fStack_ae8 - pfVar15[2];
      fStack_360 = fStack_46c * fVar18 - fStack_468 * fVar8;
      fStack_35c = fStack_468 * fVar7 - fStack_470 * fVar18;
      fStack_358 = fStack_470 * fVar8 - fVar7 * fStack_46c;
      fStack_340 = fStack_7dc * fStack_ac8 - fStack_7d8 * fStack_acc;
      fStack_33c = fStack_ad0 * fStack_7d8 - fStack_7e0 * fStack_ac8;
      fStack_338 = fStack_7e0 * fStack_acc - fStack_ad0 * fStack_7dc;
      fStack_320 = fStack_7cc * fStack_a08 - fStack_7c8 * fStack_a0c;
      fStack_31c = fStack_a10 * fStack_7c8 - fStack_7d0 * fStack_a08;
      fStack_318 = fStack_7d0 * fStack_a0c - fStack_a10 * fStack_7cc;
      fStack_d0 = fStack_358 * fStack_918 + fStack_35c * fStack_91c + fStack_920 * fStack_360;
      fStack_cc = fStack_338 * fStack_918 + fStack_33c * fStack_91c + fStack_920 * fStack_340;
      if (0.0 <= fStack_cc) {
        bVar21 = 0;
      }
      else {
        bVar21 = 2;
      }
      if (0.0 <= fStack_318 * fStack_918 + fStack_31c * fStack_91c + fStack_920 * fStack_320) {
        bVar23 = 0;
      }
      else {
        bVar23 = 4;
      }
      if ((byte)(fStack_d0 < 0.0 | bVar23 | bVar21) != 7) {
        uVar12 = 3;
        goto LAB_00ea6171;
      }
      fStack_790 = pfVar15[0xc] - *pfVar15;
      fStack_78c = pfVar15[0xd] - pfVar15[1];
      fStack_788 = pfVar15[0xe] - pfVar15[2];
      fStack_1c0 = pfVar15[0xc] - pfVar15[4];
      fStack_1bc = pfVar15[0xd] - pfVar15[5];
      fStack_7b0 = pfVar15[0xc] - pfVar15[8];
      fStack_7ac = pfVar15[0xd] - pfVar15[9];
      fStack_7a8 = pfVar15[0xe] - pfVar15[10];
      fVar1 = (pfVar15[0xe] - pfVar15[6]) * fVar8 - fStack_1bc * fVar18;
      fVar2 = fVar18 * fStack_1c0 - fVar7 * (pfVar15[0xe] - pfVar15[6]);
      fVar18 = fVar7 * fStack_1bc - fVar8 * fStack_1c0;
      fStack_770 = fStack_7a8 * fStack_acc - fStack_7ac * fStack_ac8;
      fStack_76c = fStack_ac8 * fStack_7b0 - fStack_ad0 * fStack_7a8;
      fStack_768 = fStack_ad0 * fStack_7ac - fStack_acc * fStack_7b0;
      fStack_520 = fStack_788 * fStack_a0c - fStack_78c * fStack_a08;
      fStack_51c = fStack_a08 * fStack_790 - fStack_a10 * fStack_788;
      fStack_518 = fStack_a10 * fStack_78c - fStack_a0c * fStack_790;
      fStack_9f0 = fStack_978 * (fStack_af0 - pfVar15[0xc]);
      fStack_9ec = (fStack_aec - pfVar15[0xd]) * fStack_978;
      fStack_9e8 = (fStack_ae8 - pfVar15[0xe]) * fStack_978;
      fStack_900 = fStack_9e8 * fVar18 + fStack_9ec * fVar2 + fStack_9f0 * fVar1;
      fStack_8fc = fStack_9e8 * fStack_768 + fStack_9ec * fStack_76c + fStack_9f0 * fStack_770;
      fStack_8f8 = fStack_9ec * fStack_51c + fStack_520 * fStack_9f0 + fStack_9e8 * fStack_518;
      fVar3 = fVar1 * fVar1 + fVar2 * fVar2 + fVar18 * fVar18;
      fVar2 = fStack_768 * fStack_768 + fStack_76c * fStack_76c + fStack_770 * fStack_770;
      fVar18 = fStack_51c * fStack_51c + fStack_520 * fStack_520 + fStack_518 * fStack_518;
      fStack_680 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                          0x7f000000U - (int)fVar3);
      fVar1 = (2.0 - fStack_680 * fVar3) * fStack_680;
      fVar1 = (2.0 - fVar1 * fVar3) * fVar1;
      fStack_678 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
      fVar8 = fStack_678 * (2.0 - fVar2 * fStack_678);
      fVar8 = (2.0 - fVar2 * fVar8) * fVar8;
      fStack_670 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                          0x7f000000U - (int)fVar18);
      fVar7 = fStack_670 * (2.0 - fVar18 * fStack_670);
      fVar7 = (2.0 - fVar18 * fVar7) * fVar7;
      uStack_668 = 0;
      fStack_108 = ABS(fStack_8f8);
      uStack_104 = 0;
      afStack_a90[0] = fStack_900 * ABS(fStack_900) * fVar1 * (2.0 - fVar1 * fVar3);
      afStack_a90[1] = ABS(fStack_8fc) * fStack_8fc * fVar8 * (2.0 - fVar2 * fVar8);
      afStack_a90[2] = fStack_108 * fStack_8f8 * fVar7 * (2.0 - fVar18 * fVar7);
      if (fVar3 == 0.0) {
        afStack_a90[0] = DAT_01b057d0;
      }
      if (fVar2 == 0.0) {
        afStack_a90[1] = DAT_01b057d4;
      }
      if (fVar18 == 0.0) {
        afStack_a90[2] = DAT_01b057d8;
      }
      afStack_a90[3] = (float)DAT_01b057dc;
      bVar9 = afStack_a90[0] < afStack_a90[1] != (afStack_a90[0] == afStack_a90[1]);
      fVar18 = afStack_a90[0];
      if ((!NAN(afStack_a90[0]) && !NAN(afStack_a90[1])) && bVar9) {
        fVar18 = afStack_a90[1];
      }
      uVar12 = (uint)((!NAN(afStack_a90[0]) && !NAN(afStack_a90[1])) && bVar9);
      if (fVar18 <= afStack_a90[2]) {
        uVar12 = 2;
      }
      fStack_970 = afStack_a90[1];
      if (afStack_a90[1] < afStack_a90[0]) {
        fStack_970 = afStack_a90[0];
      }
      fStack_aa0 = afStack_a90[2];
      if (afStack_a90[2] < fStack_970) {
        fStack_aa0 = fStack_970;
      }
      if (fStack_aa0 < 1.0000001e-06) break;
      afStack_a90[uVar12] = DAT_01b05820;
      fStack_b18 = afStack_a90[1];
      if (afStack_a90[1] < afStack_a90[0]) {
        fStack_b18 = afStack_a90[0];
      }
      fStack_968 = afStack_a90[2];
      if (afStack_a90[2] < fStack_b18) {
        fStack_968 = fStack_b18;
      }
      if (fStack_aa0 <= fStack_968 * 1.1) {
        if (NAN(fStack_8fc) || 0.0 < fStack_8fc == (fStack_8fc == 0.0)) {
          uVar12 = 0;
        }
        else {
          uVar12 = 2;
        }
        if (NAN(fStack_8f8) || 0.0 < fStack_8f8 == (fStack_8f8 == 0.0)) {
          uVar13 = 0;
        }
        else {
          uVar13 = 4;
        }
        fStack_b70 = (float)(uVar13 | uVar12 |
                             (uint)(!NAN(fStack_900) && 0.0 < fStack_900 != (fStack_900 == 0.0)) | 8
                            );
        pfStack_b9c = pfVar15 + 2;
        fStack_b6c = (float)(-8 - (int)pfVar15);
        fStack_b60 = 1.4013e-45;
        fStack_b64 = 2.8026e-45;
        fStack_b74 = 5.60519e-45;
        iStack_b14 = 0x10;
        iStack_ba0 = 3;
        iVar16 = 0x20;
        do {
          iVar19 = iVar16;
          if ((((uint)fStack_b70 & (uint)fStack_b60) != 0) &&
             (((uint)fStack_b70 & (uint)fStack_b64) != 0)) {
            fVar18 = pfStack_b9c[-2] - *(float *)(iVar19 + (int)pfVar15);
            fVar8 = pfStack_b9c[-1] - *(float *)(iVar19 + 4 + (int)pfVar15);
            fVar1 = *pfStack_b9c - *(float *)(iVar19 + 8 + (int)pfVar15);
            fVar7 = *(float *)(iStack_b14 + (int)pfVar15) - *(float *)(iVar19 + (int)pfVar15);
            fStack_19c = *(float *)(iStack_b14 + 4 + (int)pfVar15) -
                         *(float *)(iVar19 + 4 + (int)pfVar15);
            fStack_198 = *(float *)(iStack_b14 + 8 + (int)pfVar15) -
                         *(float *)(iVar19 + 8 + (int)pfVar15);
            fStack_750 = fStack_af0 - *(float *)(iVar19 + (int)pfVar15);
            fStack_74c = fStack_aec - *(float *)(iVar19 + 4 + (int)pfVar15);
            fStack_748 = fStack_ae8 - *(float *)(iVar19 + 8 + (int)pfVar15);
            fStack_500 = pfVar15[0xc] - *(float *)(iVar19 + (int)pfVar15);
            fStack_4fc = pfVar15[0xd] - *(float *)(iVar19 + 4 + (int)pfVar15);
            fStack_4f8 = pfVar15[0xe] - *(float *)(iVar19 + 8 + (int)pfVar15);
            fVar2 = fStack_b60;
            if ((fStack_748 * fVar1 + fStack_74c * fVar8 + fStack_750 * fVar18) *
                (fStack_4f8 * fStack_198 + fStack_500 * fVar7 + fStack_4fc * fStack_19c) <
                (fStack_500 * fVar18 + fStack_4fc * fVar8 + fStack_4f8 * fVar1) *
                (fStack_748 * fStack_198 + fStack_74c * fStack_19c + fStack_750 * fVar7)) {
              fVar2 = fStack_b64;
            }
            fStack_b70 = (float)((uint)fStack_b70 & ~(uint)fVar2);
          }
          fStack_b64 = fStack_b74;
          iVar16 = (int)fStack_b6c + (int)pfStack_b9c;
          pfStack_b9c = pfStack_b9c + 4;
          fStack_b74 = fStack_b60;
          fStack_b60 = (float)((int)fStack_b60 << 1 | (uint)((int)fStack_b60 < 0));
          iStack_ba0 = iStack_ba0 + -1;
          iStack_b14 = iVar19;
        } while (iStack_ba0 != 0);
        if (((uint)fStack_b70 & 7) == 0) {
          uVar12 = 0xffffffff;
        }
        else {
          uVar12 = (uint)(byte)(&DAT_019eebe0)[(int)fStack_b70];
        }
      }
      else {
        fStack_b74 = fStack_b18;
      }
      if ((int)uVar12 < 0) break;
LAB_00ea6171:
      pfVar14 = pfVar15 + uVar12 * 4;
      *pfVar14 = pfVar15[0xc];
      pfVar14[1] = pfVar15[0xd];
      pfVar14[2] = pfVar15[0xe];
      pfVar14[3] = pfVar15[0xf];
      if (local_b98 == 4) {
        local_b98 = 3;
switchD_00ea2f35_caseD_19:
        fVar18 = pfVar22[0x10] - pfVar22[0xc];
        fVar7 = pfVar22[0x11] - pfVar22[0xd];
        fVar8 = pfVar22[0x12] - pfVar22[0xe];
        fVar1 = pfVar22[8] - pfVar22[0x10];
        fStack_4dc = pfVar22[9] - pfVar22[0x11];
        fStack_4d8 = pfVar22[10] - pfVar22[0x12];
        fStack_2e0 = pfVar22[0xc] - pfVar22[8];
        fStack_2dc = pfVar22[0xd] - pfVar22[9];
        fStack_2d8 = pfVar22[0xe] - pfVar22[10];
        fStack_a80 = fStack_4d8 * fVar7 - fStack_4dc * fVar8;
        fStack_a7c = fVar8 * fVar1 - fStack_4d8 * fVar18;
        fStack_a78 = fStack_4dc * fVar18 - fVar7 * fVar1;
        fStack_450 = *pfVar11 - pfVar22[0xc];
        fStack_44c = in_ECX[0x19] - pfVar22[0xd];
        fStack_448 = in_ECX[0x1a] - pfVar22[0xe];
        fStack_300 = *pfVar11 - pfVar22[0x10];
        fStack_2fc = in_ECX[0x19] - pfVar22[0x11];
        fStack_2f8 = in_ECX[0x1a] - pfVar22[0x12];
        fStack_3c0 = *pfVar11 - pfVar22[8];
        fStack_3bc = in_ECX[0x19] - pfVar22[9];
        fStack_3b8 = in_ECX[0x1a] - pfVar22[10];
        fStack_2a0 = fStack_44c * fVar8 - fStack_448 * fVar7;
        fStack_29c = fStack_448 * fVar18 - fVar8 * fStack_450;
        fStack_298 = fVar7 * fStack_450 - fStack_44c * fVar18;
        fStack_280 = fStack_4d8 * fStack_2fc - fStack_2f8 * fStack_4dc;
        fStack_27c = fStack_2f8 * fVar1 - fStack_4d8 * fStack_300;
        fStack_278 = fStack_300 * fStack_4dc - fStack_2fc * fVar1;
        fStack_a0 = fStack_3bc * fStack_2d8 - fStack_3b8 * fStack_2dc;
        fStack_98 = fStack_2dc * fStack_3c0 - fStack_3bc * fStack_2e0;
        fVar18 = fStack_2a0 * fStack_a80 + fStack_29c * fStack_a7c + fStack_298 * fStack_a78;
        fStack_9ac = fStack_278 * fStack_a78 + fStack_27c * fStack_a7c + fStack_280 * fStack_a80;
        fStack_9a8 = fStack_98 * fStack_a78 +
                     (fStack_3b8 * fStack_2e0 - fStack_2d8 * fStack_3c0) * fStack_a7c +
                     fStack_a0 * fStack_a80;
        uStack_9a4 = 0;
        if (0.0 <= fStack_9ac) {
          uVar12 = 0;
        }
        else {
          uVar12 = 2;
        }
        if (0.0 <= fStack_9a8) {
          uVar13 = 0;
        }
        else {
          uVar13 = 4;
        }
        uVar13 = uVar12 | fVar18 < 0.0 | uVar13;
        fStack_ac = pfVar22[9] - in_ECX[0x19];
        fStack_a8 = pfVar22[10] - in_ECX[0x1a];
        fStack_9b0 = fVar18;
        if ((uVar13 == 7) &&
           (fStack_a8 * fStack_a78 + fStack_ac * fStack_a7c + (pfVar22[8] - *pfVar11) * fStack_a80 <
            0.0)) {
          fStack_188 = pfVar22[10];
          fVar7 = pfVar22[8];
          fStack_a80 = -fStack_a80;
          fVar8 = pfVar22[9];
          fStack_184 = pfVar22[0xb];
          fStack_a7c = -fStack_a7c;
          pfVar22[8] = pfVar22[0xc];
          fStack_a78 = -fStack_a78;
          pfVar22[9] = pfVar22[0xd];
          pfVar22[10] = pfVar22[0xe];
          pfVar22[0xb] = pfVar22[0xf];
          pfVar22[0xc] = fVar7;
          pfVar22[0xd] = fVar8;
          pfVar22[0xe] = fStack_188;
          pfVar22[0xf] = fStack_184;
          fStack_9b0 = fStack_9ac;
          fStack_9ac = fVar18;
        }
        uStack_a74 = 0;
        pfVar22[0x28] = fStack_a80;
        pfVar22[0x29] = fStack_a7c;
        pfVar15 = pfVar22 + 0x28;
        pfVar22[0x2a] = fStack_a78;
        pfVar22[0x2b] = 0.0;
        *pfVar22 = fStack_9b0;
        pfVar22[1] = fStack_9ac;
        pfVar22[2] = fStack_9a8;
        pfVar22[3] = 0.0;
        if (uVar13 != 7) {
          iVar16 = (int)(char)(&UNK_019efd90)[uVar13];
          if (iVar16 < 0) {
            if (2 < iVar16 + 8) {
              local_b98 = 1;
              local_b94 = 1.4013e-45;
              goto switchD_00ea2f35_caseD_9;
            }
            pfVar14 = pfVar22 + (iVar16 + 10) * 4;
            *pfVar14 = pfVar22[0x10];
            pfVar14[1] = pfVar22[0x11];
            pfVar14[2] = pfVar22[0x12];
            pfVar14[3] = pfVar22[0x13];
          }
          else {
            cVar6 = (&UNK_019efd98)[iVar16];
            fVar18 = *pfVar11;
            fStack_b6c = (float)(int)(char)(&UNK_019efd9a)[iVar16];
            pfVar14 = pfVar22 + (iVar16 + 2) * 4;
            fVar7 = *pfVar14;
            fVar8 = in_ECX[0x19];
            pfVar17 = pfVar22 + (cVar6 + 2) * 4;
            fVar1 = pfVar14[1];
            fVar2 = in_ECX[0x1a];
            fVar3 = pfVar14[2];
            pfVar20 = pfVar22 + ((int)fStack_b6c + 2) * 4;
            fStack_58 = pfVar17[2] - pfVar14[2];
            fStack_c0 = *pfVar20 - *pfVar14;
            fStack_bc = pfVar20[1] - pfVar14[1];
            fVar4 = pfVar20[2];
            fVar5 = pfVar14[2];
            if (0.0 <= fStack_58 * (fVar2 - fVar3) +
                       (pfVar17[1] - pfVar14[1]) * (fVar8 - fVar1) +
                       (*pfVar17 - *pfVar14) * (fVar18 - fVar7)) {
              *pfVar20 = pfVar22[0x10];
              pfVar20[1] = pfVar22[0x11];
              pfVar20[2] = pfVar22[0x12];
              pfVar20[3] = pfVar22[0x13];
            }
            else {
              *pfVar17 = pfVar22[0x10];
              pfVar17[1] = pfVar22[0x11];
              pfVar17[2] = pfVar22[0x12];
              pfVar17[3] = pfVar22[0x13];
              if (fStack_c0 * (fVar18 - fVar7) + fStack_bc * (fVar8 - fVar1) +
                  (fVar2 - fVar3) * (fVar4 - fVar5) < 0.0) {
                fVar18 = fStack_b6c;
                if (fStack_b6c == 2.8026e-45) {
                  fVar18 = (float)(int)cVar6;
                }
                pfVar14 = pfVar22 + ((int)fVar18 + 2) * 4;
                *pfVar14 = pfVar22[0xc];
                pfVar14[1] = pfVar22[0xd];
                pfVar14[2] = pfVar22[0xe];
                fVar18 = pfVar22[0xf];
                local_b98 = 1;
                goto LAB_00ea6fb8;
              }
            }
          }
switchD_00ea2f35_caseD_11:
          fVar8 = pfVar22[0xc] - pfVar22[8];
          fVar1 = pfVar22[0xd] - pfVar22[9];
          fVar7 = pfVar22[0xe] - pfVar22[10];
          fStack_430 = pfVar22[0xc] - *pfVar11;
          fStack_42c = pfVar22[0xd] - in_ECX[0x19];
          fStack_428 = pfVar22[0xe] - in_ECX[0x1a];
          fStack_730 = pfVar22[8] - *pfVar11;
          fStack_72c = pfVar22[9] - in_ECX[0x19];
          fStack_728 = pfVar22[10] - in_ECX[0x1a];
          fVar18 = fStack_428 * fVar7 + fStack_42c * fVar1 + fStack_430 * fVar8;
          fStack_658 = fStack_728 * fVar7 + fStack_72c * fVar1 + fStack_730 * fVar8;
          if (0.0 <= fStack_658 * fVar18) {
            if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
              fStack_8e0 = pfVar22[8];
              fStack_8dc = pfVar22[9];
              fStack_8d8 = pfVar22[10];
              fStack_8d4 = pfVar22[0xb];
            }
            else {
              fStack_8e0 = pfVar22[0xc];
              fStack_8dc = pfVar22[0xd];
              fStack_8d8 = pfVar22[0xe];
              fStack_8d4 = pfVar22[0xf];
            }
            *pfVar15 = fStack_8e0 - *pfVar11;
            pfVar15[1] = fStack_8dc - in_ECX[0x19];
            pfVar15[2] = fStack_8d8 - in_ECX[0x1a];
            pfVar15[3] = fStack_8d4 - in_ECX[0x1b];
            pfVar22[8] = fStack_8e0;
            pfVar22[9] = fStack_8dc;
            pfVar22[10] = fStack_8d8;
            pfVar22[0xb] = fStack_8d4;
            local_b98 = 1;
          }
          else {
            fStack_70c = fStack_72c * fVar18;
            fStack_b6c = fVar7 * fVar7 + fVar1 * fVar1 + fVar8 * fVar8;
            fStack_710 = fStack_730 * fVar18 - fStack_430 * fStack_658;
            fVar2 = fStack_70c - fStack_42c * fStack_658;
            fStack_708 = fStack_728 * fVar18 - fStack_428 * fStack_658;
            fStack_4c0 = fStack_708 * fVar1 - fVar2 * fVar7;
            fStack_4bc = fVar7 * fStack_710 - fStack_708 * fVar8;
            fStack_4b8 = fVar2 * fVar8 - fVar1 * fStack_710;
            fStack_948 = (float)((int)((int)fStack_b6c + 0x7f800000U ^ (uint)fStack_b6c) >> 0x1f &
                                0x7f000000U - (int)fStack_b6c);
            fVar18 = (2.0 - fStack_948 * fStack_b6c) * fStack_948;
            fVar18 = fVar18 * (2.0 - fVar18 * fStack_b6c);
            *pfVar15 = (fStack_4bc * fVar7 - fStack_4b8 * fVar1) * fVar18;
            local_b98 = 2;
            pfVar15[1] = (fStack_4b8 * fVar8 - fVar7 * fStack_4c0) * fVar18;
            pfVar15[2] = (fVar1 * fStack_4c0 - fStack_4bc * fVar8) * fVar18;
            pfVar15[3] = fVar18 * 0.0;
            fStack_650 = fStack_b6c;
          }
        }
      }
      else {
        local_b94 = 4.2039e-45;
switchD_00ea2f35_caseD_b:
        fVar18 = in_ECX[0x20] - in_ECX[0x1c];
        fVar7 = in_ECX[0x21] - in_ECX[0x1d];
        fVar8 = in_ECX[0x22] - in_ECX[0x1e];
        fVar1 = *pfVar11 - in_ECX[0x20];
        fStack_49c = in_ECX[0x19] - in_ECX[0x21];
        fStack_498 = in_ECX[0x1a] - in_ECX[0x22];
        fStack_240 = in_ECX[0x1c] - *pfVar11;
        fStack_23c = in_ECX[0x1d] - in_ECX[0x19];
        fStack_238 = in_ECX[0x1e] - in_ECX[0x1a];
        fStack_a60 = fStack_498 * fVar7 - fStack_49c * fVar8;
        fStack_a5c = fVar8 * fVar1 - fStack_498 * fVar18;
        fStack_a58 = fStack_49c * fVar18 - fVar7 * fVar1;
        fStack_410 = pfVar22[8] - in_ECX[0x1c];
        fStack_40c = pfVar22[9] - in_ECX[0x1d];
        fStack_408 = pfVar22[10] - in_ECX[0x1e];
        fStack_260 = pfVar22[8] - in_ECX[0x20];
        fStack_25c = pfVar22[9] - in_ECX[0x21];
        fStack_258 = pfVar22[10] - in_ECX[0x22];
        fStack_220 = pfVar22[8] - *pfVar11;
        fStack_21c = pfVar22[9] - in_ECX[0x19];
        fStack_218 = pfVar22[10] - in_ECX[0x1a];
        fStack_3b0 = fStack_40c * fVar8 - fStack_408 * fVar7;
        fStack_3ac = fStack_408 * fVar18 - fVar8 * fStack_410;
        fStack_3a8 = fVar7 * fStack_410 - fStack_40c * fVar18;
        fStack_3a0 = fStack_498 * fStack_25c - fStack_258 * fStack_49c;
        fStack_39c = fStack_258 * fVar1 - fStack_498 * fStack_260;
        fStack_398 = fStack_260 * fStack_49c - fStack_25c * fVar1;
        fStack_180 = fStack_21c * fStack_238 - fStack_218 * fStack_23c;
        fStack_178 = fStack_23c * fStack_220 - fStack_21c * fStack_240;
        fVar18 = fStack_3b0 * fStack_a60 + fStack_3ac * fStack_a5c + fStack_3a8 * fStack_a58;
        fStack_9cc = fStack_398 * fStack_a58 + fStack_39c * fStack_a5c + fStack_3a0 * fStack_a60;
        fStack_9c8 = fStack_178 * fStack_a58 +
                     (fStack_218 * fStack_240 - fStack_238 * fStack_220) * fStack_a5c +
                     fStack_180 * fStack_a60;
        uStack_9c4 = 0;
        if (0.0 <= fStack_9cc) {
          uVar12 = 0;
        }
        else {
          uVar12 = 2;
        }
        if (0.0 <= fStack_9c8) {
          uVar13 = 0;
        }
        else {
          uVar13 = 4;
        }
        uVar12 = uVar12 | uVar13 | (uint)(fVar18 < 0.0);
        fStack_15c = pfVar22[9] - in_ECX[0x19];
        fStack_158 = pfVar22[10] - in_ECX[0x1a];
        fStack_9d0 = fVar18;
        if ((uVar12 == 7) &&
           (fStack_158 * fStack_a58 + fStack_15c * fStack_a5c + (pfVar22[8] - *pfVar11) * fStack_a60
            < 0.0)) {
          fStack_138 = in_ECX[0x1a];
          fVar7 = *pfVar11;
          fStack_a60 = -fStack_a60;
          fVar8 = in_ECX[0x19];
          fStack_134 = in_ECX[0x1b];
          fStack_a5c = -fStack_a5c;
          *pfVar11 = in_ECX[0x1c];
          fStack_a58 = -fStack_a58;
          in_ECX[0x19] = in_ECX[0x1d];
          in_ECX[0x1a] = in_ECX[0x1e];
          in_ECX[0x1b] = in_ECX[0x1f];
          in_ECX[0x1c] = fVar7;
          in_ECX[0x1d] = fVar8;
          in_ECX[0x1e] = fStack_138;
          in_ECX[0x1f] = fStack_134;
          fStack_9d0 = fStack_9cc;
          fStack_9cc = fVar18;
        }
        uStack_a54 = 0;
        pfVar22[0x28] = fStack_a60;
        pfVar22[0x29] = fStack_a5c;
        pfVar15 = pfVar22 + 0x28;
        pfVar22[0x2a] = fStack_a58;
        pfVar22[0x2b] = 0.0;
        *pfVar22 = fStack_9d0;
        pfVar22[1] = fStack_9cc;
        pfVar22[2] = fStack_9c8;
        pfVar22[3] = 0.0;
        if (uVar12 != 7) {
          iVar16 = (int)(char)(&UNK_019efd90)[uVar12];
          if (iVar16 < 0) {
            if (2 < iVar16 + 8) {
              local_b98 = 1;
              local_b94 = 1.4013e-45;
switchD_00ea2f35_caseD_9:
              *pfVar15 = pfVar22[8] - *pfVar11;
              pfVar15[1] = pfVar22[9] - in_ECX[0x19];
              pfVar15[2] = pfVar22[10] - in_ECX[0x1a];
              pfVar15[3] = pfVar22[0xb] - in_ECX[0x1b];
              goto LAB_00ea54cc;
            }
            pfVar14 = pfVar22 + (iVar16 + 0xe) * 4;
            *pfVar14 = pfVar22[0x20];
            pfVar14[1] = pfVar22[0x21];
            pfVar14[2] = pfVar22[0x22];
            pfVar14[3] = pfVar22[0x23];
          }
          else {
            cVar6 = (&UNK_019efd98)[iVar16];
            fVar18 = pfVar22[8];
            fStack_b6c = (float)(int)(char)(&UNK_019efd9a)[iVar16];
            pfVar14 = pfVar22 + (iVar16 + 6) * 4;
            fVar7 = *pfVar14;
            fVar8 = pfVar22[9];
            pfVar17 = pfVar22 + (cVar6 + 6) * 4;
            fVar1 = pfVar14[1];
            fVar2 = pfVar22[10];
            fVar3 = pfVar14[2];
            pfVar20 = pfVar22 + ((int)fStack_b6c + 6) * 4;
            fStack_88 = pfVar17[2] - pfVar14[2];
            fStack_120 = *pfVar20 - *pfVar14;
            fStack_11c = pfVar20[1] - pfVar14[1];
            fVar4 = pfVar20[2];
            fVar5 = pfVar14[2];
            if (0.0 <= fStack_88 * (fVar2 - fVar3) +
                       (pfVar17[1] - pfVar14[1]) * (fVar8 - fVar1) +
                       (*pfVar17 - *pfVar14) * (fVar18 - fVar7)) {
              *pfVar20 = pfVar22[0x20];
              pfVar20[1] = pfVar22[0x21];
              pfVar20[2] = pfVar22[0x22];
              pfVar20[3] = pfVar22[0x23];
            }
            else {
              *pfVar17 = pfVar22[0x20];
              pfVar17[1] = pfVar22[0x21];
              pfVar17[2] = pfVar22[0x22];
              pfVar17[3] = pfVar22[0x23];
              if (fStack_120 * (fVar18 - fVar7) + fStack_11c * (fVar8 - fVar1) +
                  (fVar2 - fVar3) * (fVar4 - fVar5) < 0.0) {
                fVar18 = fStack_b6c;
                if (fStack_b6c == 2.8026e-45) {
                  fVar18 = (float)(int)cVar6;
                }
                pfVar14 = pfVar22 + ((int)fVar18 + 6) * 4;
                *pfVar14 = pfVar22[0x1c];
                pfVar14[1] = pfVar22[0x1d];
                pfVar14[2] = pfVar22[0x1e];
                fVar18 = pfVar22[0x1f];
                local_b94 = 1.4013e-45;
LAB_00ea6fb8:
                pfVar15 = pfVar22 + 0x28;
                pfVar14[3] = fVar18;
                goto switchD_00ea2f35_caseD_9;
              }
            }
          }
switchD_00ea2f35_caseD_a:
          fVar1 = in_ECX[0x1c] - *pfVar11;
          fVar8 = in_ECX[0x1d] - in_ECX[0x19];
          fVar7 = in_ECX[0x1e] - in_ECX[0x1a];
          fStack_3f0 = in_ECX[0x1c] - pfVar22[8];
          fStack_3ec = in_ECX[0x1d] - pfVar22[9];
          fStack_3e8 = in_ECX[0x1e] - pfVar22[10];
          fStack_6f0 = *pfVar11 - pfVar22[8];
          fStack_6ec = in_ECX[0x19] - pfVar22[9];
          fStack_6e8 = in_ECX[0x1a] - pfVar22[10];
          fVar18 = fStack_3e8 * fVar7 + fStack_3ec * fVar8 + fStack_3f0 * fVar1;
          fStack_648 = fStack_6e8 * fVar7 + fStack_6ec * fVar8 + fStack_6f0 * fVar1;
          if (0.0 <= fStack_648 * fVar18) {
            if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
              fStack_8c0 = *pfVar11;
              fStack_8bc = in_ECX[0x19];
              fStack_8b8 = in_ECX[0x1a];
              fStack_8b4 = in_ECX[0x1b];
            }
            else {
              fStack_8c0 = in_ECX[0x1c];
              fStack_8bc = in_ECX[0x1d];
              fStack_8b8 = in_ECX[0x1e];
              fStack_8b4 = in_ECX[0x1f];
            }
            *pfVar15 = pfVar22[8] - fStack_8c0;
            pfVar15[1] = pfVar22[9] - fStack_8bc;
            pfVar15[2] = pfVar22[10] - fStack_8b8;
            pfVar15[3] = pfVar22[0xb] - fStack_8b4;
            *pfVar11 = fStack_8c0;
            in_ECX[0x19] = fStack_8bc;
            in_ECX[0x1a] = fStack_8b8;
            in_ECX[0x1b] = fStack_8b4;
            local_b94 = 1.4013e-45;
          }
          else {
            fStack_878 = fVar18 * fStack_6e8;
            fStack_b6c = fVar7 * fVar7 + fVar8 * fVar8 + fVar1 * fVar1;
            fStack_880 = fStack_6f0 * fVar18 - fStack_3f0 * fStack_648;
            fStack_87c = fStack_6ec * fVar18 - fStack_3ec * fStack_648;
            fVar18 = fStack_878 - fStack_648 * fStack_3e8;
            fStack_7a0 = fVar18 * fVar8 - fStack_87c * fVar7;
            fStack_79c = fStack_880 * fVar7 - fVar1 * fVar18;
            fStack_798 = fVar1 * fStack_87c - fStack_880 * fVar8;
            fStack_98c = (float)((int)((int)fStack_b6c + 0x7f800000U ^ (uint)fStack_b6c) >> 0x1f &
                                0x7f000000U - (int)fStack_b6c);
            fVar18 = (2.0 - fStack_98c * fStack_b6c) * fStack_98c;
            fVar18 = fVar18 * (2.0 - fVar18 * fStack_b6c);
            *pfVar15 = (fStack_798 * fVar8 - fStack_79c * fVar7) * fVar18;
            pfVar15[1] = (fStack_7a0 * fVar7 - fVar1 * fStack_798) * fVar18;
            local_b94 = 2.8026e-45;
            pfVar15[2] = (fVar1 * fStack_79c - fStack_7a0 * fVar8) * fVar18;
            pfVar15[3] = fVar18 * 0.0;
            fStack_640 = fStack_b6c;
          }
        }
      }
LAB_00ea54cc:
      local_b44 = 0.0;
      pfVar22[4] = local_b94;
      pfVar22[0x28] = -pfVar22[0x28];
      pfVar22[0x29] = -pfVar22[0x29];
      pfVar22[0x2a] = -pfVar22[0x2a];
      pfVar22[0x2b] = -pfVar22[0x2b];
      local_b50 = pfVar22[0x28];
      local_b4c = pfVar22[0x29];
      local_b48 = pfVar22[0x2a];
      fVar18 = local_b48 * local_b48 + local_b4c * local_b4c + local_b50 * local_b50;
      if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
        fVar8 = fVar18 * 0.5;
        fStack_638 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
        fVar7 = fStack_638 * 1.5 - fStack_638 * fVar8 * fStack_638 * fStack_638;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar8 * fVar7 * fVar7;
        local_b44 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar8;
        fStack_b6c = fVar18;
      }
      else {
      }
      local_b50 = local_b44 * local_b50;
      local_b4c = local_b4c * local_b44;
      local_b48 = local_b48 * local_b44;
      local_b44 = local_b44 * pfVar22[0x2b];
      if (0 < local_b98) {
        pfVar15 = pfVar22 + 10;
        iVar16 = local_b98;
        do {
          fStack_630 = ABS((in_ECX[0x1a] - *pfVar15) * local_b48 +
                           (in_ECX[0x19] - pfVar15[-1]) * local_b4c +
                           (*pfVar11 - pfVar15[-2]) * local_b50);
          fStack_94c = fStack_630;
          if (local_a9c <= fStack_630) {
            fStack_94c = local_a9c;
          }
          pfVar15 = pfVar15 + 4;
          iVar16 = iVar16 + -1;
          local_a9c = fStack_94c;
        } while (iVar16 != 0);
      }
      pfVar15 = pfVar22 + 0x28;
      local_aa4 = local_aa4 * 2.0;
      in_ECX = pfVar22;
      if (((pfVar22[0x28] - fStack_3d0) * (pfVar22[0x28] - fStack_3d0) +
           (pfVar22[0x29] - fStack_3cc) * (pfVar22[0x29] - fStack_3cc) +
           (pfVar22[0x2a] - fStack_3c8) * (pfVar22[0x2a] - fStack_3c8) < local_aa4) &&
         (local_b68 = (float)((int)local_b68 + 1), 2 < (int)local_b68)) break;
    }
LAB_00ea7484:
    if ((local_a94 < *param_6) && (local_628 * DAT_01b057f0 <= DAT_01b055f0 - local_a94)) {
      *param_6 = local_a94;
      *param_7 = local_8a0;
      param_7[1] = local_89c;
      param_7[2] = local_898;
      param_7[3] = local_894;
      return 1;
    }
  }
  return 0;
}

