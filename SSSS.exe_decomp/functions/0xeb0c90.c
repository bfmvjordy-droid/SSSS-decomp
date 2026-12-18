// rea decompile_all
// name: FUN_00eb0c90
// address: 0xeb0c90
// body: available
// range: 0xeb0c90-0xeb7539 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00eb0c90(undefined4 param_1,int *param_2,int *param_3,float *param_4,int param_5,int *param_6,
            float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  LPVOID pvVar27;
  float *in_ECX;
  int iVar28;
  float *pfVar29;
  float *pfVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  float *pfVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  float fVar46;
  byte bVar47;
  uint uVar48;
  uint uVar49;
  float fVar50;
  byte bVar51;
  float fVar52;
  float local_f1c;
  int local_f18;
  float local_f14;
  float local_f10;
  float local_f0c;
  float local_f08;
  float local_f04;
  float local_f00;
  float local_efc;
  float local_ef8;
  float local_ef4;
  float local_ef0;
  float local_eec;
  float local_ee8;
  float local_ee4;
  float local_ee0;
  undefined4 local_edc;
  float local_ed8;
  float local_ed4;
  float local_ecc;
  float local_ec8;
  float local_ec4;
  float local_ec0;
  float local_ebc;
  float local_eb8;
  float local_eb4;
  float *local_eac;
  float local_ea8;
  float local_ea4;
  float local_ea0 [7];
  float local_e84;
  float local_e80;
  float local_e7c;
  float local_e78;
  uint local_e74;
  uint local_e70;
  uint local_e6c;
  uint local_e68;
  uint local_e64;
  uint local_e60;
  uint local_e5c;
  uint local_e58;
  uint local_e54;
  uint local_e50;
  uint local_e4c;
  uint local_e48;
  float local_e44;
  uint local_e40;
  uint local_e3c;
  uint local_e38;
  uint local_e34;
  float local_e30;
  float local_e2c;
  float local_e28;
  float local_e24;
  undefined1 local_e20 [32];
  float local_e00;
  float local_dfc;
  float local_df8;
  float local_df4;
  float local_df0;
  float local_dec;
  float local_de8;
  float local_de4;
  float local_de0;
  float local_ddc;
  float local_dd8;
  float local_dd4;
  float local_dd0;
  float local_dcc;
  float local_dc8;
  float local_dc4;
  float local_dc0;
  float local_dbc;
  float local_db8;
  float local_db4;
  float local_db0;
  float local_dac;
  float local_da8;
  float local_da4;
  float local_da0;
  float local_d9c;
  float local_d98;
  float local_d94;
  float local_d90;
  float local_d8c;
  float local_d88;
  float local_d84;
  float local_d80;
  float local_d7c;
  float local_d70;
  float local_d6c;
  float local_d68;
  float local_d64;
  float local_d60;
  float local_d5c;
  float local_d58;
  float local_d54;
  float local_d50;
  float local_d4c;
  float local_d48;
  float local_d44;
  float local_d40;
  float local_d3c;
  float local_d38;
  float local_d34;
  float local_d30;
  float local_d2c;
  float local_d28;
  float local_d24;
  float local_d20;
  float local_d1c;
  float local_d18;
  float local_d14;
  float local_d10;
  float local_d0c;
  float local_d08;
  float local_d04;
  float local_d00;
  float local_cfc;
  float local_cf8;
  float local_cf4;
  float local_cf0;
  float local_cec;
  float local_ce8;
  float local_ce4;
  float local_ce0;
  float local_cdc;
  float local_cd8;
  float local_cd4;
  float local_cc4;
  float local_cc0;
  float local_cbc;
  float local_cb8;
  float local_cb4;
  float local_cb0;
  float local_cac;
  float local_ca8;
  float local_ca4;
  float local_ca0;
  float local_c9c;
  float local_c98;
  float local_c94;
  float local_c90;
  float local_c8c;
  float local_c88;
  float local_c84;
  undefined4 local_c78;
  float local_c74;
  float local_c70;
  float local_c6c;
  float local_c68;
  float local_c64;
  float local_c60;
  float local_c5c;
  float local_c58;
  float local_c54;
  float local_c50;
  float local_c4c;
  float local_c48;
  float local_c44;
  float local_c40;
  float local_c3c;
  float local_c38;
  float local_c34;
  float local_c30;
  float local_c2c;
  float local_c28;
  float local_c24;
  float local_c20;
  float local_c1c;
  float local_c18;
  float local_c14;
  float local_c0c;
  float local_c08;
  float local_c04;
  float local_c00;
  float local_bfc;
  float local_bf8;
  float local_bf4;
  float local_bf0;
  float local_bec;
  float local_be8;
  float local_be4;
  float local_be0;
  float local_bdc;
  float local_bd8;
  float local_bd4;
  float local_bd0;
  float local_bcc;
  float local_bc8;
  undefined4 local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  undefined4 local_bb4;
  float local_bb0;
  float local_bac;
  float local_ba8;
  undefined4 local_ba4;
  float local_ba0;
  float local_b9c;
  float local_b98;
  float local_b90;
  float local_b8c;
  float local_b88;
  float local_b80;
  float local_b7c;
  float local_b78;
  float local_b70;
  float local_b6c;
  float local_b68;
  float local_b64;
  float local_b60;
  float local_b5c;
  float local_b58;
  float local_b50 [4];
  float local_b40;
  float local_b3c;
  float local_b38;
  float local_b34;
  float local_b30;
  float local_b2c;
  float local_b28;
  float local_b24;
  float local_b20;
  float local_b1c;
  float local_b18;
  float local_b14;
  float local_b10;
  float local_b0c;
  float local_b08;
  float local_b04;
  float local_b00;
  float local_afc;
  float local_af8;
  float local_af4;
  float local_af0;
  float local_aec;
  float local_ae8;
  float local_ae4;
  float local_ae0;
  float local_adc;
  float local_ad8;
  float local_ad4;
  float local_ad0;
  float local_acc;
  float local_ac8;
  float local_ac4;
  float local_ac0;
  float local_abc;
  float local_ab8;
  float local_ab4;
  float local_ab0;
  float local_aac;
  float local_aa8;
  float local_aa4;
  float local_aa0;
  float local_a9c;
  float local_a98;
  float local_a94;
  float local_a90;
  float local_a8c;
  float local_a88;
  undefined4 local_a84;
  float local_a80;
  float local_a7c;
  float local_a78;
  float local_a74;
  float local_a70;
  float local_a6c;
  float local_a68;
  float local_a64;
  float local_a60;
  float local_a5c;
  float local_a58;
  float local_a54;
  float local_a50;
  float local_a4c;
  float local_a48;
  float local_a44;
  float local_a40;
  float local_a3c;
  float local_a38;
  undefined4 local_a34;
  float local_a30;
  float local_a2c;
  float local_a28;
  float local_a24;
  float local_a20;
  float local_a1c;
  float local_a18;
  float local_a14;
  float local_a10;
  float local_a0c;
  float local_a08;
  float local_a04;
  float local_a00;
  float local_9fc;
  float local_9f8;
  float local_9f4;
  float local_9f0;
  float local_9ec;
  float local_9e8;
  float local_9e4;
  float local_9e0;
  float local_9dc;
  float local_9d8;
  float local_9d0;
  float local_9cc;
  float local_9c8;
  float local_9c4;
  float local_9b8;
  float local_9b4;
  float local_9b0;
  float local_9ac;
  float local_9a8;
  float local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
  float local_994;
  float local_984;
  float local_980;
  float local_97c;
  float local_978;
  float local_974;
  float local_964;
  float local_960;
  float local_95c;
  float local_958;
  float local_954;
  float local_950;
  float local_94c;
  float local_948;
  float local_944;
  float local_940;
  float local_93c;
  float local_938;
  float local_934;
  float local_924;
  float local_920;
  float local_91c;
  float local_918;
  float local_910;
  float local_90c;
  float local_908;
  float local_904;
  float local_900;
  float local_8fc;
  float local_8f8;
  float local_8f4;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  undefined4 local_8e4;
  float local_8e0;
  float local_8dc;
  float local_8d8;
  float local_8d4;
  float local_8d0;
  float local_8cc;
  float local_8c8;
  float local_8c4;
  float local_8c0;
  float local_8bc;
  float local_8b8;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  float local_8a4;
  float local_8a0;
  float local_89c;
  float local_898;
  float local_890;
  float local_88c;
  float local_888;
  float local_884;
  float local_880;
  float local_87c;
  float local_878;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  float local_860;
  float local_85c;
  float local_858;
  float local_850;
  float local_84c;
  float local_848;
  float local_840;
  float local_83c;
  float local_838;
  float local_830;
  float local_82c;
  float local_828;
  float local_820;
  float local_81c;
  float local_818;
  float local_810;
  float local_80c;
  float local_808;
  float local_800;
  float local_7fc;
  float local_7f8;
  float local_7f0;
  float local_7ec;
  float local_7e8;
  float local_7e0;
  float local_7dc;
  float local_7d8;
  float local_7d0;
  float local_7cc;
  float local_7c8;
  float local_7c0;
  float local_7bc;
  float local_7b8;
  float local_7b0;
  float local_7ac;
  float local_7a8;
  float local_7a0;
  float local_79c;
  float local_798;
  float local_790;
  float local_78c;
  float local_788;
  float local_778;
  float local_774;
  float local_770;
  float local_76c;
  float local_768;
  float local_754;
  float local_750;
  float local_74c;
  float local_748;
  undefined4 local_744;
  float local_734;
  float local_730;
  float local_72c;
  float local_728;
  float local_724;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  float local_704;
  float local_6f4;
  float local_6f0;
  float local_6ec;
  float local_6e8;
  float local_6e4;
  float local_6d4;
  float local_6d0;
  float local_6cc;
  float local_6c8;
  float local_6c4;
  undefined4 local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_674;
  float local_670;
  float local_66c;
  float local_668;
  float local_654;
  float local_64c;
  float local_648;
  float local_634;
  float local_630;
  float local_62c;
  float local_628;
  float local_61c;
  float local_618;
  float local_614;
  float local_60c;
  float local_608;
  float local_5fc;
  float local_5f4;
  float local_5f0;
  float local_5ec;
  float local_5e8;
  float local_5e4;
  float local_5e0;
  float local_5dc;
  float local_5d8;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  float local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  float local_59c;
  float local_598;
  float local_594;
  float local_590;
  float local_58c;
  float local_588;
  float local_584;
  float local_580;
  float local_57c;
  float local_578;
  float local_574;
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_550;
  float local_54c;
  float local_548;
  float local_540;
  float local_53c;
  float local_538;
  float local_530;
  float local_52c;
  float local_528;
  float local_520;
  float local_51c;
  float local_518;
  float local_510;
  float local_50c;
  float local_508;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f0;
  float local_4ec;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d0;
  float local_4cc;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4ac;
  float local_4a8;
  float local_4a0;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_480;
  float local_47c;
  float local_470;
  float local_46c;
  float local_468;
  float local_460;
  float local_45c;
  float local_458;
  float local_450;
  float local_44c;
  float local_448;
  float local_440;
  float local_43c;
  float local_438;
  float local_430;
  float local_42c;
  float local_428;
  float local_420;
  float local_41c;
  float local_418;
  float local_410;
  float local_40c;
  float local_408;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_390;
  float local_38c;
  float local_388;
  float local_380;
  float local_37c;
  float local_378;
  float local_370;
  float local_36c;
  float local_360;
  float local_35c;
  float local_358;
  float local_350;
  float local_34c;
  float local_348;
  float local_340;
  float local_33c;
  float local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_31c;
  float local_318;
  float local_310;
  float local_30c;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_21c;
  float local_218;
  float local_20c;
  float local_208;
  float local_200;
  float local_1fc;
  float local_1f0;
  float local_1ec;
  float local_1e0;
  float local_1dc;
  float local_1cc;
  float local_1c8;
  float local_1bc;
  float local_1b8;
  float local_1ac;
  float local_1a8;
  float local_198;
  float local_194;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_170;
  float local_168;
  float local_160;
  float local_158;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_130;
  float local_128;
  float local_120;
  float local_118;
  float local_108;
  float local_fc;
  float local_f8;
  float local_e8;
  undefined4 local_e4;
  float local_dc;
  float local_c8;
  float local_b4;
  float local_a8;
  float local_98;
  float local_8c;
  float local_80;
  float local_68;
  float local_54;
  float local_50;
  float local_3c;
  float local_28;
  float local_18;
  
  local_ec0 = 0.0;
  local_f18 = *param_6;
  local_f14 = *param_7;
  iVar38 = (int)local_f14 + -1;
  pfVar16 = param_4;
  pfVar30 = local_b50;
  for (iVar28 = 0x10; iVar28 != 0; iVar28 = iVar28 + -1) {
    *pfVar30 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    pfVar30 = pfVar30 + 1;
  }
  pfVar16 = in_ECX + iVar38 * 4 + 0x1a;
  pfVar30 = (float *)(param_5 + 8 + iVar38 * 0x10);
  do {
    fVar18 = pfVar30[-2];
    iVar38 = iVar38 + -1;
    fVar46 = pfVar30[-1];
    fVar52 = *pfVar30;
    pfVar16[-2] = local_b20 + local_b30 * fVar52 + local_b40 * fVar46 + local_b50[0] * fVar18;
    pfVar16[-1] = local_b2c * fVar52 + local_b3c * fVar46 + local_b50[1] * fVar18 + local_b1c;
    *pfVar16 = local_b28 * fVar52 + local_b38 * fVar46 + local_b50[2] * fVar18 + local_b18;
    pfVar16[1] = fVar52 * local_b24 + fVar46 * local_b34 + local_b50[3] * fVar18 + local_b14;
    pfVar16 = pfVar16 + -4;
    pfVar30 = pfVar30 + -4;
  } while (-1 < iVar38);
  local_c78 = 0;
  in_ECX[0x1b] = *(float *)(param_5 + 0xc);
  in_ECX[0x1f] = *(float *)(param_5 + 0x1c);
  in_ECX[0x23] = *(float *)(param_5 + 0x2c);
  local_cc4 = 1e-05;
  local_ebc = local_ec0;
  local_eb8 = local_ec0;
  local_eb4 = local_ec0;
