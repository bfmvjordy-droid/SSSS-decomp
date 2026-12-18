// rea decompile_all
// name: FUN_00b73f60
// address: 0xb73f60
// body: available
// range: 0xb73f60-0xb78bd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00b73f60(undefined4 param_1,int *param_2,int *param_3,float *param_4,int param_5,int *param_6,
            float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  LPVOID pvVar12;
  float *in_ECX;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  byte bVar19;
  byte bVar20;
  float fVar21;
  bool bVar22;
  float local_be0;
  float fStack_bdc;
  int local_bd8;
  float fStack_bd4;
  float local_bd0;
  float local_bcc;
  float local_bc8;
  float local_bc4;
  float fStack_bb8;
  float local_bb4;
  float local_bb0;
  float fStack_bac;
  float fStack_ba8;
  float fStack_ba4;
  float local_ba0;
  float local_b9c;
  float local_b98;
  float local_b94;
  float fStack_b90;
  float fStack_b8c;
  float fStack_b88;
  float fStack_b84;
  float local_b80;
  float fStack_b7c;
  float fStack_b78;
  float fStack_b74;
  float local_b70;
  float fStack_b6c;
  float fStack_b68;
  float fStack_b64;
  float fStack_b60;
  float fStack_b5c;
  float fStack_b58;
  float fStack_b54;
  float fStack_b50;
  float local_b4c;
  float local_b48;
  float local_b44;
  float fStack_b3c;
  float fStack_b38;
  float fStack_b34;
  float fStack_b30;
  float fStack_b2c;
  float fStack_b28;
  undefined4 local_b24;
  float fStack_b20;
  float fStack_b1c;
  float fStack_b18;
  float fStack_b14;
  float fStack_b0c;
  float fStack_b08;
  float fStack_b04;
  float afStack_b00 [7];
  float fStack_ae4;
  float fStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float fStack_ac8;
  float fStack_ac4;
  float fStack_ac0;
  float fStack_abc;
  float fStack_ab8;
  float fStack_ab4;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  undefined4 uStack_aa4;
  float fStack_aa0;
  float fStack_a9c;
  float fStack_a98;
  undefined4 uStack_a94;
  float fStack_a90;
  float fStack_a8c;
  float fStack_a88;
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
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  undefined4 uStack_a04;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  undefined4 uStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  undefined4 uStack_9d4;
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
  float fStack_974;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_954;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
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
  float fStack_8d4;
  int iStack_8d0;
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
  undefined4 uStack_874;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  float fStack_860;
  float fStack_85c;
  float fStack_858;
  float fStack_854;
  float fStack_850;
  float fStack_84c;
  float fStack_848;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_830;
  float fStack_82c;
  float afStack_828 [2];
  float local_820;
  float local_81c;
  float local_818;
  float local_814;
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
  float fStack_74c;
  float fStack_748;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  undefined4 uStack_720;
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
  float local_6e8;
  float fStack_6e4;
  float local_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d4;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_684;
  float fStack_67c;
  float fStack_678;
  float fStack_664;
  float fStack_660;
  float fStack_65c;
  float fStack_658;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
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
  float fStack_5d4;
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
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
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
  float fStack_42c;
  float fStack_428;
  float fStack_424;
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
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_39c;
  float fStack_398;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_380;
  float fStack_37c;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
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
  float fStack_208;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1bc;
  float fStack_1b8;
  float local_1b0 [4];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_158;
  float fStack_14c;
  float fStack_148;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_110;
  float fStack_10c;
  float fStack_fc;
  float fStack_f8;
  float fStack_ec;
  float fStack_e8;
  float fStack_e0;
  float fStack_d8;
  float fStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_a8;
  float fStack_98;
  float fStack_90;
  float fStack_78;
  float fStack_6c;
  float fStack_58;
  float fStack_48;
  float fStack_40;
  float fStack_30;
  float fStack_1c;
  
  local_bd0 = 0.0;
  local_bd8 = *param_6;
  local_be0 = *param_7;
  iVar16 = (int)local_be0 + -1;
  pfVar7 = param_4;
  pfVar14 = local_1b0;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar14 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar14 = pfVar14 + 1;
  }
  pfVar7 = in_ECX + iVar16 * 4 + 0x1a;
  pfVar14 = (float *)(param_5 + 8 + iVar16 * 0x10);
  do {
    fVar11 = pfVar14[-2];
    iVar16 = iVar16 + -1;
    local_b4c = local_1b0[1] * fVar11;
    fVar17 = pfVar14[-1];
    local_b48 = fVar17 * local_198 + local_1b0[2] * fVar11;
    local_b44 = fVar17 * local_194 + local_1b0[3] * fVar11;
    fVar21 = *pfVar14;
    pfVar7[-2] = local_190 * fVar21 + local_1a0 * fVar17 + local_1b0[0] * fVar11 + local_180;
    pfVar7[-1] = local_18c * fVar21 + local_19c * fVar17 + local_b4c + local_17c;
    *pfVar7 = local_188 * fVar21 + local_b48 + local_178;
    pfVar7[1] = fVar21 * local_184 + local_b44 + local_174;
    pfVar7 = pfVar7 + -4;
    pfVar14 = pfVar14 + -4;
  } while (-1 < iVar16);
  local_b24 = 0;
  in_ECX[0x1b] = *(float *)(param_5 + 0xc);
  in_ECX[0x1f] = *(float *)(param_5 + 0x1c);
  in_ECX[0x23] = *(float *)(param_5 + 0x2c);
  local_b70 = 1e-05;
  local_bcc = local_bd0;
  local_bc8 = local_bd0;
  local_bc4 = local_bd0;
