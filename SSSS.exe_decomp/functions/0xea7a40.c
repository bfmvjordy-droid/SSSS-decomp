// rea decompile_all
// name: FUN_00ea7a40
// address: 0xea7a40
// body: available
// range: 0xea7a40-0xeac65f inclusive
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
FUN_00ea7a40(int *param_1,undefined4 *param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  bool bVar8;
  byte bVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *in_ECX;
  int iVar15;
  float *pfVar16;
  float fVar17;
  float *pfVar18;
  byte bVar19;
  float fVar20;
  byte bVar21;
  float *pfVar22;
  int iStack_ba4;
  float fStack_ba0;
  int local_b9c;
  float local_b98;
  float fStack_b94;
  float local_b90;
  float local_b8c;
  float local_b88;
  float local_b84;
  float *pfStack_b78;
  float fStack_b74;
  float fStack_b70;
  int local_b6c;
  float fStack_b68;
  float fStack_b64;
  float local_b60;
  float local_b5c;
  float local_b58;
  float local_b54;
  float fStack_b44;
  float fStack_b40;
  float fStack_b3c;
  float fStack_b38;
  float fStack_b34;
  float fStack_b30;
  float fStack_b2c;
  float fStack_b28;
  float fStack_b24;
  float fStack_b18;
  float fStack_b14;
  float fStack_b10;
  float *local_b0c;
  float fStack_b08;
  float fStack_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
  float fStack_af4;
  float local_af0;
  float local_aec;
  float local_ae8;
  float local_ae4;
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
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6c8;
  float local_6c4;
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
  float fStack_63c;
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
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5b4;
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
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_504;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4c4;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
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
  float fStack_434;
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
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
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
  float fStack_35c;
  float fStack_358;
  float fStack_354;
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
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1d8;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_188;
  float fStack_17c;
  float fStack_178;
  float fStack_170;
  float fStack_168;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_140;
  float fStack_13c;
  float fStack_130;
  float fStack_12c;
  float fStack_120;
  float fStack_11c;
  float fStack_10c;
  float fStack_108;
  float fStack_fc;
  float fStack_f8;
  float fStack_ec;
  float fStack_e8;
  float fStack_e0;
  float fStack_d8;
  float fStack_d0;
  float fStack_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_94;
  float fStack_90;
  float fStack_78;
  float fStack_70;
  float fStack_58;
  float fStack_4c;
  float fStack_38;
  float fStack_28;
  undefined1 local_20 [28];
  
  fVar20 = param_4[6] * param_4[6] + param_4[4] * param_4[4] + param_4[5] * param_4[5];
  if (_DAT_01b05800 <= fVar20) {
    fVar17 = fVar20 * 0.5;
    fVar20 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
    local_af0 = *param_4;
    local_aec = param_4[1];
    local_ae8 = param_4[2];
    pfVar10 = (float *)*param_2;
    pfVar14 = in_ECX + 0x28;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar17 * fVar20 * fVar20;
    fVar20 = fVar20 * 1.5 - fVar20 * fVar17 * fVar20 * fVar20;
    local_628 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar17;
    local_6c4 = param_4[0x18];
    local_660 = param_4[0x19];
    local_ae4 = param_4[3];
    local_b54 = 0.0;
    in_ECX[8] = *pfVar10;
    local_a94 = 0.0;
    local_8a0 = 0.0;
    in_ECX[9] = pfVar10[1];
    local_89c = 0.0;
    local_898 = 0.0;
    local_894 = 0.0;
    in_ECX[10] = pfVar10[2];
    in_ECX[0xb] = pfVar10[3];
    *pfVar14 = local_af0 - in_ECX[8];
    in_ECX[0x29] = local_aec - in_ECX[9];
    in_ECX[0x2a] = local_ae8 - in_ECX[10];
    in_ECX[0x2b] = local_ae4 - in_ECX[0xb];
    local_b60 = *pfVar14;
    local_b5c = in_ECX[0x29];
    local_b58 = in_ECX[0x2a];
    fVar20 = local_b58 * local_b58 + local_b5c * local_b5c + local_b60 * local_b60;
    if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
      fVar17 = fVar20 * 0.5;
      fVar20 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
      fVar20 = fVar20 * 1.5 - fVar20 * fVar17 * fVar20 * fVar20;
      fVar20 = fVar20 * 1.5 - fVar20 * fVar17 * fVar20 * fVar20;
      local_b54 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar17;
    }
    local_b60 = local_b60 * local_b54;
    local_b9c = 0;
    local_b98 = 1.4013e-45;
    local_b6c = 0;
    local_b5c = local_b5c * local_b54;
    local_b58 = local_b58 * local_b54;
    local_b54 = in_ECX[0x2b] * local_b54;
    local_b90 = 0.0;
    local_b8c = 0.0;
    local_b88 = 0.0;
    local_b84 = 0.0;
    local_a9c = 1e+07;
    local_aa4 = _DAT_01b05800;
    local_b0c = in_ECX;
    while (local_660 < local_a9c * local_a9c) {
      (**(code **)(*param_1 + 4))(param_2,pfVar14,param_3,param_4 + 8,&local_b90,local_20,&local_c0)
      ;
      local_b90 = local_b90 - local_c0;
      pfVar10 = in_ECX + (local_b9c + 2) * 4;
      local_b8c = local_b8c - fStack_bc;
      local_b88 = local_b88 - fStack_b8;
      *pfVar10 = local_b90;
      pfVar10[1] = local_b8c;
      pfVar10[2] = local_b88;
      pfVar10[3] = local_b84;
      if (local_b9c != 0) {
        fStack_400 = in_ECX[8];
        fStack_3fc = in_ECX[9];
        fStack_3f8 = in_ECX[10];
        fStack_3f4 = in_ECX[0xb];
        pfVar10 = in_ECX + (((int)(char)(&DAT_019efdb8)[local_b9c] & 1U) + 2) * 4;
        fStack_440 = *pfVar10;
        fStack_43c = pfVar10[1];
        fStack_438 = pfVar10[2];
        fStack_434 = pfVar10[3];
        iVar15 = ((int)(char)(&DAT_019efdb8)[local_b9c] & 2U) + 2;
        fStack_480 = in_ECX[iVar15 * 4];
        fStack_47c = in_ECX[iVar15 * 4 + 1];
        fStack_478 = in_ECX[iVar15 * 4 + 2];
        fStack_474 = in_ECX[iVar15 * 4 + 3];
        fStack_94 = DAT_01b055e0;
        fVar20 = local_b88 * pfVar14[2] + pfVar14[1] * local_b8c + *pfVar14 * local_b90 + local_aa4;
        if (fVar20 <= fStack_438 * pfVar14[2] + pfVar14[1] * fStack_43c + *pfVar14 * fStack_440) {
          bVar19 = 0;
        }
        else {
          bVar19 = 2;
        }
        if (fVar20 <= fStack_478 * pfVar14[2] + pfVar14[1] * fStack_47c + *pfVar14 * fStack_480) {
          bVar21 = 0;
        }
        else {
          bVar21 = 4;
        }
        if ((byte)(bVar21 | bVar19 |
                  fStack_3f8 * pfVar14[2] + pfVar14[1] * fStack_3fc + *pfVar14 * fStack_400 < fVar20
                  ) != 7) {
          local_b9c = local_b9c + -1;
        }
      }
      local_b9c = local_b9c + 1;
      fVar20 = (local_ae8 - (local_6c4 * local_b58 + local_b88)) * pfVar14[2] +
               (local_af0 - (local_b60 * local_6c4 + local_b90)) * *pfVar14 +
               pfVar14[1] * (local_aec - (local_b5c * local_6c4 + local_b8c));
      if (0.0 < fVar20) {
        fVar17 = pfVar14[2] * param_4[6] + pfVar14[1] * param_4[5] + *pfVar14 * param_4[4];
        if (0.0 <= fVar17) {
          return 0;
        }
        fStack_4c4 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                            0x7f000000U - (int)fVar17);
        fVar7 = (2.0 - fStack_4c4 * fVar17) * fStack_4c4;
        fVar7 = (2.0 - fVar7 * fVar17) * fVar7;
        local_a94 = local_a94 - (2.0 - fVar7 * fVar17) * fVar7 * fVar20;
        if ((!NAN(DAT_01b055f0) && !NAN(local_a94)) &&
            DAT_01b055f0 < local_a94 != (DAT_01b055f0 == local_a94)) {
          return 0;
        }
        local_8a0 = local_b60;
        local_af0 = local_a94 * param_4[4] + *param_4;
        local_89c = local_b5c;
        local_898 = local_b58;
        local_894 = local_b54;
        local_aec = local_a94 * param_4[5] + param_4[1];
        local_ae8 = local_a94 * param_4[6] + param_4[2];
        local_ae4 = local_a94 * param_4[7] + param_4[3];
      }
      fStack_3ec = pfVar14[1];
      fStack_3f0 = *pfVar14;
      fStack_3e8 = pfVar14[2];
      pfVar10 = in_ECX + 0x18;
      fStack_3e4 = pfVar14[3];
      *pfVar10 = local_af0;
      in_ECX[0x19] = local_aec;
      uVar11 = (local_b9c * 8 | (uint)local_b98) - 9;
      in_ECX[0x1a] = local_ae8;
      in_ECX[0x1b] = local_ae4;
      pfVar22 = in_ECX;
      if (0x18 < uVar11) {
switchD_00ea80cb_caseD_d:
        break;
      }
LAB_00ea80c4:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00ea80cb::switchdataD_00eac68c)[uVar11]) {
      case 9:
        goto switchD_00ea80cb_caseD_9;
      case 10:
        goto switchD_00ea80cb_caseD_a;
      case 0xb:
        goto switchD_00ea80cb_caseD_b;
      case 0xc:
        fStack_b00 = pfVar22[8];
        fStack_afc = pfVar22[9];
        fStack_af8 = pfVar22[10];
        fStack_af4 = pfVar22[0xb];
        pfVar14 = pfVar10;
        fStack_970 = DAT_01b055f0;
        break;
      default:
        goto switchD_00ea80cb_caseD_d;
      case 0x11:
        goto switchD_00ea80cb_caseD_11;
      case 0x12:
        goto switchD_00ea80cb_caseD_12;
      case 0x13:
        pfVar13 = pfVar22 + 8;
        pfVar16 = pfVar10;
        goto LAB_00ea80de;
      case 0x19:
        goto switchD_00ea80cb_caseD_19;
      case 0x1a:
        pfVar16 = pfVar22 + 8;
        pfVar13 = pfVar10;
LAB_00ea80de:
        if (pfVar22[4] == 2.8026e-45) {
          fStack_a20 = pfVar16[4] - pfVar16[8];
          fStack_a1c = pfVar16[5] - pfVar16[9];
          fStack_a18 = pfVar16[6] - pfVar16[10];
          fStack_9e0 = *pfVar16 - pfVar16[8];
          fStack_9dc = pfVar16[1] - pfVar16[9];
          fStack_9d8 = pfVar16[2] - pfVar16[10];
          fStack_1e0 = fStack_9d8 * fStack_a1c - fStack_9dc * fStack_a18;
          fVar17 = fStack_9e0 * fStack_a18 - fStack_a20 * fStack_9d8;
          fStack_1d8 = fStack_a20 * fStack_9dc - fStack_9e0 * fStack_a1c;
          fStack_10c = pfVar13[1] - pfVar16[1];
          fStack_108 = pfVar13[2] - pfVar16[2];
          fStack_2d0 = pfVar13[4] - *pfVar16;
          fStack_2cc = pfVar13[5] - pfVar16[1];
          fStack_2c8 = pfVar13[6] - pfVar16[2];
          fVar20 = fStack_10c * fVar17 + (*pfVar13 - *pfVar16) * fStack_1e0 +
                   fStack_108 * fStack_1d8;
          fVar17 = fStack_2c8 * fStack_1d8 + fStack_1e0 * fStack_2d0 + fStack_2cc * fVar17;
          fStack_63c = fVar17 * fVar17;
          if (0.0 <= fVar17 * fVar20) {
            if (fStack_63c <= fVar20 * fVar20) {
              fStack_ae0 = pfVar13[4];
              fStack_adc = pfVar13[5];
              fStack_ad8 = pfVar13[6];
              fStack_ad4 = pfVar13[7];
            }
            else {
              fStack_ae0 = *pfVar13;
              fStack_adc = pfVar13[1];
              fStack_ad8 = pfVar13[2];
              fStack_ad4 = pfVar13[3];
            }
            fVar20 = pfVar16[8] - pfVar16[4];
            fVar17 = pfVar16[9] - pfVar16[5];
            fVar7 = pfVar16[10] - pfVar16[6];
            fStack_420 = pfVar16[4] - *pfVar16;
            fStack_41c = pfVar16[5] - pfVar16[1];
            fStack_418 = pfVar16[6] - pfVar16[2];
            fStack_a40 = fStack_9d8 * fVar17 - fStack_9dc * fVar7;
            fStack_a3c = fStack_9e0 * fVar7 - fVar20 * fStack_9d8;
            fStack_a38 = fVar20 * fStack_9dc - fStack_9e0 * fVar17;
            fStack_760 = fStack_ae0 - pfVar16[4];
            fStack_75c = fStack_adc - pfVar16[5];
            fStack_758 = fStack_ad8 - pfVar16[6];
            fStack_460 = fStack_ae0 - pfVar16[8];
            fStack_45c = fStack_adc - pfVar16[9];
            fStack_458 = fStack_ad8 - pfVar16[10];
            fStack_2c0 = fStack_ae0 - *pfVar16;
            fStack_2bc = fStack_adc - pfVar16[1];
            fStack_2b8 = fStack_ad8 - pfVar16[2];
            fStack_380 = fStack_75c * fVar7 - fStack_758 * fVar17;
            fStack_37c = fVar20 * fStack_758 - fStack_760 * fVar7;
            fStack_378 = fStack_760 * fVar17 - fVar20 * fStack_75c;
            fStack_220 = fStack_45c * fStack_9d8 - fStack_458 * fStack_9dc;
            fStack_21c = fStack_9e0 * fStack_458 - fStack_460 * fStack_9d8;
            fStack_218 = fStack_460 * fStack_9dc - fStack_9e0 * fStack_45c;
            fStack_170 = fStack_2bc * fStack_418 - fStack_41c * fStack_2b8;
            fStack_168 = fStack_2c0 * fStack_41c - fStack_420 * fStack_2bc;
            fVar20 = fStack_380 * fStack_a40 + fStack_37c * fStack_a3c + fStack_378 * fStack_a38;
            fStack_9bc = fStack_218 * fStack_a38 + fStack_21c * fStack_a3c + fStack_220 * fStack_a40
            ;
            fStack_9b8 = fStack_168 * fStack_a38 +
                         (fStack_420 * fStack_2b8 - fStack_2c0 * fStack_418) * fStack_a3c +
                         fStack_170 * fStack_a40;
            uStack_9b4 = 0;
            if (0.0 <= fStack_9bc) {
              bVar19 = 0;
            }
            else {
              bVar19 = 2;
            }
            if (0.0 <= fStack_9b8) {
              bVar21 = 0;
            }
            else {
              bVar21 = 4;
            }
            bVar19 = bVar21 | bVar19 | fVar20 < 0.0;
            fStack_ec = pfVar22[9] - in_ECX[0x19];
            fStack_e8 = pfVar22[10] - in_ECX[0x1a];
            if ((bVar19 != 7) ||
               (0.0 <= fStack_e8 * fStack_a38 +
                       fStack_ec * fStack_a3c + (pfVar22[8] - *pfVar10) * fStack_a40)) {
              fStack_9c0 = fVar20;
            }
            else {
              fStack_35c = pfVar16[1];
              fVar17 = *pfVar16;
              fStack_a40 = -fStack_a40;
              fStack_358 = pfVar16[2];
              fStack_a3c = -fStack_a3c;
              fStack_354 = pfVar16[3];
              fStack_a38 = -fStack_a38;
              *pfVar16 = pfVar16[4];
              pfVar16[1] = pfVar16[5];
              pfVar16[2] = pfVar16[6];
              pfVar16[3] = pfVar16[7];
              pfVar16[4] = fVar17;
              pfVar16[5] = fStack_35c;
              pfVar16[6] = fStack_358;
              pfVar16[7] = fStack_354;
              fStack_9c0 = fStack_9bc;
              fStack_9bc = fVar20;
            }
            uStack_a34 = 0;
            pfVar22[0x28] = fStack_a40;
            pfVar22[0x29] = fStack_a3c;
            pfVar22[0x2a] = fStack_a38;
            pfVar22[0x2b] = 0.0;
            *pfVar22 = fStack_9c0;
            pfVar22[1] = fStack_9bc;
            pfVar22[2] = fStack_9b8;
            pfVar22[3] = 0.0;
            fStack_4b0 = fStack_9e0;
            fStack_4ac = fStack_9dc;
            if (bVar19 != 7) goto LAB_00ea8a6c;
            *pfVar13 = fStack_ae0;
            pfVar13[1] = fStack_adc;
            pfVar13[2] = fStack_ad8;
            pfVar13[3] = fStack_ad4;
            iVar15 = 0;
          }
          else {
            fVar17 = fVar20 - fVar17;
            fStack_6bc = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                                0x7f000000U - (int)fVar17);
            fVar7 = (2.0 - fStack_6bc * fVar17) * fStack_6bc;
            fVar7 = (2.0 - fVar7 * fVar17) * fVar7;
            fVar20 = fVar7 * (2.0 - fVar7 * fVar17) * fVar20;
            fStack_810 = fVar20 * (pfVar13[4] - *pfVar13) + *pfVar13;
            fStack_80c = fVar20 * (pfVar13[5] - pfVar13[1]) + pfVar13[1];
            fStack_808 = fVar20 * (pfVar13[6] - pfVar13[2]) + pfVar13[2];
            fStack_4c = pfVar16[5] - pfVar16[1];
            fStack_210 = pfVar16[8] - *pfVar16;
            fStack_20c = pfVar16[9] - pfVar16[1];
            fVar7 = (pfVar16[10] - pfVar16[2]) * fStack_4c - fStack_20c * (pfVar16[6] - pfVar16[2]);
            fVar20 = fStack_210 * (pfVar16[6] - pfVar16[2]) -
                     (pfVar16[10] - pfVar16[2]) * (pfVar16[4] - *pfVar16);
            fVar17 = (pfVar16[4] - *pfVar16) * fStack_20c - fStack_210 * fStack_4c;
            fStack_620 = *pfVar16 - fStack_810;
            fStack_61c = pfVar16[1] - fStack_80c;
            fStack_618 = pfVar16[2] - fStack_808;
            fStack_830 = pfVar16[4] - fStack_810;
            fStack_82c = pfVar16[5] - fStack_80c;
            fStack_828 = pfVar16[6] - fStack_808;
            fStack_860 = pfVar16[8] - fStack_810;
            fStack_85c = pfVar16[9] - fStack_80c;
            fStack_858 = pfVar16[10] - fStack_808;
            fStack_1f0 = fStack_82c * fVar17 - fStack_828 * fVar20;
            fStack_1ec = fVar7 * fStack_828 - fStack_830 * fVar17;
            fStack_1e8 = fStack_830 * fVar20 - fVar7 * fStack_82c;
            fStack_3b0 = fStack_85c * fVar17 - fStack_858 * fVar20;
            fStack_3ac = fStack_858 * fVar7 - fStack_860 * fVar17;
            fStack_3a8 = fStack_860 * fVar20 - fVar7 * fStack_85c;
            fStack_70 = fStack_61c * fVar17 - fStack_618 * fVar20;
            if ((fStack_620 * fVar20 - fVar7 * fStack_61c) * fStack_858 +
                (fStack_618 * fVar7 - fStack_620 * fVar17) * fStack_85c + fStack_860 * fStack_70 <=
                0.0) {
              bVar19 = 0;
            }
            else {
              bVar19 = 2;
            }
            if (fStack_1e8 * fStack_618 + fStack_620 * fStack_1f0 + fStack_1ec * fStack_61c <= 0.0)
            {
              bVar21 = 0;
            }
            else {
              bVar21 = 4;
            }
            if ((byte)(bVar21 | bVar19 |
                      0.0 < fStack_3a8 * fStack_828 +
                            fStack_3ac * fStack_82c + fStack_830 * fStack_3b0) != 7) {
LAB_00ea8a6c:
              fStack_7c0 = pfVar13[4] - *pfVar13;
              fStack_7bc = pfVar13[5] - pfVar13[1];
              fStack_7b8 = pfVar13[6] - pfVar13[2];
              fStack_29c = pfVar16[9] - pfVar13[1];
              fStack_298 = pfVar16[10] - pfVar13[2];
              fStack_aac = fStack_7b8 * fStack_a18 +
                           fStack_7bc * fStack_a1c + fStack_7c0 * fStack_a20;
              fStack_8e4 = fStack_298 * fStack_7b8 +
                           fStack_29c * fStack_7bc + fStack_7c0 * (pfVar16[8] - *pfVar13);
              fStack_950 = fStack_29c * fStack_a1c + fStack_a20 * (pfVar16[8] - *pfVar13) +
                           fStack_298 * fStack_a18;
              fStack_634 = fStack_7c0 * fStack_7c0 + fStack_7bc * fStack_7bc +
                           fStack_7b8 * fStack_7b8;
              fStack_5a4 = fStack_a1c * fStack_a1c + fStack_a20 * fStack_a20 +
                           fStack_a18 * fStack_a18;
              fStack_958 = DAT_01b057f0;
              fVar20 = fStack_5a4 * fStack_634 - fStack_aac * fStack_aac;
              fStack_b44 = DAT_01b057f0;
              if (DAT_01b057f0 < fVar20) {
                fStack_b44 = fVar20;
              }
              fStack_6b4 = (float)((int)((int)fStack_b44 + 0x7f800000U ^ (uint)fStack_b44) >> 0x1f &
                                  0x7f000000U - (int)fStack_b44);
              fStack_69c = (2.0 - fStack_6b4 * fStack_b44) * fStack_6b4;
              fStack_69c = (2.0 - fStack_69c * fStack_b44) * fStack_69c;
              fStack_69c = (2.0 - fStack_69c * fStack_b44) * fStack_69c;
              fStack_6ac = (float)((int)((int)fStack_5a4 + 0x7f800000U ^ (uint)fStack_5a4) >> 0x1f &
                                  0x7f000000U - (int)fStack_5a4);
              fStack_62c = (2.0 - fStack_6ac * fStack_5a4) * fStack_6ac;
              fStack_62c = (2.0 - fStack_62c * fStack_5a4) * fStack_62c;
              fStack_62c = (2.0 - fStack_62c * fStack_5a4) * fStack_62c;
              fStack_6a4 = (float)((int)((int)fStack_634 + 0x7f800000U ^ (uint)fStack_634) >> 0x1f &
                                  0x7f000000U - (int)fStack_634);
              fStack_584 = (2.0 - fStack_6a4 * fStack_634) * fStack_6a4;
              fStack_584 = (2.0 - fStack_584 * fStack_634) * fStack_584;
              fStack_584 = (2.0 - fStack_584 * fStack_634) * fStack_584;
              fStack_978 = fStack_5a4 * fStack_8e4 - fStack_950 * fStack_aac;
              fStack_524 = DAT_01b055e0;
              if (fStack_b44 <= fStack_978) {
                fStack_978 = fStack_b44;
              }
              else {
              }
              fStack_b3c = fStack_978;
              if (fStack_978 < DAT_01b055e0) {
                fStack_b3c = DAT_01b055e0;
              }
              fVar20 = fStack_b3c * fStack_69c;
              if (fStack_b44 <= DAT_01b057f0) {
                fVar20 = DAT_01b055f0;
              }
              fVar20 = fStack_aac * fStack_62c * fVar20 - fStack_62c * fStack_950;
              fStack_984 = DAT_01b055f0;
              if (fVar20 < DAT_01b055f0) {
                fStack_984 = fVar20;
              }
              fStack_694 = DAT_01b055e0;
              fStack_b10 = fStack_984;
              if (fStack_984 < DAT_01b055e0) {
                fStack_b10 = DAT_01b055e0;
              }
              fVar20 = fStack_584 * fStack_8e4 + fStack_aac * fStack_584 * fStack_b10;
              fStack_97c = DAT_01b055f0;
              if (fVar20 < DAT_01b055f0) {
                fStack_97c = fVar20;
              }
              fStack_68c = DAT_01b055e0;
              fStack_944 = fStack_97c;
              if (fStack_97c < DAT_01b055e0) {
                fStack_944 = DAT_01b055e0;
              }
              fStack_150 = fStack_a20 * fStack_b10 + pfVar16[8];
              fStack_14c = fStack_a1c * fStack_b10 + pfVar16[9];
              fVar7 = (fStack_7c0 * fStack_944 + *pfVar13) - fStack_150;
              fVar20 = (fStack_7bc * fStack_944 + pfVar13[1]) - fStack_14c;
              fVar17 = (fStack_7b8 * fStack_944 + pfVar13[2]) -
                       (fStack_b10 * fStack_a18 + pfVar16[10]);
              fStack_654 = fVar20 * fVar20 + fVar7 * fVar7 + fVar17 * fVar17;
              fStack_600 = pfVar16[8] - *pfVar13;
              fStack_5fc = pfVar16[9] - pfVar13[1];
              fStack_5f8 = pfVar16[10] - pfVar13[2];
              fStack_ab4 = fStack_7c0 * fStack_9e0 + fStack_7bc * fStack_9dc +
                           fStack_7b8 * fStack_9d8;
              fStack_964 = fStack_7c0 * fStack_600 + fStack_5fc * fStack_7bc +
                           fStack_5f8 * fStack_7b8;
              fStack_96c = fStack_5f8 * fStack_9d8 +
                           fStack_5fc * fStack_9dc + fStack_600 * fStack_9e0;
              fStack_4e4 = fStack_9e0 * fStack_9e0 + fStack_9dc * fStack_9dc +
                           fStack_9d8 * fStack_9d8;
              fStack_8a4 = DAT_01b057f0;
              fVar20 = fStack_4e4 * fStack_634 - fStack_ab4 * fStack_ab4;
              fStack_b68 = DAT_01b057f0;
              if (DAT_01b057f0 < fVar20) {
                fStack_b68 = fVar20;
              }
              fStack_684 = (float)((int)((int)fStack_b68 + 0x7f800000U ^ (uint)fStack_b68) >> 0x1f &
                                  0x7f000000U - (int)fStack_b68);
              fStack_66c = (2.0 - fStack_684 * fStack_b68) * fStack_684;
              fStack_66c = (2.0 - fStack_66c * fStack_b68) * fStack_66c;
              fStack_66c = (2.0 - fStack_66c * fStack_b68) * fStack_66c;
              fStack_67c = (float)((int)((int)fStack_4e4 + 0x7f800000U ^ (uint)fStack_4e4) >> 0x1f &
                                  0x7f000000U - (int)fStack_4e4);
              fStack_5e4 = (2.0 - fStack_67c * fStack_4e4) * fStack_67c;
              fStack_5e4 = (2.0 - fStack_5e4 * fStack_4e4) * fStack_5e4;
              fStack_5e4 = (2.0 - fStack_5e4 * fStack_4e4) * fStack_5e4;
              fStack_674 = (float)((int)((int)fStack_634 + 0x7f800000U ^ (uint)fStack_634) >> 0x1f &
                                  0x7f000000U - (int)fStack_634);
              fStack_504 = (2.0 - fStack_674 * fStack_634) * fStack_674;
              fStack_504 = (2.0 - fStack_504 * fStack_634) * fStack_504;
              fStack_504 = (2.0 - fStack_504 * fStack_634) * fStack_504;
              fStack_974 = fStack_4e4 * fStack_964 - fStack_96c * fStack_ab4;
              fStack_564 = DAT_01b055e0;
              if (fStack_b68 <= fStack_974) {
                fStack_974 = fStack_b68;
              }
              else {
              }
              fStack_b38 = fStack_974;
              if (fStack_974 < DAT_01b055e0) {
                fStack_b38 = DAT_01b055e0;
              }
              fVar20 = fStack_b38 * fStack_66c;
              if (fStack_b68 <= DAT_01b057f0) {
                fVar20 = DAT_01b055f0;
              }
              fVar20 = fStack_ab4 * fStack_5e4 * fVar20 - fStack_5e4 * fStack_96c;
              fStack_994 = DAT_01b055f0;
              if (fVar20 < DAT_01b055f0) {
                fStack_994 = fVar20;
              }
              fStack_664 = DAT_01b055e0;
              fStack_b04 = fStack_994;
              if (fStack_994 < DAT_01b055e0) {
                fStack_b04 = DAT_01b055e0;
              }
              fVar20 = fStack_504 * fStack_964 + fStack_ab4 * fStack_504 * fStack_b04;
              fStack_8c4 = DAT_01b055f0;
              if (fVar20 < DAT_01b055f0) {
                fStack_8c4 = fVar20;
              }
              fStack_65c = DAT_01b055e0;
              fStack_988 = fStack_8c4;
              if (fStack_8c4 < DAT_01b055e0) {
                fStack_988 = DAT_01b055e0;
              }
              fVar20 = (fStack_7c0 * fStack_988 + *pfVar13) - (fStack_9e0 * fStack_b04 + pfVar16[8])
              ;
              fVar7 = (fStack_988 * fStack_7bc + pfVar13[1]) -
                      (fStack_9dc * fStack_b04 + pfVar16[9]);
              fVar17 = (fStack_988 * fStack_7b8 + pfVar13[2]) -
                       (fStack_9d8 * fStack_b04 + pfVar16[10]);
              if (fStack_654 <= fVar17 * fVar17 + fVar7 * fVar7 + fVar20 * fVar20) {
                fStack_940 = pfVar16[4];
                fStack_93c = pfVar16[5];
                fStack_938 = pfVar16[6];
                fStack_934 = pfVar16[7];
              }
              else {
                fStack_940 = *pfVar16;
                fStack_93c = pfVar16[1];
                fStack_938 = pfVar16[2];
                fStack_934 = pfVar16[3];
              }
              *pfVar16 = fStack_940;
              pfVar16[1] = fStack_93c;
              pfVar16[2] = fStack_938;
              pfVar16[3] = fStack_934;
              pfVar16[4] = pfVar16[8];
              pfVar16[5] = pfVar16[9];
              pfVar16[6] = pfVar16[10];
              pfVar16[7] = pfVar16[0xb];
              pfVar22 = local_b0c;
              fStack_ab0 = fStack_b68;
              fStack_aa8 = fStack_b44;
              fStack_624 = fStack_b10;
              fStack_604 = fStack_634;
              fStack_5cc = fStack_b04;
              goto LAB_00ea9a4e;
            }
            iVar15 = 1;
            pfVar22 = local_b0c;
          }
        }
        else {
          fStack_800 = *pfVar22;
          fStack_7fc = pfVar22[1];
          fStack_7f8 = pfVar22[2];
          fStack_7f4 = pfVar22[3];
          fVar7 = pfVar13[4] - *pfVar16;
          fStack_28 = pfVar13[6] - pfVar16[2];
          fVar20 = (pfVar13[2] - pfVar16[2]) * pfVar14[2] +
                   (pfVar13[1] - pfVar16[1]) * pfVar14[1] + *pfVar14 * (*pfVar13 - *pfVar16);
          fVar17 = fStack_28 * pfVar14[2] +
                   (pfVar13[5] - pfVar16[1]) * pfVar14[1] + fVar7 * *pfVar14;
          if (fVar17 * fVar20 < 0.0) {
            fVar17 = fVar20 - fVar17;
            fStack_6c8 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                                0x7f000000U - (int)fVar17);
            fVar1 = (2.0 - fStack_6c8 * fVar17) * fStack_6c8;
            fVar1 = (2.0 - fVar1 * fVar17) * fVar1;
            fVar20 = fVar1 * (2.0 - fVar1 * fVar17) * fVar20;
            fStack_840 = fVar20 * (pfVar13[4] - *pfVar13) + *pfVar13;
            fStack_83c = (pfVar13[5] - pfVar13[1]) * fVar20 + pfVar13[1];
            fStack_838 = (pfVar13[6] - pfVar13[2]) * fVar20 + pfVar13[2];
            fStack_1c0 = pfVar16[8] - *pfVar16;
            fStack_1bc = pfVar16[9] - pfVar16[1];
            fVar20 = (pfVar16[10] - pfVar16[2]) * (pfVar16[5] - pfVar16[1]) -
                     fStack_1bc * (pfVar16[6] - pfVar16[2]);
            fVar1 = (pfVar16[6] - pfVar16[2]) * fStack_1c0 -
                    (pfVar16[4] - *pfVar16) * (pfVar16[10] - pfVar16[2]);
            fVar17 = (pfVar16[4] - *pfVar16) * fStack_1bc - (pfVar16[5] - pfVar16[1]) * fStack_1c0;
            fStack_5e0 = *pfVar16 - fStack_840;
            fStack_5dc = pfVar16[1] - fStack_83c;
            fStack_5d8 = pfVar16[2] - fStack_838;
            fStack_870 = pfVar16[4] - fStack_840;
            fStack_86c = pfVar16[5] - fStack_83c;
            fStack_868 = pfVar16[6] - fStack_838;
            fStack_820 = pfVar16[8] - fStack_840;
            fStack_81c = pfVar16[9] - fStack_83c;
            fStack_818 = pfVar16[10] - fStack_838;
            fStack_240 = fStack_86c * fVar17 - fStack_868 * fVar1;
            fStack_23c = fStack_868 * fVar20 - fVar17 * fStack_870;
            fStack_238 = fStack_870 * fVar1 - fStack_86c * fVar20;
            fStack_340 = fStack_81c * fVar17 - fStack_818 * fVar1;
            fStack_33c = fStack_818 * fVar20 - fVar17 * fStack_820;
            fStack_338 = fStack_820 * fVar1 - fStack_81c * fVar20;
            fStack_90 = fStack_5dc * fVar17 - fStack_5d8 * fVar1;
            if ((fVar1 * fStack_5e0 - fStack_5dc * fVar20) * fStack_818 +
                (fStack_5d8 * fVar20 - fVar17 * fStack_5e0) * fStack_81c + fStack_90 * fStack_820 <=
                0.0) {
              bVar19 = 0;
            }
            else {
              bVar19 = 2;
            }
            if (fStack_238 * fStack_5d8 + fStack_5dc * fStack_23c + fStack_240 * fStack_5e0 <= 0.0)
            {
              bVar21 = 0;
            }
            else {
              bVar21 = 4;
            }
            pfVar22 = local_b0c;
            if ((byte)(bVar21 | bVar19 |
                      0.0 < fStack_338 * fStack_868 +
                            fStack_33c * fStack_86c + fStack_340 * fStack_870) == 7) {
              iVar15 = 1;
              goto LAB_00ea9a53;
            }
          }
          fVar20 = pfVar16[8] - pfVar16[4];
          fVar17 = pfVar16[9] - pfVar16[5];
          fVar1 = pfVar16[10] - pfVar16[6];
          fVar2 = *pfVar16 - pfVar16[8];
          fStack_6dc = pfVar16[1] - pfVar16[9];
          fStack_6d8 = pfVar16[2] - pfVar16[10];
          fStack_280 = pfVar16[4] - *pfVar16;
          fStack_27c = pfVar16[5] - pfVar16[1];
          fStack_278 = pfVar16[6] - pfVar16[2];
          fStack_2e0 = fStack_6d8 * fVar17 - fStack_6dc * fVar1;
          fStack_2dc = fVar1 * fVar2 - fStack_6d8 * fVar20;
          fStack_2d8 = fStack_6dc * fVar20 - fVar17 * fVar2;
          fStack_4a0 = pfVar13[4] - pfVar16[4];
          fStack_49c = pfVar13[5] - pfVar16[5];
          fStack_498 = pfVar13[6] - pfVar16[6];
          fStack_320 = pfVar13[4] - pfVar16[8];
          fStack_31c = pfVar13[5] - pfVar16[9];
          fStack_318 = pfVar13[6] - pfVar16[10];
          fStack_2fc = pfVar13[5] - pfVar16[1];
          fStack_2f8 = pfVar13[6] - pfVar16[2];
          fStack_200 = fStack_49c * fVar1 - fStack_498 * fVar17;
          fStack_1fc = fStack_498 * fVar20 - fVar1 * fStack_4a0;
          fStack_1f8 = fVar17 * fStack_4a0 - fStack_49c * fVar20;
          fStack_260 = fStack_6d8 * fStack_31c - fStack_318 * fStack_6dc;
          fStack_25c = fStack_318 * fVar2 - fStack_6d8 * fStack_320;
          fStack_258 = fStack_320 * fStack_6dc - fStack_31c * fVar2;
          fStack_d0 = fStack_2fc * fStack_278 - fStack_2f8 * fStack_27c;
          fStack_c8 = fStack_27c * fVar7 - fStack_2fc * fStack_280;
          fStack_720 = fStack_200 * fStack_2e0 + fStack_1fc * fStack_2dc + fStack_1f8 * fStack_2d8;
          fStack_71c = fStack_258 * fStack_2d8 + fStack_25c * fStack_2dc + fStack_260 * fStack_2e0;
          fStack_718 = fStack_2d8 * fStack_c8 +
                       fStack_d0 * fStack_2e0 +
                       (fStack_2f8 * fStack_280 - fStack_278 * fVar7) * fStack_2dc;
          uStack_714 = 0;
          pfStack_b78 = (float *)(uint)(fStack_720 < 0.0);
          fStack_ba0 = 2.8026e-45;
          if (0.0 <= fStack_71c) {
            fStack_ba0 = 0.0;
          }
          if (0.0 <= fStack_718) {
            uVar11 = 0;
          }
          else {
            uVar11 = 4;
          }
          *pfVar22 = fStack_720;
          uVar11 = uVar11 | (uint)fStack_ba0 | (uint)pfStack_b78;
          pfVar22[1] = fStack_71c;
          pfVar22[2] = fStack_718;
          pfVar22[3] = 0.0;
          fStack_300 = fVar7;
          if (uVar11 == 7) {
            *pfVar13 = pfVar13[4];
            pfVar13[1] = pfVar13[5];
            pfVar13[2] = pfVar13[6];
            pfVar13[3] = pfVar13[7];
            iVar15 = 0;
            goto LAB_00ea9a53;
          }
          if (uVar11 == 6) goto LAB_00ea9a37;
          if (uVar11 == 5) {
LAB_00ea9e7f:
            pfVar16[4] = pfVar16[8];
            pfVar16[5] = pfVar16[9];
            pfVar16[6] = pfVar16[10];
            pfVar16[7] = pfVar16[0xb];
          }
          else if (uVar11 != 3) {
            if (uVar11 == 1) {
              if ((pfVar22[1] - fStack_7fc) * fStack_7f8 <= (pfVar22[2] - fStack_7f8) * fStack_7fc)
              goto LAB_00ea9e7f;
            }
            else {
              if (uVar11 == 2) {
                if ((pfVar22[2] - fStack_7f8) * fStack_800 <= (*pfVar22 - fStack_800) * fStack_7f8)
                goto LAB_00ea9a4e;
              }
              else if ((uVar11 == 4) &&
                      ((pfVar22[1] - fStack_7fc) * fStack_800 < (*pfVar22 - fStack_800) * fStack_7fc
                      )) goto LAB_00ea9e7f;
LAB_00ea9a37:
              *pfVar16 = pfVar16[8];
              pfVar16[1] = pfVar16[9];
              pfVar16[2] = pfVar16[10];
              pfVar16[3] = pfVar16[0xb];
            }
          }