LAB_00eb0def:
  pfVar16 = in_ECX + 8;
  local_cc4 = local_cc4 * param_4[0x12];
  uVar17 = (local_f18 * 8 | (uint)local_f14) - 9;
  if (uVar17 < 0x19) {
LAB_00eb0e1d:
    pfVar30 = in_ECX + 0x18;
    switch(uVar17) {
    case 9:
      goto LAB_00eb4d7b;
    case 10:
      goto LAB_00eb32e5;
    case 0xb:
      goto LAB_00eb47a4;
    case 0xc:
      local_b70 = *pfVar16;
      local_b6c = in_ECX[9];
      local_b68 = in_ECX[10];
      local_b64 = in_ECX[0xb];
      local_c00 = DAT_01b055f0;
      break;
    default:
      goto switchD_00eb0e24_caseD_d;
    case 0x11:
      goto LAB_00eb3533;
    case 0x12:
      goto LAB_00eb27dc;
    case 0x13:
      pfVar29 = pfVar30;
      pfVar39 = pfVar16;
      goto LAB_00eb0e35;
    case 0x19:
                    /* WARNING: This code block may not be properly labeled as switch case */
      goto LAB_00eb4100;
    case 0x1a:
      pfVar29 = pfVar16;
      pfVar39 = pfVar30;
                    /* WARNING: This code block may not be properly labeled as switch case */
LAB_00eb0e35:
      if (in_ECX[4] == 2.8026e-45) {
        local_b90 = pfVar29[4] - pfVar29[8];
        local_b8c = pfVar29[5] - pfVar29[9];
        local_b88 = pfVar29[6] - pfVar29[10];
        local_b60 = *pfVar29 - pfVar29[8];
        local_b5c = pfVar29[1] - pfVar29[9];
        local_b58 = pfVar29[2] - pfVar29[10];
        fVar46 = local_b58 * local_b8c - local_b5c * local_b88;
        local_31c = local_b88 * local_b60 - local_b58 * local_b90;
        local_318 = local_b5c * local_b90 - local_b8c * local_b60;
        local_18 = pfVar39[2] - pfVar29[2];
        local_350 = pfVar39[4] - *pfVar29;
        local_34c = pfVar39[5] - pfVar29[1];
        local_348 = pfVar39[6] - pfVar29[2];
        fVar18 = local_18 * local_318 +
                 (pfVar39[1] - pfVar29[1]) * local_31c + fVar46 * (*pfVar39 - *pfVar29);
        fVar46 = local_348 * local_318 + local_34c * local_31c + fVar46 * local_350;
        local_570 = fVar46 * fVar46;
        if (0.0 <= fVar46 * fVar18) {
          if (local_570 <= fVar18 * fVar18) {
            local_c30 = pfVar39[4];
            local_c2c = pfVar39[5];
            local_c28 = pfVar39[6];
            local_c24 = pfVar39[7];
          }
          else {
            local_c30 = *pfVar39;
            local_c2c = pfVar39[1];
            local_c28 = pfVar39[2];
            local_c24 = pfVar39[3];
          }
          fVar18 = pfVar29[8] - pfVar29[4];
          fVar52 = pfVar29[9] - pfVar29[5];
          fVar46 = pfVar29[10] - pfVar29[6];
          local_2a0 = pfVar29[4] - *pfVar29;
          local_29c = pfVar29[5] - pfVar29[1];
          local_298 = pfVar29[6] - pfVar29[2];
          local_bc0 = local_b58 * fVar52 - local_b5c * fVar46;
          local_bbc = local_b60 * fVar46 - fVar18 * local_b58;
          local_bb8 = fVar18 * local_b5c - local_b60 * fVar52;
          local_7b0 = local_c30 - pfVar29[4];
          local_7ac = local_c2c - pfVar29[5];
          local_7a8 = local_c28 - pfVar29[6];
          local_2c0 = local_c30 - pfVar29[8];
          local_2bc = local_c2c - pfVar29[9];
          local_2b8 = local_c28 - pfVar29[10];
          local_280 = local_c30 - *pfVar29;
          local_27c = local_c2c - pfVar29[1];
          local_278 = local_c28 - pfVar29[2];
          local_260 = local_7ac * fVar46 - local_7a8 * fVar52;
          local_25c = fVar18 * local_7a8 - local_7b0 * fVar46;
          local_258 = fVar52 * local_7b0 - fVar18 * local_7ac;
          local_240 = local_2bc * local_b58 - local_2b8 * local_b5c;
          local_23c = local_2b8 * local_b60 - local_2c0 * local_b58;
          local_238 = local_b5c * local_2c0 - local_2bc * local_b60;
          local_80 = local_27c * local_298 - local_278 * local_29c;
          fVar18 = local_260 * local_bc0 + local_25c * local_bbc + local_258 * local_bb8;
          local_8ec = local_238 * local_bb8 + local_23c * local_bbc + local_240 * local_bc0;
          local_8e8 = (local_280 * local_29c - local_2a0 * local_27c) * local_bb8 +
                      (local_2a0 * local_278 - local_280 * local_298) * local_bbc +
                      local_80 * local_bc0;
          local_8e4 = 0;
          if (0.0 <= local_8ec) {
            bVar47 = 0;
          }
          else {
            bVar47 = 2;
          }
          if (0.0 <= local_8e8) {
            bVar51 = 0;
          }
          else {
            bVar51 = 4;
          }
          bVar47 = bVar51 | bVar47 | fVar18 < 0.0;
          local_1bc = in_ECX[9] - in_ECX[0x19];
          local_1b8 = in_ECX[10] - in_ECX[0x1a];
          if ((bVar47 != 7) ||
             (0.0 <= local_1b8 * local_bb8 +
                     local_1bc * local_bbc + (*pfVar16 - *pfVar30) * local_bc0)) {
            local_8f0 = fVar18;
          }
          else {
            local_198 = pfVar29[2];
            fVar46 = *pfVar29;
            local_bc0 = -local_bc0;
            fVar52 = pfVar29[1];
            local_194 = pfVar29[3];
            local_bbc = -local_bbc;
            *pfVar29 = pfVar29[4];
            local_bb8 = -local_bb8;
            pfVar29[1] = pfVar29[5];
            pfVar29[2] = pfVar29[6];
            pfVar29[3] = pfVar29[7];
            pfVar29[4] = fVar46;
            pfVar29[5] = fVar52;
            pfVar29[6] = local_198;
            pfVar29[7] = local_194;
            local_8f0 = local_8ec;
            local_8ec = fVar18;
          }
          local_bb4 = 0;
          local_ec0 = local_bc0;
          local_ebc = local_bbc;
          local_eb8 = local_bb8;
          local_eb4 = 0.0;
          *in_ECX = local_8f0;
          in_ECX[1] = local_8ec;
          in_ECX[2] = local_8e8;
          in_ECX[3] = 0.0;
          local_dc = local_b5c;
          if (bVar47 != 7) goto LAB_00eb1767;
          *pfVar39 = local_c30;
          pfVar39[1] = local_c2c;
          pfVar39[2] = local_c28;
          pfVar39[3] = local_c24;
          iVar38 = 0;
        }
        else {
          fVar46 = fVar18 - fVar46;
          local_754 = (float)((int)((int)fVar46 + 0x7f800000U ^ (uint)fVar46) >> 0x1f &
                             0x7f000000U - (int)fVar46);
          fVar52 = (2.0 - local_754 * fVar46) * local_754;
          fVar52 = (2.0 - fVar52 * fVar46) * fVar52;
          fVar18 = fVar18 * (2.0 - fVar52 * fVar46) * fVar52;
          local_7f0 = fVar18 * (pfVar39[4] - *pfVar39) + *pfVar39;
          local_7ec = (pfVar39[5] - pfVar39[1]) * fVar18 + pfVar39[1];
          local_98 = (pfVar39[6] - pfVar39[2]) * fVar18 + pfVar39[2];
          local_560 = pfVar29[8] - *pfVar29;
          local_55c = pfVar29[9] - pfVar29[1];
          local_558 = pfVar29[10] - pfVar29[2];
          fVar50 = local_558 * (pfVar29[5] - pfVar29[1]) - local_55c * (pfVar29[6] - pfVar29[2]);
          fVar46 = (pfVar29[6] - pfVar29[2]) * local_560 - local_558 * (pfVar29[4] - *pfVar29);
          fVar52 = local_55c * (pfVar29[4] - *pfVar29) - (pfVar29[5] - pfVar29[1]) * local_560;
          local_860 = *pfVar29 - local_7f0;
          local_85c = pfVar29[1] - local_7ec;
          local_858 = pfVar29[2] - local_98;
          local_4f0 = pfVar29[4] - local_7f0;
          local_4ec = pfVar29[5] - local_7ec;
          fVar18 = pfVar29[6] - local_98;
          local_7f0 = pfVar29[8] - local_7f0;
          local_7ec = pfVar29[9] - local_7ec;
          local_7e8 = pfVar29[10] - local_98;
          local_2e0 = local_4ec * fVar52 - fVar18 * fVar46;
          local_2dc = fVar18 * fVar50 - fVar52 * local_4f0;
          local_2d8 = local_4f0 * fVar46 - local_4ec * fVar50;
          local_300 = local_7ec * fVar52 - local_7e8 * fVar46;
          local_2fc = local_7e8 * fVar50 - fVar52 * local_7f0;
          local_2f8 = fVar46 * local_7f0 - local_7ec * fVar50;
          local_180 = local_85c * fVar52 - local_858 * fVar46;
          local_17c = local_858 * fVar50 - fVar52 * local_860;
          if ((fVar46 * local_860 - local_85c * fVar50) * local_7e8 +
              local_17c * local_7ec + local_180 * local_7f0 <= 0.0) {
            bVar47 = 0;
          }
          else {
            bVar47 = 2;
          }
          if (local_2d8 * local_858 + local_2e0 * local_860 + local_2dc * local_85c <= 0.0) {
            bVar51 = 0;
          }
          else {
            bVar51 = 4;
          }
          if ((byte)(bVar51 | bVar47 |
                    0.0 < local_2fc * local_4ec + local_300 * local_4f0 + local_2f8 * fVar18) == 7)
          {
            iVar38 = 1;
          }
          else {
LAB_00eb1767:
            local_810 = pfVar39[4] - *pfVar39;
            local_80c = pfVar39[5] - pfVar39[1];
            local_808 = pfVar39[6] - pfVar39[2];
            local_21c = pfVar29[9] - pfVar39[1];
            local_218 = pfVar29[10] - pfVar39[2];
            local_c08 = local_808 * local_b88 + local_80c * local_b8c + local_810 * local_b90;
            local_984 = local_218 * local_808 +
                        local_21c * local_80c + local_810 * (pfVar29[8] - *pfVar39);
            local_9a4 = local_21c * local_b8c + local_b90 * (pfVar29[8] - *pfVar39) +
                        local_218 * local_b88;
            local_774 = local_810 * local_810 + local_80c * local_80c + local_808 * local_808;
            local_5c0 = local_b8c * local_b8c + local_b90 * local_b90 + local_b88 * local_b88;
            local_90c = DAT_01b057f0;
            fVar18 = local_5c0 * local_774 - local_c08 * local_c08;
            local_ed8 = DAT_01b057f0;
            if (DAT_01b057f0 < fVar18) {
              local_ed8 = fVar18;
            }
            local_734 = (float)((int)((int)local_ed8 + 0x7f800000U ^ (uint)local_ed8) >> 0x1f &
                               0x7f000000U - (int)local_ed8);
            local_59c = (2.0 - local_734 * local_ed8) * local_734;
            local_59c = (2.0 - local_59c * local_ed8) * local_59c;
            local_59c = (2.0 - local_59c * local_ed8) * local_59c;
            local_714 = (float)((int)((int)local_5c0 + 0x7f800000U ^ (uint)local_5c0) >> 0x1f &
                               0x7f000000U - (int)local_5c0);
            local_594 = (2.0 - local_714 * local_5c0) * local_714;
            local_594 = (2.0 - local_594 * local_5c0) * local_594;
            local_594 = (2.0 - local_594 * local_5c0) * local_594;
            local_5e4 = (float)((int)((int)local_774 + 0x7f800000U ^ (uint)local_774) >> 0x1f &
                               0x7f000000U - (int)local_774);
            local_584 = (2.0 - local_5e4 * local_774) * local_5e4;
            local_584 = (2.0 - local_584 * local_774) * local_584;
            local_584 = (2.0 - local_584 * local_774) * local_584;
            local_9b8 = local_5c0 * local_984 - local_9a4 * local_c08;
            local_5a4 = DAT_01b055e0;
            if (local_ed8 <= local_9b8) {
              local_9b8 = local_ed8;
            }
            else {
            }
            local_ee0 = local_9b8;
            if (local_9b8 < DAT_01b055e0) {
              local_ee0 = DAT_01b055e0;
            }
            fVar18 = local_ee0 * local_59c;
            if (local_ed8 <= DAT_01b057f0) {
              fVar18 = DAT_01b055f0;
            }
            fVar18 = local_c08 * local_594 * fVar18 - local_594 * local_9a4;
            local_904 = DAT_01b055f0;
            if (fVar18 < DAT_01b055f0) {
              local_904 = fVar18;
            }
            local_58c = DAT_01b055e0;
            local_ee8 = local_904;
            if (local_904 < DAT_01b055e0) {
              local_ee8 = DAT_01b055e0;
            }
            fVar18 = local_584 * local_984 + local_c08 * local_584 * local_ee8;
            local_8fc = DAT_01b055f0;
            if (fVar18 < DAT_01b055f0) {
              local_8fc = fVar18;
            }
            local_57c = DAT_01b055e0;
            local_ef0 = local_8fc;
            if (local_8fc < DAT_01b055e0) {
              local_ef0 = DAT_01b055e0;
            }
            local_1f0 = local_b90 * local_ee8 + pfVar29[8];
            local_1ec = local_b8c * local_ee8 + pfVar29[9];
            fVar52 = (local_810 * local_ef0 + *pfVar39) - local_1f0;
            fVar18 = (local_80c * local_ef0 + pfVar39[1]) - local_1ec;
            fVar46 = (local_808 * local_ef0 + pfVar39[2]) - (local_ee8 * local_b88 + pfVar29[10]);
            local_5d4 = fVar18 * fVar18 + fVar52 * fVar52 + fVar46 * fVar46;
            local_770 = pfVar29[8] - *pfVar39;
            local_76c = pfVar29[9] - pfVar39[1];
            local_768 = pfVar29[10] - pfVar39[2];
            local_bfc = local_810 * local_b60 + local_80c * local_b5c + local_808 * local_b58;
            local_954 = local_810 * local_770 + local_76c * local_80c + local_768 * local_808;
            local_95c = local_768 * local_b58 + local_76c * local_b5c + local_770 * local_b60;
            local_564 = local_b60 * local_b60 + local_b5c * local_b5c + local_b58 * local_b58;
            local_8f4 = DAT_01b057f0;
            fVar18 = local_564 * local_774 - local_bfc * local_bfc;
            local_ef8 = DAT_01b057f0;
            if (DAT_01b057f0 < fVar18) {
              local_ef8 = fVar18;
            }
            local_56c = (float)((int)((int)local_ef8 + 0x7f800000U ^ (uint)local_ef8) >> 0x1f &
                               0x7f000000U - (int)local_ef8);
            local_568 = (2.0 - local_56c * local_ef8) * local_56c;
            local_568 = (2.0 - local_568 * local_ef8) * local_568;
            local_568 = (2.0 - local_568 * local_ef8) * local_568;
            local_5d8 = (float)((int)((int)local_564 + 0x7f800000U ^ (uint)local_564) >> 0x1f &
                               0x7f000000U - (int)local_564);
            local_634 = (2.0 - local_5d8 * local_564) * local_5d8;
            local_634 = (2.0 - local_634 * local_564) * local_634;
            local_634 = (2.0 - local_634 * local_564) * local_634;
            local_618 = (float)((int)((int)local_774 + 0x7f800000U ^ (uint)local_774) >> 0x1f &
                               0x7f000000U - (int)local_774);
            local_61c = (2.0 - local_618 * local_774) * local_618;
            local_61c = (2.0 - local_61c * local_774) * local_61c;
            local_61c = (2.0 - local_61c * local_774) * local_61c;
            local_964 = local_564 * local_954 - local_95c * local_bfc;
            local_694 = DAT_01b055e0;
            if (local_ef8 <= local_964) {
              local_964 = local_ef8;
            }
            else {
            }
            local_f00 = local_964;
            if (local_964 < DAT_01b055e0) {
              local_f00 = DAT_01b055e0;
            }
            fVar18 = local_f00 * local_568;
            if (local_ef8 <= DAT_01b057f0) {
              fVar18 = DAT_01b055f0;
            }
            fVar18 = local_bfc * local_634 * fVar18 - local_634 * local_95c;
            local_8f8 = DAT_01b055f0;
            if (fVar18 < DAT_01b055f0) {
              local_8f8 = fVar18;
            }
            local_5a0 = DAT_01b055e0;
            local_f08 = local_8f8;
            if (local_8f8 < DAT_01b055e0) {
              local_f08 = DAT_01b055e0;
            }
            fVar18 = local_61c * local_954 + local_bfc * local_61c * local_f08;
            local_910 = DAT_01b055f0;
            if (fVar18 < DAT_01b055f0) {
              local_910 = fVar18;
            }
            local_5dc = DAT_01b055e0;
            local_f0c = local_910;
            if (local_910 < DAT_01b055e0) {
              local_f0c = DAT_01b055e0;
            }
            fVar18 = (local_810 * local_f0c + *pfVar39) - (local_b60 * local_f08 + pfVar29[8]);
            fVar52 = (local_80c * local_f0c + pfVar39[1]) - (local_b5c * local_f08 + pfVar29[9]);
            fVar46 = (local_808 * local_f0c + pfVar39[2]) - (local_b58 * local_f08 + pfVar29[10]);
            if (local_5d4 <= fVar46 * fVar46 + fVar52 * fVar52 + fVar18 * fVar18) {
              local_940 = pfVar29[4];
              local_93c = pfVar29[5];
              local_938 = pfVar29[6];
              local_934 = pfVar29[7];
            }
            else {
              local_940 = *pfVar29;
              local_93c = pfVar29[1];
              local_938 = pfVar29[2];
              local_934 = pfVar29[3];
            }
            local_54 = pfVar29[0xb];
            *pfVar29 = local_940;
            pfVar29[1] = local_93c;
            pfVar29[2] = local_938;
            pfVar29[3] = local_934;
            pfVar29[4] = pfVar29[8];
            pfVar29[5] = pfVar29[9];
            pfVar29[6] = pfVar29[10];
            pfVar29[7] = local_54;
            iVar38 = 2;
            local_eac = (float *)local_774;
            local_c0c = local_ef8;
            local_c04 = local_ed8;
            local_6d4 = local_774;
            local_614 = local_f08;
            local_574 = local_ee8;
          }
        }
      }
      else {
        local_8b0 = *in_ECX;
        local_8ac = in_ECX[1];
        local_8a8 = in_ECX[2];
        local_8a4 = in_ECX[3];
        fVar52 = pfVar39[4] - *pfVar29;
        local_e44 = pfVar39[5] - pfVar29[1];
        local_ea8 = pfVar39[6] - pfVar29[2];
        fVar46 = (*pfVar39 - *pfVar29) * local_ec0 + local_ebc * (pfVar39[1] - pfVar29[1]) +
                 local_eb8 * (pfVar39[2] - pfVar29[2]);
        fVar18 = local_eb8 * local_ea8 + local_ebc * local_e44 + fVar52 * local_ec0;
        local_fc = local_e44;
        local_f8 = local_ea8;
        if (fVar18 * fVar46 < 0.0) {
          fVar18 = fVar46 - fVar18;
          local_5fc = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                             0x7f000000U - (int)fVar18);
          fVar50 = (2.0 - local_5fc * fVar18) * local_5fc;
          fVar50 = (2.0 - fVar50 * fVar18) * fVar50;
          fVar46 = (2.0 - fVar50 * fVar18) * fVar50 * fVar46;
          local_8c0 = fVar46 * (pfVar39[4] - *pfVar39) + *pfVar39;
          local_8bc = fVar46 * (pfVar39[5] - pfVar39[1]) + pfVar39[1];
          local_a8 = fVar46 * (pfVar39[6] - pfVar39[2]) + pfVar39[2];
          local_3c = pfVar29[5] - pfVar29[1];
          local_370 = pfVar29[8] - *pfVar29;
          local_36c = pfVar29[9] - pfVar29[1];
          fVar3 = (pfVar29[10] - pfVar29[2]) * local_3c - local_36c * (pfVar29[6] - pfVar29[2]);
          fVar50 = local_370 * (pfVar29[6] - pfVar29[2]) -
                   (pfVar29[10] - pfVar29[2]) * (pfVar29[4] - *pfVar29);
          fVar46 = (pfVar29[4] - *pfVar29) * local_36c - local_370 * local_3c;
          local_880 = *pfVar29 - local_8c0;
          local_87c = pfVar29[1] - local_8bc;
          local_878 = pfVar29[2] - local_a8;
          local_4d0 = pfVar29[4] - local_8c0;
          local_4cc = pfVar29[5] - local_8bc;
          fVar18 = pfVar29[6] - local_a8;
          local_8c0 = pfVar29[8] - local_8c0;
          local_8bc = pfVar29[9] - local_8bc;
          local_8b8 = pfVar29[10] - local_a8;
          local_340 = local_4cc * fVar46 - fVar18 * fVar50;
          local_33c = fVar3 * fVar18 - local_4d0 * fVar46;
          local_338 = local_4d0 * fVar50 - fVar3 * local_4cc;
          local_4c0 = local_8bc * fVar46 - local_8b8 * fVar50;
          local_4bc = fVar3 * local_8b8 - local_8c0 * fVar46;
          local_4b8 = local_8c0 * fVar50 - fVar3 * local_8bc;
          local_170 = local_87c * fVar46 - local_878 * fVar50;
          local_168 = local_880 * fVar50 - fVar3 * local_87c;
          if (local_168 * local_8b8 +
              (fVar3 * local_878 - local_880 * fVar46) * local_8bc + local_170 * local_8c0 <= 0.0) {
            bVar47 = 0;
          }
          else {
            bVar47 = 2;
          }
          if (local_338 * local_878 + local_880 * local_340 + local_33c * local_87c <= 0.0) {
            bVar51 = 0;
          }
          else {
            bVar51 = 4;
          }
          if ((byte)(0.0 < local_4bc * local_4cc + local_4c0 * local_4d0 + local_4b8 * fVar18 |
                     bVar51 | bVar47) == 7) {
            iVar38 = 1;
            local_eac = (float *)fVar52;
            goto LAB_00eb1fe4;
          }
        }
        fVar3 = pfVar29[8] - pfVar29[4];
        fVar50 = pfVar29[9] - pfVar29[5];
        fVar4 = pfVar29[10] - pfVar29[6];
        fVar46 = *pfVar29 - pfVar29[8];
        fVar18 = pfVar29[1] - pfVar29[9];
        local_c8 = pfVar29[2] - pfVar29[10];
        local_2b0 = pfVar29[4] - *pfVar29;
        local_2ac = pfVar29[5] - pfVar29[1];
        local_2a8 = pfVar29[6] - pfVar29[2];
        local_450 = local_c8 * fVar50 - fVar18 * fVar4;
        local_44c = fVar4 * fVar46 - local_c8 * fVar3;
        local_448 = fVar18 * fVar3 - fVar50 * fVar46;
        local_540 = pfVar39[4] - pfVar29[4];
        local_53c = pfVar39[5] - pfVar29[5];
        local_538 = pfVar39[6] - pfVar29[6];
        local_490 = pfVar39[4] - pfVar29[8];
        local_48c = pfVar39[5] - pfVar29[9];
        local_488 = pfVar39[6] - pfVar29[10];
        local_330 = local_53c * fVar4 - local_538 * fVar50;
        local_32c = local_538 * fVar3 - fVar4 * local_540;
        local_328 = fVar50 * local_540 - local_53c * fVar3;
        local_14c = local_488 * fVar46 - local_c8 * local_490;
        local_148 = local_490 * fVar18 - local_48c * fVar46;
        local_130 = local_e44 * local_2a8 - local_ea8 * local_2ac;
        local_128 = local_2ac * fVar52 - local_e44 * local_2b0;
        local_750 = local_330 * local_450 + local_32c * local_44c + local_328 * local_448;
        local_74c = local_148 * local_448 +
                    local_14c * local_44c + (local_48c * local_c8 - local_488 * fVar18) * local_450;
        local_748 = local_448 * local_128 +
                    local_130 * local_450 + (local_ea8 * local_2b0 - local_2a8 * fVar52) * local_44c
        ;
        local_744 = 0;
        local_eac = (float *)(uint)(local_750 < 0.0);
        local_f1c = 2.8026e-45;
        if (0.0 <= local_74c) {
          local_f1c = 0.0;
        }
        if (0.0 <= local_748) {
          uVar17 = 0;
        }
        else {
          uVar17 = 4;
        }
        *in_ECX = local_750;
        uVar17 = uVar17 | (uint)local_f1c | (uint)local_eac;
        in_ECX[1] = local_74c;
        in_ECX[2] = local_748;
        in_ECX[3] = 0.0;
        local_470 = fVar52;
        local_46c = local_e44;
        local_468 = local_ea8;
        if (uVar17 == 7) {
          *pfVar39 = pfVar39[4];
          pfVar39[1] = pfVar39[5];
          pfVar39[2] = pfVar39[6];
          pfVar39[3] = pfVar39[7];
          iVar38 = 0;
        }
        else {
          if (uVar17 == 6) goto LAB_00eb2766;
          if (uVar17 == 5) {
LAB_00eb27b2:
            pfVar29[4] = pfVar29[8];
            pfVar29[5] = pfVar29[9];
            pfVar29[6] = pfVar29[10];
            pfVar29[7] = pfVar29[0xb];
          }
          else if (uVar17 != 3) {
            if (uVar17 != 1) {
              if (uVar17 == 2) {
                if ((in_ECX[2] - local_8a8) * local_8b0 <= (*in_ECX - local_8b0) * local_8a8)
                goto LAB_00eb27ca;
              }
              else if ((uVar17 == 4) &&
                      ((in_ECX[1] - local_8ac) * local_8b0 < (*in_ECX - local_8b0) * local_8ac))
              goto LAB_00eb27b2;
LAB_00eb2766:
              *pfVar29 = pfVar29[8];
              pfVar29[1] = pfVar29[9];
              pfVar29[2] = pfVar29[10];
              pfVar29[3] = pfVar29[0xb];
              iVar38 = 2;
              goto LAB_00eb1fe4;
            }
            if ((in_ECX[1] - local_8ac) * local_8a8 <= (in_ECX[2] - local_8a8) * local_8ac)
            goto LAB_00eb27b2;
          }
LAB_00eb27ca:
          iVar38 = 2;
        }
      }
LAB_00eb1fe4:
      if (iVar38 == 0) {
        if (local_f18 == 2) {
          local_f18 = 1;
          in_ECX[4] = local_f14;
          bVar8 = false;
        }
        else {
          local_f14 = 1.4013e-45;
          in_ECX[4] = 1.4013e-45;
          bVar8 = false;
        }
        goto LAB_00eb4ece;
      }
      if (iVar38 == 1) goto LAB_00eb4ec7;
      if (iVar38 != 2) {
LAB_00eb4eb4:
        in_ECX[4] = local_f14;
        bVar8 = false;
        goto LAB_00eb4ece;
      }
      local_f18 = 2;
      local_f14 = 2.8026e-45;
LAB_00eb27dc:
      fVar4 = DAT_01b0586c;
      fVar3 = DAT_01b05868;
      fVar50 = DAT_01b05864;
      fVar52 = DAT_01b05860;
      local_d6c = in_ECX[9];
      local_d70 = *pfVar16;
      local_d68 = in_ECX[10];
      local_bf0 = in_ECX[0xc];
      local_d64 = in_ECX[0xb];
      local_730 = local_bf0 - local_d70;
      local_be4 = in_ECX[0xf];
      local_bec = in_ECX[0xd];
      local_be0 = in_ECX[0x18];
      local_72c = local_bec - local_d6c;
      local_be8 = in_ECX[0xe];
      local_bdc = in_ECX[0x19];
      local_728 = local_be8 - local_d68;
      local_bd8 = in_ECX[0x1a];
      local_890 = in_ECX[0x1c];
      local_724 = local_be4 - local_d64;
      local_bd4 = in_ECX[0x1b];
      local_88c = in_ECX[0x1d];
      fVar18 = local_890 - local_be0;
      local_888 = in_ECX[0x1e];
      fVar46 = local_88c - local_bdc;
      local_884 = in_ECX[0x1f];
      local_108 = local_888 - local_bd8;
      local_ec0 = local_108 * local_72c - fVar46 * local_728;
      local_ebc = fVar18 * local_728 - local_730 * local_108;
      local_eb8 = local_730 * fVar46 - fVar18 * local_72c;
      local_eb4 = 0.0;
      local_850 = local_ebc * local_728 - local_eb8 * local_72c;
      local_84c = local_eb8 * local_730 - local_ec0 * local_728;
      local_848 = local_ec0 * local_72c - local_ebc * local_730;
      local_7d0 = local_ebc * local_108 - local_eb8 * fVar46;
      local_7cc = local_eb8 * fVar18 - local_ec0 * local_108;
      local_7c8 = local_ec0 * fVar46 - local_ebc * fVar18;
      local_ba0 = local_d70 - local_be0;
      local_b9c = local_d6c - local_bdc;
      local_b98 = local_d68 - local_bd8;
      local_430 = local_890 - local_d70;
      local_42c = local_88c - local_d6c;
      local_428 = local_888 - local_d68;
      local_230 = local_be0 - local_bf0;
      local_22c = local_bdc - local_bec;
      local_228 = local_bd8 - local_be8;
      local_870 = local_b98 * local_7c8 + local_b9c * local_7cc + local_7d0 * local_ba0;
      local_86c = local_228 * local_7c8 + local_22c * local_7cc + local_7d0 * local_230;
      local_868 = local_b98 * local_848 + local_b9c * local_84c + local_850 * local_ba0;
      local_864 = local_428 * local_848 + local_42c * local_84c + local_430 * local_850;
      if (local_86c <= 0.0) {
        bVar47 = 0;
      }
      else {
        bVar47 = 2;
      }
      if (local_868 <= 0.0) {
        bVar51 = 0;
      }
      else {
        bVar51 = 4;
      }
      if (local_864 <= 0.0) {
        bVar15 = 0;
      }
      else {
        bVar15 = 8;
      }
      bVar47 = bVar15 | bVar51 | bVar47 | 0.0 < local_870;
      if (bVar47 == 0xf) {
        fVar18 = local_86c + local_870;
        local_590 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                           0x7f000000U - (int)fVar18);
        fVar46 = (2.0 - local_590 * fVar18) * local_590;
        fVar46 = (2.0 - fVar46 * fVar18) * fVar46;
        fVar18 = fVar46 * (2.0 - fVar46 * fVar18) * local_870;
        if ((int)(local_b98 * local_eb8 + local_b9c * local_ebc + local_ba0 * local_ec0) < 0) {
          local_ec0 = -local_ec0;
          local_ebc = -local_ebc;
          local_eb8 = -local_eb8;
        }
        local_eb4 = 0.0;
        bVar8 = false;
        local_6d0 = local_bf0 - local_d70;
        local_6cc = local_bec - local_d6c;
        local_6c8 = local_be8 - local_d68;
        local_6c4 = local_be4 - local_d64;
        in_ECX[0x2c] = local_6d0 * fVar18 + local_d70;
        in_ECX[0x2d] = fVar18 * local_6cc + local_d6c;
        in_ECX[0x2e] = fVar18 * local_6c8 + local_d68;
        in_ECX[0x2f] = fVar18 * local_6c4 + local_d64;
        in_ECX[4] = local_f14;
        goto LAB_00eb4ece;
      }
      switch(bVar47) {
      case 7:
        in_ECX[0x18] = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
      case 0xb:
        local_f14 = 1.4013e-45;
        goto LAB_00eb3533;
      case 0xd:
        *pfVar16 = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
      case 0xe:
        local_f18 = 1;
        goto LAB_00eb32e5;
      }
      local_840 = local_be0 - local_d70;
      local_83c = local_bdc - local_d6c;
      local_838 = local_bd8 - local_d68;
      local_c74 = local_108 * local_728 + fVar46 * local_72c + local_730 * fVar18;
      local_924 = local_838 * local_728 + local_83c * local_72c + local_730 * local_840;
      local_944 = local_838 * local_108 + local_83c * fVar46 + local_840 * fVar18;
      local_5e0 = local_730 * local_730 + local_72c * local_72c + local_728 * local_728;
      local_5e8 = fVar18 * fVar18 + fVar46 * fVar46 + local_108 * local_108;
      local_900 = DAT_01b057f0;
      fVar18 = local_5e8 * local_5e0 - local_c74 * local_c74;
      local_eec = DAT_01b057f0;
      if (DAT_01b057f0 < fVar18) {
        local_eec = fVar18;
      }
      local_5cc = (float)((int)((int)local_eec + 0x7f800000U ^ (uint)local_eec) >> 0x1f &
                         0x7f000000U - (int)local_eec);
      local_580 = (2.0 - local_5cc * local_eec) * local_5cc;
      local_580 = (2.0 - local_580 * local_eec) * local_580;
      local_580 = (2.0 - local_580 * local_eec) * local_580;
      local_5c4 = (float)((int)((int)local_5e8 + 0x7f800000U ^ (uint)local_5e8) >> 0x1f &
                         0x7f000000U - (int)local_5e8);
      local_5d0 = (2.0 - local_5c4 * local_5e8) * local_5c4;
      local_5d0 = (2.0 - local_5d0 * local_5e8) * local_5d0;
      local_5d0 = (2.0 - local_5d0 * local_5e8) * local_5d0;
      local_5bc = (float)((int)((int)local_5e0 + 0x7f800000U ^ (uint)local_5e0) >> 0x1f &
                         0x7f000000U - (int)local_5e0);
      local_778 = (2.0 - local_5bc * local_5e0) * local_5bc;
      local_778 = (2.0 - local_778 * local_5e0) * local_778;
      local_778 = (2.0 - local_778 * local_5e0) * local_778;
      local_94c = local_5e8 * local_924 - local_944 * local_c74;
      local_5b4 = DAT_01b055e0;
      if (local_eec <= local_94c) {
        local_94c = local_eec;
      }
      else {
      }
      local_f10 = local_94c;
      if (local_94c < DAT_01b055e0) {
        local_f10 = DAT_01b055e0;
      }
      fVar18 = local_f10 * local_580;
      if (local_eec <= DAT_01b057f0) {
        fVar18 = DAT_01b055f0;
      }
      fVar18 = local_c74 * local_5d0 * fVar18 - local_5d0 * local_944;
      local_908 = DAT_01b055f0;
      if (fVar18 < DAT_01b055f0) {
        local_908 = fVar18;
      }
      local_598 = DAT_01b055e0;
      local_ef4 = local_908;
      if (local_908 < DAT_01b055e0) {
        local_ef4 = DAT_01b055e0;
      }
      fVar18 = local_778 * local_924 + local_c74 * local_778 * local_ef4;
      local_960 = DAT_01b055f0;
      if (fVar18 < DAT_01b055f0) {
        local_960 = fVar18;
      }
      local_5ac = DAT_01b055e0;
      local_ed4 = local_960;
      if (local_960 < DAT_01b055e0) {
        local_ed4 = DAT_01b055e0;
      }
      local_6f0 = DAT_01b05860;
      local_710 = local_730 * local_ed4 + local_d70;
      local_6ec = DAT_01b05864;
      local_6e8 = DAT_01b05868;
      local_6e4 = DAT_01b0586c;
      in_ECX[0x2c] = local_710;
      local_70c = local_72c * local_ed4 + local_d6c;
      in_ECX[0x2d] = local_70c;
      local_708 = local_728 * local_ed4 + local_d68;
      in_ECX[0x2e] = local_708;
      local_704 = local_724 * local_ed4 + local_d64;
      in_ECX[0x2f] = local_704;
      local_bf4 = local_eec;
      local_5c8 = local_ef4;
      if (((fVar52 != local_ed4 && fVar50 != local_ed4) && fVar4 != local_ef4) && fVar3 != local_ef4
         ) {
        if (-1 < (int)(local_b98 * local_eb8 + local_b9c * local_ebc + local_ba0 * local_ec0))
        goto LAB_00eb4eb4;
        local_ec0 = -local_ec0;
        in_ECX[4] = local_f14;
        bVar8 = false;
        local_ebc = -local_ebc;
        local_eb8 = -local_eb8;
        local_eb4 = 0.0;
        goto LAB_00eb4ece;
      }
      if (fVar52 != local_ed4) {
        if (fVar50 == local_ed4) goto LAB_00eb309f;
      }
      else {
        *pfVar16 = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
LAB_00eb309f:
        local_f18 = 1;
      }
      if (fVar3 != local_ef4) {
        if (fVar4 == local_ef4) goto LAB_00eb30ca;
      }
      else {
        in_ECX[0x18] = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
LAB_00eb30ca:
        local_f14 = 1.4013e-45;
      }
      uVar17 = (local_f18 * 8 | (uint)local_f14) - 9;
      if (0x18 < uVar17) goto LAB_00eb4ec7;
      goto LAB_00eb0e1d;
    case 0x21:
                    /* WARNING: This code block may not be properly labeled as switch case */
      local_b70 = *pfVar30;
      local_b6c = in_ECX[0x19];
      local_b68 = in_ECX[0x1a];
      local_b64 = in_ECX[0x1b];
      pfVar30 = pfVar16;
      local_c00 = DAT_01b055d0;
    }
    local_8c = pfVar30[9] - pfVar30[5];
    local_500 = *pfVar30 - pfVar30[8];
    local_4fc = pfVar30[1] - pfVar30[9];
    local_4f8 = pfVar30[2] - pfVar30[10];
    local_6b0 = pfVar30[4] - *pfVar30;
    local_6ac = pfVar30[5] - pfVar30[1];
    local_6a8 = pfVar30[6] - pfVar30[2];
    local_800 = pfVar30[0xc] - *pfVar30;
    local_7fc = pfVar30[0xd] - pfVar30[1];
    local_7f8 = pfVar30[0xe] - pfVar30[2];
    local_310 = pfVar30[0xc] - pfVar30[4];
    local_30c = pfVar30[0xd] - pfVar30[5];
    local_820 = pfVar30[0xc] - pfVar30[8];
    local_81c = pfVar30[0xd] - pfVar30[9];
    local_818 = pfVar30[0xe] - pfVar30[10];
    fVar46 = (pfVar30[0xe] - pfVar30[6]) * local_8c - local_30c * (pfVar30[10] - pfVar30[6]);
    fVar52 = local_310 * (pfVar30[10] - pfVar30[6]) -
             (pfVar30[0xe] - pfVar30[6]) * (pfVar30[8] - pfVar30[4]);
    fVar18 = (pfVar30[8] - pfVar30[4]) * local_30c - local_310 * local_8c;
    local_7e0 = local_818 * local_4fc - local_81c * local_4f8;
    local_7dc = local_820 * local_4f8 - local_500 * local_818;
    local_7d8 = local_500 * local_81c - local_820 * local_4fc;
    local_690 = local_7f8 * local_6ac - local_7fc * local_6a8;
    local_68c = local_6a8 * local_800 - local_6b0 * local_7f8;
    local_688 = local_6b0 * local_7fc - local_800 * local_6ac;
    local_920 = (local_b70 - pfVar30[0xc]) * local_c00;
    local_91c = local_c00 * (local_b6c - pfVar30[0xd]);
    local_918 = local_c00 * (local_b68 - pfVar30[0xe]);
    local_9e0 = local_918 * fVar18 + local_91c * fVar52 + local_920 * fVar46;
    local_9dc = local_918 * local_7d8 + local_91c * local_7dc + local_920 * local_7e0;
    local_9d8 = local_91c * local_68c + local_690 * local_920 + local_918 * local_688;
    fVar3 = fVar46 * fVar46 + fVar52 * fVar52 + fVar18 * fVar18;
    fVar46 = local_7d8 * local_7d8 + local_7dc * local_7dc + local_7e0 * local_7e0;
    fVar52 = local_68c * local_68c + local_690 * local_690 + local_688 * local_688;
    local_6f4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                       0x7f000000U - (int)fVar3);
    fVar4 = (2.0 - local_6f4 * fVar3) * local_6f4;
    fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
    local_5b8 = (float)((int)((int)fVar46 + 0x7f800000U ^ (uint)fVar46) >> 0x1f &
                       0x7f000000U - (int)fVar46);
    fVar18 = local_5b8 * (2.0 - fVar46 * local_5b8);
    fVar18 = (2.0 - fVar46 * fVar18) * fVar18;
    local_578 = (float)((int)((int)fVar52 + 0x7f800000U ^ (uint)fVar52) >> 0x1f &
                       0x7f000000U - (int)fVar52);
    fVar50 = local_578 * (2.0 - fVar52 * local_578);
    fVar50 = (2.0 - fVar52 * fVar50) * fVar50;
    local_6b4 = 0;
    local_e8 = ABS(local_9d8);
    local_e4 = 0;
    local_ea0[0] = fVar4 * (2.0 - fVar4 * fVar3) * local_9e0 * ABS(local_9e0);
    local_ea0[1] = ABS(local_9dc) * local_9dc * fVar18 * (2.0 - fVar46 * fVar18);
    local_ea0[2] = local_e8 * local_9d8 * fVar50 * (2.0 - fVar52 * fVar50);
    if (fVar3 == 0.0) {
      local_ea0[0] = DAT_01b057d0;
    }
    if (fVar46 == 0.0) {
      local_ea0[1] = DAT_01b057d4;
    }
    if (fVar52 == 0.0) {
      local_ea0[2] = DAT_01b057d8;
    }
    local_ea0[3] = (float)DAT_01b057dc;
    bVar8 = local_ea0[0] < local_ea0[1] != (local_ea0[0] == local_ea0[1]);
    fVar18 = local_ea0[0];
    if ((!NAN(local_ea0[0]) && !NAN(local_ea0[1])) && bVar8) {
      fVar18 = local_ea0[1];
    }
    uVar17 = (uint)((!NAN(local_ea0[0]) && !NAN(local_ea0[1])) && bVar8);
    if ((!NAN(fVar18) && !NAN(local_ea0[2])) && fVar18 < local_ea0[2] != (fVar18 == local_ea0[2])) {
      uVar17 = 2;
    }
    local_efc = local_ea0[1];
    if (local_ea0[1] < local_ea0[0]) {
      local_efc = local_ea0[0];
    }
    local_ee4 = local_ea0[2];
    if (local_ea0[2] < local_efc) {
      local_ee4 = local_efc;
    }
    local_eac = (float *)local_efc;
    local_5b0 = local_ee4;
    if (local_ee4 < 1.0000001e-06) goto LAB_00eb4ec7;
    local_ea0[uVar17] = DAT_01b05820;
    local_ecc = local_ea0[1];
    if (local_ea0[1] < local_ea0[0]) {
      local_ecc = local_ea0[0];
    }
    local_f04 = local_ea0[2];
    if (local_ea0[2] < local_ecc) {
      local_f04 = local_ecc;
    }
    if (local_ee4 <= local_f04 * 1.1) {
      if (NAN(local_9dc) || 0.0 < local_9dc == (local_9dc == 0.0)) {
        uVar17 = 0;
      }
      else {
        uVar17 = 2;
      }
      if (NAN(local_9d8) || 0.0 < local_9d8 == (local_9d8 == 0.0)) {
        uVar35 = 0;
      }
      else {
        uVar35 = 4;
      }
      local_ea8 = (float)(uVar35 | uVar17 |
                          (uint)(!NAN(local_9e0) && 0.0 < local_9e0 != (local_9e0 == 0.0)) | 8);
      local_ec4 = (float)(-8 - (int)pfVar30);
      local_eac = (float *)0x4;
      local_f1c = 2.24208e-44;
      pfVar16 = pfVar30 + 2;
      local_e44 = 4.2039e-45;
      iVar38 = 0x20;
      pfVar29 = (float *)2.8026e-45;
      fVar18 = 1.4013e-45;
      do {
        fVar46 = fVar18;
        iVar28 = iVar38;
        if ((((uint)local_ea8 & (uint)fVar46) != 0) && (((uint)local_ea8 & (uint)pfVar29) != 0)) {
          fVar18 = pfVar16[-2] - *(float *)(iVar28 + (int)pfVar30);
          fVar50 = pfVar16[-1] - *(float *)(iVar28 + 4 + (int)pfVar30);
          fVar3 = *pfVar16 - *(float *)(iVar28 + 8 + (int)pfVar30);
          fVar52 = *(float *)((int)local_f1c + (int)pfVar30) - *(float *)(iVar28 + (int)pfVar30);
          local_20c = *(float *)((int)local_f1c + 4 + (int)pfVar30) -
                      *(float *)(iVar28 + 4 + (int)pfVar30);
          local_208 = *(float *)((int)local_f1c + 8 + (int)pfVar30) -
                      *(float *)(iVar28 + 8 + (int)pfVar30);
          local_7c0 = local_b70 - *(float *)(iVar28 + (int)pfVar30);
          local_7bc = local_b6c - *(float *)(iVar28 + 4 + (int)pfVar30);
          local_7b8 = local_b68 - *(float *)(iVar28 + 8 + (int)pfVar30);
          local_670 = pfVar30[0xc] - *(float *)(iVar28 + (int)pfVar30);
          local_66c = pfVar30[0xd] - *(float *)(iVar28 + 4 + (int)pfVar30);
          local_668 = pfVar30[0xe] - *(float *)(iVar28 + 8 + (int)pfVar30);
          if ((local_670 * fVar18 + local_66c * fVar50 + local_668 * fVar3) *
              (local_7b8 * local_208 + local_7bc * local_20c + local_7c0 * fVar52) <=
              (local_7b8 * fVar3 + local_7bc * fVar50 + local_7c0 * fVar18) *
              (local_668 * local_208 + local_670 * fVar52 + local_66c * local_20c)) {
            local_ea8 = (float)((uint)local_ea8 & ~(uint)fVar46);
          }
          else {
            local_ea8 = (float)((uint)local_ea8 & ~(uint)pfVar29);
          }
        }
        iVar38 = (int)local_ec4 + (int)pfVar16;
        pfVar16 = pfVar16 + 4;
        local_e44 = (float)((int)local_e44 + -1);
        pfVar29 = local_eac;
        fVar18 = (float)((int)fVar46 << 1 | (uint)((int)fVar46 < 0));
        local_f1c = (float)iVar28;
        local_eac = (float *)fVar46;
      } while (local_e44 != 0.0);
      if (((uint)local_ea8 & 7) == 0) {
        uVar17 = 0xffffffff;
      }
      else {
        uVar17 = (uint)(byte)(&DAT_019eebe0)[(int)local_ea8];
      }
      local_e44 = 0.0;
    }
    else {
      local_eac = (float *)local_ecc;
    }
    local_ec8 = local_f04;
    if ((int)uVar17 < 0) goto LAB_00eb4ec7;
    pfVar16 = pfVar30 + uVar17 * 4;
    *pfVar16 = pfVar30[0xc];
    pfVar16[1] = pfVar30[0xd];
    pfVar16[2] = pfVar30[0xe];
    pfVar16[3] = pfVar30[0xf];
    if (local_f18 == 4) {
      local_f18 = 3;
LAB_00eb4100:
      pfVar16 = in_ECX + 8;
      fVar18 = in_ECX[0x10] - in_ECX[0xc];
      pfVar30 = in_ECX + 0x18;
      fVar46 = in_ECX[0x11] - in_ECX[0xd];
      fVar52 = in_ECX[0x12] - in_ECX[0xe];
      fVar50 = *pfVar16 - in_ECX[0x10];
      local_64c = in_ECX[9] - in_ECX[0x11];
      local_648 = in_ECX[10] - in_ECX[0x12];
      local_290 = in_ECX[0xc] - *pfVar16;
      local_28c = in_ECX[0xd] - in_ECX[9];
      local_288 = in_ECX[0xe] - in_ECX[10];
      local_bd0 = local_648 * fVar46 - local_64c * fVar52;
      local_bcc = fVar52 * fVar50 - local_648 * fVar18;
      local_bc8 = local_64c * fVar18 - fVar46 * fVar50;
      local_520 = *pfVar30 - in_ECX[0xc];
      local_51c = in_ECX[0x19] - in_ECX[0xd];
      local_518 = in_ECX[0x1a] - in_ECX[0xe];
      local_410 = *pfVar30 - in_ECX[0x10];
      local_40c = in_ECX[0x19] - in_ECX[0x11];
      local_408 = in_ECX[0x1a] - in_ECX[0x12];
      local_3f0 = *pfVar30 - *pfVar16;
      local_3ec = in_ECX[0x19] - in_ECX[9];
      local_3e8 = in_ECX[0x1a] - in_ECX[10];
      local_2f0 = local_51c * fVar52 - local_518 * fVar46;
      local_2ec = local_518 * fVar18 - fVar52 * local_520;
      local_2e8 = fVar46 * local_520 - local_51c * fVar18;
      local_3d0 = local_648 * local_40c - local_408 * local_64c;
      local_3cc = local_408 * fVar50 - local_648 * local_410;
      local_3c8 = local_410 * local_64c - local_40c * fVar50;
      local_160 = local_3ec * local_288 - local_3e8 * local_28c;
      local_158 = local_28c * local_3f0 - local_3ec * local_290;
      fVar18 = local_2f0 * local_bd0 + local_2ec * local_bcc + local_2e8 * local_bc8;
      local_a3c = local_3c8 * local_bc8 + local_3cc * local_bcc + local_3d0 * local_bd0;
      local_a38 = local_158 * local_bc8 +
                  (local_3e8 * local_290 - local_288 * local_3f0) * local_bcc +
                  local_160 * local_bd0;
      local_a34 = 0;
      if (0.0 <= local_a3c) {
        uVar17 = 0;
      }
      else {
        uVar17 = 2;
      }
      if (0.0 <= local_a38) {
        uVar35 = 0;
      }
      else {
        uVar35 = 4;
      }
      uVar17 = uVar17 | uVar35 | (uint)(fVar18 < 0.0);
      local_1cc = in_ECX[9] - in_ECX[0x19];
      local_1c8 = in_ECX[10] - in_ECX[0x1a];
      local_a40 = fVar18;
      if ((uVar17 == 7) &&
         (local_1c8 * local_bc8 + local_1cc * local_bcc + (*pfVar16 - *pfVar30) * local_bd0 < 0.0))
      {
        local_24c = in_ECX[9];
        fVar46 = *pfVar16;
        local_bd0 = -local_bd0;
        local_248 = in_ECX[10];
        local_bcc = -local_bcc;
        local_244 = in_ECX[0xb];
        local_bc8 = -local_bc8;
        *pfVar16 = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
        in_ECX[0xc] = fVar46;
        in_ECX[0xd] = local_24c;
        in_ECX[0xe] = local_248;
        in_ECX[0xf] = local_244;
        local_a40 = local_a3c;
        local_a3c = fVar18;
      }
      local_bc4 = 0;
      local_ec0 = local_bd0;
      local_ebc = local_bcc;
      local_eb8 = local_bc8;
      *in_ECX = local_a40;
      in_ECX[1] = local_a3c;
      in_ECX[2] = local_a38;
      in_ECX[3] = 0.0;
      if (uVar17 == 7) goto LAB_00eb4e9b;
      iVar38 = (int)(char)(&UNK_019efd90)[uVar17];
      if (iVar38 < 0) {
        if (2 < iVar38 + 8) {
          local_f18 = 1;
          local_f14 = 1.4013e-45;
          goto LAB_00eb4d7b;
        }
        pfVar16 = in_ECX + (iVar38 + 10) * 4;
        *pfVar16 = in_ECX[0x10];
        pfVar16[1] = in_ECX[0x11];
        pfVar16[2] = in_ECX[0x12];
        pfVar16[3] = in_ECX[0x13];
      }
      else {
        cVar5 = (&UNK_019efd98)[iVar38];
        fVar18 = *pfVar30;
        local_ec4 = (float)(int)(char)(&UNK_019efd9a)[iVar38];
        pfVar16 = in_ECX + (iVar38 + 2) * 4;
        fVar46 = *pfVar16;
        fVar52 = in_ECX[0x19];
        pfVar29 = in_ECX + (cVar5 + 2) * 4;
        fVar50 = pfVar16[1];
        fVar3 = in_ECX[0x1a];
        fVar4 = pfVar16[2];
        pfVar30 = in_ECX + ((int)local_ec4 + 2) * 4;
        local_68 = pfVar29[2] - pfVar16[2];
        local_1e0 = *pfVar30 - *pfVar16;
        local_1dc = pfVar30[1] - pfVar16[1];
        fVar1 = pfVar30[2];
        fVar2 = pfVar16[2];
        if (0.0 <= local_68 * (fVar3 - fVar4) +
                   (pfVar29[1] - pfVar16[1]) * (fVar52 - fVar50) +
                   (*pfVar29 - *pfVar16) * (fVar18 - fVar46)) {
          *pfVar30 = in_ECX[0x10];
          pfVar30[1] = in_ECX[0x11];
          pfVar30[2] = in_ECX[0x12];
          pfVar30[3] = in_ECX[0x13];
        }
        else {
          *pfVar29 = in_ECX[0x10];
          pfVar29[1] = in_ECX[0x11];
          pfVar29[2] = in_ECX[0x12];
          pfVar29[3] = in_ECX[0x13];
          if (local_1e0 * (fVar18 - fVar46) + local_1dc * (fVar52 - fVar50) +
              (fVar3 - fVar4) * (fVar1 - fVar2) < 0.0) {
            fVar18 = local_ec4;
            if (local_ec4 == 2.8026e-45) {
              fVar18 = (float)(int)cVar5;
            }
            local_f18 = 1;
            pfVar16 = in_ECX + ((int)fVar18 + 2) * 4;
            *pfVar16 = in_ECX[0xc];
            pfVar16[1] = in_ECX[0xd];
            pfVar16[2] = in_ECX[0xe];
            pfVar16[3] = in_ECX[0xf];
            goto LAB_00eb4d7b;
          }
        }
      }
LAB_00eb3533:
      pfVar30 = in_ECX + 0x18;
      pfVar16 = in_ECX + 8;
      fVar46 = in_ECX[0xc] - *pfVar16;
      fVar52 = in_ECX[0xd] - in_ECX[9];
      fVar50 = in_ECX[0xe] - in_ECX[10];
      local_790 = in_ECX[0xc] - *pfVar30;
      local_78c = in_ECX[0xd] - in_ECX[0x19];
      local_788 = in_ECX[0xe] - in_ECX[0x1a];
      local_630 = *pfVar16 - *pfVar30;
      local_62c = in_ECX[9] - in_ECX[0x19];
      local_628 = in_ECX[10] - in_ECX[0x1a];
      fVar18 = local_788 * fVar50 + local_78c * fVar52 + local_790 * fVar46;
      local_bf8 = local_628 * fVar50 + local_62c * fVar52 + local_630 * fVar46;
      if (0.0 <= local_bf8 * fVar18) {
        if (0.0 < fVar18) {
          local_9f0 = *pfVar16;
          local_9ec = in_ECX[9];
          local_9e8 = in_ECX[10];
          local_9e4 = in_ECX[0xb];
        }
        else {
          local_9f0 = in_ECX[0xc];
          local_9ec = in_ECX[0xd];
          local_9e8 = in_ECX[0xe];
          local_9e4 = in_ECX[0xf];
        }
        local_ec0 = local_9f0 - *pfVar30;
        local_ebc = local_9ec - in_ECX[0x19];
        local_eb8 = local_9e8 - in_ECX[0x1a];
        local_eb4 = local_9e4 - in_ECX[0x1b];
        *pfVar16 = local_9f0;
        in_ECX[9] = local_9ec;
        in_ECX[10] = local_9e8;
        in_ECX[0xb] = local_9e4;
        local_f18 = 1;
        in_ECX[4] = local_f14;
        bVar8 = false;
      }
      else {
        local_ec4 = fVar50 * fVar50 + fVar52 * fVar52 + fVar46 * fVar46;
        local_b80 = local_630 * fVar18 - local_bf8 * local_790;
        local_b7c = local_62c * fVar18 - local_bf8 * local_78c;
        local_b78 = fVar18 * local_628 - local_bf8 * local_788;
        local_4e0 = local_b78 * fVar52 - local_b7c * fVar50;
        local_4dc = local_b80 * fVar50 - local_b78 * fVar46;
        local_4d8 = local_b7c * fVar46 - local_b80 * fVar52;
        local_958 = (float)((int)((int)local_ec4 + 0x7f800000U ^ (uint)local_ec4) >> 0x1f &
                           0x7f000000U - (int)local_ec4);
        local_eb4 = (2.0 - local_958 * local_ec4) * local_958;
        local_eb4 = (2.0 - local_ec4 * local_eb4) * local_eb4;
        local_ec0 = local_eb4 * (local_4dc * fVar50 - local_4d8 * fVar52);
        local_f18 = 2;
        in_ECX[4] = local_f14;
        local_ebc = local_eb4 * (local_4d8 * fVar46 - local_4e0 * fVar50);
        bVar8 = false;
        local_eb8 = local_eb4 * (local_4e0 * fVar52 - local_4dc * fVar46);
        local_eb4 = local_eb4 * 0.0;
      }
    }
    else {
      local_f14 = 4.2039e-45;
LAB_00eb47a4:
      pfVar16 = in_ECX + 0x18;
      fVar18 = in_ECX[0x20] - in_ECX[0x1c];
      pfVar30 = in_ECX + 8;
      fVar46 = in_ECX[0x21] - in_ECX[0x1d];
      fVar52 = in_ECX[0x22] - in_ECX[0x1e];
      fVar50 = *pfVar16 - in_ECX[0x20];
      local_60c = in_ECX[0x19] - in_ECX[0x21];
      local_608 = in_ECX[0x1a] - in_ECX[0x22];
      local_2d0 = in_ECX[0x1c] - *pfVar16;
      local_2cc = in_ECX[0x1d] - in_ECX[0x19];
      local_2c8 = in_ECX[0x1e] - in_ECX[0x1a];
      local_bb0 = local_608 * fVar46 - local_60c * fVar52;
      local_bac = fVar52 * fVar50 - local_608 * fVar18;
      local_ba8 = local_60c * fVar18 - fVar46 * fVar50;
      local_550 = *pfVar30 - in_ECX[0x1c];
      local_54c = in_ECX[9] - in_ECX[0x1d];
      local_548 = in_ECX[10] - in_ECX[0x1e];
      local_3b0 = *pfVar30 - in_ECX[0x20];
      local_3ac = in_ECX[9] - in_ECX[0x21];
      local_3a8 = in_ECX[10] - in_ECX[0x22];
      local_390 = *pfVar30 - *pfVar16;
      local_38c = in_ECX[9] - in_ECX[0x19];
      local_eac = (float *)(in_ECX[10] - in_ECX[0x1a]);
      local_380 = local_54c * fVar52 - local_548 * fVar46;
      local_37c = local_548 * fVar18 - fVar52 * local_550;
      local_378 = fVar46 * local_550 - local_54c * fVar18;
      local_360 = local_608 * local_3ac - local_3a8 * local_60c;
      local_35c = local_3a8 * fVar50 - local_608 * local_3b0;
      local_358 = local_3b0 * local_60c - local_3ac * fVar50;
      local_120 = local_38c * local_2c8 - (float)local_eac * local_2cc;
      local_118 = local_2cc * local_390 - local_38c * local_2d0;
      fVar18 = local_380 * local_bb0 + local_37c * local_bac + local_378 * local_ba8;
      local_a8c = local_358 * local_ba8 + local_35c * local_bac + local_360 * local_bb0;
      local_a88 = local_118 * local_ba8 +
                  ((float)local_eac * local_2d0 - local_2c8 * local_390) * local_bac +
                  local_120 * local_bb0;
      local_a84 = 0;
      if (0.0 <= local_a8c) {
        uVar17 = 0;
      }
      else {
        uVar17 = 2;
      }
      if (0.0 <= local_a88) {
        uVar35 = 0;
      }
      else {
        uVar35 = 4;
      }
      uVar17 = uVar17 | uVar35 | (uint)(fVar18 < 0.0);
      local_a90 = fVar18;
      if ((uVar17 == 7) &&
         ((float)local_eac * local_ba8 + local_38c * local_bac + local_390 * local_bb0 < 0.0)) {
        local_26c = in_ECX[0x19];
        fVar46 = *pfVar16;
        local_bb0 = -local_bb0;
        local_268 = in_ECX[0x1a];
        local_bac = -local_bac;
        local_264 = in_ECX[0x1b];
        local_ba8 = -local_ba8;
        *pfVar16 = in_ECX[0x1c];
        in_ECX[0x19] = in_ECX[0x1d];
        in_ECX[0x1a] = in_ECX[0x1e];
        in_ECX[0x1b] = in_ECX[0x1f];
        in_ECX[0x1c] = fVar46;
        in_ECX[0x1d] = local_26c;
        in_ECX[0x1e] = local_268;
        in_ECX[0x1f] = local_264;
        local_a90 = local_a8c;
        local_a8c = fVar18;
      }
      local_ba4 = 0;
      local_ec0 = local_bb0;
      local_ebc = local_bac;
      local_eb8 = local_ba8;
      *in_ECX = local_a90;
      in_ECX[1] = local_a8c;
      in_ECX[2] = local_a88;
      in_ECX[3] = 0.0;
      local_ec4 = local_390;
      local_388 = (float)local_eac;
      local_1ac = local_38c;
      local_1a8 = (float)local_eac;
      if (uVar17 != 7) {
        iVar38 = (int)(char)(&UNK_019efd90)[uVar17];
        if (iVar38 < 0) {
          if (2 < iVar38 + 8) {
            local_f18 = 1;
            local_f14 = 1.4013e-45;
LAB_00eb4d7b:
            local_ec0 = in_ECX[8] - in_ECX[0x18];
            bVar8 = false;
            local_ebc = in_ECX[9] - in_ECX[0x19];
            local_eb8 = in_ECX[10] - in_ECX[0x1a];
            local_eb4 = in_ECX[0xb] - in_ECX[0x1b];
            in_ECX[4] = local_f14;
            goto LAB_00eb4ece;
          }
          pfVar16 = in_ECX + (iVar38 + 0xe) * 4;
          *pfVar16 = in_ECX[0x20];
          pfVar16[1] = in_ECX[0x21];
          pfVar16[2] = in_ECX[0x22];
          pfVar16[3] = in_ECX[0x23];
        }
        else {
          cVar5 = (&UNK_019efd98)[iVar38];
          fVar18 = *pfVar30;
          local_ec4 = (float)(int)(char)(&UNK_019efd9a)[iVar38];
          pfVar16 = in_ECX + (iVar38 + 6) * 4;
          fVar46 = *pfVar16;
          fVar52 = in_ECX[9];
          pfVar30 = in_ECX + (cVar5 + 6) * 4;
          fVar50 = pfVar16[1];
          fVar3 = in_ECX[10];
          fVar4 = pfVar16[2];
          pfVar29 = in_ECX + ((int)local_ec4 + 6) * 4;
          local_28 = pfVar30[2] - pfVar16[2];
          local_140 = *pfVar29 - *pfVar16;
          local_13c = pfVar29[1] - pfVar16[1];
          fVar1 = pfVar29[2];
          fVar2 = pfVar16[2];
          if (local_28 * (fVar3 - fVar4) +
              (pfVar30[1] - pfVar16[1]) * (fVar52 - fVar50) +
              (*pfVar30 - *pfVar16) * (fVar18 - fVar46) < 0.0) {
            *pfVar30 = in_ECX[0x20];
            pfVar30[1] = in_ECX[0x21];
            pfVar30[2] = in_ECX[0x22];
            pfVar30[3] = in_ECX[0x23];
            if (local_140 * (fVar18 - fVar46) + local_13c * (fVar52 - fVar50) +
                (fVar3 - fVar4) * (fVar1 - fVar2) < 0.0) {
              fVar18 = local_ec4;
              if (local_ec4 == 2.8026e-45) {
                fVar18 = (float)(int)cVar5;
              }
              local_f14 = 1.4013e-45;
              pfVar16 = in_ECX + ((int)fVar18 + 6) * 4;
              *pfVar16 = in_ECX[0x1c];
              pfVar16[1] = in_ECX[0x1d];
              pfVar16[2] = in_ECX[0x1e];
              pfVar16[3] = in_ECX[0x1f];
              goto LAB_00eb4d7b;
            }
          }
          else {
            *pfVar29 = in_ECX[0x20];
            pfVar29[1] = in_ECX[0x21];
            pfVar29[2] = in_ECX[0x22];
            pfVar29[3] = in_ECX[0x23];
          }
        }
LAB_00eb32e5:
        pfVar30 = in_ECX + 0x18;
        pfVar16 = in_ECX + 8;
        fVar52 = in_ECX[0x1c] - *pfVar30;
        fVar50 = in_ECX[0x1d] - in_ECX[0x19];
        fVar46 = in_ECX[0x1e] - in_ECX[0x1a];
        local_530 = in_ECX[0x1c] - *pfVar16;
        local_52c = in_ECX[0x1d] - in_ECX[9];
        local_528 = in_ECX[0x1e] - in_ECX[10];
        local_7a0 = *pfVar30 - *pfVar16;
        local_79c = in_ECX[0x19] - in_ECX[9];
        local_798 = in_ECX[0x1a] - in_ECX[10];
        fVar18 = local_528 * fVar46 + local_52c * fVar50 + local_530 * fVar52;
        local_588 = local_798 * fVar46 + local_79c * fVar50 + local_7a0 * fVar52;
        if (0.0 <= local_588 * fVar18) {
          if (0.0 < fVar18) {
            local_9d0 = *pfVar30;
            local_9cc = in_ECX[0x19];
            local_9c8 = in_ECX[0x1a];
            local_9c4 = in_ECX[0x1b];
          }
          else {
            local_9d0 = in_ECX[0x1c];
            local_9cc = in_ECX[0x1d];
            local_9c8 = in_ECX[0x1e];
            local_9c4 = in_ECX[0x1f];
          }
          local_ec0 = *pfVar16 - local_9d0;
          local_ebc = in_ECX[9] - local_9cc;
          local_eb8 = in_ECX[10] - local_9c8;
          local_eb4 = in_ECX[0xb] - local_9c4;
          *pfVar30 = local_9d0;
          in_ECX[0x19] = local_9cc;
          in_ECX[0x1a] = local_9c8;
          in_ECX[0x1b] = local_9c4;
          local_f14 = 1.4013e-45;
          in_ECX[4] = 1.4013e-45;
          bVar8 = false;
        }
        else {
          local_82c = local_79c * fVar18;
          local_ec4 = fVar46 * fVar46 + fVar50 * fVar50 + fVar52 * fVar52;
          local_830 = local_7a0 * fVar18 - local_530 * local_588;
          fVar3 = local_82c - local_52c * local_588;
          local_828 = local_798 * fVar18 - local_528 * local_588;
          local_510 = local_828 * fVar50 - fVar3 * fVar46;
          local_50c = fVar46 * local_830 - local_828 * fVar52;
          local_508 = fVar3 * fVar52 - fVar50 * local_830;
          local_950 = (float)((int)((int)local_ec4 + 0x7f800000U ^ (uint)local_ec4) >> 0x1f &
                             0x7f000000U - (int)local_ec4);
          local_eb4 = (2.0 - local_950 * local_ec4) * local_950;
          local_eb4 = (2.0 - local_eb4 * local_ec4) * local_eb4;
          local_f14 = 2.8026e-45;
          in_ECX[4] = 2.8026e-45;
          bVar8 = false;
          local_ec0 = local_eb4 * (local_508 * fVar50 - local_50c * fVar46);
          local_ebc = (fVar46 * local_510 - local_508 * fVar52) * local_eb4;
          local_eb8 = (local_50c * fVar52 - local_510 * fVar50) * local_eb4;
          local_eb4 = local_eb4 * 0.0;
          local_674 = local_ec4;
        }
        goto LAB_00eb4ece;
      }
LAB_00eb4e9b:
      local_eb4 = 0.0;
      in_ECX[4] = local_f14;
      bVar8 = false;
    }
  }
  else {
switchD_00eb0e24_caseD_d:
                    /* WARNING: This code block may not be properly labeled as switch case */
LAB_00eb4ec7:
    bVar8 = true;
  }