LAB_00b74102:
  local_b70 = local_b70 * param_4[0x12];
  uVar8 = (local_bd8 * 8 | (uint)local_be0) - 9;
  if (uVar8 < 0x19) {
LAB_00b74138:
    pfVar7 = in_ECX + 0x18;
    pfVar14 = in_ECX + 8;
    switch(uVar8) {
    case 9:
      goto LAB_00b77fd8;
    case 10:
      goto LAB_00b78039;
    case 0xb:
      goto LAB_00b77a10;
    case 0xc:
      fStack_a30 = *pfVar14;
      fStack_a2c = in_ECX[9];
      fStack_a28 = in_ECX[10];
      fStack_a24 = in_ECX[0xb];
      fStack_9c8 = DAT_01b055f0;
      break;
    default:
      goto switchD_00b7413f_caseD_d;
    case 0x11:
      goto LAB_00b77717;
    case 0x12:
      goto LAB_00b75c2f;
    case 0x13:
      pfVar15 = pfVar7;
      pfVar7 = pfVar14;
      goto LAB_00b74150;
    case 0x19:
      goto LAB_00b77150;
    case 0x1a:
      pfVar15 = pfVar14;
                    /* WARNING: This code block may not be properly labeled as switch case */
LAB_00b74150:
      if (in_ECX[4] == 2.8026e-45) {
        fStack_a50 = pfVar15[4] - pfVar15[8];
        fStack_a4c = pfVar15[5] - pfVar15[9];
        fStack_a48 = pfVar15[6] - pfVar15[10];
        fStack_a40 = *pfVar15 - pfVar15[8];
        fStack_a3c = pfVar15[1] - pfVar15[9];
        fStack_a38 = pfVar15[2] - pfVar15[10];
        fVar17 = fStack_a38 * fStack_a4c - fStack_a3c * fStack_a48;
        fStack_33c = fStack_a48 * fStack_a40 - fStack_a38 * fStack_a50;
        fStack_338 = fStack_a3c * fStack_a50 - fStack_a4c * fStack_a40;
        fStack_a8 = pfVar7[2] - pfVar15[2];
        fStack_330 = pfVar7[4] - *pfVar15;
        fStack_32c = pfVar7[5] - pfVar15[1];
        fStack_328 = pfVar7[6] - pfVar15[2];
        fVar11 = fStack_a8 * fStack_338 +
                 (pfVar7[1] - pfVar15[1]) * fStack_33c + fVar17 * (*pfVar7 - *pfVar15);
        fVar17 = fStack_328 * fStack_338 + fStack_32c * fStack_33c + fVar17 * fStack_330;
        fStack_6d8 = fVar17 * fVar17;
        if (0.0 <= fVar17 * fVar11) {
          if (fStack_6d8 <= fVar11 * fVar11) {
            fStack_b20 = pfVar7[4];
            fStack_b1c = pfVar7[5];
            fStack_b18 = pfVar7[6];
            fStack_b14 = pfVar7[7];
          }
          else {
            fStack_b20 = *pfVar7;
            fStack_b1c = pfVar7[1];
            fStack_b18 = pfVar7[2];
            fStack_b14 = pfVar7[3];
          }
          fVar21 = pfVar15[8] - pfVar15[4];
          fVar17 = pfVar15[9] - pfVar15[5];
          fVar11 = pfVar15[10] - pfVar15[6];
          fStack_290 = pfVar15[4] - *pfVar15;
          fStack_28c = pfVar15[5] - pfVar15[1];
          fStack_288 = pfVar15[6] - pfVar15[2];
          fStack_a80 = fStack_a38 * fVar17 - fStack_a3c * fVar11;
          fStack_a7c = fVar11 * fStack_a40 - fStack_a38 * fVar21;
          fStack_a78 = fStack_a3c * fVar21 - fVar17 * fStack_a40;
          fStack_6a0 = fStack_b20 - pfVar15[4];
          fStack_69c = fStack_b1c - pfVar15[5];
          fStack_698 = fStack_b18 - pfVar15[6];
          fStack_400 = fStack_b20 - pfVar15[8];
          fStack_3fc = fStack_b1c - pfVar15[9];
          fStack_3f8 = fStack_b18 - pfVar15[10];
          fStack_3e0 = fStack_b20 - *pfVar15;
          fStack_3dc = fStack_b1c - pfVar15[1];
          fStack_3d8 = fStack_b18 - pfVar15[2];
          fStack_270 = fStack_69c * fVar11 - fStack_698 * fVar17;
          fStack_26c = fStack_698 * fVar21 - fVar11 * fStack_6a0;
          fStack_268 = fVar17 * fStack_6a0 - fVar21 * fStack_69c;
          fStack_3c0 = fStack_a38 * fStack_3fc - fStack_3f8 * fStack_a3c;
          fStack_3bc = fStack_3f8 * fStack_a40 - fStack_a38 * fStack_400;
          fStack_3b8 = fStack_400 * fStack_a3c - fStack_3fc * fStack_a40;
          fStack_e0 = fStack_3dc * fStack_288 - fStack_3d8 * fStack_28c;
          fStack_d8 = fStack_28c * fStack_3e0 - fStack_3dc * fStack_290;
          fVar11 = fStack_270 * fStack_a80 + fStack_26c * fStack_a7c + fStack_268 * fStack_a78;
          fStack_a0c = fStack_3b8 * fStack_a78 + fStack_3bc * fStack_a7c + fStack_3c0 * fStack_a80;
          fStack_a08 = fStack_d8 * fStack_a78 +
                       (fStack_3d8 * fStack_290 - fStack_288 * fStack_3e0) * fStack_a7c +
                       fStack_e0 * fStack_a80;
          uStack_a04 = 0;
          fStack_bd4 = (float)(uint)(fVar11 < 0.0);
          if (0.0 <= fStack_a0c) {
            uVar8 = 0;
          }
          else {
            uVar8 = 2;
          }
          if (0.0 <= fStack_a08) {
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
          uVar8 = uVar8 | uVar10 | (uint)fStack_bd4;
          fStack_14c = in_ECX[9] - in_ECX[0x19];
          fStack_148 = in_ECX[10] - in_ECX[0x1a];
          fStack_a10 = fVar11;
          if ((uVar8 == 7) &&
             (fStack_148 * fStack_a78 +
              fStack_14c * fStack_a7c + (*pfVar14 - in_ECX[0x18]) * fStack_a80 < 0.0)) {
            fStack_24c = pfVar15[1];
            fVar17 = *pfVar15;
            fStack_a80 = -fStack_a80;
            fStack_248 = pfVar15[2];
            fStack_a7c = -fStack_a7c;
            fStack_244 = pfVar15[3];
            fStack_a78 = -fStack_a78;
            *pfVar15 = pfVar15[4];
            pfVar15[1] = pfVar15[5];
            pfVar15[2] = pfVar15[6];
            pfVar15[3] = pfVar15[7];
            pfVar15[4] = fVar17;
            pfVar15[5] = fStack_24c;
            pfVar15[6] = fStack_248;
            pfVar15[7] = fStack_244;
            fStack_a10 = fStack_a0c;
            fStack_a0c = fVar11;
          }
          uStack_a74 = 0;
          local_bd0 = fStack_a80;
          local_bcc = fStack_a7c;
          local_bc8 = fStack_a78;
          local_bc4 = 0.0;
          *in_ECX = fStack_a10;
          in_ECX[1] = fStack_a0c;
          in_ECX[2] = fStack_a08;
          in_ECX[3] = 0.0;
          fStack_67c = fStack_a3c;
          fStack_678 = fStack_a38;
          if (uVar8 != 7) goto LAB_00b74ad8;
          *pfVar7 = fStack_b20;
          pfVar7[1] = fStack_b1c;
          pfVar7[2] = fStack_b18;
          pfVar7[3] = fStack_b14;
          iVar16 = 0;
          fStack_bdc = fStack_a38;
        }
        else {
          fStack_bdc = fVar11 - fVar17;
          fStack_718 = (float)((int)((int)fStack_bdc + 0x7f800000U ^ (uint)fStack_bdc) >> 0x1f &
                              0x7f000000U - (int)fStack_bdc);
          fVar17 = (2.0 - fStack_718 * fStack_bdc) * fStack_718;
          fVar17 = (2.0 - fVar17 * fStack_bdc) * fVar17;
          fVar11 = fVar17 * (2.0 - fVar17 * fStack_bdc) * fVar11;
          fStack_830 = fVar11 * (pfVar7[4] - *pfVar7) + *pfVar7;
          fStack_82c = (pfVar7[5] - pfVar7[1]) * fVar11 + pfVar7[1];
          afStack_828[0] = (pfVar7[6] - pfVar7[2]) * fVar11 + pfVar7[2];
          fStack_1c = pfVar15[5] - pfVar15[1];
          fStack_2d0 = pfVar15[8] - *pfVar15;
          fStack_2cc = pfVar15[9] - pfVar15[1];
          fVar21 = (pfVar15[10] - pfVar15[2]) * fStack_1c - fStack_2cc * (pfVar15[6] - pfVar15[2]);
          fVar11 = fStack_2d0 * (pfVar15[6] - pfVar15[2]) -
                   (pfVar15[10] - pfVar15[2]) * (pfVar15[4] - *pfVar15);
          fVar17 = (pfVar15[4] - *pfVar15) * fStack_2cc - fStack_2d0 * fStack_1c;
          fStack_6c0 = *pfVar15 - fStack_830;
          fStack_6bc = pfVar15[1] - fStack_82c;
          fStack_6b8 = pfVar15[2] - afStack_828[0];
          fStack_840 = pfVar15[4] - fStack_830;
          fStack_83c = pfVar15[5] - fStack_82c;
          fStack_838 = pfVar15[6] - afStack_828[0];
          fStack_850 = pfVar15[8] - fStack_830;
          fStack_84c = pfVar15[9] - fStack_82c;
          fStack_848 = pfVar15[10] - afStack_828[0];
          fStack_2b0 = fStack_83c * fVar17 - fStack_838 * fVar11;
          fStack_2ac = fVar21 * fStack_838 - fStack_840 * fVar17;
          fStack_2a8 = fStack_840 * fVar11 - fVar21 * fStack_83c;
          fStack_420 = fStack_84c * fVar17 - fStack_848 * fVar11;
          fStack_41c = fStack_848 * fVar21 - fStack_850 * fVar17;
          fStack_418 = fStack_850 * fVar11 - fVar21 * fStack_84c;
          fStack_90 = fStack_6bc * fVar17 - fStack_6b8 * fVar11;
          bVar22 = 0.0 < fStack_418 * fStack_838 + fStack_41c * fStack_83c + fStack_420 * fStack_840
          ;
          fStack_bd4 = (float)(uint)bVar22;
          if ((fStack_6c0 * fVar11 - fVar21 * fStack_6bc) * fStack_848 +
              (fStack_6b8 * fVar21 - fStack_6c0 * fVar17) * fStack_84c + fStack_90 * fStack_850 <=
              0.0) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if (fStack_2a8 * fStack_6b8 + fStack_6c0 * fStack_2b0 + fStack_2ac * fStack_6bc <= 0.0) {
            bVar19 = 0;
          }
          else {
            bVar19 = 4;
          }
          if ((byte)(bVar19 | bVar20 | bVar22) != 7) {
LAB_00b74ad8:
            fStack_770 = pfVar7[4] - *pfVar7;
            fStack_76c = pfVar7[5] - pfVar7[1];
            fStack_768 = pfVar7[6] - pfVar7[2];
            fStack_39c = pfVar15[9] - pfVar7[1];
            fStack_398 = pfVar15[10] - pfVar7[2];
            fStack_ae4 = fStack_768 * fStack_a48 + fStack_76c * fStack_a4c + fStack_770 * fStack_a50
            ;
            fStack_9bc = fStack_398 * fStack_768 +
                         fStack_39c * fStack_76c + fStack_770 * (pfVar15[8] - *pfVar7);
            fStack_9b8 = fStack_39c * fStack_a4c + fStack_a50 * (pfVar15[8] - *pfVar7) +
                         fStack_398 * fStack_a48;
            fStack_bdc = fStack_770 * fStack_770 + fStack_76c * fStack_76c + fStack_768 * fStack_768
            ;
            fStack_6c8 = fStack_a4c * fStack_a4c + fStack_a50 * fStack_a50 + fStack_a48 * fStack_a48
            ;
            fStack_9c4 = DAT_01b057f0;
            fVar11 = fStack_6c8 * fStack_bdc - fStack_ae4 * fStack_ae4;
            fStack_b7c = DAT_01b057f0;
            if (DAT_01b057f0 < fVar11) {
              fStack_b7c = fVar11;
            }
            fStack_6d0 = (float)((int)((int)fStack_b7c + 0x7f800000U ^ (uint)fStack_b7c) >> 0x1f &
                                0x7f000000U - (int)fStack_b7c);
            fStack_724 = (2.0 - fStack_6d0 * fStack_b7c) * fStack_6d0;
            fStack_724 = (2.0 - fStack_724 * fStack_b7c) * fStack_724;
            fStack_724 = (2.0 - fStack_724 * fStack_b7c) * fStack_724;
            fStack_4c4 = (float)((int)((int)fStack_6c8 + 0x7f800000U ^ (uint)fStack_6c8) >> 0x1f &
                                0x7f000000U - (int)fStack_6c8);
            fStack_564 = (2.0 - fStack_4c4 * fStack_6c8) * fStack_4c4;
            fStack_564 = (2.0 - fStack_564 * fStack_6c8) * fStack_564;
            fStack_564 = (2.0 - fStack_564 * fStack_6c8) * fStack_564;
            fStack_72c = (float)((int)((int)fStack_bdc + 0x7f800000U ^ (uint)fStack_bdc) >> 0x1f &
                                0x7f000000U - (int)fStack_bdc);
            fStack_644 = (2.0 - fStack_72c * fStack_bdc) * fStack_72c;
            fStack_644 = (2.0 - fStack_644 * fStack_bdc) * fStack_644;
            fStack_644 = (2.0 - fStack_644 * fStack_bdc) * fStack_644;
            fStack_8c4 = fStack_6c8 * fStack_9bc - fStack_9b8 * fStack_ae4;
            fStack_664 = DAT_01b055e0;
            if (fStack_b7c <= fStack_8c4) {
              fStack_8c4 = fStack_b7c;
            }
            else {
            }
            fStack_b6c = fStack_8c4;
            if (fStack_8c4 < DAT_01b055e0) {
              fStack_b6c = DAT_01b055e0;
            }
            fVar11 = fStack_b6c * fStack_724;
            if (fStack_b7c <= DAT_01b057f0) {
              fVar11 = DAT_01b055f0;
            }
            fVar11 = fStack_ae4 * fStack_564 * fVar11 - fStack_564 * fStack_9b8;
            fStack_8d8 = DAT_01b055f0;
            if (fVar11 < DAT_01b055f0) {
              fStack_8d8 = fVar11;
            }
            fStack_71c = DAT_01b055e0;
            fStack_b30 = fStack_8d8;
            if (fStack_8d8 < DAT_01b055e0) {
              fStack_b30 = DAT_01b055e0;
            }
            fVar11 = fStack_644 * fStack_9bc + fStack_ae4 * fStack_644 * fStack_b30;
            fStack_8e8 = DAT_01b055f0;
            if (fVar11 < DAT_01b055f0) {
              fStack_8e8 = fVar11;
            }
            fStack_714 = DAT_01b055e0;
            fStack_9b4 = fStack_8e8;
            if (fStack_8e8 < DAT_01b055e0) {
              fStack_9b4 = DAT_01b055e0;
            }
            fStack_c0 = fStack_a50 * fStack_b30 + pfVar15[8];
            fStack_bc = fStack_a4c * fStack_b30 + pfVar15[9];
            fVar21 = (fStack_770 * fStack_9b4 + *pfVar7) - fStack_c0;
            fVar11 = (fStack_76c * fStack_9b4 + pfVar7[1]) - fStack_bc;
            fVar17 = (fStack_768 * fStack_9b4 + pfVar7[2]) - (fStack_b30 * fStack_a48 + pfVar15[10])
            ;
            fStack_6dc = fVar11 * fVar11 + fVar21 * fVar21 + fVar17 * fVar17;
            fStack_660 = pfVar15[8] - *pfVar7;
            fStack_65c = pfVar15[9] - pfVar7[1];
            fStack_658 = pfVar15[10] - pfVar7[2];
            fStack_b08 = fStack_770 * fStack_a40 + fStack_76c * fStack_a3c + fStack_768 * fStack_a38
            ;
            fStack_8f8 = fStack_770 * fStack_660 + fStack_65c * fStack_76c + fStack_658 * fStack_768
            ;
            fStack_8e0 = fStack_658 * fStack_a38 + fStack_65c * fStack_a3c + fStack_660 * fStack_a40
            ;
            fStack_624 = fStack_a40 * fStack_a40 + fStack_a3c * fStack_a3c + fStack_a38 * fStack_a38
            ;
            fStack_994 = DAT_01b057f0;
            fVar11 = fStack_624 * fStack_bdc - fStack_b08 * fStack_b08;
            fStack_b78 = DAT_01b057f0;
            if (DAT_01b057f0 < fVar11) {
              fStack_b78 = fVar11;
            }
            fStack_70c = (float)((int)((int)fStack_b78 + 0x7f800000U ^ (uint)fStack_b78) >> 0x1f &
                                0x7f000000U - (int)fStack_b78);
            fStack_6f4 = (2.0 - fStack_70c * fStack_b78) * fStack_70c;
            fStack_6f4 = (2.0 - fStack_6f4 * fStack_b78) * fStack_6f4;
            fStack_6f4 = (2.0 - fStack_6f4 * fStack_b78) * fStack_6f4;
            fStack_704 = (float)((int)((int)fStack_624 + 0x7f800000U ^ (uint)fStack_624) >> 0x1f &
                                0x7f000000U - (int)fStack_624);
            fStack_4d0 = (2.0 - fStack_704 * fStack_624) * fStack_704;
            fStack_4d0 = (2.0 - fStack_4d0 * fStack_624) * fStack_4d0;
            fStack_4d0 = (2.0 - fStack_4d0 * fStack_624) * fStack_4d0;
            fStack_6fc = (float)((int)((int)fStack_bdc + 0x7f800000U ^ (uint)fStack_bdc) >> 0x1f &
                                0x7f000000U - (int)fStack_bdc);
            fStack_5e4 = (2.0 - fStack_6fc * fStack_bdc) * fStack_6fc;
            fStack_5e4 = (2.0 - fStack_5e4 * fStack_bdc) * fStack_5e4;
            fStack_5e4 = (2.0 - fStack_5e4 * fStack_bdc) * fStack_5e4;
            fStack_8c8 = fStack_624 * fStack_8f8 - fStack_8e0 * fStack_b08;
            fStack_604 = DAT_01b055e0;
            if (fStack_b78 <= fStack_8c8) {
              fStack_8c8 = fStack_b78;
            }
            else {
            }
            fStack_b68 = fStack_8c8;
            if (fStack_8c8 < DAT_01b055e0) {
              fStack_b68 = DAT_01b055e0;
            }
            fVar11 = fStack_b68 * fStack_6f4;
            if (fStack_b78 <= DAT_01b057f0) {
              fVar11 = DAT_01b055f0;
            }
            fVar11 = fStack_b08 * fStack_4d0 * fVar11 - fStack_4d0 * fStack_8e0;
            fStack_974 = DAT_01b055f0;
            if (fVar11 < DAT_01b055f0) {
              fStack_974 = fVar11;
            }
            fStack_6ec = DAT_01b055e0;
            fStack_b28 = fStack_974;
            if (fStack_974 < DAT_01b055e0) {
              fStack_b28 = DAT_01b055e0;
            }
            fVar11 = fStack_5e4 * fStack_8f8 + fStack_b08 * fStack_5e4 * fStack_b28;
            fStack_954 = DAT_01b055f0;
            if (fVar11 < DAT_01b055f0) {
              fStack_954 = fVar11;
            }
            fStack_6e4 = DAT_01b055e0;
            fStack_8f4 = fStack_954;
            if (fStack_954 < DAT_01b055e0) {
              fStack_8f4 = DAT_01b055e0;
            }
            fVar11 = (fStack_770 * fStack_8f4 + *pfVar7) - (fStack_a40 * fStack_b28 + pfVar15[8]);
            fVar21 = (fStack_76c * fStack_8f4 + pfVar7[1]) - (fStack_a3c * fStack_b28 + pfVar15[9]);
            fVar17 = (fStack_768 * fStack_8f4 + pfVar7[2]) - (fStack_a38 * fStack_b28 + pfVar15[10])
            ;
            if (fStack_6dc <= fVar17 * fVar17 + fVar21 * fVar21 + fVar11 * fVar11) {
              fStack_9b0 = pfVar15[4];
              fStack_9ac = pfVar15[5];
              fStack_9a8 = pfVar15[6];
              fStack_9a4 = pfVar15[7];
            }
            else {
              fStack_9b0 = *pfVar15;
              fStack_9ac = pfVar15[1];
              fStack_9a8 = pfVar15[2];
              fStack_9a4 = pfVar15[3];
            }
            *pfVar15 = fStack_9b0;
            pfVar15[1] = fStack_9ac;
            pfVar15[2] = fStack_9a8;
            pfVar15[3] = fStack_9a4;
            pfVar15[4] = pfVar15[8];
            pfVar15[5] = pfVar15[9];
            pfVar15[6] = pfVar15[10];
            pfVar15[7] = pfVar15[0xb];
            fStack_bb8 = fStack_bdc;
            fStack_b0c = fStack_b7c;
            fStack_ac4 = fStack_b78;
            fStack_544 = fStack_bdc;
            fStack_524 = fStack_b28;
            fStack_4ec = fStack_b30;
            fStack_4c8 = fStack_bdc;
            goto LAB_00b75367;
          }
          iVar16 = 1;
        }
      }
      else {
        fStack_a00 = *in_ECX;
        fStack_9fc = in_ECX[1];
        fStack_9f8 = in_ECX[2];
        fStack_48 = pfVar7[2] - pfVar15[2];
        fStack_9f4 = in_ECX[3];
        fStack_bb8 = pfVar7[4] - *pfVar15;
        fStack_22c = pfVar7[5] - pfVar15[1];
        fStack_228 = pfVar7[6] - pfVar15[2];
        fVar17 = fStack_48 * local_bc8 +
                 (pfVar7[1] - pfVar15[1]) * local_bcc + (*pfVar7 - *pfVar15) * local_bd0;
        fVar11 = fStack_228 * local_bc8 + fStack_22c * local_bcc + fStack_bb8 * local_bd0;
        fStack_230 = fStack_bb8;
        if (0.0 <= fVar11 * fVar17) {
LAB_00b7578f:
          fStack_8c0 = pfVar15[8] - pfVar15[4];
          fStack_8bc = pfVar15[9] - pfVar15[5];
          fStack_8b8 = pfVar15[10] - pfVar15[6];
          fStack_a60 = *pfVar15 - pfVar15[8];
          fStack_a5c = pfVar15[1] - pfVar15[9];
          fStack_a58 = pfVar15[2] - pfVar15[10];
          fStack_7d0 = pfVar15[4] - *pfVar15;
          fStack_7cc = pfVar15[5] - pfVar15[1];
          fStack_7c8 = pfVar15[6] - pfVar15[2];
          fStack_990 = fStack_a58 * fStack_8bc - fStack_a5c * fStack_8b8;
          fStack_98c = fStack_8b8 * fStack_a60 - fStack_a58 * fStack_8c0;
          fStack_988 = fStack_8c0 * fStack_a5c - fStack_8bc * fStack_a60;
          fStack_1f0 = pfVar7[4] - pfVar15[4];
          fStack_1ec = pfVar7[5] - pfVar15[5];
          fStack_1e8 = pfVar7[6] - pfVar15[6];
          fStack_620 = pfVar7[4] - pfVar15[8];
          fStack_61c = pfVar7[5] - pfVar15[9];
          fStack_618 = pfVar7[6] - pfVar15[10];
          fStack_5fc = pfVar7[5] - pfVar15[1];
          fStack_5f8 = pfVar7[6] - pfVar15[2];
          fStack_1d0 = fStack_1ec * fStack_8b8 - fStack_1e8 * fStack_8bc;
          fStack_1cc = fStack_1e8 * fStack_8c0 - fStack_8b8 * fStack_1f0;
          fStack_1c8 = fStack_1f0 * fStack_8bc - fStack_1ec * fStack_8c0;
          fStack_280 = fStack_61c * fStack_a58 - fStack_618 * fStack_a5c;
          fStack_27c = fStack_618 * fStack_a60 - fStack_a58 * fStack_620;
          fStack_278 = fStack_620 * fStack_a5c - fStack_61c * fStack_a60;
          fStack_320 = fStack_5fc * fStack_7c8 - fStack_5f8 * fStack_7cc;
          fStack_31c = fStack_5f8 * fStack_7d0 - fStack_7c8 * fStack_bb8;
          fStack_318 = fStack_bb8 * fStack_7cc - fStack_5fc * fStack_7d0;
          fStack_880 = fStack_1c8 * fStack_988 + fStack_1cc * fStack_98c + fStack_1d0 * fStack_990;
          fStack_87c = fStack_278 * fStack_988 + fStack_27c * fStack_98c + fStack_280 * fStack_990;
          fStack_878 = fStack_318 * fStack_988 + fStack_31c * fStack_98c + fStack_320 * fStack_990;
          uStack_874 = 0;
          fStack_bd4 = (float)(uint)(fStack_880 < 0.0);
          if (0.0 <= fStack_87c) {
            uVar8 = 0;
          }
          else {
            uVar8 = 2;
          }
          if (0.0 <= fStack_878) {
            uVar10 = 0;
          }
          else {
            uVar10 = 4;
          }
          *in_ECX = fStack_880;
          uVar8 = uVar10 | uVar8 | (uint)fStack_bd4;
          in_ECX[1] = fStack_87c;
          in_ECX[2] = fStack_878;
          in_ECX[3] = 0.0;
          fStack_600 = fStack_bb8;
          if (uVar8 == 7) {
            *pfVar7 = pfVar7[4];
            pfVar7[1] = pfVar7[5];
            pfVar7[2] = pfVar7[6];
            pfVar7[3] = pfVar7[7];
            iVar16 = 0;
          }
          else {
            if (uVar8 == 6) goto LAB_00b75bc6;
            if (uVar8 == 5) {
LAB_00b75c0c:
              pfVar15[4] = pfVar15[8];
              pfVar15[5] = pfVar15[9];
              pfVar15[6] = pfVar15[10];
              pfVar15[7] = pfVar15[0xb];
            }
            else if (uVar8 != 3) {
              if (uVar8 == 1) {
                if ((in_ECX[1] - fStack_9fc) * fStack_9f8 <= (in_ECX[2] - fStack_9f8) * fStack_9fc)
                goto LAB_00b75c0c;
              }
              else {
                if (uVar8 == 2) {
                  if ((in_ECX[2] - fStack_9f8) * fStack_a00 <= (*in_ECX - fStack_a00) * fStack_9f8)
                  goto LAB_00b75367;
                }
                else if ((uVar8 == 4) &&
                        ((in_ECX[1] - fStack_9fc) * fStack_a00 < (*in_ECX - fStack_a00) * fStack_9fc
                        )) goto LAB_00b75c0c;
LAB_00b75bc6:
                *pfVar15 = pfVar15[8];
                pfVar15[1] = pfVar15[9];
                pfVar15[2] = pfVar15[10];
                pfVar15[3] = pfVar15[0xb];
              }
            }
LAB_00b75367:
            iVar16 = 2;
          }
        }
        else {
          fStack_bdc = fVar17 - fVar11;
          fStack_5c4 = (float)((int)((int)fStack_bdc + 0x7f800000U ^ (uint)fStack_bdc) >> 0x1f &
                              0x7f000000U - (int)fStack_bdc);
          fVar11 = (2.0 - fStack_5c4 * fStack_bdc) * fStack_5c4;
          fVar11 = (2.0 - fVar11 * fStack_bdc) * fVar11;
          fVar17 = fVar11 * (2.0 - fVar11 * fStack_bdc) * fVar17;
          fStack_870 = fVar17 * (pfVar7[4] - *pfVar7) + *pfVar7;
          fStack_86c = fVar17 * (pfVar7[5] - pfVar7[1]) + pfVar7[1];
          fStack_868 = fVar17 * (pfVar7[6] - pfVar7[2]) + pfVar7[2];
          fStack_6c = pfVar15[5] - pfVar15[1];
          fStack_380 = pfVar15[8] - *pfVar15;
          fStack_37c = pfVar15[9] - pfVar15[1];
          fVar11 = (pfVar15[10] - pfVar15[2]) * fStack_6c - fStack_37c * (pfVar15[6] - pfVar15[2]);
          fVar21 = fStack_380 * (pfVar15[6] - pfVar15[2]) -
                   (pfVar15[10] - pfVar15[2]) * (pfVar15[4] - *pfVar15);
          fVar17 = (pfVar15[4] - *pfVar15) * fStack_37c - fStack_380 * fStack_6c;
          fStack_640 = *pfVar15 - fStack_870;
          fStack_63c = pfVar15[1] - fStack_86c;
          fStack_638 = pfVar15[2] - fStack_868;
          fStack_8a0 = pfVar15[4] - fStack_870;
          fStack_89c = pfVar15[5] - fStack_86c;
          fStack_898 = pfVar15[6] - fStack_868;
          fStack_890 = pfVar15[8] - fStack_870;
          fStack_88c = pfVar15[9] - fStack_86c;
          fStack_888 = pfVar15[10] - fStack_868;
          fStack_360 = fStack_89c * fVar17 - fStack_898 * fVar21;
          fStack_35c = fVar11 * fStack_898 - fStack_8a0 * fVar17;
          fStack_358 = fStack_8a0 * fVar21 - fVar11 * fStack_89c;
          fStack_210 = fStack_88c * fVar17 - fStack_888 * fVar21;
          fStack_20c = fStack_888 * fVar11 - fStack_890 * fVar17;
          fStack_208 = fStack_890 * fVar21 - fVar11 * fStack_88c;
          fStack_30 = fStack_63c * fVar17 - fStack_638 * fVar21;
          bVar22 = 0.0 < fStack_208 * fStack_898 + fStack_20c * fStack_89c + fStack_210 * fStack_8a0
          ;
          fStack_bd4 = (float)(uint)bVar22;
          if ((fStack_640 * fVar21 - fVar11 * fStack_63c) * fStack_888 +
              (fStack_638 * fVar11 - fStack_640 * fVar17) * fStack_88c + fStack_30 * fStack_890 <=
              0.0) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if (fStack_358 * fStack_638 + fStack_640 * fStack_360 + fStack_35c * fStack_63c <= 0.0) {
            bVar19 = 0;
          }
          else {
            bVar19 = 4;
          }
          if ((byte)(bVar22 | bVar19 | bVar20) != 7) goto LAB_00b7578f;
          iVar16 = 1;
        }
      }
      if (iVar16 == 0) {
        if (local_bd8 == 2) {
          in_ECX[4] = local_be0;
          local_bd8 = 1;
          bVar22 = false;
        }
        else {
          local_be0 = 1.4013e-45;
          in_ECX[4] = 1.4013e-45;
          bVar22 = false;
        }
        goto LAB_00b78365;
      }
      if (iVar16 == 1) goto LAB_00b78358;
      if (iVar16 != 2) {
        in_ECX[4] = local_be0;
        bVar22 = false;
        goto LAB_00b78365;
      }
      local_bd8 = 2;
      local_be0 = 2.8026e-45;
LAB_00b75c2f:
      fVar18 = DAT_01b0586c;
      fVar21 = DAT_01b05868;
      fVar17 = DAT_01b05864;
      fVar11 = DAT_01b05860;
      fStack_b5c = in_ECX[9];
      fStack_b60 = in_ECX[8];
      fStack_b58 = in_ECX[10];
      fStack_ac0 = in_ECX[0xc];
      fStack_b54 = in_ECX[0xb];
      fStack_5e0 = fStack_ac0 - fStack_b60;
      fStack_ab4 = in_ECX[0xf];
      fStack_abc = in_ECX[0xd];
      fStack_a70 = in_ECX[0x18];
      fStack_5dc = fStack_abc - fStack_b5c;
      fStack_ab8 = in_ECX[0xe];
      fStack_a6c = in_ECX[0x19];
      fStack_5d8 = fStack_ab8 - fStack_b58;
      fStack_a68 = in_ECX[0x1a];
      fStack_860 = in_ECX[0x1c];
      fStack_5d4 = fStack_ab4 - fStack_b54;
      fStack_a64 = in_ECX[0x1b];
      fStack_85c = in_ECX[0x1d];
      fStack_a20 = fStack_860 - fStack_a70;
      fStack_858 = in_ECX[0x1e];
      fStack_854 = in_ECX[0x1f];
      fStack_a1c = fStack_85c - fStack_a6c;
      fStack_a18 = fStack_858 - fStack_a68;
      local_bd0 = fStack_a18 * fStack_5dc - fStack_a1c * fStack_5d8;
      local_bcc = fStack_5d8 * fStack_a20 - fStack_a18 * fStack_5e0;
      local_bc8 = fStack_a1c * fStack_5e0 - fStack_5dc * fStack_a20;
      local_bc4 = 0.0;
      fStack_810 = fStack_5d8 * local_bcc - fStack_5dc * local_bc8;
      fStack_80c = fStack_5e0 * local_bc8 - fStack_5d8 * local_bd0;
      fStack_808 = fStack_5dc * local_bd0 - local_bcc * fStack_5e0;
      fStack_790 = fStack_a18 * local_bcc - fStack_a1c * local_bc8;
      fStack_78c = local_bc8 * fStack_a20 - fStack_a18 * local_bd0;
      fStack_788 = local_bd0 * fStack_a1c - local_bcc * fStack_a20;
      fStack_a90 = fStack_b60 - fStack_a70;
      fStack_a8c = fStack_b5c - fStack_a6c;
      fStack_a88 = fStack_b58 - fStack_a68;
      fStack_300 = fStack_860 - fStack_b60;
      fStack_2fc = fStack_85c - fStack_b5c;
      fStack_2f8 = fStack_858 - fStack_b58;
      fStack_220 = fStack_a70 - fStack_ac0;
      fStack_21c = fStack_a6c - fStack_abc;
      fStack_218 = fStack_a68 - fStack_ab8;
      fStack_800 = fStack_a88 * fStack_788 + fStack_a8c * fStack_78c + fStack_790 * fStack_a90;
      fStack_7fc = fStack_218 * fStack_788 + fStack_21c * fStack_78c + fStack_790 * fStack_220;
      fStack_7f8 = fStack_a88 * fStack_808 + fStack_a8c * fStack_80c + fStack_810 * fStack_a90;
      fStack_7f4 = fStack_2f8 * fStack_808 + fStack_2fc * fStack_80c + fStack_300 * fStack_810;
      fStack_bd4 = (float)(uint)(0.0 < fStack_800);
      if (fStack_7fc <= 0.0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      if (fStack_7f8 <= 0.0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 4;
      }
      if (fStack_7f4 <= 0.0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 8;
      }
      uVar8 = uVar9 | uVar10 | uVar8 | (uint)fStack_bd4;
      if (uVar8 == 0xf) {
        fVar11 = fStack_7fc + fStack_800;
        fStack_708 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                            0x7f000000U - (int)fVar11);
        fVar17 = (2.0 - fStack_708 * fVar11) * fStack_708;
        fVar17 = (2.0 - fVar17 * fVar11) * fVar17;
        fVar11 = (2.0 - fVar17 * fVar11) * fVar17 * fStack_800;
        fStack_bdc = fStack_a90 * local_bd0 + fStack_a8c * local_bcc + fStack_a88 * local_bc8;
        if ((int)fStack_bdc < 0) {
          local_bd0 = -local_bd0;
          local_bcc = -local_bcc;
          local_bc8 = -local_bc8;
        }
        local_bc4 = 0.0;
        fStack_580 = fStack_ac0 - fStack_b60;
        fStack_57c = fStack_abc - fStack_b5c;
        fStack_578 = fStack_ab8 - fStack_b58;
        fStack_574 = fStack_ab4 - fStack_b54;
        in_ECX[0x2c] = fStack_580 * fVar11 + fStack_b60;
        in_ECX[0x2d] = fStack_57c * fVar11 + fStack_b5c;
        in_ECX[0x2e] = fStack_578 * fVar11 + fStack_b58;
        in_ECX[0x2f] = fStack_b54 + fStack_574 * fVar11;
        in_ECX[4] = local_be0;
        bVar22 = false;
        goto LAB_00b78365;
      }
      switch(uVar8) {
      case 7:
        in_ECX[0x18] = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
      case 0xb:
        local_be0 = 1.4013e-45;
        goto LAB_00b77717;
      case 0xd:
        in_ECX[8] = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
      case 0xe:
        local_bd8 = 1;
        goto LAB_00b78039;
      }
      fStack_7b0 = fStack_a70 - fStack_b60;
      fStack_7ac = fStack_a6c - fStack_b5c;
      fStack_7a8 = fStack_a68 - fStack_b58;
      fStack_b3c = fStack_a18 * fStack_5d8 + fStack_a1c * fStack_5dc + fStack_5e0 * fStack_a20;
      fStack_8fc = fStack_7a8 * fStack_5d8 + fStack_7ac * fStack_5dc + fStack_5e0 * fStack_7b0;
      fStack_914 = fStack_7a8 * fStack_a18 + fStack_7ac * fStack_a1c + fStack_7b0 * fStack_a20;
      fStack_5a4 = fStack_5e0 * fStack_5e0 + fStack_5dc * fStack_5dc + fStack_5d8 * fStack_5d8;
      fStack_4e4 = fStack_a20 * fStack_a20 + fStack_a1c * fStack_a1c + fStack_a18 * fStack_a18;
      fStack_8ec = DAT_01b057f0;
      fVar3 = fStack_4e4 * fStack_5a4 - fStack_b3c * fStack_b3c;
      fStack_b74 = DAT_01b057f0;
      if (DAT_01b057f0 < fVar3) {
        fStack_b74 = fVar3;
      }
      fStack_6d4 = (float)((int)((int)fStack_b74 + 0x7f800000U ^ (uint)fStack_b74) >> 0x1f &
                          0x7f000000U - (int)fStack_b74);
      fStack_6a4 = (2.0 - fStack_6d4 * fStack_b74) * fStack_6d4;
      fStack_6a4 = (2.0 - fStack_6a4 * fStack_b74) * fStack_6a4;
      fStack_6a4 = (2.0 - fStack_6a4 * fStack_b74) * fStack_6a4;
      fStack_6cc = (float)((int)((int)fStack_4e4 + 0x7f800000U ^ (uint)fStack_4e4) >> 0x1f &
                          0x7f000000U - (int)fStack_4e4);
      fStack_584 = (2.0 - fStack_6cc * fStack_4e4) * fStack_6cc;
      fStack_584 = (2.0 - fStack_584 * fStack_4e4) * fStack_584;
      fStack_584 = (2.0 - fStack_584 * fStack_4e4) * fStack_584;
      fStack_6c4 = (float)((int)((int)fStack_5a4 + 0x7f800000U ^ (uint)fStack_5a4) >> 0x1f &
                          0x7f000000U - (int)fStack_5a4);
      fStack_738 = (2.0 - fStack_6c4 * fStack_5a4) * fStack_6c4;
      fStack_738 = (2.0 - fStack_738 * fStack_5a4) * fStack_738;
      fStack_738 = (2.0 - fStack_738 * fStack_5a4) * fStack_738;
      fStack_934 = fStack_4e4 * fStack_8fc - fStack_914 * fStack_b3c;
      fStack_504 = DAT_01b055e0;
      if (fStack_b74 <= fStack_934) {
        fStack_934 = fStack_b74;
      }
      else {
      }
      fStack_b64 = fStack_934;
      if (fStack_934 < DAT_01b055e0) {
        fStack_b64 = DAT_01b055e0;
      }
      fVar3 = fStack_b64 * fStack_6a4;
      if (fStack_b74 <= DAT_01b057f0) {
        fVar3 = DAT_01b055f0;
      }
      fVar3 = fStack_b3c * fStack_584 * fVar3 - fStack_584 * fStack_914;
      fStack_8e4 = DAT_01b055f0;
      if (fVar3 < DAT_01b055f0) {
        fStack_8e4 = fVar3;
      }
      fStack_684 = DAT_01b055e0;
      fStack_b38 = fStack_8e4;
      if (fStack_8e4 < DAT_01b055e0) {
        fStack_b38 = DAT_01b055e0;
      }
      fVar3 = fStack_738 * fStack_8fc + fStack_b3c * fStack_738 * fStack_b38;
      fStack_8dc = DAT_01b055f0;
      if (fVar3 < DAT_01b055f0) {
        fStack_8dc = fVar3;
      }
      fStack_730 = DAT_01b055e0;
      fStack_8d4 = fStack_8dc;
      if (fStack_8dc < DAT_01b055e0) {
        fStack_8d4 = DAT_01b055e0;
      }
      fStack_5a0 = DAT_01b05860;
      fStack_5c0 = fStack_5e0 * fStack_8d4 + fStack_b60;
      fStack_59c = DAT_01b05864;
      fStack_598 = DAT_01b05868;
      fStack_594 = DAT_01b0586c;
      in_ECX[0x2c] = fStack_5c0;
      fStack_5bc = fStack_5dc * fStack_8d4 + fStack_b5c;
      in_ECX[0x2d] = fStack_5bc;
      fStack_5b8 = fStack_5d8 * fStack_8d4 + fStack_b58;
      in_ECX[0x2e] = fStack_5b8;
      fStack_5b4 = fStack_5d4 * fStack_8d4 + fStack_b54;
      in_ECX[0x2f] = fStack_5b4;
      if (fVar17 == fStack_8d4) {
        uVar8 = 2;
      }
      else {
        uVar8 = 0;
      }
      fStack_bd4 = 5.60519e-45;
      if (fVar21 != fStack_b38) {
        fStack_bd4 = 0.0;
      }
      if (fVar18 == fStack_b38) {
        uVar10 = 8;
      }
      else {
        uVar10 = 0;
      }
      fStack_bdc = (float)(fVar11 == fStack_8d4 | uVar8 | uVar10 | (uint)fStack_bd4);
      fStack_b04 = fStack_b74;
      fStack_728 = fStack_b38;
      if (fStack_bdc == 0.0) {
        fStack_bdc = fStack_a90 * local_bd0 + fStack_a8c * local_bcc + fStack_a88 * local_bc8;
        if ((int)fStack_bdc < 0) {
          local_bd0 = -local_bd0;
          in_ECX[4] = local_be0;
          bVar22 = false;
          local_bcc = -local_bcc;
          local_bc8 = -local_bc8;
          local_bc4 = 0.0;
        }
        else {
          in_ECX[4] = local_be0;
          bVar22 = false;
        }
        goto LAB_00b78365;
      }
      if ((fVar11 == fStack_8d4) == 0) {
        if (uVar8 != 0) goto LAB_00b76555;
      }
      else {
        fStack_98 = in_ECX[0xe];
        in_ECX[8] = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = fStack_98;
        in_ECX[0xb] = in_ECX[0xf];
LAB_00b76555:
        local_bd8 = 1;
      }
      if (fStack_bd4 == 0.0) {
        if (uVar10 != 0) goto LAB_00b76580;
      }
      else {
        in_ECX[0x18] = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
LAB_00b76580:
        local_be0 = 1.4013e-45;
      }
      uVar8 = (local_bd8 * 8 | (uint)local_be0) - 9;
      if (0x18 < uVar8) goto LAB_00b78358;
      goto LAB_00b74138;
    case 0x21:
                    /* WARNING: This code block may not be properly labeled as switch case */
      fStack_a30 = *pfVar7;
      fStack_a28 = in_ECX[0x1a];
      fStack_a2c = in_ECX[0x19];
      fStack_a24 = in_ECX[0x1b];
      pfVar7 = pfVar14;
      fStack_9c8 = DAT_01b055d0;
    }
    fStack_260 = *pfVar7 - pfVar7[8];
    fStack_25c = pfVar7[1] - pfVar7[9];
    fStack_258 = pfVar7[2] - pfVar7[10];
    fStack_490 = pfVar7[4] - *pfVar7;
    fStack_48c = pfVar7[5] - pfVar7[1];
    fStack_488 = pfVar7[6] - pfVar7[2];
    fStack_7c0 = pfVar7[0xc] - *pfVar7;
    fStack_7bc = pfVar7[0xd] - pfVar7[1];
    fStack_7b8 = pfVar7[0xe] - pfVar7[2];
    fStack_560 = pfVar7[0xc] - pfVar7[4];
    fStack_55c = pfVar7[0xd] - pfVar7[5];
    fStack_558 = pfVar7[0xe] - pfVar7[6];
    fStack_7e0 = pfVar7[0xc] - pfVar7[8];
    fStack_7dc = pfVar7[0xd] - pfVar7[9];
    fStack_7d8 = pfVar7[0xe] - pfVar7[10];
    fVar17 = fStack_558 * (pfVar7[9] - pfVar7[5]) - fStack_55c * (pfVar7[10] - pfVar7[6]);
    fVar21 = (pfVar7[10] - pfVar7[6]) * fStack_560 - fStack_558 * (pfVar7[8] - pfVar7[4]);
    fVar11 = fStack_55c * (pfVar7[8] - pfVar7[4]) - (pfVar7[9] - pfVar7[5]) * fStack_560;
    fStack_7a0 = fStack_25c * fStack_7d8 - fStack_7dc * fStack_258;
    fStack_79c = fStack_258 * fStack_7e0 - fStack_7d8 * fStack_260;
    fStack_798 = fStack_260 * fStack_7dc - fStack_25c * fStack_7e0;
    fStack_540 = fStack_7b8 * fStack_48c - fStack_7bc * fStack_488;
    fStack_53c = fStack_488 * fStack_7c0 - fStack_7b8 * fStack_490;
    fStack_538 = fStack_490 * fStack_7bc - fStack_48c * fStack_7c0;
    fStack_970 = (fStack_a30 - pfVar7[0xc]) * fStack_9c8;
    fStack_96c = (fStack_a2c - pfVar7[0xd]) * fStack_9c8;
    fStack_968 = (fStack_a28 - pfVar7[0xe]) * fStack_9c8;
    fStack_950 = fStack_968 * fVar11 + fStack_96c * fVar21 + fStack_970 * fVar17;
    fStack_94c = fStack_968 * fStack_798 + fStack_96c * fStack_79c + fStack_970 * fStack_7a0;
    fStack_948 = fStack_96c * fStack_53c + fStack_540 * fStack_970 + fStack_968 * fStack_538;
    fVar4 = fVar17 * fVar17 + fVar21 * fVar21 + fVar11 * fVar11;
    fVar3 = fStack_798 * fStack_798 + fStack_79c * fStack_79c + fStack_7a0 * fStack_7a0;
    fVar11 = fStack_53c * fStack_53c + fStack_540 * fStack_540 + fStack_538 * fStack_538;
    fStack_4cc = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                        0x7f000000U - (int)fVar4);
    fVar21 = (2.0 - fStack_4cc * fVar4) * fStack_4cc;
    fVar21 = (2.0 - fVar21 * fVar4) * fVar21;
    fStack_734 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                        0x7f000000U - (int)fVar3);
    fVar17 = fStack_734 * (2.0 - fVar3 * fStack_734);
    fVar17 = (2.0 - fVar3 * fVar17) * fVar17;
    fStack_4e8 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                        0x7f000000U - (int)fVar11);
    fVar18 = fStack_4e8 * (2.0 - fVar11 * fStack_4e8);
    fVar18 = (2.0 - fVar11 * fVar18) * fVar18;
    uStack_720 = 0;
    fStack_c8 = ABS(fStack_948);
    uStack_c4 = 0;
    afStack_b00[0] = fVar21 * (2.0 - fVar21 * fVar4) * fStack_950 * ABS(fStack_950);
    afStack_b00[1] = ABS(fStack_94c) * fStack_94c * fVar17 * (2.0 - fVar3 * fVar17);
    afStack_b00[2] = fStack_c8 * fStack_948 * fVar18 * (2.0 - fVar11 * fVar18);
    if (fVar4 == 0.0) {
      afStack_b00[0] = DAT_01b057d0;
    }
    if (fVar3 == 0.0) {
      afStack_b00[1] = DAT_01b057d4;
    }
    if (fVar11 == 0.0) {
      afStack_b00[2] = DAT_01b057d8;
    }
    afStack_b00[3] = (float)DAT_01b057dc;
    bVar22 = afStack_b00[0] < afStack_b00[1] != (afStack_b00[0] == afStack_b00[1]);
    fVar11 = afStack_b00[0];
    if ((!NAN(afStack_b00[0]) && !NAN(afStack_b00[1])) && bVar22) {
      fVar11 = afStack_b00[1];
    }
    uVar8 = (uint)((!NAN(afStack_b00[0]) && !NAN(afStack_b00[1])) && bVar22);
    if ((!NAN(fVar11) && !NAN(afStack_b00[2])) &&
        fVar11 < afStack_b00[2] != (fVar11 == afStack_b00[2])) {
      uVar8 = 2;
    }
    fStack_8f0 = afStack_b00[1];
    if (afStack_b00[1] < afStack_b00[0]) {
      fStack_8f0 = afStack_b00[0];
    }
    fStack_bdc = afStack_b00[2];
    fStack_ac8 = afStack_b00[2];
    if (afStack_b00[2] < fStack_8f0) {
      fStack_ac8 = fStack_8f0;
    }
    fStack_bb8 = fStack_8f0;
    if (fStack_ac8 < 1.0000001e-06) goto LAB_00b78358;
    afStack_b00[uVar8] = DAT_01b05820;
    fStack_b34 = afStack_b00[1];
    if (afStack_b00[1] < afStack_b00[0]) {
      fStack_b34 = afStack_b00[0];
    }
    fStack_bdc = afStack_b00[2];
    fStack_8cc = afStack_b00[2];
    if (afStack_b00[2] < fStack_b34) {
      fStack_8cc = fStack_b34;
    }
    if (fStack_ac8 <= fStack_8cc * 1.1) {
      if (NAN(fStack_94c) || 0.0 < fStack_94c == (fStack_94c == 0.0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      if (NAN(fStack_948) || 0.0 < fStack_948 == (fStack_948 == 0.0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 4;
      }
      uVar8 = uVar8 | uVar10 | (uint)(!NAN(fStack_950) && 0.0 < fStack_950 != (fStack_950 == 0.0)) |
              8;
      local_bb4 = (float)(-8 - (int)pfVar7);
      fStack_b2c = 1.4013e-45;
      fStack_bd4 = 2.8026e-45;
      fStack_bb8 = 5.60519e-45;
      iStack_8d0 = 0x10;
      pfVar14 = pfVar7 + 2;
      fStack_bdc = 4.2039e-45;
      iVar16 = 0x20;
      do {
        iVar13 = iVar16;
        if ((((uint)fStack_b2c & uVar8) != 0) && (((uint)fStack_bd4 & uVar8) != 0)) {
          fVar11 = pfVar14[-2] - *(float *)(iVar13 + (int)pfVar7);
          fVar21 = pfVar14[-1] - *(float *)(iVar13 + 4 + (int)pfVar7);
          fVar18 = *pfVar14 - *(float *)(iVar13 + 8 + (int)pfVar7);
          fVar17 = *(float *)((int)pfVar7 + iStack_8d0) - *(float *)(iVar13 + (int)pfVar7);
          fStack_1bc = *(float *)((int)pfVar7 + iStack_8d0 + 4) -
                       *(float *)(iVar13 + 4 + (int)pfVar7);
          fStack_1b8 = *(float *)((int)pfVar7 + iStack_8d0 + 8) -
                       *(float *)(iVar13 + 8 + (int)pfVar7);
          fStack_780 = fStack_a30 - *(float *)(iVar13 + (int)pfVar7);
          fStack_77c = fStack_a2c - *(float *)(iVar13 + 4 + (int)pfVar7);
          fStack_778 = fStack_a28 - *(float *)(iVar13 + 8 + (int)pfVar7);
          fStack_520 = pfVar7[0xc] - *(float *)(iVar13 + (int)pfVar7);
          fStack_51c = pfVar7[0xd] - *(float *)(iVar13 + 4 + (int)pfVar7);
          fStack_518 = pfVar7[0xe] - *(float *)(iVar13 + 8 + (int)pfVar7);
          if ((fStack_520 * fVar11 + fStack_51c * fVar21 + fStack_518 * fVar18) *
              (fStack_778 * fStack_1b8 + fStack_77c * fStack_1bc + fStack_780 * fVar17) <=
              (fStack_778 * fVar18 + fStack_77c * fVar21 + fStack_780 * fVar11) *
              (fStack_518 * fStack_1b8 + fStack_520 * fVar17 + fStack_51c * fStack_1bc)) {
            fStack_bd4 = fStack_b2c;
          }
          uVar8 = uVar8 & ~(uint)fStack_bd4;
        }
        fStack_bd4 = fStack_bb8;
        iVar16 = (int)local_bb4 + (int)pfVar14;
        pfVar14 = pfVar14 + 4;
        fStack_bb8 = fStack_b2c;
        fStack_b2c = (float)((int)fStack_b2c << 1 | (uint)((int)fStack_b2c < 0));
        fStack_bdc = (float)((int)fStack_bdc + -1);
        iStack_8d0 = iVar13;
      } while (fStack_bdc != 0.0);
      fStack_bdc = 0.0;
      if ((uVar8 & 7) == 0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = (uint)(byte)(&DAT_019eebe0)[uVar8];
      }
    }
    else {
      fStack_bb8 = fStack_b34;
    }
    if ((int)uVar8 < 0) goto LAB_00b78358;
    pfVar14 = pfVar7 + uVar8 * 4;
    *pfVar14 = pfVar7[0xc];
    pfVar14[1] = pfVar7[0xd];
    pfVar14[2] = pfVar7[0xe];
    pfVar14[3] = pfVar7[0xf];
    if (local_bd8 == 4) {
      local_bd8 = 3;
LAB_00b77150:
      pfVar7 = in_ECX + 8;
      fVar11 = in_ECX[0x10] - in_ECX[0xc];
      pfVar14 = in_ECX + 0x18;
      fVar17 = in_ECX[0x11] - in_ECX[0xd];
      fVar21 = in_ECX[0x12] - in_ECX[0xe];
      fVar18 = *pfVar7 - in_ECX[0x10];
      fStack_4fc = in_ECX[9] - in_ECX[0x11];
      fStack_4f8 = in_ECX[10] - in_ECX[0x12];
      fStack_1e0 = in_ECX[0xc] - *pfVar7;
      fStack_1dc = in_ECX[0xd] - in_ECX[9];
      fStack_1d8 = in_ECX[0xe] - in_ECX[10];
      fStack_ab0 = fStack_4f8 * fVar17 - fStack_4fc * fVar21;
      fStack_aac = fVar21 * fVar18 - fStack_4f8 * fVar11;
      fStack_aa8 = fStack_4fc * fVar11 - fVar17 * fVar18;
      fStack_470 = *pfVar14 - in_ECX[0xc];
      fStack_46c = in_ECX[0x19] - in_ECX[0xd];
      fStack_468 = in_ECX[0x1a] - in_ECX[0xe];
      fStack_2e0 = *pfVar14 - in_ECX[0x10];
      fStack_2dc = in_ECX[0x19] - in_ECX[0x11];
      fStack_2d8 = in_ECX[0x1a] - in_ECX[0x12];
      fStack_2c0 = *pfVar14 - *pfVar7;
      fStack_2bc = in_ECX[0x19] - in_ECX[9];
      fStack_2b8 = in_ECX[0x1a] - in_ECX[10];
      fStack_240 = fStack_46c * fVar21 - fStack_468 * fVar17;
      fStack_23c = fStack_468 * fVar11 - fVar21 * fStack_470;
      fStack_238 = fVar17 * fStack_470 - fStack_46c * fVar11;
      fStack_2a0 = fStack_4f8 * fStack_2dc - fStack_2d8 * fStack_4fc;
      fStack_29c = fStack_2d8 * fVar18 - fStack_4f8 * fStack_2e0;
      fStack_298 = fStack_2e0 * fStack_4fc - fStack_2dc * fVar18;
      fStack_130 = fStack_2bc * fStack_1d8 - fStack_2b8 * fStack_1dc;
      fStack_128 = fStack_1dc * fStack_2c0 - fStack_2bc * fStack_1e0;
      fVar11 = fStack_240 * fStack_ab0 + fStack_23c * fStack_aac + fStack_238 * fStack_aa8;
      fStack_9dc = fStack_298 * fStack_aa8 + fStack_29c * fStack_aac + fStack_2a0 * fStack_ab0;
      fStack_9d8 = fStack_128 * fStack_aa8 +
                   (fStack_2b8 * fStack_1e0 - fStack_1d8 * fStack_2c0) * fStack_aac +
                   fStack_130 * fStack_ab0;
      uStack_9d4 = 0;
      if (0.0 <= fStack_9dc) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      if (0.0 <= fStack_9d8) {
        uVar10 = 0;
      }
      else {
        uVar10 = 4;
      }
      uVar8 = uVar8 | uVar10 | (uint)(fVar11 < 0.0);
      fStack_ec = in_ECX[9] - in_ECX[0x19];
      fStack_e8 = in_ECX[10] - in_ECX[0x1a];
      fStack_9e0 = fVar11;
      if ((uVar8 == 7) &&
         (fStack_e8 * fStack_aa8 + fStack_ec * fStack_aac + (*pfVar7 - *pfVar14) * fStack_ab0 < 0.0)
         ) {
        fStack_1fc = in_ECX[9];
        fVar17 = *pfVar7;
        fStack_ab0 = -fStack_ab0;
        fStack_1f8 = in_ECX[10];
        fStack_aac = -fStack_aac;
        fStack_1f4 = in_ECX[0xb];
        fStack_aa8 = -fStack_aa8;
        *pfVar7 = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
        in_ECX[0xc] = fVar17;
        in_ECX[0xd] = fStack_1fc;
        in_ECX[0xe] = fStack_1f8;
        in_ECX[0xf] = fStack_1f4;
        fStack_9e0 = fStack_9dc;
        fStack_9dc = fVar11;
      }
      uStack_aa4 = 0;
      local_bd0 = fStack_ab0;
      local_bcc = fStack_aac;
      local_bc8 = fStack_aa8;
      *in_ECX = fStack_9e0;
      in_ECX[1] = fStack_9dc;
      in_ECX[2] = fStack_9d8;
      in_ECX[3] = 0.0;
      if (uVar8 == 7) goto LAB_00b78310;
      iVar16 = (int)(char)(&UNK_019efd90)[uVar8];
      if (iVar16 < 0) {
        if (2 < iVar16 + 8) {
          local_bd8 = 1;
          local_be0 = 1.4013e-45;
          goto LAB_00b77fd8;
        }
        pfVar7 = in_ECX + (iVar16 + 10) * 4;
        *pfVar7 = in_ECX[0x10];
        pfVar7[1] = in_ECX[0x11];
        pfVar7[2] = in_ECX[0x12];
        pfVar7[3] = in_ECX[0x13];
      }
      else {
        fStack_bdc = (float)(int)(char)(&UNK_019efd98)[iVar16];
        fVar11 = *pfVar14;
        local_bb4 = (float)(int)(char)(&UNK_019efd9a)[iVar16];
        pfVar7 = in_ECX + (iVar16 + 2) * 4;
        fVar17 = *pfVar7;
        fVar21 = in_ECX[0x19];
        pfVar15 = in_ECX + ((int)fStack_bdc + 2) * 4;
        fVar18 = pfVar7[1];
        fVar3 = in_ECX[0x1a];
        fVar4 = pfVar7[2];
        pfVar14 = in_ECX + ((int)local_bb4 + 2) * 4;
        fStack_78 = pfVar15[2] - pfVar7[2];
        fStack_110 = *pfVar14 - *pfVar7;
        fStack_10c = pfVar14[1] - pfVar7[1];
        fVar1 = pfVar14[2];
        fVar2 = pfVar7[2];
        if (0.0 <= fStack_78 * (fVar3 - fVar4) +
                   (pfVar15[1] - pfVar7[1]) * (fVar21 - fVar18) +
                   (*pfVar15 - *pfVar7) * (fVar11 - fVar17)) {
          *pfVar14 = in_ECX[0x10];
          pfVar14[1] = in_ECX[0x11];
          pfVar14[2] = in_ECX[0x12];
          pfVar14[3] = in_ECX[0x13];
        }
        else {
          *pfVar15 = in_ECX[0x10];
          pfVar15[1] = in_ECX[0x11];
          pfVar15[2] = in_ECX[0x12];
          pfVar15[3] = in_ECX[0x13];
          if (fStack_110 * (fVar11 - fVar17) + fStack_10c * (fVar21 - fVar18) +
              (fVar3 - fVar4) * (fVar1 - fVar2) < 0.0) {
            fVar11 = local_bb4;
            if (local_bb4 == 2.8026e-45) {
              fVar11 = fStack_bdc;
            }
            local_bd8 = 1;
            pfVar7 = in_ECX + ((int)fVar11 + 2) * 4;
            *pfVar7 = in_ECX[0xc];
            pfVar7[1] = in_ECX[0xd];
            pfVar7[2] = in_ECX[0xe];
            pfVar7[3] = in_ECX[0xf];
            goto LAB_00b77fd8;
          }
        }
      }
LAB_00b77717:
      pfVar14 = in_ECX + 0x18;
      pfVar7 = in_ECX + 8;
      fVar17 = in_ECX[0xc] - *pfVar7;
      fVar21 = in_ECX[0xd] - in_ECX[9];
      fVar18 = in_ECX[0xe] - in_ECX[10];
      fStack_460 = in_ECX[0xc] - *pfVar14;
      fStack_45c = in_ECX[0xd] - in_ECX[0x19];
      fStack_458 = in_ECX[0xe] - in_ECX[0x1a];
      fStack_760 = *pfVar7 - *pfVar14;
      fStack_75c = in_ECX[9] - in_ECX[0x19];
      fStack_758 = in_ECX[10] - in_ECX[0x1a];
      fVar11 = fStack_458 * fVar18 + fStack_45c * fVar21 + fStack_460 * fVar17;
      fStack_710 = fStack_758 * fVar18 + fStack_75c * fVar21 + fStack_760 * fVar17;
      if (0.0 <= fStack_710 * fVar11) {
        if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
          fStack_930 = *pfVar7;
          fStack_92c = in_ECX[9];
          fStack_928 = in_ECX[10];
          fStack_924 = in_ECX[0xb];
        }
        else {
          fStack_930 = in_ECX[0xc];
          fStack_92c = in_ECX[0xd];
          fStack_928 = in_ECX[0xe];
          fStack_924 = in_ECX[0xf];
        }
        local_bd0 = fStack_930 - *pfVar14;
        local_bcc = fStack_92c - in_ECX[0x19];
        local_bc8 = fStack_928 - in_ECX[0x1a];
        local_bc4 = fStack_924 - in_ECX[0x1b];
        *pfVar7 = fStack_930;
        in_ECX[9] = fStack_92c;
        in_ECX[10] = fStack_928;
        in_ECX[0xb] = fStack_924;
        in_ECX[4] = local_be0;
        local_bd8 = 1;
        bVar22 = false;
      }
      else {
        fStack_8a8 = fVar11 * fStack_758;
        local_bb4 = fVar18 * fVar18 + fVar21 * fVar21 + fVar17 * fVar17;
        fStack_8b0 = fStack_760 * fVar11 - fStack_460 * fStack_710;
        fStack_8ac = fStack_75c * fVar11 - fStack_45c * fStack_710;
        fVar11 = fStack_8a8 - fStack_710 * fStack_458;
        fStack_4c0 = fVar11 * fVar21 - fStack_8ac * fVar18;
        fStack_4bc = fStack_8b0 * fVar18 - fVar17 * fVar11;
        fStack_4b8 = fVar17 * fStack_8ac - fStack_8b0 * fVar21;
        fStack_9c0 = (float)((int)((int)local_bb4 + 0x7f800000U ^ (uint)local_bb4) >> 0x1f &
                            0x7f000000U - (int)local_bb4);
        local_bc4 = (2.0 - fStack_9c0 * local_bb4) * fStack_9c0;
        local_bc4 = (2.0 - local_bb4 * local_bc4) * local_bc4;
        in_ECX[4] = local_be0;
        local_bd8 = 2;
        bVar22 = false;
        local_bd0 = local_bc4 * (fStack_4bc * fVar18 - fStack_4b8 * fVar21);
        local_bcc = local_bc4 * (fStack_4b8 * fVar17 - fStack_4c0 * fVar18);
        local_bc8 = local_bc4 * (fStack_4c0 * fVar21 - fVar17 * fStack_4bc);
        local_bc4 = local_bc4 * 0.0;
        fStack_700 = local_bb4;
      }
    }
    else {
      local_be0 = 4.2039e-45;
LAB_00b77a10:
      pfVar7 = in_ECX + 0x18;
      fVar11 = in_ECX[0x20] - in_ECX[0x1c];
      pfVar14 = in_ECX + 8;
      fVar17 = in_ECX[0x21] - in_ECX[0x1d];
      fVar21 = in_ECX[0x22] - in_ECX[0x1e];
      fVar18 = *pfVar7 - in_ECX[0x20];
      fStack_74c = in_ECX[0x19] - in_ECX[0x21];
      fStack_748 = in_ECX[0x1a] - in_ECX[0x22];
      fStack_450 = in_ECX[0x1c] - *pfVar7;
      fStack_44c = in_ECX[0x1d] - in_ECX[0x19];
      fStack_448 = in_ECX[0x1e] - in_ECX[0x1a];
      fStack_aa0 = fStack_748 * fVar17 - fStack_74c * fVar21;
      fStack_a9c = fVar21 * fVar18 - fStack_748 * fVar11;
      fStack_a98 = fStack_74c * fVar11 - fVar17 * fVar18;
      fStack_4b0 = *pfVar14 - in_ECX[0x1c];
      fStack_4ac = in_ECX[9] - in_ECX[0x1d];
      fStack_4a8 = in_ECX[10] - in_ECX[0x1e];
      fStack_350 = *pfVar14 - in_ECX[0x20];
      fStack_34c = in_ECX[9] - in_ECX[0x21];
      fStack_348 = in_ECX[10] - in_ECX[0x22];
      fStack_310 = *pfVar14 - *pfVar7;
      fStack_30c = in_ECX[9] - in_ECX[0x19];
      fStack_308 = in_ECX[10] - in_ECX[0x1a];
      fStack_2f0 = fStack_4ac * fVar21 - fStack_4a8 * fVar17;
      fStack_2ec = fStack_4a8 * fVar11 - fVar21 * fStack_4b0;
      fStack_2e8 = fVar17 * fStack_4b0 - fStack_4ac * fVar11;
      fStack_440 = fStack_748 * fStack_34c - fStack_348 * fStack_74c;
      fStack_43c = fStack_348 * fVar18 - fStack_748 * fStack_350;
      fStack_438 = fStack_350 * fStack_74c - fStack_34c * fVar18;
      fStack_160 = fStack_30c * fStack_448 - fStack_308 * fStack_44c;
      fStack_158 = fStack_44c * fStack_310 - fStack_30c * fStack_450;
      fVar11 = fStack_2f0 * fStack_aa0 + fStack_2ec * fStack_a9c + fStack_2e8 * fStack_a98;
      fStack_9ec = fStack_438 * fStack_a98 + fStack_43c * fStack_a9c + fStack_440 * fStack_aa0;
      fStack_9e8 = fStack_158 * fStack_a98 +
                   (fStack_308 * fStack_450 - fStack_448 * fStack_310) * fStack_a9c +
                   fStack_160 * fStack_aa0;
      uStack_9e4 = 0;
      if (0.0 <= fStack_9ec) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
      }
      if (0.0 <= fStack_9e8) {
        uVar10 = 0;
      }
      else {
        uVar10 = 4;
      }
      uVar8 = uVar8 | uVar10 | (uint)(fVar11 < 0.0);
      fStack_13c = in_ECX[9] - in_ECX[0x19];
      fStack_138 = in_ECX[10] - in_ECX[0x1a];
      fStack_9f0 = fVar11;
      if ((uVar8 == 7) &&
         (fStack_138 * fStack_a98 + fStack_13c * fStack_a9c + (*pfVar14 - *pfVar7) * fStack_aa0 <
          0.0)) {
        fStack_42c = in_ECX[0x19];
        fVar17 = *pfVar7;
        fStack_aa0 = -fStack_aa0;
        fStack_428 = in_ECX[0x1a];
        fStack_a9c = -fStack_a9c;
        fStack_424 = in_ECX[0x1b];
        fStack_a98 = -fStack_a98;
        *pfVar7 = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
        in_ECX[0x1c] = fVar17;
        in_ECX[0x1d] = fStack_42c;
        in_ECX[0x1e] = fStack_428;
        in_ECX[0x1f] = fStack_424;
        fStack_9f0 = fStack_9ec;
        fStack_9ec = fVar11;
      }
      uStack_a94 = 0;
      local_bd0 = fStack_aa0;
      local_bcc = fStack_a9c;
      local_bc8 = fStack_a98;
      *in_ECX = fStack_9f0;
      in_ECX[1] = fStack_9ec;
      in_ECX[2] = fStack_9e8;
      in_ECX[3] = 0.0;
      if (uVar8 != 7) {
        iVar16 = (int)(char)(&UNK_019efd90)[uVar8];
        if (iVar16 < 0) {
          if (2 < iVar16 + 8) {
            local_bd8 = 1;
            local_be0 = 1.4013e-45;
LAB_00b77fd8:
            local_bd0 = in_ECX[8] - in_ECX[0x18];
            local_bcc = in_ECX[9] - in_ECX[0x19];
            local_bc8 = in_ECX[10] - in_ECX[0x1a];
            local_bc4 = in_ECX[0xb] - in_ECX[0x1b];
            in_ECX[4] = local_be0;
            bVar22 = false;
            goto LAB_00b78365;
          }
          pfVar7 = in_ECX + (iVar16 + 0xe) * 4;
          *pfVar7 = in_ECX[0x20];
          pfVar7[1] = in_ECX[0x21];
          pfVar7[2] = in_ECX[0x22];
          pfVar7[3] = in_ECX[0x23];
        }
        else {
          fStack_bdc = (float)(int)(char)(&UNK_019efd98)[iVar16];
          fVar11 = *pfVar14;
          local_bb4 = (float)(int)(char)(&UNK_019efd9a)[iVar16];
          pfVar7 = in_ECX + (iVar16 + 6) * 4;
          fVar17 = *pfVar7;
          fVar21 = in_ECX[9];
          pfVar15 = in_ECX + ((int)fStack_bdc + 6) * 4;
          fVar18 = pfVar7[1];
          fVar3 = in_ECX[10];
          fVar4 = pfVar7[2];
          pfVar14 = in_ECX + ((int)local_bb4 + 6) * 4;
          fStack_58 = pfVar15[2] - pfVar7[2];
          fStack_120 = *pfVar14 - *pfVar7;
          fStack_11c = pfVar14[1] - pfVar7[1];
          fVar1 = pfVar14[2];
          fVar2 = pfVar7[2];
          if (0.0 <= fStack_58 * (fVar3 - fVar4) +
                     (pfVar15[1] - pfVar7[1]) * (fVar21 - fVar18) +
                     (*pfVar15 - *pfVar7) * (fVar11 - fVar17)) {
            *pfVar14 = in_ECX[0x20];
            pfVar14[1] = in_ECX[0x21];
            pfVar14[2] = in_ECX[0x22];
            pfVar14[3] = in_ECX[0x23];
          }
          else {
            *pfVar15 = in_ECX[0x20];
            pfVar15[1] = in_ECX[0x21];
            pfVar15[2] = in_ECX[0x22];
            pfVar15[3] = in_ECX[0x23];
            if (fStack_120 * (fVar11 - fVar17) + fStack_11c * (fVar21 - fVar18) +
                (fVar3 - fVar4) * (fVar1 - fVar2) < 0.0) {
              fVar11 = local_bb4;
              if (local_bb4 == 2.8026e-45) {
                fVar11 = fStack_bdc;
              }
              local_be0 = 1.4013e-45;
              pfVar7 = in_ECX + ((int)fVar11 + 6) * 4;
              *pfVar7 = in_ECX[0x1c];
              pfVar7[1] = in_ECX[0x1d];
              pfVar7[2] = in_ECX[0x1e];
              pfVar7[3] = in_ECX[0x1f];
              goto LAB_00b77fd8;
            }
          }
        }
LAB_00b78039:
        pfVar14 = in_ECX + 0x18;
        pfVar7 = in_ECX + 8;
        fVar17 = in_ECX[0x1c] - *pfVar14;
        fVar21 = in_ECX[0x1d] - in_ECX[0x19];
        fVar18 = in_ECX[0x1e] - in_ECX[0x1a];
        fStack_4a0 = in_ECX[0x1c] - *pfVar7;
        fStack_49c = in_ECX[0x1d] - in_ECX[9];
        fStack_498 = in_ECX[0x1e] - in_ECX[10];
        fStack_7f0 = *pfVar14 - *pfVar7;
        fStack_7ec = in_ECX[0x19] - in_ECX[9];
        fStack_7e8 = in_ECX[0x1a] - in_ECX[10];
        fVar11 = fStack_498 * fVar18 + fStack_49c * fVar21 + fStack_4a0 * fVar17;
        fStack_6f8 = fStack_7e8 * fVar18 + fStack_7ec * fVar21 + fStack_7f0 * fVar17;
        if (0.0 <= fStack_6f8 * fVar11) {
          if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
            fStack_910 = *pfVar14;
            fStack_90c = in_ECX[0x19];
            fStack_908 = in_ECX[0x1a];
            fStack_904 = in_ECX[0x1b];
          }
          else {
            fStack_910 = in_ECX[0x1c];
            fStack_90c = in_ECX[0x1d];
            fStack_908 = in_ECX[0x1e];
            fStack_904 = in_ECX[0x1f];
          }
          local_bd0 = *pfVar7 - fStack_910;
          local_bcc = in_ECX[9] - fStack_90c;
          local_bc8 = in_ECX[10] - fStack_908;
          local_bc4 = in_ECX[0xb] - fStack_904;
          *pfVar14 = fStack_910;
          in_ECX[0x19] = fStack_90c;
          in_ECX[0x1a] = fStack_908;
          in_ECX[0x1b] = fStack_904;
          in_ECX[4] = 1.4013e-45;
          local_be0 = 1.4013e-45;
          bVar22 = false;
        }
        else {
          local_b48 = fVar11 * fStack_7e8;
          local_bb4 = fVar18 * fVar18 + fVar21 * fVar21 + fVar17 * fVar17;
          fStack_b50 = fStack_7f0 * fVar11 - fStack_4a0 * fStack_6f8;
          local_b4c = fStack_7ec * fVar11 - fStack_49c * fStack_6f8;
          fVar11 = local_b48 - fStack_6f8 * fStack_498;
          fStack_480 = fVar11 * fVar21 - local_b4c * fVar18;
          fStack_47c = fStack_b50 * fVar18 - fVar17 * fVar11;
          fStack_478 = fVar17 * local_b4c - fStack_b50 * fVar21;
          local_b80 = (float)((int)((int)local_bb4 + 0x7f800000U ^ (uint)local_bb4) >> 0x1f &
                             0x7f000000U - (int)local_bb4);
          local_bc4 = (2.0 - local_b80 * local_bb4) * local_b80;
          local_bc4 = (2.0 - local_bc4 * local_bb4) * local_bc4;
          in_ECX[4] = 2.8026e-45;
          local_be0 = 2.8026e-45;
          bVar22 = false;
          local_bd0 = local_bc4 * (fStack_478 * fVar21 - fStack_47c * fVar18);
          local_bcc = local_bc4 * (fStack_480 * fVar18 - fVar17 * fStack_478);
          local_bc8 = local_bc4 * (fVar17 * fStack_47c - fStack_480 * fVar21);
          local_bc4 = local_bc4 * 0.0;
          fStack_6f0 = local_bb4;
        }
        goto LAB_00b78365;
      }
LAB_00b78310:
      local_bc4 = 0.0;
      in_ECX[4] = local_be0;
      bVar22 = false;
    }
  }
  else {
switchD_00b7413f_caseD_d:
                    /* WARNING: This code block may not be properly labeled as switch case */
LAB_00b78358:
    bVar22 = true;
  }
