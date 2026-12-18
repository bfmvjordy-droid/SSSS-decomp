// rea decompile_all
// name: FUN_00eb7600
// address: 0xeb7600
// body: available
// range: 0xeb7600-0xebdfa9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00eb7600(undefined4 param_1,int *param_2,int *param_3,float *param_4,undefined1 *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  byte bVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  LPVOID pvVar30;
  float *in_ECX;
  int iVar31;
  float *pfVar32;
  float *pfVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  float fVar40;
  int iVar41;
  float *pfVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  float fVar47;
  byte bVar48;
  float fVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  byte bVar56;
  float *pfVar57;
  float fVar58;
  float local_f90;
  uint local_f8c;
  float local_f88;
  float local_f84;
  float local_f80;
  float local_f7c;
  float *local_f78;
  float *local_f70;
  float local_f6c;
  float local_f68;
  float local_f64;
  float local_f60;
  float *local_f5c;
  float local_f58;
  float *local_f54;
  float local_f50;
  float *local_f4c;
  float local_f48;
  float local_f44;
  undefined4 local_f40;
  float local_f3c;
  float local_f38;
  float *local_f34;
  float local_f30;
  float local_f2c;
  float local_f28;
  float local_f24;
  float local_f18;
  float local_f14;
  float *local_f10 [7];
  float local_ef4;
  float local_ef0;
  float local_eec;
  float local_ee8;
  uint local_ee4;
  uint local_ee0;
  uint local_edc;
  uint local_ed8;
  uint local_ed4;
  uint local_ed0;
  uint local_ecc;
  uint local_ec8;
  uint local_ec4;
  uint local_ec0;
  uint local_ebc;
  uint local_eb8;
  float local_eb4;
  uint local_eb0;
  uint local_eac;
  uint local_ea8;
  uint local_ea4;
  float local_ea0;
  float local_e9c;
  float local_e98;
  float local_e94;
  undefined1 local_e90 [24];
  float *local_e78;
  float local_e74;
  float local_e70;
  float local_e6c;
  float local_e68;
  float local_e64;
  float local_e60;
  float local_e5c;
  float local_e58;
  float local_e54;
  float local_e50;
  float local_e4c;
  float local_e48;
  float local_e44;
  float local_e40;
  float local_e3c;
  float local_e38;
  float local_e34;
  float local_e30;
  float local_e2c;
  float local_e28;
  float local_e24;
  float local_e20;
  float local_e1c;
  float local_e18;
  float local_e14;
  float local_e10;
  float local_e0c;
  float local_e08;
  float local_e04;
  float local_e00;
  float local_dfc;
  float local_df8;
  float local_df4;
  float local_de0;
  float local_ddc;
  float local_dd0;
  float local_dcc;
  float local_dc8;
  float local_dc4;
  float local_dc0;
  float local_dbc;
  float local_db8;
  float local_db4;
  float local_da4;
  float local_da0;
  float local_d9c;
  float local_d98;
  float local_d90;
  float local_d8c;
  float local_d88;
  float local_d84;
  float local_d80;
  float local_d7c;
  float local_d78;
  float local_d74;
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
  float local_cd0;
  float local_ccc;
  float local_cc8;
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
  float local_c80;
  float local_c7c;
  float local_c78;
  float local_c74;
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
  undefined4 local_c34;
  float local_c30;
  float local_c2c;
  float local_c28;
  undefined4 local_c24;
  float local_c20;
  float local_c1c;
  float local_c18;
  float local_c14;
  float local_c10;
  float local_c0c;
  float local_c08;
  float local_c00;
  float local_bfc;
  float local_bf8;
  undefined4 local_bf4;
  float local_bf0;
  float local_bec;
  float local_be8;
  undefined4 local_be4;
  float local_be0;
  float local_bdc;
  float local_bd8;
  float local_bd0;
  float local_bcc;
  float local_bc8;
  float local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  undefined1 local_bb0 [8];
  float afStack_ba8 [5];
  float local_b94;
  float local_b84;
  float local_b80 [4];
  float local_b70;
  float local_b6c;
  float local_b68;
  float local_b64;
  float local_b60;
  float local_b5c;
  float local_b58;
  float local_b54;
  float local_b50;
  float local_b4c;
  float local_b48;
  float local_b44;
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
  undefined4 local_af4;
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
  float local_a84;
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
  float local_a34;
  float local_a30;
  float local_a2c;
  float local_a28;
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
  float local_9d4;
  float local_9d0;
  float local_9cc;
  float local_9c8;
  float local_9c4;
  float local_9c0;
  float local_9bc;
  float local_9b8;
  float local_9b4;
  float local_9a4;
  float local_9a0;
  float local_99c;
  float local_998;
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
  float local_94c;
  float local_948;
  float local_944;
  float local_940;
  float local_93c;
  float local_938;
  float local_934;
  float local_930;
  float local_92c;
  float local_928;
  float local_924;
  float local_920;
  float local_91c;
  float local_918;
  undefined4 local_914;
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
  float local_8e0;
  float local_8dc;
  float local_8d8;
  float local_8d0;
  float local_8cc;
  float local_8c8;
  float local_8c0;
  float local_8bc;
  float local_8b8;
  float local_8b4;
  float local_8b0;
  float local_8ac;
  float local_8a8;
  float local_8a0;
  float local_89c;
  float local_898;
  float local_894;
  float local_88c;
  float local_888;
  float local_884;
  float local_880;
  float local_87c;
  float local_878;
  float local_870;
  float local_86c;
  float local_868;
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
  undefined4 local_7f4;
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
  float local_784;
  float local_780;
  float local_77c;
  float local_778;
  float local_764;
  float local_760;
  float local_75c;
  float local_758;
  float local_744;
  float local_740;
  float local_73c;
  float local_738;
  float local_734;
  float local_724;
  float local_720;
  float local_71c;
  float local_718;
  float local_714;
  float local_704;
  float local_700;
  float local_6fc;
  float local_6f8;
  float local_6f4;
  float local_6e4;
  float local_6e0;
  float local_6dc;
  float local_6d8;
  float local_6d4;
  float *local_6c4;
  float local_6c0;
  float local_6bc;
  float local_6b8;
  float local_6a4;
  float local_6a0;
  float local_69c;
  float local_698;
  float local_684;
  float local_680;
  float local_67c;
  float local_678;
  float local_66c;
  float local_668;
  float local_664;
  float local_65c;
  float local_658;
  float local_648;
  float local_640;
  float local_63c;
  float local_638;
  float *local_634;
  float local_630;
  float local_62c;
  float local_628;
  float local_614;
  float local_610;
  float local_60c;
  float local_608;
  float local_604;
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
  undefined4 local_5b8;
  float local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  float local_59c;
  float *local_598;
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
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c0;
  float local_4bc;
  float local_4b0;
  float local_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_490;
  float local_48c;
  float local_488;
  float local_480;
  float local_47c;
  float local_478;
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
  float local_380;
  float local_37c;
  float local_378;
  float local_370;
  float local_36c;
  float local_368;
  float local_360;
  float local_35c;
  float local_350;
  float local_34c;
  float local_348;
  float *local_340;
  float local_33c;
  float local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_320;
  float local_31c;
  float local_318;
  float local_310;
  float local_30c;
  float local_308;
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
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_274;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float *local_258;
  float *local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_220;
  float local_218;
  float local_20c;
  float local_208;
  float local_1f8;
  float local_1ec;
  float local_1e8;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_19c;
  float local_198;
  float local_190;
  float local_188;
  float local_178;
  undefined4 local_174;
  float local_170;
  float local_168;
  float local_160;
  float local_158;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_118;
  float local_114;
  float local_108;
  float local_f8;
  float local_e4;
  float local_d8;
  float local_cc;
  float *local_b8;
  float local_ac;
  float local_98;
  float local_90;
  float local_78;
  float local_68;
  float local_60;
  float local_4c;
  float local_40;
  float local_2c;
  float local_14;
  
  local_e74 = (float)((byte)param_5[4] & 3);
  uVar50 = (uint)((byte)param_5[4] >> 6);
  local_e78 = in_ECX;
  FUN_00ea1970(param_5,uVar50,in_ECX + 8);
  FUN_00ea1970(param_5 + ((byte)param_5[4] >> 6),local_e74,local_bb0);
  local_f30 = 0.0;
  local_f88 = local_e74;
  iVar41 = (int)local_e74 + -1;
  pfVar21 = param_4;
  pfVar32 = local_b80;
  for (iVar31 = 0x10; iVar31 != 0; iVar31 = iVar31 + -1) {
    *pfVar32 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pfVar32 = pfVar32 + 1;
  }
  pfVar21 = in_ECX + iVar41 * 4 + 0x1a;
  pfVar32 = afStack_ba8 + iVar41 * 4;
  do {
    fVar49 = pfVar32[-2];
    iVar41 = iVar41 + -1;
    local_884 = local_b80[3] * fVar49;
    fVar40 = pfVar32[-1];
    local_884 = fVar40 * local_b64 + local_b80[3] * fVar49;
    fVar47 = *pfVar32;
    pfVar21[-2] = local_b50 + local_b60 * fVar47 + local_b70 * fVar40 + local_b80[0] * fVar49;
    pfVar21[-1] = local_b5c * fVar47 + local_b6c * fVar40 + local_b80[1] * fVar49 + local_b4c;
    *pfVar21 = local_b58 * fVar47 + local_b68 * fVar40 + local_b80[2] * fVar49 + local_b48;
    pfVar21[1] = fVar47 * local_b54 + local_884 + local_b44;
    pfVar21 = pfVar21 + -4;
    pfVar32 = pfVar32 + -4;
  } while (-1 < iVar41);
  local_e74 = 0.0;
  in_ECX[0x1b] = afStack_ba8[1];
  pfVar21 = in_ECX + 0x18;
  in_ECX[0x1f] = local_b94;
  in_ECX[0x23] = local_b84;
  local_da4 = 1e-05;
  local_f8c = uVar50;
  local_f2c = local_f30;
  local_f28 = local_f30;
  local_f24 = local_f30;
  do {
    local_da4 = local_da4 * param_4[0x12];
    uVar50 = (local_f8c * 8 | (uint)local_f88) - 9;
    if (uVar50 < 0x19) {
LAB_00eb77f9:
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch((&switchD_00eb7800::switchdataD_00ebdfd8)[uVar50]) {
      case 9:
        goto LAB_00ebb765;
      case 10:
        goto LAB_00eb9d08;
      case 0xb:
        goto LAB_00ebb1ac;
      case 0xc:
        local_bd0 = in_ECX[8];
        local_bcc = in_ECX[9];
        local_bc8 = in_ECX[10];
        local_bc4 = in_ECX[0xb];
        local_c68 = DAT_01b055f0;
        local_4c = pfVar21[9] - pfVar21[5];
        local_4e0 = *pfVar21 - pfVar21[8];
        local_4dc = pfVar21[1] - pfVar21[9];
        local_4d8 = pfVar21[2] - pfVar21[10];
        local_6c0 = pfVar21[4] - *pfVar21;
        local_6bc = pfVar21[5] - pfVar21[1];
        local_6b8 = pfVar21[6] - pfVar21[2];
        local_870 = pfVar21[0xc] - *pfVar21;
        local_86c = pfVar21[0xd] - pfVar21[1];
        local_868 = pfVar21[0xe] - pfVar21[2];
        local_2a0 = pfVar21[0xc] - pfVar21[4];
        local_29c = pfVar21[0xd] - pfVar21[5];
        local_880 = pfVar21[0xc] - pfVar21[8];
        local_87c = pfVar21[0xd] - pfVar21[9];
        local_878 = pfVar21[0xe] - pfVar21[10];
        fVar40 = (pfVar21[0xe] - pfVar21[6]) * local_4c - local_29c * (pfVar21[10] - pfVar21[6]);
        fVar47 = local_2a0 * (pfVar21[10] - pfVar21[6]) -
                 (pfVar21[0xe] - pfVar21[6]) * (pfVar21[8] - pfVar21[4]);
        fVar49 = (pfVar21[8] - pfVar21[4]) * local_29c - local_2a0 * local_4c;
        local_850 = local_878 * local_4dc - local_87c * local_4d8;
        local_84c = local_880 * local_4d8 - local_4e0 * local_878;
        local_848 = local_4e0 * local_87c - local_880 * local_4dc;
        local_6a0 = local_868 * local_6bc - local_86c * local_6b8;
        local_69c = local_6b8 * local_870 - local_6c0 * local_868;
        local_698 = local_6c0 * local_86c - local_870 * local_6bc;
        local_9a0 = (local_bd0 - pfVar21[0xc]) * DAT_01b055f0;
        local_99c = DAT_01b055f0 * (local_bcc - pfVar21[0xd]);
        local_998 = DAT_01b055f0 * (local_bc8 - pfVar21[0xe]);
        local_a30 = local_998 * fVar49 + local_99c * fVar47 + local_9a0 * fVar40;
        local_a2c = local_998 * local_848 + local_99c * local_84c + local_9a0 * local_850;
        local_a28 = local_99c * local_69c + local_9a0 * local_6a0 + local_998 * local_698;
        fVar4 = fVar40 * fVar40 + fVar47 * fVar47 + fVar49 * fVar49;
        fVar40 = local_848 * local_848 + local_84c * local_84c + local_850 * local_850;
        fVar47 = local_69c * local_69c + local_6a0 * local_6a0 + local_698 * local_698;
        local_5c0 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                           0x7f000000U - (int)fVar4);
        fVar5 = (2.0 - local_5c0 * fVar4) * local_5c0;
        fVar5 = (2.0 - fVar5 * fVar4) * fVar5;
        local_590 = (float)((int)((int)fVar40 + 0x7f800000U ^ (uint)fVar40) >> 0x1f &
                           0x7f000000U - (int)fVar40);
        fVar49 = local_590 * (2.0 - fVar40 * local_590);
        fVar49 = (2.0 - fVar40 * fVar49) * fVar49;
        local_6e4 = (float)((int)((int)fVar47 + 0x7f800000U ^ (uint)fVar47) >> 0x1f &
                           0x7f000000U - (int)fVar47);
        fVar3 = local_6e4 * (2.0 - fVar47 * local_6e4);
        fVar3 = (2.0 - fVar47 * fVar3) * fVar3;
        local_5b8 = 0;
        local_178 = ABS(local_a28);
        local_174 = 0;
        local_f10[0] = (float *)(ABS(local_a30) * local_a30 * fVar5 * (2.0 - fVar5 * fVar4));
        local_f10[1] = (float *)(ABS(local_a2c) * local_a2c * fVar49 * (2.0 - fVar40 * fVar49));
        local_f10[2] = (float *)(local_178 * local_a28 * fVar3 * (2.0 - fVar47 * fVar3));
        if (fVar4 == 0.0) {
          local_f10[0] = DAT_01b057d0;
        }
        if (fVar40 == 0.0) {
          local_f10[1] = DAT_01b057d4;
        }
        if (fVar47 == 0.0) {
          local_f10[2] = DAT_01b057d8;
        }
        local_f10[3] = (float *)DAT_01b057dc;
        bVar13 = (float)local_f10[0] < (float)local_f10[1] !=
                 ((float)local_f10[0] == (float)local_f10[1]);
        pfVar32 = local_f10[0];
        if ((!NAN((float)local_f10[0]) && !NAN((float)local_f10[1])) && bVar13) {
          pfVar32 = local_f10[1];
        }
        uVar50 = (uint)((!NAN((float)local_f10[0]) && !NAN((float)local_f10[1])) && bVar13);
        if ((!NAN((float)pfVar32) && !NAN((float)local_f10[2])) &&
            (float)pfVar32 < (float)local_f10[2] != ((float)pfVar32 == (float)local_f10[2])) {
          uVar50 = 2;
        }
        local_f4c = local_f10[1];
        if ((float)local_f10[1] < (float)local_f10[0]) {
          local_f4c = local_f10[0];
        }
        local_f70 = local_f10[2];
        if ((float)local_f10[2] < (float)local_f4c) {
          local_f70 = local_f4c;
        }
        local_f34 = local_f4c;
        local_6c4 = local_f70;
        if ((float)local_f70 < 1.0000001e-06) goto LAB_00ebb8bd;
        local_f10[uVar50] = DAT_01b05820;
        local_f78 = local_f10[1];
        if ((float)local_f10[1] < (float)local_f10[0]) {
          local_f78 = local_f10[0];
        }
        local_f5c = local_f10[2];
        if ((float)local_f10[2] < (float)local_f78) {
          local_f5c = local_f78;
        }
        if ((float)local_f70 <= (float)local_f5c * 1.1) {
          if (NAN(local_a2c) || 0.0 < local_a2c == (local_a2c == 0.0)) {
            uVar50 = 0;
          }
          else {
            uVar50 = 2;
          }
          if (NAN(local_a28) || 0.0 < local_a28 == (local_a28 == 0.0)) {
            uVar43 = 0;
          }
          else {
            uVar43 = 4;
          }
          local_f18 = (float)(uVar43 | uVar50 |
                              (uint)(!NAN(local_a30) && 0.0 < local_a30 != (local_a30 == 0.0)) | 8);
          local_f38 = (float)(-8 - (int)pfVar21);
          local_f34 = (float *)&DAT_00000004;
          local_f90 = 2.24208e-44;
          pfVar32 = pfVar21 + 2;
          local_eb4 = 4.2039e-45;
          iVar31 = 0x20;
          pfVar33 = (float *)0x2;
          pfVar42 = (float *)0x1;
          do {
            pfVar57 = pfVar42;
            iVar41 = iVar31;
            if ((((uint)local_f18 & (uint)pfVar57) != 0) && (((uint)local_f18 & (uint)pfVar33) != 0)
               ) {
              fVar49 = pfVar32[-2] - *(float *)((int)pfVar21 + iVar41);
              fVar47 = pfVar32[-1] - *(float *)((int)pfVar21 + iVar41 + 4);
              fVar3 = *pfVar32 - *(float *)((int)pfVar21 + iVar41 + 8);
              fVar40 = *(float *)((int)pfVar21 + (int)local_f90) - *(float *)((int)pfVar21 + iVar41)
              ;
              local_20c = *(float *)((int)pfVar21 + (int)local_f90 + 4) -
                          *(float *)((int)pfVar21 + iVar41 + 4);
              local_208 = *(float *)((int)pfVar21 + (int)local_f90 + 8) -
                          *(float *)((int)pfVar21 + iVar41 + 8);
              local_830 = local_bd0 - *(float *)((int)pfVar21 + iVar41);
              local_82c = local_bcc - *(float *)((int)pfVar21 + iVar41 + 4);
              local_828 = local_bc8 - *(float *)((int)pfVar21 + iVar41 + 8);
              local_680 = pfVar21[0xc] - *(float *)((int)pfVar21 + iVar41);
              local_67c = pfVar21[0xd] - *(float *)((int)pfVar21 + iVar41 + 4);
              local_678 = pfVar21[0xe] - *(float *)((int)pfVar21 + iVar41 + 8);
              if ((local_680 * fVar49 + local_67c * fVar47 + local_678 * fVar3) *
                  (local_828 * local_208 + local_82c * local_20c + local_830 * fVar40) <=
                  (local_828 * fVar3 + local_82c * fVar47 + local_830 * fVar49) *
                  (local_678 * local_208 + local_680 * fVar40 + local_67c * local_20c)) {
                local_f18 = (float)((uint)local_f18 & ~(uint)pfVar57);
              }
              else {
                local_f18 = (float)((uint)local_f18 & ~(uint)pfVar33);
              }
            }
            iVar31 = (int)local_f38 + (int)pfVar32;
            pfVar32 = pfVar32 + 4;
            local_eb4 = (float)((int)local_eb4 + -1);
            pfVar33 = local_f34;
            pfVar42 = (float *)((int)pfVar57 << 1 | (uint)((int)pfVar57 < 0));
            local_f90 = (float)iVar41;
            local_f34 = pfVar57;
          } while (local_eb4 != 0.0);
          if (((uint)local_f18 & 7) == 0) {
            uVar50 = 0xffffffff;
          }
          else {
            uVar50 = (uint)(byte)(&DAT_019eebe0)[(int)local_f18];
          }
          local_eb4 = 0.0;
          in_ECX = local_e78;
        }
        else {
          local_f34 = local_f78;
        }
        local_f54 = local_f5c;
        if ((int)uVar50 < 0) goto LAB_00ebb8bd;
        pfVar32 = pfVar21 + uVar50 * 4;
        *pfVar32 = pfVar21[0xc];
        pfVar32[1] = pfVar21[0xd];
        pfVar32[2] = pfVar21[0xe];
        pfVar32[3] = pfVar21[0xf];
        if (local_f8c == 4) {
          local_f8c = 3;
LAB_00ebab03:
          pfVar21 = in_ECX + 0x18;
          fVar49 = in_ECX[0x10] - in_ECX[0xc];
          fVar47 = in_ECX[0x11] - in_ECX[0xd];
          fVar40 = in_ECX[0x12] - in_ECX[0xe];
          local_4c0 = in_ECX[8] - in_ECX[0x10];
          local_4bc = in_ECX[9] - in_ECX[0x11];
          fVar3 = in_ECX[10] - in_ECX[0x12];
          local_530 = in_ECX[0xc] - in_ECX[8];
          local_52c = in_ECX[0xd] - in_ECX[9];
          local_528 = in_ECX[0xe] - in_ECX[10];
          local_c30 = fVar3 * fVar47 - local_4bc * fVar40;
          local_c2c = local_4c0 * fVar40 - fVar49 * fVar3;
          local_c28 = fVar49 * local_4bc - local_4c0 * fVar47;
          local_7a0 = *pfVar21 - in_ECX[0xc];
          local_79c = in_ECX[0x19] - in_ECX[0xd];
          local_798 = in_ECX[0x1a] - in_ECX[0xe];
          local_4d0 = *pfVar21 - in_ECX[0x10];
          local_4cc = in_ECX[0x19] - in_ECX[0x11];
          local_4c8 = in_ECX[0x1a] - in_ECX[0x12];
          local_400 = *pfVar21 - in_ECX[8];
          local_3fc = in_ECX[0x19] - in_ECX[9];
          local_3f8 = in_ECX[0x1a] - in_ECX[10];
          local_300 = local_79c * fVar40 - local_798 * fVar47;
          local_2fc = fVar49 * local_798 - local_7a0 * fVar40;
          local_2f8 = local_7a0 * fVar47 - fVar49 * local_79c;
          local_3e0 = local_4cc * fVar3 - local_4c8 * local_4bc;
          local_3dc = local_4c0 * local_4c8 - local_4d0 * fVar3;
          local_3d8 = local_4d0 * local_4bc - local_4c0 * local_4cc;
          local_160 = local_3fc * local_528 - local_52c * local_3f8;
          local_158 = local_400 * local_52c - local_530 * local_3fc;
          fVar49 = local_300 * local_c30 + local_2fc * local_c2c + local_2f8 * local_c28;
          local_afc = local_3d8 * local_c28 + local_3dc * local_c2c + local_3e0 * local_c30;
          local_af8 = local_158 * local_c28 +
                      (local_530 * local_3f8 - local_400 * local_528) * local_c2c +
                      local_160 * local_c30;
          local_af4 = 0;
          if (0.0 <= local_afc) {
            uVar50 = 0;
          }
          else {
            uVar50 = 2;
          }
          if (0.0 <= local_af8) {
            uVar43 = 0;
          }
          else {
            uVar43 = 4;
          }
          uVar50 = uVar50 | uVar43 | (uint)(fVar49 < 0.0);
          local_13c = in_ECX[9] - in_ECX[0x19];
          local_138 = in_ECX[10] - in_ECX[0x1a];
          if ((uVar50 != 7) ||
             (0.0 <= local_138 * local_c28 +
                     local_13c * local_c2c + (in_ECX[8] - *pfVar21) * local_c30)) {
            local_b00 = fVar49;
          }
          else {
            local_118 = in_ECX[10];
            fVar40 = in_ECX[8];
            local_c30 = -local_c30;
            fVar47 = in_ECX[9];
            local_114 = in_ECX[0xb];
            local_c2c = -local_c2c;
            in_ECX[8] = in_ECX[0xc];
            local_c28 = -local_c28;
            in_ECX[9] = in_ECX[0xd];
            in_ECX[10] = in_ECX[0xe];
            in_ECX[0xb] = in_ECX[0xf];
            in_ECX[0xc] = fVar40;
            in_ECX[0xd] = fVar47;
            in_ECX[0xe] = local_118;
            in_ECX[0xf] = local_114;
            local_b00 = local_afc;
            local_afc = fVar49;
          }
          local_c24 = 0;
          local_f30 = local_c30;
          local_f2c = local_c2c;
          local_f28 = local_c28;
          *in_ECX = local_b00;
          in_ECX[1] = local_afc;
          in_ECX[2] = local_af8;
          in_ECX[3] = 0.0;
          if (uVar50 == 7) goto LAB_00ebb889;
          iVar31 = (int)(char)(&UNK_019efd90)[uVar50];
          if (iVar31 < 0) {
            if (2 < iVar31 + 8) {
              local_f8c = 1;
              local_f88 = 1.4013e-45;
              goto LAB_00ebb765;
            }
            pfVar32 = in_ECX + (iVar31 + 10) * 4;
            *pfVar32 = in_ECX[0x10];
            pfVar32[1] = in_ECX[0x11];
            pfVar32[2] = in_ECX[0x12];
            pfVar32[3] = in_ECX[0x13];
          }
          else {
            local_f38 = (float)(int)(char)(&UNK_019efd98)[iVar31];
            fVar49 = *pfVar21;
            fVar58 = (float)(int)(char)(&UNK_019efd9a)[iVar31];
            pfVar32 = in_ECX + (iVar31 + 2) * 4;
            fVar40 = *pfVar32;
            pfVar42 = in_ECX + ((int)local_f38 + 2) * 4;
            fVar47 = in_ECX[0x19];
            fVar3 = pfVar32[1];
            fVar4 = in_ECX[0x1a];
            fVar5 = pfVar32[2];
            pfVar33 = in_ECX + ((int)fVar58 + 2) * 4;
            local_68 = pfVar42[2] - pfVar32[2];
            local_1b0 = *pfVar33 - *pfVar32;
            local_1ac = pfVar33[1] - pfVar32[1];
            fVar1 = pfVar33[2];
            fVar2 = pfVar32[2];
            if (0.0 <= local_68 * (fVar4 - fVar5) +
                       (pfVar42[1] - pfVar32[1]) * (fVar47 - fVar3) +
                       (*pfVar42 - *pfVar32) * (fVar49 - fVar40)) {
              *pfVar33 = in_ECX[0x10];
              pfVar33[1] = in_ECX[0x11];
              pfVar33[2] = in_ECX[0x12];
              pfVar33[3] = in_ECX[0x13];
            }
            else {
              *pfVar42 = in_ECX[0x10];
              pfVar42[1] = in_ECX[0x11];
              pfVar42[2] = in_ECX[0x12];
              pfVar42[3] = in_ECX[0x13];
              if (local_1b0 * (fVar49 - fVar40) + local_1ac * (fVar47 - fVar3) +
                  (fVar4 - fVar5) * (fVar1 - fVar2) < 0.0) {
                if (fVar58 == 2.8026e-45) {
                  fVar58 = local_f38;
                }
                local_f8c = 1;
                pfVar32 = in_ECX + ((int)fVar58 + 2) * 4;
                *pfVar32 = in_ECX[0xc];
                pfVar32[1] = in_ECX[0xd];
                pfVar32[2] = in_ECX[0xe];
                pfVar32[3] = in_ECX[0xf];
                goto LAB_00ebb765;
              }
            }
          }
LAB_00eb9f58:
          fVar47 = in_ECX[0xc] - in_ECX[8];
          fVar3 = in_ECX[0xd] - in_ECX[9];
          fVar40 = in_ECX[0xe] - in_ECX[10];
          local_4f0 = in_ECX[0xc] - *pfVar21;
          local_4ec = in_ECX[0xd] - pfVar21[1];
          local_4e8 = in_ECX[0xe] - pfVar21[2];
          local_810 = in_ECX[8] - *pfVar21;
          local_80c = in_ECX[9] - pfVar21[1];
          local_808 = in_ECX[10] - pfVar21[2];
          fVar49 = local_4e8 * fVar40 + local_4ec * fVar3 + local_4f0 * fVar47;
          local_6a4 = local_808 * fVar40 + local_80c * fVar3 + local_810 * fVar47;
          if (local_6a4 * fVar49 < 0.0) {
            local_7ec = local_80c * fVar49;
            local_f38 = fVar40 * fVar40 + fVar3 * fVar3 + fVar47 * fVar47;
            local_7f0 = local_810 * fVar49 - local_4f0 * local_6a4;
            fVar4 = local_7ec - local_4ec * local_6a4;
            local_7e8 = local_808 * fVar49 - local_4e8 * local_6a4;
            local_510 = local_7e8 * fVar3 - fVar4 * fVar40;
            local_50c = fVar40 * local_7f0 - local_7e8 * fVar47;
            local_508 = fVar4 * fVar47 - fVar3 * local_7f0;
            local_a0c = (float)((int)((int)local_f38 + 0x7f800000U ^ (uint)local_f38) >> 0x1f &
                               0x7f000000U - (int)local_f38);
            local_f24 = (2.0 - local_a0c * local_f38) * local_a0c;
            local_f24 = (2.0 - local_f24 * local_f38) * local_f24;
            local_f8c = 2;
            in_ECX[4] = local_f88;
            bVar13 = false;
            local_f30 = (local_50c * fVar40 - local_508 * fVar3) * local_f24;
            local_f2c = (local_508 * fVar47 - fVar40 * local_510) * local_f24;
            local_f28 = (local_510 * fVar3 - local_50c * fVar47) * local_f24;
            local_f24 = local_f24 * 0.0;
            local_5b0 = local_f38;
          }
          else {
            if (0.0 < fVar49) {
              local_980 = in_ECX[8];
              local_97c = in_ECX[9];
              local_978 = in_ECX[10];
              local_974 = in_ECX[0xb];
            }
            else {
              local_980 = in_ECX[0xc];
              local_97c = in_ECX[0xd];
              local_978 = in_ECX[0xe];
              local_974 = in_ECX[0xf];
            }
            local_f30 = local_980 - *pfVar21;
            local_f2c = local_97c - pfVar21[1];
            local_f28 = local_978 - pfVar21[2];
            local_f24 = local_974 - pfVar21[3];
            in_ECX[8] = local_980;
            in_ECX[9] = local_97c;
            in_ECX[10] = local_978;
            in_ECX[0xb] = local_974;
            local_f8c = 1;
LAB_00ebb194:
            in_ECX[4] = local_f88;
            bVar13 = false;
          }
        }
        else {
          local_f88 = 4.2039e-45;
LAB_00ebb1ac:
          pfVar21 = in_ECX + 0x18;
          fVar49 = in_ECX[0x20] - in_ECX[0x1c];
          fVar40 = in_ECX[0x21] - in_ECX[0x1d];
          fVar47 = in_ECX[0x22] - in_ECX[0x1e];
          fVar3 = *pfVar21 - in_ECX[0x20];
          local_65c = in_ECX[0x19] - in_ECX[0x21];
          local_658 = in_ECX[0x1a] - in_ECX[0x22];
          local_3b0 = in_ECX[0x1c] - *pfVar21;
          local_3ac = in_ECX[0x1d] - in_ECX[0x19];
          local_3a8 = in_ECX[0x1e] - in_ECX[0x1a];
          local_c40 = local_658 * fVar40 - local_65c * fVar47;
          local_c3c = fVar47 * fVar3 - local_658 * fVar49;
          local_c38 = local_65c * fVar49 - fVar40 * fVar3;
          local_550 = in_ECX[8] - in_ECX[0x1c];
          local_54c = in_ECX[9] - in_ECX[0x1d];
          local_548 = in_ECX[10] - in_ECX[0x1e];
          local_3d0 = in_ECX[8] - in_ECX[0x20];
          local_3cc = in_ECX[9] - in_ECX[0x21];
          local_3c8 = in_ECX[10] - in_ECX[0x22];
          local_260 = in_ECX[8] - *pfVar21;
          local_25c = in_ECX[9] - in_ECX[0x19];
          local_f34 = (float *)(in_ECX[10] - in_ECX[0x1a]);
          local_3a0 = local_54c * fVar47 - local_548 * fVar40;
          local_39c = local_548 * fVar49 - fVar47 * local_550;
          local_398 = fVar40 * local_550 - local_54c * fVar49;
          local_2e0 = local_658 * local_3cc - local_3c8 * local_65c;
          local_2dc = local_3c8 * fVar3 - local_658 * local_3d0;
          local_2d8 = local_3d0 * local_65c - local_3cc * fVar3;
          local_380 = local_25c * local_3a8 - (float)local_f34 * local_3ac;
          local_37c = (float)local_f34 * local_3b0 - local_3a8 * local_260;
          local_378 = local_260 * local_3ac - local_3b0 * local_25c;
          fVar49 = local_398 * local_c38 + local_39c * local_c3c + local_3a0 * local_c40;
          local_bec = local_c38 * local_2d8 + local_c3c * local_2dc + local_2e0 * local_c40;
          local_be8 = local_c38 * local_378 + local_c3c * local_37c + local_380 * local_c40;
          local_be4 = 0;
          if (0.0 <= local_bec) {
            uVar50 = 0;
          }
          else {
            uVar50 = 2;
          }
          if (0.0 <= local_be8) {
            uVar43 = 0;
          }
          else {
            uVar43 = 4;
          }
          uVar50 = uVar50 | uVar43 | (uint)(fVar49 < 0.0);
          if ((uVar50 != 7) ||
             (0.0 <= local_c38 * (float)local_f34 + local_260 * local_c40 + local_c3c * local_25c))
          {
            local_bf0 = fVar49;
          }
          else {
            local_1d8 = in_ECX[0x1a];
            fVar40 = *pfVar21;
            local_c40 = -local_c40;
            fVar47 = in_ECX[0x19];
            local_1d4 = in_ECX[0x1b];
            local_c3c = -local_c3c;
            *pfVar21 = in_ECX[0x1c];
            local_c38 = -local_c38;
            in_ECX[0x19] = in_ECX[0x1d];
            in_ECX[0x1a] = in_ECX[0x1e];
            in_ECX[0x1b] = in_ECX[0x1f];
            in_ECX[0x1c] = fVar40;
            in_ECX[0x1d] = fVar47;
            in_ECX[0x1e] = local_1d8;
            in_ECX[0x1f] = local_1d4;
            local_bf0 = local_bec;
            local_bec = fVar49;
          }
          local_c34 = 0;
          local_f30 = local_c40;
          local_f2c = local_c3c;
          local_f28 = local_c38;
          *in_ECX = local_bf0;
          in_ECX[1] = local_bec;
          in_ECX[2] = local_be8;
          in_ECX[3] = 0.0;
          local_f38 = local_260;
          local_258 = local_f34;
          local_b8 = local_f34;
          if (uVar50 != 7) {
            iVar31 = (int)(char)(&UNK_019efd90)[uVar50];
            if (iVar31 < 0) {
              if (2 < iVar31 + 8) {
                local_f8c = 1;
                local_f88 = 1.4013e-45;
LAB_00ebb765:
                local_f30 = in_ECX[8] - *pfVar21;
                bVar13 = false;
                local_f2c = in_ECX[9] - pfVar21[1];
                local_f28 = in_ECX[10] - pfVar21[2];
                local_f24 = in_ECX[0xb] - pfVar21[3];
                in_ECX[4] = local_f88;
                goto LAB_00ebb8c6;
              }
              pfVar32 = in_ECX + (iVar31 + 0xe) * 4;
              *pfVar32 = in_ECX[0x20];
              pfVar32[1] = in_ECX[0x21];
              pfVar32[2] = in_ECX[0x22];
              pfVar32[3] = in_ECX[0x23];
            }
            else {
              local_f38 = (float)(int)(char)(&UNK_019efd98)[iVar31];
              fVar49 = in_ECX[8];
              fVar58 = (float)(int)(char)(&UNK_019efd9a)[iVar31];
              pfVar32 = in_ECX + (iVar31 + 6) * 4;
              fVar40 = *pfVar32;
              fVar47 = in_ECX[9];
              pfVar33 = in_ECX + ((int)local_f38 + 6) * 4;
              fVar3 = pfVar32[1];
              fVar4 = in_ECX[10];
              fVar5 = pfVar32[2];
              pfVar42 = in_ECX + ((int)fVar58 + 6) * 4;
              local_98 = pfVar33[2] - pfVar32[2];
              local_130 = *pfVar42 - *pfVar32;
              local_12c = pfVar42[1] - pfVar32[1];
              fVar1 = pfVar42[2];
              fVar2 = pfVar32[2];
              if (0.0 <= local_98 * (fVar4 - fVar5) +
                         (pfVar33[1] - pfVar32[1]) * (fVar47 - fVar3) +
                         (*pfVar33 - *pfVar32) * (fVar49 - fVar40)) {
                *pfVar42 = in_ECX[0x20];
                pfVar42[1] = in_ECX[0x21];
                pfVar42[2] = in_ECX[0x22];
                pfVar42[3] = in_ECX[0x23];
              }
              else {
                *pfVar33 = in_ECX[0x20];
                pfVar33[1] = in_ECX[0x21];
                pfVar33[2] = in_ECX[0x22];
                pfVar33[3] = in_ECX[0x23];
                if (local_130 * (fVar49 - fVar40) + local_12c * (fVar47 - fVar3) +
                    (fVar4 - fVar5) * (fVar1 - fVar2) < 0.0) {
                  if (fVar58 == 2.8026e-45) {
                    fVar58 = local_f38;
                  }
                  local_f88 = 1.4013e-45;
                  pfVar32 = in_ECX + ((int)fVar58 + 6) * 4;
                  *pfVar32 = in_ECX[0x1c];
                  pfVar32[1] = in_ECX[0x1d];
                  pfVar32[2] = in_ECX[0x1e];
                  pfVar32[3] = in_ECX[0x1f];
                  goto LAB_00ebb765;
                }
              }
            }
LAB_00eb9d08:
            fVar47 = pfVar21[4] - *pfVar21;
            fVar3 = pfVar21[5] - pfVar21[1];
            fVar40 = pfVar21[6] - pfVar21[2];
            local_540 = pfVar21[4] - in_ECX[8];
            local_53c = pfVar21[5] - in_ECX[9];
            local_538 = pfVar21[6] - in_ECX[10];
            local_7d0 = *pfVar21 - in_ECX[8];
            local_7cc = pfVar21[1] - in_ECX[9];
            local_7c8 = pfVar21[2] - in_ECX[10];
            fVar49 = local_538 * fVar40 + local_53c * fVar3 + local_540 * fVar47;
            local_684 = local_7c8 * fVar40 + local_7cc * fVar3 + local_7d0 * fVar47;
            if (0.0 <= local_684 * fVar49) {
              if (0.0 < fVar49) {
                local_960 = *pfVar21;
                local_95c = pfVar21[1];
                local_958 = pfVar21[2];
                local_954 = pfVar21[3];
              }
              else {
                local_960 = pfVar21[4];
                local_95c = pfVar21[5];
                local_958 = pfVar21[6];
                local_954 = pfVar21[7];
              }
              local_f30 = in_ECX[8] - local_960;
              local_f2c = in_ECX[9] - local_95c;
              local_f28 = in_ECX[10] - local_958;
              local_f24 = in_ECX[0xb];
              *pfVar21 = local_960;
              local_f24 = local_f24 - local_954;
              pfVar21[1] = local_95c;
              pfVar21[2] = local_958;
              pfVar21[3] = local_954;
              local_f88 = 1.4013e-45;
              in_ECX[4] = 1.4013e-45;
              bVar13 = false;
            }
            else {
              local_7ac = local_7cc * fVar49;
              local_f38 = fVar40 * fVar40 + fVar3 * fVar3 + fVar47 * fVar47;
              local_7b0 = local_7d0 * fVar49 - local_540 * local_684;
              fVar4 = local_7ac - local_53c * local_684;
              local_7a8 = local_7c8 * fVar49 - local_538 * local_684;
              local_520 = local_7a8 * fVar3 - fVar4 * fVar40;
              local_51c = fVar40 * local_7b0 - local_7a8 * fVar47;
              local_518 = fVar4 * fVar47 - fVar3 * local_7b0;
              local_9d0 = (float)((int)((int)local_f38 + 0x7f800000U ^ (uint)local_f38) >> 0x1f &
                                 0x7f000000U - (int)local_f38);
              local_f24 = (2.0 - local_9d0 * local_f38) * local_9d0;
              local_f24 = (2.0 - local_f24 * local_f38) * local_f24;
              local_f88 = 2.8026e-45;
              in_ECX[4] = 2.8026e-45;
              bVar13 = false;
              local_f30 = local_f24 * (local_518 * fVar3 - local_51c * fVar40);
              local_f2c = local_f24 * (fVar40 * local_520 - local_518 * fVar47);
              local_f28 = (local_51c * fVar47 - local_520 * fVar3) * local_f24;
              local_f24 = local_f24 * 0.0;
              local_588 = local_f38;
            }
            goto LAB_00ebb8c6;
          }
LAB_00ebb889:
          local_f24 = 0.0;
          in_ECX[4] = local_f88;
          bVar13 = false;
        }
        goto LAB_00ebb8c6;
      default:
        goto switchD_00eb7800_caseD_d;
      case 0x11:
        goto LAB_00eb9f58;
      case 0x12:
        goto LAB_00eb91ef;
      case 0x13:
        pfVar32 = in_ECX + 8;
        pfVar33 = pfVar21;
        break;
      case 0x19:
        goto LAB_00ebab03;
      case 0x1a:
        pfVar33 = in_ECX + 8;
        pfVar32 = pfVar21;
      }
      if (in_ECX[4] == 2.8026e-45) {
        local_be0 = pfVar33[4] - pfVar33[8];
        local_bdc = pfVar33[5] - pfVar33[9];
        local_bd8 = pfVar33[6] - pfVar33[10];
        local_bc0 = *pfVar33 - pfVar33[8];
        local_bbc = pfVar33[1] - pfVar33[9];
        local_bb8 = pfVar33[2] - pfVar33[10];
        local_220 = local_bb8 * local_bdc - local_bbc * local_bd8;
        fVar40 = local_bc0 * local_bd8 - local_be0 * local_bb8;
        local_218 = local_be0 * local_bbc - local_bc0 * local_bdc;
        local_19c = pfVar32[1] - pfVar33[1];
        local_198 = pfVar32[2] - pfVar33[2];
        local_230 = pfVar32[4] - *pfVar33;
        local_22c = pfVar32[5] - pfVar33[1];
        local_228 = pfVar32[6] - pfVar33[2];
        fVar49 = local_19c * fVar40 + (*pfVar32 - *pfVar33) * local_220 + local_198 * local_218;
        fVar40 = local_228 * local_218 + local_220 * local_230 + local_22c * fVar40;
        local_5c8 = fVar40 * fVar40;
        if (0.0 <= fVar40 * fVar49) {
          if (local_5c8 <= fVar49 * fVar49) {
            local_c80 = pfVar32[4];
            local_c7c = pfVar32[5];
            local_c78 = pfVar32[6];
            local_c74 = pfVar32[7];
          }
          else {
            local_c80 = *pfVar32;
            local_c7c = pfVar32[1];
            local_c78 = pfVar32[2];
            local_c74 = pfVar32[3];
          }
          fVar49 = pfVar33[8] - pfVar33[4];
          fVar47 = pfVar33[9] - pfVar33[5];
          fVar40 = pfVar33[10] - pfVar33[6];
          local_2f0 = pfVar33[4] - *pfVar33;
          local_2ec = pfVar33[5] - pfVar33[1];
          local_2e8 = pfVar33[6] - pfVar33[2];
          local_c00 = local_bb8 * fVar47 - local_bbc * fVar40;
          local_bfc = local_bc0 * fVar40 - fVar49 * local_bb8;
          local_bf8 = fVar49 * local_bbc - local_bc0 * fVar47;
          local_7e0 = local_c80 - pfVar33[4];
          local_7dc = local_c7c - pfVar33[5];
          local_7d8 = local_c78 - pfVar33[6];
          local_310 = local_c80 - pfVar33[8];
          local_30c = local_c7c - pfVar33[9];
          local_308 = local_c78 - pfVar33[10];
          local_2d0 = local_c80 - *pfVar33;
          local_2cc = local_c7c - pfVar33[1];
          local_2c8 = local_c78 - pfVar33[2];
          local_2b0 = local_7dc * fVar40 - local_7d8 * fVar47;
          local_2ac = fVar49 * local_7d8 - local_7e0 * fVar40;
          local_2a8 = fVar47 * local_7e0 - fVar49 * local_7dc;
          local_290 = local_30c * local_bb8 - local_308 * local_bbc;
          local_28c = local_308 * local_bc0 - local_310 * local_bb8;
          local_288 = local_bbc * local_310 - local_30c * local_bc0;
          local_40 = local_2cc * local_2e8 - local_2c8 * local_2ec;
          fVar49 = local_2b0 * local_c00 + local_2ac * local_bfc + local_2a8 * local_bf8;
          local_91c = local_288 * local_bf8 + local_28c * local_bfc + local_290 * local_c00;
          local_918 = (local_2d0 * local_2ec - local_2f0 * local_2cc) * local_bf8 +
                      (local_2f0 * local_2c8 - local_2d0 * local_2e8) * local_bfc +
                      local_40 * local_c00;
          local_914 = 0;
          if (0.0 <= local_91c) {
            bVar48 = 0;
          }
          else {
            bVar48 = 2;
          }
          if (0.0 <= local_918) {
            bVar56 = 0;
          }
          else {
            bVar56 = 4;
          }
          bVar48 = bVar56 | bVar48 | fVar49 < 0.0;
          local_1ec = in_ECX[9] - pfVar21[1];
          local_1e8 = in_ECX[10] - pfVar21[2];
          if ((bVar48 != 7) ||
             (0.0 <= local_1e8 * local_bf8 +
                     local_1ec * local_bfc + (in_ECX[8] - *pfVar21) * local_c00)) {
            local_920 = fVar49;
          }
          else {
            local_1c8 = pfVar33[2];
            fVar40 = *pfVar33;
            local_c00 = -local_c00;
            fVar47 = pfVar33[1];
            local_1c4 = pfVar33[3];
            local_bfc = -local_bfc;
            *pfVar33 = pfVar33[4];
            local_bf8 = -local_bf8;
            pfVar33[1] = pfVar33[5];
            pfVar33[2] = pfVar33[6];
            pfVar33[3] = pfVar33[7];
            pfVar33[4] = fVar40;
            pfVar33[5] = fVar47;
            pfVar33[6] = local_1c8;
            pfVar33[7] = local_1c4;
            local_920 = local_91c;
            local_91c = fVar49;
          }
          local_bf4 = 0;
          local_f30 = local_c00;
          local_f2c = local_bfc;
          local_f28 = local_bf8;
          local_f24 = 0.0;
          *local_e78 = local_920;
          local_e78[1] = local_91c;
          local_e78[2] = local_918;
          local_e78[3] = 0.0;
          local_cc = local_bbc;
          if (bVar48 != 7) goto LAB_00eb8163;
          *pfVar32 = local_c80;
          pfVar32[1] = local_c7c;
          pfVar32[2] = local_c78;
          pfVar32[3] = local_c74;
          iVar31 = 0;
          in_ECX = local_e78;
        }
        else {
          fVar40 = fVar49 - fVar40;
          local_764 = (float)((int)((int)fVar40 + 0x7f800000U ^ (uint)fVar40) >> 0x1f &
                             0x7f000000U - (int)fVar40);
          fVar47 = (2.0 - local_764 * fVar40) * local_764;
          fVar47 = (2.0 - fVar47 * fVar40) * fVar47;
          fVar49 = fVar49 * (2.0 - fVar47 * fVar40) * fVar47;
          local_8b0 = fVar49 * (pfVar32[4] - *pfVar32) + *pfVar32;
          local_8ac = fVar49 * (pfVar32[5] - pfVar32[1]) + pfVar32[1];
          local_108 = fVar49 * (pfVar32[6] - pfVar32[2]) + pfVar32[2];
          local_ac = pfVar33[5] - pfVar33[1];
          local_390 = pfVar33[8] - *pfVar33;
          local_38c = pfVar33[9] - pfVar33[1];
          fVar3 = (pfVar33[10] - pfVar33[2]) * local_ac - local_38c * (pfVar33[6] - pfVar33[2]);
          fVar47 = local_390 * (pfVar33[6] - pfVar33[2]) -
                   (pfVar33[10] - pfVar33[2]) * (pfVar33[4] - *pfVar33);
          fVar40 = (pfVar33[4] - *pfVar33) * local_38c - local_390 * local_ac;
          local_8d0 = *pfVar33 - local_8b0;
          local_8cc = pfVar33[1] - local_8ac;
          local_8c8 = pfVar33[2] - local_108;
          local_560 = pfVar33[4] - local_8b0;
          local_55c = pfVar33[5] - local_8ac;
          fVar49 = pfVar33[6] - local_108;
          local_8b0 = pfVar33[8] - local_8b0;
          local_8ac = pfVar33[9] - local_8ac;
          local_8a8 = pfVar33[10] - local_108;
          local_330 = local_55c * fVar40 - fVar49 * fVar47;
          local_32c = fVar3 * fVar49 - local_560 * fVar40;
          local_328 = local_560 * fVar47 - fVar3 * local_55c;
          local_350 = local_8ac * fVar40 - local_8a8 * fVar47;
          local_34c = fVar3 * local_8a8 - local_8b0 * fVar40;
          local_348 = local_8b0 * fVar47 - fVar3 * local_8ac;
          local_190 = local_8cc * fVar40 - local_8c8 * fVar47;
          local_188 = local_8d0 * fVar47 - fVar3 * local_8cc;
          if (local_188 * local_8a8 +
              (fVar3 * local_8c8 - local_8d0 * fVar40) * local_8ac + local_190 * local_8b0 <= 0.0) {
            bVar48 = 0;
          }
          else {
            bVar48 = 2;
          }
          if (local_328 * local_8c8 + local_8d0 * local_330 + local_32c * local_8cc <= 0.0) {
            bVar56 = 0;
          }
          else {
            bVar56 = 4;
          }
          if ((byte)(0.0 < local_34c * local_55c + local_350 * local_560 + local_348 * fVar49 |
                     bVar56 | bVar48) == 7) {
            iVar31 = 1;
            in_ECX = local_e78;
          }
          else {
LAB_00eb8163:
            local_860 = pfVar32[4] - *pfVar32;
            local_85c = pfVar32[5] - pfVar32[1];
            local_858 = pfVar32[6] - pfVar32[2];
            local_26c = pfVar33[9] - pfVar32[1];
            local_268 = pfVar33[10] - pfVar32[2];
            local_c54 = local_858 * local_bd8 + local_85c * local_bdc + local_860 * local_be0;
            local_9ec = local_268 * local_858 +
                        local_26c * local_85c + local_860 * (pfVar33[8] - *pfVar32);
            local_9f0 = local_26c * local_bdc + local_be0 * (pfVar33[8] - *pfVar32) +
                        local_268 * local_bd8;
            local_634 = (float *)(local_860 * local_860 + local_85c * local_85c +
                                 local_858 * local_858);
            local_570 = local_bdc * local_bdc + local_be0 * local_be0 + local_bd8 * local_bd8;
            local_9d8 = DAT_01b057f0;
            fVar49 = local_570 * (float)local_634 - local_c54 * local_c54;
            local_f7c = DAT_01b057f0;
            if (DAT_01b057f0 < fVar49) {
              local_f7c = fVar49;
            }
            local_744 = (float)((int)((int)local_f7c + 0x7f800000U ^ (uint)local_f7c) >> 0x1f &
                               0x7f000000U - (int)local_f7c);
            local_59c = (2.0 - local_744 * local_f7c) * local_744;
            local_59c = (2.0 - local_59c * local_f7c) * local_59c;
            local_59c = (2.0 - local_59c * local_f7c) * local_59c;
            local_704 = (float)((int)((int)local_570 + 0x7f800000U ^ (uint)local_570) >> 0x1f &
                               0x7f000000U - (int)local_570);
            local_594 = (2.0 - local_704 * local_570) * local_704;
            local_594 = (2.0 - local_594 * local_570) * local_594;
            local_594 = (2.0 - local_594 * local_570) * local_594;
            local_5ac = (float)((int)((uint)(local_634 + 0x1fe00000) ^ (uint)local_634) >> 0x1f &
                               0x7f000000U - (int)local_634);
            local_584 = (2.0 - local_5ac * (float)local_634) * local_5ac;
            local_584 = (2.0 - local_584 * (float)local_634) * local_584;
            local_584 = (2.0 - local_584 * (float)local_634) * local_584;
            local_948 = local_570 * local_9ec - local_9f0 * local_c54;
            local_5a4 = DAT_01b055e0;
            if (local_f7c <= local_948) {
              local_948 = local_f7c;
            }
            else {
            }
            local_f80 = local_948;
            if (local_948 < DAT_01b055e0) {
              local_f80 = DAT_01b055e0;
            }
            fVar49 = local_f80 * local_59c;
            if (local_f7c <= DAT_01b057f0) {
              fVar49 = DAT_01b055f0;
            }
            fVar49 = local_c54 * local_594 * fVar49 - local_594 * local_9f0;
            local_9c4 = DAT_01b055f0;
            if (fVar49 < DAT_01b055f0) {
              local_9c4 = fVar49;
            }
            local_58c = DAT_01b055e0;
            local_f6c = local_9c4;
            if (local_9c4 < DAT_01b055e0) {
              local_f6c = DAT_01b055e0;
            }
            fVar49 = local_584 * local_9ec + local_c54 * local_584 * local_f6c;
            local_964 = DAT_01b055f0;
            if (fVar49 < DAT_01b055f0) {
              local_964 = fVar49;
            }
            local_57c = DAT_01b055e0;
            local_f84 = local_964;
            if (local_964 < DAT_01b055e0) {
              local_f84 = DAT_01b055e0;
            }
            local_170 = local_be0 * local_f6c + pfVar33[8];
            local_168 = local_f6c * local_bd8 + pfVar33[10];
            fVar47 = (local_860 * local_f84 + *pfVar32) - local_170;
            fVar49 = (local_f84 * local_85c + pfVar32[1]) - (local_bdc * local_f6c + pfVar33[9]);
            fVar40 = (local_f84 * local_858 + pfVar32[2]) - local_168;
            local_5d4 = fVar40 * fVar40 + fVar47 * fVar47 + fVar49 * fVar49;
            local_780 = pfVar33[8] - *pfVar32;
            local_77c = pfVar33[9] - pfVar32[1];
            local_778 = pfVar33[10] - pfVar32[2];
            local_c60 = local_860 * local_bc0 + local_85c * local_bbc + local_858 * local_bb8;
            local_9d4 = local_860 * local_780 + local_77c * local_85c + local_778 * local_858;
            local_9dc = local_778 * local_bb8 + local_77c * local_bbc + local_780 * local_bc0;
            local_564 = local_bc0 * local_bc0 + local_bbc * local_bbc + local_bb8 * local_bb8;
            local_9a4 = DAT_01b057f0;
            fVar49 = local_564 * (float)local_634 - local_c60 * local_c60;
            local_f68 = DAT_01b057f0;
            if (DAT_01b057f0 < fVar49) {
              local_f68 = fVar49;
            }
            local_56c = (float)((int)((int)local_f68 + 0x7f800000U ^ (uint)local_f68) >> 0x1f &
                               0x7f000000U - (int)local_f68);
            local_664 = (2.0 - local_56c * local_f68) * local_56c;
            local_664 = (2.0 - local_664 * local_f68) * local_664;
            local_664 = (2.0 - local_664 * local_f68) * local_664;
            local_5a8 = (float)((int)((int)local_564 + 0x7f800000U ^ (uint)local_564) >> 0x1f &
                               0x7f000000U - (int)local_564);
            local_5ec = (2.0 - local_5a8 * local_564) * local_5a8;
            local_5ec = (2.0 - local_5ec * local_564) * local_5ec;
            local_5ec = (2.0 - local_5ec * local_564) * local_5ec;
            local_668 = (float)((int)((uint)(local_634 + 0x1fe00000) ^ (uint)local_634) >> 0x1f &
                               0x7f000000U - (int)local_634);
            local_5e4 = (2.0 - local_668 * (float)local_634) * local_668;
            local_5e4 = (2.0 - local_5e4 * (float)local_634) * local_5e4;
            local_5e4 = (2.0 - local_5e4 * (float)local_634) * local_5e4;
            local_9e4 = local_564 * local_9d4 - local_9dc * local_c60;
            local_578 = DAT_01b055e0;
            if (local_f68 <= local_9e4) {
              local_9e4 = local_f68;
            }
            else {
            }
            local_f50 = local_9e4;
            if (local_9e4 < DAT_01b055e0) {
              local_f50 = DAT_01b055e0;
            }
            fVar49 = local_f50 * local_664;
            if (local_f68 <= DAT_01b057f0) {
              fVar49 = DAT_01b055f0;
            }
            fVar49 = local_c60 * local_5ec * fVar49 - local_5ec * local_9dc;
            local_944 = DAT_01b055f0;
            if (fVar49 < DAT_01b055f0) {
              local_944 = fVar49;
            }
            local_648 = DAT_01b055e0;
            local_f3c = local_944;
            if (local_944 < DAT_01b055e0) {
              local_f3c = DAT_01b055e0;
            }
            fVar49 = local_5e4 * local_9d4 + local_c60 * local_5e4 * local_f3c;
            local_984 = DAT_01b055f0;
            if (fVar49 < DAT_01b055f0) {
              local_984 = fVar49;
            }
            local_5dc = DAT_01b055e0;
            local_f58 = local_984;
            if (local_984 < DAT_01b055e0) {
              local_f58 = DAT_01b055e0;
            }
            fVar49 = (local_860 * local_f58 + *pfVar32) - (local_bc0 * local_f3c + pfVar33[8]);
            fVar47 = (local_f58 * local_85c + pfVar32[1]) - (local_f3c * local_bbc + pfVar33[9]);
            fVar40 = (local_f58 * local_858 + pfVar32[2]) - (local_f3c * local_bb8 + pfVar33[10]);
            if (local_5d4 <= fVar40 * fVar40 + fVar47 * fVar47 + fVar49 * fVar49) {
              local_9c0 = pfVar33[4];
              local_9bc = pfVar33[5];
              local_9b8 = pfVar33[6];
              local_9b4 = pfVar33[7];
            }
            else {
              local_9c0 = *pfVar33;
              local_9bc = pfVar33[1];
              local_9b8 = pfVar33[2];
              local_9b4 = pfVar33[3];
            }
            local_14 = pfVar33[0xb];
            *pfVar33 = local_9c0;
            pfVar33[1] = local_9bc;
            pfVar33[2] = local_9b8;
            pfVar33[3] = local_9b4;
            pfVar33[4] = pfVar33[8];
            pfVar33[5] = pfVar33[9];
            pfVar33[6] = pfVar33[10];
            pfVar33[7] = local_14;
            iVar31 = 2;
            in_ECX = local_e78;
            local_f34 = local_634;
            local_c5c = local_f7c;
            local_c58 = local_f68;
            local_614 = local_f3c;
            local_598 = local_634;
            local_574 = local_f6c;
          }
        }
      }
      else {
        local_8c0 = *in_ECX;
        local_8bc = in_ECX[1];
        local_8b8 = in_ECX[2];
        local_8b4 = in_ECX[3];
        local_250 = (float *)(pfVar32[4] - *pfVar33);
        local_eb4 = pfVar32[5] - pfVar33[1];
        local_f18 = pfVar32[6] - pfVar33[2];
        fVar40 = (pfVar32[2] - pfVar33[2]) * local_f28 +
                 (*pfVar32 - *pfVar33) * local_f30 + (pfVar32[1] - pfVar33[1]) * local_f2c;
        fVar49 = (float)local_250 * local_f30 + local_eb4 * local_f2c + local_f18 * local_f28;
        local_24c = local_eb4;
        local_248 = local_f18;
        if (fVar49 * fVar40 < 0.0) {
          fVar49 = fVar40 - fVar49;
          local_5f4 = (float)((int)((int)fVar49 + 0x7f800000U ^ (uint)fVar49) >> 0x1f &
                             0x7f000000U - (int)fVar49);
          fVar47 = (2.0 - local_5f4 * fVar49) * local_5f4;
          fVar47 = (2.0 - fVar47 * fVar49) * fVar47;
          fVar40 = (2.0 - fVar47 * fVar49) * fVar47 * fVar40;
          local_8f0 = fVar40 * (pfVar32[4] - *pfVar32) + *pfVar32;
          local_8ec = fVar40 * (pfVar32[5] - pfVar32[1]) + pfVar32[1];
          local_d8 = fVar40 * (pfVar32[6] - pfVar32[2]) + pfVar32[2];
          local_2c = pfVar33[5] - pfVar33[1];
          local_4b0 = pfVar33[8] - *pfVar33;
          local_4ac = pfVar33[9] - pfVar33[1];
          fVar3 = (pfVar33[10] - pfVar33[2]) * local_2c - local_4ac * (pfVar33[6] - pfVar33[2]);
          fVar47 = local_4b0 * (pfVar33[6] - pfVar33[2]) -
                   (pfVar33[10] - pfVar33[2]) * (pfVar33[4] - *pfVar33);
          fVar40 = (pfVar33[4] - *pfVar33) * local_4ac - local_4b0 * local_2c;
          local_8e0 = *pfVar33 - local_8f0;
          local_8dc = pfVar33[1] - local_8ec;
          local_8d8 = pfVar33[2] - local_d8;
          local_500 = pfVar33[4] - local_8f0;
          local_4fc = pfVar33[5] - local_8ec;
          fVar49 = pfVar33[6] - local_d8;
          local_8f0 = pfVar33[8] - local_8f0;
          local_8ec = pfVar33[9] - local_8ec;
          local_8e8 = pfVar33[10] - local_d8;
          local_2c0 = local_4fc * fVar40 - fVar49 * fVar47;
          local_2bc = fVar3 * fVar49 - local_500 * fVar40;
          local_2b8 = local_500 * fVar47 - fVar3 * local_4fc;
          local_3c0 = local_8ec * fVar40 - local_8e8 * fVar47;
          local_3bc = fVar3 * local_8e8 - local_8f0 * fVar40;
          local_3b8 = local_8f0 * fVar47 - fVar3 * local_8ec;
          local_1c0 = local_8dc * fVar40 - local_8d8 * fVar47;
          local_1b8 = local_8e0 * fVar47 - fVar3 * local_8dc;
          if (local_1b8 * local_8e8 +
              (fVar3 * local_8d8 - local_8e0 * fVar40) * local_8ec + local_1c0 * local_8f0 <= 0.0) {
            bVar48 = 0;
          }
          else {
            bVar48 = 2;
          }
          if (local_2b8 * local_8d8 + local_8e0 * local_2c0 + local_2bc * local_8dc <= 0.0) {
            bVar56 = 0;
          }
          else {
            bVar56 = 4;
          }
          in_ECX = local_e78;
          if ((byte)(0.0 < local_3bc * local_4fc + local_3c0 * local_500 + local_3b8 * fVar49 |
                     bVar56 | bVar48) == 7) {
            iVar31 = 1;
            local_f34 = local_250;
            goto LAB_00eb89de;
          }
        }
        fVar49 = pfVar33[8] - pfVar33[4];
        fVar40 = pfVar33[9] - pfVar33[5];
        fVar47 = pfVar33[10] - pfVar33[6];
        fVar4 = *pfVar33 - pfVar33[8];
        fVar3 = pfVar33[1] - pfVar33[9];
        local_f8 = pfVar33[2] - pfVar33[10];
        local_480 = pfVar33[4] - *pfVar33;
        local_47c = pfVar33[5] - pfVar33[1];
        local_478 = pfVar33[6] - pfVar33[2];
        local_240 = local_f8 * fVar40 - fVar3 * fVar47;
        local_23c = fVar4 * fVar47 - local_f8 * fVar49;
        local_238 = fVar3 * fVar49 - fVar4 * fVar40;
        local_760 = pfVar32[4] - pfVar33[4];
        local_75c = pfVar32[5] - pfVar33[5];
        local_758 = pfVar32[6] - pfVar33[6];
        local_370 = pfVar32[4] - pfVar33[8];
        local_36c = pfVar32[5] - pfVar33[9];
        local_368 = pfVar32[6] - pfVar33[10];
        local_460 = local_75c * fVar47 - local_758 * fVar40;
        local_45c = local_758 * fVar49 - local_760 * fVar47;
        local_458 = local_760 * fVar40 - local_75c * fVar49;
        local_440 = local_36c * local_f8 - local_368 * fVar3;
        local_43c = local_368 * fVar4 - local_370 * local_f8;
        local_438 = local_370 * fVar3 - local_36c * fVar4;
        local_90 = local_eb4 * local_478 - local_f18 * local_47c;
        local_800 = local_460 * local_240 + local_45c * local_23c + local_458 * local_238;
        local_7fc = local_438 * local_238 + local_43c * local_23c + local_440 * local_240;
        local_7f8 = local_90 * local_240 +
                    (local_f18 * local_480 - (float)local_250 * local_478) * local_23c +
                    local_238 * ((float)local_250 * local_47c - local_480 * local_eb4);
        local_7f4 = 0;
        local_f34 = (float *)(uint)(local_800 < 0.0);
        local_f90 = 2.8026e-45;
        if (0.0 <= local_7fc) {
          local_f90 = 0.0;
        }
        if (0.0 <= local_7f8) {
          uVar50 = 0;
        }
        else {
          uVar50 = 4;
        }
        *in_ECX = local_800;
        uVar50 = uVar50 | (uint)local_f90 | (uint)local_f34;
        in_ECX[1] = local_7fc;
        in_ECX[2] = local_7f8;
        in_ECX[3] = 0.0;
        local_340 = local_250;
        local_33c = local_eb4;
        local_338 = local_f18;
        if (uVar50 == 7) {
          *pfVar32 = pfVar32[4];
          pfVar32[1] = pfVar32[5];
          pfVar32[2] = pfVar32[6];
          pfVar32[3] = pfVar32[7];
          iVar31 = 0;
        }
        else {
          if (uVar50 == 6) goto LAB_00eb9171;
          if (uVar50 == 5) {
LAB_00eb91c1:
            pfVar33[4] = pfVar33[8];
            pfVar33[5] = pfVar33[9];
            pfVar33[6] = pfVar33[10];
            pfVar33[7] = pfVar33[0xb];
          }
          else if (uVar50 != 3) {
            if (uVar50 != 1) {
              if (uVar50 == 2) {
                if ((in_ECX[2] - local_8b8) * local_8c0 <= (*in_ECX - local_8c0) * local_8b8)
                goto LAB_00eb91d9;
              }
              else if ((uVar50 == 4) &&
                      ((in_ECX[1] - local_8bc) * local_8c0 < (*in_ECX - local_8c0) * local_8bc))
              goto LAB_00eb91c1;
LAB_00eb9171:
              *pfVar33 = pfVar33[8];
              pfVar33[1] = pfVar33[9];
              pfVar33[2] = pfVar33[10];
              pfVar33[3] = pfVar33[0xb];
              iVar31 = 2;
              goto LAB_00eb89de;
            }
            if ((in_ECX[1] - local_8bc) * local_8b8 <= (in_ECX[2] - local_8b8) * local_8bc)
            goto LAB_00eb91c1;
          }
LAB_00eb91d9:
          iVar31 = 2;
        }
      }
LAB_00eb89de:
      if (iVar31 == 0) {
        if (local_f8c == 2) {
          local_f8c = 1;
          in_ECX[4] = local_f88;
          bVar13 = false;
        }
        else {
          local_f88 = 1.4013e-45;
          in_ECX[4] = 1.4013e-45;
          bVar13 = false;
        }
        goto LAB_00ebb8c6;
      }
      if (iVar31 == 1) goto LAB_00ebb8bd;
      if (iVar31 != 2) goto LAB_00ebb194;
      local_f8c = 2;
      local_f88 = 2.8026e-45;
LAB_00eb91ef:
      fVar5 = DAT_01b0586c;
      fVar4 = DAT_01b05868;
      fVar3 = DAT_01b05864;
      fVar47 = DAT_01b05860;
      local_dcc = in_ECX[9];
      local_dd0 = in_ECX[8];
      local_dc8 = in_ECX[10];
      local_f34 = in_ECX + 8;
      local_c50 = in_ECX[0xc];
      local_dc4 = in_ECX[0xb];
      local_740 = local_c50 - local_dd0;
      local_c44 = in_ECX[0xf];
      local_c4c = in_ECX[0xd];
      local_c20 = *pfVar21;
      local_73c = local_c4c - local_dcc;
      local_c48 = in_ECX[0xe];
      local_c1c = pfVar21[1];
      local_738 = local_c48 - local_dc8;
      local_c18 = pfVar21[2];
      local_8a0 = in_ECX[0x1c];
      local_c14 = pfVar21[3];
      local_734 = local_c44 - local_dc4;
      local_89c = in_ECX[0x1d];
      local_898 = in_ECX[0x1e];
      fVar49 = local_8a0 - local_c20;
      fVar40 = local_89c - local_c1c;
      local_894 = in_ECX[0x1f];
      local_1f8 = local_898 - local_c18;
      local_f30 = local_1f8 * local_73c - fVar40 * local_738;
      local_f2c = fVar49 * local_738 - local_740 * local_1f8;
      local_f28 = local_740 * fVar40 - fVar49 * local_73c;
      local_f24 = 0.0;
      local_7c0 = local_738 * local_f2c - local_73c * local_f28;
      local_7bc = local_f28 * local_740 - local_f30 * local_738;
      local_7b8 = local_f30 * local_73c - local_740 * local_f2c;
      local_840 = local_f2c * local_1f8 - fVar40 * local_f28;
      local_83c = local_f28 * fVar49 - local_f30 * local_1f8;
      local_838 = local_f30 * fVar40 - fVar49 * local_f2c;
      local_c10 = local_dd0 - local_c20;
      local_c0c = local_dcc - local_c1c;
      local_c08 = local_dc8 - local_c18;
      local_420 = local_8a0 - local_dd0;
      local_41c = local_89c - local_dcc;
      local_418 = local_898 - local_dc8;
      local_320 = local_c20 - local_c50;
      local_31c = local_c1c - local_c4c;
      local_318 = local_c18 - local_c48;
      local_900 = local_c08 * local_838 + local_c0c * local_83c + local_840 * local_c10;
      local_8fc = local_318 * local_838 + local_31c * local_83c + local_840 * local_320;
      local_8f8 = local_c08 * local_7b8 + local_c0c * local_7bc + local_7c0 * local_c10;
      local_8f4 = local_418 * local_7b8 + local_41c * local_7bc + local_420 * local_7c0;
      if (local_8fc <= 0.0) {
        bVar48 = 0;
      }
      else {
        bVar48 = 2;
      }
      if (local_8f8 <= 0.0) {
        bVar56 = 0;
      }
      else {
        bVar56 = 4;
      }
      if (local_8f4 <= 0.0) {
        bVar20 = 0;
      }
      else {
        bVar20 = 8;
      }
      bVar48 = bVar20 | bVar56 | bVar48 | 0.0 < local_900;
      if (bVar48 == 0xf) {
        fVar49 = local_8fc + local_900;
        local_724 = (float)((int)((int)fVar49 + 0x7f800000U ^ (uint)fVar49) >> 0x1f &
                           0x7f000000U - (int)fVar49);
        fVar40 = (2.0 - local_724 * fVar49) * local_724;
        fVar40 = (2.0 - fVar40 * fVar49) * fVar40;
        fVar49 = fVar40 * (2.0 - fVar40 * fVar49) * local_900;
        if ((int)(local_c10 * local_f30 + local_c0c * local_f2c + local_c08 * local_f28) < 0) {
          local_f30 = -local_f30;
          local_f2c = -local_f2c;
          local_f28 = -local_f28;
        }
        local_f24 = 0.0;
        bVar13 = false;
        local_6e0 = local_c50 - local_dd0;
        local_6dc = local_c4c - local_dcc;
        local_6d8 = local_c48 - local_dc8;
        local_6d4 = local_c44 - local_dc4;
        in_ECX[0x2c] = local_6e0 * fVar49 + local_dd0;
        in_ECX[0x2d] = fVar49 * local_6dc + local_dcc;
        in_ECX[0x2e] = fVar49 * local_6d8 + local_dc8;
        in_ECX[0x2f] = fVar49 * local_6d4 + local_dc4;
        in_ECX[4] = local_f88;
        goto LAB_00ebb8c6;
      }
      switch(bVar48) {
      case 7:
        *pfVar21 = in_ECX[0x1c];
        pfVar21[1] = in_ECX[0x1d];
        pfVar21[2] = in_ECX[0x1e];
        pfVar21[3] = in_ECX[0x1f];
      case 0xb:
        local_f88 = 1.4013e-45;
        goto LAB_00eb9f58;
      case 0xd:
        *local_f34 = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
      case 0xe:
        local_f8c = 1;
        goto LAB_00eb9d08;
      }
      local_820 = local_c20 - local_dd0;
      local_81c = local_c1c - local_dcc;
      local_818 = local_c18 - local_dc8;
      local_d04 = local_1f8 * local_738 + fVar40 * local_73c + local_740 * fVar49;
      local_9e8 = local_818 * local_738 + local_81c * local_73c + local_740 * local_820;
      local_a04 = local_818 * local_1f8 + local_81c * fVar40 + local_820 * fVar49;
      local_568 = local_740 * local_740 + local_73c * local_73c + local_738 * local_738;
      local_5c4 = fVar49 * fVar49 + fVar40 * fVar40 + local_1f8 * local_1f8;
      local_94c = DAT_01b057f0;
      fVar49 = local_5c4 * local_568 - local_d04 * local_d04;
      local_f48 = DAT_01b057f0;
      if (DAT_01b057f0 < fVar49) {
        local_f48 = fVar49;
      }
      local_5cc = (float)((int)((int)local_f48 + 0x7f800000U ^ (uint)local_f48) >> 0x1f &
                         0x7f000000U - (int)local_f48);
      local_5d8 = (2.0 - local_5cc * local_f48) * local_5cc;
      local_5d8 = (2.0 - local_5d8 * local_f48) * local_5d8;
      local_5d8 = (2.0 - local_5d8 * local_f48) * local_5d8;
      local_5e8 = (float)((int)((int)local_5c4 + 0x7f800000U ^ (uint)local_5c4) >> 0x1f &
                         0x7f000000U - (int)local_5c4);
      local_580 = (2.0 - local_5e8 * local_5c4) * local_5e8;
      local_580 = (2.0 - local_580 * local_5c4) * local_580;
      local_580 = (2.0 - local_580 * local_5c4) * local_580;
      local_5e0 = (float)((int)((int)local_568 + 0x7f800000U ^ (uint)local_568) >> 0x1f &
                         0x7f000000U - (int)local_568);
      local_784 = (2.0 - local_5e0 * local_568) * local_5e0;
      local_784 = (2.0 - local_784 * local_568) * local_784;
      local_784 = (2.0 - local_784 * local_568) * local_784;
      local_9cc = local_5c4 * local_9e8 - local_a04 * local_d04;
      local_5a0 = DAT_01b055e0;
      if (local_f48 <= local_9cc) {
        local_9cc = local_f48;
      }
      else {
      }
      local_f60 = local_9cc;
      if (local_9cc < DAT_01b055e0) {
        local_f60 = DAT_01b055e0;
      }
      fVar49 = local_f60 * local_5d8;
      if (local_f48 <= DAT_01b057f0) {
        fVar49 = DAT_01b055f0;
      }
      fVar49 = local_d04 * local_580 * fVar49 - local_580 * local_a04;
      local_a08 = DAT_01b055f0;
      if (fVar49 < DAT_01b055f0) {
        local_a08 = fVar49;
      }
      local_5d0 = DAT_01b055e0;
      local_f64 = local_a08;
      if (local_a08 < DAT_01b055e0) {
        local_f64 = DAT_01b055e0;
      }
      fVar49 = local_784 * local_9e8 + local_d04 * local_784 * local_f64;
      local_9e0 = DAT_01b055f0;
      if (fVar49 < DAT_01b055f0) {
        local_9e0 = fVar49;
      }
      local_5b4 = DAT_01b055e0;
      local_f44 = local_9e0;
      if (local_9e0 < DAT_01b055e0) {
        local_f44 = DAT_01b055e0;
      }
      local_700 = DAT_01b05860;
      local_720 = local_740 * local_f44 + local_dd0;
      local_6fc = DAT_01b05864;
      local_6f8 = DAT_01b05868;
      local_6f4 = DAT_01b0586c;
      in_ECX[0x2c] = local_720;
      local_71c = local_73c * local_f44 + local_dcc;
      in_ECX[0x2d] = local_71c;
      local_718 = local_738 * local_f44 + local_dc8;
      in_ECX[0x2e] = local_718;
      local_714 = local_734 * local_f44 + local_dc4;
      in_ECX[0x2f] = local_714;
      local_c64 = local_f48;
      local_5bc = local_f64;
      if (((fVar47 != local_f44 && fVar3 != local_f44) && fVar5 != local_f64) && fVar4 != local_f64)
      {
        if ((int)(local_c10 * local_f30 + local_c0c * local_f2c + local_c08 * local_f28) < 0) {
          local_f30 = -local_f30;
          in_ECX[4] = local_f88;
          bVar13 = false;
          local_f2c = -local_f2c;
          local_f28 = -local_f28;
          local_f24 = 0.0;
        }
        else {
          in_ECX[4] = local_f88;
          bVar13 = false;
        }
        goto LAB_00ebb8c6;
      }
      if (fVar47 != local_f44) {
        if (fVar3 == local_f44) goto LAB_00eb9ab9;
      }
      else {
        *local_f34 = in_ECX[0xc];
        in_ECX[9] = in_ECX[0xd];
        in_ECX[10] = in_ECX[0xe];
        in_ECX[0xb] = in_ECX[0xf];
        in_ECX = local_e78;
LAB_00eb9ab9:
        local_f8c = 1;
      }
      if (fVar4 != local_f64) {
        if (fVar5 == local_f64) goto LAB_00eb9ae4;
      }
      else {
        *pfVar21 = in_ECX[0x1c];
        pfVar21[1] = in_ECX[0x1d];
        pfVar21[2] = in_ECX[0x1e];
        pfVar21[3] = in_ECX[0x1f];
LAB_00eb9ae4:
        local_f88 = 1.4013e-45;
      }
      uVar50 = (local_f8c * 8 | (uint)local_f88) - 9;
      if (0x18 < uVar50) goto LAB_00ebb8bd;
      goto LAB_00eb77f9;
    }