LAB_00eb4ece:
  fVar46 = 0.0;
  fVar18 = local_eb8 * local_eb8 + local_ebc * local_ebc + local_ec0 * local_ec0;
  if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
    fVar46 = fVar18 * 0.5;
    local_5a8 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
    fVar52 = local_5a8 * 1.5 - local_5a8 * fVar46 * local_5a8 * local_5a8;
    fVar52 = fVar52 * 1.5 - fVar52 * fVar46 * fVar52 * fVar52;
    fVar46 = fVar52 * 1.5 - fVar52 * fVar52 * fVar52 * fVar46;
    local_ec4 = fVar18;
  }
  else {
  }
  local_654 = local_ebc * (in_ECX[9] - in_ECX[0x19]) + (in_ECX[8] - in_ECX[0x18]) * local_ec0 +
              local_eb8 * (in_ECX[10] - in_ECX[0x1a]);
  local_ec0 = fVar46 * local_ec0;
  local_ebc = local_ebc * fVar46;
  local_eb8 = local_eb8 * fVar46;
  local_eb4 = local_eb4 * fVar46;
  if (((bVar8) || (local_654 * fVar46 < local_cc4)) ||
     (fVar18 < local_cc4 * local_cc4 * local_cc4 * local_cc4)) {
    if (param_4[0x10] == 0.0) {
      if (4 < (int)local_f14 + local_f18) {
        if ((int)local_f14 < local_f18) {
          local_f18 = 3;
          local_f14 = 1.4013e-45;
        }
        else {
          local_f18 = 1;
          local_f14 = 4.2039e-45;
        }
      }
      local_c78 = 6;
    }
    else {
      pvVar27 = TlsGetValue(DAT_022a7d4c);
      puVar6 = *(undefined4 **)((int)pvVar27 + 4);
      if (puVar6 < *(undefined4 **)((int)pvVar27 + 0xc)) {
        *puVar6 = "TtPenetration";
        uVar7 = rdtsc();
        local_edc = (undefined4)uVar7;
        puVar6[1] = local_edc;
        *(undefined4 **)((int)pvVar27 + 4) = puVar6 + 3;
      }
      local_c78 = FUN_00e8abd0(param_1,param_2,param_3,param_4,&local_f18,&local_f14,param_8,
                               local_e20);
      puVar6 = *(undefined4 **)((int)pvVar27 + 4);
      if (puVar6 < *(undefined4 **)((int)pvVar27 + 0xc)) {
        *puVar6 = &DAT_0186626c;
        uVar7 = rdtsc();
        puVar6[1] = (int)uVar7;
        *(undefined4 **)((int)pvVar27 + 4) = puVar6 + 3;
      }
    }
    goto LAB_00eb7518;
  }
  fVar18 = -local_ec0;
  pfVar16 = (float *)*param_3;
  fVar50 = -local_ebc;
  pfVar30 = (float *)*param_2;
  fVar52 = -local_eb8;
  fVar46 = -fVar18;
  local_4ac = -fVar50;
  local_4a8 = -fVar52;
  local_ea4 = param_4[10] * local_4a8 + param_4[8] * fVar46 + param_4[9] * local_4ac;
  local_d80 = param_4[1] * local_4ac + *param_4 * fVar46 + param_4[2] * local_4a8;
  local_e00 = *pfVar30;
  local_dfc = pfVar30[1];
  local_df8 = pfVar30[2];
  local_d7c = param_4[5] * local_4ac + fVar46 * param_4[4] + param_4[6] * local_4a8;
  local_df4 = pfVar30[3];
  local_df0 = pfVar30[4];
  local_dec = pfVar30[5];
  local_de8 = pfVar30[6];
  local_de4 = pfVar30[7];
  local_de0 = pfVar30[8];
  local_ddc = pfVar30[9];
  local_dd8 = pfVar30[10];
  local_dd4 = pfVar30[0xb];
  local_dd0 = pfVar30[0xc];
  local_dcc = pfVar30[0xd];
  local_dc8 = pfVar30[0xe];
  local_dc4 = pfVar30[0xf];
  local_dc0 = *pfVar16;
  local_dbc = pfVar16[1];
  local_db8 = pfVar16[2];
  local_db4 = pfVar16[3];
  local_db0 = pfVar16[4];
  local_e30 = local_df8 * fVar52 + local_dfc * fVar50 + local_e00 * fVar18;
  local_dac = pfVar16[5];
  local_da8 = pfVar16[6];
  local_da4 = pfVar16[7];
  local_da0 = pfVar16[8];
  local_d9c = pfVar16[9];
  local_d98 = pfVar16[10];
  local_d94 = pfVar16[0xb];
  local_d90 = pfVar16[0xc];
  local_e2c = local_de8 * fVar52 + local_dec * fVar50 + fVar18 * local_df0;
  local_d8c = pfVar16[0xd];
  local_d88 = pfVar16[0xe];
  local_d84 = pfVar16[0xf];
  local_e28 = local_dd8 * fVar52 + local_ddc * fVar50 + fVar18 * local_de0;
  local_e24 = local_dc8 * fVar52 + local_dcc * fVar50 + fVar18 * local_dd0;
  local_e84 = local_ea4 * local_db8 + local_dbc * local_d7c + local_dc0 * local_d80;
  local_ea8 = (float)(param_2[1] + -4);
  local_e44 = (float)(param_3[1] + -4);
  local_eac = pfVar16 + 0x10;
  pfVar30 = pfVar30 + 0x10;
  local_e80 = local_ea4 * local_da8 + local_dac * local_d7c + local_d80 * local_db0;
  local_e7c = local_ea4 * local_d98 + local_d9c * local_d7c + local_d80 * local_da0;
  local_e78 = local_ea4 * local_d88 + local_d8c * local_d7c + local_d80 * local_d90;
  if ((int)local_ea8 < (int)local_e44) {
    local_f1c = local_ea8;
  }
  else {
    local_f1c = local_e44;
  }
  fVar46 = local_e30;
  if (0 < (int)local_f1c) {
    do {
      local_a30 = fVar46;
      local_d50 = *pfVar30;
      local_d4c = pfVar30[1];
      local_d48 = pfVar30[2];
      local_d44 = pfVar30[3];
      local_d40 = pfVar30[4];
      local_d3c = pfVar30[5];
      local_d38 = pfVar30[6];
      local_9b4 = local_d48 * fVar52 + local_d4c * fVar50 + local_d50 * fVar18;
      local_d34 = pfVar30[7];
      local_d30 = pfVar30[8];
      local_d2c = pfVar30[9];
      local_d28 = pfVar30[10];
      local_d24 = pfVar30[0xb];
      local_d20 = pfVar30[0xc];
      local_d1c = pfVar30[0xd];
      local_d18 = pfVar30[0xe];
      local_d14 = pfVar30[0xf];
      local_d10 = *local_eac;
      local_d0c = local_eac[1];
      local_d08 = local_eac[2];
      local_d04 = local_eac[3];
      local_d00 = local_eac[4];
      local_cfc = local_eac[5];
      local_cf8 = local_eac[6];
      local_cf4 = local_eac[7];
      local_cf0 = local_eac[8];
      local_cec = local_eac[9];
      local_ce8 = local_eac[10];
      local_ce4 = local_eac[0xb];
      local_ce0 = local_eac[0xc];
      local_cdc = local_eac[0xd];
      local_cd8 = local_eac[0xe];
      local_cd4 = local_eac[0xf];
      local_9b0 = local_d38 * fVar52 + local_d3c * fVar50 + fVar18 * local_d40;
      local_9ac = local_d28 * fVar52 + local_d2c * fVar50 + fVar18 * local_d30;
      local_9a8 = local_d18 * fVar52 + local_d1c * fVar50 + local_d20 * fVar18;
      local_8d0 = local_ea4 * local_d08 + local_d0c * local_d7c + local_d10 * local_d80;
      local_8cc = local_ea4 * local_cf8 + local_cfc * local_d7c + local_d80 * local_d00;
      local_8c8 = local_ea4 * local_ce8 + local_cec * local_d7c + local_d80 * local_cf0;
      local_8c4 = local_ea4 * local_cd8 + local_cdc * local_d7c + local_d80 * local_ce0;
      local_a20 = local_e2c;
      local_a1c = local_e2c;
      local_a18 = local_e2c;
      local_a14 = local_e2c;
      local_a10 = local_e28;
      local_a0c = local_e28;
      local_a08 = local_e28;
      local_a04 = local_e28;
      local_a00 = local_e24;
      local_9fc = local_e24;
      local_9f8 = local_e24;
      local_9f4 = local_e24;
      local_b10 = local_e84;
      local_b0c = local_e84;
      local_b08 = local_e84;
      local_b04 = local_e84;
      local_b00 = local_e80;
      local_afc = local_e80;
      local_af8 = local_e80;
      local_af4 = local_e80;
      local_af0 = local_e7c;
      local_aec = local_e7c;
      local_ae8 = local_e7c;
      local_ae4 = local_e7c;
      local_ae0 = local_e78;
      local_adc = local_e78;
      local_ad8 = local_e78;
      local_ad4 = local_e78;
      if (local_9b4 <= local_a30) {
        uVar35 = 0;
        uVar17 = 0;
        uVar23 = 0;
      }
      else {
        uVar35 = 2;
        uVar17 = 4;
        uVar23 = 8;
      }
      local_e64 = uVar23 | uVar17 | uVar35 | (uint)(local_a30 < local_9b4);
      bVar8 = local_e2c < local_9b0;
      if (local_9b0 <= local_e2c) {
        uVar36 = 0;
        uVar43 = 0;
        uVar24 = 0;
      }
      else {
        uVar36 = 2;
        uVar43 = 4;
        uVar24 = 8;
      }
      local_e60 = uVar24 | uVar43 | uVar36 | (uint)bVar8;
      bVar9 = local_e28 < local_9ac;
      if (local_9ac <= local_e28) {
        uVar37 = 0;
        uVar44 = 0;
        uVar25 = 0;
      }
      else {
        uVar37 = 2;
        uVar44 = 4;
        uVar25 = 8;
      }
      local_e5c = uVar25 | uVar44 | uVar37 | (uint)bVar9;
      bVar10 = local_e24 < local_9a8;
      if (local_9a8 <= local_e24) {
        uVar49 = 0;
        uVar45 = 0;
        uVar26 = 0;
      }
      else {
        uVar49 = 2;
        uVar45 = 4;
        uVar26 = 8;
      }
      local_e58 = bVar10 | uVar26 | uVar45 | uVar49;
      bVar11 = local_e84 < local_8d0;
      if (local_8d0 <= local_e84) {
        uVar40 = 0;
        uVar31 = 0;
        uVar19 = 0;
      }
      else {
        uVar40 = 2;
        uVar31 = 4;
        uVar19 = 8;
      }
      local_e74 = uVar19 | uVar31 | uVar40 | (uint)bVar11;
      bVar12 = local_e80 < local_8cc;
      if (local_8cc <= local_e80) {
        uVar41 = 0;
        uVar32 = 0;
        uVar20 = 0;
      }
      else {
        uVar41 = 2;
        uVar32 = 4;
        uVar20 = 8;
      }
      local_e70 = uVar20 | uVar32 | uVar41 | (uint)bVar12;
      bVar13 = local_e7c < local_8c8;
      if (local_8c8 <= local_e7c) {
        uVar42 = 0;
        uVar33 = 0;
        uVar21 = 0;
      }
      else {
        uVar42 = 2;
        uVar33 = 4;
        uVar21 = 8;
      }
      local_e6c = uVar21 | uVar33 | uVar42 | (uint)bVar13;
      bVar14 = local_e78 < local_8c4;
      if (local_8c4 <= local_e78) {
        uVar34 = 0;
        uVar48 = 0;
        uVar22 = 0;
      }
      else {
        uVar34 = 2;
        uVar48 = 4;
        uVar22 = 8;
      }
      local_e68 = uVar22 | uVar48 | uVar34 | (uint)bVar14;
      local_e30 = local_a30;
      if (local_e64 != 0) {
        local_e30 = local_9b4;
      }
      if (local_e60 != 0) {
        local_e2c = local_9b0;
      }
      if (local_e5c != 0) {
        local_e28 = local_9ac;
      }
      if (local_e58 != 0) {
        local_e24 = local_9a8;
      }
      if (local_a30 < local_9b4 != 0) {
        local_e00 = local_d50;
      }
      if (uVar35 != 0) {
        local_dfc = local_d4c;
      }
      if (uVar17 != 0) {
        local_df8 = local_d48;
      }
      if (uVar23 != 0) {
        local_df4 = local_d44;
      }
      if (bVar8 != 0) {
        local_df0 = local_d40;
      }
      if (uVar36 != 0) {
        local_dec = local_d3c;
      }
      if (uVar43 != 0) {
        local_de8 = local_d38;
      }
      if (uVar24 != 0) {
        local_de4 = local_d34;
      }
      if (bVar9 != 0) {
        local_de0 = local_d30;
      }
      if (uVar37 != 0) {
        local_ddc = local_d2c;
      }
      if (uVar44 != 0) {
        local_dd8 = local_d28;
      }
      if (uVar25 != 0) {
        local_dd4 = local_d24;
      }
      if (bVar10 != 0) {
        local_dd0 = local_d20;
      }
      if (uVar49 != 0) {
        local_dcc = local_d1c;
      }
      if (uVar45 != 0) {
        local_dc8 = local_d18;
      }
      if (uVar26 != 0) {
        local_dc4 = local_d14;
      }
      if (local_e74 != 0) {
        local_e84 = local_8d0;
      }
      if (local_e70 != 0) {
        local_e80 = local_8cc;
      }
      if (local_e6c != 0) {
        local_e7c = local_8c8;
      }
      if (local_e68 != 0) {
        local_e78 = local_8c4;
      }
      if (bVar11 != 0) {
        local_dc0 = local_d10;
      }
      if (uVar40 != 0) {
        local_dbc = local_d0c;
      }
      if (uVar31 != 0) {
        local_db8 = local_d08;
      }
      if (uVar19 != 0) {
        local_db4 = local_d04;
      }
      if (bVar12 != 0) {
        local_db0 = local_d00;
      }
      if (uVar41 != 0) {
        local_dac = local_cfc;
      }
      if (uVar32 != 0) {
        local_da8 = local_cf8;
      }
      if (uVar20 != 0) {
        local_da4 = local_cf4;
      }
      if (bVar13 != 0) {
        local_da0 = local_cf0;
      }
      if (uVar42 != 0) {
        local_d9c = local_cec;
      }
      if (uVar33 != 0) {
        local_d98 = local_ce8;
      }
      if (uVar21 != 0) {
        local_d94 = local_ce4;
      }
      if (bVar14 != 0) {
        local_d90 = local_ce0;
      }
      if (uVar34 != 0) {
        local_d8c = local_cdc;
      }
      if (uVar48 != 0) {
        local_d88 = local_cd8;
      }
      if (uVar22 != 0) {
        local_d84 = local_cd4;
      }
      local_eac = local_eac + 0x10;
      local_ea8 = (float)((int)local_ea8 + -4);
      local_e44 = (float)((int)local_e44 + -4);
      local_f1c = (float)((int)local_f1c + -4);
      pfVar30 = pfVar30 + 0x10;
      fVar46 = local_e30;
    } while (0 < (int)local_f1c);
    local_a2c = local_a30;
    local_a28 = local_a30;
    local_a24 = local_a30;
  }
  fVar46 = local_e24;
  fVar3 = local_e30;
  if ((int)local_ea8 < 1) {
  }
  else {
    while( true ) {
      local_a80 = fVar3;
      local_cc0 = *pfVar30;
      local_cbc = pfVar30[1];
      local_cb8 = pfVar30[2];
      local_cb4 = pfVar30[3];
      local_cb0 = pfVar30[4];
      local_cac = pfVar30[5];
      local_ca8 = pfVar30[6];
      local_8e0 = local_cb8 * fVar52 + local_cbc * fVar50 + fVar18 * local_cc0;
      local_ca4 = pfVar30[7];
      local_ca0 = pfVar30[8];
      local_c9c = pfVar30[9];
      local_c98 = pfVar30[10];
      local_c94 = pfVar30[0xb];
      local_c90 = pfVar30[0xc];
      local_c8c = pfVar30[0xd];
      local_8dc = local_ca8 * fVar52 + local_cac * fVar50 + local_cb0 * fVar18;
      local_c88 = pfVar30[0xe];
      local_c84 = pfVar30[0xf];
      local_8d8 = local_c98 * fVar52 + local_c9c * fVar50 + local_ca0 * fVar18;
      local_8d4 = local_c88 * fVar52 + local_c8c * fVar50 + local_c90 * fVar18;
      local_a70 = local_e2c;
      local_a6c = local_e2c;
      local_a68 = local_e2c;
      local_a64 = local_e2c;
      local_a60 = local_e28;
      local_a5c = local_e28;
      local_a58 = local_e28;
      local_a54 = local_e28;
      if (local_8e0 <= local_a80) {
        uVar35 = 0;
        uVar17 = 0;
        uVar23 = 0;
      }
      else {
        uVar35 = 2;
        uVar17 = 4;
        uVar23 = 8;
      }
      local_e54 = uVar23 | uVar17 | uVar35 | (uint)(local_a80 < local_8e0);
      bVar8 = local_e2c < local_8dc;
      if (local_8dc <= local_e2c) {
        uVar36 = 0;
        uVar43 = 0;
        uVar24 = 0;
      }
      else {
        uVar36 = 2;
        uVar43 = 4;
        uVar24 = 8;
      }
      local_e50 = uVar24 | uVar43 | uVar36 | (uint)bVar8;
      bVar9 = local_e28 < local_8d8;
      if (local_8d8 <= local_e28) {
        uVar37 = 0;
        uVar44 = 0;
        uVar25 = 0;
      }
      else {
        uVar37 = 2;
        uVar44 = 4;
        uVar25 = 8;
      }
      local_e4c = uVar25 | uVar44 | uVar37 | (uint)bVar9;
      if (local_8d4 <= fVar46) {
        uVar49 = 0;
        uVar45 = 0;
        uVar26 = 0;
      }
      else {
        uVar49 = 2;
        uVar45 = 4;
        uVar26 = 8;
      }
      local_e48 = fVar46 < local_8d4 | uVar26 | uVar45 | uVar49;
      local_e30 = local_a80;
      if (local_e54 != 0) {
        local_e30 = local_8e0;
      }
      if (local_e50 != 0) {
        local_e2c = local_8dc;
      }
      if (local_e4c != 0) {
        local_e28 = local_8d8;
      }
      if (local_e48 == 0) {
        local_e24 = fVar46;
      }
      else {
        local_e24 = local_8d4;
      }
      if (local_a80 < local_8e0 != 0) {
        local_e00 = local_cc0;
      }
      if (uVar35 != 0) {
        local_dfc = local_cbc;
      }
      if (uVar17 != 0) {
        local_df8 = local_cb8;
      }
      if (uVar23 != 0) {
        local_df4 = local_cb4;
      }
      if (bVar8 != 0) {
        local_df0 = local_cb0;
      }
      if (uVar36 != 0) {
        local_dec = local_cac;
      }
      if (uVar43 != 0) {
        local_de8 = local_ca8;
      }
      if (uVar24 != 0) {
        local_de4 = local_ca4;
      }
      if (bVar9 != 0) {
        local_de0 = local_ca0;
      }
      if (uVar37 != 0) {
        local_ddc = local_c9c;
      }
      if (uVar44 != 0) {
        local_dd8 = local_c98;
      }
      if (uVar25 != 0) {
        local_dd4 = local_c94;
      }
      if (fVar46 < local_8d4 != 0) {
        local_dd0 = local_c90;
      }
      if (uVar49 != 0) {
        local_dcc = local_c8c;
      }
      if (uVar45 != 0) {
        local_dc8 = local_c88;
      }
      if (uVar26 != 0) {
        local_dc4 = local_c84;
      }
      local_ea8 = (float)((int)local_ea8 + -4);
      pfVar30 = pfVar30 + 0x10;
      if ((int)local_ea8 < 1) break;
      fVar46 = local_e24;
      fVar3 = local_e30;
    }
    local_a7c = local_a80;
    local_a78 = local_a80;
    local_a74 = local_a80;
    local_a50 = fVar46;
    local_a4c = fVar46;
    local_a48 = fVar46;
    local_a44 = fVar46;
  }
  if (0 < (int)local_e44) {
    do {
      local_c70 = *local_eac;
      local_c6c = local_eac[1];
      local_c68 = local_eac[2];
      local_c64 = local_eac[3];
      local_c60 = local_eac[4];
      local_c5c = local_eac[5];
      local_c58 = local_eac[6];
      fVar46 = local_ea4 * local_c68 + local_c6c * local_d7c + local_c70 * local_d80;
      local_c54 = local_eac[7];
      local_c50 = local_eac[8];
      local_c4c = local_eac[9];
      local_c48 = local_eac[10];
      local_c44 = local_eac[0xb];
      local_c40 = local_eac[0xc];
      local_5f4 = local_c58 * local_ea4 + local_c60 * local_d80 + local_c5c * local_d7c;
      local_c3c = local_eac[0xd];
      local_c38 = local_eac[0xe];
      local_c34 = local_eac[0xf];
      local_5f0 = local_c48 * local_ea4 + local_c4c * local_d7c + local_c50 * local_d80;
      local_5ec = local_c38 * local_ea4 + local_c3c * local_d7c + local_c40 * local_d80;
      local_ad0 = local_e84;
      local_acc = local_e84;
      local_ac8 = local_e84;
      local_ac4 = local_e84;
      local_ac0 = local_e80;
      local_abc = local_e80;
      local_ab8 = local_e80;
      local_ab4 = local_e80;
      local_ab0 = local_e7c;
      local_aac = local_e7c;
      local_aa8 = local_e7c;
      local_aa4 = local_e7c;
      local_aa0 = local_e78;
      local_a9c = local_e78;
      local_a98 = local_e78;
      local_a94 = local_e78;
      bVar8 = local_e84 < fVar46;
      if (fVar46 <= local_e84) {
        uVar35 = 0;
        uVar17 = 0;
        uVar23 = 0;
      }
      else {
        uVar35 = 2;
        uVar17 = 4;
        uVar23 = 8;
      }
      local_e40 = uVar35 | bVar8 | uVar23 | uVar17;
      bVar9 = local_e80 < local_5f4;
      if (local_5f4 <= local_e80) {
        uVar36 = 0;
        uVar43 = 0;
        uVar24 = 0;
      }
      else {
        uVar36 = 2;
        uVar43 = 4;
        uVar24 = 8;
      }
      local_e3c = uVar36 | bVar9 | uVar24 | uVar43;
      bVar10 = local_e7c < local_5f0;
      if (local_5f0 <= local_e7c) {
        uVar37 = 0;
        uVar44 = 0;
        uVar25 = 0;
      }
      else {
        uVar37 = 2;
        uVar44 = 4;
        uVar25 = 8;
      }
      local_e38 = uVar37 | bVar10 | uVar25 | uVar44;
      bVar11 = local_e78 < local_5ec;
      if (local_5ec <= local_e78) {
        uVar49 = 0;
        uVar45 = 0;
        uVar26 = 0;
      }
      else {
        uVar49 = 2;
        uVar45 = 4;
        uVar26 = 8;
      }
      local_e34 = bVar11 | uVar49 | uVar26 | uVar45;
      if (local_e40 != 0) {
        local_e84 = fVar46;
      }
      if (local_e3c != 0) {
        local_e80 = local_5f4;
      }
      if (local_e38 != 0) {
        local_e7c = local_5f0;
      }
      if (local_e34 != 0) {
        local_e78 = local_5ec;
      }
      if (bVar8 != 0) {
        local_dc0 = local_c70;
      }
      if (uVar35 != 0) {
        local_dbc = local_c6c;
      }
      if (uVar17 != 0) {
        local_db8 = local_c68;
      }
      if (uVar23 != 0) {
        local_db4 = local_c64;
      }
      if (bVar9 != 0) {
        local_db0 = local_c60;
      }
      if (uVar36 != 0) {
        local_dac = local_c5c;
      }
      if (uVar43 != 0) {
        local_da8 = local_c58;
      }
      if (uVar24 != 0) {
        local_da4 = local_c54;
      }
      if (bVar10 != 0) {
        local_da0 = local_c50;
      }
      if (uVar37 != 0) {
        local_d9c = local_c4c;
      }
      if (uVar44 != 0) {
        local_d98 = local_c48;
      }
      if (uVar25 != 0) {
        local_d94 = local_c44;
      }
      if (bVar11 != 0) {
        local_d90 = local_c40;
      }
      if (uVar49 != 0) {
        local_d8c = local_c3c;
      }
      if (uVar45 != 0) {
        local_d88 = local_c38;
      }
      if (uVar26 != 0) {
        local_d84 = local_c34;
      }
      local_e44 = (float)((int)local_e44 + -4);
      local_eac = local_eac + 0x10;
    } while (0 < (int)local_e44);
  }
  if (local_e2c <= local_e30) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0xf;
  }
  if (local_e24 <= local_e28) {
    uVar35 = 0;
  }
  else {
    uVar35 = 0xf;
  }
  if (uVar17 == 0) {
    local_948 = local_e30;
  }
  else {
    local_948 = local_e2c;
  }
  if ((uVar17 & 1) == 0) {
    local_9a0 = local_e00;
  }
  else {
    local_9a0 = local_df0;
  }
  if ((uVar17 & 2) == 0) {
    local_99c = local_dfc;
  }
  else {
    local_99c = local_dec;
  }
  if ((uVar17 & 4) == 0) {
    local_998 = local_df8;
  }
  else {
    local_998 = local_de8;
  }
  if ((uVar17 & 8) == 0) {
    local_994 = local_df4;
  }
  else {
    local_994 = local_de4;
  }
  if (uVar35 == 0) {
    fVar46 = local_e28;
  }
  else {
    fVar46 = local_e24;
  }
  if ((uVar35 & 1) == 0) {
    local_4a0 = local_de0;
  }
  else {
    local_4a0 = local_dd0;
  }
  if ((uVar35 & 2) == 0) {
    local_d5c = local_ddc;
  }
  else {
    local_d5c = local_dcc;
  }
  if ((uVar35 & 4) == 0) {
    local_d58 = local_dd8;
  }
  else {
    local_d58 = local_dc8;
  }
  if ((uVar35 & 8) == 0) {
    local_494 = local_dd4;
  }
  else {
    local_494 = local_dc4;
  }
  if (local_948 <= fVar46) {
    local_d54 = local_494;
    local_d60 = local_4a0;
  }
  else {
    local_d54 = local_994;
    local_d58 = local_998;
    local_d5c = local_99c;
    local_d60 = local_9a0;
  }
  if (local_e80 <= local_e84) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0xf;
  }
  if (local_e78 <= local_e7c) {
    uVar35 = 0;
  }
  else {
    uVar35 = 0xf;
  }
  if (uVar17 == 0) {
    fVar46 = local_e84;
  }
  else {
    fVar46 = local_e80;
  }
  if ((uVar17 & 1) == 0) {
    local_980 = local_dc0;
  }
  else {
    local_980 = local_db0;
  }
  if ((uVar17 & 2) == 0) {
    local_97c = local_dbc;
  }
  else {
    local_97c = local_dac;
  }
  if ((uVar17 & 4) == 0) {
    local_978 = local_db8;
  }
  else {
    local_978 = local_da8;
  }
  if ((uVar17 & 8) == 0) {
    local_974 = local_db4;
  }
  else {
    local_974 = local_da4;
  }
  local_ec4 = local_e78;
  if (uVar35 == 0) {
    fVar3 = local_e7c;
  }
  else {
    fVar3 = local_e78;
  }
  if ((uVar35 & 1) == 0) {
    local_480 = local_da0;
  }
  else {
    local_480 = local_d90;
  }
  if ((uVar35 & 2) == 0) {
    local_47c = local_d9c;
  }
  else {
    local_47c = local_d8c;
  }
  if ((uVar35 & 4) == 0) {
    fVar4 = local_d98;
  }
  else {
    fVar4 = local_d88;
  }
  if ((uVar35 & 8) == 0) {
    local_c14 = local_d94;
  }
  else {
    local_c14 = local_d84;
  }
  if (fVar46 <= fVar3) {
    fVar46 = local_47c;
    fVar3 = local_480;
  }
  else {
    local_c14 = local_974;
    fVar4 = local_978;
    fVar46 = local_97c;
    fVar3 = local_980;
  }
  pfVar16 = in_ECX + 8;
  local_89c = param_4[1] * fVar3;
  local_898 = fVar3 * param_4[2];
  local_8a0 = param_4[8] * fVar4 + param_4[4] * fVar46 + *param_4 * fVar3;
  local_c20 = local_8a0 + param_4[0xc];
  local_c1c = param_4[0xd] + param_4[9] * fVar4 + param_4[5] * fVar46 + local_89c;
  local_c18 = param_4[0xe] + param_4[6] * fVar46 + local_898 + param_4[10] * fVar4;
  local_50 = param_4[0x11];
  local_460 = local_d60 - local_c20;
  local_45c = local_d5c - local_c1c;
  local_458 = local_d58 - local_c18;
  local_440 = local_d60 - *pfVar16;
  local_43c = local_d5c - in_ECX[9];
  local_438 = local_d58 - in_ECX[10];
  local_400 = local_d60 - in_ECX[0xc];
  local_3fc = local_d5c - in_ECX[0xd];
  local_3f8 = local_d58 - in_ECX[0xe];
  local_3e0 = local_d60 - in_ECX[0x10];
  local_3dc = local_d5c - in_ECX[0x11];
  local_3d8 = local_d58 - in_ECX[0x12];
  pfVar30 = in_ECX + 0x18;
  local_420 = local_c20 - *pfVar30;
  local_41c = local_c1c - in_ECX[0x19];
  local_418 = local_c18 - in_ECX[0x1a];
  local_3c0 = local_c20 - in_ECX[0x1c];
  local_3bc = local_c1c - in_ECX[0x1d];
  local_3b8 = local_c18 - in_ECX[0x1e];
  local_3a0 = local_c20 - in_ECX[0x20];
  local_39c = local_c1c - in_ECX[0x21];
  local_398 = local_c18 - in_ECX[0x22];
  local_200 = local_eb8 * local_458 + local_ebc * local_45c + local_460 * local_ec0;
  local_1fc = local_438 * fVar52 + local_43c * fVar50 + local_440 * fVar18;
  fVar46 = local_eb8 * local_418 + local_ebc * local_41c + local_420 * local_ec0;
  local_188 = local_eb8 * local_3b8 + local_3bc * local_ebc + local_3c0 * local_ec0;
  local_184 = local_eb8 * local_398 + local_ebc * local_39c + local_3a0 * local_ec0;
  if (local_1fc <= local_cc4) {
    bVar47 = 0;
  }
  else {
    bVar47 = 2;
  }
  if (fVar46 <= local_cc4) {
    bVar51 = 0;
  }
  else {
    bVar51 = 4;
  }
  local_eac = (float *)(uint)(local_3f8 * fVar52 + local_3fc * fVar50 + local_400 * fVar18 <
                             local_cc4);
  local_f1c = 2.8026e-45;
  if (local_cc4 <= local_3e0 * fVar18 + local_3dc * fVar50 + local_3d8 * fVar52) {
    local_f1c = 0.0;
  }
  if (local_cc4 <= local_188) {
    uVar17 = 0;
  }
  else {
    uVar17 = 4;
  }
  if (local_cc4 <= local_184) {
    uVar35 = 0;
  }
  else {
    uVar35 = 8;
  }
  uVar17 = uVar17 | uVar35 | (uint)local_f1c | (uint)local_eac;
  local_b4 = local_c14;
  switch(bVar51 | bVar47 | local_50 < local_200) {
  case 1:
  case 3:
  case 5:
  case 7:
    local_c78 = 5;
    *param_8 = local_200;
    param_8[4] = local_ec0;
    param_8[5] = local_ebc;
    param_8[6] = local_eb8;
    param_8[7] = local_eb4;
    goto LAB_00eb7518;
  case 2:
    break;
  case 4:
LAB_00eb728f:
    if ((*(uint *)(&DAT_019efd80 + (int)local_f14 * 4) & uVar17) == 0) goto code_r0x00eb729c;
    goto switchD_00eb7221_default;
  case 6:
    if (local_1fc < fVar46) goto LAB_00eb728f;
    break;
  default:
    goto switchD_00eb7221_default;
  }
  if ((*(uint *)(&DAT_019efd70 + local_f18 * 4) & uVar17) != 0) goto switchD_00eb7221_default;
  pfVar16 = in_ECX + (local_f18 + 2) * 4;
  *pfVar16 = local_d60;
  pfVar16[1] = local_d5c;
  pfVar16[2] = local_d58;
  pfVar16[3] = local_d54;
  local_f18 = local_f18 + 1;
  goto LAB_00eb0def;