LAB_00b78365:
  fVar17 = 0.0;
  fVar11 = local_bc8 * local_bc8 + local_bcc * local_bcc + local_bd0 * local_bd0;
  if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
    fVar17 = fVar11 * 0.5;
    local_6e8 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar21 = local_6e8 * 1.5 - local_6e8 * fVar17 * local_6e8 * local_6e8;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar17 * fVar21 * fVar21;
    fVar17 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar17;
    local_bb4 = fVar11;
  }
  pfVar7 = in_ECX + 8;
  pfVar14 = in_ECX + 0x18;
  local_6e0 = (in_ECX[10] - in_ECX[0x1a]) * local_bc8 +
              (in_ECX[9] - in_ECX[0x19]) * local_bcc + (in_ECX[8] - in_ECX[0x18]) * local_bd0;
  local_bd0 = fVar17 * local_bd0;
  local_bcc = local_bcc * fVar17;
  local_bc8 = local_bc8 * fVar17;
  local_bc4 = local_bc4 * fVar17;
  if (((bVar22) || (local_6e0 * fVar17 < local_b70)) ||
     (fVar11 < local_b70 * local_b70 * local_b70 * local_b70)) {
    if (param_4[0x10] == 0.0) {
      if (4 < (int)local_be0 + local_bd8) {
        if ((int)local_be0 < local_bd8) {
          local_bd8 = 3;
          local_be0 = 1.4013e-45;
        }
        else {
          local_bd8 = 1;
          local_be0 = 4.2039e-45;
        }
      }
      local_b24 = 6;
    }
    else {
      pvVar12 = TlsGetValue(DAT_022a7d4c);
      puVar5 = *(undefined4 **)((int)pvVar12 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar12 + 0xc)) {
        *puVar5 = "TtPenetration";
        uVar6 = rdtsc();
        local_b80 = (float)uVar6;
        puVar5[1] = local_b80;
        *(undefined4 **)((int)pvVar12 + 4) = puVar5 + 3;
      }
      local_b24 = FUN_00e8abd0(param_1,param_2,param_3,param_4,&local_bd8,&local_be0,param_8,
                               &local_820);
      puVar5 = *(undefined4 **)((int)pvVar12 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar12 + 0xc)) {
        *puVar5 = &DAT_0186626c;
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar12 + 4) = puVar5 + 3;
      }
    }
    goto LAB_00b78bb8;
  }
  local_ba0 = -local_bd0;
  local_b9c = -local_bcc;
  local_b98 = -local_bc8;
  local_b94 = -local_bc4;
  fVar17 = -local_ba0;
  fVar21 = -local_b9c;
  fVar11 = -local_b98;
  local_818 = fVar11 * param_4[10] + fVar21 * param_4[9] + fVar17 * param_4[8];
  local_820 = fVar11 * param_4[2] + fVar21 * param_4[1] + *param_4 * fVar17;
  local_81c = fVar11 * param_4[6] + fVar21 * param_4[5] + fVar17 * param_4[4];
  local_814 = local_818;
  (**(code **)(*param_2 + 8))(&local_ba0,&local_bb0);
  (**(code **)(*param_3 + 8))(afStack_828,&local_b98);
  fStack_ae0 = fStack_b88 * param_4[8] + fStack_b8c * param_4[4] + *param_4 * fStack_b90 +
               param_4[0xc];
  fStack_adc = param_4[0xd] +
               fStack_b88 * param_4[9] + fStack_b8c * param_4[5] + fStack_b90 * param_4[1];
  fStack_ad8 = param_4[0xe] +
               fStack_b88 * param_4[10] + fStack_b8c * param_4[6] + param_4[2] * fStack_b90;
  fStack_ad4 = fStack_b84;
  fStack_40 = param_4[0x11];
  fStack_fc = fStack_bac - fStack_adc;
  fStack_f8 = fStack_ba8 - fStack_ad8;
  fStack_410 = local_bb0 - *pfVar7;
  fStack_40c = fStack_bac - in_ECX[9];
  fStack_408 = fStack_ba8 - in_ECX[10];
  fStack_3d0 = local_bb0 - in_ECX[0xc];
  fStack_3cc = fStack_bac - in_ECX[0xd];
  fStack_3c8 = fStack_ba8 - in_ECX[0xe];
  fStack_3b0 = local_bb0 - in_ECX[0x10];
  fStack_3ac = fStack_bac - in_ECX[0x11];
  fStack_3a8 = fStack_ba8 - in_ECX[0x12];
  fStack_3f0 = fStack_ae0 - *pfVar14;
  fStack_3ec = fStack_adc - in_ECX[0x19];
  fStack_3e8 = fStack_ad8 - in_ECX[0x1a];
  fStack_390 = fStack_ae0 - in_ECX[0x1c];
  fStack_38c = fStack_adc - in_ECX[0x1d];
  fStack_388 = fStack_ad8 - in_ECX[0x1e];
  fStack_370 = fStack_ae0 - in_ECX[0x20];
  fStack_36c = fStack_adc - in_ECX[0x21];
  fStack_368 = fStack_ad8 - in_ECX[0x22];
  fStack_4e0 = (local_bb0 - fStack_ae0) * local_bd0 + fStack_fc * local_bcc + fStack_f8 * local_bc8;
  fStack_4dc = fStack_410 * local_ba0 + fStack_40c * local_b9c + fStack_408 * local_b98;
  fStack_4d8 = fStack_3e8 * local_bc8 + fStack_3ec * local_bcc + fStack_3f0 * local_bd0;
  fStack_168 = fStack_388 * local_bc8 + fStack_38c * local_bcc + fStack_390 * local_bd0;
  fStack_164 = fStack_368 * local_bc8 + fStack_36c * local_bcc + fStack_370 * local_bd0;
  if (fStack_4dc <= local_b70) {
    bVar20 = 0;
  }
  else {
    bVar20 = 2;
  }
  bVar19 = 4;
  if (fStack_4d8 <= local_b70) {
    bVar19 = 0;
  }
  fStack_bb8 = 2.8026e-45;
  if (local_b70 <= local_b98 * fStack_3a8 + fStack_3b0 * local_ba0 + fStack_3ac * local_b9c) {
    fStack_bb8 = 0.0;
  }
  fStack_bdc = 5.60519e-45;
  if (local_b70 <= fStack_168) {
    fStack_bdc = 0.0;
  }
  if (local_b70 <= fStack_164) {
    uVar8 = 0;
  }
  else {
    uVar8 = 8;
  }
  uVar8 = fStack_3c8 * local_b98 + fStack_3cc * local_b9c + fStack_3d0 * local_ba0 < local_b70 |
          uVar8 | (uint)fStack_bdc | (uint)fStack_bb8;
  switch(bVar20 | fStack_40 < fStack_4e0 | bVar19) {
  case 1:
  case 3:
  case 5:
  case 7:
    param_8[4] = local_bd0;
    param_8[5] = local_bcc;
    *param_8 = fStack_4e0;
    param_8[6] = local_bc8;
    param_8[7] = local_bc4;
    local_b24 = 5;
    goto LAB_00b78bb8;
  case 2:
    break;
  case 4:
LAB_00b7894c:
    if ((*(uint *)(&DAT_019efd80 + (int)local_be0 * 4) & uVar8) == 0) goto code_r0x00b78959;
    goto switchD_00b788ef_default;
  case 6:
    if (fStack_4dc < fStack_4d8) goto LAB_00b7894c;
    break;
  default:
    goto switchD_00b788ef_default;
  }
  if ((*(uint *)(&DAT_019efd70 + local_bd8 * 4) & uVar8) != 0) goto switchD_00b788ef_default;
  pfVar7 = in_ECX + (local_bd8 + 2) * 4;
  *pfVar7 = local_bb0;
  pfVar7[1] = fStack_bac;
  pfVar7[2] = fStack_ba8;
  pfVar7[3] = fStack_ba4;
  local_bd8 = local_bd8 + 1;
  goto LAB_00b74102;
