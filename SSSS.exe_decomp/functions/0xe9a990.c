// rea decompile_all
// name: FUN_00e9a990
// address: 0xe9a990
// body: available
// range: 0xe9a990-0xe9d605 inclusive
// range: 0xe9d64d-0xea1728 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00e9a990(undefined4 param_1,float *param_2,int param_3,undefined4 param_4,float *param_5,
            int param_6,float *param_7,undefined1 *param_8,float *param_9)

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
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  LPVOID pvVar28;
  int iVar29;
  float *pfVar30;
  float *pfVar31;
  float fVar32;
  float fVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  float fVar39;
  byte bVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  byte bVar49;
  float fVar50;
  int iVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  bool bVar55;
  float afStackY_1640 [392];
  float local_ff0;
  uint local_fec;
  uint local_fe8;
  undefined **local_fe4;
  float local_fe0;
  float local_fdc;
  float local_fd8;
  float local_fd4;
  float local_fd0;
  float local_fcc;
  float local_fc8;
  float local_fc4;
  float local_fc0;
  float local_fbc;
  float local_fb8;
  float local_fb4;
  float local_fb0;
  float local_fac;
  float local_fa4;
  float local_fa0;
  undefined4 local_f9c;
  float local_f98;
  float local_f94;
  float local_f90;
  float local_f8c;
  float local_f88;
  float local_f84;
  float *local_f7c;
  int local_f78;
  float *local_f74;
  int local_f70;
  float *local_f6c;
  uint local_f68;
  uint local_f64;
  uint local_f60;
  uint local_f5c;
  float local_f58;
  float local_f54;
  float local_f50 [7];
  float local_f34;
  float local_f30;
  float local_f2c;
  float local_f28;
  uint local_f24;
  uint local_f20;
  uint local_f1c;
  uint local_f18;
  float *local_f14;
  uint local_f10;
  uint local_f0c;
  uint local_f08;
  uint local_f04;
  uint local_f00;
  uint local_efc;
  uint local_ef8;
  uint local_ef4;
  float local_ef0;
  float local_eec;
  float local_ee8;
  float local_ee4;
  float local_ee0;
  float local_edc;
  float local_ed8;
  undefined4 local_ed4;
  uint local_ed0;
  float local_ec0 [3];
  float local_eb4 [4];
  float local_ea4;
  float local_ea0;
  float local_e9c;
  float local_e98;
  float local_e94;
  float local_e80 [3];
  float local_e74 [4];
  float local_e64;
  float local_e60;
  float local_e5c;
  float local_e58;
  float local_e54;
  float local_e50;
  float local_e4c;
  float local_e48;
  float local_e44;
  float local_e30;
  float local_e2c;
  float local_e28;
  float local_e24;
  undefined1 local_e20 [16];
  float local_e10;
  float local_e0c;
  float local_e08;
  float local_e04;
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
  float local_d80;
  float local_d7c;
  float local_d70;
  float local_d6c;
  float local_d68;
  float local_d64;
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
  undefined4 local_d04;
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
  undefined4 local_be4;
  float local_be0;
  float local_bdc;
  float local_bd8;
  undefined4 local_bd4;
  float local_bd0;
  float local_bcc;
  float local_bc8;
  undefined4 local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  float local_bb0 [7];
  float local_b94;
  float local_b84;
  float local_b80;
  float local_b7c;
  float local_b78;
  float local_b74;
  float local_b70;
  float local_b6c;
  float local_b68;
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
  undefined4 local_b04;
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
  undefined4 local_ab4;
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
  float local_9e0;
  float local_9dc;
  float local_9d8;
  float local_9d4;
  float local_9d0;
  float local_9cc;
  float local_9c8;
  float local_9c4;
  float local_9b4;
  float local_9b0;
  float local_9ac;
  float local_9a8;
  float local_9a4;
  float local_994;
  float local_990;
  float local_98c;
  float local_988;
  float local_984;
  float local_980;
  float local_97c;
  float local_978;
  float local_974;
  float local_970;
  float local_96c;
  float local_968;
  float local_964;
  float local_960;
  float local_95c;
  float local_958;
  float local_954;
  float local_944;
  float local_940;
  float local_93c;
  float local_938;
  float local_924;
  float local_920;
  float local_91c;
  float local_918;
  float local_914;
  float local_904;
  float local_900;
  float local_8fc;
  float local_8f8;
  float local_8f4;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  float local_8e4;
  float local_8e0;
  float local_8dc;
  float local_8d8;
  undefined4 local_8d4;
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
  float local_8a4;
  float local_8a0;
  float local_89c;
  float local_898;
  float local_890;
  float local_88c;
  float local_888;
  float local_880;
  float local_87c;
  float local_878;
  float local_870;
  float local_86c;
  float local_868;
  undefined4 local_864;
  float local_860;
  float local_85c;
  float local_858;
  float local_850;
  float local_84c;
  float local_848;
  float local_844;
  float local_840;
  float local_83c;
  float local_838;
  float local_834;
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
  float local_780;
  float local_77c;
  float local_778;
  float local_770;
  float local_76c;
  float local_768;
  float local_760;
  float local_75c;
  float local_758;
  float local_750;
  float local_74c;
  float local_748;
  float local_740;
  float local_73c;
  float local_738;
  float local_730;
  float local_72c;
  float local_728;
  float local_714;
  float local_710;
  float local_70c;
  float local_708;
  undefined4 local_704;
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
  float local_6b4;
  float local_6b0;
  float local_6ac;
  float local_6a8;
  float local_6a4;
  undefined4 local_694;
  float local_690;
  float local_68c;
  float local_688;
  float local_684;
  float local_674;
  float local_670;
  float local_66c;
  float local_668;
  float local_654;
  float local_650;
  float local_64c;
  float local_648;
  float local_63c;
  float local_638;
  float local_634;
  float local_630;
  float local_62c;
  float local_614;
  float local_610;
  float local_60c;
  float local_608;
  float local_5f4;
  float local_5f0;
  float local_5ec;
  float local_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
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
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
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
  float local_4c8;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b0;
  float local_4ac;
  float local_4a8;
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
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d0;
  float local_3cc;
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
  float local_368;
  float local_360;
  float local_354;
  float local_350;
  float local_34c;
  float local_340;
  float local_33c;
  float local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_320;
  float local_31c;
  float *local_318;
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
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_220;
  float local_21c;
  float local_218;
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1f8;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1d8;
  float local_1d0;
  float local_1c8;
  float local_1bc;
  float *local_1b8;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_198;
  float local_190;
  float local_188;
  float local_178;
  float local_170;
  float local_168;
  float local_158;
  undefined4 local_154;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_130;
  float local_12c;
  float local_11c;
  float local_118;
  float local_108;
  float local_fc;
  float local_e8;
  float local_dc;
  float local_c8;
  float local_b4;
  float local_b0;
  float local_98;
  float local_8c;
  float local_80;
  float local_68;
  float local_54;
  float local_48;
  float local_3c;
  float local_2c;
  float local_14;
  
  local_f74 = param_2;
  local_f70 = param_3;
  local_f78 = param_6;
  local_fe4 = hkcdGsk_Vector4ShapeInterface::vftable;
  local_f7c = param_5;
  uVar41 = (uint)((byte)param_8[4] >> 6);
  uVar19 = (byte)param_8[4] & 3;
  FUN_00ea1970(param_8,uVar41,local_ec0);
  FUN_00ea1970(param_8 + ((byte)param_8[4] >> 6),uVar19,local_bb0);
  local_f90 = 0.0;
  pfVar31 = param_7;
  pfVar30 = local_b50;
  for (iVar29 = 0x10; iVar29 != 0; iVar29 = iVar29 + -1) {
    *pfVar30 = *pfVar31;
    pfVar31 = pfVar31 + 1;
    pfVar30 = pfVar30 + 1;
  }
  iVar29 = uVar19 - 1;
  iVar34 = iVar29 * 0x10;
  do {
    fVar1 = *(float *)((int)local_bb0 + iVar34);
    iVar29 = iVar29 + -1;
    fVar8 = fVar1 * local_b50[1];
    fVar17 = fVar1 * local_b50[2];
    fVar4 = fVar1 * local_b50[3];
    fVar2 = *(float *)((int)local_bb0 + iVar34 + 4);
    fVar50 = local_b3c * fVar2;
    fVar32 = local_b38 * fVar2;
    fVar9 = fVar2 * local_b34;
    fVar3 = *(float *)((int)local_bb0 + iVar34 + 8);
    fVar7 = local_b2c * fVar3;
    fVar39 = local_b28 * fVar3;
    fVar33 = fVar3 * local_b24;
    *(float *)((int)local_e80 + iVar34) =
         local_b20 + local_b30 * fVar3 + local_b40 * fVar2 + local_b50[0] * fVar1;
    *(float *)((int)local_e80 + iVar34 + 4) = fVar7 + fVar50 + fVar8 + local_b1c;
    *(float *)((int)local_e80 + iVar34 + 8) = local_b18 + fVar39 + fVar32 + fVar17;
    *(float *)((int)local_e74 + iVar34) = fVar33 + fVar9 + fVar4 + local_b14;
    iVar34 = iVar34 + -0x10;
  } while (-1 < iVar29);
  local_d04 = 0;
  local_e74[0] = local_bb0[3];
  local_e64 = local_b94;
  local_e54 = local_b84;
  local_c74 = 1e-05;
  local_fec = uVar41;
  local_fe8 = uVar19;
  local_f8c = local_f90;
  local_f88 = local_f90;
  local_f84 = local_f90;