code_r0x00eb729c:
  pfVar16 = in_ECX + ((int)local_f14 + 6) * 4;
  *pfVar16 = local_c20;
  pfVar16[1] = local_c1c;
  pfVar16[2] = local_c18;
  pfVar16[3] = local_c14;
  local_f14 = (float)((int)local_f14 + 1);
  goto LAB_00eb0def;
switchD_00eb7221_default:
  fVar18 = *pfVar16;
  fVar46 = *pfVar30;
  fVar52 = in_ECX[9];
  fVar50 = in_ECX[0x19];
  fVar3 = in_ECX[10];
  fVar4 = in_ECX[0x1a];
  param_8[4] = local_ec0;
  param_8[5] = local_ebc;
  param_8[6] = local_eb8;
  param_8[7] = local_eb4;
  fVar18 = (fVar18 - fVar46) * local_ec0 + local_ebc * (fVar52 - fVar50) +
           local_eb8 * (fVar3 - fVar4);
  *param_8 = fVar18;
  if (local_f18 == 1) {
    fVar18 = *pfVar16;
    fVar46 = in_ECX[9];
    fVar52 = in_ECX[10];
    fVar50 = in_ECX[0xb];
  }
  else {
    if (local_f14 == 1.4013e-45) {
      fVar46 = in_ECX[0x19];
      fVar52 = in_ECX[0x1a];
      fVar50 = in_ECX[0x1b];
      param_8[8] = fVar18 * local_ec0 + *pfVar30;
      param_8[9] = fVar18 * local_ebc + fVar46;
      param_8[10] = local_eb8 * fVar18 + fVar52;
      param_8[0xb] = fVar18 * local_eb4 + fVar50;
      goto LAB_00eb7518;
    }
    fVar18 = in_ECX[0x2c];
    fVar46 = in_ECX[0x2d];
    fVar52 = in_ECX[0x2e];
    fVar50 = in_ECX[0x2f];
  }
  param_8[8] = fVar18;
  param_8[9] = fVar46;
  param_8[10] = fVar52;
  param_8[0xb] = fVar50;
LAB_00eb7518:
  *param_6 = local_f18;
  *param_7 = local_f14;
  return local_c78;
}