LAB_00ea9a4e:
          iVar15 = 2;
        }
LAB_00ea9a53:
        if (iVar15 == 0) {
          if (local_b9c == 2) {
            local_b9c = 1;
          }
          else {
            local_b98 = 1.4013e-45;
          }
          goto LAB_00eaa66e;
        }
        if (iVar15 == 1) goto switchD_00ea80cb_caseD_d;
        if (iVar15 != 2) goto LAB_00eaa66e;
        local_b9c = 2;
        local_b98 = 2.8026e-45;
switchD_00ea80cb_caseD_12:
        fStack_b2c = pfVar22[9];
        fStack_b30 = pfVar22[8];
        fStack_b28 = pfVar22[10];
        fStack_a50 = pfVar22[0xc];
        fStack_b24 = pfVar22[0xb];
        fStack_5c0 = fStack_a50 - fStack_b30;
        fStack_a44 = pfVar22[0xf];
        fStack_a4c = pfVar22[0xd];
        fStack_a70 = *pfVar10;
        fStack_5bc = fStack_a4c - fStack_b2c;
        fStack_a48 = pfVar22[0xe];
        fStack_a6c = in_ECX[0x19];
        fStack_5b8 = fStack_a48 - fStack_b28;
        fStack_a68 = in_ECX[0x1a];
        fStack_850 = pfVar22[0x1c];
        fStack_844 = pfVar22[0x1f];
        fStack_5b4 = fStack_a44 - fStack_b24;
        fStack_a64 = in_ECX[0x1b];
        fStack_84c = pfVar22[0x1d];
        fStack_a00 = fStack_850 - fStack_a70;
        fStack_848 = pfVar22[0x1e];
        pfVar14 = pfVar22 + 0x28;
        fStack_9fc = fStack_84c - fStack_a6c;
        fStack_9f8 = fStack_848 - fStack_a68;
        pfStack_b78 = (float *)(fStack_9f8 * fStack_5bc - fStack_9fc * fStack_5b8);
        *pfVar14 = (float)pfStack_b78;
        fStack_b70 = fStack_5b8 * fStack_a00 - fStack_9f8 * fStack_5c0;
        pfVar22[0x29] = fStack_b70;
        fStack_b34 = fStack_9fc * fStack_5c0 - fStack_5bc * fStack_a00;
        pfVar22[0x2a] = fStack_b34;
        pfVar22[0x2b] = 0.0;
        fVar1 = DAT_01b0586c;
        fVar7 = DAT_01b05868;
        fVar17 = DAT_01b05864;
        fVar20 = DAT_01b05860;
        fStack_740 = fStack_5b8 * fStack_b70 - fStack_5bc * fStack_b34;
        fStack_73c = fStack_5c0 * fStack_b34 - fStack_5b8 * (float)pfStack_b78;
        fStack_738 = fStack_5bc * (float)pfStack_b78 - fStack_5c0 * fStack_b70;
        fStack_7f0 = fStack_9f8 * fStack_b70 - fStack_9fc * fStack_b34;
        fStack_7ec = fStack_b34 * fStack_a00 - fStack_9f8 * (float)pfStack_b78;
        fStack_7e8 = (float)pfStack_b78 * fStack_9fc - fStack_b70 * fStack_a00;
        fStack_a30 = fStack_b30 - fStack_a70;
        fStack_a2c = fStack_b2c - fStack_a6c;
        fStack_a28 = fStack_b28 - fStack_a68;
        fStack_390 = fStack_850 - fStack_b30;
        fStack_38c = fStack_84c - fStack_b2c;
        fStack_388 = fStack_848 - fStack_b28;
        fStack_3a0 = fStack_a70 - fStack_a50;
        fStack_39c = fStack_a6c - fStack_a4c;
        fStack_398 = fStack_a68 - fStack_a48;
        fStack_700 = fStack_a28 * fStack_7e8 + fStack_a2c * fStack_7ec + fStack_7f0 * fStack_a30;
        fStack_6fc = fStack_398 * fStack_7e8 + fStack_39c * fStack_7ec + fStack_7f0 * fStack_3a0;
        fStack_6f8 = fStack_a28 * fStack_738 + fStack_a2c * fStack_73c + fStack_740 * fStack_a30;
        fStack_6f4 = fStack_388 * fStack_738 + fStack_38c * fStack_73c + fStack_390 * fStack_740;
        if (fStack_6fc <= 0.0) {
          bVar19 = 0;
        }
        else {
          bVar19 = 2;
        }
        if (fStack_6f8 <= 0.0) {
          bVar21 = 0;
        }
        else {
          bVar21 = 4;
        }
        if (fStack_6f4 <= 0.0) {
          bVar9 = 0;
        }
        else {
          bVar9 = 8;
        }
        bVar19 = bVar9 | bVar21 | bVar19 | 0.0 < fStack_700;
        if (bVar19 == 0xf) {
          fVar20 = fStack_6fc + fStack_700;
          fStack_688 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                              0x7f000000U - (int)fVar20);
          fVar17 = (2.0 - fStack_688 * fVar20) * fStack_688;
          fVar17 = (2.0 - fVar17 * fVar20) * fVar17;
          fVar20 = fVar17 * (2.0 - fVar17 * fVar20) * fStack_700;
          if ((int)(fStack_a30 * (float)pfStack_b78 + fStack_a2c * fStack_b70 +
                   fStack_a28 * fStack_b34) < 0) {
            *pfVar14 = -(float)pfStack_b78;
            pfVar22[0x29] = -fStack_b70;
            pfVar22[0x2a] = -fStack_b34;
            pfVar22[0x2b] = 0.0;
          }
          else {
            *pfVar14 = (float)pfStack_b78;
            pfVar22[0x29] = fStack_b70;
            pfVar22[0x2a] = fStack_b34;
            pfVar22[0x2b] = 0.0;
          }
          fStack_560 = fStack_a50 - fStack_b30;
          fStack_55c = fStack_a4c - fStack_b2c;
          fStack_558 = fStack_a48 - fStack_b28;
          fStack_554 = fStack_a44 - fStack_b24;
          pfVar22[0x2c] = fStack_560 * fVar20 + fStack_b30;
          pfVar22[0x2d] = fStack_55c * fVar20 + fStack_b2c;
          pfVar22[0x2e] = fStack_558 * fVar20 + fStack_b28;
          pfVar22[0x2f] = fStack_b24 + fStack_554 * fVar20;
          goto LAB_00eaa66e;
        }
        switch(bVar19) {
        case 7:
          *pfVar10 = pfVar22[0x1c];
          in_ECX[0x19] = pfVar22[0x1d];
          in_ECX[0x1a] = pfVar22[0x1e];
          in_ECX[0x1b] = pfVar22[0x1f];
        case 0xb:
          local_b98 = 1.4013e-45;
          goto switchD_00ea80cb_caseD_11;
        case 0xd:
          pfVar22[8] = pfVar22[0xc];
          pfVar22[9] = pfVar22[0xd];
          pfVar22[10] = pfVar22[0xe];
          pfVar22[0xb] = pfVar22[0xf];
        case 0xe:
          local_b9c = 1;
          goto switchD_00ea80cb_caseD_a;
        }
        fStack_780 = fStack_a70 - fStack_b30;
        fStack_77c = fStack_a6c - fStack_b2c;
        fStack_778 = fStack_a68 - fStack_b28;
        fStack_b14 = fStack_9f8 * fStack_5b8 + fStack_9fc * fStack_5bc + fStack_5c0 * fStack_a00;
        fStack_884 = fStack_778 * fStack_5b8 + fStack_77c * fStack_5bc + fStack_5c0 * fStack_780;
        fStack_904 = fStack_778 * fStack_9f8 + fStack_77c * fStack_9fc + fStack_780 * fStack_a00;
        fStack_5c4 = fStack_5c0 * fStack_5c0 + fStack_5bc * fStack_5bc + fStack_5b8 * fStack_5b8;
        fStack_544 = fStack_a00 * fStack_a00 + fStack_9fc * fStack_9fc + fStack_9f8 * fStack_9f8;
        fStack_95c = DAT_01b057f0;
        fVar2 = fStack_544 * fStack_5c4 - fStack_b14 * fStack_b14;
        fStack_b64 = DAT_01b057f0;
        if (DAT_01b057f0 < fVar2) {
          fStack_b64 = fVar2;
        }
        fStack_5c8 = (float)((int)((int)fStack_b64 + 0x7f800000U ^ (uint)fStack_b64) >> 0x1f &
                            0x7f000000U - (int)fStack_b64);
        fStack_6b8 = (2.0 - fStack_5c8 * fStack_b64) * fStack_5c8;
        fStack_6b8 = (2.0 - fStack_6b8 * fStack_b64) * fStack_6b8;
        fStack_6b8 = (2.0 - fStack_6b8 * fStack_b64) * fStack_6b8;
        fStack_64c = (float)((int)((int)fStack_544 + 0x7f800000U ^ (uint)fStack_544) >> 0x1f &
                            0x7f000000U - (int)fStack_544);
        fStack_6b0 = (2.0 - fStack_64c * fStack_544) * fStack_64c;
        fStack_6b0 = (2.0 - fStack_6b0 * fStack_544) * fStack_6b0;
        fStack_6b0 = (2.0 - fStack_6b0 * fStack_544) * fStack_6b0;
        fStack_644 = (float)((int)((int)fStack_5c4 + 0x7f800000U ^ (uint)fStack_5c4) >> 0x1f &
                            0x7f000000U - (int)fStack_5c4);
        fStack_6a0 = (2.0 - fStack_644 * fStack_5c4) * fStack_644;
        fStack_6a0 = (2.0 - fStack_6a0 * fStack_5c4) * fStack_6a0;
        fStack_6a0 = (2.0 - fStack_6a0 * fStack_5c4) * fStack_6a0;
        fStack_924 = fStack_544 * fStack_884 - fStack_904 * fStack_b14;
        fStack_6c0 = DAT_01b055e0;
        if (fStack_b64 <= fStack_924) {
          fStack_924 = fStack_b64;
        }
        else {
        }
        fStack_b40 = fStack_924;
        if (fStack_924 < DAT_01b055e0) {
          fStack_b40 = DAT_01b055e0;
        }
        fVar2 = fStack_b40 * fStack_6b8;
        if (fStack_b64 <= DAT_01b057f0) {
          fVar2 = DAT_01b055f0;
        }
        fVar2 = fStack_b14 * fStack_6b0 * fVar2 - fStack_6b0 * fStack_904;
        fStack_954 = DAT_01b055f0;
        if (fVar2 < DAT_01b055f0) {
          fStack_954 = fVar2;
        }
        fStack_6a8 = DAT_01b055e0;
        fStack_b08 = fStack_954;
        if (fStack_954 < DAT_01b055e0) {
          fStack_b08 = DAT_01b055e0;
        }
        fVar2 = fStack_6a0 * fStack_884 + fStack_b14 * fStack_6a0 * fStack_b08;
        fStack_990 = DAT_01b055f0;
        if (fVar2 < DAT_01b055f0) {
          fStack_990 = fVar2;
        }
        fStack_698 = DAT_01b055e0;
        fStack_980 = fStack_990;
        if (fStack_990 < DAT_01b055e0) {
          fStack_980 = DAT_01b055e0;
        }
        fStack_580 = DAT_01b05860;
        fStack_5a0 = fStack_5c0 * fStack_980 + fStack_b30;
        fStack_57c = DAT_01b05864;
        fStack_578 = DAT_01b05868;
        fStack_574 = DAT_01b0586c;
        pfVar22[0x2c] = fStack_5a0;
        fStack_59c = fStack_5bc * fStack_980 + fStack_b2c;
        pfVar22[0x2d] = fStack_59c;
        fStack_598 = fStack_5b8 * fStack_980 + fStack_b28;
        pfVar22[0x2e] = fStack_598;
        fStack_594 = fStack_5b4 * fStack_980 + fStack_b24;
        pfVar22[0x2f] = fStack_594;
        fStack_aa0 = fStack_b64;
        fStack_690 = fStack_b08;
        if (((fVar1 != fStack_b08 && fVar7 != fStack_b08) && fVar20 != fStack_980) &&
            fVar17 != fStack_980) {
          if ((int)(fStack_a28 * pfVar22[0x2a] + fStack_a2c * pfVar22[0x29] + *pfVar14 * fStack_a30)
              < 0) {
            *pfVar14 = -*pfVar14;
            pfVar22[0x29] = -pfVar22[0x29];
            pfVar22[0x2a] = -pfVar22[0x2a];
            pfVar22[0x2b] = -pfVar22[0x2b];
          }
          goto LAB_00eaa66e;
        }
        if (fVar20 != fStack_980) {
          if (fVar17 == fStack_980) goto LAB_00eaa3ea;
        }
        else {
          fStack_78 = pfVar22[0xe];
          pfVar22[8] = pfVar22[0xc];
          pfVar22[9] = pfVar22[0xd];
          pfVar22[10] = fStack_78;
          pfVar22[0xb] = pfVar22[0xf];
LAB_00eaa3ea:
          local_b9c = 1;
        }
        if (fVar7 != fStack_b08) {
          if (fVar1 == fStack_b08) goto LAB_00eaa413;
        }
        else {
          *pfVar10 = pfVar22[0x1c];
          in_ECX[0x19] = pfVar22[0x1d];
          in_ECX[0x1a] = pfVar22[0x1e];
          in_ECX[0x1b] = pfVar22[0x1f];
LAB_00eaa413:
          local_b98 = 1.4013e-45;
        }
        uVar11 = (local_b9c * 8 | (uint)local_b98) - 9;
        if (0x18 < uVar11) goto LAB_00eac5f4;
        goto LAB_00ea80c4;
      case 0x21:
        fStack_b00 = *pfVar10;
        fStack_af8 = in_ECX[0x1a];
        fStack_afc = in_ECX[0x19];
        fStack_af4 = in_ECX[0x1b];
        pfVar14 = pfVar22 + 8;
        fStack_970 = DAT_01b055d0;
      }
      fVar17 = pfVar14[8] - pfVar14[4];
      fVar7 = pfVar14[9] - pfVar14[5];
      fVar20 = pfVar14[10] - pfVar14[6];
      fStack_ad0 = *pfVar14 - pfVar14[8];
      fStack_acc = pfVar14[1] - pfVar14[9];
      fStack_ac8 = pfVar14[2] - pfVar14[10];
      fStack_a10 = pfVar14[4] - *pfVar14;
      fStack_a0c = pfVar14[5] - pfVar14[1];
      fStack_a08 = pfVar14[6] - pfVar14[2];
      fStack_920 = fStack_ac8 * fVar7 - fStack_acc * fVar20;
      fStack_91c = fStack_ad0 * fVar20 - fVar17 * fStack_ac8;
      fStack_918 = fVar17 * fStack_acc - fStack_ad0 * fVar7;
      fStack_490 = fStack_b00 - pfVar14[4];
      fStack_48c = fStack_afc - pfVar14[5];
      fStack_488 = fStack_af8 - pfVar14[6];
      fStack_7e0 = fStack_b00 - pfVar14[8];
      fStack_7dc = fStack_afc - pfVar14[9];
      fStack_7d8 = fStack_af8 - pfVar14[10];
      fStack_7d0 = fStack_b00 - *pfVar14;
      fStack_7cc = fStack_afc - pfVar14[1];
      fStack_7c8 = fStack_af8 - pfVar14[2];
      fStack_370 = fStack_48c * fVar20 - fStack_488 * fVar7;
      fStack_36c = fStack_488 * fVar17 - fStack_490 * fVar20;
      fStack_368 = fStack_490 * fVar7 - fVar17 * fStack_48c;
      fStack_350 = fStack_7dc * fStack_ac8 - fStack_7d8 * fStack_acc;
      fStack_34c = fStack_ad0 * fStack_7d8 - fStack_7e0 * fStack_ac8;
      fStack_348 = fStack_7e0 * fStack_acc - fStack_ad0 * fStack_7dc;
      fStack_330 = fStack_7cc * fStack_a08 - fStack_7c8 * fStack_a0c;
      fStack_32c = fStack_a10 * fStack_7c8 - fStack_7d0 * fStack_a08;
      fStack_328 = fStack_7d0 * fStack_a0c - fStack_a10 * fStack_7cc;
      fStack_130 = fStack_368 * fStack_918 + fStack_36c * fStack_91c + fStack_920 * fStack_370;
      fStack_12c = fStack_348 * fStack_918 + fStack_34c * fStack_91c + fStack_920 * fStack_350;
      if (0.0 <= fStack_12c) {
        bVar19 = 0;
      }
      else {
        bVar19 = 2;
      }
      if (0.0 <= fStack_328 * fStack_918 + fStack_32c * fStack_91c + fStack_920 * fStack_330) {
        bVar21 = 0;
      }
      else {
        bVar21 = 4;
      }
      if ((byte)(fStack_130 < 0.0 | bVar21 | bVar19) != 7) {
        uVar11 = 3;
        goto LAB_00eab2e0;
      }
      fStack_790 = pfVar14[0xc] - *pfVar14;
      fStack_78c = pfVar14[0xd] - pfVar14[1];
      fStack_788 = pfVar14[0xe] - pfVar14[2];
      fStack_1d0 = pfVar14[0xc] - pfVar14[4];
      fStack_1cc = pfVar14[0xd] - pfVar14[5];
      fStack_7b0 = pfVar14[0xc] - pfVar14[8];
      fStack_7ac = pfVar14[0xd] - pfVar14[9];
      fStack_7a8 = pfVar14[0xe] - pfVar14[10];
      fVar1 = (pfVar14[0xe] - pfVar14[6]) * fVar7 - fStack_1cc * fVar20;
      fVar2 = fVar20 * fStack_1d0 - fVar17 * (pfVar14[0xe] - pfVar14[6]);
      fVar20 = fVar17 * fStack_1cc - fVar7 * fStack_1d0;
      fStack_770 = fStack_7a8 * fStack_acc - fStack_7ac * fStack_ac8;
      fStack_76c = fStack_ac8 * fStack_7b0 - fStack_ad0 * fStack_7a8;
      fStack_768 = fStack_ad0 * fStack_7ac - fStack_acc * fStack_7b0;
      fStack_540 = fStack_788 * fStack_a0c - fStack_78c * fStack_a08;
      fStack_53c = fStack_a08 * fStack_790 - fStack_a10 * fStack_788;
      fStack_538 = fStack_a10 * fStack_78c - fStack_a0c * fStack_790;
      fStack_9f0 = fStack_970 * (fStack_b00 - pfVar14[0xc]);
      fStack_9ec = (fStack_afc - pfVar14[0xd]) * fStack_970;
      fStack_9e8 = (fStack_af8 - pfVar14[0xe]) * fStack_970;
      fStack_900 = fStack_9e8 * fVar20 + fStack_9ec * fVar2 + fStack_9f0 * fVar1;
      fStack_8fc = fStack_9e8 * fStack_768 + fStack_9ec * fStack_76c + fStack_9f0 * fStack_770;
      fStack_8f8 = fStack_9ec * fStack_53c + fStack_540 * fStack_9f0 + fStack_9e8 * fStack_538;
      fVar3 = fVar1 * fVar1 + fVar2 * fVar2 + fVar20 * fVar20;
      fVar2 = fStack_768 * fStack_768 + fStack_76c * fStack_76c + fStack_770 * fStack_770;
      fVar20 = fStack_53c * fStack_53c + fStack_540 * fStack_540 + fStack_538 * fStack_538;
      fStack_680 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                          0x7f000000U - (int)fVar3);
      fVar1 = (2.0 - fStack_680 * fVar3) * fStack_680;
      fVar1 = (2.0 - fVar1 * fVar3) * fVar1;
      fStack_678 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
      fVar7 = fStack_678 * (2.0 - fVar2 * fStack_678);
      fVar7 = (2.0 - fVar2 * fVar7) * fVar7;
      fStack_670 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                          0x7f000000U - (int)fVar20);
      fVar17 = fStack_670 * (2.0 - fVar20 * fStack_670);
      fVar17 = (2.0 - fVar20 * fVar17) * fVar17;
      uStack_668 = 0;
      fStack_a8 = ABS(fStack_8f8);
      uStack_a4 = 0;
      afStack_a90[0] = fStack_900 * ABS(fStack_900) * fVar1 * (2.0 - fVar1 * fVar3);
      afStack_a90[1] = ABS(fStack_8fc) * fStack_8fc * fVar7 * (2.0 - fVar2 * fVar7);
      afStack_a90[2] = fStack_a8 * fStack_8f8 * fVar17 * (2.0 - fVar20 * fVar17);
      if (fVar3 == 0.0) {
        afStack_a90[0] = DAT_01b057d0;
      }
      if (fVar2 == 0.0) {
        afStack_a90[1] = DAT_01b057d4;
      }
      if (fVar20 == 0.0) {
        afStack_a90[2] = DAT_01b057d8;
      }
      afStack_a90[3] = (float)DAT_01b057dc;
      bVar8 = afStack_a90[0] < afStack_a90[1] != (afStack_a90[0] == afStack_a90[1]);
      fVar20 = afStack_a90[0];
      if ((!NAN(afStack_a90[0]) && !NAN(afStack_a90[1])) && bVar8) {
        fVar20 = afStack_a90[1];
      }
      uVar11 = (uint)((!NAN(afStack_a90[0]) && !NAN(afStack_a90[1])) && bVar8);
      if (fVar20 <= afStack_a90[2]) {
        uVar11 = 2;
      }
      fStack_968 = afStack_a90[1];
      if (afStack_a90[1] < afStack_a90[0]) {
        fStack_968 = afStack_a90[0];
      }
      fStack_a98 = afStack_a90[2];
      if (afStack_a90[2] < fStack_968) {
        fStack_a98 = fStack_968;
      }
      if (fStack_a98 < 1.0000001e-06) break;
      afStack_a90[uVar11] = DAT_01b05820;
      fStack_b18 = afStack_a90[1];
      if (afStack_a90[1] < afStack_a90[0]) {
        fStack_b18 = afStack_a90[0];
      }
      fStack_960 = afStack_a90[2];
      if (afStack_a90[2] < fStack_b18) {
        fStack_960 = fStack_b18;
      }
      if (fStack_a98 <= fStack_960 * 1.1) {
        if (NAN(fStack_8fc) || 0.0 < fStack_8fc == (fStack_8fc == 0.0)) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (NAN(fStack_8f8) || 0.0 < fStack_8f8 == (fStack_8f8 == 0.0)) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        pfStack_b78 = pfVar14 + 2;
        uVar11 = (uint)(!NAN(fStack_900) && 0.0 < fStack_900 != (fStack_900 == 0.0)) |
                 uVar12 | uVar11 | 8;
        fStack_b74 = (float)(-8 - (int)pfVar14);
        fStack_b70 = 1.4013e-45;
        fStack_ba0 = 2.8026e-45;
        fStack_b94 = 5.60519e-45;
        fStack_b34 = 2.24208e-44;
        iStack_ba4 = 3;
        fVar20 = 4.48416e-44;
        do {
          fVar17 = fVar20;
          if ((((uint)fStack_b70 & uVar11) != 0) && (((uint)fStack_ba0 & uVar11) != 0)) {
            fVar20 = pfStack_b78[-2] - *(float *)((int)fVar17 + (int)pfVar14);
            fVar1 = pfStack_b78[-1] - *(float *)((int)fVar17 + 4 + (int)pfVar14);
            fVar2 = *pfStack_b78 - *(float *)((int)fVar17 + 8 + (int)pfVar14);
            fVar7 = *(float *)((int)fStack_b34 + (int)pfVar14) -
                    *(float *)((int)fVar17 + (int)pfVar14);
            fStack_1ac = *(float *)((int)fStack_b34 + 4 + (int)pfVar14) -
                         *(float *)((int)fVar17 + 4 + (int)pfVar14);
            fStack_1a8 = *(float *)((int)fStack_b34 + 8 + (int)pfVar14) -
                         *(float *)((int)fVar17 + 8 + (int)pfVar14);
            fStack_750 = fStack_b00 - *(float *)((int)fVar17 + (int)pfVar14);
            fStack_74c = fStack_afc - *(float *)((int)fVar17 + 4 + (int)pfVar14);
            fStack_748 = fStack_af8 - *(float *)((int)fVar17 + 8 + (int)pfVar14);
            fStack_520 = pfVar14[0xc] - *(float *)((int)fVar17 + (int)pfVar14);
            fStack_51c = pfVar14[0xd] - *(float *)((int)fVar17 + 4 + (int)pfVar14);
            fStack_518 = pfVar14[0xe] - *(float *)((int)fVar17 + 8 + (int)pfVar14);
            if ((fStack_520 * fVar20 + fStack_51c * fVar1 + fStack_518 * fVar2) *
                (fStack_748 * fStack_1a8 + fStack_74c * fStack_1ac + fStack_750 * fVar7) <=
                (fStack_748 * fVar2 + fStack_74c * fVar1 + fStack_750 * fVar20) *
                (fStack_518 * fStack_1a8 + fStack_520 * fVar7 + fStack_51c * fStack_1ac)) {
              fStack_ba0 = fStack_b70;
            }
            uVar11 = uVar11 & ~(uint)fStack_ba0;
          }
          fStack_ba0 = fStack_b94;
          fVar20 = (float)((int)pfStack_b78 + (int)fStack_b74);
          pfStack_b78 = pfStack_b78 + 4;
          fStack_b94 = fStack_b70;
          fStack_b70 = (float)((int)fStack_b70 << 1 | (uint)((int)fStack_b70 < 0));
          iStack_ba4 = iStack_ba4 + -1;
          fStack_b34 = fVar17;
        } while (iStack_ba4 != 0);
        if ((uVar11 & 7) == 0) {
          uVar11 = 0xffffffff;
        }
        else {
          uVar11 = (uint)(byte)(&DAT_019eebe0)[uVar11];
        }
      }
      else {
      }
      if ((int)uVar11 < 0) break;