LAB_00e9ab72:
  local_c74 = local_c74 * param_7[0x12];
  uVar19 = (local_fec * 8 | local_fe8) - 9;
  if (uVar19 < 0x19) {
LAB_00e9aba0:
    fVar4 = local_eb4[0];
    fVar3 = local_ec0[2];
    fVar2 = local_ec0[1];
    fVar1 = local_ec0[0];
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch((&switchD_00e9aba7::switchdataD_00ea1758)[uVar19]) {
    case 9:
      goto LAB_00e9edd9;
    case 10:
      goto LAB_00e9d014;
    case 0xb:
      goto LAB_00e9e71a;
    case 0xc:
      local_b80 = local_ec0[0];
      local_b7c = local_ec0[1];
      local_b78 = local_ec0[2];
      local_b74 = local_eb4[0];
      local_c00 = DAT_01b055f0;
      pfVar31 = local_e80 + 2;
      local_8c = local_e5c - local_e74[2];
      local_4b0 = local_e80[0] - local_e60;
      local_4ac = local_e80[1] - local_e5c;
      local_4a8 = local_e80[2] - local_e58;
      local_670 = local_e74[1] - local_e80[0];
      local_66c = local_e74[2] - local_e80[1];
      local_668 = local_e74[3] - local_e80[2];
      local_810 = local_e50 - local_e80[0];
      local_80c = local_e4c - local_e80[1];
      local_808 = local_e48 - local_e80[2];
      local_400 = local_e50 - local_e74[1];
      local_3fc = local_e4c - local_e74[2];
      local_780 = local_e50 - local_e60;
      local_77c = local_e4c - local_e5c;
      local_778 = local_e48 - local_e58;
      fVar39 = (local_e48 - local_e74[3]) * local_8c - local_3fc * (local_e58 - local_e74[3]);
      fVar17 = local_400 * (local_e58 - local_e74[3]) -
               (local_e48 - local_e74[3]) * (local_e60 - local_e74[1]);
      fVar33 = (local_e60 - local_e74[1]) * local_3fc - local_400 * local_8c;
      local_7f0 = local_778 * local_4ac - local_77c * local_4a8;
      local_7ec = local_780 * local_4a8 - local_4b0 * local_778;
      local_7e8 = local_4b0 * local_77c - local_780 * local_4ac;
      local_650 = local_808 * local_66c - local_80c * local_668;
      local_64c = local_668 * local_810 - local_670 * local_808;
      local_648 = local_670 * local_80c - local_810 * local_66c;
      local_940 = (local_ec0[0] - local_e50) * DAT_01b055f0;
      local_93c = DAT_01b055f0 * (local_ec0[1] - local_e4c);
      local_938 = DAT_01b055f0 * (local_ec0[2] - local_e48);
      local_9f0 = local_938 * fVar33 + local_93c * fVar17 + local_940 * fVar39;
      local_9ec = local_938 * local_7e8 + local_93c * local_7ec + local_940 * local_7f0;
      local_9e8 = local_93c * local_64c + local_650 * local_940 + local_938 * local_648;
      fVar50 = fVar39 * fVar39 + fVar17 * fVar17 + fVar33 * fVar33;
      fVar39 = local_7e8 * local_7e8 + local_7ec * local_7ec + local_7f0 * local_7f0;
      fVar17 = local_64c * local_64c + local_650 * local_650 + local_648 * local_648;
      local_580 = (float)((int)((int)fVar50 + 0x7f800000U ^ (uint)fVar50) >> 0x1f &
                         0x7f000000U - (int)fVar50);
      fVar7 = (2.0 - local_580 * fVar50) * local_580;
      fVar7 = (2.0 - fVar7 * fVar50) * fVar7;
      local_6b4 = (float)((int)((int)fVar39 + 0x7f800000U ^ (uint)fVar39) >> 0x1f &
                         0x7f000000U - (int)fVar39);
      fVar33 = local_6b4 * (2.0 - fVar39 * local_6b4);
      fVar33 = (2.0 - fVar39 * fVar33) * fVar33;
      local_550 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                         0x7f000000U - (int)fVar17);
      fVar32 = local_550 * (2.0 - fVar17 * local_550);
      fVar32 = (2.0 - fVar17 * fVar32) * fVar32;
      local_694 = 0;
      local_158 = ABS(local_9e8);
      local_154 = 0;
      local_f50[0] = fVar7 * (2.0 - fVar7 * fVar50) * local_9f0 * ABS(local_9f0);
      local_f50[1] = ABS(local_9ec) * local_9ec * fVar33 * (2.0 - fVar39 * fVar33);
      local_f50[2] = ABS(local_9e8) * local_9e8 * fVar32 * (2.0 - fVar17 * fVar32);
      if (fVar50 == 0.0) {
        local_f50[0] = DAT_01b057d0;
      }
      if (fVar39 == 0.0) {
        local_f50[1] = DAT_01b057d4;
      }
      if (fVar17 == 0.0) {
        local_f50[2] = DAT_01b057d8;
      }
      local_f50[3] = (float)DAT_01b057dc;
      bVar55 = local_f50[0] < local_f50[1] != (local_f50[0] == local_f50[1]);
      fVar33 = local_f50[0];
      if ((!NAN(local_f50[0]) && !NAN(local_f50[1])) && bVar55) {
        fVar33 = local_f50[1];
      }
      uVar19 = (uint)((!NAN(local_f50[0]) && !NAN(local_f50[1])) && bVar55);
      if ((!NAN(fVar33) && !NAN(local_f50[2])) && fVar33 < local_f50[2] != (fVar33 == local_f50[2]))
      {
        uVar19 = 2;
      }
      local_fa0 = local_f50[1];
      if (local_f50[1] < local_f50[0]) {
        local_fa0 = local_f50[0];
      }
      local_ff0 = local_f50[2];
      local_fcc = local_f50[2];
      if (local_f50[2] < local_fa0) {
        local_fcc = local_fa0;
      }
      local_578 = local_fcc;
      local_f94 = local_fa0;
      if (local_fcc < 1.0000001e-06) goto LAB_00e9efa6;
      local_f50[uVar19] = DAT_01b05820;
      local_fd4 = local_f50[1];
      if (local_f50[1] < local_f50[0]) {
        local_fd4 = local_f50[0];
      }
      local_ff0 = local_f50[2];
      local_fac = local_f50[2];
      if (local_f50[2] < local_fd4) {
        local_fac = local_fd4;
      }
      if (local_fcc <= local_fac * 1.1) {
        if (NAN(local_9ec) || 0.0 < local_9ec == (local_9ec == 0.0)) {
          uVar19 = 0;
        }
        else {
          uVar19 = 2;
        }
        if (NAN(local_9e8) || 0.0 < local_9e8 == (local_9e8 == 0.0)) {
          uVar41 = 0;
        }
        else {
          uVar41 = 4;
        }
        local_f6c = (float *)(uVar41 | uVar19 |
                              (uint)(!NAN(local_9f0) && 0.0 < local_9f0 != (local_9f0 == 0.0)) | 8);
        local_f14 = (float *)(-8 - (int)local_e80);
        local_f94 = 5.60519e-45;
        local_ff0 = 2.24208e-44;
        local_f58 = 4.2039e-45;
        fVar33 = 4.48416e-44;
        fVar39 = 2.8026e-45;
        fVar17 = 1.4013e-45;
        do {
          fVar50 = fVar17;
          fVar32 = fVar33;
          if ((((uint)local_f6c & (uint)fVar50) != 0) && (((uint)local_f6c & (uint)fVar39) != 0)) {
            fVar33 = pfVar31[-2] - *(float *)((int)local_e80 + (int)fVar32);
            fVar7 = pfVar31[-1] - *(float *)((int)local_e80 + (int)fVar32 + 4);
            fVar8 = *pfVar31 - *(float *)((int)local_e80 + (int)fVar32 + 8);
            fVar17 = *(float *)((int)local_e80 + (int)local_ff0) -
                     *(float *)((int)local_e80 + (int)fVar32);
            local_1ec = *(float *)((int)local_e80 + (int)local_ff0 + 4) -
                        *(float *)((int)local_e80 + (int)fVar32 + 4);
            local_1e8 = *(float *)((int)local_e80 + (int)local_ff0 + 8) -
                        *(float *)((int)local_e80 + (int)fVar32 + 8);
            local_7d0 = local_ec0[0] - *(float *)((int)local_e80 + (int)fVar32);
            local_7cc = local_ec0[1] - *(float *)((int)local_e80 + (int)fVar32 + 4);
            local_7c8 = local_ec0[2] - *(float *)((int)local_e80 + (int)fVar32 + 8);
            local_740 = local_e50 - *(float *)((int)local_e80 + (int)fVar32);
            local_73c = local_e4c - *(float *)((int)local_e80 + (int)fVar32 + 4);
            local_738 = local_e48 - *(float *)((int)local_e80 + (int)fVar32 + 8);
            if ((local_740 * fVar33 + local_73c * fVar7 + local_738 * fVar8) *
                (local_7c8 * local_1e8 + local_7cc * local_1ec + local_7d0 * fVar17) <=
                (local_7c8 * fVar8 + local_7cc * fVar7 + local_7d0 * fVar33) *
                (local_738 * local_1e8 + local_740 * fVar17 + local_73c * local_1ec)) {
              local_f6c = (float *)((uint)local_f6c & ~(uint)fVar50);
            }
            else {
              local_f6c = (float *)((uint)local_f6c & ~(uint)fVar39);
            }
          }
          fVar33 = (float)((int)local_f14 + (int)pfVar31);
          pfVar31 = pfVar31 + 4;
          local_f58 = (float)((int)local_f58 + -1);
          fVar39 = local_f94;
          fVar17 = (float)((int)fVar50 << 1 | (uint)((int)fVar50 < 0));
          local_ff0 = fVar32;
          local_f94 = fVar50;
        } while (local_f58 != 0.0);
        local_f58 = 0.0;
        if (((uint)local_f6c & 7) == 0) {
          uVar19 = 0xffffffff;
        }
        else {
          uVar19 = (uint)*(byte *)(local_f6c + 0x67baf8);
        }
      }
      else {
        local_f94 = local_fd4;
      }
      local_f98 = local_fac;
      if ((int)uVar19 < 0) goto LAB_00e9efa6;
      local_e80[uVar19 * 4] = local_e50;
      local_e80[uVar19 * 4 + 1] = local_e4c;
      local_e80[uVar19 * 4 + 2] = local_e48;
      local_e74[uVar19 * 4] = local_e44;
      if (local_fec == 4) {
        local_fec = 3;
LAB_00e9defa:
        fVar33 = local_ea0 - local_eb4[1];
        fVar32 = local_e9c - local_eb4[2];
        fVar39 = local_e98 - local_eb4[3];
        local_630 = local_ec0[0] - local_ea0;
        local_62c = local_ec0[1] - local_e9c;
        fVar17 = local_ec0[2] - local_e98;
        local_500 = local_eb4[1] - local_ec0[0];
        local_4fc = local_eb4[2] - local_ec0[1];
        local_4f8 = local_eb4[3] - local_ec0[2];
        local_bf0 = fVar17 * fVar32 - local_62c * fVar39;
        local_bec = local_630 * fVar39 - fVar33 * fVar17;
        local_be8 = fVar33 * local_62c - local_630 * fVar32;
        local_be4 = 0;
        local_7b0 = local_e80[0] - local_eb4[1];
        local_7ac = local_e80[1] - local_eb4[2];
        local_7a8 = local_e80[2] - local_eb4[3];
        local_490 = local_e80[0] - local_ea0;
        local_48c = local_e80[1] - local_e9c;
        local_488 = local_e80[2] - local_e98;
        local_280 = local_e80[0] - local_ec0[0];
        local_27c = local_e80[1] - local_ec0[1];
        local_278 = local_e80[2] - local_ec0[2];
        local_3e0 = local_7ac * fVar39 - local_7a8 * fVar32;
        local_3dc = fVar33 * local_7a8 - local_7b0 * fVar39;
        local_3d8 = fVar32 * local_7b0 - fVar33 * local_7ac;
        local_2e0 = local_48c * fVar17 - local_488 * local_62c;
        local_2dc = local_630 * local_488 - local_490 * fVar17;
        local_2d8 = local_490 * local_62c - local_630 * local_48c;
        local_3c0 = local_27c * local_4f8 - local_4fc * local_278;
        local_3bc = local_500 * local_278 - local_280 * local_4f8;
        local_3b8 = local_280 * local_4fc - local_500 * local_27c;
        fVar33 = local_3e0 * local_bf0 + local_3dc * local_bec + local_3d8 * local_be8;
        local_ac0 = fVar33;
        local_abc = local_2d8 * local_be8 + local_2dc * local_bec + local_2e0 * local_bf0;
        local_ed8 = local_3b8 * local_be8 + local_3bc * local_bec + local_3c0 * local_bf0;
        local_ab8 = local_ed8;
        local_ab4 = 0;
        if (0.0 <= local_abc) {
          uVar19 = 0;
        }
        else {
          uVar19 = 2;
        }
        if (0.0 <= local_ed8) {
          uVar41 = 0;
        }
        else {
          uVar41 = 4;
        }
        uVar19 = uVar41 | uVar19 | (uint)(fVar33 < 0.0);
        local_3b0 = local_ec0[0] - local_e80[0];
        local_3ac = local_ec0[1] - local_e80[1];
        local_3a8 = local_ec0[2] - local_e80[2];
        if ((uVar19 == 7) &&
           ((local_ec0[2] - local_e80[2]) * local_be8 +
            (local_ec0[1] - local_e80[1]) * local_bec + (local_ec0[0] - local_e80[0]) * local_bf0 <
            0.0)) {
          local_bf0 = -local_bf0;
          local_bec = -local_bec;
          local_ec0[0] = local_eb4[1];
          local_ec0[1] = local_eb4[2];
          local_be8 = -local_be8;
          local_ec0[2] = local_eb4[3];
          local_be4 = 0;
          local_eb4[0] = local_ea4;
          local_ac0 = local_abc;
          local_eb4[1] = fVar1;
          local_eb4[2] = fVar2;
          local_abc = fVar33;
          local_eb4[3] = fVar3;
          local_ea4 = fVar4;
        }
        local_be4 = 0;
        local_f90 = local_bf0;
        local_f8c = local_bec;
        local_f88 = local_be8;
        local_ee0 = local_ac0;
        local_edc = local_abc;
        local_ed4 = 0;
        if (uVar19 == 7) goto LAB_00e9ef72;
        iVar29 = (int)(char)(&UNK_019efd90)[uVar19];
        if (iVar29 < 0) {
          iVar29 = iVar29 + 8;
          if (2 < iVar29) {
            local_fec = 1;
            local_fe8 = 1;
            goto LAB_00e9edd9;
          }
          local_ec0[iVar29 * 4] = local_ea0;
          local_ec0[iVar29 * 4 + 1] = local_e9c;
          local_ec0[iVar29 * 4 + 2] = local_e98;
          local_eb4[iVar29 * 4] = local_e94;
        }
        else {
          iVar51 = (int)(char)(&UNK_019efd98)[iVar29];
          iVar34 = (int)(char)(&UNK_019efd9a)[iVar29];
          pfVar31 = local_ec0 + iVar29 * 4;
          fVar39 = local_e80[0] - *pfVar31;
          fVar33 = local_e80[1] - local_ec0[iVar29 * 4 + 1];
          fVar4 = local_e80[2] - local_ec0[iVar29 * 4 + 2];
          local_48 = local_ec0[iVar51 * 4 + 2] - local_ec0[iVar29 * 4 + 2];
          fVar3 = local_ec0[iVar34 * 4] - *pfVar31;
          local_140 = fVar3;
          local_13c = local_ec0[iVar34 * 4 + 1] - local_ec0[iVar29 * 4 + 1];
          fVar1 = local_ec0[iVar34 * 4 + 2];
          fVar2 = local_ec0[iVar29 * 4 + 2];
          if (0.0 <= (local_ec0[iVar51 * 4 + 2] - local_ec0[iVar29 * 4 + 2]) * fVar4 +
                     (local_ec0[iVar51 * 4 + 1] - local_ec0[iVar29 * 4 + 1]) * fVar33 +
                     (local_ec0[iVar51 * 4] - *pfVar31) * fVar39) {
            local_ec0[iVar34 * 4] = local_ea0;
            local_ec0[iVar34 * 4 + 1] = local_e9c;
            local_ec0[iVar34 * 4 + 2] = local_e98;
            local_eb4[iVar34 * 4] = local_e94;
          }
          else {
            local_ec0[iVar51 * 4] = local_ea0;
            fVar33 = local_13c * fVar33;
            local_ec0[iVar51 * 4 + 1] = local_e9c;
            local_ec0[iVar51 * 4 + 2] = local_e98;
            local_eb4[iVar51 * 4] = local_e94;
            if (fVar3 * fVar39 + fVar33 + fVar4 * (fVar1 - fVar2) < 0.0) {
              if (iVar34 == 2) {
                iVar34 = iVar51;
              }
              local_fec = 1;
              local_ec0[iVar34 * 4] = local_eb4[1];
              local_ec0[iVar34 * 4 + 1] = local_eb4[2];
              local_ec0[iVar34 * 4 + 2] = local_eb4[3];
              local_eb4[iVar34 * 4] = local_ea4;
              goto LAB_00e9edd9;
            }
          }
        }
LAB_00e9d2d8:
        fVar2 = local_eb4[1] - local_ec0[0];
        fVar3 = local_eb4[2] - local_ec0[1];
        fVar4 = local_eb4[3] - local_ec0[2];
        local_610 = local_eb4[1] - local_e80[0];
        local_60c = local_eb4[2] - local_e80[1];
        local_608 = local_eb4[3] - local_e80[2];
        local_790 = local_ec0[0] - local_e80[0];
        local_78c = local_ec0[1] - local_e80[1];
        local_788 = local_ec0[2] - local_e80[2];
        fVar1 = local_608 * fVar4 + local_60c * fVar3 + local_610 * fVar2;
        fVar33 = local_788 * fVar4 + local_78c * fVar3 + local_790 * fVar2;
        if (0.0 <= fVar33 * fVar1) {
          bVar55 = 0.0 < fVar1;
          if (bVar55) {
          }
          else {
            local_ec0[0] = local_eb4[1];
          }
          local_920 = local_ec0[0];
          if (bVar55) {
          }
          else {
            local_ec0[1] = local_eb4[2];
          }
          local_91c = local_ec0[1];
          if (bVar55) {
          }
          else {
            local_ec0[2] = local_eb4[3];
          }
          local_918 = local_ec0[2];
          if (bVar55) {
          }
          else {
            local_eb4[0] = local_ea4;
          }
          local_914 = local_eb4[0];
          local_f90 = local_ec0[0] - local_e80[0];
          local_f8c = local_ec0[1] - local_e80[1];
          local_f88 = local_ec0[2] - local_e80[2];
          local_ed0 = local_fe8;
          local_fec = 1;
          bVar55 = false;
          local_f84 = local_eb4[0] - local_e74[0];
        }
        else {
          local_8c8 = local_788 * fVar1;
          local_ff0 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
          local_674 = local_ff0;
          local_8d0 = local_790 * fVar1 - local_610 * fVar33;
          local_8cc = local_78c * fVar1 - local_60c * fVar33;
          fVar1 = local_788 * fVar1 - local_608 * fVar33;
          local_4c0 = fVar1 * fVar3 - local_8cc * fVar4;
          local_4bc = fVar4 * local_8d0 - fVar2 * fVar1;
          local_4b8 = fVar2 * local_8cc - local_8d0 * fVar3;
          local_978 = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                             0x7f000000U - (int)local_ff0);
          local_f84 = (2.0 - local_978 * local_ff0) * local_978;
          local_f84 = (2.0 - local_f84 * local_ff0) * local_f84;
          local_ed0 = local_fe8;
          local_fec = 2;
          bVar55 = false;
          local_f90 = (local_4bc * fVar4 - local_4b8 * fVar3) * local_f84;
          local_f8c = local_f84 * (local_4b8 * fVar2 - local_4c0 * fVar4);
          local_f88 = (local_4c0 * fVar3 - fVar2 * local_4bc) * local_f84;
          local_f84 = local_f84 * 0.0;
        }
      }
      else {
        local_fe8 = 3;
LAB_00e9e71a:
        fVar32 = local_e74[0];
        fVar17 = local_e80[2];
        fVar39 = local_e80[1];
        fVar33 = local_e80[0];
        fVar1 = local_e60 - local_e74[1];
        fVar4 = local_e5c - local_e74[2];
        fVar2 = local_e58 - local_e74[3];
        local_5f0 = local_e80[0] - local_e60;
        local_5ec = local_e80[1] - local_e5c;
        fVar3 = local_e80[2] - local_e58;
        local_4a0 = local_e74[1] - local_e80[0];
        local_49c = local_e74[2] - local_e80[1];
        local_498 = local_e74[3] - local_e80[2];
        local_be0 = fVar3 * fVar4 - local_5ec * fVar2;
        local_bdc = local_5f0 * fVar2 - fVar1 * fVar3;
        local_bd8 = fVar1 * local_5ec - local_5f0 * fVar4;
        local_bd4 = 0;
        local_770 = local_ec0[0] - local_e74[1];
        local_76c = local_ec0[1] - local_e74[2];
        local_768 = local_ec0[2] - local_e74[3];
        local_4e0 = local_ec0[0] - local_e60;
        local_4dc = local_ec0[1] - local_e5c;
        local_4d8 = local_ec0[2] - local_e58;
        local_ff0 = local_ec0[0] - local_e80[0];
        local_390 = local_ff0;
        local_f94 = local_ec0[1] - local_e80[1];
        local_38c = local_f94;
        local_f58 = local_ec0[2] - local_e80[2];
        local_388 = local_f58;
        local_240 = local_76c * fVar2 - local_768 * fVar4;
        local_23c = fVar1 * local_768 - local_770 * fVar2;
        local_238 = fVar4 * local_770 - fVar1 * local_76c;
        local_380 = local_4dc * fVar3 - local_4d8 * local_5ec;
        local_37c = local_5f0 * local_4d8 - local_4e0 * fVar3;
        local_378 = local_4e0 * local_5ec - local_5f0 * local_4dc;
        local_2c0 = local_f94 * local_498 - local_49c * local_f58;
        local_2bc = local_4a0 * local_f58 - local_ff0 * local_498;
        local_2b8 = local_ff0 * local_49c - local_4a0 * local_f94;
        fVar1 = local_240 * local_be0 + local_23c * local_bdc + local_238 * local_bd8;
        local_b10 = fVar1;
        local_b0c = local_378 * local_bd8 + local_37c * local_bdc + local_380 * local_be0;
        local_ed8 = local_2b8 * local_bd8 + local_2bc * local_bdc + local_2c0 * local_be0;
        local_b08 = local_ed8;
        local_b04 = 0;
        if (0.0 <= local_b0c) {
          uVar19 = 0;
        }
        else {
          uVar19 = 2;
        }
        if (0.0 <= local_ed8) {
          uVar41 = 0;
        }
        else {
          uVar41 = 4;
        }
        uVar19 = uVar41 | uVar19 | (uint)(fVar1 < 0.0);
        local_11c = local_f94;
        local_118 = local_f58;
        if ((uVar19 == 7) &&
           (local_f58 * local_bd8 + local_f94 * local_bdc + local_ff0 * local_be0 < 0.0)) {
          local_be0 = -local_be0;
          local_bdc = -local_bdc;
          local_e80[0] = local_e74[1];
          local_e80[1] = local_e74[2];
          local_bd8 = -local_bd8;
          local_e80[2] = local_e74[3];
          local_bd4 = 0;
          local_e74[0] = local_e64;
          local_b10 = local_b0c;
          local_e74[1] = fVar33;
          local_e74[2] = fVar39;
          local_b0c = fVar1;
          local_e74[3] = fVar17;
          local_e64 = fVar32;
        }
        local_bd4 = 0;
        local_f90 = local_be0;
        local_f8c = local_bdc;
        local_f88 = local_bd8;
        local_ee0 = local_b10;
        local_edc = local_b0c;
        local_ed4 = 0;
        if (uVar19 != 7) {
          iVar29 = (int)(char)(&UNK_019efd90)[uVar19];
          if (iVar29 < 0) {
            iVar29 = iVar29 + 8;
            if (2 < iVar29) {
              local_fec = 1;
              local_fe8 = 1;
LAB_00e9edd9:
              local_f90 = local_ec0[0] - local_e80[0];
              local_ed0 = local_fe8;
              bVar55 = false;
              local_f8c = local_ec0[1] - local_e80[1];
              local_f88 = local_ec0[2] - local_e80[2];
              local_f84 = local_eb4[0] - local_e74[0];
              goto LAB_00e9efad;
            }
            local_e80[iVar29 * 4] = local_e60;
            local_e80[iVar29 * 4 + 1] = local_e5c;
            local_e80[iVar29 * 4 + 2] = local_e58;
            local_e74[iVar29 * 4] = local_e54;
          }
          else {
            iVar51 = (int)(char)(&UNK_019efd98)[iVar29];
            iVar34 = (int)(char)(&UNK_019efd9a)[iVar29];
            pfVar31 = local_e80 + iVar29 * 4;
            fVar1 = *pfVar31;
            fVar2 = local_e80[iVar29 * 4 + 1];
            fVar3 = local_e80[iVar29 * 4 + 2];
            local_68 = local_e80[iVar51 * 4 + 2] - local_e80[iVar29 * 4 + 2];
            fVar39 = local_e80[iVar34 * 4] - *pfVar31;
            local_130 = fVar39;
            local_12c = local_e80[iVar34 * 4 + 1] - local_e80[iVar29 * 4 + 1];
            fVar4 = local_e80[iVar34 * 4 + 2];
            fVar33 = local_e80[iVar29 * 4 + 2];
            if ((local_e80[iVar51 * 4 + 2] - local_e80[iVar29 * 4 + 2]) * (local_ec0[2] - fVar3) +
                (local_e80[iVar51 * 4 + 1] - local_e80[iVar29 * 4 + 1]) * (local_ec0[1] - fVar2) +
                (local_e80[iVar51 * 4] - *pfVar31) * (local_ec0[0] - fVar1) < 0.0) {
              local_e80[iVar51 * 4] = local_e60;
              fVar2 = local_12c * (local_ec0[1] - fVar2);
              local_e80[iVar51 * 4 + 1] = local_e5c;
              local_e80[iVar51 * 4 + 2] = local_e58;
              local_e74[iVar51 * 4] = local_e54;
              if (fVar39 * (local_ec0[0] - fVar1) + fVar2 +
                  (local_ec0[2] - fVar3) * (fVar4 - fVar33) < 0.0) {
                if (iVar34 == 2) {
                  iVar34 = iVar51;
                }
                local_fe8 = 1;
                local_e80[iVar34 * 4] = local_e74[1];
                local_e80[iVar34 * 4 + 1] = local_e74[2];
                local_e80[iVar34 * 4 + 2] = local_e74[3];
                local_e74[iVar34 * 4] = local_e64;
                goto LAB_00e9edd9;
              }
            }
            else {
              local_e80[iVar34 * 4] = local_e60;
              local_e80[iVar34 * 4 + 1] = local_e5c;
              local_e80[iVar34 * 4 + 2] = local_e58;
              local_e74[iVar34 * 4] = local_e54;
            }
          }
LAB_00e9d014:
          fVar4 = local_e74[1] - local_e80[0];
          fVar3 = local_e74[2] - local_e80[1];
          fVar2 = local_e74[3] - local_e80[2];
          local_5d0 = local_e74[1] - local_ec0[0];
          local_5cc = local_e74[2] - local_ec0[1];
          local_5c8 = local_e74[3] - local_ec0[2];
          local_750 = local_e80[0] - local_ec0[0];
          local_74c = local_e80[1] - local_ec0[1];
          local_748 = local_e80[2] - local_ec0[2];
          fVar1 = local_5c8 * fVar2 + local_5cc * fVar3 + local_5d0 * fVar4;
          local_538 = local_748 * fVar2 + local_74c * fVar3 + local_750 * fVar4;
          if (0.0 <= local_538 * fVar1) {
            bVar55 = 0.0 < fVar1;
            if (bVar55) {
            }
            else {
              local_e80[0] = local_e74[1];
            }
            local_900 = local_e80[0];
            if (bVar55) {
            }
            else {
              local_e80[1] = local_e74[2];
            }
            local_8fc = local_e80[1];
            if (bVar55) {
            }
            else {
              local_e80[2] = local_e74[3];
            }
            local_8f8 = local_e80[2];
            if (bVar55) {
            }
            else {
              local_e74[0] = local_e64;
            }
            local_8f4 = local_e74[0];
            local_f90 = local_ec0[0] - local_e80[0];
            local_f8c = local_ec0[1] - local_e80[1];
            local_f88 = local_ec0[2] - local_e80[2];
            local_ed0 = 1;
            local_fe8 = 1;
            bVar55 = false;
            local_f84 = local_eb4[0] - local_e74[0];
          }
          else {
            local_7f8 = local_748 * fVar1;
            local_ff0 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
            local_654 = local_ff0;
            local_800 = local_750 * fVar1 - local_5d0 * local_538;
            local_7fc = local_74c * fVar1 - local_5cc * local_538;
            fVar1 = local_748 * fVar1 - local_5c8 * local_538;
            local_510 = fVar3 * fVar1 - local_7fc * fVar2;
            local_50c = fVar2 * local_800 - fVar4 * fVar1;
            local_508 = local_7fc * fVar4 - fVar3 * local_800;
            local_970 = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                               0x7f000000U - (int)local_ff0);
            local_f84 = (2.0 - local_970 * local_ff0) * local_970;
            local_f84 = (2.0 - local_f84 * local_ff0) * local_f84;
            local_ed0 = 2;
            local_fe8 = 2;
            bVar55 = false;
            local_f90 = local_f84 * (local_508 * fVar3 - fVar2 * local_50c);
            local_f8c = local_f84 * (fVar2 * local_510 - fVar4 * local_508);
            local_f88 = (fVar4 * local_50c - fVar3 * local_510) * local_f84;
            local_f84 = local_f84 * 0.0;
          }
          goto LAB_00e9efad;
        }