switchD_00eb7800_caseD_d:
LAB_00ebb8bd:
    bVar13 = true;
LAB_00ebb8c6:
    fVar40 = 0.0;
    fVar49 = local_f28 * local_f28 + local_f2c * local_f2c + local_f30 * local_f30;
    if (NAN(fVar49) || fVar49 < 0.0 == (fVar49 == 0.0)) {
      fVar40 = fVar49 * 0.5;
      local_66c = (float)(0x5f375a86U - ((int)fVar49 >> 1) & (int)fVar49 + 0x7f800000 >> 0x1f);
      fVar47 = local_66c * 1.5 - local_66c * fVar40 * local_66c * local_66c;
      fVar47 = fVar47 * 1.5 - fVar47 * fVar40 * fVar47 * fVar47;
      fVar40 = fVar47 * 1.5 - fVar47 * fVar47 * fVar47 * fVar40;
      local_f38 = fVar49;
    }
    else {
    }
    pfVar32 = in_ECX + 8;
    pfVar21 = in_ECX + 0x18;
    local_78 = in_ECX[10] - in_ECX[0x1a];
    local_5f0 = local_78 * local_f28 +
                (in_ECX[8] - in_ECX[0x18]) * local_f30 + (in_ECX[9] - in_ECX[0x19]) * local_f2c;
    local_f30 = fVar40 * local_f30;
    local_f2c = fVar40 * local_f2c;
    local_f28 = fVar40 * local_f28;
    local_f24 = local_f24 * fVar40;
    if (((bVar13) || (local_5f0 * fVar40 < local_da4)) ||
       (fVar49 < local_da4 * local_da4 * local_da4 * local_da4)) {
      if (param_4[0x10] == 0.0) {
        if (4 < (int)((int)local_f88 + local_f8c)) {
          if ((int)local_f88 < (int)local_f8c) {
            local_f8c = 3;
            local_f88 = 1.4013e-45;
          }
          else {
            local_f8c = 1;
            local_f88 = 4.2039e-45;
          }
        }
        local_e74 = 8.40779e-45;
      }
      else {
        pvVar30 = TlsGetValue(DAT_022a7d4c);
        puVar11 = *(undefined4 **)((int)pvVar30 + 4);
        if (puVar11 < *(undefined4 **)((int)pvVar30 + 0xc)) {
          *puVar11 = "TtPenetration";
          uVar12 = rdtsc();
          local_f40 = (undefined4)uVar12;
          puVar11[1] = local_f40;
          *(undefined4 **)((int)pvVar30 + 4) = puVar11 + 3;
        }
        local_e74 = (float)FUN_00e8abd0(param_1,param_2,param_3,param_4,&local_f8c,&local_f88,
                                        param_6,local_e90);
        puVar11 = *(undefined4 **)((int)pvVar30 + 4);
        if (puVar11 < *(undefined4 **)((int)pvVar30 + 0xc)) {
          *puVar11 = &DAT_0186626c;
          uVar12 = rdtsc();
          puVar11[1] = (int)uVar12;
          *(undefined4 **)((int)pvVar30 + 4) = puVar11 + 3;
        }
      }
      goto LAB_00ebdf04;
    }
    fVar40 = -local_f30;
    local_f34 = (float *)*param_3;
    fVar3 = -local_f2c;
    pfVar21 = (float *)*param_2;
    fVar49 = -local_f28;
    fVar47 = -fVar40;
    local_88c = -fVar3;
    local_888 = -fVar49;
    local_f14 = local_888 * param_4[10] + local_88c * param_4[9] + param_4[8] * fVar47;
    local_de0 = param_4[1] * local_88c + fVar47 * *param_4 + param_4[2] * local_888;
    local_e30 = *pfVar21;
    local_e2c = pfVar21[1];
    local_e28 = pfVar21[2];
    local_ddc = param_4[5] * local_88c + fVar47 * param_4[4] + param_4[6] * local_888;
    local_e24 = pfVar21[3];
    local_e20 = pfVar21[4];
    local_e1c = pfVar21[5];
    local_e18 = pfVar21[6];
    local_e14 = pfVar21[7];
    local_e10 = pfVar21[8];
    local_e0c = pfVar21[9];
    local_e08 = pfVar21[10];
    local_e04 = pfVar21[0xb];
    local_e00 = pfVar21[0xc];
    local_dfc = pfVar21[0xd];
    local_df8 = pfVar21[0xe];
    local_df4 = pfVar21[0xf];
    local_e70 = *local_f34;
    local_e6c = local_f34[1];
    local_e68 = local_f34[2];
    local_e64 = local_f34[3];
    local_e60 = local_f34[4];
    local_e5c = local_f34[5];
    local_ea0 = local_e28 * fVar49 + local_e2c * fVar3 + local_e30 * fVar40;
    local_e58 = local_f34[6];
    local_e54 = local_f34[7];
    local_e50 = local_f34[8];
    local_e4c = local_f34[9];
    local_e48 = local_f34[10];
    local_e44 = local_f34[0xb];
    local_e40 = local_f34[0xc];
    local_e9c = local_e18 * fVar49 + local_e1c * fVar3 + local_e20 * fVar40;
    local_e3c = local_f34[0xd];
    local_e38 = local_f34[0xe];
    local_e34 = local_f34[0xf];
    local_e98 = local_e08 * fVar49 + local_e0c * fVar3 + local_e10 * fVar40;
    local_e94 = local_df8 * fVar49 + local_dfc * fVar3 + local_e00 * fVar40;
    local_ef4 = local_f14 * local_e68 + local_e6c * local_ddc + local_e70 * local_de0;
    local_f18 = (float)(param_2[1] + -4);
    local_eb4 = (float)(param_3[1] + -4);
    local_f34 = local_f34 + 0x10;
    pfVar21 = pfVar21 + 0x10;
    local_ef0 = local_e58 * local_f14 + local_e5c * local_ddc + local_e60 * local_de0;
    local_eec = local_e48 * local_f14 + local_e4c * local_ddc + local_e50 * local_de0;
    local_ee8 = local_e38 * local_f14 + local_e3c * local_ddc + local_e40 * local_de0;
    if ((int)local_f18 < (int)local_eb4) {
      local_f90 = local_f18;
    }
    else {
      local_f90 = local_eb4;
    }
    fVar47 = local_ea0;
    if (0 < (int)local_f90) {
      do {
        local_a70 = fVar47;
        local_cc0 = *pfVar21;
        local_cbc = pfVar21[1];
        local_cb8 = pfVar21[2];
        local_cb4 = pfVar21[3];
        local_cb0 = pfVar21[4];
        local_cac = pfVar21[5];
        local_ca8 = pfVar21[6];
        local_a1c = local_cb8 * fVar49 + local_cbc * fVar3 + local_cc0 * fVar40;
        local_ca4 = pfVar21[7];
        local_ca0 = pfVar21[8];
        local_c9c = pfVar21[9];
        local_c98 = pfVar21[10];
        local_c94 = pfVar21[0xb];
        local_c90 = pfVar21[0xc];
        local_c8c = pfVar21[0xd];
        local_c88 = pfVar21[0xe];
        local_c84 = pfVar21[0xf];
        local_d90 = *local_f34;
        local_d8c = local_f34[1];
        local_d88 = local_f34[2];
        local_d84 = local_f34[3];
        local_d80 = local_f34[4];
        local_d7c = local_f34[5];
        local_d78 = local_f34[6];
        local_d74 = local_f34[7];
        local_d70 = local_f34[8];
        local_d6c = local_f34[9];
        local_d68 = local_f34[10];
        local_d64 = local_f34[0xb];
        local_d60 = local_f34[0xc];
        local_d5c = local_f34[0xd];
        local_d58 = local_f34[0xe];
        local_d54 = local_f34[0xf];
        local_a18 = local_ca8 * fVar49 + local_cac * fVar3 + local_cb0 * fVar40;
        local_a14 = local_c98 * fVar49 + local_c9c * fVar3 + local_ca0 * fVar40;
        local_a10 = local_c88 * fVar49 + local_c8c * fVar3 + local_c90 * fVar40;
        local_910 = local_f14 * local_d88 + local_d8c * local_ddc + local_d90 * local_de0;
        local_90c = local_f14 * local_d78 + local_d7c * local_ddc + local_de0 * local_d80;
        local_908 = local_f14 * local_d68 + local_d6c * local_ddc + local_de0 * local_d70;
        local_904 = local_f14 * local_d58 + local_d5c * local_ddc + local_de0 * local_d60;
        local_a60 = local_e9c;
        local_a5c = local_e9c;
        local_a58 = local_e9c;
        local_a54 = local_e9c;
        local_a50 = local_e98;
        local_a4c = local_e98;
        local_a48 = local_e98;
        local_a44 = local_e98;
        local_a40 = local_e94;
        local_a3c = local_e94;
        local_a38 = local_e94;
        local_a34 = local_e94;
        local_ab0 = local_ef4;
        local_aac = local_ef4;
        local_aa8 = local_ef4;
        local_aa4 = local_ef4;
        local_aa0 = local_ef0;
        local_a9c = local_ef0;
        local_a98 = local_ef0;
        local_a94 = local_ef0;
        local_a90 = local_eec;
        local_a8c = local_eec;
        local_a88 = local_eec;
        local_a84 = local_eec;
        local_a80 = local_ee8;
        local_a7c = local_ee8;
        local_a78 = local_ee8;
        local_a74 = local_ee8;
        if (local_a1c <= local_a70) {
          uVar43 = 0;
          uVar50 = 0;
          uVar26 = 0;
        }
        else {
          uVar43 = 2;
          uVar50 = 4;
          uVar26 = 8;
        }
        local_ee4 = uVar26 | uVar50 | uVar43 | (uint)(local_a70 < local_a1c);
        bVar13 = local_e9c < local_a18;
        if (local_a18 <= local_e9c) {
          uVar44 = 0;
          uVar38 = 0;
          uVar27 = 0;
        }
        else {
          uVar44 = 2;
          uVar38 = 4;
          uVar27 = 8;
        }
        local_ee0 = uVar27 | uVar38 | uVar44 | (uint)bVar13;
        bVar14 = local_e98 < local_a14;
        if (local_a14 <= local_e98) {
          uVar55 = 0;
          uVar45 = 0;
          uVar28 = 0;
        }
        else {
          uVar55 = 2;
          uVar45 = 4;
          uVar28 = 8;
        }
        local_edc = uVar28 | uVar45 | uVar55 | (uint)bVar14;
        bVar15 = local_e94 < local_a10;
        if (local_a10 <= local_e94) {
          uVar39 = 0;
          uVar46 = 0;
          uVar29 = 0;
        }
        else {
          uVar39 = 2;
          uVar46 = 4;
          uVar29 = 8;
        }
        local_ed8 = bVar15 | uVar29 | uVar46 | uVar39;
        bVar16 = local_ef4 < local_910;
        if (local_910 <= local_ef4) {
          uVar34 = 0;
          uVar51 = 0;
          uVar22 = 0;
        }
        else {
          uVar34 = 2;
          uVar51 = 4;
          uVar22 = 8;
        }
        local_ed4 = uVar34 | bVar16 | uVar22 | uVar51;
        bVar17 = local_ef0 < local_90c;
        if (local_90c <= local_ef0) {
          uVar35 = 0;
          uVar52 = 0;
          uVar23 = 0;
        }
        else {
          uVar35 = 2;
          uVar52 = 4;
          uVar23 = 8;
        }
        local_ed0 = uVar35 | bVar17 | uVar23 | uVar52;
        bVar18 = local_eec < local_908;
        if (local_908 <= local_eec) {
          uVar36 = 0;
          uVar53 = 0;
          uVar24 = 0;
        }
        else {
          uVar36 = 2;
          uVar53 = 4;
          uVar24 = 8;
        }
        local_ecc = uVar36 | bVar18 | uVar24 | uVar53;
        bVar19 = local_ee8 < local_904;
        if (local_904 <= local_ee8) {
          uVar37 = 0;
          uVar54 = 0;
          uVar25 = 0;
        }
        else {
          uVar37 = 2;
          uVar54 = 4;
          uVar25 = 8;
        }
        local_ec8 = uVar37 | bVar19 | uVar25 | uVar54;
        local_ea0 = local_a70;
        if (local_ee4 != 0) {
          local_ea0 = local_a1c;
        }
        if (local_ee0 != 0) {
          local_e9c = local_a18;
        }
        if (local_edc != 0) {
          local_e98 = local_a14;
        }
        if (local_ed8 != 0) {
          local_e94 = local_a10;
        }
        if (local_a70 < local_a1c != 0) {
          local_e30 = local_cc0;
        }
        if (uVar43 != 0) {
          local_e2c = local_cbc;
        }
        if (uVar50 != 0) {
          local_e28 = local_cb8;
        }
        if (uVar26 != 0) {
          local_e24 = local_cb4;
        }
        if (bVar13 != 0) {
          local_e20 = local_cb0;
        }
        if (uVar44 != 0) {
          local_e1c = local_cac;
        }
        if (uVar38 != 0) {
          local_e18 = local_ca8;
        }
        if (uVar27 != 0) {
          local_e14 = local_ca4;
        }
        if (bVar14 != 0) {
          local_e10 = local_ca0;
        }
        if (uVar55 != 0) {
          local_e0c = local_c9c;
        }
        if (uVar45 != 0) {
          local_e08 = local_c98;
        }
        if (uVar28 != 0) {
          local_e04 = local_c94;
        }
        if (bVar15 != 0) {
          local_e00 = local_c90;
        }
        if (uVar39 != 0) {
          local_dfc = local_c8c;
        }
        if (uVar46 != 0) {
          local_df8 = local_c88;
        }
        if (uVar29 != 0) {
          local_df4 = local_c84;
        }
        if (local_ed4 != 0) {
          local_ef4 = local_910;
        }
        if (local_ed0 != 0) {
          local_ef0 = local_90c;
        }
        if (local_ecc != 0) {
          local_eec = local_908;
        }
        if (local_ec8 != 0) {
          local_ee8 = local_904;
        }
        if (bVar16 != 0) {
          local_e70 = local_d90;
        }
        if (uVar34 != 0) {
          local_e6c = local_d8c;
        }
        if (uVar51 != 0) {
          local_e68 = local_d88;
        }
        if (uVar22 != 0) {
          local_e64 = local_d84;
        }
        if (bVar17 != 0) {
          local_e60 = local_d80;
        }
        if (uVar35 != 0) {
          local_e5c = local_d7c;
        }
        if (uVar52 != 0) {
          local_e58 = local_d78;
        }
        if (uVar23 != 0) {
          local_e54 = local_d74;
        }
        if (bVar18 != 0) {
          local_e50 = local_d70;
        }
        if (uVar36 != 0) {
          local_e4c = local_d6c;
        }
        if (uVar53 != 0) {
          local_e48 = local_d68;
        }
        if (uVar24 != 0) {
          local_e44 = local_d64;
        }
        if (bVar19 != 0) {
          local_e40 = local_d60;
        }
        if (uVar37 != 0) {
          local_e3c = local_d5c;
        }
        if (uVar54 != 0) {
          local_e38 = local_d58;
        }
        if (uVar25 != 0) {
          local_e34 = local_d54;
        }
        local_f34 = local_f34 + 0x10;
        local_f18 = (float)((int)local_f18 + -4);
        local_eb4 = (float)((int)local_eb4 + -4);
        local_f90 = (float)((int)local_f90 + -4);
        pfVar21 = pfVar21 + 0x10;
        fVar47 = local_ea0;
      } while (0 < (int)local_f90);
      local_a6c = local_a70;
      local_a68 = local_a70;
      local_a64 = local_a70;
    }
    fVar47 = local_e94;
    fVar4 = local_ea0;
    if ((int)local_f18 < 1) {
    }
    else {
      while( true ) {
        local_af0 = fVar4;
        local_d00 = *pfVar21;
        local_cfc = pfVar21[1];
        local_cf8 = pfVar21[2];
        local_cf4 = pfVar21[3];
        local_cf0 = pfVar21[4];
        local_cec = pfVar21[5];
        local_ce8 = pfVar21[6];
        local_930 = local_cf8 * fVar49 + local_cfc * fVar3 + fVar40 * local_d00;
        local_ce4 = pfVar21[7];
        local_ce0 = pfVar21[8];
        local_cdc = pfVar21[9];
        local_cd8 = pfVar21[10];
        local_cd4 = pfVar21[0xb];
        local_cd0 = pfVar21[0xc];
        local_ccc = pfVar21[0xd];
        local_92c = local_ce8 * fVar49 + local_cec * fVar3 + local_cf0 * fVar40;
        local_cc8 = pfVar21[0xe];
        local_cc4 = pfVar21[0xf];
        local_928 = local_cd8 * fVar49 + local_cdc * fVar3 + local_ce0 * fVar40;
        local_924 = local_cc8 * fVar49 + local_ccc * fVar3 + local_cd0 * fVar40;
        local_ae0 = local_e9c;
        local_adc = local_e9c;
        local_ad8 = local_e9c;
        local_ad4 = local_e9c;
        local_ad0 = local_e98;
        local_acc = local_e98;
        local_ac8 = local_e98;
        local_ac4 = local_e98;
        if (local_930 <= local_af0) {
          uVar43 = 0;
          uVar50 = 0;
          uVar26 = 0;
        }
        else {
          uVar43 = 2;
          uVar50 = 4;
          uVar26 = 8;
        }
        local_ec4 = uVar26 | uVar50 | uVar43 | (uint)(local_af0 < local_930);
        bVar13 = local_e9c < local_92c;
        if (local_92c <= local_e9c) {
          uVar44 = 0;
          uVar38 = 0;
          uVar27 = 0;
        }
        else {
          uVar44 = 2;
          uVar38 = 4;
          uVar27 = 8;
        }
        local_ec0 = uVar27 | uVar38 | uVar44 | (uint)bVar13;
        bVar14 = local_e98 < local_928;
        if (local_928 <= local_e98) {
          uVar55 = 0;
          uVar45 = 0;
          uVar28 = 0;
        }
        else {
          uVar55 = 2;
          uVar45 = 4;
          uVar28 = 8;
        }
        local_ebc = uVar28 | uVar45 | uVar55 | (uint)bVar14;
        if (local_924 <= fVar47) {
          uVar39 = 0;
          uVar46 = 0;
          uVar29 = 0;
        }
        else {
          uVar39 = 2;
          uVar46 = 4;
          uVar29 = 8;
        }
        local_eb8 = uVar29 | uVar46 | uVar39 | (uint)(fVar47 < local_924);
        local_ea0 = local_af0;
        if (local_ec4 != 0) {
          local_ea0 = local_930;
        }
        if (local_ec0 != 0) {
          local_e9c = local_92c;
        }
        if (local_ebc != 0) {
          local_e98 = local_928;
        }
        if (local_eb8 == 0) {
          local_e94 = fVar47;
        }
        else {
          local_e94 = local_924;
        }
        if (local_af0 < local_930 != 0) {
          local_e30 = local_d00;
        }
        if (uVar43 != 0) {
          local_e2c = local_cfc;
        }
        if (uVar50 != 0) {
          local_e28 = local_cf8;
        }
        if (uVar26 != 0) {
          local_e24 = local_cf4;
        }
        if (bVar13 != 0) {
          local_e20 = local_cf0;
        }
        if (uVar44 != 0) {
          local_e1c = local_cec;
        }
        if (uVar38 != 0) {
          local_e18 = local_ce8;
        }
        if (uVar27 != 0) {
          local_e14 = local_ce4;
        }
        if (bVar14 != 0) {
          local_e10 = local_ce0;
        }
        if (uVar55 != 0) {
          local_e0c = local_cdc;
        }
        if (uVar45 != 0) {
          local_e08 = local_cd8;
        }
        if (uVar28 != 0) {
          local_e04 = local_cd4;
        }
        if (fVar47 < local_924 != 0) {
          local_e00 = local_cd0;
        }
        if (uVar39 != 0) {
          local_dfc = local_ccc;
        }
        if (uVar46 != 0) {
          local_df8 = local_cc8;
        }
        if (uVar29 != 0) {
          local_df4 = local_cc4;
        }
        local_f18 = (float)((int)local_f18 + -4);
        pfVar21 = pfVar21 + 0x10;
        if ((int)local_f18 < 1) break;
        fVar47 = local_e94;
        fVar4 = local_ea0;
      }
      local_aec = local_af0;
      local_ae8 = local_af0;
      local_ae4 = local_af0;
      local_ac0 = fVar47;
      local_abc = fVar47;
      local_ab8 = fVar47;
      local_ab4 = fVar47;
    }
    if (0 < (int)local_eb4) {
      do {
        local_d50 = *local_f34;
        local_d4c = local_f34[1];
        local_d48 = local_f34[2];
        local_d44 = local_f34[3];
        local_d40 = local_f34[4];
        local_d3c = local_f34[5];
        local_d38 = local_f34[6];
        fVar47 = local_f14 * local_d48 + local_d4c * local_ddc + local_d50 * local_de0;
        local_d34 = local_f34[7];
        local_d30 = local_f34[8];
        local_d2c = local_f34[9];
        local_d28 = local_f34[10];
        local_d24 = local_f34[0xb];
        local_d20 = local_f34[0xc];
        local_640 = local_d38 * local_f14 + local_d40 * local_de0 + local_d3c * local_ddc;
        local_d1c = local_f34[0xd];
        local_d18 = local_f34[0xe];
        local_d14 = local_f34[0xf];
        local_63c = local_d28 * local_f14 + local_d2c * local_ddc + local_d30 * local_de0;
        local_638 = local_d18 * local_f14 + local_d1c * local_ddc + local_d20 * local_de0;
        local_b40 = local_ef4;
        local_b3c = local_ef4;
        local_b38 = local_ef4;
        local_b34 = local_ef4;
        local_b30 = local_ef0;
        local_b2c = local_ef0;
        local_b28 = local_ef0;
        local_b24 = local_ef0;
        local_b20 = local_eec;
        local_b1c = local_eec;
        local_b18 = local_eec;
        local_b14 = local_eec;
        local_b10 = local_ee8;
        local_b0c = local_ee8;
        local_b08 = local_ee8;
        local_b04 = local_ee8;
        bVar13 = local_ef4 < fVar47;
        if (fVar47 <= local_ef4) {
          uVar43 = 0;
          uVar50 = 0;
          uVar26 = 0;
        }
        else {
          uVar43 = 2;
          uVar50 = 4;
          uVar26 = 8;
        }
        local_eb0 = uVar26 | uVar50 | uVar43 | (uint)bVar13;
        bVar14 = local_ef0 < local_640;
        if (local_640 <= local_ef0) {
          uVar44 = 0;
          uVar38 = 0;
          uVar27 = 0;
        }
        else {
          uVar44 = 2;
          uVar38 = 4;
          uVar27 = 8;
        }
        local_eac = uVar27 | uVar38 | uVar44 | (uint)bVar14;
        bVar15 = local_eec < local_63c;
        if (local_63c <= local_eec) {
          uVar55 = 0;
          uVar45 = 0;
          uVar28 = 0;
        }
        else {
          uVar55 = 2;
          uVar45 = 4;
          uVar28 = 8;
        }
        local_ea8 = bVar15 | uVar28 | uVar45 | uVar55;
        bVar16 = local_ee8 < local_638;
        if (local_638 <= local_ee8) {
          uVar39 = 0;
          uVar46 = 0;
          uVar29 = 0;
        }
        else {
          uVar39 = 2;
          uVar46 = 4;
          uVar29 = 8;
        }
        local_ea4 = uVar39 | uVar29 | uVar46 | (uint)bVar16;
        if (local_eb0 != 0) {
          local_ef4 = fVar47;
        }
        if (local_eac != 0) {
          local_ef0 = local_640;
        }
        if (local_ea8 != 0) {
          local_eec = local_63c;
        }
        if (local_ea4 != 0) {
          local_ee8 = local_638;
        }
        if (bVar13 != 0) {
          local_e70 = local_d50;
        }
        if (uVar43 != 0) {
          local_e6c = local_d4c;
        }
        if (uVar50 != 0) {
          local_e68 = local_d48;
        }
        if (uVar26 != 0) {
          local_e64 = local_d44;
        }
        if (bVar14 != 0) {
          local_e60 = local_d40;
        }
        if (uVar44 != 0) {
          local_e5c = local_d3c;
        }
        if (uVar38 != 0) {
          local_e58 = local_d38;
        }
        if (uVar27 != 0) {
          local_e54 = local_d34;
        }
        if (bVar15 != 0) {
          local_e50 = local_d30;
        }
        if (uVar55 != 0) {
          local_e4c = local_d2c;
        }
        if (uVar45 != 0) {
          local_e48 = local_d28;
        }
        if (uVar28 != 0) {
          local_e44 = local_d24;
        }
        if (bVar16 != 0) {
          local_e40 = local_d20;
        }
        if (uVar39 != 0) {
          local_e3c = local_d1c;
        }
        if (uVar46 != 0) {
          local_e38 = local_d18;
        }
        if (uVar29 != 0) {
          local_e34 = local_d14;
        }
        local_eb4 = (float)((int)local_eb4 + -4);
        local_f34 = local_f34 + 0x10;
      } while (0 < (int)local_eb4);
      in_ECX = local_e78;
    }
    if (local_e9c <= local_ea0) {
      uVar50 = 0;
    }
    else {
      uVar50 = 0xf;
    }
    if (local_e94 <= local_e98) {
      uVar43 = 0;
    }
    else {
      uVar43 = 0xf;
    }
    if (uVar50 == 0) {
      local_9c8 = local_ea0;
    }
    else {
      local_9c8 = local_e9c;
    }
    if ((uVar50 & 1) == 0) {
      local_940 = local_e30;
    }
    else {
      local_940 = local_e20;
    }
    if ((uVar50 & 2) == 0) {
      local_93c = local_e2c;
    }
    else {
      local_93c = local_e1c;
    }
    if ((uVar50 & 4) == 0) {
      local_938 = local_e28;
    }
    else {
      local_938 = local_e18;
    }
    if ((uVar50 & 8) == 0) {
      local_934 = local_e24;
    }
    else {
      local_934 = local_e14;
    }
    if (uVar43 == 0) {
      fVar47 = local_e98;
    }
    else {
      fVar47 = local_e94;
    }
    if ((uVar43 & 1) == 0) {
      local_280 = local_e10;
    }
    else {
      local_280 = local_e00;
    }
    if ((uVar43 & 2) == 0) {
      local_dbc = local_e0c;
    }
    else {
      local_dbc = local_dfc;
    }
    if ((uVar43 & 4) == 0) {
      local_db8 = local_e08;
    }
    else {
      local_db8 = local_df8;
    }
    if ((uVar43 & 8) == 0) {
      local_274 = local_e04;
    }
    else {
      local_274 = local_df4;
    }
    if (local_9c8 <= fVar47) {
      local_db4 = local_274;
      local_dc0 = local_280;
    }
    else {
      local_db4 = local_934;
      local_db8 = local_938;
      local_dbc = local_93c;
      local_dc0 = local_940;
    }
    if (local_ef0 <= local_ef4) {
      uVar50 = 0;
    }
    else {
      uVar50 = 0xf;
    }
    if (local_ee8 <= local_eec) {
      uVar43 = 0;
    }
    else {
      uVar43 = 0xf;
    }
    if (uVar50 == 0) {
      fVar47 = local_ef4;
    }
    else {
      fVar47 = local_ef0;
    }
    if ((uVar50 & 1) == 0) {
      local_a00 = local_e70;
    }
    else {
      local_a00 = local_e60;
    }
    if ((uVar50 & 2) == 0) {
      local_9fc = local_e6c;
    }
    else {
      local_9fc = local_e5c;
    }
    if ((uVar50 & 4) == 0) {
      local_9f8 = local_e68;
    }
    else {
      local_9f8 = local_e58;
    }
    if ((uVar50 & 8) == 0) {
      local_9f4 = local_e64;
    }
    else {
      local_9f4 = local_e54;
    }
    local_f38 = local_ee8;
    if (uVar43 == 0) {
      fVar4 = local_eec;
    }
    else {
      fVar4 = local_ee8;
    }
    if ((uVar43 & 1) == 0) {
      local_360 = local_e50;
    }
    else {
      local_360 = local_e40;
    }
    if ((uVar43 & 2) == 0) {
      local_35c = local_e4c;
    }
    else {
      local_35c = local_e3c;
    }
    if ((uVar43 & 4) == 0) {
      fVar5 = local_e48;
    }
    else {
      fVar5 = local_e38;
    }
    if ((uVar43 & 8) == 0) {
      local_604 = local_e44;
    }
    else {
      local_604 = local_e34;
    }
    if (fVar47 <= fVar4) {
      fVar47 = local_35c;
      fVar4 = local_360;
    }
    else {
      local_604 = local_9f4;
      fVar5 = local_9f8;
      fVar47 = local_9fc;
      fVar4 = local_a00;
    }
    pfVar32 = in_ECX + 8;
    local_d9c = param_4[1] * fVar4;
    local_d98 = fVar4 * param_4[2];
    local_da0 = param_4[8] * fVar5 + param_4[4] * fVar47 + fVar4 * *param_4;
    local_610 = local_da0 + param_4[0xc];
    local_60c = param_4[0xd] + fVar5 * param_4[9] + param_4[5] * fVar47 + local_d9c;
    local_608 = param_4[0xe] + fVar47 * param_4[6] + local_d98 + param_4[10] * fVar5;
    local_60 = param_4[0x11];
    local_4a0 = local_dc0 - local_610;
    local_49c = local_dbc - local_60c;
    local_498 = local_db8 - local_608;
    local_490 = local_dc0 - *pfVar32;
    local_48c = local_dbc - in_ECX[9];
    local_488 = local_db8 - in_ECX[10];
    local_450 = local_dc0 - in_ECX[0xc];
    local_44c = local_dbc - in_ECX[0xd];
    local_448 = local_db8 - in_ECX[0xe];
    local_430 = local_dc0 - in_ECX[0x10];
    local_42c = local_dbc - in_ECX[0x11];
    local_428 = local_db8 - in_ECX[0x12];
    pfVar21 = in_ECX + 0x18;
    local_470 = local_610 - *pfVar21;
    local_46c = local_60c - in_ECX[0x19];
    local_468 = local_608 - in_ECX[0x1a];
    local_410 = local_610 - in_ECX[0x1c];
    local_40c = local_60c - in_ECX[0x1d];
    local_408 = local_608 - in_ECX[0x1e];
    local_3f0 = local_610 - in_ECX[0x20];
    local_3ec = local_60c - in_ECX[0x21];
    local_3e8 = local_608 - in_ECX[0x22];
    local_630 = local_498 * local_f28 + local_49c * local_f2c + local_4a0 * local_f30;
    local_62c = local_488 * fVar49 + local_48c * fVar3 + local_490 * fVar40;
    local_628 = local_46c * local_f2c + local_470 * local_f30 + local_468 * local_f28;
    local_148 = local_408 * local_f28 + local_410 * local_f30 + local_40c * local_f2c;
    local_144 = local_3e8 * local_f28 + local_3f0 * local_f30 + local_3ec * local_f2c;
    if (local_62c <= local_da4) {
      bVar48 = 0;
    }
    else {
      bVar48 = 2;
    }
    if (local_628 <= local_da4) {
      bVar56 = 0;
    }
    else {
      bVar56 = 4;
    }
    local_f34 = (float *)(uint)(local_448 * fVar49 + local_44c * fVar3 + local_450 * fVar40 <
                               local_da4);
    local_f90 = 2.8026e-45;
    if (local_da4 <= local_430 * fVar40 + local_42c * fVar3 + local_428 * fVar49) {
      local_f90 = 0.0;
    }
    if (local_da4 <= local_148) {
      uVar50 = 0;
    }
    else {
      uVar50 = 4;
    }
    if (local_da4 <= local_144) {
      uVar43 = 0;
    }
    else {
      uVar43 = 8;
    }
    uVar50 = uVar50 | uVar43 | (uint)local_f90 | (uint)local_f34;
    switch(bVar56 | bVar48 | local_60 < local_630) {
    case 1:
    case 3:
    case 5:
    case 7:
      local_e74 = 7.00649e-45;
      *param_6 = local_630;
      param_6[4] = local_f30;
      param_6[5] = local_f2c;
      param_6[6] = local_f28;
      param_6[7] = local_f24;
      goto LAB_00ebdf04;
    case 2:
      break;
    case 4:
LAB_00ebdc87:
      if ((*(uint *)(&DAT_019efd80 + (int)local_f88 * 4) & uVar50) == 0) {
        pfVar32 = in_ECX + ((int)local_f88 + 6) * 4;
        *pfVar32 = local_610;
        pfVar32[1] = local_60c;
        pfVar32[2] = local_608;
        pfVar32[3] = local_604;
        local_f88 = (float)((int)local_f88 + 1);
        goto LAB_00eb77bd;
      }
    default:
switchD_00ebdc1a_default:
      fVar49 = *pfVar32;
      fVar40 = *pfVar21;
      fVar47 = in_ECX[9];
      fVar3 = in_ECX[0x19];
      fVar4 = in_ECX[10];
      fVar5 = in_ECX[0x1a];
      param_6[4] = local_f30;
      param_6[5] = local_f2c;
      param_6[6] = local_f28;
      param_6[7] = local_f24;
      fVar49 = (fVar4 - fVar5) * local_f28 +
               (fVar49 - fVar40) * local_f30 + (fVar47 - fVar3) * local_f2c;
      *param_6 = fVar49;
      if (local_f8c == 1) {
        local_d9c = in_ECX[9];
        fVar40 = *pfVar32;
        fVar49 = in_ECX[0xb];
        fVar47 = in_ECX[10];
      }
      else if (local_f88 == 1.4013e-45) {
        fVar40 = fVar49 * local_f30 + *pfVar21;
        local_d9c = local_f2c * fVar49 + in_ECX[0x19];
        fVar47 = local_f28 * fVar49 + in_ECX[0x1a];
        fVar49 = fVar49 * local_f24 + in_ECX[0x1b];
      }
      else {
        local_d9c = in_ECX[0x2d];
        fVar40 = in_ECX[0x2c];
        fVar47 = in_ECX[0x2e];
        fVar49 = in_ECX[0x2f];
      }
      param_6[8] = fVar40;
      param_6[9] = local_d9c;
      param_6[10] = fVar47;
      param_6[0xb] = fVar49;
LAB_00ebdf04:
      uVar6 = *(undefined1 *)(pfVar32 + 3);
      uVar7 = *(undefined1 *)(pfVar32 + 7);
      uVar8 = *(undefined1 *)(pfVar32 + 0xb);
      uVar9 = *(undefined1 *)(pfVar21 + 3);
      uVar10 = *(undefined1 *)(pfVar21 + 7);
      param_5[local_f8c - 2 & 3] = *(undefined1 *)(pfVar21 + 0xb);
      *param_5 = uVar6;
      param_5[1] = uVar7;
      param_5[2] = uVar8;
      param_5[local_f8c] = uVar9;
      param_5[local_f8c + 1] = uVar10;
      param_5[4] = ((char)local_f8c << 4 | SUB41(local_e74,0)) * '\x04' | SUB41(local_f88,0);
      return local_e74;
    case 6:
      if (local_62c < local_628) goto LAB_00ebdc87;
    }
    if ((*(uint *)(&DAT_019efd70 + local_f8c * 4) & uVar50) != 0) goto switchD_00ebdc1a_default;
    pfVar32 = in_ECX + (local_f8c + 2) * 4;
    *pfVar32 = local_dc0;
    pfVar32[1] = local_dbc;
    pfVar32[2] = local_db8;
    pfVar32[3] = local_db4;
    local_f8c = local_f8c + 1;
LAB_00eb77bd:
    local_e4 = local_604;
  } while( true );
}