LAB_00eab2e0:
      pfVar13 = pfVar14 + uVar11 * 4;
      *pfVar13 = pfVar14[0xc];
      pfVar13[1] = pfVar14[0xd];
      pfVar13[2] = pfVar14[0xe];
      pfVar13[3] = pfVar14[0xf];
      if (local_b9c == 4) {
        local_b9c = 3;
switchD_00ea80cb_caseD_19:
        fVar20 = pfVar22[0x10] - pfVar22[0xc];
        fVar17 = pfVar22[0x11] - pfVar22[0xd];
        fVar7 = pfVar22[0x12] - pfVar22[0xe];
        fVar1 = pfVar22[8] - pfVar22[0x10];
        fStack_4fc = pfVar22[9] - pfVar22[0x11];
        fStack_4f8 = pfVar22[10] - pfVar22[0x12];
        fStack_2f0 = pfVar22[0xc] - pfVar22[8];
        fStack_2ec = pfVar22[0xd] - pfVar22[9];
        fStack_2e8 = pfVar22[0xe] - pfVar22[10];
        fStack_a60 = fStack_4f8 * fVar17 - fStack_4fc * fVar7;
        fStack_a5c = fVar7 * fVar1 - fStack_4f8 * fVar20;
        fStack_a58 = fStack_4fc * fVar20 - fVar17 * fVar1;
        fStack_470 = *pfVar10 - pfVar22[0xc];
        fStack_46c = in_ECX[0x19] - pfVar22[0xd];
        fStack_468 = in_ECX[0x1a] - pfVar22[0xe];
        fStack_310 = *pfVar10 - pfVar22[0x10];
        fStack_30c = in_ECX[0x19] - pfVar22[0x11];
        fStack_308 = in_ECX[0x1a] - pfVar22[0x12];
        fStack_3e0 = *pfVar10 - pfVar22[8];
        fStack_3dc = in_ECX[0x19] - pfVar22[9];
        fStack_3d8 = in_ECX[0x1a] - pfVar22[10];
        fStack_2b0 = fStack_46c * fVar7 - fStack_468 * fVar17;
        fStack_2ac = fStack_468 * fVar20 - fVar7 * fStack_470;
        fStack_2a8 = fVar17 * fStack_470 - fStack_46c * fVar20;
        fStack_290 = fStack_4f8 * fStack_30c - fStack_308 * fStack_4fc;
        fStack_28c = fStack_308 * fVar1 - fStack_4f8 * fStack_310;
        fStack_288 = fStack_310 * fStack_4fc - fStack_30c * fVar1;
        fStack_e0 = fStack_3dc * fStack_2e8 - fStack_3d8 * fStack_2ec;
        fStack_d8 = fStack_2ec * fStack_3e0 - fStack_3dc * fStack_2f0;
        fVar20 = fStack_2b0 * fStack_a60 + fStack_2ac * fStack_a5c + fStack_2a8 * fStack_a58;
        fStack_9ac = fStack_288 * fStack_a58 + fStack_28c * fStack_a5c + fStack_290 * fStack_a60;
        fStack_9a8 = fStack_d8 * fStack_a58 +
                     (fStack_3d8 * fStack_2f0 - fStack_2e8 * fStack_3e0) * fStack_a5c +
                     fStack_e0 * fStack_a60;
        uStack_9a4 = 0;
        if (0.0 <= fStack_9ac) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= fStack_9a8) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        uVar12 = uVar11 | fVar20 < 0.0 | uVar12;
        fStack_fc = pfVar22[9] - in_ECX[0x19];
        fStack_f8 = pfVar22[10] - in_ECX[0x1a];
        fStack_9b0 = fVar20;
        if ((uVar12 == 7) &&
           (fStack_f8 * fStack_a58 + fStack_fc * fStack_a5c + (pfVar22[8] - *pfVar10) * fStack_a60 <
            0.0)) {
          fStack_198 = pfVar22[10];
          fVar17 = pfVar22[8];
          fStack_a60 = -fStack_a60;
          fVar7 = pfVar22[9];
          fStack_194 = pfVar22[0xb];
          fStack_a5c = -fStack_a5c;
          pfVar22[8] = pfVar22[0xc];
          fStack_a58 = -fStack_a58;
          pfVar22[9] = pfVar22[0xd];
          pfVar22[10] = pfVar22[0xe];
          pfVar22[0xb] = pfVar22[0xf];
          pfVar22[0xc] = fVar17;
          pfVar22[0xd] = fVar7;
          pfVar22[0xe] = fStack_198;
          pfVar22[0xf] = fStack_194;
          fStack_9b0 = fStack_9ac;
          fStack_9ac = fVar20;
        }
        uStack_a54 = 0;
        pfVar22[0x28] = fStack_a60;
        pfVar22[0x29] = fStack_a5c;
        pfVar14 = pfVar22 + 0x28;
        pfVar22[0x2a] = fStack_a58;
        pfVar22[0x2b] = 0.0;
        *pfVar22 = fStack_9b0;
        pfVar22[1] = fStack_9ac;
        pfVar22[2] = fStack_9a8;
        pfVar22[3] = 0.0;
        if (uVar12 != 7) {
          iVar15 = (int)(char)(&UNK_019efd90)[uVar12];
          if (iVar15 < 0) {
            if (2 < iVar15 + 8) {
              local_b9c = 1;
              local_b98 = 1.4013e-45;
              goto switchD_00ea80cb_caseD_9;
            }
            pfVar13 = pfVar22 + (iVar15 + 10) * 4;
            *pfVar13 = pfVar22[0x10];
            pfVar13[1] = pfVar22[0x11];
            pfVar13[2] = pfVar22[0x12];
            pfVar13[3] = pfVar22[0x13];
          }
          else {
            cVar6 = (&UNK_019efd98)[iVar15];
            fVar20 = *pfVar10;
            fStack_b74 = (float)(int)(char)(&UNK_019efd9a)[iVar15];
            pfVar13 = pfVar22 + (iVar15 + 2) * 4;
            fVar17 = *pfVar13;
            fVar7 = in_ECX[0x19];
            pfVar16 = pfVar22 + (cVar6 + 2) * 4;
            fVar1 = pfVar13[1];
            fVar2 = in_ECX[0x1a];
            fVar3 = pfVar13[2];
            pfVar18 = pfVar22 + ((int)fStack_b74 + 2) * 4;
            fStack_58 = pfVar16[2] - pfVar13[2];
            fStack_120 = *pfVar18 - *pfVar13;
            fStack_11c = pfVar18[1] - pfVar13[1];
            fVar4 = pfVar18[2];
            fVar5 = pfVar13[2];
            if (0.0 <= fStack_58 * (fVar2 - fVar3) +
                       (pfVar16[1] - pfVar13[1]) * (fVar7 - fVar1) +
                       (*pfVar16 - *pfVar13) * (fVar20 - fVar17)) {
              *pfVar18 = pfVar22[0x10];
              pfVar18[1] = pfVar22[0x11];
              pfVar18[2] = pfVar22[0x12];
              pfVar18[3] = pfVar22[0x13];
            }
            else {
              *pfVar16 = pfVar22[0x10];
              pfVar16[1] = pfVar22[0x11];
              pfVar16[2] = pfVar22[0x12];
              pfVar16[3] = pfVar22[0x13];
              if (fStack_120 * (fVar20 - fVar17) + fStack_11c * (fVar7 - fVar1) +
                  (fVar2 - fVar3) * (fVar4 - fVar5) < 0.0) {
                fVar20 = fStack_b74;
                if (fStack_b74 == 2.8026e-45) {
                  fVar20 = (float)(int)cVar6;
                }
                pfVar13 = pfVar22 + ((int)fVar20 + 2) * 4;
                *pfVar13 = pfVar22[0xc];
                pfVar13[1] = pfVar22[0xd];
                pfVar13[2] = pfVar22[0xe];
                fVar20 = pfVar22[0xf];
                local_b9c = 1;
                goto LAB_00eac127;
              }
            }
          }
switchD_00ea80cb_caseD_11:
          fVar7 = pfVar22[0xc] - pfVar22[8];
          fVar1 = pfVar22[0xd] - pfVar22[9];
          fVar17 = pfVar22[0xe] - pfVar22[10];
          fStack_450 = pfVar22[0xc] - *pfVar10;
          fStack_44c = pfVar22[0xd] - in_ECX[0x19];
          fStack_448 = pfVar22[0xe] - in_ECX[0x1a];
          fStack_730 = pfVar22[8] - *pfVar10;
          fStack_72c = pfVar22[9] - in_ECX[0x19];
          fStack_728 = pfVar22[10] - in_ECX[0x1a];
          fVar20 = fStack_448 * fVar17 + fStack_44c * fVar1 + fStack_450 * fVar7;
          fStack_658 = fStack_728 * fVar17 + fStack_72c * fVar1 + fStack_730 * fVar7;
          if (0.0 <= fStack_658 * fVar20) {
            if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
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
            *pfVar14 = fStack_8e0 - *pfVar10;
            pfVar14[1] = fStack_8dc - in_ECX[0x19];
            pfVar14[2] = fStack_8d8 - in_ECX[0x1a];
            pfVar14[3] = fStack_8d4 - in_ECX[0x1b];
            pfVar22[8] = fStack_8e0;
            pfVar22[9] = fStack_8dc;
            pfVar22[10] = fStack_8d8;
            pfVar22[0xb] = fStack_8d4;
            local_b9c = 1;
          }
          else {
            fStack_70c = fStack_72c * fVar20;
            fStack_b74 = fVar17 * fVar17 + fVar1 * fVar1 + fVar7 * fVar7;
            fStack_710 = fStack_730 * fVar20 - fStack_450 * fStack_658;
            fVar2 = fStack_70c - fStack_44c * fStack_658;
            fStack_708 = fStack_728 * fVar20 - fStack_448 * fStack_658;
            fStack_4e0 = fStack_708 * fVar1 - fVar2 * fVar17;
            fStack_4dc = fVar17 * fStack_710 - fStack_708 * fVar7;
            fStack_4d8 = fVar2 * fVar7 - fVar1 * fStack_710;
            fStack_948 = (float)((int)((int)fStack_b74 + 0x7f800000U ^ (uint)fStack_b74) >> 0x1f &
                                0x7f000000U - (int)fStack_b74);
            fVar20 = (2.0 - fStack_948 * fStack_b74) * fStack_948;
            fVar20 = fVar20 * (2.0 - fVar20 * fStack_b74);
            *pfVar14 = (fStack_4dc * fVar17 - fStack_4d8 * fVar1) * fVar20;
            local_b9c = 2;
            pfVar14[1] = (fStack_4d8 * fVar7 - fVar17 * fStack_4e0) * fVar20;
            pfVar14[2] = (fVar1 * fStack_4e0 - fStack_4dc * fVar7) * fVar20;
            pfVar14[3] = fVar20 * 0.0;
            fStack_650 = fStack_b74;
          }
        }
      }
      else {
        local_b98 = 4.2039e-45;
switchD_00ea80cb_caseD_b:
        fVar20 = in_ECX[0x20] - in_ECX[0x1c];
        fVar17 = in_ECX[0x21] - in_ECX[0x1d];
        fVar7 = in_ECX[0x22] - in_ECX[0x1e];
        fVar1 = *pfVar10 - in_ECX[0x20];
        fStack_4bc = in_ECX[0x19] - in_ECX[0x21];
        fStack_4b8 = in_ECX[0x1a] - in_ECX[0x22];
        fStack_250 = in_ECX[0x1c] - *pfVar10;
        fStack_24c = in_ECX[0x1d] - in_ECX[0x19];
        fStack_248 = in_ECX[0x1e] - in_ECX[0x1a];
        fStack_a80 = fStack_4b8 * fVar17 - fStack_4bc * fVar7;
        fStack_a7c = fVar7 * fVar1 - fStack_4b8 * fVar20;
        fStack_a78 = fStack_4bc * fVar20 - fVar17 * fVar1;
        fStack_430 = pfVar22[8] - in_ECX[0x1c];
        fStack_42c = pfVar22[9] - in_ECX[0x1d];
        fStack_428 = pfVar22[10] - in_ECX[0x1e];
        fStack_270 = pfVar22[8] - in_ECX[0x20];
        fStack_26c = pfVar22[9] - in_ECX[0x21];
        fStack_268 = pfVar22[10] - in_ECX[0x22];
        fStack_230 = pfVar22[8] - *pfVar10;
        fStack_22c = pfVar22[9] - in_ECX[0x19];
        fStack_228 = pfVar22[10] - in_ECX[0x1a];
        fStack_3d0 = fStack_42c * fVar7 - fStack_428 * fVar17;
        fStack_3cc = fStack_428 * fVar20 - fVar7 * fStack_430;
        fStack_3c8 = fVar17 * fStack_430 - fStack_42c * fVar20;
        fStack_3c0 = fStack_4b8 * fStack_26c - fStack_268 * fStack_4bc;
        fStack_3bc = fStack_268 * fVar1 - fStack_4b8 * fStack_270;
        fStack_3b8 = fStack_270 * fStack_4bc - fStack_26c * fVar1;
        fStack_190 = fStack_22c * fStack_248 - fStack_228 * fStack_24c;
        fStack_188 = fStack_24c * fStack_230 - fStack_22c * fStack_250;
        fVar20 = fStack_3d0 * fStack_a80 + fStack_3cc * fStack_a7c + fStack_3c8 * fStack_a78;
        fStack_9cc = fStack_3b8 * fStack_a78 + fStack_3bc * fStack_a7c + fStack_3c0 * fStack_a80;
        fStack_9c8 = fStack_188 * fStack_a78 +
                     (fStack_228 * fStack_250 - fStack_248 * fStack_230) * fStack_a7c +
                     fStack_190 * fStack_a80;
        uStack_9c4 = 0;
        if (0.0 <= fStack_9cc) {
          uVar11 = 0;
        }
        else {
          uVar11 = 2;
        }
        if (0.0 <= fStack_9c8) {
          uVar12 = 0;
        }
        else {
          uVar12 = 4;
        }
        uVar11 = uVar11 | uVar12 | (uint)(fVar20 < 0.0);
        fStack_17c = pfVar22[9] - in_ECX[0x19];
        fStack_178 = pfVar22[10] - in_ECX[0x1a];
        fStack_9d0 = fVar20;
        if ((uVar11 == 7) &&
           (fStack_178 * fStack_a78 + fStack_17c * fStack_a7c + (pfVar22[8] - *pfVar10) * fStack_a80
            < 0.0)) {
          fStack_158 = in_ECX[0x1a];
          fVar17 = *pfVar10;
          fStack_a80 = -fStack_a80;
          fVar7 = in_ECX[0x19];
          fStack_154 = in_ECX[0x1b];
          fStack_a7c = -fStack_a7c;
          *pfVar10 = in_ECX[0x1c];
          fStack_a78 = -fStack_a78;
          in_ECX[0x19] = in_ECX[0x1d];
          in_ECX[0x1a] = in_ECX[0x1e];
          in_ECX[0x1b] = in_ECX[0x1f];
          in_ECX[0x1c] = fVar17;
          in_ECX[0x1d] = fVar7;
          in_ECX[0x1e] = fStack_158;
          in_ECX[0x1f] = fStack_154;
          fStack_9d0 = fStack_9cc;
          fStack_9cc = fVar20;
        }
        uStack_a74 = 0;
        pfVar22[0x28] = fStack_a80;
        pfVar22[0x29] = fStack_a7c;
        pfVar14 = pfVar22 + 0x28;
        pfVar22[0x2a] = fStack_a78;
        pfVar22[0x2b] = 0.0;
        *pfVar22 = fStack_9d0;
        pfVar22[1] = fStack_9cc;
        pfVar22[2] = fStack_9c8;
        pfVar22[3] = 0.0;
        if (uVar11 != 7) {
          iVar15 = (int)(char)(&UNK_019efd90)[uVar11];
          if (iVar15 < 0) {
            if (2 < iVar15 + 8) {
              local_b9c = 1;
              local_b98 = 1.4013e-45;
switchD_00ea80cb_caseD_9:
              *pfVar14 = pfVar22[8] - *pfVar10;
              pfVar14[1] = pfVar22[9] - in_ECX[0x19];
              pfVar14[2] = pfVar22[10] - in_ECX[0x1a];
              pfVar14[3] = pfVar22[0xb] - in_ECX[0x1b];
              goto LAB_00eaa66e;
            }
            pfVar13 = pfVar22 + (iVar15 + 0xe) * 4;
            *pfVar13 = pfVar22[0x20];
            pfVar13[1] = pfVar22[0x21];
            pfVar13[2] = pfVar22[0x22];
            pfVar13[3] = pfVar22[0x23];
          }
          else {
            cVar6 = (&UNK_019efd98)[iVar15];
            fVar20 = pfVar22[8];
            fStack_b74 = (float)(int)(char)(&UNK_019efd9a)[iVar15];
            pfVar13 = pfVar22 + (iVar15 + 6) * 4;
            fVar17 = *pfVar13;
            fVar7 = pfVar22[9];
            pfVar16 = pfVar22 + (cVar6 + 6) * 4;
            fVar1 = pfVar13[1];
            fVar2 = pfVar22[10];
            fVar3 = pfVar13[2];
            pfVar18 = pfVar22 + ((int)fStack_b74 + 6) * 4;
            fStack_38 = pfVar16[2] - pfVar13[2];
            fStack_140 = *pfVar18 - *pfVar13;
            fStack_13c = pfVar18[1] - pfVar13[1];
            fVar4 = pfVar18[2];
            fVar5 = pfVar13[2];
            if (0.0 <= fStack_38 * (fVar2 - fVar3) +
                       (pfVar16[1] - pfVar13[1]) * (fVar7 - fVar1) +
                       (*pfVar16 - *pfVar13) * (fVar20 - fVar17)) {
              *pfVar18 = pfVar22[0x20];
              pfVar18[1] = pfVar22[0x21];
              pfVar18[2] = pfVar22[0x22];
              pfVar18[3] = pfVar22[0x23];
            }
            else {
              *pfVar16 = pfVar22[0x20];
              pfVar16[1] = pfVar22[0x21];
              pfVar16[2] = pfVar22[0x22];
              pfVar16[3] = pfVar22[0x23];
              if (fStack_140 * (fVar20 - fVar17) + fStack_13c * (fVar7 - fVar1) +
                  (fVar2 - fVar3) * (fVar4 - fVar5) < 0.0) {
                fVar20 = fStack_b74;
                if (fStack_b74 == 2.8026e-45) {
                  fVar20 = (float)(int)cVar6;
                }
                pfVar13 = pfVar22 + ((int)fVar20 + 6) * 4;
                *pfVar13 = pfVar22[0x1c];
                pfVar13[1] = pfVar22[0x1d];
                pfVar13[2] = pfVar22[0x1e];
                fVar20 = pfVar22[0x1f];
                local_b98 = 1.4013e-45;
LAB_00eac127:
                pfVar14 = pfVar22 + 0x28;
                pfVar13[3] = fVar20;
                goto switchD_00ea80cb_caseD_9;
              }
            }
          }
switchD_00ea80cb_caseD_a:
          fVar1 = in_ECX[0x1c] - *pfVar10;
          fVar7 = in_ECX[0x1d] - in_ECX[0x19];
          fVar17 = in_ECX[0x1e] - in_ECX[0x1a];
          fStack_410 = in_ECX[0x1c] - pfVar22[8];
          fStack_40c = in_ECX[0x1d] - pfVar22[9];
          fStack_408 = in_ECX[0x1e] - pfVar22[10];
          fStack_6f0 = *pfVar10 - pfVar22[8];
          fStack_6ec = in_ECX[0x19] - pfVar22[9];
          fStack_6e8 = in_ECX[0x1a] - pfVar22[10];
          fVar20 = fStack_408 * fVar17 + fStack_40c * fVar7 + fStack_410 * fVar1;
          fStack_648 = fStack_6e8 * fVar17 + fStack_6ec * fVar7 + fStack_6f0 * fVar1;
          if (0.0 <= fStack_648 * fVar20) {
            if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
              fStack_8c0 = *pfVar10;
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
            *pfVar14 = pfVar22[8] - fStack_8c0;
            pfVar14[1] = pfVar22[9] - fStack_8bc;
            pfVar14[2] = pfVar22[10] - fStack_8b8;
            pfVar14[3] = pfVar22[0xb] - fStack_8b4;
            *pfVar10 = fStack_8c0;
            in_ECX[0x19] = fStack_8bc;
            in_ECX[0x1a] = fStack_8b8;
            in_ECX[0x1b] = fStack_8b4;
            local_b98 = 1.4013e-45;
          }
          else {
            fStack_878 = fVar20 * fStack_6e8;
            fStack_b74 = fVar17 * fVar17 + fVar7 * fVar7 + fVar1 * fVar1;
            fStack_880 = fStack_6f0 * fVar20 - fStack_410 * fStack_648;
            fStack_87c = fStack_6ec * fVar20 - fStack_40c * fStack_648;
            fVar20 = fStack_878 - fStack_648 * fStack_408;
            fStack_7a0 = fVar20 * fVar7 - fStack_87c * fVar17;
            fStack_79c = fStack_880 * fVar17 - fVar1 * fVar20;
            fStack_798 = fVar1 * fStack_87c - fStack_880 * fVar7;
            fStack_98c = (float)((int)((int)fStack_b74 + 0x7f800000U ^ (uint)fStack_b74) >> 0x1f &
                                0x7f000000U - (int)fStack_b74);
            fVar20 = (2.0 - fStack_98c * fStack_b74) * fStack_98c;
            fVar20 = fVar20 * (2.0 - fVar20 * fStack_b74);
            *pfVar14 = (fStack_798 * fVar7 - fStack_79c * fVar17) * fVar20;
            pfVar14[1] = (fStack_7a0 * fVar17 - fVar1 * fStack_798) * fVar20;
            local_b98 = 2.8026e-45;
            pfVar14[2] = (fVar1 * fStack_79c - fStack_7a0 * fVar7) * fVar20;
            pfVar14[3] = fVar20 * 0.0;
            fStack_640 = fStack_b74;
          }
        }
      }