LAB_00e9ef72:
        local_ed4 = 0;
        local_f84 = 0.0;
        local_ed0 = local_fe8;
        bVar55 = false;
      }
      goto LAB_00e9efad;
    default:
      goto switchD_00e9aba7_caseD_d;
    case 0x11:
      goto LAB_00e9d2d8;
    case 0x12:
      goto LAB_00e9c545;
    case 0x13:
      pfVar31 = local_ec0;
      pfVar30 = local_e80;
      break;
    case 0x19:
      goto LAB_00e9defa;
    case 0x1a:
      pfVar31 = local_e80;
      pfVar30 = local_ec0;
    }
    bVar49 = 2;
    if (local_ed0 == 2) {
      local_b60 = pfVar30[4] - pfVar30[8];
      local_b5c = pfVar30[5] - pfVar30[9];
      local_b58 = pfVar30[6] - pfVar30[10];
      local_b70 = *pfVar30 - pfVar30[8];
      local_b6c = pfVar30[1] - pfVar30[9];
      local_b68 = pfVar30[2] - pfVar30[10];
      local_200 = local_b68 * local_b5c - local_b6c * local_b58;
      fVar2 = local_b70 * local_b58 - local_b60 * local_b68;
      local_1f8 = local_b60 * local_b6c - local_b70 * local_b5c;
      local_1ac = pfVar31[1] - pfVar30[1];
      local_1a8 = pfVar31[2] - pfVar30[2];
      local_210 = pfVar31[4] - *pfVar30;
      local_20c = pfVar31[5] - pfVar30[1];
      local_208 = pfVar31[6] - pfVar30[2];
      fVar1 = (pfVar31[1] - pfVar30[1]) * fVar2 + (*pfVar31 - *pfVar30) * local_200 +
              (pfVar31[2] - pfVar30[2]) * local_1f8;
      local_ff0 = (pfVar31[6] - pfVar30[2]) * local_1f8 +
                  local_200 * (pfVar31[4] - *pfVar30) + (pfVar31[5] - pfVar30[1]) * fVar2;
      local_588 = local_ff0 * local_ff0;
      if (0.0 <= local_ff0 * fVar1) {
        bVar55 = local_ff0 * local_ff0 <= fVar1 * fVar1;
        if (bVar55) {
          local_c30 = pfVar31[4];
        }
        else {
          local_c30 = *pfVar31;
        }
        if (bVar55) {
          local_c2c = pfVar31[5];
        }
        else {
          local_c2c = pfVar31[1];
        }
        if (bVar55) {
          local_c28 = pfVar31[6];
        }
        else {
          local_c28 = pfVar31[2];
        }
        if (bVar55) {
          local_c24 = pfVar31[7];
        }
        else {
          local_c24 = pfVar31[3];
        }
        fVar1 = pfVar30[8] - pfVar30[4];
        fVar3 = pfVar30[9] - pfVar30[5];
        fVar2 = pfVar30[10] - pfVar30[6];
        local_fc = local_b6c;
        local_2d0 = pfVar30[4] - *pfVar30;
        local_2cc = pfVar30[5] - pfVar30[1];
        local_2c8 = pfVar30[6] - pfVar30[2];
        local_bd0 = local_b68 * fVar3 - local_b6c * fVar2;
        local_bcc = local_b70 * fVar2 - fVar1 * local_b68;
        local_bc8 = fVar1 * local_b6c - local_b70 * fVar3;
        local_bc4 = 0;
        local_820 = local_c30 - pfVar30[4];
        local_81c = local_c2c - pfVar30[5];
        local_818 = local_c28 - pfVar30[6];
        local_2f0 = local_c30 - pfVar30[8];
        local_2ec = local_c2c - pfVar30[9];
        local_2e8 = local_c28 - pfVar30[10];
        local_2b0 = local_c30 - *pfVar30;
        local_2ac = local_c2c - pfVar30[1];
        local_2a8 = local_c28 - pfVar30[2];
        local_290 = local_81c * fVar2 - local_818 * fVar3;
        local_28c = fVar1 * local_818 - local_820 * fVar2;
        local_288 = fVar3 * local_820 - fVar1 * local_81c;
        local_270 = local_2ec * local_b68 - local_2e8 * local_b6c;
        local_26c = local_2e8 * local_b70 - local_2f0 * local_b68;
        local_268 = local_b6c * local_2f0 - local_2ec * local_b70;
        local_80 = local_2ac * local_2c8 - local_2a8 * local_2cc;
        fVar1 = local_290 * local_bd0 + local_28c * local_bcc + local_288 * local_bc8;
        local_8e0 = fVar1;
        local_8dc = local_268 * local_bc8 + local_26c * local_bcc + local_270 * local_bd0;
        local_ed8 = (local_2b0 * local_2cc - local_2d0 * local_2ac) * local_bc8 +
                    (local_2d0 * local_2a8 - local_2b0 * local_2c8) * local_bcc +
                    local_80 * local_bd0;
        local_8d8 = local_ed8;
        local_8d4 = 0;
        if (0.0 <= local_8dc) {
          bVar49 = 0;
        }
        else {
          bVar49 = 2;
        }
        if (0.0 <= local_ed8) {
          bVar40 = 0;
        }
        else {
          bVar40 = 4;
        }
        bVar49 = bVar49 | bVar40 | fVar1 < 0.0;
        local_14c = local_ec0[1] - local_e80[1];
        local_148 = local_ec0[2] - local_e80[2];
        if ((bVar49 == 7) &&
           ((local_ec0[2] - local_e80[2]) * local_bc8 +
            (local_ec0[1] - local_e80[1]) * local_bcc + (local_ec0[0] - local_e80[0]) * local_bd0 <
            0.0)) {
          local_54 = pfVar30[3];
          fVar2 = *pfVar30;
          fVar3 = pfVar30[1];
          local_bd0 = -local_bd0;
          fVar4 = pfVar30[2];
          local_bcc = -local_bcc;
          *pfVar30 = pfVar30[4];
          pfVar30[1] = pfVar30[5];
          local_bc8 = -local_bc8;
          pfVar30[2] = pfVar30[6];
          local_bc4 = 0;
          pfVar30[3] = pfVar30[7];
          local_8e0 = local_8dc;
          pfVar30[4] = fVar2;
          pfVar30[5] = fVar3;
          local_8dc = fVar1;
          pfVar30[6] = fVar4;
          pfVar30[7] = local_54;
        }
        local_bc4 = 0;
        local_f90 = local_bd0;
        local_f8c = local_bcc;
        local_f88 = local_bc8;
        local_f84 = 0.0;
        local_ee0 = local_8e0;
        local_edc = local_8dc;
        local_ed4 = 0;
        if (bVar49 != 7) goto LAB_00e9b501;
        *pfVar31 = local_c30;
        pfVar31[1] = local_c2c;
        pfVar31[2] = local_c28;
        pfVar31[3] = local_c24;
        iVar29 = 0;
        local_ff0 = 9.80909e-45;
      }
      else {
        local_ff0 = fVar1 - local_ff0;
        local_57c = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                           0x7f000000U - (int)local_ff0);
        fVar2 = (2.0 - local_57c * local_ff0) * local_57c;
        fVar2 = (2.0 - fVar2 * local_ff0) * fVar2;
        fVar1 = fVar1 * (2.0 - fVar2 * local_ff0) * fVar2;
        local_880 = fVar1 * (pfVar31[4] - *pfVar31) + *pfVar31;
        local_87c = fVar1 * (pfVar31[5] - pfVar31[1]) + pfVar31[1];
        local_e8 = fVar1 * (pfVar31[6] - pfVar31[2]) + pfVar31[2];
        local_2c = pfVar30[5] - pfVar30[1];
        local_350 = pfVar30[8] - *pfVar30;
        local_34c = pfVar30[9] - pfVar30[1];
        fVar4 = (pfVar30[10] - pfVar30[2]) * local_2c - local_34c * (pfVar30[6] - pfVar30[2]);
        fVar1 = local_350 * (pfVar30[6] - pfVar30[2]) -
                (pfVar30[10] - pfVar30[2]) * (pfVar30[4] - *pfVar30);
        fVar2 = (pfVar30[4] - *pfVar30) * local_34c - local_350 * local_2c;
        local_8a0 = *pfVar30 - local_880;
        local_89c = pfVar30[1] - local_87c;
        local_898 = pfVar30[2] - local_e8;
        local_520 = pfVar30[4] - local_880;
        local_51c = pfVar30[5] - local_87c;
        fVar3 = pfVar30[6] - local_e8;
        local_880 = pfVar30[8] - local_880;
        local_87c = pfVar30[9] - local_87c;
        local_878 = pfVar30[10] - local_e8;
        local_310 = local_51c * fVar2 - fVar3 * fVar1;
        local_30c = fVar4 * fVar3 - local_520 * fVar2;
        local_308 = local_520 * fVar1 - fVar4 * local_51c;
        local_330 = local_87c * fVar2 - local_878 * fVar1;
        local_32c = fVar4 * local_878 - local_880 * fVar2;
        local_328 = local_880 * fVar1 - fVar4 * local_87c;
        local_190 = local_89c * fVar2 - local_898 * fVar1;
        local_188 = local_8a0 * fVar1 - fVar4 * local_89c;
        if (local_188 * local_878 +
            (fVar4 * local_898 - local_8a0 * fVar2) * local_87c + local_190 * local_880 <= 0.0) {
          bVar49 = 0;
        }
        if (local_308 * local_898 + local_8a0 * local_310 + local_30c * local_89c <= 0.0) {
          bVar40 = 0;
        }
        else {
          bVar40 = 4;
        }
        if ((byte)(0.0 < local_32c * local_51c + local_330 * local_520 + local_328 * fVar3 | bVar40
                  | bVar49) != 7) {
LAB_00e9b501:
          local_7a0 = pfVar31[4] - *pfVar31;
          local_79c = pfVar31[5] - pfVar31[1];
          local_798 = pfVar31[6] - pfVar31[2];
          local_24c = pfVar30[9] - pfVar31[1];
          local_248 = pfVar30[10] - pfVar31[2];
          local_bf8 = local_798 * local_b58 + local_79c * local_b5c + local_7a0 * local_b60;
          local_98c = local_248 * local_798 +
                      local_24c * local_79c + local_7a0 * (pfVar30[8] - *pfVar31);
          local_994 = local_24c * local_b5c + local_b60 * (pfVar30[8] - *pfVar31) +
                      local_248 * local_b58;
          local_ff0 = local_7a0 * local_7a0 + local_79c * local_79c + local_798 * local_798;
          local_56c = local_ff0;
          local_5b4 = local_b5c * local_b5c + local_b60 * local_b60 + local_b58 * local_b58;
          local_8ec = DAT_01b057f0;
          fVar1 = local_5b4 * local_ff0 - local_bf8 * local_bf8;
          local_fb0 = DAT_01b057f0;
          if (DAT_01b057f0 < fVar1) {
            local_fb0 = fVar1;
          }
          local_bf4 = local_fb0;
          local_6d4 = (float)((int)((int)local_fb0 + 0x7f800000U ^ (uint)local_fb0) >> 0x1f &
                             0x7f000000U - (int)local_fb0);
          local_554 = (2.0 - local_6d4 * local_fb0) * local_6d4;
          local_554 = (2.0 - local_554 * local_fb0) * local_554;
          local_554 = (2.0 - local_554 * local_fb0) * local_554;
          local_574 = (float)((int)((int)local_5b4 + 0x7f800000U ^ (uint)local_5b4) >> 0x1f &
                             0x7f000000U - (int)local_5b4);
          local_54c = (2.0 - local_574 * local_5b4) * local_574;
          local_54c = (2.0 - local_54c * local_5b4) * local_54c;
          local_54c = (2.0 - local_54c * local_5b4) * local_54c;
          local_564 = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                             0x7f000000U - (int)local_ff0);
          local_53c = (2.0 - local_564 * local_ff0) * local_564;
          local_53c = (2.0 - local_53c * local_ff0) * local_53c;
          local_53c = (2.0 - local_53c * local_ff0) * local_53c;
          local_9b4 = local_5b4 * local_98c - local_994 * local_bf8;
          local_55c = DAT_01b055e0;
          if (local_fb0 <= local_9b4) {
            local_9b4 = local_fb0;
          }
          else {
          }
          local_fb8 = local_9b4;
          if (local_9b4 < DAT_01b055e0) {
            local_fb8 = DAT_01b055e0;
          }
          fVar1 = local_fb8 * local_554;
          if (local_fb0 <= DAT_01b057f0) {
            fVar1 = DAT_01b055f0;
          }
          fVar1 = local_bf8 * local_54c * fVar1 - local_54c * local_994;
          local_8e4 = DAT_01b055f0;
          if (fVar1 < DAT_01b055f0) {
            local_8e4 = fVar1;
          }
          local_544 = DAT_01b055e0;
          local_fc0 = local_8e4;
          if (local_8e4 < DAT_01b055e0) {
            local_fc0 = DAT_01b055e0;
          }
          local_52c = local_fc0;
          fVar1 = local_53c * local_98c + local_bf8 * local_53c * local_fc0;
          local_904 = DAT_01b055f0;
          if (fVar1 < DAT_01b055f0) {
            local_904 = fVar1;
          }
          local_534 = DAT_01b055e0;
          local_fc8 = local_904;
          if (local_904 < DAT_01b055e0) {
            local_fc8 = DAT_01b055e0;
          }
          local_1d0 = local_b60 * local_fc0 + pfVar30[8];
          local_1c8 = local_fc0 * local_b58 + pfVar30[10];
          fVar3 = (local_7a0 * local_fc8 + *pfVar31) - local_1d0;
          fVar1 = (local_fc8 * local_79c + pfVar31[1]) - (local_b5c * local_fc0 + pfVar30[9]);
          fVar2 = (local_fc8 * local_798 + pfVar31[2]) - local_1c8;
          local_59c = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
          local_730 = pfVar30[8] - *pfVar31;
          local_72c = pfVar30[9] - pfVar31[1];
          local_728 = pfVar30[10] - pfVar31[2];
          local_bfc = local_7a0 * local_b70 + local_79c * local_b6c + local_798 * local_b68;
          local_974 = local_7a0 * local_730 + local_72c * local_79c + local_728 * local_798;
          local_97c = local_728 * local_b68 + local_72c * local_b6c + local_730 * local_b70;
          local_638 = local_ff0;
          local_5a8 = local_b70 * local_b70 + local_b6c * local_b6c + local_b68 * local_b68;
          local_944 = DAT_01b057f0;
          fVar1 = local_5a8 * local_ff0 - local_bfc * local_bfc;
          local_fd0 = DAT_01b057f0;
          if (DAT_01b057f0 < fVar1) {
            local_fd0 = fVar1;
          }
          local_c14 = local_fd0;
          local_524 = (float)((int)((int)local_fd0 + 0x7f800000U ^ (uint)local_fd0) >> 0x1f &
                             0x7f000000U - (int)local_fd0);
          local_568 = (2.0 - local_524 * local_fd0) * local_524;
          local_568 = (2.0 - local_568 * local_fd0) * local_568;
          local_568 = (2.0 - local_568 * local_fd0) * local_568;
          local_714 = (float)((int)((int)local_5a8 + 0x7f800000U ^ (uint)local_5a8) >> 0x1f &
                             0x7f000000U - (int)local_5a8);
          local_614 = (2.0 - local_714 * local_5a8) * local_714;
          local_614 = (2.0 - local_614 * local_5a8) * local_614;
          local_614 = (2.0 - local_614 * local_5a8) * local_614;
          local_548 = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                             0x7f000000U - (int)local_ff0);
          local_5f4 = (2.0 - local_548 * local_ff0) * local_548;
          local_5f4 = (2.0 - local_5f4 * local_ff0) * local_5f4;
          local_5f4 = (2.0 - local_5f4 * local_ff0) * local_5f4;
          local_984 = local_5a8 * local_974 - local_97c * local_bfc;
          local_634 = DAT_01b055e0;
          if (local_fd0 <= local_984) {
            local_984 = local_fd0;
          }
          else {
          }
          local_fd8 = local_984;
          if (local_984 < DAT_01b055e0) {
            local_fd8 = DAT_01b055e0;
          }
          fVar1 = local_fd8 * local_568;
          if (local_fd0 <= DAT_01b057f0) {
            fVar1 = DAT_01b055f0;
          }
          fVar1 = local_bfc * local_614 * fVar1 - local_614 * local_97c;
          local_8e8 = DAT_01b055f0;
          if (fVar1 < DAT_01b055f0) {
            local_8e8 = fVar1;
          }
          local_5ac = DAT_01b055e0;
          local_fdc = local_8e8;
          if (local_8e8 < DAT_01b055e0) {
            local_fdc = DAT_01b055e0;
          }
          local_5d4 = local_fdc;
          fVar1 = local_5f4 * local_974 + local_bfc * local_5f4 * local_fdc;
          local_924 = DAT_01b055f0;
          if (fVar1 < DAT_01b055f0) {
            local_924 = fVar1;
          }
          local_5a4 = DAT_01b055e0;
          local_fb4 = local_924;
          if (local_924 < DAT_01b055e0) {
            local_fb4 = DAT_01b055e0;
          }
          fVar1 = (local_7a0 * local_fb4 + *pfVar31) - (local_b70 * local_fdc + pfVar30[8]);
          fVar3 = (local_fb4 * local_79c + pfVar31[1]) - (local_fdc * local_b6c + pfVar30[9]);
          fVar2 = (local_fb4 * local_798 + pfVar31[2]) - (local_fdc * local_b68 + pfVar30[10]);
          bVar55 = local_59c <= fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
          if (bVar55) {
            local_960 = pfVar30[4];
          }
          else {
            local_960 = *pfVar30;
          }
          if (bVar55) {
            local_95c = pfVar30[5];
          }
          else {
            local_95c = pfVar30[1];
          }
          if (bVar55) {
            local_958 = pfVar30[6];
          }
          else {
            local_958 = pfVar30[2];
          }
          if (bVar55) {
            local_954 = pfVar30[7];
          }
          else {
            local_954 = pfVar30[3];
          }
          *pfVar30 = local_960;
          pfVar30[1] = local_95c;
          pfVar30[2] = local_958;
          pfVar30[3] = local_954;
          pfVar30[4] = pfVar30[8];
          pfVar30[5] = pfVar30[9];
          pfVar30[6] = pfVar30[10];
          pfVar30[7] = pfVar30[0xb];
          local_f94 = local_ff0;
          fVar1 = local_ee0;
          fVar2 = local_edc;
          fVar3 = local_ed8;
          goto LAB_00e9c510;
        }
        iVar29 = 1;
      }
    }
    else {
      local_870 = local_ee0;
      local_86c = local_edc;
      local_868 = local_ed8;
      local_f94 = pfVar31[4] - *pfVar30;
      local_864 = local_ed4;
      local_f58 = pfVar31[5] - pfVar30[1];
      local_1bc = local_f58;
      local_f14 = (float *)(pfVar31[6] - pfVar30[2]);
      local_1b8 = local_f14;
      fVar2 = local_f90 * (*pfVar31 - *pfVar30) + (pfVar31[1] - pfVar30[1]) * local_f8c +
              (pfVar31[2] - pfVar30[2]) * local_f88;
      fVar1 = local_f88 * (float)local_f14 + local_f94 * local_f90 + local_f58 * local_f8c;
      if (fVar1 * fVar2 < 0.0) {
        local_ff0 = fVar2 - fVar1;
        local_5b8 = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                           0x7f000000U - (int)local_ff0);
        fVar1 = (2.0 - local_5b8 * local_ff0) * local_5b8;
        fVar1 = (2.0 - fVar1 * local_ff0) * fVar1;
        fVar2 = (2.0 - fVar1 * local_ff0) * fVar1 * fVar2;
        local_860 = fVar2 * (pfVar31[4] - *pfVar31) + *pfVar31;
        local_85c = fVar2 * (pfVar31[5] - pfVar31[1]) + pfVar31[1];
        local_108 = fVar2 * (pfVar31[6] - pfVar31[2]) + pfVar31[2];
        local_3c = pfVar30[5] - pfVar30[1];
        local_230 = pfVar30[8] - *pfVar30;
        local_22c = pfVar30[9] - pfVar30[1];
        fVar4 = (pfVar30[10] - pfVar30[2]) * local_3c - local_22c * (pfVar30[6] - pfVar30[2]);
        fVar1 = local_230 * (pfVar30[6] - pfVar30[2]) -
                (pfVar30[10] - pfVar30[2]) * (pfVar30[4] - *pfVar30);
        fVar2 = (pfVar30[4] - *pfVar30) * local_22c - local_230 * local_3c;
        local_890 = *pfVar30 - local_860;
        local_88c = pfVar30[1] - local_85c;
        local_888 = pfVar30[2] - local_108;
        local_4f0 = pfVar30[4] - local_860;
        local_4ec = pfVar30[5] - local_85c;
        fVar3 = pfVar30[6] - local_108;
        local_860 = pfVar30[8] - local_860;
        local_85c = pfVar30[9] - local_85c;
        local_858 = pfVar30[10] - local_108;
        local_3a0 = local_4ec * fVar2 - fVar3 * fVar1;
        local_39c = fVar4 * fVar3 - local_4f0 * fVar2;
        local_398 = local_4f0 * fVar1 - fVar4 * local_4ec;
        local_480 = local_85c * fVar2 - local_858 * fVar1;
        local_47c = fVar4 * local_858 - local_860 * fVar2;
        local_478 = local_860 * fVar1 - fVar4 * local_85c;
        local_170 = local_88c * fVar2 - local_888 * fVar1;
        local_168 = local_890 * fVar1 - fVar4 * local_88c;
        if (local_168 * local_858 +
            (fVar4 * local_888 - local_890 * fVar2) * local_85c + local_860 * local_170 <= 0.0) {
          bVar49 = 0;
        }
        else {
          bVar49 = 2;
        }
        if (local_398 * local_888 + local_890 * local_3a0 + local_39c * local_88c <= 0.0) {
          bVar40 = 0;
        }
        else {
          bVar40 = 4;
        }
        if ((byte)(0.0 < local_47c * local_4ec + local_4f0 * local_480 + local_478 * fVar3 | bVar40
                  | bVar49) == 7) {
          iVar29 = 1;
          goto LAB_00e9c515;
        }
      }
      fVar4 = pfVar30[8] - pfVar30[4];
      fVar3 = pfVar30[9] - pfVar30[5];
      fVar33 = pfVar30[10] - pfVar30[6];
      fVar2 = *pfVar30 - pfVar30[8];
      fVar1 = pfVar30[1] - pfVar30[9];
      local_c8 = pfVar30[2] - pfVar30[10];
      local_370 = pfVar30[4] - *pfVar30;
      local_36c = pfVar30[5] - pfVar30[1];
      local_368 = pfVar30[6] - pfVar30[2];
      local_220 = local_c8 * fVar3 - fVar1 * fVar33;
      local_21c = fVar33 * fVar2 - local_c8 * fVar4;
      local_218 = fVar1 * fVar4 - fVar3 * fVar2;
      local_4d0 = pfVar31[4] - pfVar30[4];
      local_4cc = pfVar31[5] - pfVar30[5];
      local_4c8 = pfVar31[6] - pfVar30[6];
      local_460 = pfVar31[4] - pfVar30[8];
      local_45c = pfVar31[5] - pfVar30[9];
      local_458 = pfVar31[6] - pfVar30[10];
      local_320 = local_f94;
      local_31c = local_f58;
      local_318 = local_f14;
      local_440 = local_4cc * fVar33 - local_4c8 * fVar3;
      local_43c = local_4c8 * fVar4 - fVar33 * local_4d0;
      local_438 = fVar3 * local_4d0 - local_4cc * fVar4;
      local_1e0 = local_45c * local_c8 - local_458 * fVar1;
      local_1d8 = local_460 * fVar1 - local_45c * fVar2;
      local_1a0 = local_f58 * local_368 - (float)local_f14 * local_36c;
      local_198 = local_36c * local_f94 - local_f58 * local_370;
      local_710 = local_440 * local_220 + local_43c * local_21c + local_438 * local_218;
      local_70c = local_1d8 * local_218 +
                  (local_458 * fVar2 - local_460 * local_c8) * local_21c + local_1e0 * local_220;
      local_708 = local_218 * local_198 +
                  local_1a0 * local_220 +
                  ((float)local_f14 * local_370 - local_368 * local_f94) * local_21c;
      local_704 = 0;
      if (0.0 <= local_70c) {
        bVar49 = 0;
      }
      else {
        bVar49 = 2;
      }
      if (0.0 <= local_708) {
        bVar40 = 0;
      }
      else {
        bVar40 = 4;
      }
      bVar49 = bVar40 | bVar49 | local_710 < 0.0;
      local_ed4 = 0;
      if (bVar49 == 7) {
        *pfVar31 = pfVar31[4];
        pfVar31[1] = pfVar31[5];
        pfVar31[2] = pfVar31[6];
        pfVar31[3] = pfVar31[7];
        iVar29 = 0;
        local_ee0 = local_710;
        local_edc = local_70c;
        local_ed8 = local_708;
        goto LAB_00e9c515;
      }
      fVar1 = local_710;
      fVar2 = local_70c;
      fVar3 = local_708;
      if (bVar49 == 6) goto LAB_00e9c4f9;
      if (bVar49 == 5) {
LAB_00e9c4d1:
        pfVar30[4] = pfVar30[8];
        pfVar30[5] = pfVar30[9];
        pfVar30[6] = pfVar30[10];
        pfVar30[7] = pfVar30[0xb];
      }
      else if (bVar49 != 3) {
        if (bVar49 == 1) {
          if ((local_70c - local_edc) * local_ed8 <= local_edc * (local_708 - local_ed8))
          goto LAB_00e9c4d1;
        }
        else {
          if (bVar49 == 2) {
            if ((local_708 - local_ed8) * local_ee0 <= local_ed8 * (local_710 - local_ee0))
            goto LAB_00e9c510;
          }
          else if ((bVar49 == 4) &&
                  (local_ee0 * (local_70c - local_edc) < (local_710 - local_ee0) * local_edc))
          goto LAB_00e9c4d1;
LAB_00e9c4f9:
          *pfVar30 = pfVar30[8];
          pfVar30[1] = pfVar30[9];
          pfVar30[2] = pfVar30[10];
          pfVar30[3] = pfVar30[0xb];
        }
      }