code_r0x00b78959:
  pfVar7 = in_ECX + ((int)local_be0 + 6) * 4;
  *pfVar7 = fStack_ae0;
  pfVar7[1] = fStack_adc;
  pfVar7[2] = fStack_ad8;
  pfVar7[3] = fStack_b84;
  local_be0 = (float)((int)local_be0 + 1);
  goto LAB_00b74102;
switchD_00b788ef_default:
  fVar11 = *pfVar7;
  fVar17 = *pfVar14;
  fVar21 = in_ECX[9];
  fVar18 = in_ECX[0x19];
  fVar3 = in_ECX[10];
  fVar4 = in_ECX[0x1a];
  param_8[4] = local_bd0;
  param_8[5] = local_bcc;
  param_8[6] = local_bc8;
  param_8[7] = local_bc4;
  fVar11 = (fVar3 - fVar4) * local_bc8 +
           (fVar21 - fVar18) * local_bcc + (fVar11 - fVar17) * local_bd0;
  *param_8 = fVar11;
  if (local_bd8 == 1) {
    fVar11 = *pfVar7;
    fVar17 = in_ECX[9];
    fVar21 = in_ECX[10];
    fVar18 = in_ECX[0xb];
  }
  else {
    if (local_be0 == 1.4013e-45) {
      fVar17 = in_ECX[0x19];
      fVar21 = in_ECX[0x1a];
      fVar18 = in_ECX[0x1b];
      param_8[8] = fVar11 * local_bd0 + *pfVar14;
      param_8[9] = fVar11 * local_bcc + fVar17;
      param_8[10] = fVar11 * local_bc8 + fVar21;
      param_8[0xb] = fVar11 * local_bc4 + fVar18;
      goto LAB_00b78bb8;
    }
    fVar11 = in_ECX[0x2c];
    fVar17 = in_ECX[0x2d];
    fVar21 = in_ECX[0x2e];
    fVar18 = in_ECX[0x2f];
  }
  param_8[8] = fVar11;
  param_8[9] = fVar17;
  param_8[10] = fVar21;
  param_8[0xb] = fVar18;
LAB_00b78bb8:
  *param_6 = local_bd8;
  *param_7 = local_be0;
  return local_b24;
}