LAB_00eaa66e:
      local_b54 = 0.0;
      pfVar22[4] = local_b98;
      pfVar22[0x28] = -pfVar22[0x28];
      pfVar22[0x29] = -pfVar22[0x29];
      pfVar22[0x2a] = -pfVar22[0x2a];
      pfVar22[0x2b] = -pfVar22[0x2b];
      local_b60 = pfVar22[0x28];
      local_b5c = pfVar22[0x29];
      local_b58 = pfVar22[0x2a];
      fVar20 = local_b58 * local_b58 + local_b5c * local_b5c + local_b60 * local_b60;
      if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
        fVar7 = fVar20 * 0.5;
        fStack_638 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
        fVar17 = fStack_638 * 1.5 - fStack_638 * fVar7 * fStack_638 * fStack_638;
        fVar17 = fVar17 * 1.5 - fVar17 * fVar7 * fVar17 * fVar17;
        local_b54 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar7;
        fStack_b74 = fVar20;
      }
      else {
      }
      local_b60 = local_b54 * local_b60;
      local_b5c = local_b5c * local_b54;
      local_b58 = local_b58 * local_b54;
      local_b54 = local_b54 * pfVar22[0x2b];
      if (0 < local_b9c) {
        pfVar14 = pfVar22 + 10;
        iVar15 = local_b9c;
        do {
          fStack_630 = ABS((in_ECX[0x1a] - *pfVar14) * local_b58 +
                           (in_ECX[0x19] - pfVar14[-1]) * local_b5c +
                           (*pfVar10 - pfVar14[-2]) * local_b60);
          fStack_94c = fStack_630;
          if (local_a9c <= fStack_630) {
            fStack_94c = local_a9c;
          }
          pfVar14 = pfVar14 + 4;
          iVar15 = iVar15 + -1;
          local_a9c = fStack_94c;
        } while (iVar15 != 0);
      }
      pfVar14 = pfVar22 + 0x28;
      local_aa4 = local_aa4 * 2.0;
      in_ECX = pfVar22;
      if (((pfVar22[0x28] - fStack_3f0) * (pfVar22[0x28] - fStack_3f0) +
           (pfVar22[0x29] - fStack_3ec) * (pfVar22[0x29] - fStack_3ec) +
           (pfVar22[0x2a] - fStack_3e8) * (pfVar22[0x2a] - fStack_3e8) < local_aa4) &&
         (local_b6c = local_b6c + 1, 2 < local_b6c)) break;
    }
LAB_00eac5f4:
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