LAB_00e9c510:
      local_ed8 = fVar3;
      local_edc = fVar2;
      local_ee0 = fVar1;
      iVar29 = 2;
    }
LAB_00e9c515:
    if (iVar29 == 0) {
      if (local_fec == 2) {
        local_ed0 = local_fe8;
        local_fec = 1;
        bVar55 = false;
      }
      else {
        local_fe8 = 1;
        local_ed0 = 1;
        bVar55 = false;
      }
      goto LAB_00e9efad;
    }
    if (iVar29 == 1) goto LAB_00e9efa6;
    if (iVar29 != 2) {
LAB_00e9ef8f:
      local_ed0 = local_fe8;
      bVar55 = false;
      goto LAB_00e9efad;
    }
    local_fec = 2;
    local_fe8 = 2;
LAB_00e9c545:
    local_6f0 = local_eb4[1] - local_ec0[0];
    local_6d0 = local_ec0[0];
    local_6cc = local_ec0[1];
    local_6ec = local_eb4[2] - local_ec0[1];
    local_6c8 = local_ec0[2];
    local_6c4 = local_eb4[0];
    local_6e8 = local_eb4[3] - local_ec0[2];
    local_6e4 = local_ea4 - local_eb4[0];
    fVar1 = local_e74[1] - local_e80[0];
    fVar2 = local_e74[2] - local_e80[1];
    local_178 = local_e74[3] - local_e80[2];
    local_f90 = local_178 * local_6ec - fVar2 * local_6e8;
    local_f8c = fVar1 * local_6e8 - local_6f0 * local_178;
    local_f88 = local_6f0 * fVar2 - fVar1 * local_6ec;
    local_f84 = 0.0;
    local_760 = local_6e8 * local_f8c - local_6ec * local_f88;
    local_75c = local_f88 * local_6f0 - local_f90 * local_6e8;
    local_758 = local_f90 * local_6ec - local_6f0 * local_f8c;
    local_7e0 = local_f8c * local_178 - fVar2 * local_f88;
    local_7dc = local_f88 * fVar1 - local_f90 * local_178;
    local_7d8 = local_f90 * fVar2 - fVar1 * local_f8c;
    local_bc0 = local_ec0[0] - local_e80[0];
    local_bbc = local_ec0[1] - local_e80[1];
    local_bb8 = local_ec0[2] - local_e80[2];
    local_300 = local_e74[1] - local_ec0[0];
    local_2fc = local_e74[2] - local_ec0[1];
    local_2f8 = local_e74[3] - local_ec0[2];
    local_420 = local_e80[0] - local_eb4[1];
    local_41c = local_e80[1] - local_eb4[2];
    local_418 = local_e80[2] - local_eb4[3];
    local_850 = local_bb8 * local_7d8 + local_bbc * local_7dc + local_7e0 * local_bc0;
    local_84c = (local_e80[2] - local_eb4[3]) * local_7d8 +
                (local_e80[1] - local_eb4[2]) * local_7dc +
                local_7e0 * (local_e80[0] - local_eb4[1]);
    local_848 = local_bb8 * local_758 + local_bbc * local_75c + local_760 * local_bc0;
    local_844 = (local_e74[3] - local_ec0[2]) * local_758 +
                (local_e74[2] - local_ec0[1]) * local_75c +
                (local_e74[1] - local_ec0[0]) * local_760;
    if (local_84c <= 0.0) {
      bVar49 = 0;
    }
    else {
      bVar49 = 2;
    }
    if (local_848 <= 0.0) {
      bVar40 = 0;
    }
    else {
      bVar40 = 4;
    }
    if (local_844 <= 0.0) {
      bVar18 = 0;
    }
    else {
      bVar18 = 8;
    }
    bVar49 = bVar18 | bVar40 | bVar49 | 0.0 < local_850;
    if (bVar49 == 0xf) {
      fVar1 = local_84c + local_850;
      local_530 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                         0x7f000000U - (int)fVar1);
      fVar2 = (2.0 - local_530 * fVar1) * local_530;
      fVar2 = (2.0 - fVar2 * fVar1) * fVar2;
      fVar1 = fVar2 * (2.0 - fVar2 * fVar1) * local_850;
      local_ff0 = local_bc0 * local_f90 + local_bbc * local_f8c + local_bb8 * local_f88;
      if ((int)local_ff0 < 0) {
        local_f90 = -local_f90;
        local_f8c = -local_f8c;
        local_f88 = -local_f88;
      }
      local_f84 = 0.0;
      local_ed0 = local_fe8;
      bVar55 = false;
      local_14 = local_ea4 - local_eb4[0];
      local_e30 = (local_eb4[1] - local_ec0[0]) * fVar1 + local_ec0[0];
      local_e2c = fVar1 * (local_eb4[2] - local_ec0[1]) + local_ec0[1];
      local_e28 = (local_eb4[3] - local_ec0[2]) * fVar1 + local_ec0[2];
      local_e24 = fVar1 * (local_ea4 - local_eb4[0]) + local_eb4[0];
      goto LAB_00e9efad;
    }
    switch(bVar49) {
    case 7:
      local_e80[0] = local_e74[1];
      local_e80[1] = local_e74[2];
      local_e80[2] = local_e74[3];
      local_e74[0] = local_e64;
    case 0xb:
      local_fe8 = 1;
      goto LAB_00e9d2d8;
    case 0xd:
      local_ec0[0] = local_eb4[1];
      local_ec0[1] = local_eb4[2];
      local_ec0[2] = local_eb4[3];
      local_eb4[0] = local_ea4;
    case 0xe:
      local_fec = 1;
      goto LAB_00e9d014;
    }
    local_7c0 = local_e80[0] - local_ec0[0];
    local_7bc = local_e80[1] - local_ec0[1];
    local_7b8 = local_e80[2] - local_ec0[2];
    local_d54 = local_178 * local_6e8 + fVar2 * local_6ec + local_6f0 * fVar1;
    local_988 = local_7b8 * local_6e8 + local_7bc * local_6ec + local_6f0 * local_7c0;
    local_964 = local_7b8 * local_178 + local_7bc * fVar2 + local_7c0 * fVar1;
    local_ff0 = local_6f0 * local_6f0 + local_6ec * local_6ec + local_6e8 * local_6e8;
    local_584 = local_ff0;
    local_5b0 = fVar1 * fVar1 + fVar2 * fVar2 + local_178 * local_178;
    local_8f0 = DAT_01b057f0;
    fVar1 = local_5b0 * local_ff0 - local_d54 * local_d54;
    local_fe0 = DAT_01b057f0;
    if (DAT_01b057f0 < fVar1) {
      local_fe0 = fVar1;
    }
    local_c18 = local_fe0;
    local_594 = (float)((int)((int)local_fe0 + 0x7f800000U ^ (uint)local_fe0) >> 0x1f &
                       0x7f000000U - (int)local_fe0);
    local_560 = (2.0 - local_594 * local_fe0) * local_594;
    local_560 = (2.0 - local_560 * local_fe0) * local_560;
    local_560 = (2.0 - local_560 * local_fe0) * local_560;
    local_58c = (float)((int)((int)local_5b0 + 0x7f800000U ^ (uint)local_5b0) >> 0x1f &
                       0x7f000000U - (int)local_5b0);
    local_598 = (2.0 - local_58c * local_5b0) * local_58c;
    local_598 = (2.0 - local_598 * local_5b0) * local_598;
    local_598 = (2.0 - local_598 * local_5b0) * local_598;
    local_528 = (float)((int)((int)local_ff0 + 0x7f800000U ^ (uint)local_ff0) >> 0x1f &
                       0x7f000000U - (int)local_ff0);
    local_590 = (2.0 - local_528 * local_ff0) * local_528;
    local_590 = (2.0 - local_590 * local_ff0) * local_590;
    local_590 = (2.0 - local_590 * local_ff0) * local_590;
    local_96c = local_5b0 * local_988 - local_964 * local_d54;
    local_5a0 = DAT_01b055e0;
    if (local_fe0 <= local_96c) {
      local_96c = local_fe0;
    }
    else {
    }
    local_fbc = local_96c;
    if (local_96c < DAT_01b055e0) {
      local_fbc = DAT_01b055e0;
    }
    fVar1 = local_fbc * local_560;
    if (local_fe0 <= DAT_01b057f0) {
      fVar1 = DAT_01b055f0;
    }
    fVar1 = local_d54 * local_598 * fVar1 - local_598 * local_964;
    local_990 = DAT_01b055f0;
    if (fVar1 < DAT_01b055f0) {
      local_990 = fVar1;
    }
    local_540 = DAT_01b055e0;
    local_fa4 = local_990;
    if (local_990 < DAT_01b055e0) {
      local_fa4 = DAT_01b055e0;
    }
    local_6f4 = local_fa4;
    fVar1 = local_590 * local_988 + local_d54 * local_590 * local_fa4;
    local_980 = DAT_01b055f0;
    if (fVar1 < DAT_01b055f0) {
      local_980 = fVar1;
    }
    local_558 = DAT_01b055e0;
    local_fc4 = local_980;
    if (local_980 < DAT_01b055e0) {
      local_fc4 = DAT_01b055e0;
    }
    local_690 = DAT_01b05860;
    local_6b0 = local_6f0 * local_fc4 + local_ec0[0];
    local_68c = DAT_01b05864;
    local_688 = DAT_01b05868;
    local_684 = DAT_01b0586c;
    local_e30 = local_6b0;
    local_6ac = local_6ec * local_fc4 + local_ec0[1];
    local_e2c = local_6ac;
    local_6a8 = local_6e8 * local_fc4 + local_ec0[2];
    local_e28 = local_6a8;
    local_6a4 = (local_ea4 - local_eb4[0]) * local_fc4 + local_eb4[0];
    local_e24 = local_6a4;
    if (((DAT_01b05860 != local_fc4 && DAT_01b05864 != local_fc4) && DAT_01b0586c != local_fa4) &&
        DAT_01b05868 != local_fa4) {
      local_ff0 = local_bc0 * local_f90 + local_bbc * local_f8c + local_bb8 * local_f88;
      if (-1 < (int)local_ff0) goto LAB_00e9ef8f;
      local_f90 = -local_f90;
      local_ed0 = local_fe8;
      bVar55 = false;
      local_f8c = -local_f8c;
      local_f88 = -local_f88;
      local_f84 = 0.0;
      goto LAB_00e9efad;
    }
    if (DAT_01b05860 != local_fc4) {
      if (DAT_01b05864 == local_fc4) goto LAB_00e9cdaa;
    }
    else {
      local_ec0[0] = local_eb4[1];
      local_ec0[1] = local_eb4[2];
      local_ec0[2] = local_eb4[3];
      local_eb4[0] = local_ea4;
LAB_00e9cdaa:
      local_fec = 1;
    }
    if (DAT_01b05868 != local_fa4) {
      if (DAT_01b0586c == local_fa4) goto LAB_00e9cdf2;
    }
    else {
      local_e80[0] = local_e74[1];
      local_e80[1] = local_e74[2];
      local_e80[2] = local_e74[3];
      local_e74[0] = local_e64;
LAB_00e9cdf2:
      local_fe8 = 1;
    }
    uVar19 = (local_fec * 8 | local_fe8) - 9;
    if (0x18 < uVar19) goto LAB_00e9efa6;
    goto LAB_00e9aba0;
  }
switchD_00e9aba7_caseD_d:
LAB_00e9efa6:
  bVar55 = true;
LAB_00e9efad:
  fVar1 = 0.0;
  fVar2 = local_f88 * local_f88 + local_f8c * local_f8c + local_f90 * local_f90;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar1 = fVar2 * 0.5;
    local_570 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar3 = local_570 * 1.5 - local_570 * fVar1 * local_570 * local_570;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar1 * fVar3 * fVar3;
    fVar1 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar1;
    local_ff0 = fVar2;
  }
  else {
  }
  local_63c = (local_ec0[0] - local_e80[0]) * local_f90 + (local_ec0[1] - local_e80[1]) * local_f8c
              + (local_ec0[2] - local_e80[2]) * local_f88;
  local_f90 = fVar1 * local_f90;
  local_f8c = fVar1 * local_f8c;
  local_f88 = fVar1 * local_f88;
  local_f84 = fVar1 * local_f84;
  if (((bVar55) || (local_63c * fVar1 < local_c74)) ||
     (fVar2 < local_c74 * local_c74 * local_c74 * local_c74)) {
    if (param_7[0x10] == 0.0) {
      if (4 < (int)(local_fe8 + local_fec)) {
        if ((int)local_fe8 < (int)local_fec) {
          local_fec = 3;
          local_fe8 = 1;
        }
        else {
          local_fec = 1;
          local_fe8 = 3;
        }
      }
      local_d04 = 6;
    }
    else {
      pvVar28 = TlsGetValue(DAT_022a7d4c);
      puVar5 = *(undefined4 **)((int)pvVar28 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar28 + 0xc)) {
        *puVar5 = "TtPenetration";
        uVar6 = rdtsc();
        local_f9c = (undefined4)uVar6;
        puVar5[1] = local_f9c;
        *(undefined4 **)((int)pvVar28 + 4) = puVar5 + 3;
      }
      local_d04 = FUN_00e8abd0(&local_fe4,&local_f74,&local_f7c,param_7,&local_fec,&local_fe8,
                               param_9,local_e20);
      puVar5 = *(undefined4 **)((int)pvVar28 + 4);
      if (puVar5 < *(undefined4 **)((int)pvVar28 + 0xc)) {
        *puVar5 = &DAT_0186626c;
        uVar6 = rdtsc();
        puVar5[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar28 + 4) = puVar5 + 3;
      }
    }
    goto LAB_00ea1679;
  }
  fVar1 = -local_f90;
  fVar33 = -local_f8c;
  fVar3 = -local_f88;
  fVar2 = -fVar1;
  local_dc = -fVar33;
  fVar4 = -fVar3;
  local_f54 = param_7[10] * fVar4 + local_dc * param_7[9] + fVar2 * param_7[8];
  local_d80 = param_7[2] * fVar4 + local_dc * param_7[1] + fVar2 * *param_7;
  local_dd0 = *local_f74;
  local_dcc = local_f74[1];
  local_d7c = param_7[5] * local_dc + param_7[4] * fVar2 + param_7[6] * fVar4;
  local_dc8 = local_f74[2];
  local_dc4 = local_f74[3];
  local_dc0 = local_f74[4];
  local_dbc = local_f74[5];
  local_db8 = local_f74[6];
  local_db4 = local_f74[7];
  local_db0 = local_f74[8];
  local_dac = local_f74[9];
  local_da8 = local_f74[10];
  local_da4 = local_f74[0xb];
  local_da0 = local_f74[0xc];
  local_d9c = local_f74[0xd];
  local_d98 = local_f74[0xe];
  local_d94 = local_f74[0xf];
  local_e10 = *local_f7c;
  local_e0c = local_f7c[1];
  local_e08 = local_f7c[2];
  local_e04 = local_f7c[3];
  local_e00 = local_f7c[4];
  local_dfc = local_f7c[5];
  local_df8 = local_f7c[6];
  local_df4 = local_f7c[7];
  local_ef0 = local_f74[2] * fVar3 + local_f74[1] * fVar33 + *local_f74 * fVar1;
  local_df0 = local_f7c[8];
  local_dec = local_f7c[9];
  local_de8 = local_f7c[10];
  local_de4 = local_f7c[0xb];
  local_de0 = local_f7c[0xc];
  local_ddc = local_f7c[0xd];
  local_dd8 = local_f7c[0xe];
  local_eec = local_f74[6] * fVar3 + local_f74[5] * fVar33 + fVar1 * local_f74[4];
  local_dd4 = local_f7c[0xf];
  local_ee8 = local_f74[10] * fVar3 + local_f74[9] * fVar33 + fVar1 * local_f74[8];
  local_ee4 = local_f74[0xe] * fVar3 + local_f74[0xd] * fVar33 + fVar1 * local_f74[0xc];
  local_f34 = local_f54 * local_f7c[2] + local_f7c[1] * local_d7c + *local_f7c * local_d80;
  local_f30 = local_f54 * local_f7c[6] + local_f7c[5] * local_d7c + local_d80 * local_f7c[4];
  local_f6c = local_f74 + 0x10;
  local_f14 = local_f7c + 0x10;
  local_f58 = (float)(local_f70 + -4);
  local_f94 = (float)(local_f78 + -4);
  local_f2c = local_f54 * local_f7c[10] + local_f7c[9] * local_d7c + local_d80 * local_f7c[8];
  local_f28 = local_f54 * local_f7c[0xe] + local_f7c[0xd] * local_d7c + local_d80 * local_f7c[0xc];
  if ((int)local_f58 < (int)local_f94) {
    local_ff0 = local_f58;
  }
  else {
    local_ff0 = local_f94;
  }
  if (0 < (int)local_ff0) {
    do {
      local_d00 = *local_f6c;
      local_cfc = local_f6c[1];
      local_cf8 = local_f6c[2];
      local_cf4 = local_f6c[3];
      local_cf0 = local_f6c[4];
      local_cec = local_f6c[5];
      local_ce8 = local_f6c[6];
      local_9e0 = local_cf8 * fVar3 + local_cfc * fVar33 + local_d00 * fVar1;
      local_ce4 = local_f6c[7];
      local_ce0 = local_f6c[8];
      local_cdc = local_f6c[9];
      local_cd8 = local_f6c[10];
      local_cd4 = local_f6c[0xb];
      local_cd0 = local_f6c[0xc];
      local_ccc = local_f6c[0xd];
      local_cc8 = local_f6c[0xe];
      local_cc4 = local_f6c[0xf];
      local_d50 = *local_f14;
      local_d4c = local_f14[1];
      local_d48 = local_f14[2];
      local_d44 = local_f14[3];
      local_d40 = local_f14[4];
      local_d3c = local_f14[5];
      local_d38 = local_f14[6];
      local_d34 = local_f14[7];
      local_d30 = local_f14[8];
      local_d2c = local_f14[9];
      local_d28 = local_f14[10];
      local_d24 = local_f14[0xb];
      local_d20 = local_f14[0xc];
      local_d1c = local_f14[0xd];
      local_d18 = local_f14[0xe];
      local_d14 = local_f14[0xf];
      local_9dc = local_ce8 * fVar3 + local_cec * fVar33 + local_cf0 * fVar1;
      local_9d8 = local_cd8 * fVar3 + local_cdc * fVar33 + local_ce0 * fVar1;
      local_9d4 = local_cc8 * fVar3 + local_ccc * fVar33 + local_cd0 * fVar1;
      local_8b0 = local_f54 * local_d48 + local_d4c * local_d7c + local_d50 * local_d80;
      local_8ac = local_f54 * local_d38 + local_d3c * local_d7c + local_d80 * local_d40;
      local_8a8 = local_f54 * local_d28 + local_d2c * local_d7c + local_d80 * local_d30;
      local_8a4 = local_d18 * local_f54 + local_d1c * local_d7c + local_d20 * local_d80;
      local_ab0 = local_ef0;
      local_aac = local_ef0;
      local_aa8 = local_ef0;
      local_aa4 = local_ef0;
      local_aa0 = local_eec;
      local_a9c = local_eec;
      local_a98 = local_eec;
      local_a94 = local_eec;
      local_a90 = local_ee8;
      local_a8c = local_ee8;
      local_a88 = local_ee8;
      local_a84 = local_ee8;
      local_a80 = local_ee4;
      local_a7c = local_ee4;
      local_a78 = local_ee4;
      local_a74 = local_ee4;
      local_a30 = local_f34;
      local_a2c = local_f34;
      local_a28 = local_f34;
      local_a24 = local_f34;
      local_a20 = local_f30;
      local_a1c = local_f30;
      local_a18 = local_f30;
      local_a14 = local_f30;
      local_a10 = local_f2c;
      local_a0c = local_f2c;
      local_a08 = local_f2c;
      local_a04 = local_f2c;
      local_a00 = local_f28;
      local_9fc = local_f28;
      local_9f8 = local_f28;
      local_9f4 = local_f28;
      bVar55 = local_ef0 < local_9e0;
      if (local_9e0 <= local_ef0) {
        uVar41 = 0;
        uVar19 = 0;
        uVar24 = 0;
      }
      else {
        uVar41 = 2;
        uVar19 = 4;
        uVar24 = 8;
      }
      local_f68 = uVar24 | uVar19 | uVar41 | (uint)bVar55;
      bVar10 = local_eec < local_9dc;
      if (local_9dc <= local_eec) {
        uVar46 = 0;
        uVar36 = 0;
        uVar25 = 0;
      }
      else {
        uVar46 = 2;
        uVar36 = 4;
        uVar25 = 8;
      }
      local_f64 = uVar25 | uVar36 | uVar46 | (uint)bVar10;
      bVar11 = local_ee8 < local_9d8;
      if (local_9d8 <= local_ee8) {
        uVar47 = 0;
        uVar37 = 0;
        uVar26 = 0;
      }
      else {
        uVar47 = 2;
        uVar37 = 4;
        uVar26 = 8;
      }
      local_f60 = uVar26 | uVar37 | uVar47 | (uint)bVar11;
      bVar12 = local_ee4 < local_9d4;
      if (local_9d4 <= local_ee4) {
        uVar48 = 0;
        uVar38 = 0;
        uVar27 = 0;
      }
      else {
        uVar48 = 2;
        uVar38 = 4;
        uVar27 = 8;
      }
      local_f5c = uVar27 | uVar38 | uVar48 | (uint)bVar12;
      bVar13 = local_f34 < local_8b0;
      if (local_8b0 <= local_f34) {
        uVar52 = 0;
        uVar42 = 0;
        uVar20 = 0;
      }
      else {
        uVar52 = 2;
        uVar42 = 4;
        uVar20 = 8;
      }
      local_f24 = bVar13 | uVar20 | uVar42 | uVar52;
      bVar14 = local_f30 < local_8ac;
      if (local_8ac <= local_f30) {
        uVar53 = 0;
        uVar43 = 0;
        uVar21 = 0;
      }
      else {
        uVar53 = 2;
        uVar43 = 4;
        uVar21 = 8;
      }
      local_f20 = bVar14 | uVar21 | uVar43 | uVar53;
      bVar15 = local_f2c < local_8a8;
      if (local_8a8 <= local_f2c) {
        uVar54 = 0;
        uVar44 = 0;
        uVar22 = 0;
      }
      else {
        uVar54 = 2;
        uVar44 = 4;
        uVar22 = 8;
      }
      local_f1c = bVar15 | uVar22 | uVar44 | uVar54;
      bVar16 = local_f28 < local_8a4;
      if (local_8a4 <= local_f28) {
        uVar35 = 0;
        uVar45 = 0;
        uVar23 = 0;
      }
      else {
        uVar35 = 2;
        uVar45 = 4;
        uVar23 = 8;
      }
      local_f18 = uVar35 | bVar16 | uVar23 | uVar45;
      if (local_f68 != 0) {
        local_ef0 = local_9e0;
      }
      if (local_f64 != 0) {
        local_eec = local_9dc;
      }
      if (local_f60 != 0) {
        local_ee8 = local_9d8;
      }
      if (local_f5c != 0) {
        local_ee4 = local_9d4;
      }
      if (bVar55 != 0) {
        local_dd0 = local_d00;
      }
      if (uVar41 != 0) {
        local_dcc = local_cfc;
      }
      if (uVar19 != 0) {
        local_dc8 = local_cf8;
      }
      if (uVar24 != 0) {
        local_dc4 = local_f6c[3];
      }
      if (bVar10 != 0) {
        local_dc0 = local_cf0;
      }
      if (uVar46 != 0) {
        local_dbc = local_cec;
      }
      if (uVar36 != 0) {
        local_db8 = local_ce8;
      }
      if (uVar25 != 0) {
        local_db4 = local_f6c[7];
      }
      if (bVar11 != 0) {
        local_db0 = local_ce0;
      }
      if (uVar47 != 0) {
        local_dac = local_cdc;
      }
      if (uVar37 != 0) {
        local_da8 = local_cd8;
      }
      if (uVar26 != 0) {
        local_da4 = local_f6c[0xb];
      }
      if (bVar12 != 0) {
        local_da0 = local_cd0;
      }
      if (uVar48 != 0) {
        local_d9c = local_ccc;
      }
      if (uVar38 != 0) {
        local_d98 = local_cc8;
      }
      if (uVar27 != 0) {
        local_d94 = local_f6c[0xf];
      }
      if (local_f24 != 0) {
        local_f34 = local_8b0;
      }
      if (local_f20 != 0) {
        local_f30 = local_8ac;
      }
      if (local_f1c != 0) {
        local_f2c = local_8a8;
      }
      if (local_f18 != 0) {
        local_f28 = local_8a4;
      }
      if (bVar13 != 0) {
        local_e10 = local_d50;
      }
      if (uVar52 != 0) {
        local_e0c = local_d4c;
      }
      if (uVar42 != 0) {
        local_e08 = local_d48;
      }
      if (uVar20 != 0) {
        local_e04 = local_f14[3];
      }
      if (bVar14 != 0) {
        local_e00 = local_d40;
      }
      if (uVar53 != 0) {
        local_dfc = local_d3c;
      }
      if (uVar43 != 0) {
        local_df8 = local_d38;
      }
      if (uVar21 != 0) {
        local_df4 = local_f14[7];
      }
      if (bVar15 != 0) {
        local_df0 = local_d30;
      }
      if (uVar54 != 0) {
        local_dec = local_d2c;
      }
      if (uVar44 != 0) {
        local_de8 = local_d28;
      }
      if (uVar22 != 0) {
        local_de4 = local_f14[0xb];
      }
      if (bVar16 != 0) {
        local_de0 = local_d20;
      }
      if (uVar35 != 0) {
        local_ddc = local_d1c;
      }
      if (uVar45 != 0) {
        local_dd8 = local_d18;
      }
      if (uVar23 != 0) {
        local_dd4 = local_f14[0xf];
      }
      local_f6c = local_f6c + 0x10;
      local_f14 = local_f14 + 0x10;
      local_f58 = (float)((int)local_f58 + -4);
      local_f94 = (float)((int)local_f94 + -4);
      local_ff0 = (float)((int)local_ff0 + -4);
    } while (0 < (int)local_ff0);
  }
  fVar2 = local_f94;
  local_f94 = local_f2c;
  local_ff0 = local_f28;
  if (0 < (int)local_f58) {
    do {
      local_c70 = *local_f6c;
      local_c6c = local_f6c[1];
      local_c68 = local_f6c[2];
      local_c64 = local_f6c[3];
      local_c60 = local_f6c[4];
      local_c5c = local_f6c[5];
      local_c58 = local_f6c[6];
      local_8c0 = local_c68 * fVar3 + local_c6c * fVar33 + fVar1 * local_c70;
      local_c54 = local_f6c[7];
      local_c50 = local_f6c[8];
      local_c4c = local_f6c[9];
      local_c48 = local_f6c[10];
      local_c44 = local_f6c[0xb];
      local_c40 = local_f6c[0xc];
      local_c3c = local_f6c[0xd];
      local_8bc = local_c58 * fVar3 + local_c5c * fVar33 + local_c60 * fVar1;
      local_c38 = local_f6c[0xe];
      local_c34 = local_f6c[0xf];
      local_8b8 = local_c48 * fVar3 + local_c4c * fVar33 + local_c50 * fVar1;
      local_8b4 = local_c38 * fVar3 + local_c3c * fVar33 + local_c40 * fVar1;
      local_b00 = local_ef0;
      local_afc = local_ef0;
      local_af8 = local_ef0;
      local_af4 = local_ef0;
      local_af0 = local_eec;
      local_aec = local_eec;
      local_ae8 = local_eec;
      local_ae4 = local_eec;
      local_ae0 = local_ee8;
      local_adc = local_ee8;
      local_ad8 = local_ee8;
      local_ad4 = local_ee8;
      local_ad0 = local_ee4;
      local_acc = local_ee4;
      local_ac8 = local_ee4;
      local_ac4 = local_ee4;
      bVar55 = local_ef0 < local_8c0;
      if (local_8c0 <= local_ef0) {
        uVar41 = 0;
        uVar19 = 0;
        uVar24 = 0;
      }
      else {
        uVar41 = 2;
        uVar19 = 4;
        uVar24 = 8;
      }
      local_f10 = uVar24 | uVar19 | uVar41 | (uint)bVar55;
      bVar10 = local_eec < local_8bc;
      if (local_8bc <= local_eec) {
        uVar46 = 0;
        uVar36 = 0;
        uVar25 = 0;
      }
      else {
        uVar46 = 2;
        uVar36 = 4;
        uVar25 = 8;
      }
      local_f0c = uVar25 | uVar36 | uVar46 | (uint)bVar10;
      bVar11 = local_ee8 < local_8b8;
      if (local_8b8 <= local_ee8) {
        uVar47 = 0;
        uVar37 = 0;
        uVar26 = 0;
      }
      else {
        uVar47 = 2;
        uVar37 = 4;
        uVar26 = 8;
      }
      local_f08 = uVar26 | uVar37 | uVar47 | (uint)bVar11;
      bVar12 = local_ee4 < local_8b4;
      if (local_8b4 <= local_ee4) {
        uVar48 = 0;
        uVar38 = 0;
        uVar27 = 0;
      }
      else {
        uVar48 = 2;
        uVar38 = 4;
        uVar27 = 8;
      }
      local_f04 = uVar27 | uVar38 | uVar48 | (uint)bVar12;
      if (local_f10 != 0) {
        local_ef0 = local_8c0;
      }
      if (local_f0c != 0) {
        local_eec = local_8bc;
      }
      if (local_f08 != 0) {
        local_ee8 = local_8b8;
      }
      if (local_f04 != 0) {
        local_ee4 = local_8b4;
      }
      if (bVar55 != 0) {
        local_dd0 = local_c70;
      }
      if (uVar41 != 0) {
        local_dcc = local_c6c;
      }
      if (uVar19 != 0) {
        local_dc8 = local_c68;
      }
      if (uVar24 != 0) {
        local_dc4 = local_f6c[3];
      }
      if (bVar10 != 0) {
        local_dc0 = local_c60;
      }
      if (uVar46 != 0) {
        local_dbc = local_c5c;
      }
      if (uVar36 != 0) {
        local_db8 = local_c58;
      }
      if (uVar25 != 0) {
        local_db4 = local_f6c[7];
      }
      if (bVar11 != 0) {
        local_db0 = local_c50;
      }
      if (uVar47 != 0) {
        local_dac = local_c4c;
      }
      if (uVar37 != 0) {
        local_da8 = local_c48;
      }
      if (uVar26 != 0) {
        local_da4 = local_f6c[0xb];
      }
      if (bVar12 != 0) {
        local_da0 = local_c40;
      }
      if (uVar48 != 0) {
        local_d9c = local_c3c;
      }
      if (uVar38 != 0) {
        local_d98 = local_c38;
      }
      if (uVar27 != 0) {
        local_d94 = local_f6c[0xf];
      }
      local_f6c = local_f6c + 0x10;
      local_f58 = (float)((int)local_f58 + -4);
      local_f94 = local_f2c;
    } while (0 < (int)local_f58);
  }
  while( true ) {
    local_f28 = local_ff0;
    if ((int)fVar2 < 1) break;
    local_cc0 = *local_f14;
    local_cbc = local_f14[1];
    local_cb8 = local_f14[2];
    local_cb4 = local_f14[3];
    local_cb0 = local_f14[4];
    local_cac = local_f14[5];
    local_ca8 = local_f14[6];
    fVar4 = local_f54 * local_cb8 + local_cbc * local_d7c + local_cc0 * local_d80;
    local_ca4 = local_f14[7];
    local_ca0 = local_f14[8];
    local_c9c = local_f14[9];
    local_c98 = local_f14[10];
    local_c94 = local_f14[0xb];
    local_c0c = local_f54 * local_ca8 + local_d7c * local_cac + local_d80 * local_cb0;
    local_c90 = local_f14[0xc];
    local_c8c = local_f14[0xd];
    local_c88 = local_f14[0xe];
    local_c84 = local_f14[0xf];
    local_c08 = local_f54 * local_c98 + local_d7c * local_c9c + local_d80 * local_ca0;
    local_f28 = local_f54 * local_c88 + local_d7c * local_c8c + local_d80 * local_c90;
    local_c04 = local_f28;
    local_a70 = local_f34;
    local_a6c = local_f34;
    local_a68 = local_f34;
    local_a64 = local_f34;
    local_a60 = local_f30;
    local_a5c = local_f30;
    local_a58 = local_f30;
    local_a54 = local_f30;
    local_a50 = local_f94;
    local_a4c = local_f94;
    local_a48 = local_f94;
    local_a44 = local_f94;
    local_a40 = local_ff0;
    local_a3c = local_ff0;
    local_a38 = local_ff0;
    local_a34 = local_ff0;
    bVar55 = local_f34 < fVar4;
    if (fVar4 <= local_f34) {
      uVar41 = 0;
      uVar19 = 0;
      uVar24 = 0;
    }
    else {
      uVar41 = 2;
      uVar19 = 4;
      uVar24 = 8;
    }
    local_f00 = uVar24 | uVar19 | uVar41 | (uint)bVar55;
    bVar10 = local_f30 < local_c0c;
    if (local_c0c <= local_f30) {
      uVar46 = 0;
      uVar36 = 0;
      uVar25 = 0;
    }
    else {
      uVar46 = 2;
      uVar36 = 4;
      uVar25 = 8;
    }
    local_efc = uVar25 | uVar36 | uVar46 | (uint)bVar10;
    if (local_c08 <= local_f94) {
      uVar47 = 0;
      uVar37 = 0;
      uVar26 = 0;
    }
    else {
      uVar47 = 2;
      uVar37 = 4;
      uVar26 = 8;
    }
    local_ef8 = uVar26 | uVar37 | uVar47 | (uint)(local_f94 < local_c08);
    bVar11 = local_ff0 < local_f28;
    if (local_f28 <= local_ff0) {
      uVar48 = 0;
      uVar38 = 0;
      uVar27 = 0;
    }
    else {
      uVar48 = 2;
      uVar38 = 4;
      uVar27 = 8;
    }
    local_ef4 = uVar27 | uVar38 | (uint)bVar11 | uVar48;
    if (local_f00 != 0) {
      local_f34 = fVar4;
    }
    if (local_efc != 0) {
      local_f30 = local_c0c;
    }
    local_f2c = local_f94;
    if (local_ef8 != 0) {
      local_f2c = local_c08;
    }
    if (local_ef4 == 0) {
      local_f28 = local_ff0;
    }
    if (bVar55 != 0) {
      local_e10 = local_cc0;
    }
    if (uVar41 != 0) {
      local_e0c = local_cbc;
    }
    if (uVar19 != 0) {
      local_e08 = local_cb8;
    }
    if (uVar24 != 0) {
      local_e04 = local_f14[3];
    }
    if (bVar10 != 0) {
      local_e00 = local_cb0;
    }
    if (uVar46 != 0) {
      local_dfc = local_cac;
    }
    if (uVar36 != 0) {
      local_df8 = local_ca8;
    }
    if (uVar25 != 0) {
      local_df4 = local_f14[7];
    }
    if (local_f94 < local_c08 != 0) {
      local_df0 = local_ca0;
    }
    if (uVar47 != 0) {
      local_dec = local_c9c;
    }
    if (uVar37 != 0) {
      local_de8 = local_c98;
    }
    if (uVar26 != 0) {
      local_de4 = local_f14[0xb];
    }
    if (bVar11 != 0) {
      local_de0 = local_c90;
    }
    if (uVar48 != 0) {
      local_ddc = local_c8c;
    }
    if (uVar38 != 0) {
      local_dd8 = local_c88;
    }
    if (uVar27 != 0) {
      local_dd4 = local_f14[0xf];
    }
    local_f14 = local_f14 + 0x10;
    fVar2 = (float)((int)fVar2 + -4);
    local_f94 = local_f2c;
    local_ff0 = local_f28;
  }
  if (local_eec <= local_ef0) {
    uVar19 = 0;
  }
  else {
    uVar19 = 0xf;
  }
  if (local_ee4 <= local_ee8) {
    uVar41 = 0;
  }
  else {
    uVar41 = 0xf;
  }
  if (uVar19 == 0) {
    local_968 = local_ef0;
  }
  else {
    local_968 = local_eec;
  }
  if ((uVar19 & 1) == 0) {
    local_9d0 = local_dd0;
  }
  else {
    local_9d0 = local_dc0;
  }
  if ((uVar19 & 2) == 0) {
    local_9cc = local_dcc;
  }
  else {
    local_9cc = local_dbc;
  }
  if ((uVar19 & 4) == 0) {
    local_9c8 = local_dc8;
  }
  else {
    local_9c8 = local_db8;
  }
  if ((uVar19 & 8) == 0) {
    local_9c4 = local_dc4;
  }
  else {
    local_9c4 = local_db4;
  }
  if (uVar41 == 0) {
    fVar2 = local_ee8;
  }
  else {
    fVar2 = local_ee4;
  }
  if ((uVar41 & 1) == 0) {
    local_d70 = local_db0;
  }
  else {
    local_d70 = local_da0;
  }
  local_360 = local_d70;
  if ((uVar41 & 2) == 0) {
    fVar4 = local_dac;
  }
  else {
    fVar4 = local_d9c;
  }
  if ((uVar41 & 4) == 0) {
    local_d68 = local_da8;
  }
  else {
    local_d68 = local_d98;
  }
  if ((uVar41 & 8) == 0) {
    local_d64 = local_da4;
  }
  else {
    local_d64 = local_d94;
  }
  local_354 = local_d64;
  bVar55 = local_968 <= fVar2;
  if (!bVar55) {
    local_d70 = local_9d0;
  }
  if (!bVar55) {
    fVar4 = local_9cc;
  }
  local_d6c = fVar4;
  if (!bVar55) {
    local_d68 = local_9c8;
  }
  if (!bVar55) {
    local_d64 = local_9c4;
  }
  if (local_f30 <= local_f34) {
    uVar19 = 0;
  }
  else {
    uVar19 = 0xf;
  }
  if (local_ff0 <= local_f94) {
    uVar41 = 0;
  }
  else {
    uVar41 = 0xf;
  }
  if (uVar19 == 0) {
    fVar2 = local_f34;
  }
  else {
    fVar2 = local_f30;
  }
  if ((uVar19 & 1) == 0) {
    local_9b0 = local_e10;
  }
  else {
    local_9b0 = local_e00;
  }
  if ((uVar19 & 2) == 0) {
    local_9ac = local_e0c;
  }
  else {
    local_9ac = local_dfc;
  }
  if ((uVar19 & 4) == 0) {
    local_9a8 = local_e08;
  }
  else {
    local_9a8 = local_df8;
  }
  if ((uVar19 & 8) == 0) {
    local_9a4 = local_e04;
  }
  else {
    local_9a4 = local_df4;
  }
  if (uVar41 == 0) {
    fVar39 = local_f94;
  }
  else {
    fVar39 = local_ff0;
  }
  if ((uVar41 & 1) == 0) {
    fVar17 = local_df0;
  }
  else {
    fVar17 = local_de0;
  }
  local_260 = fVar17;
  if ((uVar41 & 2) == 0) {
    fVar32 = local_dec;
  }
  else {
    fVar32 = local_ddc;
  }
  local_25c = fVar32;
  if ((uVar41 & 4) == 0) {
    fVar50 = local_de8;
  }
  else {
    fVar50 = local_dd8;
  }
  if ((uVar41 & 8) == 0) {
    local_b4 = local_de4;
  }
  else {
    local_b4 = local_dd4;
  }
  if (fVar39 < fVar2) {
    local_b4 = local_9a4;
    fVar50 = local_9a8;
    fVar32 = local_9ac;
    fVar17 = local_9b0;
  }
  local_82c = fVar17 * param_7[1];
  local_828 = fVar17 * param_7[2];
  local_830 = fVar50 * param_7[8] + param_7[4] * fVar32 + fVar17 * *param_7;
  local_840 = local_830 + param_7[0xc];
  fVar2 = param_7[0xd] + fVar50 * param_7[9] + param_7[5] * fVar32 + fVar17 * param_7[1];
  local_83c = fVar2;
  local_838 = param_7[0xe] + fVar32 * param_7[6] + fVar17 * param_7[2] + param_7[10] * fVar50;
  local_834 = local_b4;
  local_b0 = param_7[0x11];
  local_340 = local_d70 - local_840;
  local_33c = fVar4 - fVar2;
  local_338 = local_d68 - local_838;
  local_2a0 = local_d70 - local_ec0[0];
  local_29c = fVar4 - local_ec0[1];
  local_298 = local_d68 - local_ec0[2];
  local_450 = local_d70 - local_eb4[1];
  local_44c = fVar4 - local_eb4[2];
  local_448 = local_d68 - local_eb4[3];
  local_430 = local_d70 - local_ea0;
  local_42c = fVar4 - local_e9c;
  local_428 = local_d68 - local_e98;
  local_470 = local_840 - local_e80[0];
  local_46c = fVar2 - local_e80[1];
  local_468 = local_838 - local_e80[2];
  local_410 = local_840 - local_e74[1];
  local_40c = fVar2 - local_e74[2];
  local_408 = local_838 - local_e74[3];
  local_3f0 = local_840 - local_e60;
  local_3ec = fVar2 - local_e5c;
  local_3e8 = local_838 - local_e58;
  local_3d0 = (local_d68 - local_838) * local_f88 +
              (fVar4 - fVar2) * local_f8c + (local_d70 - local_840) * local_f90;
  local_3cc = (local_d68 - local_ec0[2]) * fVar3 +
              (fVar4 - local_ec0[1]) * fVar33 + (local_d70 - local_ec0[0]) * fVar1;
  fVar39 = (local_838 - local_e80[2]) * local_f88 +
           (fVar2 - local_e80[1]) * local_f8c + (local_840 - local_e80[0]) * local_f90;
  local_98 = (local_838 - local_e74[3]) * local_f88 +
             (fVar2 - local_e74[2]) * local_f8c + (local_840 - local_e74[1]) * local_f90;
  if (local_3cc <= local_c74) {
    bVar49 = 0;
  }
  else {
    bVar49 = 2;
  }
  if (fVar39 <= local_c74) {
    bVar40 = 0;
  }
  else {
    bVar40 = 4;
  }
  if (local_c74 <=
      (local_d70 - local_ea0) * fVar1 + (fVar4 - local_e9c) * fVar33 +
      (local_d68 - local_e98) * fVar3) {
    uVar19 = 0;
  }
  else {
    uVar19 = 2;
  }
  if (local_c74 <= local_98) {
    uVar41 = 0;
  }
  else {
    uVar41 = 4;
  }
  if (local_c74 <=
      (local_838 - local_e58) * local_f88 +
      (fVar2 - local_e5c) * local_f8c + (local_840 - local_e60) * local_f90) {
    uVar24 = 0;
  }
  else {
    uVar24 = 8;
  }
  uVar19 = uVar41 | uVar24 | uVar19 |
           (uint)((local_d68 - local_eb4[3]) * fVar3 +
                  (fVar4 - local_eb4[2]) * fVar33 + (local_d70 - local_eb4[1]) * fVar1 < local_c74);
  local_f2c = local_f94;
  switch(bVar40 | bVar49 | param_7[0x11] < local_3d0) {
  case 1:
  case 3:
  case 5:
  case 7:
    local_d04 = 5;
    *param_9 = local_3d0;
    param_9[4] = local_f90;
    param_9[5] = local_f8c;
    param_9[6] = local_f88;
    param_9[7] = local_f84;
    goto LAB_00ea1679;
  case 2:
    break;
  case 4:
LAB_00ea13b6:
    if ((*(uint *)(&DAT_019efd80 + local_fe8 * 4) & uVar19) == 0) goto code_r0x00ea13c3;
    goto switchD_00ea134d_default;
  case 6:
    if (local_3cc < fVar39) goto LAB_00ea13b6;
    break;
  default:
    goto switchD_00ea134d_default;
  }
  if ((*(uint *)(&DAT_019efd70 + local_fec * 4) & uVar19) != 0) goto switchD_00ea134d_default;
  local_ec0[local_fec * 4] = local_d70;
  fVar1 = local_d68;
  local_ec0[local_fec * 4 + 1] = fVar4;
  fVar2 = local_d64;
  local_ec0[local_fec * 4 + 2] = fVar1;
  local_eb4[local_fec * 4] = fVar2;
  local_fec = local_fec + 1;
  goto LAB_00e9ab72;
code_r0x00ea13c3:
  local_e80[local_fe8 * 4] = local_840;
  fVar1 = local_838;
  local_e80[local_fe8 * 4 + 1] = fVar2;
  fVar2 = local_834;
  local_e80[local_fe8 * 4 + 2] = fVar1;
  local_e74[local_fe8 * 4] = fVar2;
  local_fe8 = local_fe8 + 1;
  goto LAB_00e9ab72;
switchD_00ea134d_default:
  param_9[4] = local_f90;
  param_9[5] = local_f8c;
  param_9[6] = local_f88;
  param_9[7] = local_f84;
  fVar1 = (local_ec0[0] - local_e80[0]) * local_f90 + (local_ec0[1] - local_e80[1]) * local_f8c +
          (local_ec0[2] - local_e80[2]) * local_f88;
  *param_9 = fVar1;
  if (local_fec == 1) {
    local_e24 = local_eb4[0];
  }
  else {
    if (local_fe8 == 1) {
      param_9[8] = fVar1 * local_f90 + local_e80[0];
      param_9[9] = fVar1 * local_f8c + local_e80[1];
      param_9[10] = local_f88 * fVar1 + local_e80[2];
      param_9[0xb] = fVar1 * local_f84 + local_e74[0];
      goto LAB_00ea1679;
    }
    local_ec0[0] = local_e30;
    local_ec0[1] = local_e2c;
    local_ec0[2] = local_e28;
  }
  param_9[8] = local_ec0[0];
  param_9[9] = local_ec0[1];
  param_9[10] = local_ec0[2];
  param_9[0xb] = local_e24;
LAB_00ea1679:
  param_8[local_fec - 2 & 3] = local_e54._0_1_;
  *param_8 = local_eb4[0]._0_1_;
  param_8[1] = local_ea4._0_1_;
  param_8[2] = local_e94._0_1_;
  param_8[local_fec] = local_e74[0]._0_1_;
  param_8[local_fec + 1] = local_e64._0_1_;
  param_8[4] = ((char)local_fec << 4 | (byte)local_d04) * '\x04' | (byte)local_fe8;
  return local_d04;
}

