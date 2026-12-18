// rea decompile_all
// name: FUN_00d4a1b0
// address: 0xd4a1b0
// body: available
// range: 0xd4a1b0-0xd53933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4a1b0(ushort *param_1,int param_2,float *param_3,int *param_4)

{
  float fVar1;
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
  char cVar12;
  byte bVar13;
  ushort uVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  short *psVar20;
  float *pfVar21;
  uint uVar22;
  ushort *puVar23;
  int iVar24;
  float *pfVar25;
  ushort *puVar26;
  float *pfVar27;
  uint uVar28;
  ushort *puVar29;
  float fVar30;
  undefined4 *puVar31;
  float fVar32;
  int *piVar33;
  uint uVar34;
  undefined4 *puVar35;
  bool bVar36;
  float10 fVar37;
  float10 fVar38;
  float10 fVar39;
  float10 fVar40;
  float10 fVar41;
  float10 fVar42;
  float10 fVar43;
  float10 fVar44;
  float10 fVar45;
  float10 fVar46;
  float10 fVar47;
  double dVar48;
  int iStack_162c;
  ushort *local_158c;
  ushort *puStack_1580;
  float *pfStack_1578;
  float fStack_1560;
  float fStack_155c;
  float fStack_1558;
  float fStack_1554;
  float local_1550;
  float local_154c;
  float local_1548;
  float local_1544;
  float fStack_153c;
  float fStack_1538;
  float *pfStack_1534;
  undefined4 uStack_1530;
  undefined4 uStack_152c;
  float fStack_1528;
  float fStack_1524;
  float *pfStack_151c;
  float fStack_1518;
  float fStack_1514;
  float fStack_1510;
  float fStack_150c;
  float fStack_1508;
  float *pfStack_1504;
  undefined4 uStack_1500;
  undefined4 uStack_14fc;
  float fStack_14f8;
  float fStack_14f4;
  float fStack_14f0;
  float fStack_14ec;
  float fStack_14e8;
  float fStack_14e4;
  float fStack_14e0;
  float fStack_14dc;
  float fStack_14d8;
  float fStack_14d4;
  float fStack_14d0;
  float fStack_14cc;
  float fStack_14c8;
  float fStack_14c4;
  float local_14c0 [8];
  float fStack_14a0;
  float fStack_149c;
  float fStack_1498;
  float afStack_1490 [6];
  undefined1 auStack_1478 [24];
  float local_1460 [7];
  float fStack_1444;
  float fStack_1440;
  float fStack_143c;
  float fStack_1438;
  float afStack_1430 [15];
  float fStack_13f4;
  undefined1 uStack_13e1;
  float afStack_13e0 [11];
  float fStack_13b4;
  float fStack_13b0;
  float fStack_13ac;
  float fStack_13a8;
  float fStack_13a4;
  float fStack_13a0;
  float fStack_139c;
  float fStack_1398;
  float fStack_1394;
  float fStack_1390;
  float fStack_138c;
  float fStack_1388;
  float fStack_1384;
  float fStack_1380;
  float fStack_137c;
  float fStack_1378;
  float fStack_1374;
  float fStack_1370;
  float fStack_136c;
  float fStack_1368;
  float fStack_1364;
  float fStack_1360;
  float fStack_135c;
  float fStack_1358;
  float fStack_1354;
  float fStack_1350;
  float fStack_134c;
  float fStack_1348;
  float fStack_1344;
  float fStack_1340;
  float fStack_133c;
  float fStack_1338;
  float fStack_1334;
  float fStack_1330;
  float fStack_132c;
  float fStack_1328;
  float fStack_1324;
  float fStack_1320;
  float fStack_131c;
  float fStack_1318;
  float fStack_1314;
  float fStack_1310;
  float fStack_130c;
  float fStack_1308;
  float fStack_1304;
  float fStack_1300;
  float fStack_12fc;
  float fStack_12f8;
  float fStack_12f4;
  float fStack_12f0;
  float fStack_12ec;
  float fStack_12e8;
  float fStack_12e4;
  float fStack_12e0;
  float fStack_12dc;
  float fStack_12d8;
  float fStack_12d4;
  float fStack_12d0;
  float fStack_12cc;
  float fStack_12c8;
  float fStack_12c4;
  float fStack_12c0;
  float fStack_12bc;
  float fStack_12b8;
  float fStack_12b4;
  float fStack_12b0;
  float fStack_12ac;
  float fStack_12a8;
  float fStack_12a4;
  float fStack_12a0;
  float fStack_129c;
  float fStack_1298;
  float fStack_1294;
  float fStack_1290;
  float fStack_1280;
  float fStack_127c;
  float fStack_1278;
  float fStack_1274;
  float fStack_1270;
  float fStack_126c;
  float fStack_1268;
  float fStack_1264;
  float fStack_1260;
  undefined4 uStack_125c;
  undefined4 uStack_1258;
  undefined4 uStack_1254;
  float fStack_1250;
  float fStack_124c;
  float fStack_1248;
  float fStack_1244;
  float fStack_1240;
  float fStack_123c;
  float fStack_1238;
  float fStack_1234;
  float fStack_1230;
  undefined4 uStack_122c;
  undefined4 uStack_1228;
  undefined4 uStack_1224;
  float fStack_1220;
  float fStack_121c;
  float fStack_1218;
  float fStack_1214;
  float fStack_1210;
  float fStack_120c;
  float fStack_1208;
  float fStack_1204;
  float fStack_1200;
  int iStack_11fc;
  float afStack_11f0 [12];
  float afStack_11c0 [12];
  float fStack_1190;
  float fStack_118c;
  float fStack_1188;
  float fStack_1184;
  float fStack_1180;
  float fStack_117c;
  float fStack_1178;
  float fStack_1174;
  float fStack_1170;
  float fStack_116c;
  float fStack_1168;
  float fStack_1164;
  float local_1160 [4];
  undefined4 local_1150;
  undefined4 local_114c;
  undefined4 local_1148;
  undefined4 local_1144;
  undefined4 local_1140;
  undefined4 local_113c;
  undefined4 local_1138;
  undefined4 local_1134;
  float local_1130 [4];
  float local_1120;
  float local_111c;
  float local_1118;
  float local_1114;
  float local_1110;
  float local_110c;
  float local_1108;
  float local_1104;
  float local_1100 [4];
  undefined4 local_10f0;
  undefined4 local_10ec;
  undefined4 local_10e8;
  undefined4 local_10e4;
  undefined4 local_10e0;
  undefined4 local_10dc;
  undefined4 local_10d8;
  undefined4 local_10d4;
  float local_10d0 [4];
  float local_10c0;
  float local_10bc;
  float local_10b8;
  float local_10b4;
  float local_10b0;
  float local_10ac;
  float local_10a8;
  float local_10a4;
  float fStack_10a0;
  float fStack_109c;
  float fStack_1098;
  float fStack_1094;
  float fStack_1090;
  float fStack_108c;
  float fStack_1088;
  float fStack_1084;
  float fStack_1080;
  float fStack_107c;
  float fStack_1078;
  float fStack_1074;
  float fStack_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float afStack_1060 [4];
  float fStack_1050;
  float fStack_104c;
  float fStack_1048;
  float fStack_1044;
  float fStack_1040;
  float fStack_103c;
  float fStack_1038;
  float fStack_1034;
  float afStack_1030 [4];
  float fStack_1020;
  float fStack_101c;
  float fStack_1018;
  float fStack_1014;
  float fStack_1010;
  float fStack_100c;
  float fStack_1008;
  float fStack_1004;
  undefined4 uStack_1000;
  undefined4 uStack_ffc;
  undefined4 uStack_ff8;
  undefined4 uStack_ff4;
  undefined4 uStack_ff0;
  undefined4 uStack_fec;
  undefined4 uStack_fe8;
  undefined4 uStack_fe4;
  undefined4 uStack_fe0;
  undefined4 uStack_fdc;
  undefined4 uStack_fd8;
  undefined4 uStack_fd4;
  float afStack_fd0 [4];
  float fStack_fc0;
  float fStack_fbc;
  float fStack_fb8;
  float fStack_fb4;
  float fStack_fb0;
  float fStack_fac;
  float fStack_fa8;
  float fStack_fa4;
  float fStack_fa0;
  float fStack_f9c;
  float fStack_f98;
  float fStack_f94;
  float fStack_f90;
  float fStack_f8c;
  float fStack_f88;
  float fStack_f84;
  float fStack_f80;
  float fStack_f7c;
  float fStack_f78;
  float fStack_f74;
  float afStack_f70 [4];
  float fStack_f60;
  float fStack_f5c;
  float fStack_f58;
  float fStack_f54;
  float fStack_f50;
  float fStack_f4c;
  float fStack_f48;
  float fStack_f44;
  float fStack_f40;
  float fStack_f3c;
  float fStack_f38;
  float fStack_f34;
  float fStack_f30;
  float fStack_f2c;
  float fStack_f28;
  float fStack_f24;
  float fStack_f20;
  float fStack_f1c;
  float fStack_f18;
  float fStack_f14;
  float fStack_f10;
  float fStack_f0c;
  float fStack_f08;
  float fStack_f04;
  float fStack_f00;
  float fStack_efc;
  float fStack_ef8;
  float fStack_ef4;
  float fStack_ef0;
  float fStack_eec;
  float fStack_ee8;
  float fStack_ee4;
  float fStack_ed4;
  float local_ed0 [12];
  float afStack_ea0 [12];
  float local_e70;
  float local_e6c;
  float local_e68;
  float local_e64;
  float fStack_e60;
  float fStack_e5c;
  float fStack_e58;
  float fStack_e54;
  float fStack_e50;
  float fStack_e4c;
  float fStack_e48;
  float fStack_e44;
  float fStack_e40;
  float fStack_e3c;
  float fStack_e38;
  float fStack_e34;
  float fStack_e30;
  float fStack_e2c;
  float fStack_e28;
  float fStack_e24;
  float fStack_e20;
  float fStack_e1c;
  float fStack_e18;
  float fStack_e14;
  undefined4 uStack_e10;
  undefined4 uStack_e0c;
  float fStack_e00;
  float fStack_dfc;
  float fStack_df8;
  float fStack_df4;
  float fStack_df0;
  float fStack_dec;
  float fStack_de8;
  float fStack_de4;
  float fStack_de0;
  float fStack_ddc;
  float fStack_dd8;
  float fStack_dd4;
  undefined4 uStack_dd0;
  undefined4 uStack_dcc;
  float fStack_dc0;
  float fStack_dbc;
  float fStack_db8;
  float fStack_db4;
  float fStack_db0;
  float fStack_dac;
  float fStack_da8;
  float fStack_da4;
  float fStack_da0;
  float fStack_d9c;
  float fStack_d98;
  float fStack_d94;
  float fStack_d90;
  float fStack_d8c;
  float fStack_d88;
  float fStack_d84;
  float fStack_d80;
  float fStack_d7c;
  float fStack_d70;
  float fStack_d6c;
  float fStack_d60;
  float fStack_d5c;
  float fStack_d58;
  float fStack_d54;
  float fStack_d50;
  float fStack_d4c;
  float fStack_d48;
  float fStack_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  float fStack_d20;
  float fStack_d1c;
  float fStack_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float fStack_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float fStack_ce4;
  float fStack_ce0;
  float fStack_cdc;
  float fStack_cd8;
  float fStack_cd4;
  float local_cc8;
  float fStack_cc4;
  float fStack_cc0;
  float fStack_cbc;
  float fStack_cb8;
  float fStack_cb4;
  float local_ca4;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c94;
  float fStack_c84;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c64;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c54;
  float local_c50;
  float local_c4c;
  float local_c48;
  float local_c44;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c34;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c24;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c04;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf4;
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be4;
  float fStack_be0;
  float fStack_bdc;
  float fStack_bd8;
  float fStack_bd4;
  float fStack_bd0;
  float fStack_bcc;
  float fStack_bc8;
  float fStack_bc4;
  float fStack_bc0;
  float fStack_bbc;
  float fStack_bb8;
  float fStack_bb0;
  float fStack_bac;
  float fStack_ba8;
  float fStack_ba4;
  float afStack_ba0 [4];
  float fStack_b90;
  float fStack_b8c;
  float fStack_b88;
  float fStack_b84;
  undefined1 auStack_b80 [36];
  float fStack_b5c;
  float fStack_b40;
  float fStack_b3c;
  undefined1 *puStack_b24;
  float local_b20 [12];
  undefined4 *local_af0;
  undefined4 *local_aec;
  float afStack_ac0 [12];
  undefined4 *puStack_a90;
  undefined4 *puStack_a8c;
  float afStack_a60 [12];
  undefined1 *puStack_a30;
  undefined1 *puStack_a2c;
  float afStack_a00 [24];
  float afStack_9a0 [4];
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_964;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_954;
  float fStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_934;
  float fStack_928;
  float fStack_924;
  float fStack_920;
  float fStack_91c;
  float fStack_918;
  float local_914;
  float fStack_910;
  ushort *local_90c;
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
  float fStack_8d4;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a4;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  undefined4 local_880 [4];
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  float local_860;
  float local_85c;
  float local_858;
  undefined1 local_840 [48];
  float local_810;
  float local_80c;
  float local_808;
  float local_804;
  undefined4 local_800 [4];
  float local_7f0;
  float local_7ec;
  float local_7e8;
  float local_7e4;
  float local_7e0;
  float local_7dc;
  float local_7d8;
  undefined1 local_7c0 [48];
  float local_790;
  float local_78c;
  float local_788;
  float local_784;
  float afStack_780 [4];
  undefined1 auStack_770 [16];
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_6ec;
  float fStack_6e8;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d4;
  float afStack_6d0 [4];
  undefined4 auStack_6c0 [12];
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_684;
  undefined4 auStack_640 [12];
  float fStack_610;
  float fStack_60c;
  float fStack_608;
  float fStack_604;
  float local_5b8;
  float local_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  undefined4 uStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  int aiStack_560 [12];
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  undefined4 uStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_404;
  float fStack_3fc;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3a8;
  float fStack_3a4;
  undefined4 uStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  undefined4 uStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  undefined4 uStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  uint uStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  undefined4 local_254;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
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
  int aiStack_198 [6];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float fStack_160;
  float fStack_150;
  float fStack_14c;
  float fStack_140;
  float fStack_13c;
  float fStack_124;
  float fStack_120;
  float fStack_118;
  float fStack_110;
  float fStack_f8;
  float fStack_f0;
  float fStack_e8;
  float fStack_dc;
  float fStack_d0;
  float fStack_cc;
  float fStack_c0;
  float fStack_bc;
  float fStack_a8;
  uint uStack_a4;
  float fStack_94;
  float fStack_90;
  float fStack_80;
  float fStack_70;
  float fStack_58;
  float fStack_48;
  float fStack_40;
  float fStack_28;
  float fStack_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xd4a1c0;
  local_cc8 = DAT_01b057d0;
  fVar39 = (float10)0;
  local_e70 = (float)fVar39;
  local_e6c = (float)fVar39;
  local_e68 = (float)fVar39;
  local_90c = (ushort *)((int)param_1 + param_2);
  local_e64 = (float)fVar39;
  local_c50 = (float)fVar39;
  local_c4c = (float)fVar39;
  pfVar21 = (float *)param_3[0xe];
  pfVar27 = local_14c0;
  for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
    *pfVar27 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pfVar27 = pfVar27 + 1;
  }
  local_c48 = (float)fVar39;
  local_c44 = (float)fVar39;
  pfVar21 = (float *)param_3[0xf];
  pfVar27 = local_1460;
  for (iVar24 = 0x10; iVar24 != 0; iVar24 = iVar24 + -1) {
    *pfVar27 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    pfVar27 = pfVar27 + 1;
  }
  local_ca4 = param_3[0x16];
  fVar32 = (float)param_4[1];
  local_914 = DAT_01b057d0;
  pfVar21 = (float *)*param_4;
  fVar1 = local_ca4;
  fVar15 = param_3[0x15];
  fVar16 = param_3[0x13];
  *pfVar21 = *pfVar21 + 1.1920929e-07;
  *(undefined1 *)pfVar21 = 1;
  *(short *)(pfVar21 + 1) = SUB42(fVar15,0);
  *(undefined2 *)((int)pfVar21 + 6) = local_ca4._0_2_;
  pfVar21[2] = fVar32;
  pfVar21[3] = fVar16;
  *(undefined1 *)((int)pfVar21 + 1) = 8;
  *param_4 = (int)(pfVar21 + 4);
  if (local_90c <= param_1) {
    return;
  }
  fVar38 = fVar39;
  fVar37 = fVar39;
  local_ca4 = fVar1;
  do {
    fVar41 = (float10)0;
    fVar42 = (float10)1.5;
    fVar40 = (float10)2.0;
    uVar14 = *param_1;
    puVar29 = param_1;
code_r0x00d4a2f4:
    switch(uVar14) {
    case 0:
      goto switchD_00d4a2f6_caseD_0;
    case 1:
      *param_4 = *param_4 + -0x10;
      (**(code **)(puVar29 + 2))(*(undefined4 *)(puVar29 + 4));
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + 800000;
      break;
    case 2:
      pfVar21 = (float *)param_3[0xe];
      pfVar27 = pfVar21;
      pfVar25 = afStack_1030;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar25 = *pfVar27;
        pfVar27 = pfVar27 + 1;
        pfVar25 = pfVar25 + 1;
      }
      iVar24 = 3;
      pfVar27 = afStack_1490 + 2;
      pfVar25 = (float *)(puVar29 + 0x24);
      do {
        fVar32 = pfVar25[-1];
        fVar15 = *pfVar25;
        iVar24 = iVar24 + -1;
        fVar16 = pfVar25[-2];
        pfVar27[-2] = afStack_1030[0] * fVar16;
        pfVar27[-1] = afStack_1030[1] * fVar16;
        *pfVar27 = afStack_1030[2] * fVar16;
        pfVar27[1] = fVar16 * afStack_1030[3];
        pfVar27[-2] = fVar32 * fStack_1020 + pfVar27[-2];
        pfVar27[-1] = fVar32 * fStack_101c + pfVar27[-1];
        *pfVar27 = fVar32 * fStack_1018 + *pfVar27;
        pfVar27[1] = fVar32 * fStack_1014 + pfVar27[1];
        pfVar27[-2] = fStack_1010 * fVar15 + pfVar27[-2];
        pfVar27[-1] = fStack_100c * fVar15 + pfVar27[-1];
        *pfVar27 = fStack_1008 * fVar15 + *pfVar27;
        pfVar27[1] = fVar15 * fStack_1004 + pfVar27[1];
        pfVar27 = pfVar27 + -4;
        pfVar25 = pfVar25 + -4;
      } while (-1 < iVar24);
      afStack_1490[0] = pfVar21[0xc] + afStack_1490[0];
      afStack_1490[1] = pfVar21[0xd] + afStack_1490[1];
      afStack_1490[2] = pfVar21[0xe] + afStack_1490[2];
      afStack_1490[3] = pfVar21[0xf] + afStack_1490[3];
      pfVar21 = (float *)param_3[0xf];
      pfVar27 = pfVar21;
      pfVar25 = afStack_f70;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar25 = *pfVar27;
        pfVar27 = pfVar27 + 1;
        pfVar25 = pfVar25 + 1;
      }
      iVar24 = 3;
      pfVar27 = afStack_1430 + 2;
      pfVar25 = (float *)(puVar29 + 0x44);
      do {
        fVar32 = pfVar25[-1];
        fVar15 = *pfVar25;
        iVar24 = iVar24 + -1;
        fVar16 = pfVar25[-2];
        pfVar27[-2] = afStack_f70[0] * fVar16;
        pfVar27[-1] = afStack_f70[1] * fVar16;
        *pfVar27 = afStack_f70[2] * fVar16;
        pfVar27[1] = fVar16 * afStack_f70[3];
        pfVar27[-2] = fVar32 * fStack_f60 + pfVar27[-2];
        pfVar27[-1] = fVar32 * fStack_f5c + pfVar27[-1];
        *pfVar27 = fVar32 * fStack_f58 + *pfVar27;
        pfVar27[1] = fVar32 * fStack_f54 + pfVar27[1];
        pfVar27[-2] = fStack_f50 * fVar15 + pfVar27[-2];
        pfVar27[-1] = fStack_f4c * fVar15 + pfVar27[-1];
        *pfVar27 = fStack_f48 * fVar15 + *pfVar27;
        pfVar27[1] = fVar15 * fStack_f44 + pfVar27[1];
        pfVar27 = pfVar27 + -4;
        pfVar25 = pfVar25 + -4;
      } while (-1 < iVar24);
      param_1 = puVar29 + 0x48;
      afStack_1430[0] = afStack_1430[0] + pfVar21[0xc];
      afStack_1430[1] = pfVar21[0xd] + afStack_1430[1];
      afStack_1430[2] = pfVar21[0xe] + afStack_1430[2];
      afStack_1430[3] = pfVar21[0xf] + afStack_1430[3];
      break;
    case 3:
      pfVar21 = (float *)param_3[0xe];
      fVar32 = *(float *)(puVar29 + 8);
      fVar15 = *(float *)(puVar29 + 10);
      fStack_124 = fVar15 * pfVar21[7] + pfVar21[3] * fVar32;
      fVar16 = *(float *)(puVar29 + 0xc);
      afStack_1490[0] = fVar16 * pfVar21[8] + fVar15 * pfVar21[4] + fVar32 * *pfVar21 + pfVar21[0xc]
      ;
      afStack_1490[1] =
           pfVar21[9] * fVar16 + pfVar21[5] * fVar15 + pfVar21[1] * fVar32 + pfVar21[0xd];
      afStack_1490[2] =
           pfVar21[0xe] + pfVar21[10] * fVar16 + pfVar21[6] * fVar15 + pfVar21[2] * fVar32;
      afStack_1490[3] = fVar16 * pfVar21[0xb] + fStack_124 + pfVar21[0xf];
      pfVar21 = (float *)param_3[0xf];
      fVar32 = *(float *)(puVar29 + 0x10);
      fVar15 = *(float *)(puVar29 + 0x12);
      fStack_94 = fVar15 * pfVar21[7] + pfVar21[3] * fVar32;
      fVar16 = *(float *)(puVar29 + 0x14);
      param_1 = puVar29 + 0x18;
      afStack_1430[0] = fVar16 * pfVar21[8] + fVar15 * pfVar21[4] + fVar32 * *pfVar21 + pfVar21[0xc]
      ;
      afStack_1430[1] =
           pfVar21[9] * fVar16 + pfVar21[5] * fVar15 + pfVar21[1] * fVar32 + pfVar21[0xd];
      afStack_1430[2] =
           pfVar21[0xe] + pfVar21[10] * fVar16 + pfVar21[6] * fVar15 + pfVar21[2] * fVar32;
      afStack_1430[3] = fVar16 * pfVar21[0xb] + fStack_94 + pfVar21[0xf];
      break;
    case 4:
      pfVar21 = (float *)param_3[0xe];
      pfVar27 = afStack_fd0;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      iVar24 = 3;
      pfVar21 = afStack_1490 + 2;
      pfVar27 = (float *)(puVar29 + 0x24);
      do {
        fVar32 = pfVar27[-1];
        fVar15 = *pfVar27;
        iVar24 = iVar24 + -1;
        fVar16 = pfVar27[-2];
        pfVar21[-2] = afStack_fd0[0] * fVar16;
        pfVar21[-1] = afStack_fd0[1] * fVar16;
        *pfVar21 = afStack_fd0[2] * fVar16;
        pfVar21[1] = fVar16 * afStack_fd0[3];
        pfVar21[-2] = fVar32 * fStack_fc0 + pfVar21[-2];
        pfVar21[-1] = fVar32 * fStack_fbc + pfVar21[-1];
        *pfVar21 = fVar32 * fStack_fb8 + *pfVar21;
        pfVar21[1] = fVar32 * fStack_fb4 + pfVar21[1];
        pfVar21[-2] = fStack_fb0 * fVar15 + pfVar21[-2];
        pfVar21[-1] = fStack_fac * fVar15 + pfVar21[-1];
        *pfVar21 = fStack_fa8 * fVar15 + *pfVar21;
        pfVar21[1] = fVar15 * fStack_fa4 + pfVar21[1];
        pfVar21 = pfVar21 + -4;
        pfVar27 = pfVar27 + -4;
      } while (-1 < iVar24);
      pfVar21 = (float *)param_3[0xf];
      pfVar27 = afStack_1060;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      iVar24 = 3;
      pfVar21 = afStack_1430 + 2;
      pfVar27 = (float *)(puVar29 + 0x3c);
      do {
        fVar32 = pfVar27[-1];
        fVar15 = *pfVar27;
        iVar24 = iVar24 + -1;
        fVar16 = pfVar27[-2];
        pfVar21[-2] = afStack_1060[0] * fVar16;
        pfVar21[-1] = afStack_1060[1] * fVar16;
        *pfVar21 = afStack_1060[2] * fVar16;
        pfVar21[1] = fVar16 * afStack_1060[3];
        pfVar21[-2] = fStack_1050 * fVar32 + pfVar21[-2];
        pfVar21[-1] = fStack_104c * fVar32 + pfVar21[-1];
        *pfVar21 = fStack_1048 * fVar32 + *pfVar21;
        pfVar21[1] = fStack_1044 * fVar32 + pfVar21[1];
        pfVar21[-2] = fStack_1040 * fVar15 + pfVar21[-2];
        pfVar21[-1] = fStack_103c * fVar15 + pfVar21[-1];
        *pfVar21 = fStack_1038 * fVar15 + *pfVar21;
        pfVar21[1] = fVar15 * fStack_1034 + pfVar21[1];
        pfVar21 = pfVar21 + -4;
        pfVar27 = pfVar27 + -4;
      } while (-1 < iVar24);
      param_1 = puVar29 + 0x38;
      break;
    case 5:
      FUN_00d45430(puVar29,param_3,local_14c0,local_1460,&local_e70,&local_c50,&local_cc8);
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + 0x18;
      break;
    case 6:
      pfVar21 = (float *)*param_4;
      fStack_56c = DAT_01b05794;
      fStack_564 = DAT_01b0579c;
      fStack_570 = DAT_01b05790;
      fStack_568 = DAT_01b05798;
      fVar39 = fVar38 * fVar38 + fVar39 * fVar39 + fVar37 * fVar37;
      if ((NAN(fVar39) || NAN(fVar41)) || fVar39 < fVar41 == (fVar39 == fVar41)) {
        fVar39 = SQRT(fVar39);
      }
      else {
        fVar39 = fVar41;
      }
      fVar38 = (float10)local_c48 * (float10)local_c48 +
               (float10)local_c4c * (float10)local_c4c + (float10)local_c50 * (float10)local_c50;
      if ((NAN(fVar38) || NAN(fVar41)) || fVar38 < fVar41 == (fVar38 == fVar41)) {
        fVar38 = SQRT(fVar38);
      }
      else {
        fVar38 = fVar41;
      }
      fVar32 = (float)fVar39;
      fStack_304 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                          0x7f000000U - (int)fVar32);
      fVar37 = (float10)fStack_304;
      fVar37 = (fVar40 - fVar37 * fVar39) * fVar37;
      fVar37 = (fVar40 - fVar37 * fVar39) * fVar37;
      fVar37 = (fVar40 - fVar37 * fVar39) * fVar37;
      fVar32 = (float)fVar38;
      fVar32 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                      0x7f000000U - (int)fVar32);
      fVar42 = (fVar40 - (float10)fVar32 * fVar38) * (float10)fVar32;
      fVar42 = (fVar40 - fVar42 * fVar38) * (float10)(float)fVar42;
      fStack_ed4 = (float)fVar42;
      fVar40 = (fVar40 - fVar42 * fVar38) * (float10)fStack_ed4;
      fStack_500 = (float)((float10)local_e70 * fVar37);
      fStack_4fc = (float)((float10)local_e6c * fVar37);
      fStack_4f8 = (float)((float10)local_e68 * fVar37);
      fStack_90 = (float)((float10)local_c50 * fVar40);
      fVar37 = (float10)local_c4c * fVar40;
      fVar40 = (float10)local_c48 * fVar40;
      if (fVar39 <= (float10)DAT_01b057f0) {
        fStack_500 = DAT_01b05790;
        fStack_4fc = DAT_01b05794;
        fStack_4f8 = DAT_01b05798;
      }
      if (fVar38 <= (float10)DAT_01b057f0) {
        fStack_90 = DAT_01b05790;
        fVar37 = (float10)DAT_01b05794;
        fVar40 = (float10)DAT_01b05798;
      }
      pfVar21[8] = fStack_500;
      pfVar21[9] = fStack_4fc;
      pfVar21[10] = fStack_4f8;
      pfVar21[0xb] = (float)fVar39;
      pfVar21[0xc] = fStack_90;
      pfVar21[0xd] = (float)fVar37;
      pfVar21[0xe] = (float)fVar40;
      pfVar21[0xf] = (float)fVar38;
      pfVar21[3] = param_3[0x10] * param_3[2];
      fVar32 = *(float *)(puVar29 + 10);
      pfVar21[1] = *(float *)(puVar29 + 8);
      pfVar21[2] = fVar32;
      fVar39 = (float10)*(float *)(puVar29 + 0xe);
      *(bool *)(pfVar21 + 4) =
           (!NAN(fVar41) && !NAN(fVar39)) && fVar41 < fVar39 != (fVar41 == fVar39);
      pfVar21[5] = *(float *)(puVar29 + 0xc);
      pfVar21[6] = *(float *)(puVar29 + 0xe);
      param_1 = puVar29 + 0x10;
      *pfVar21 = *pfVar21 + 1.1920929e-07;
      *(undefined1 *)pfVar21 = 0x12;
      *param_4 = (int)(pfVar21 + 0x10);
      param_4[1] = param_4[1] + 8;
      break;
    case 7:
      fStack_f9c = afStack_1490[1];
      fStack_fa0 = afStack_1490[0];
      fStack_f90 = afStack_1430[0];
      fStack_f98 = afStack_1490[2];
      fStack_f94 = afStack_1490[3];
      fStack_f84 = afStack_1430[3];
      fStack_f8c = afStack_1430[1];
      fStack_f88 = afStack_1430[2];
      uVar22 = (uint)(byte)puVar29[1];
      fStack_f80 = local_1460[uVar22 * 4];
      fStack_f7c = local_1460[uVar22 * 4 + 1];
      fStack_f78 = local_1460[uVar22 * 4 + 2];
      fStack_f74 = local_1460[uVar22 * 4 + 3];
      FUN_00c42f70(&fStack_fa0);
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + 8;
      break;
    case 8:
      fStack_dfc = afStack_1490[1];
      fStack_e00 = afStack_1490[0];
      fStack_df0 = afStack_1430[0];
      fStack_df8 = afStack_1490[2];
      fStack_df4 = afStack_1490[3];
      fStack_de4 = afStack_1430[3];
      fStack_dec = afStack_1430[1];
      fStack_de8 = afStack_1430[2];
      uVar22 = (uint)(byte)puVar29[1];
      fStack_de0 = local_1460[uVar22 * 4];
      fStack_ddc = local_1460[uVar22 * 4 + 1];
      fStack_dd8 = local_1460[uVar22 * 4 + 2];
      fStack_dd4 = local_1460[uVar22 * 4 + 3];
      uStack_dd0 = *(undefined4 *)(puVar29 + 2);
      uStack_dcc = *(undefined4 *)(puVar29 + 4);
      FUN_00c43b10(&fStack_e00);
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + 8;
      break;
    case 9:
      fStack_e3c = afStack_1490[1];
      fStack_e40 = afStack_1490[0];
      fStack_e30 = afStack_1430[0];
      fStack_e38 = afStack_1490[2];
      fStack_e34 = afStack_1490[3];
      fStack_e24 = afStack_1430[3];
      fStack_e2c = afStack_1430[1];
      fStack_e28 = afStack_1430[2];
      uStack_e10 = *(undefined4 *)(puVar29 + 2);
      uStack_e0c = *(undefined4 *)(puVar29 + 4);
      uVar22 = (uint)(byte)puVar29[1];
      fStack_e20 = local_1460[uVar22 * 4];
      fStack_e1c = local_1460[uVar22 * 4 + 1];
      fStack_e18 = local_1460[uVar22 * 4 + 2];
      fStack_e14 = local_1460[uVar22 * 4 + 3];
      FUN_00c43e20(&fStack_e40);
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + 8;
      break;
    case 10:
      if (((char)puVar29[1] == '\0') || ((float10)*(float *)(puVar29 + 2) <= fVar41)) {
        pfVar21 = (float *)*param_4;
        param_1 = puVar29 + 8;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(undefined1 *)(pfVar21 + 1) = 2;
        *param_4 = (int)(pfVar21 + 4);
        param_4[1] = param_4[1] + 0x10;
      }
      else {
        fStack_1220 = afStack_1490[0];
        fStack_121c = afStack_1490[1];
        fStack_1218 = afStack_1490[2];
        fStack_1214 = afStack_1490[3];
        uVar22 = (uint)*(byte *)((int)puVar29 + 3);
        fStack_1210 = local_1460[uVar22 * 4];
        fStack_120c = local_1460[uVar22 * 4 + 1];
        fStack_1208 = local_1460[uVar22 * 4 + 2];
        fStack_1204 = local_1460[uVar22 * 4 + 3];
        fStack_1200 = *(float *)(puVar29 + 2);
        iStack_11fc = param_4[1];
        fVar15 = param_3[0xc];
        fVar32 = param_3[9];
        fVar16 = param_3[0xd];
        pfVar21 = (float *)*param_4;
        *pfVar21 = fStack_1210;
        pfVar21[1] = fStack_120c;
        pfVar21[2] = fStack_1208;
        pfVar21[3] = fStack_1204;
        fVar1 = afStack_1490[0] - *(float *)((int)fVar15 + 0x70);
        fVar2 = afStack_1490[1] - *(float *)((int)fVar15 + 0x74);
        fVar3 = afStack_1490[2] - *(float *)((int)fVar15 + 0x78);
        fStack_4c0 = afStack_1490[0] - *(float *)((int)fVar16 + 0x70);
        fStack_4bc = afStack_1490[1] - *(float *)((int)fVar16 + 0x74);
        fStack_4b8 = afStack_1490[2] - *(float *)((int)fVar16 + 0x78);
        fVar30 = fVar2 * fStack_1208 - fVar3 * fStack_120c;
        fVar5 = fVar3 * fStack_1210 - fVar1 * fStack_1208;
        fVar1 = fVar1 * fStack_120c - fVar2 * fStack_1210;
        fVar3 = fStack_4b8 * fStack_120c - fStack_4bc * fStack_1208;
        fVar4 = fStack_4c0 * fStack_1208 - fStack_4b8 * fStack_1210;
        fVar2 = fStack_4bc * fStack_1210 - fStack_4c0 * fStack_120c;
        pfVar21[4] = *(float *)((int)fVar15 + 0x40) * fVar30;
        pfVar21[5] = *(float *)((int)fVar15 + 0x44) * fVar30;
        pfVar21[6] = *(float *)((int)fVar15 + 0x48) * fVar30;
        pfVar21[7] = fVar30 * *(float *)((int)fVar15 + 0x4c);
        pfVar21[4] = fVar5 * *(float *)((int)fVar15 + 0x50) + pfVar21[4];
        pfVar21[5] = *(float *)((int)fVar15 + 0x54) * fVar5 + pfVar21[5];
        pfVar21[6] = *(float *)((int)fVar15 + 0x58) * fVar5 + pfVar21[6];
        pfVar21[7] = *(float *)((int)fVar15 + 0x5c) * fVar5 + pfVar21[7];
        pfVar21[4] = fVar1 * *(float *)((int)fVar15 + 0x60) + pfVar21[4];
        pfVar21[5] = *(float *)((int)fVar15 + 100) * fVar1 + pfVar21[5];
        pfVar21[6] = *(float *)((int)fVar15 + 0x68) * fVar1 + pfVar21[6];
        pfVar21[7] = *(float *)((int)fVar15 + 0x6c) * fVar1 + pfVar21[7];
        pfVar21[8] = *(float *)((int)fVar16 + 0x40) * fVar3;
        pfVar21[9] = *(float *)((int)fVar16 + 0x44) * fVar3;
        pfVar21[10] = *(float *)((int)fVar16 + 0x48) * fVar3;
        pfVar21[0xb] = *(float *)((int)fVar16 + 0x4c) * fVar3;
        pfVar21[8] = fVar4 * *(float *)((int)fVar16 + 0x50) + pfVar21[8];
        pfVar21[9] = *(float *)((int)fVar16 + 0x54) * fVar4 + pfVar21[9];
        pfVar21[10] = *(float *)((int)fVar16 + 0x58) * fVar4 + pfVar21[10];
        pfVar21[0xb] = *(float *)((int)fVar16 + 0x5c) * fVar4 + pfVar21[0xb];
        pfVar21[8] = fVar2 * *(float *)((int)fVar16 + 0x60) + pfVar21[8];
        pfVar21[9] = *(float *)((int)fVar16 + 100) * fVar2 + pfVar21[9];
        pfVar21[10] = *(float *)((int)fVar16 + 0x68) * fVar2 + pfVar21[10];
        pfVar21[0xb] = fVar2 * *(float *)((int)fVar16 + 0x6c) + pfVar21[0xb];
        fStack_1b0 = pfVar21[8] * pfVar21[8] * *(float *)((int)fVar16 + 0x30) +
                     *(float *)((int)fVar15 + 0x30) * pfVar21[4] * pfVar21[4];
        fStack_1ac = *(float *)((int)fVar16 + 0x34) * pfVar21[9] * pfVar21[9] +
                     *(float *)((int)fVar15 + 0x34) * pfVar21[5] * pfVar21[5];
        fStack_1a8 = *(float *)((int)fVar15 + 0x38) * pfVar21[6] * pfVar21[6] +
                     *(float *)((int)fVar16 + 0x38) * pfVar21[10] * pfVar21[10];
        fVar1 = *(float *)((int)fVar16 + 0x30) + *(float *)((int)fVar15 + 0x30);
        fVar2 = *(float *)((int)fVar15 + 0x34) + *(float *)((int)fVar16 + 0x34);
        fVar3 = *(float *)((int)fVar15 + 0x38) + *(float *)((int)fVar16 + 0x38);
        fVar15 = *(float *)((int)fVar15 + 0x3c) + *(float *)((int)fVar16 + 0x3c);
        fStack_8d0 = _DAT_01b05800;
        if (_DAT_01b05800 < fVar1) {
          fStack_8d0 = fVar1;
        }
        fStack_8cc = _DAT_01b05804;
        if (_DAT_01b05804 < fVar2) {
          fStack_8cc = fVar2;
        }
        fStack_8c8 = _DAT_01b05808;
        if (_DAT_01b05808 < fVar3) {
          fStack_8c8 = fVar3;
        }
        fStack_8c4 = _DAT_01b0580c;
        if (_DAT_01b0580c < fVar15) {
          fStack_8c4 = fVar15;
        }
        param_1 = puVar29 + 8;
        fVar15 = fStack_1ac + fStack_1b0 + fStack_1a8 + fStack_8c4;
        pfVar21[0xb] = fVar15;
        fStack_2fc = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                            0x7f000000U - (int)fVar15);
        fVar16 = (2.0 - fStack_2fc * fVar15) * fStack_2fc;
        fVar16 = (2.0 - fVar16 * fVar15) * fVar16;
        pfVar21[7] = (2.0 - fVar16 * fVar15) * fVar16 * fVar32;
        pfVar21[3] = *(float *)(iStack_11fc + 4) * param_3[8];
        pfVar21 = (float *)*param_4;
        fVar32 = param_3[1];
        *param_4 = (int)(pfVar21 + 0x10);
        pfVar21[0xc] = fVar32 * fStack_1200;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 9;
        param_4[1] = param_4[1] + 0x10;
      }
      break;
    case 0xb:
      if (((char)puVar29[1] == '\0') || (*(int *)(puVar29 + 4) == 0)) {
        pfVar21 = (float *)*param_4;
        param_1 = puVar29 + 0x10;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(undefined1 *)(pfVar21 + 1) = 2;
        *param_4 = (int)(pfVar21 + 4);
        param_4[1] = param_4[1] + 0x10;
      }
      else {
        uVar18 = *(undefined4 *)(puVar29 + 4);
        iVar24 = *param_4;
        fStack_1518 = (float)fVar41;
        fStack_1514 = (float)fVar41;
        FUN_00eed3a0(local_1460 + (uint)*(byte *)((int)puVar29 + 3) * 4,afStack_1490,param_3,iVar24)
        ;
        iVar17 = param_4[2];
        fStack_150c = *(float *)((short)puVar29[3] + iVar17);
        pfVar21 = (float *)((short)puVar29[3] + iVar17);
        if (*(char *)((short)puVar29[2] + iVar17) == '\0') {
          *(undefined1 *)((short)puVar29[2] + iVar17) = 1;
          fStack_150c = *(float *)(puVar29 + 8);
        }
        pfStack_151c = param_3;
        fStack_1518 = *(float *)param_4[1];
        fStack_1514 = (float)((undefined4 *)param_4[1])[1];
        fStack_1510 = *(float *)(puVar29 + 8) - fStack_150c;
        uVar22 = (uint)*(byte *)((int)puVar29 + 3);
        fStack_150c = fStack_150c -
                      ((afStack_1490[0] - afStack_1430[0]) * local_1460[uVar22 * 4] +
                       local_1460[uVar22 * 4 + 1] * (afStack_1490[1] - afStack_1430[1]) +
                      local_1460[uVar22 * 4 + 2] * (afStack_1490[2] - afStack_1430[2]));
        FUN_00eed150(uVar18);
        FUN_00eed340(auStack_1478,param_3,iVar24,param_4);
        if (*(float *)(puVar29 + 8) != *pfVar21) {
          *pfVar21 = *(float *)(puVar29 + 8);
        }
        param_1 = puVar29 + 0x10;
        param_4[1] = param_4[1] + 0x10;
      }
      break;
    case 0xc:
      uVar22 = (uint)(byte)puVar29[1];
      uVar34 = (uint)(byte)(&DAT_019e3c31)[uVar22];
      uVar28 = (uint)(byte)(&DAT_019e3c32)[uVar22];
      fStack_1280 = local_14c0[uVar22 * 4];
      fStack_127c = local_14c0[uVar22 * 4 + 1];
      fStack_1274 = local_14c0[uVar22 * 4 + 3];
      uStack_125c = *(undefined4 *)((int)local_1460 + uVar34 + 4);
      fStack_1260 = *(float *)((int)local_1460 + uVar34);
      uStack_1254 = *(undefined4 *)((int)local_1460 + uVar34 + 0xc);
      uStack_1258 = *(undefined4 *)((int)local_1460 + uVar34 + 8);
      fStack_1278 = local_14c0[uVar22 * 4 + 2];
      fStack_1270 = (float)*(undefined4 *)((int)local_1460 + uVar28);
      fStack_1268 = *(float *)((int)local_1460 + uVar28 + 8);
      fStack_126c = (float)*(undefined4 *)((int)local_1460 + uVar28 + 4);
      fStack_1264 = *(float *)((int)local_1460 + uVar28 + 0xc);
      FUN_00c42a90(&fStack_1280);
      fStack_1260 = (float)*(undefined4 *)((int)local_1460 + uVar28);
      uStack_125c = *(undefined4 *)((int)local_1460 + uVar28 + 4);
      uStack_1258 = *(undefined4 *)((int)local_1460 + uVar28 + 8);
      uStack_1254 = *(undefined4 *)((int)local_1460 + uVar28 + 0xc);
      fStack_1270 = -*(float *)((int)local_1460 + uVar34);
      fStack_126c = -*(float *)((int)local_1460 + uVar34 + 4);
      fStack_1268 = -*(float *)((int)local_1460 + uVar34 + 8);
      fStack_1264 = -*(float *)((int)local_1460 + uVar34 + 0xc);
      FUN_00c42a90(&fStack_1280,param_3,param_4);
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + 0x10;
      break;
    case 0xd:
      cVar12 = *(char *)((int)puVar29 + 5);
      if (cVar12 == '\x01') {
        uVar22 = (uint)*(byte *)((int)puVar29 + 3);
        fStack_1190 = local_14c0[uVar22 * 4];
        fStack_118c = local_14c0[uVar22 * 4 + 1];
        fStack_1188 = local_14c0[uVar22 * 4 + 2];
        fStack_1184 = local_14c0[uVar22 * 4 + 3];
        uVar22 = (uint)(byte)puVar29[2];
        fStack_1170 = local_1460[uVar22 * 4];
        fStack_116c = local_1460[uVar22 * 4 + 1];
        fStack_1168 = local_1460[uVar22 * 4 + 2];
        fStack_1164 = local_1460[uVar22 * 4 + 3];
        fStack_1180 = fStack_1168 * fStack_118c - fStack_116c * fStack_1188;
        fStack_117c = fStack_1188 * fStack_1170 - fStack_1168 * fStack_1190;
        fStack_1178 = fStack_116c * fStack_1190 - fStack_118c * fStack_1170;
        fStack_1174 = (float)fVar41;
        FUN_00c42a90(&fStack_1190);
      }
      else if (cVar12 == '\x02') {
        uVar22 = (uint)(byte)puVar29[2];
        uVar34 = (uint)(byte)(&DAT_019e3c31)[uVar22];
        uVar28 = (uint)(byte)(&DAT_019e3c32)[uVar22];
        fStack_1250 = local_14c0[uVar22 * 4];
        fStack_124c = local_14c0[uVar22 * 4 + 1];
        fStack_1248 = local_14c0[uVar22 * 4 + 2];
        fStack_1244 = local_14c0[uVar22 * 4 + 3];
        fStack_123c = *(float *)((int)local_1460 + uVar28 + 4);
        fStack_1230 = *(float *)((int)local_1460 + uVar34);
        uStack_122c = *(undefined4 *)((int)local_1460 + uVar34 + 4);
        uStack_1228 = *(undefined4 *)((int)local_1460 + uVar34 + 8);
        uStack_1224 = *(undefined4 *)((int)local_1460 + uVar34 + 0xc);
        fStack_1238 = *(float *)((int)local_1460 + uVar28 + 8);
        fStack_1240 = (float)*(undefined4 *)((int)local_1460 + uVar28);
        fStack_1234 = *(float *)((int)local_1460 + uVar28 + 0xc);
        FUN_00c42a90(&fStack_1250);
        fStack_1230 = (float)*(undefined4 *)((int)local_1460 + uVar28);
        uStack_122c = *(undefined4 *)((int)local_1460 + uVar28 + 4);
        uStack_1228 = *(undefined4 *)((int)local_1460 + uVar28 + 8);
        uStack_1224 = *(undefined4 *)((int)local_1460 + uVar28 + 0xc);
        fStack_1240 = -*(float *)((int)local_1460 + uVar34);
        fStack_123c = -*(float *)((int)local_1460 + uVar34 + 4);
        fStack_1238 = -*(float *)((int)local_1460 + uVar34 + 8);
        fStack_1234 = -*(float *)((int)local_1460 + uVar34 + 0xc);
        FUN_00c42a90(&fStack_1250,param_3,param_4);
      }
      else {
        iVar24 = 0;
        if (cVar12 != '\0') {
          do {
            bVar13 = *(byte *)(iVar24 + 2 + (int)puVar29);
            uVar22 = (uint)(byte)(&DAT_019e3c30)[bVar13];
            uStack_ff0 = *(undefined4 *)((int)local_14c0 + uVar22);
            uStack_fec = *(undefined4 *)((int)local_14c0 + uVar22 + 4);
            uStack_fe8 = *(undefined4 *)((int)local_14c0 + uVar22 + 8);
            uStack_fe4 = *(undefined4 *)((int)local_14c0 + uVar22 + 0xc);
            uVar22 = (uint)(byte)(&DAT_019e3c31)[bVar13];
            uStack_1000 = *(undefined4 *)((int)local_14c0 + uVar22);
            uStack_ffc = *(undefined4 *)((int)local_14c0 + uVar22 + 4);
            uStack_ff8 = *(undefined4 *)((int)local_14c0 + uVar22 + 8);
            uStack_ff4 = *(undefined4 *)((int)local_14c0 + uVar22 + 0xc);
            uVar22 = (uint)(byte)(&DAT_019e3c32)[bVar13];
            uStack_fe0 = *(undefined4 *)((int)local_1460 + uVar22);
            uStack_fdc = *(undefined4 *)((int)local_1460 + uVar22 + 4);
            uStack_fd8 = *(undefined4 *)((int)local_1460 + uVar22 + 8);
            uStack_fd4 = *(undefined4 *)((int)local_1460 + uVar22 + 0xc);
            FUN_00c42a90(&uStack_1000);
            iVar24 = iVar24 + 1;
          } while (iVar24 < (int)(uint)*(byte *)((int)puVar29 + 5));
        }
      }
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + (uint)*(byte *)((int)puVar29 + 5) * 8;
      break;
    case 0xe:
      if ((char)puVar29[1] == '\0') {
        bVar36 = true;
      }
      else {
        uVar22 = (uint)*(byte *)((int)puVar29 + 3);
        uVar34 = (uint)(byte)puVar29[2];
        fStack_1294 = param_3[0x10] * *(float *)(puVar29 + 8);
        fStack_240 = local_1460[uVar22 * 4];
        fStack_23c = local_1460[uVar22 * 4 + 1];
        fStack_1290 = param_3[0x11] * *(float *)(puVar29 + 10);
        fStack_238 = local_1460[uVar22 * 4 + 2];
        fStack_234 = local_1460[uVar22 * 4 + 3];
        fStack_12b0 = local_1460[uVar22 * 4];
        fStack_12ac = local_1460[uVar22 * 4 + 1];
        fStack_12a4 = local_1460[uVar22 * 4 + 3];
        fStack_51c = local_14c0[uVar34 * 4 + 1];
        fStack_12a8 = local_1460[uVar22 * 4 + 2];
        fStack_520 = local_14c0[uVar34 * 4];
        fStack_12a0 = *(float *)(puVar29 + 4);
        fStack_129c = *(float *)(puVar29 + 6);
        fStack_514 = local_14c0[uVar34 * 4 + 3];
        fStack_230 = local_1460[uVar34 * 4];
        fStack_228 = local_1460[uVar34 * 4 + 2];
        fStack_518 = local_14c0[uVar34 * 4 + 2];
        fVar39 = (float10)local_1460[uVar34 * 4 + 2];
        fStack_22c = local_1460[uVar34 * 4 + 1];
        fVar38 = (float10)local_1460[uVar22 * 4 + 1];
        fStack_224 = local_1460[uVar34 * 4 + 3];
        fVar37 = (float10)local_1460[uVar34 * 4 + 1];
        fVar40 = (float10)local_1460[uVar22 * 4 + 2];
        fStack_80 = (float)(fVar39 * fVar38 - fVar37 * fVar40);
        fVar42 = (float10)local_1460[uVar34 * 4];
        fVar43 = (float10)fStack_240;
        fVar44 = (float10)local_14c0[uVar34 * 4 + 2];
        fVar39 = (float10)fpatan((float10)fStack_80 * (float10)fStack_520 +
                                 (float10)fStack_51c * (fVar40 * fVar42 - fVar39 * fVar43) +
                                 fVar44 * (fVar37 * fVar43 - fVar38 * fVar42),
                                 fVar42 * (float10)fStack_520 + (float10)fStack_51c * fVar37 +
                                 fVar44 * fVar39);
        fStack_494 = (float)fVar39;
        puStack_1580 = (ushort *)
                       (float)(fVar39 - (float10)*(float *)(param_4[1] + 4) * (float10)-1.0);
        fStack_468 = _DAT_01b05920;
        fStack_91c = _DAT_01b058e0;
        fStack_2ec = 1.0 / _DAT_01b05920;
        fStack_c34 = (float)fVar41;
        fStack_388 = -_DAT_01b058e0;
        fStack_2f4 = (float)puStack_1580;
        do {
          dVar48 = floor((double)(((float)puStack_1580 + fStack_91c) * fStack_2ec));
          puStack_1580 = (ushort *)((float)puStack_1580 - fStack_468 * (float)dVar48);
          fStack_c34 = (float)dVar48 + fStack_c34;
          if (fStack_91c <= (float)puStack_1580) {
            fStack_918 = fStack_91c;
          }
          else {
            fStack_918 = (float)puStack_1580;
          }
          fVar32 = fStack_918;
          if (fStack_918 < fStack_388) {
            fVar32 = fStack_388;
          }
        } while ((float)puStack_1580 != fVar32);
        bVar36 = false;
        fStack_1298 = fStack_494 - fStack_c34 * _DAT_01b05920;
      }
      param_4[1] = param_4[1] + 8;
      bVar36 = !bVar36;
LAB_00d4e0bd:
      param_1 = puVar29 + 0x10;
      if (bVar36) {
LAB_00d4e7b6:
        fVar3 = fStack_1294;
        param_1 = puVar29 + 0x10;
        fVar32 = param_3[0xc];
        pfVar21 = (float *)*param_4;
        fVar16 = -fStack_12b0;
        fVar15 = param_3[0xd];
        fVar1 = -fStack_12ac;
        fVar2 = -fStack_12a8;
        *pfVar21 = fStack_12b0 * *(float *)((int)fVar32 + 0x40);
        pfVar21[1] = *(float *)((int)fVar32 + 0x44) * fStack_12b0;
        pfVar21[2] = *(float *)((int)fVar32 + 0x48) * fStack_12b0;
        pfVar21[3] = *(float *)((int)fVar32 + 0x4c) * fStack_12b0;
        *pfVar21 = fStack_12ac * *(float *)((int)fVar32 + 0x50) + *pfVar21;
        pfVar21[1] = *(float *)((int)fVar32 + 0x54) * fStack_12ac + pfVar21[1];
        pfVar21[2] = *(float *)((int)fVar32 + 0x58) * fStack_12ac + pfVar21[2];
        pfVar21[3] = *(float *)((int)fVar32 + 0x5c) * fStack_12ac + pfVar21[3];
        *pfVar21 = fStack_12a8 * *(float *)((int)fVar32 + 0x60) + *pfVar21;
        pfVar21[1] = *(float *)((int)fVar32 + 100) * fStack_12a8 + pfVar21[1];
        pfVar21[2] = *(float *)((int)fVar32 + 0x68) * fStack_12a8 + pfVar21[2];
        pfVar21[3] = *(float *)((int)fVar32 + 0x6c) * fStack_12a8 + pfVar21[3];
        pfVar21[4] = fVar16 * *(float *)((int)fVar15 + 0x40);
        pfVar21[5] = *(float *)((int)fVar15 + 0x44) * fVar16;
        pfVar21[6] = *(float *)((int)fVar15 + 0x48) * fVar16;
        pfVar21[7] = *(float *)((int)fVar15 + 0x4c) * fVar16;
        pfVar21[4] = *(float *)((int)fVar15 + 0x50) * fVar1 + pfVar21[4];
        pfVar21[5] = *(float *)((int)fVar15 + 0x54) * fVar1 + pfVar21[5];
        pfVar21[6] = *(float *)((int)fVar15 + 0x58) * fVar1 + pfVar21[6];
        pfVar21[7] = fVar1 * *(float *)((int)fVar15 + 0x5c) + pfVar21[7];
        pfVar21[4] = *(float *)((int)fVar15 + 0x60) * fVar2 + pfVar21[4];
        pfVar21[5] = *(float *)((int)fVar15 + 100) * fVar2 + pfVar21[5];
        pfVar21[6] = *(float *)((int)fVar15 + 0x68) * fVar2 + pfVar21[6];
        pfVar21[7] = fVar2 * *(float *)((int)fVar15 + 0x6c) + pfVar21[7];
        FUN_00c441f0(&fStack_480,fVar32,fVar15);
        fStack_2e8 = (float)((int)((int)fStack_480 + 0x7f800000U ^ (uint)fStack_480) >> 0x1f &
                            0x7f000000U - (int)fStack_480);
        fVar32 = (2.0 - fStack_2e8 * fStack_480) * fStack_2e8;
        fVar32 = (2.0 - fVar32 * fStack_480) * fVar32;
        pfVar21[3] = (2.0 - fVar32 * fStack_480) * fVar32 * fVar3;
        fVar32 = -param_3[2];
        *param_4 = (int)(pfVar21 + 0xc);
        pfVar21[7] = fVar32 * fStack_1298;
        pfVar21[8] = fStack_12a0 * fVar32 * fVar3;
        pfVar21[9] = fStack_129c * fVar32 * fVar3;
        pfVar21[10] = fVar3;
        pfVar21[0xb] = fStack_1290;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 0xd;
      }
      else {
        pfVar21 = (float *)*param_4;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(undefined1 *)(pfVar21 + 1) = 1;
        *param_4 = (int)(pfVar21 + 4);
      }
      break;
    case 0xf:
      uVar22 = (uint)*(byte *)((int)puVar29 + 3);
      fStack_12b0 = local_14c0[uVar22 * 4];
      fStack_12ac = local_14c0[uVar22 * 4 + 1];
      fStack_12a8 = local_14c0[uVar22 * 4 + 2];
      fStack_12a4 = local_14c0[uVar22 * 4 + 3];
      fStack_12a0 = *(float *)(puVar29 + 4);
      fStack_129c = *(float *)(puVar29 + 6);
      uVar22 = (uint)(byte)puVar29[2];
      uVar34 = (uint)*(byte *)((int)puVar29 + 3);
      fVar37 = (float10)local_14c0[uVar34 * 4] + (float10)local_1460[uVar34 * 4];
      fVar42 = (float10)local_14c0[uVar34 * 4 + 1] + (float10)local_1460[uVar34 * 4 + 1];
      fVar39 = (float10)local_14c0[uVar34 * 4 + 2] + (float10)local_1460[uVar34 * 4 + 2];
      fStack_ce8 = (float)fVar39;
      fStack_ce4 = local_14c0[uVar34 * 4 + 3] + local_1460[uVar34 * 4 + 3];
      fVar38 = fVar42 * fVar42 + fVar37 * fVar37 + fVar39 * fVar39;
      if (((!NAN(fVar38) && !NAN(fVar41)) && fVar38 < fVar41 != (fVar38 == fVar41)) ||
         (fVar38 = SQRT(fVar38), fVar38 <= (float10)1e-16)) {
        fStack_cf0 = local_1460[uVar34 * 4];
        fStack_cec = local_1460[uVar34 * 4 + 1];
        fStack_12a8 = local_1460[uVar34 * 4 + 2];
        fStack_910 = (float)fVar41;
        fStack_ce8 = fStack_12a8;
        fVar39 = (float10)fStack_12a8;
        fVar37 = (float10)fStack_cf0;
        fStack_ce4 = local_1460[uVar34 * 4 + 3];
        fVar42 = (float10)local_1460[uVar34 * 4 + 1];
      }
      else {
        fStack_910 = (float)((float10)_DAT_01b056e0 * fVar38);
        fVar32 = (float)fVar38;
        fStack_378 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                            0x7f000000U - (int)fVar32);
        fVar43 = (float10)fStack_378;
        fVar43 = (fVar40 - fVar43 * fVar38) * fVar43;
        fVar43 = (fVar40 - fVar43 * fVar38) * fVar43;
        fVar43 = (fVar40 - fVar43 * fVar38) * fVar43;
        fVar37 = fVar43 * fVar37;
        fStack_cf0 = (float)fVar37;
        fVar42 = fVar42 * fVar43;
        fStack_cec = (float)fVar42;
        fVar39 = (float10)(float)fVar39 * fVar43;
        fStack_12a8 = (float)fVar39;
        fStack_ce8 = fStack_12a8;
        fStack_ce4 = (float)((float10)(local_14c0[uVar34 * 4 + 3] + local_1460[uVar34 * 4 + 3]) *
                            fVar43);
      }
      fStack_f10 = fStack_cf0;
      fStack_f0c = fStack_cec;
      fStack_f08 = fStack_12a8;
      fStack_f04 = fStack_ce4;
      fVar38 = fVar39 * (float10)local_1460[uVar22 * 4] -
               fVar37 * (float10)local_1460[uVar22 * 4 + 2];
      fVar40 = (float10)local_1460[uVar22 * 4 + 1] * fVar37 -
               fVar42 * (float10)local_1460[uVar22 * 4];
      fVar43 = fVar42 * (float10)local_1460[uVar22 * 4 + 2] -
               fVar39 * (float10)local_1460[uVar22 * 4 + 1];
      fStack_f00 = (float)fVar43;
      fStack_efc = (float)fVar38;
      fStack_ef8 = (float)fVar40;
      fStack_ef4 = (float)fVar41;
      fVar44 = fVar40 * fVar37 - fVar39 * fVar43;
      fVar37 = fVar42 * fVar43 - fVar37 * fVar38;
      fVar39 = fVar39 * fVar38 - fVar42 * (float10)(float)fVar40;
      fStack_ef0 = (float)fVar39;
      fStack_eec = (float)fVar44;
      fStack_ee8 = (float)fVar37;
      fStack_ee4 = (float)fVar41;
      fStack_12b0 = fStack_cf0;
      fStack_12ac = fStack_cec;
      fStack_12a4 = fStack_ce4;
      fVar39 = (float10)fpatan(fVar38 * (float10)local_14c0[uVar22 * 4 + 1] +
                               (float10)local_14c0[uVar22 * 4] * fVar43 +
                               (float10)local_14c0[uVar22 * 4 + 2] * (float10)(float)fVar40,
                               (float10)local_14c0[uVar22 * 4] * fVar39 +
                               (float10)local_14c0[uVar22 * 4 + 1] * fVar44 +
                               (float10)local_14c0[uVar22 * 4 + 2] * fVar37);
      fStack_1298 = (float)fVar39;
      fStack_1294 = fStack_910 * param_3[0x10] * *(float *)(puVar29 + 8) * fStack_910;
      fStack_1290 = param_3[0x11] * *(float *)(puVar29 + 10);
      param_4[1] = param_4[1] + 8;
      fStack_ce8 = fStack_12a8;
      goto LAB_00d4e7b6;
    case 0x10:
      uVar34 = (uint)(byte)puVar29[2];
      uVar22 = (uint)*(byte *)((int)puVar29 + 3);
      pfVar21 = local_1460 + uVar34 * 4;
      pfVar27 = local_14c0 + uVar22 * 4;
      fVar39 = (float10)local_1460[uVar34 * 4 + 2] * (float10)local_14c0[uVar22 * 4 + 1] -
               (float10)local_1460[uVar34 * 4 + 1] * (float10)local_14c0[uVar22 * 4 + 2];
      fStack_420 = (float)fVar39;
      fVar38 = (float10)*pfVar21 * (float10)local_14c0[uVar22 * 4 + 2] -
               (float10)local_1460[uVar34 * 4 + 2] * (float10)*pfVar27;
      fStack_41c = (float)fVar38;
      fVar37 = (float10)local_1460[uVar34 * 4 + 1] * (float10)*pfVar27 -
               (float10)local_14c0[uVar22 * 4 + 1] * (float10)*pfVar21;
      fStack_418 = (float)fVar37;
      fVar40 = fVar39 * fVar39 + fVar38 * fVar38 + fVar37 * fVar37;
      if ((float10)DAT_01b057f0 <= fVar40) {
        fVar43 = (float10)0.5 * fVar40;
        fStack_2e4 = (float)(0x5f375a86U - ((int)(float)fVar40 >> 1) &
                            (int)(float)fVar40 + 0x7f800000 >> 0x1f);
        fVar44 = (float10)fStack_2e4;
        fVar44 = fVar44 * fVar42 - fVar44 * fVar43 * fVar44 * fVar44;
        fVar44 = fVar44 * fVar42 - fVar44 * fVar43 * fVar44 * fVar44;
        fVar44 = (float10)fpatan((fVar44 * fVar42 - fVar44 * fVar44 * fVar44 * fVar43) * fVar40,
                                 (float10)local_1460[uVar34 * 4 + 2] *
                                 (float10)local_14c0[uVar22 * 4 + 2] +
                                 (float10)local_1460[uVar34 * 4 + 1] *
                                 (float10)local_14c0[uVar22 * 4 + 1] +
                                 (float10)*pfVar21 * (float10)*pfVar27);
        fStack_8b4 = (float)fVar44;
        if ((-(*(char *)((int)puVar29 + 5) != '\0') & 0xfU) == 0) {
          fVar44 = (float10)DAT_01b055d0;
        }
        else {
          fStack_8b4 = (float)((float10)_DAT_01b058f0 - fVar44);
          fVar44 = -(float10)DAT_01b055d0;
        }
        fStack_1294 = param_3[0x10] * *(float *)(puVar29 + 8);
        fStack_1290 = param_3[0x11] * *(float *)(puVar29 + 10);
        fVar43 = (float10)(float)fVar43;
        fStack_398 = (float)(0x5f375a86U - ((int)(float)fVar40 >> 1) &
                            (int)(float)fVar40 + 0x7f800000 >> 0x1f);
        fVar40 = (float10)fStack_398;
        fVar40 = fVar40 * fVar42 - fVar40 * fVar43 * fVar40 * fVar40;
        fVar40 = fVar40 * fVar42 - fVar40 * fVar43 * fVar40 * fVar40;
        fVar40 = fVar40 * fVar42 - fVar40 * fVar40 * fVar40 * fVar43;
        fStack_414 = (float)(fVar40 * fVar41);
        fStack_12b0 = (float)(fVar44 * (float10)(float)fVar39 * fVar40);
        fStack_12ac = (float)((float10)(float)fVar38 * fVar40 * fVar44);
        fStack_12a8 = (float)((float10)(float)fVar37 * fVar40 * fVar44);
        fStack_12a4 = (float)(fVar44 * (float10)(float)(fVar40 * fVar41));
        fStack_1298 = fStack_8b4;
        fStack_12a0 = *(float *)(puVar29 + 4);
        fStack_129c = *(float *)(puVar29 + 6);
        if ((byte)puVar29[3] < 2) {
          param_4[1] = param_4[1] + 8;
          bVar36 = true;
        }
        else {
          fVar32 = *(float *)((uint)(byte)puVar29[3] + param_4[2]);
          fVar15 = -*(float *)(param_4[1] + 4) - (fStack_8b4 - fVar32);
          fVar16 = param_3[3] * 0.5;
          fVar1 = fVar16;
          if (fVar16 < fVar32 * 0.05) {
            fVar1 = fVar32 * 0.05;
          }
          puStack_1580 = (ushort *)(fVar32 - fVar1);
          pfStack_1578 = (float *)(fVar1 + (fStack_8b4 - fVar32));
          if (((fVar1 + fVar1 + fVar16) * 0.5 < -fVar15) && (-*(float *)(param_4[1] + 4) != 0.0)) {
            puStack_1580 = (ushort *)((float)puStack_1580 - fVar15);
            pfStack_1578 = (float *)((float)pfStack_1578 + fVar15);
          }
          puVar23 = (ushort *)1.1920929e-07;
          if (1.1920929e-07 < (float)puStack_1580) {
            puVar23 = puStack_1580;
          }
          *(ushort **)((uint)(byte)puVar29[3] + param_4[2]) = puVar23;
          fStack_1298 = (float)pfStack_1578;
          param_4[1] = param_4[1] + 8;
          bVar36 = true;
        }
      }
      else {
        param_4[1] = param_4[1] + 8;
        bVar36 = false;
      }
      goto LAB_00d4e0bd;
    case 0x11:
      if (((char)puVar29[1] == '\0') || (fVar41 == (float10)*(float *)(puVar29 + 4))) {
        uVar14 = puVar29[2];
        pfVar21 = (float *)*param_4;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(char *)(pfVar21 + 1) = (char)uVar14 * '\x02';
        *param_4 = (int)(pfVar21 + 4);
      }
      else {
        bVar13 = *(byte *)((int)puVar29 + 3);
        fStack_a8 = *(float *)(puVar29 + 4);
        iVar24 = param_4[1];
        pfVar21 = (float *)*param_4;
        uStack_a4 = (uint)(byte)puVar29[2];
        local_158c = (ushort *)0x0;
        if ((byte)puVar29[2] != 0) {
          pfVar27 = pfVar21 + 6;
          pfVar25 = pfVar21;
          pfStack_1578 = local_14c0 + (uint)bVar13 * 4 + 1;
          do {
            fVar3 = -pfStack_1578[-1];
            fVar1 = param_3[0xd];
            fVar2 = param_3[0xc];
            fVar4 = -*pfStack_1578;
            fVar5 = -pfStack_1578[1];
            fVar32 = *pfStack_1578;
            fVar15 = pfStack_1578[1];
            fVar16 = pfStack_1578[-1];
            *pfVar25 = fVar16 * *(float *)((int)fVar2 + 0x40);
            pfVar27[-5] = *(float *)((int)fVar2 + 0x44) * fVar16;
            pfVar27[-4] = *(float *)((int)fVar2 + 0x48) * fVar16;
            pfVar27[-3] = fVar16 * *(float *)((int)fVar2 + 0x4c);
            *pfVar25 = *(float *)((int)fVar2 + 0x50) * fVar32 + *pfVar25;
            pfVar27[-5] = *(float *)((int)fVar2 + 0x54) * fVar32 + pfVar27[-5];
            pfVar27[-4] = *(float *)((int)fVar2 + 0x58) * fVar32 + pfVar27[-4];
            pfVar27[-3] = *(float *)((int)fVar2 + 0x5c) * fVar32 + pfVar27[-3];
            *pfVar25 = fVar15 * *(float *)((int)fVar2 + 0x60) + *pfVar25;
            pfVar27[-5] = *(float *)((int)fVar2 + 100) * fVar15 + pfVar27[-5];
            pfVar27[-4] = *(float *)((int)fVar2 + 0x68) * fVar15 + pfVar27[-4];
            pfVar27[-3] = fVar15 * *(float *)((int)fVar2 + 0x6c) + pfVar27[-3];
            pfVar27[-2] = *(float *)((int)fVar1 + 0x40) * fVar3;
            pfVar27[-1] = *(float *)((int)fVar1 + 0x44) * fVar3;
            *pfVar27 = *(float *)((int)fVar1 + 0x48) * fVar3;
            pfVar27[1] = *(float *)((int)fVar1 + 0x4c) * fVar3;
            pfVar27[-2] = fVar4 * *(float *)((int)fVar1 + 0x50) + pfVar27[-2];
            pfVar27[-1] = *(float *)((int)fVar1 + 0x54) * fVar4 + pfVar27[-1];
            *pfVar27 = *(float *)((int)fVar1 + 0x58) * fVar4 + *pfVar27;
            pfVar27[1] = fVar4 * *(float *)((int)fVar1 + 0x5c) + pfVar27[1];
            pfVar27[-2] = fVar5 * *(float *)((int)fVar1 + 0x60) + pfVar27[-2];
            pfVar27[-1] = *(float *)((int)fVar1 + 100) * fVar5 + pfVar27[-1];
            *pfVar27 = *(float *)((int)fVar1 + 0x68) * fVar5 + *pfVar27;
            pfVar27[1] = fVar5 * *(float *)((int)fVar1 + 0x6c) + pfVar27[1];
            FUN_00c441f0(&fStack_470,fVar2,fVar1);
            fStack_290 = (float)((int)((int)fStack_470 + 0x7f800000U ^ (uint)fStack_470) >> 0x1f &
                                0x7f000000U - (int)fStack_470);
            pfVar21 = pfVar25 + 0xc;
            fVar32 = (2.0 - fStack_290 * fStack_470) * fStack_290;
            fVar32 = (2.0 - fVar32 * fStack_470) * fVar32;
            pfVar27[-3] = (2.0 - fVar32 * fStack_470) * fVar32;
            pfVar27[1] = *(float *)((int)pfStack_1578 +
                                   (iVar24 - (int)(local_14c0 + (uint)bVar13 * 4))) * param_3[8];
            pfVar27[2] = fStack_a8 * param_3[1];
            *pfVar25 = *pfVar25 + 1.1920929e-07;
            *(undefined1 *)pfVar25 = 0xe;
            pfVar27[3] = (float)local_158c;
            local_158c = (ushort *)((int)local_158c + 1);
            pfVar27 = pfVar27 + 0xc;
            pfVar25 = pfVar21;
            pfStack_1578 = pfStack_1578 + 4;
          } while ((int)local_158c < (int)uStack_a4);
        }
        *param_4 = (int)pfVar21;
      }
      puStack_1580 = puVar29 + 2;
      param_1 = puVar29 + 8;
      param_4[1] = param_4[1] + (uint)(byte)*puStack_1580 * 0x10;
      break;
    case 0x12:
      if ((*(int *)(puVar29 + 4) == 0) || ((char)puVar29[1] == '\0')) {
        pfVar21 = (float *)*param_4;
        param_1 = puVar29 + 0x10;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(undefined1 *)(pfVar21 + 1) = 2;
        *param_4 = (int)(pfVar21 + 4);
        param_4[1] = param_4[1] + 0x10;
      }
      else {
        uVar28 = (uint)*(byte *)((int)puVar29 + 3);
        uVar18 = *(undefined4 *)(puVar29 + 4);
        uVar34 = (uint)(byte)(&DAT_019e3c31)[uVar28];
        uVar22 = (uint)(byte)(&DAT_019e3c32)[uVar28];
        pfVar21 = (float *)((int)local_1460 + uVar22);
        fVar39 = (float10)fpatan((float10)*(float *)((int)local_14c0 + uVar34 + 8) *
                                 (float10)*(float *)((int)local_1460 + uVar22 + 8) +
                                 (float10)*(float *)((int)local_1460 + uVar22 + 4) *
                                 (float10)*(float *)((int)local_14c0 + uVar34 + 4) +
                                 (float10)*(float *)((int)local_14c0 + uVar34) * (float10)*pfVar21,
                                 ((float10)local_1460[uVar28 * 4 + 1] * (float10)*pfVar21 -
                                 (float10)*(float *)((int)local_1460 + uVar22 + 4) *
                                 (float10)local_1460[uVar28 * 4]) *
                                 (float10)*(float *)((int)local_14c0 + uVar34 + 8) +
                                 ((float10)*(float *)((int)local_1460 + uVar22 + 8) *
                                  (float10)local_1460[uVar28 * 4] -
                                 (float10)*pfVar21 * (float10)local_1460[uVar28 * 4 + 2]) *
                                 (float10)*(float *)((int)local_14c0 + uVar34 + 4) +
                                 (float10)*(float *)((int)local_14c0 + uVar34) *
                                 ((float10)*(float *)((int)local_1460 + uVar22 + 4) *
                                  (float10)local_1460[uVar28 * 4 + 2] -
                                 (float10)local_1460[uVar28 * 4 + 1] *
                                 (float10)*(float *)((int)local_1460 + uVar22 + 8)));
        fStack_c04 = (float)fVar39;
        if (puVar29[10] != 0) {
          pfStack_1578 = (float *)(float)(fVar39 - (float10)*(float *)(param_4[2] + 4 +
                                                                      (int)(short)puVar29[10]) *
                                                   (float10)-1.0);
          fStack_280 = _DAT_01b05920;
          fStack_8d4 = _DAT_01b058e0;
          fStack_490 = 1.0 / _DAT_01b05920;
          fStack_c38 = (float)fVar41;
          fStack_488 = -_DAT_01b058e0;
          fStack_368 = (float)pfStack_1578;
          do {
            dVar48 = floor((double)(((float)pfStack_1578 + fStack_8d4) * fStack_490));
            pfStack_1578 = (float *)((float)pfStack_1578 - fStack_280 * (float)dVar48);
            fStack_c38 = (float)dVar48 + fStack_c38;
            if (fStack_8d4 <= (float)pfStack_1578) {
              fStack_908 = fStack_8d4;
            }
            else {
              fStack_908 = (float)pfStack_1578;
            }
            fVar32 = fStack_908;
            if (fStack_908 < fStack_488) {
              fVar32 = fStack_488;
            }
          } while ((float)pfStack_1578 != fVar32);
          fVar39 = (float10)fStack_c04 - (float10)fStack_c38 * (float10)_DAT_01b05920;
          fStack_c04 = (float)fVar39;
        }
        iVar24 = param_4[2];
        pfVar21 = (float *)((short)puVar29[3] + iVar24);
        local_158c = (ushort *)*pfVar21;
        if (*(char *)((short)puVar29[2] + iVar24) == '\0') {
          local_158c = (ushort *)(float)fVar39;
          *(undefined1 *)((short)puVar29[2] + iVar24) = 1;
        }
        uStack_1500 = 0;
        uStack_14fc = 0;
        fVar1 = param_3[0xd];
        fVar2 = param_3[0xc];
        uVar22 = (uint)*(byte *)((int)puVar29 + 3);
        pfVar27 = (float *)*param_4;
        fVar3 = -local_14c0[uVar22 * 4];
        fVar4 = -local_14c0[uVar22 * 4 + 1];
        fVar5 = -local_14c0[uVar22 * 4 + 2];
        fVar32 = local_14c0[uVar22 * 4 + 1];
        fVar15 = local_14c0[uVar22 * 4 + 2];
        fVar16 = local_14c0[uVar22 * 4];
        *pfVar27 = fVar16 * *(float *)((int)fVar2 + 0x40);
        pfVar27[1] = *(float *)((int)fVar2 + 0x44) * fVar16;
        pfVar27[2] = *(float *)((int)fVar2 + 0x48) * fVar16;
        pfVar27[3] = fVar16 * *(float *)((int)fVar2 + 0x4c);
        *pfVar27 = fVar32 * *(float *)((int)fVar2 + 0x50) + *pfVar27;
        pfVar27[1] = *(float *)((int)fVar2 + 0x54) * fVar32 + pfVar27[1];
        pfVar27[2] = *(float *)((int)fVar2 + 0x58) * fVar32 + pfVar27[2];
        pfVar27[3] = *(float *)((int)fVar2 + 0x5c) * fVar32 + pfVar27[3];
        *pfVar27 = *(float *)((int)fVar2 + 0x60) * fVar15 + *pfVar27;
        pfVar27[1] = *(float *)((int)fVar2 + 100) * fVar15 + pfVar27[1];
        pfVar27[2] = *(float *)((int)fVar2 + 0x68) * fVar15 + pfVar27[2];
        pfVar27[3] = fVar15 * *(float *)((int)fVar2 + 0x6c) + pfVar27[3];
        pfVar27[4] = fVar3 * *(float *)((int)fVar1 + 0x40);
        pfVar27[5] = *(float *)((int)fVar1 + 0x44) * fVar3;
        pfVar27[6] = *(float *)((int)fVar1 + 0x48) * fVar3;
        pfVar27[7] = *(float *)((int)fVar1 + 0x4c) * fVar3;
        pfVar27[4] = fVar4 * *(float *)((int)fVar1 + 0x50) + pfVar27[4];
        pfVar27[5] = *(float *)((int)fVar1 + 0x54) * fVar4 + pfVar27[5];
        pfVar27[6] = *(float *)((int)fVar1 + 0x58) * fVar4 + pfVar27[6];
        pfVar27[7] = fVar4 * *(float *)((int)fVar1 + 0x5c) + pfVar27[7];
        pfVar27[4] = fVar5 * *(float *)((int)fVar1 + 0x60) + pfVar27[4];
        pfVar27[5] = *(float *)((int)fVar1 + 100) * fVar5 + pfVar27[5];
        pfVar27[6] = *(float *)((int)fVar1 + 0x68) * fVar5 + pfVar27[6];
        pfVar27[7] = fVar5 * *(float *)((int)fVar1 + 0x6c) + pfVar27[7];
        FUN_00c441f0(&fStack_2f8,fVar2,fVar1);
        fStack_498 = (float)((int)((int)fStack_2f8 + 0x7f800000U ^ (uint)fStack_2f8) >> 0x1f &
                            0x7f000000U - (int)fStack_2f8);
        fStack_1508 = (2.0 - fStack_498 * fStack_2f8) * fStack_498;
        fStack_1508 = (2.0 - fStack_1508 * fStack_2f8) * fStack_1508;
        fStack_1508 = fStack_1508 * (2.0 - fStack_1508 * fStack_2f8);
        pfVar27[3] = fStack_1508;
        pfStack_1504 = param_3;
        uStack_1500 = *(undefined4 *)param_4[1];
        uStack_14fc = ((undefined4 *)param_4[1])[1];
        fStack_14f8 = *(float *)(puVar29 + 8) - (float)local_158c;
        fStack_14f4 = (float)local_158c - fStack_c04;
        FUN_00eed150(uVar18);
        pfVar25 = (float *)*param_4;
        pfVar27[7] = param_3[2] * fStack_14d8;
        *pfVar25 = *pfVar25 + 1.1920929e-07;
        *(undefined1 *)pfVar25 = 0xf;
        pfVar25[8] = fStack_14d0 * param_3[1];
        pfVar25[9] = fStack_14cc * param_3[1];
        pfVar25[10] = fStack_14d4;
        pfVar25[0xb] = fStack_14c8;
        *param_4 = (int)(pfVar25 + 0x10);
        pfVar25[0xc] = fStack_14c4;
        if (*(float *)(puVar29 + 8) != *pfVar21) {
          *pfVar21 = *(float *)(puVar29 + 8);
        }
        param_1 = puVar29 + 0x10;
        param_4[1] = param_4[1] + 0x10;
      }
      break;
    case 0x13:
      if ((char)puVar29[1] == '\0') {
        pfVar21 = (float *)*param_4;
        param_1 = puVar29 + 0x28;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(undefined1 *)(pfVar21 + 1) = 6;
        *param_4 = (int)(pfVar21 + 4);
        param_4[1] = param_4[1] + 0x30;
      }
      else {
        fStack_153c = (float)((int)(short)puVar29[2] + param_4[2]);
        iVar24 = (int)(short)puVar29[3] + param_4[2];
        FUN_009cc240(afStack_ea0);
        fVar32 = 0.0;
        uStack_1530 = 0;
        local_158c = puVar29 + 0x20;
        uStack_152c = 0;
        pfStack_1534 = param_3;
        aiStack_198[3] = 0;
        aiStack_198[4] = 1;
        aiStack_198[5] = 2;
        aiStack_198[0] = 1;
        aiStack_198[1] = 0;
        aiStack_198[2] = 0;
        puStack_1580 = (ushort *)0x0;
        do {
          fVar39 = (float10)0;
          if (*(int *)local_158c == 0) {
            pfVar21 = (float *)*param_4;
            *pfVar21 = *pfVar21 + 1.1920929e-07;
            *(undefined1 *)pfVar21 = 3;
            *(undefined1 *)(pfVar21 + 1) = 2;
            *param_4 = (int)(pfVar21 + 4);
          }
          else {
            uVar18 = *(undefined4 *)local_158c;
            iVar17 = aiStack_198[(int)fVar32 + 3];
            pfVar21 = local_1460 + iVar17 * 4;
            fVar40 = (float10)local_14c0[iVar17 * 4] + (float10)*pfVar21;
            fVar41 = (float10)local_14c0[iVar17 * 4 + 1] + (float10)local_1460[iVar17 * 4 + 1];
            iVar19 = aiStack_198[(int)fVar32];
            fVar38 = (float10)local_14c0[iVar17 * 4 + 2] + (float10)local_1460[iVar17 * 4 + 2];
            pfVar27 = local_1460 + iVar19 * 4;
            fStack_cd8 = (float)fVar38;
            fStack_cd4 = local_14c0[iVar17 * 4 + 3] + local_1460[iVar17 * 4 + 3];
            fVar37 = fVar41 * fVar41 + fVar40 * fVar40 + fVar38 * fVar38;
            if (((!NAN(fVar37) && !NAN(fVar39)) && fVar37 < fVar39 != (fVar37 == fVar39)) ||
               (fVar37 = SQRT(fVar37), fVar37 <= (float10)1e-16)) {
              fStack_ce0 = *pfVar21;
              fStack_cdc = local_1460[iVar17 * 4 + 1];
              fStack_cd8 = local_1460[iVar17 * 4 + 2];
              fVar38 = (float10)local_1460[iVar17 * 4 + 2];
              fVar40 = (float10)*pfVar21;
              fVar41 = (float10)local_1460[iVar17 * 4 + 1];
              fStack_cd4 = local_1460[iVar17 * 4 + 3];
            }
            else {
              fVar15 = (float)fVar37;
              fStack_298 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                                  0x7f000000U - (int)fVar15);
              fVar42 = (float10)fStack_298;
              fVar43 = (float10)2.0;
              fVar42 = (fVar43 - fVar37 * fVar42) * fVar42;
              fVar42 = (fVar43 - fVar37 * fVar42) * fVar42;
              fVar42 = fVar42 * (fVar43 - fVar37 * fVar42);
              fVar40 = fVar40 * fVar42;
              fStack_ce0 = (float)fVar40;
              fVar41 = fVar41 * fVar42;
              fStack_cdc = (float)fVar41;
              fVar38 = (float10)(float)fVar38 * fVar42;
              fStack_cd8 = (float)fVar38;
              fStack_cd4 = (float)((float10)(local_14c0[iVar17 * 4 + 3] + local_1460[iVar17 * 4 + 3]
                                            ) * fVar42);
            }
            fStack_f40 = fStack_ce0;
            fStack_f3c = fStack_cdc;
            fStack_f38 = fStack_cd8;
            fStack_f34 = fStack_cd4;
            fVar37 = fVar38 * (float10)*pfVar27 - fVar40 * (float10)local_1460[iVar19 * 4 + 2];
            fVar42 = fVar40 * (float10)local_1460[iVar19 * 4 + 1] - fVar41 * (float10)*pfVar27;
            fVar43 = fVar41 * (float10)local_1460[iVar19 * 4 + 2] -
                     fVar38 * (float10)local_1460[iVar19 * 4 + 1];
            fStack_f30 = (float)fVar43;
            fStack_f2c = (float)fVar37;
            fStack_f28 = (float)fVar42;
            fStack_f24 = (float)fVar39;
            fStack_f1c = (float)(fVar40 * fVar42 - fVar38 * fVar43);
            fVar40 = fVar41 * fVar43 - (float10)fStack_ce0 * fVar37;
            fVar38 = fVar38 * fVar37 - fVar41 * fVar42;
            fStack_f20 = (float)fVar38;
            fStack_f18 = (float)fVar40;
            fStack_f14 = (float)fVar39;
            fVar42 = (float10)fpatan(fVar37 * (float10)local_14c0[iVar19 * 4 + 1] +
                                     fVar43 * (float10)local_14c0[iVar19 * 4] +
                                     (float10)local_14c0[iVar19 * 4 + 2] * fVar42,
                                     (float10)fStack_f1c * (float10)local_14c0[iVar19 * 4 + 1] +
                                     (float10)local_14c0[iVar19 * 4] * fVar38 +
                                     (float10)local_14c0[iVar19 * 4 + 2] * fVar40);
            fStack_928 = (float)fVar42;
            fVar40 = (float10)*pfVar21 + (float10)afStack_ea0[iVar17 * 4];
            fVar41 = (float10)afStack_ea0[iVar17 * 4 + 1] + (float10)local_1460[iVar17 * 4 + 1];
            fVar37 = (float10)afStack_ea0[iVar17 * 4 + 2] + (float10)local_1460[iVar17 * 4 + 2];
            fStack_c24 = afStack_ea0[iVar17 * 4 + 3] + local_1460[iVar17 * 4 + 3];
            fVar38 = fVar37 * fVar37 + fVar41 * fVar41 + fVar40 * fVar40;
            if (((!NAN(fVar38) && !NAN(fVar39)) && fVar38 < fVar39 != (fVar38 == fVar39)) ||
               (fVar38 = SQRT(fVar38), fVar38 <= (float10)1e-16)) {
              fStack_c30 = *pfVar21;
              fStack_c2c = local_1460[iVar17 * 4 + 1];
              fStack_1094 = local_1460[iVar17 * 4 + 3];
              fStack_c28 = local_1460[iVar17 * 4 + 2];
              fVar37 = (float10)local_1460[iVar17 * 4 + 2];
              fVar40 = (float10)*pfVar21;
              fVar41 = (float10)local_1460[iVar17 * 4 + 1];
            }
            else {
              fVar15 = (float)fVar38;
              fStack_944 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                                  0x7f000000U - (int)fVar15);
              fVar43 = ((float10)2.0 - (float10)fStack_944 * fVar38) * (float10)fStack_944;
              fVar43 = fVar43 * ((float10)2.0 - fVar43 * fVar38);
              fVar43 = fVar43 * ((float10)2.0 - fVar43 * fVar38);
              fVar40 = fVar43 * fVar40;
              fStack_c30 = (float)fVar40;
              fVar41 = fVar41 * fVar43;
              fStack_c2c = (float)fVar41;
              fVar37 = fVar37 * fVar43;
              fStack_c28 = (float)fVar37;
              fStack_1094 = (float)((float10)(afStack_ea0[iVar17 * 4 + 3] +
                                             local_1460[iVar17 * 4 + 3]) * fVar43);
              fStack_c24 = fStack_1094;
            }
            fStack_10a0 = fStack_c30;
            fStack_109c = fStack_c2c;
            fStack_1098 = fStack_c28;
            fVar38 = fVar37 * (float10)*pfVar27 - fVar40 * (float10)local_1460[iVar19 * 4 + 2];
            fVar43 = (float10)local_1460[iVar19 * 4 + 1] * fVar40 - fVar41 * (float10)*pfVar27;
            fVar44 = fVar41 * (float10)local_1460[iVar19 * 4 + 2] -
                     fVar37 * (float10)local_1460[iVar19 * 4 + 1];
            fStack_1090 = (float)fVar44;
            fStack_108c = (float)fVar38;
            fStack_1088 = (float)fVar43;
            fStack_1084 = (float)fVar39;
            fStack_107c = (float)(fVar43 * fVar40 - fVar37 * fVar44);
            fStack_1078 = (float)(fVar41 * fVar44 - fVar40 * fVar38);
            fStack_1080 = (float)(fVar37 * fVar38 - fVar41 * (float10)(float)fVar43);
            fStack_1074 = (float)fVar39;
            fVar39 = (float10)fpatan((float10)(float)fVar43 * (float10)afStack_ea0[iVar19 * 4 + 2] +
                                     (float10)(float)fVar44 * (float10)afStack_ea0[iVar19 * 4] +
                                     (float10)afStack_ea0[iVar19 * 4 + 1] * fVar38,
                                     (float10)afStack_ea0[iVar19 * 4 + 2] * (float10)fStack_1078 +
                                     (float10)fStack_1080 * (float10)afStack_ea0[iVar19 * 4] +
                                     (float10)afStack_ea0[iVar19 * 4 + 1] * (float10)fStack_107c);
            fStack_920 = (float)fVar39;
            if (*(char *)((int)fVar32 + (int)fStack_153c) == '\0') {
              *(float *)(iVar24 + (int)fVar32 * 4) = (float)fVar42;
              *(undefined1 *)((int)fVar32 + (int)fStack_153c) = 1;
            }
            fVar39 = -fVar40;
            fVar15 = param_3[0xd];
            fVar16 = param_3[0xc];
            fVar38 = -fVar41;
            pfVar21 = (float *)*param_4;
            fVar42 = -fVar37;
            *pfVar21 = (float)((float10)*(float *)((int)fVar16 + 0x40) * fVar40);
            pfVar21[1] = (float)((float10)*(float *)((int)fVar16 + 0x44) * fVar40);
            pfVar21[2] = (float)((float10)*(float *)((int)fVar16 + 0x48) * fVar40);
            pfVar21[3] = (float)((float10)*(float *)((int)fVar16 + 0x4c) * fVar40);
            *pfVar21 = (float)(fVar41 * (float10)*(float *)((int)fVar16 + 0x50) + (float10)*pfVar21)
            ;
            pfVar21[1] = (float)((float10)*(float *)((int)fVar16 + 0x54) * fVar41 +
                                (float10)pfVar21[1]);
            pfVar21[2] = (float)((float10)*(float *)((int)fVar16 + 0x58) * fVar41 +
                                (float10)pfVar21[2]);
            pfVar21[3] = (float)((float10)*(float *)((int)fVar16 + 0x5c) * fVar41 +
                                (float10)pfVar21[3]);
            *pfVar21 = (float)(fVar37 * (float10)*(float *)((int)fVar16 + 0x60) + (float10)*pfVar21)
            ;
            pfVar21[1] = (float)((float10)*(float *)((int)fVar16 + 100) * fVar37 +
                                (float10)pfVar21[1]);
            pfVar21[2] = (float)((float10)*(float *)((int)fVar16 + 0x68) * fVar37 +
                                (float10)pfVar21[2]);
            pfVar21[3] = (float)((float10)*(float *)((int)fVar16 + 0x6c) * fVar37 +
                                (float10)pfVar21[3]);
            pfVar21[4] = (float)(fVar39 * (float10)*(float *)((int)fVar15 + 0x40));
            pfVar21[5] = (float)((float10)*(float *)((int)fVar15 + 0x44) * fVar39);
            pfVar21[6] = (float)((float10)*(float *)((int)fVar15 + 0x48) * fVar39);
            pfVar21[7] = (float)((float10)*(float *)((int)fVar15 + 0x4c) * fVar39);
            pfVar21[4] = (float)(fVar38 * (float10)*(float *)((int)fVar15 + 0x50) +
                                (float10)pfVar21[4]);
            pfVar21[5] = (float)((float10)*(float *)((int)fVar15 + 0x54) * fVar38 +
                                (float10)pfVar21[5]);
            pfVar21[6] = (float)((float10)*(float *)((int)fVar15 + 0x58) * fVar38 +
                                (float10)pfVar21[6]);
            pfVar21[7] = (float)((float10)*(float *)((int)fVar15 + 0x5c) * fVar38 +
                                (float10)pfVar21[7]);
            pfVar21[4] = (float)(fVar42 * (float10)*(float *)((int)fVar15 + 0x60) +
                                (float10)pfVar21[4]);
            pfVar21[5] = (float)((float10)*(float *)((int)fVar15 + 100) * fVar42 +
                                (float10)pfVar21[5]);
            pfVar21[6] = (float)((float10)*(float *)((int)fVar15 + 0x68) * fVar42 +
                                (float10)pfVar21[6]);
            pfVar21[7] = (float)(fVar42 * (float10)*(float *)((int)fVar15 + 0x6c) +
                                (float10)pfVar21[7]);
            FUN_00c441f0(&fStack_2f0,fVar16,fVar15);
            fStack_380 = (float)((int)((int)fStack_2f0 + 0x7f800000U ^ (uint)fStack_2f0) >> 0x1f &
                                0x7f000000U - (int)fStack_2f0);
            fStack_1538 = (2.0 - fStack_380 * fStack_2f0) * fStack_380;
            fStack_1538 = (2.0 - fStack_1538 * fStack_2f0) * fStack_1538;
            fStack_1538 = fStack_1538 * (2.0 - fStack_1538 * fStack_2f0);
            pfVar21[3] = fStack_1538;
            pfVar21[0xd] = fVar32;
            uStack_1530 = *(undefined4 *)(param_4[1] + (int)puStack_1580);
            uStack_152c = ((undefined4 *)(param_4[1] + (int)puStack_1580))[1];
            fStack_1528 = fStack_920 - *(float *)(iVar24 + (int)fVar32 * 4);
            fStack_1524 = *(float *)(iVar24 + (int)fVar32 * 4) - fStack_928;
            FUN_00eed150(uVar18);
            pfVar27 = (float *)*param_4;
            pfVar21[7] = param_3[2] * fStack_14f0;
            *pfVar27 = *pfVar27 + 1.1920929e-07;
            *(undefined1 *)pfVar27 = 0xf;
            pfVar27[8] = fStack_14e8 * param_3[1];
            pfVar27[9] = fStack_14e4 * param_3[1];
            pfVar27[10] = fStack_14ec;
            pfVar27[0xb] = fStack_14e0;
            *param_4 = (int)(pfVar27 + 0x10);
            pfVar27[0xc] = fStack_14dc;
            if (fStack_920 != *(float *)(iVar24 + (int)fVar32 * 4)) {
              *(float *)(iVar24 + (int)fVar32 * 4) = fStack_920;
            }
          }
          local_158c = local_158c + 2;
          puStack_1580 = (ushort *)((int)puStack_1580 + 0x10);
          fVar32 = (float)((int)fVar32 + 1);
        } while ((int)puStack_1580 < 0x30);
        param_1 = puVar29 + 0x28;
        param_4[1] = param_4[1] + 0x30;
      }
      break;
    case 0x14:
      fStack_dbc = afStack_1490[1];
      fStack_db8 = afStack_1490[2];
      fStack_db4 = afStack_1490[3];
      fStack_db0 = afStack_1430[0];
      fStack_dac = afStack_1430[1];
      fStack_da8 = afStack_1430[2];
      fStack_dc0 = afStack_1490[0];
      fStack_da4 = afStack_1430[3];
      fStack_da0 = *(float *)(puVar29 + 8);
      fStack_d9c = *(float *)(puVar29 + 10);
      fStack_d98 = *(float *)(puVar29 + 0xc);
      fStack_d94 = *(float *)(puVar29 + 0xe);
      fStack_d90 = *(float *)(puVar29 + 0x10);
      fStack_d8c = *(float *)(puVar29 + 0x12);
      fStack_d88 = *(float *)(puVar29 + 0x14);
      fStack_d84 = *(float *)(puVar29 + 0x16);
      fStack_d80 = *(float *)(puVar29 + 0x18);
      fStack_d7c = *(float *)(puVar29 + 0x1a);
      fVar39 = (float10)fStack_d7c;
      fStack_d70 = param_3[0xc];
      fStack_153c = param_3[0xd];
      fVar38 = (float10)fStack_da0 - (float10)afStack_1490[0];
      pfVar21 = (float *)*param_4;
      fVar37 = (float10)fStack_d9c - (float10)afStack_1490[1];
      fVar43 = (float10)(fStack_d98 - afStack_1490[2]);
      fVar43 = fVar43 * fVar43 + fVar38 * fVar38 + fVar37 * fVar37;
      if (fVar43 <= (float10)DAT_01b057f0) {
        fStack_d40 = DAT_01b05790;
        fStack_d3c = DAT_01b05794;
        fStack_d38 = DAT_01b05798;
        fStack_d34 = DAT_01b0579c;
      }
      else {
        if ((NAN(fVar43) || NAN(fVar41)) || fVar43 < fVar41 == (fVar43 == fVar41)) {
          fVar44 = fVar43 * (float10)0.5;
          fStack_48c = (float)(0x5f375a86U - ((int)(float)fVar43 >> 1) &
                              (int)(float)fVar43 + 0x7f800000 >> 0x1f);
          fVar43 = (float10)fStack_48c;
          fVar43 = fVar43 * fVar42 - fVar43 * fVar44 * fVar43 * fVar43;
          fVar43 = fVar43 * fVar42 - fVar43 * fVar44 * fVar43 * fVar43;
          fVar43 = fVar43 * fVar42 - fVar43 * fVar43 * fVar43 * fVar44;
          fVar38 = (float10)(float)fVar38;
        }
        else {
          fVar43 = fVar41;
        }
        fStack_d40 = (float)(fVar43 * fVar38);
        fStack_d3c = (float)((float10)(float)fVar37 * fVar43);
        fStack_d38 = (float)((float10)(fStack_d98 - afStack_1490[2]) * fVar43);
        fStack_d34 = (float)(fVar43 * (float10)(fStack_d94 - afStack_1490[3]));
      }
      fVar38 = (float10)(afStack_1430[0] - fStack_d90);
      fVar37 = (float10)(afStack_1430[1] - fStack_d8c);
      fVar43 = (float10)(afStack_1430[2] - fStack_d88);
      fVar38 = fVar43 * fVar43 + fVar37 * fVar37 + fVar38 * fVar38;
      if (fVar38 <= (float10)DAT_01b057f0) {
        fVar37 = -(float10)DAT_01b05790;
        fStack_d30 = (float)fVar37;
        fVar42 = (float10)DAT_01b05794;
        fStack_d2c = DAT_01b05794;
        fStack_d28 = DAT_01b05798;
        fVar38 = (float10)DAT_01b0579c;
        fStack_d24 = DAT_01b0579c;
      }
      else {
        if ((NAN(fVar38) || NAN(fVar41)) || fVar38 < fVar41 == (fVar38 == fVar41)) {
          fVar37 = fVar38 * (float10)0.5;
          fStack_484 = (float)(0x5f375a86U - ((int)(float)fVar38 >> 1) &
                              (int)(float)fVar38 + 0x7f800000 >> 0x1f);
          fVar38 = (float10)fStack_484;
          fVar38 = fVar38 * fVar42 - fVar38 * fVar37 * fVar38 * fVar38;
          fVar38 = fVar38 * fVar42 - fVar38 * fVar37 * fVar38 * fVar38;
          fVar38 = fVar38 * fVar42 - fVar38 * fVar38 * fVar38 * fVar37;
        }
        else {
          fVar38 = fVar41;
        }
        fVar37 = (float10)(afStack_1430[0] - fStack_d90) * fVar38;
        fStack_d30 = (float)fVar37;
        fVar42 = (float10)(afStack_1430[1] - fStack_d8c) * fVar38;
        fStack_d2c = (float)fVar42;
        fStack_d28 = (float)((float10)(afStack_1430[2] - fStack_d88) * fVar38);
        fVar38 = (float10)(afStack_1430[3] - fStack_d84) * fVar38;
        fStack_d24 = (float)fVar38;
      }
      fStack_d00 = fStack_d80;
      fStack_d6c = fStack_153c;
      fStack_cfc = fStack_d7c;
      fStack_d5c = afStack_1490[1];
      fStack_d58 = afStack_1490[2];
      fStack_d54 = afStack_1490[3];
      fStack_d50 = afStack_1430[0];
      fStack_d4c = afStack_1430[1];
      fStack_d48 = afStack_1430[2];
      fStack_d44 = afStack_1430[3];
      fStack_d20 = fStack_da0;
      fStack_d1c = fStack_d9c;
      fStack_d18 = fStack_d98;
      fStack_d14 = fStack_d94;
      fStack_d10 = fStack_d90;
      fStack_d0c = fStack_d8c;
      fStack_d08 = fStack_d88;
      fStack_d04 = fStack_d84;
      fStack_d60 = afStack_1490[0];
      fStack_cf8 = param_3[2];
      fStack_cf4 = param_3[9];
      fStack_47c = fStack_d7c;
      fStack_8b0 = (float)(fVar37 * fVar39);
      fStack_8ac = (float)(fVar42 * fVar39);
      *pfVar21 = fStack_d40;
      pfVar21[1] = fStack_d3c;
      pfVar21[2] = fStack_d38;
      fStack_8a8 = (float)((float10)fStack_d28 * fVar39);
      pfVar21[3] = fStack_d34;
      pfVar21[4] = fStack_8b0;
      fStack_8a4 = (float)(fVar39 * fVar38);
      pfVar21[5] = fStack_8ac;
      pfVar21[6] = fStack_8a8;
      pfVar21[7] = (float)(fVar39 * fVar38);
      fVar32 = afStack_1490[0] - *(float *)((int)fStack_d70 + 0x70);
      fVar16 = afStack_1490[1] - *(float *)((int)fStack_d70 + 0x74);
      fStack_28 = afStack_1490[2] - *(float *)((int)fStack_d70 + 0x78);
      fStack_510 = afStack_1430[0] - *(float *)((int)fStack_153c + 0x70);
      fStack_50c = afStack_1430[1] - *(float *)((int)fStack_153c + 0x74);
      fStack_508 = afStack_1430[2] - *(float *)((int)fStack_153c + 0x78);
      fVar15 = fVar16 * fStack_d38 - fStack_28 * fStack_d3c;
      fVar1 = fStack_28 * fStack_d40 - fStack_d38 * fVar32;
      fStack_48 = fStack_d3c * fVar32 - fVar16 * fStack_d40;
      fStack_140 = fStack_508 * fStack_8ac - fStack_50c * fStack_8a8;
      fStack_13c = fStack_8a8 * fStack_510 - fStack_508 * fStack_8b0;
      fVar32 = fStack_8b0 * fStack_50c - fStack_8ac * fStack_510;
      pfVar21[8] = *(float *)((int)fStack_d70 + 0x40) * fVar15;
      pfVar21[9] = *(float *)((int)fStack_d70 + 0x44) * fVar15;
      pfVar21[10] = *(float *)((int)fStack_d70 + 0x48) * fVar15;
      pfVar21[0xb] = *(float *)((int)fStack_d70 + 0x4c) * fVar15;
      pfVar21[8] = fVar1 * *(float *)((int)fStack_d70 + 0x50) + pfVar21[8];
      pfVar21[9] = *(float *)((int)fStack_d70 + 0x54) * fVar1 + pfVar21[9];
      pfVar21[10] = *(float *)((int)fStack_d70 + 0x58) * fVar1 + pfVar21[10];
      pfVar21[0xb] = fVar1 * *(float *)((int)fStack_d70 + 0x5c) + pfVar21[0xb];
      pfVar21[8] = fStack_48 * *(float *)((int)fStack_d70 + 0x60) + pfVar21[8];
      pfVar21[9] = *(float *)((int)fStack_d70 + 100) * fStack_48 + pfVar21[9];
      pfVar21[10] = *(float *)((int)fStack_d70 + 0x68) * fStack_48 + pfVar21[10];
      pfVar21[0xb] = fStack_48 * *(float *)((int)fStack_d70 + 0x6c) + pfVar21[0xb];
      pfVar21[0xc] = fStack_140 * *(float *)((int)fStack_153c + 0x40);
      pfVar21[0xd] = *(float *)((int)fStack_153c + 0x44) * fStack_140;
      pfVar21[0xe] = *(float *)((int)fStack_153c + 0x48) * fStack_140;
      pfVar21[0xf] = fStack_140 * *(float *)((int)fStack_153c + 0x4c);
      pfVar21[0xc] = fStack_13c * *(float *)((int)fStack_153c + 0x50) + pfVar21[0xc];
      pfVar21[0xd] = *(float *)((int)fStack_153c + 0x54) * fStack_13c + pfVar21[0xd];
      pfVar21[0xe] = *(float *)((int)fStack_153c + 0x58) * fStack_13c + pfVar21[0xe];
      pfVar21[0xf] = fStack_13c * *(float *)((int)fStack_153c + 0x5c) + pfVar21[0xf];
      pfVar21[0xc] = fVar32 * *(float *)((int)fStack_153c + 0x60) + pfVar21[0xc];
      pfVar21[0xd] = *(float *)((int)fStack_153c + 100) * fVar32 + pfVar21[0xd];
      pfVar21[0xe] = *(float *)((int)fStack_153c + 0x68) * fVar32 + pfVar21[0xe];
      pfVar21[0xf] = fVar32 * *(float *)((int)fStack_153c + 0x6c) + pfVar21[0xf];
      fStack_70 = pfVar21[8] * pfVar21[8] * *(float *)((int)fStack_d70 + 0x30);
      fStack_dc = *(float *)((int)fStack_153c + 0x34) * pfVar21[0xd] * pfVar21[0xd];
      fVar38 = (float10)fStack_d7c;
      fVar37 = (float10)fStack_dc +
               (float10)*(float *)((int)fStack_d70 + 0x34) *
               (float10)pfVar21[9] * (float10)pfVar21[9] +
               (float10)pfVar21[0xc] * (float10)pfVar21[0xc] *
               (float10)*(float *)((int)fStack_153c + 0x30) + (float10)fStack_70 +
               (float10)*(float *)((int)fStack_153c + 0x38) *
               (float10)pfVar21[0xe] * (float10)pfVar21[0xe] +
               (float10)*(float *)((int)fStack_d70 + 0x38) *
               (float10)pfVar21[10] * (float10)pfVar21[10] +
               fVar38 * fVar38 * (float10)*(float *)((int)fStack_153c + 0x3c) +
               (float10)*(float *)((int)fStack_d70 + 0x3c) + (float10)DAT_01b057f0;
      fVar32 = (float)fVar37;
      fStack_478 = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                          0x7f000000U - (int)fVar32);
      fVar39 = (float10)fStack_478;
      fVar39 = (fVar40 - fVar39 * fVar37) * fVar39;
      fVar39 = (fVar40 - fVar39 * fVar37) * fVar39;
      pfVar21[0xb] = (float)(fVar39 * (fVar40 - fVar39 * fVar37) * (float10)fStack_cf4);
      fStack_1c0 = fStack_da0 - afStack_1490[0];
      fStack_1bc = fStack_d9c - afStack_1490[1];
      fStack_1b8 = fStack_d98 - afStack_1490[2];
      fVar39 = ((float10)afStack_1430[0] - (float10)fStack_d90) *
               ((float10)afStack_1430[0] - (float10)fStack_d90) +
               ((float10)afStack_1430[1] - (float10)fStack_d8c) *
               ((float10)afStack_1430[1] - (float10)fStack_d8c) +
               ((float10)afStack_1430[2] - (float10)fStack_d88) *
               ((float10)afStack_1430[2] - (float10)fStack_d88);
      if ((NAN(fVar39) || NAN(fVar41)) || fVar39 < fVar41 == (fVar39 == fVar41)) {
        fVar39 = SQRT(fVar39);
      }
      else {
        fVar39 = fVar41;
      }
      fVar37 = (float10)(fStack_da0 - afStack_1490[0]);
      fVar40 = (float10)(fStack_d9c - afStack_1490[1]);
      fVar42 = (float10)(fStack_d98 - afStack_1490[2]);
      fVar37 = fVar42 * fVar42 + fVar40 * fVar40 + fVar37 * fVar37;
      if ((NAN(fVar37) || NAN(fVar41)) || fVar37 < fVar41 == (fVar37 == fVar41)) {
        fVar41 = SQRT(fVar37);
      }
      param_1 = puVar29 + 0x20;
      pfVar21[3] = (float)(((fVar41 + fVar39 * fVar38) - (float10)fStack_d80) * (float10)fStack_cf8)
      ;
      pfVar21 = (float *)*param_4;
      fVar32 = *pfVar21;
      *param_4 = (int)(pfVar21 + 0x10);
      *pfVar21 = fVar32 + 1.1920929e-07;
      *(undefined1 *)pfVar21 = 0xb;
      param_4[1] = param_4[1] + 8;
      break;
    case 0x15:
      iVar24 = param_4[2];
      pfVar27 = (float *)(*(char *)((int)puVar29 + 9) + iVar24);
      fStack_c5c = (float)fVar41;
      piVar33 = (int *)(*(char *)((int)puVar29 + 0xb) + iVar24);
      fStack_c58 = (float)fVar41;
      fStack_c54 = (float)fVar41;
      pfVar25 = (float *)((char)puVar29[5] + iVar24);
      pfVar21 = (float *)*param_4;
      *param_4 = (int)(pfVar21 + 0x10);
      fStack_900 = afStack_1490[0];
      fStack_8fc = afStack_1490[1];
      fStack_8f8 = afStack_1490[2];
      fStack_8f4 = afStack_1490[3];
      fStack_bf0 = afStack_1430[0];
      fStack_bec = afStack_1430[1];
      fStack_be8 = afStack_1430[2];
      fStack_be4 = afStack_1430[3];
      fStack_4f0 = local_14c0[0];
      fStack_4ec = local_14c0[1];
      fStack_4e8 = local_14c0[2];
      uStack_4e4 = local_14c0[3];
      fStack_e4c = local_1460[1];
      fStack_e48 = local_1460[2];
      fStack_e50 = local_1460[0];
      fStack_e44 = local_1460[3];
      if ((char)puVar29[4] == '\0') {
        fVar39 = (float10)local_1460[1] * (float10)local_14c0[2] -
                 (float10)local_14c0[1] * (float10)local_1460[2];
        fVar40 = (float10)local_1460[2] * (float10)local_14c0[0] -
                 (float10)local_14c0[2] * (float10)local_1460[0];
        fVar38 = (float10)local_1460[0] * (float10)local_14c0[1] -
                 (float10)local_1460[1] * (float10)local_14c0[0];
        fStack_c58 = (float)fVar38;
        fStack_c54 = (float)fVar41;
        fVar37 = fVar40 * fVar40 + fVar39 * fVar39 + fVar38 * fVar38;
        if (fVar37 < (float10)_DAT_01b05800) {
          *param_4 = (int)pfVar21;
          param_1 = puVar29 + 8;
          param_4[1] = param_4[1] + 8;
          break;
        }
        fVar43 = fVar37 * (float10)0.5;
        fStack_474 = (float)(0x5f375a86U - ((int)(float)fVar37 >> 1) &
                            (int)(float)fVar37 + 0x7f800000 >> 0x1f);
        fVar37 = (float10)fStack_474;
        fVar37 = fVar37 * fVar42 - fVar37 * fVar43 * fVar37 * fVar37;
        fVar37 = fVar37 * fVar42 - fVar37 * fVar43 * fVar37 * fVar37;
        fVar44 = fVar37 * fVar42 - fVar37 * fVar37 * fVar37 * fVar43;
        fVar39 = fVar39 * fVar44;
        fStack_c60 = (float)fVar39;
        fStack_990 = (float)fVar39;
        fStack_c5c = (float)(fVar40 * fVar44);
        fStack_98c = fStack_c5c;
        fVar38 = (float10)(float)fVar38 * fVar44;
        fStack_c58 = (float)fVar38;
        fStack_988 = fStack_c58;
        fStack_c54 = (float)(fVar44 * fVar41);
        fVar42 = (float10)*(float *)(puVar29 + 2);
        fVar37 = (float10)afStack_1490[0] + fVar39 * fVar42;
        fVar43 = fVar40 * fVar44 * fVar42;
        fVar40 = (float10)afStack_1490[1] + fVar43;
        fVar38 = fVar38 * fVar42;
        fStack_8f8 = (float)((float10)afStack_1490[2] + fVar38);
        fStack_bf0 = (float)((float10)afStack_1430[0] + fVar39 * fVar42);
        fStack_bec = (float)(fVar43 + (float10)afStack_1430[1]);
        fVar38 = fVar38 + (float10)afStack_1430[2];
        fStack_984 = (float)(fVar44 * fVar41);
      }
      else {
        if (ABS(local_1460[2] * local_14c0[2] +
                local_1460[1] * local_14c0[1] + local_1460[0] * local_14c0[0]) < 0.1) {
          *param_4 = (int)pfVar21;
          param_1 = puVar29 + 8;
          param_4[1] = param_4[1] + 8;
          break;
        }
        fStack_990 = local_1460[4];
        fVar38 = (float10)afStack_1430[2];
        fVar37 = (float10)afStack_1490[0];
        fStack_98c = local_1460[5];
        fVar40 = (float10)afStack_1490[1];
        fStack_988 = local_1460[6];
        fStack_984 = fStack_1444;
        fVar39 = fVar41;
      }
      fVar42 = (float10)fpatan((float10)fStack_988 * (float10)local_14c0[6] +
                               (float10)fStack_98c * (float10)local_14c0[5] +
                               (float10)local_14c0[4] * (float10)fStack_990,
                               (float10)fStack_988 * (float10)fStack_1498 +
                               (float10)fStack_98c * (float10)fStack_149c +
                               (float10)fStack_990 * (float10)fStack_14a0);
      fVar32 = (float)fVar42;
      fVar15 = (float)((float10)fStack_bf0 - fVar37);
      fVar16 = (float)((float10)fStack_bec - fVar40);
      fVar1 = (float)(fVar38 - (float10)fStack_8f8);
      fStack_58 = (float)(fVar38 - (float10)fStack_8f8);
      fVar42 = (float10)fStack_58 * (float10)local_1460[2] +
               ((float10)fStack_bec - fVar40) * (float10)local_1460[1] +
               ((float10)fStack_bf0 - fVar37) * (float10)local_1460[0];
      if (fVar41 == (float10)*pfVar27) {
        fVar43 = (float10)fVar32 - fVar42 / (float10)*(float *)(puVar29 + 2);
        *pfVar27 = (float)fVar43;
        if (fVar43 == fVar41) {
          fVar43 = (float10)1.1920929e-08;
        }
        *pfVar27 = (float)fVar43;
        *pfVar25 = fVar32;
      }
      if (3.1415927 < fVar32 - *pfVar25) {
        *piVar33 = *piVar33 + -1;
      }
      if (fVar32 - *pfVar25 < -3.1415927) {
        *piVar33 = *piVar33 + 1;
      }
      *pfVar25 = fVar32;
      fVar32 = ((float)*piVar33 * 6.2831855 + (fVar32 - *pfVar27)) * *(float *)(puVar29 + 2);
      if ((char)puVar29[4] == '\0') {
        fVar2 = param_3[0xd];
        fVar3 = param_3[0xc];
        fStack_40 = (float)((float10)fStack_c58 * (float10)local_14c0[1] -
                           (float10)local_14c0[2] * (float10)fStack_c5c);
        fVar41 = (float10)local_1460[0];
        fVar43 = (float10)local_1460[1];
        fVar44 = (float10)local_1460[2];
        pfStack_1578 = (float *)(float)(((float10)fStack_40 * fVar41 +
                                         (fVar39 * (float10)local_14c0[2] -
                                         (float10)local_14c0[0] * (float10)fStack_c58) * fVar43 +
                                        ((float10)local_14c0[0] * (float10)fStack_c5c -
                                        fVar39 * (float10)local_14c0[1]) * fVar44) * (float10)fVar32
                                       );
        fVar32 = param_3[9];
        *pfVar21 = local_1460[0];
        pfVar21[1] = local_1460[1];
        pfVar21[2] = local_1460[2];
        pfVar21[3] = local_1460[3];
        fVar37 = fVar37 - (float10)*(float *)((int)fVar3 + 0x70);
        fVar40 = fVar40 - (float10)*(float *)((int)fVar3 + 0x74);
        fVar39 = (float10)fStack_8f8 - (float10)*(float *)((int)fVar3 + 0x78);
        fStack_4d0 = fStack_bf0 - *(float *)((int)fVar2 + 0x70);
        fStack_4cc = fStack_bec - *(float *)((int)fVar2 + 0x74);
        fStack_4c8 = (float)(fVar38 - (float10)*(float *)((int)fVar2 + 0x78));
        fVar38 = fVar40 * fVar44 - fVar39 * fVar43;
        fVar39 = fVar39 * fVar41 - fVar44 * fVar37;
        fVar45 = fVar43 * fVar37 - fVar40 * fVar41;
        fVar37 = (float10)fStack_4c8 * fVar43 - (float10)fStack_4cc * fVar44;
        fVar40 = fVar44 * (float10)fStack_4d0 - (float10)fStack_4c8 * fVar41;
        fVar41 = (float10)fStack_4cc * fVar41 - fVar43 * (float10)fStack_4d0;
        pfVar21[4] = (float)((float10)*(float *)((int)fVar3 + 0x40) * fVar38);
        pfVar21[5] = (float)((float10)*(float *)((int)fVar3 + 0x44) * fVar38);
        pfVar21[6] = (float)((float10)*(float *)((int)fVar3 + 0x48) * fVar38);
        pfVar21[7] = (float)((float10)*(float *)((int)fVar3 + 0x4c) * fVar38);
        pfVar21[4] = (float)(fVar39 * (float10)*(float *)((int)fVar3 + 0x50) + (float10)pfVar21[4]);
        pfVar21[5] = (float)((float10)*(float *)((int)fVar3 + 0x54) * fVar39 + (float10)pfVar21[5]);
        pfVar21[6] = (float)((float10)*(float *)((int)fVar3 + 0x58) * fVar39 + (float10)pfVar21[6]);
        pfVar21[7] = (float)((float10)*(float *)((int)fVar3 + 0x5c) * fVar39 + (float10)pfVar21[7]);
        pfVar21[4] = (float)(fVar45 * (float10)*(float *)((int)fVar3 + 0x60) + (float10)pfVar21[4]);
        pfVar21[5] = (float)((float10)*(float *)((int)fVar3 + 100) * fVar45 + (float10)pfVar21[5]);
        pfVar21[6] = (float)((float10)*(float *)((int)fVar3 + 0x68) * fVar45 + (float10)pfVar21[6]);
        pfVar21[7] = (float)((float10)*(float *)((int)fVar3 + 0x6c) * fVar45 + (float10)pfVar21[7]);
        pfVar21[8] = (float)((float10)*(float *)((int)fVar2 + 0x40) * fVar37);
        pfVar21[9] = (float)((float10)*(float *)((int)fVar2 + 0x44) * fVar37);
        pfVar21[10] = (float)((float10)*(float *)((int)fVar2 + 0x48) * fVar37);
        pfVar21[0xb] = (float)((float10)*(float *)((int)fVar2 + 0x4c) * fVar37);
        pfVar21[8] = (float)(fVar40 * (float10)*(float *)((int)fVar2 + 0x50) + (float10)pfVar21[8]);
        pfVar21[9] = (float)((float10)*(float *)((int)fVar2 + 0x54) * fVar40 + (float10)pfVar21[9]);
        pfVar21[10] = (float)((float10)*(float *)((int)fVar2 + 0x58) * fVar40 + (float10)pfVar21[10]
                             );
        pfVar21[0xb] = (float)(fVar40 * (float10)*(float *)((int)fVar2 + 0x5c) +
                              (float10)pfVar21[0xb]);
        pfVar21[8] = (float)(fVar41 * (float10)*(float *)((int)fVar2 + 0x60) + (float10)pfVar21[8]);
        pfVar21[9] = (float)((float10)*(float *)((int)fVar2 + 100) * fVar41 + (float10)pfVar21[9]);
        pfVar21[10] = (float)((float10)*(float *)((int)fVar2 + 0x68) * fVar41 + (float10)pfVar21[10]
                             );
        pfVar21[0xb] = (float)(fVar41 * (float10)*(float *)((int)fVar2 + 0x6c) +
                              (float10)pfVar21[0xb]);
        fStack_200 = pfVar21[4] * pfVar21[4] * *(float *)((int)fVar3 + 0x30) +
                     *(float *)((int)fVar2 + 0x30) * pfVar21[8] * pfVar21[8];
        fStack_1fc = *(float *)((int)fVar2 + 0x34) * pfVar21[9] * pfVar21[9] +
                     *(float *)((int)fVar3 + 0x34) * pfVar21[5] * pfVar21[5];
        fStack_1f8 = *(float *)((int)fVar3 + 0x38) * pfVar21[6] * pfVar21[6] +
                     *(float *)((int)fVar2 + 0x38) * pfVar21[10] * pfVar21[10];
        fVar4 = *(float *)((int)fVar2 + 0x30) + *(float *)((int)fVar3 + 0x30);
        fVar5 = *(float *)((int)fVar3 + 0x34) + *(float *)((int)fVar2 + 0x34);
        fVar30 = *(float *)((int)fVar3 + 0x38) + *(float *)((int)fVar2 + 0x38);
        fStack_153c = *(float *)((int)fVar3 + 0x3c) + *(float *)((int)fVar2 + 0x3c);
        fStack_890 = _DAT_01b05800;
        if (_DAT_01b05800 < fVar4) {
          fStack_890 = fVar4;
        }
        fStack_88c = _DAT_01b05804;
        if (_DAT_01b05804 < fVar5) {
          fStack_88c = fVar5;
        }
        fStack_888 = _DAT_01b05808;
        if (_DAT_01b05808 < fVar30) {
          fStack_888 = fVar30;
        }
        fStack_884 = _DAT_01b0580c;
        if (_DAT_01b0580c < fStack_153c) {
          fStack_884 = fStack_153c;
        }
        fVar2 = fStack_1fc + fStack_200 + fStack_1f8 + fStack_884;
        pfVar21[0xb] = fVar2;
        fStack_46c = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                            0x7f000000U - (int)fVar2);
        fVar3 = (2.0 - fStack_46c * fVar2) * fStack_46c;
        fVar3 = (2.0 - fVar3 * fVar2) * fVar3;
        pfVar21[7] = (2.0 - fVar3 * fVar2) * fVar3 * fVar32;
        fVar32 = (fVar1 * local_1460[2] + fVar16 * local_1460[1] + local_1460[0] * fVar15) *
                 param_3[8];
      }
      else {
        fVar3 = param_3[0xd];
        fVar4 = param_3[0xc];
        pfStack_1578 = (float *)(fVar32 * 0.15915494);
        fVar32 = param_3[8];
        fVar2 = param_3[9];
        fVar39 = (float10)*(float *)(puVar29 + 2);
        *pfVar21 = local_1460[0];
        pfVar21[1] = local_1460[1];
        pfVar21[2] = local_1460[2];
        pfVar21[3] = local_1460[3];
        fVar37 = fVar37 - (float10)*(float *)((int)fVar4 + 0x70);
        fVar40 = fVar40 - (float10)*(float *)((int)fVar4 + 0x74);
        fVar41 = (float10)fStack_8f8 - (float10)*(float *)((int)fVar4 + 0x78);
        fStack_220 = fStack_bf0 - *(float *)((int)fVar3 + 0x70);
        fStack_21c = fStack_bec - *(float *)((int)fVar3 + 0x74);
        fStack_218 = (float)(fVar38 - (float10)*(float *)((int)fVar3 + 0x78));
        fVar38 = (float10)local_1460[2];
        fVar43 = (float10)local_1460[1];
        fStack_120 = (float)(fVar40 * fVar38 - fVar41 * fVar43);
        fVar44 = (float10)local_1460[0];
        fStack_118 = (float)(fVar43 * fVar37 - fVar40 * fVar44);
        fVar40 = (float10)fStack_218;
        fStack_d0 = (float)(fVar40 * fVar43 - (float10)fStack_21c * fVar38);
        fVar45 = (float10)fStack_220;
        fStack_cc = (float)(fVar38 * fVar45 - fVar40 * fVar44);
        fVar40 = (float10)fStack_120 + fVar44 * fVar39;
        fVar47 = (fVar41 * fVar44 - fVar38 * fVar37) + fVar43 * fVar39;
        fVar37 = (float10)fStack_118 + fVar38 * fVar39;
        fVar41 = (float10)fStack_d0 - fVar44 * fVar39;
        fVar46 = (float10)fStack_cc - fVar43 * fVar39;
        fVar39 = ((float10)fStack_21c * fVar44 - fVar43 * fVar45) - fVar38 * fVar39;
        pfVar21[4] = (float)((float10)*(float *)((int)fVar4 + 0x40) * fVar40);
        pfVar21[5] = (float)((float10)*(float *)((int)fVar4 + 0x44) * fVar40);
        pfVar21[6] = (float)((float10)*(float *)((int)fVar4 + 0x48) * fVar40);
        pfVar21[7] = (float)((float10)*(float *)((int)fVar4 + 0x4c) * fVar40);
        pfVar21[4] = (float)(fVar47 * (float10)*(float *)((int)fVar4 + 0x50) + (float10)pfVar21[4]);
        pfVar21[5] = (float)((float10)*(float *)((int)fVar4 + 0x54) * fVar47 + (float10)pfVar21[5]);
        pfVar21[6] = (float)((float10)*(float *)((int)fVar4 + 0x58) * fVar47 + (float10)pfVar21[6]);
        pfVar21[7] = (float)((float10)*(float *)((int)fVar4 + 0x5c) * fVar47 + (float10)pfVar21[7]);
        pfVar21[4] = (float)(fVar37 * (float10)*(float *)((int)fVar4 + 0x60) + (float10)pfVar21[4]);
        pfVar21[5] = (float)((float10)*(float *)((int)fVar4 + 100) * fVar37 + (float10)pfVar21[5]);
        pfVar21[6] = (float)((float10)*(float *)((int)fVar4 + 0x68) * fVar37 + (float10)pfVar21[6]);
        pfVar21[7] = (float)((float10)*(float *)((int)fVar4 + 0x6c) * fVar37 + (float10)pfVar21[7]);
        pfVar21[8] = (float)((float10)*(float *)((int)fVar3 + 0x40) * fVar41);
        pfVar21[9] = (float)((float10)*(float *)((int)fVar3 + 0x44) * fVar41);
        pfVar21[10] = (float)((float10)*(float *)((int)fVar3 + 0x48) * fVar41);
        pfVar21[0xb] = (float)((float10)*(float *)((int)fVar3 + 0x4c) * fVar41);
        pfVar21[8] = (float)(fVar46 * (float10)*(float *)((int)fVar3 + 0x50) + (float10)pfVar21[8]);
        pfVar21[9] = (float)((float10)*(float *)((int)fVar3 + 0x54) * fVar46 + (float10)pfVar21[9]);
        pfVar21[10] = (float)((float10)*(float *)((int)fVar3 + 0x58) * fVar46 + (float10)pfVar21[10]
                             );
        pfVar21[0xb] = (float)(fVar46 * (float10)*(float *)((int)fVar3 + 0x5c) +
                              (float10)pfVar21[0xb]);
        pfVar21[8] = (float)(fVar39 * (float10)*(float *)((int)fVar3 + 0x60) + (float10)pfVar21[8]);
        pfVar21[9] = (float)((float10)*(float *)((int)fVar3 + 100) * fVar39 + (float10)pfVar21[9]);
        pfVar21[10] = (float)((float10)*(float *)((int)fVar3 + 0x68) * fVar39 + (float10)pfVar21[10]
                             );
        pfVar21[0xb] = (float)(fVar39 * (float10)*(float *)((int)fVar3 + 0x6c) +
                              (float10)pfVar21[0xb]);
        fStack_1f0 = pfVar21[8] * pfVar21[8] * *(float *)((int)fVar3 + 0x30) +
                     *(float *)((int)fVar4 + 0x30) * pfVar21[4] * pfVar21[4];
        fStack_1ec = *(float *)((int)fVar3 + 0x34) * pfVar21[9] * pfVar21[9] +
                     *(float *)((int)fVar4 + 0x34) * pfVar21[5] * pfVar21[5];
        fStack_1e8 = *(float *)((int)fVar4 + 0x38) * pfVar21[6] * pfVar21[6] +
                     *(float *)((int)fVar3 + 0x38) * pfVar21[10] * pfVar21[10];
        fVar5 = *(float *)((int)fVar3 + 0x30) + *(float *)((int)fVar4 + 0x30);
        fVar30 = *(float *)((int)fVar4 + 0x34) + *(float *)((int)fVar3 + 0x34);
        fVar6 = *(float *)((int)fVar4 + 0x38) + *(float *)((int)fVar3 + 0x38);
        fStack_153c = *(float *)((int)fVar4 + 0x3c) + *(float *)((int)fVar3 + 0x3c);
        fStack_980 = _DAT_01b05800;
        if (_DAT_01b05800 < fVar5) {
          fStack_980 = fVar5;
        }
        fStack_97c = _DAT_01b05804;
        if (_DAT_01b05804 < fVar30) {
          fStack_97c = fVar30;
        }
        fStack_978 = _DAT_01b05808;
        if (_DAT_01b05808 < fVar6) {
          fStack_978 = fVar6;
        }
        fStack_974 = _DAT_01b0580c;
        if (_DAT_01b0580c < fStack_153c) {
          fStack_974 = fStack_153c;
        }
        fVar3 = fStack_1ec + fStack_1f0 + fStack_1e8 + fStack_974;
        pfVar21[0xb] = fVar3;
        fStack_464 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                            0x7f000000U - (int)fVar3);
        fVar4 = (2.0 - fStack_464 * fVar3) * fStack_464;
        fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
        pfVar21[7] = (2.0 - fVar4 * fVar3) * fVar4 * fVar2;
        fVar32 = (fVar1 * local_1460[2] + fVar16 * local_1460[1] + local_1460[0] * fVar15) * fVar32;
      }
      pfVar21[3] = fVar32;
      param_1 = puVar29 + 8;
      pfVar21[3] = ((float)fVar42 - (float)pfStack_1578) * param_3[8];
      fVar32 = param_3[0x11];
      pfVar21[0xc] = param_3[0x10];
      pfVar21[0xd] = fVar32;
      *pfVar21 = *pfVar21 + 1.1920929e-07;
      *(undefined1 *)pfVar21 = 7;
      param_4[1] = param_4[1] + 8;
      break;
    case 0x16:
      iVar24 = param_4[2];
      pfVar27 = (float *)(*(char *)((int)puVar29 + 0xd) + iVar24);
      piVar33 = (int *)(*(char *)((int)puVar29 + 0xf) + iVar24);
      pfVar25 = (float *)((char)puVar29[7] + iVar24);
      pfVar21 = (float *)*param_4;
      *param_4 = (int)(pfVar21 + 0x10);
      fStack_be0 = afStack_1490[0];
      fVar32 = afStack_1430[0] - afStack_1490[0];
      fStack_bdc = afStack_1490[1];
      fVar15 = afStack_1430[1] - afStack_1490[1];
      fStack_bd8 = afStack_1490[2];
      fStack_f8 = afStack_1430[2] - afStack_1490[2];
      fStack_bd4 = afStack_1490[3];
      fStack_c00 = afStack_1430[0];
      fStack_bfc = afStack_1430[1];
      local_ca4 = _DAT_01b05800;
      fStack_bf8 = afStack_1430[2];
      fStack_bf4 = afStack_1430[3];
      fStack_5a0 = local_14c0[0];
      fStack_59c = local_14c0[1];
      fStack_598 = local_14c0[2];
      uStack_594 = local_14c0[3];
      fStack_530 = local_1460[0];
      fStack_52c = local_1460[1];
      fStack_528 = local_1460[2];
      fStack_524 = local_1460[3];
      if (fStack_f8 * fStack_f8 + fVar15 * fVar15 + fVar32 * fVar32 < _DAT_01b05800) {
        *param_4 = (int)pfVar21;
        param_1 = puVar29 + 8;
        param_4[1] = param_4[1] + 8;
      }
      else {
        fStack_270 = fVar15 * local_14c0[2] - fStack_f8 * local_14c0[1];
        fStack_26c = fStack_f8 * local_14c0[0] - local_14c0[2] * fVar32;
        fStack_268 = local_14c0[1] * fVar32 - fVar15 * local_14c0[0];
        fStack_4b0 = fStack_f8 * local_1460[1] - fVar15 * local_1460[2];
        fStack_4ac = local_1460[2] * fVar32 - fStack_f8 * local_1460[0];
        fStack_4a8 = local_1460[0] * fVar15 - local_1460[1] * fVar32;
        fVar39 = (float10)fStack_268;
        fVar38 = (float10)local_14c0[1] * fVar39 - (float10)fStack_26c * (float10)local_14c0[2];
        fStack_6ec = (float)((float10)fStack_270 * (float10)local_14c0[2] -
                            fVar39 * (float10)local_14c0[0]);
        fStack_6e8 = (float)((float10)local_14c0[0] * (float10)fStack_26c -
                            (float10)fStack_270 * (float10)local_14c0[1]);
        fStack_c80 = local_1460[1] * fStack_4a8 - local_1460[2] * fStack_4ac;
        fVar39 = (float10)fStack_4b0 * (float10)local_1460[2] -
                 (float10)local_1460[0] * (float10)fStack_4a8;
        fStack_c7c = (float)fVar39;
        fStack_c78 = local_1460[0] * fStack_4ac - fStack_4b0 * local_1460[1];
        fVar37 = (float10)fStack_6e8 * (float10)fStack_6e8 +
                 (float10)fStack_6ec * (float10)fStack_6ec + fVar38 * fVar38;
        fVar40 = (float10)fStack_c78 * (float10)fStack_c78 +
                 (float10)fStack_c80 * (float10)fStack_c80 + fVar39 * fVar39;
        if ((fVar37 < (float10)_DAT_01b05800) || (fVar40 < (float10)_DAT_01b05800)) {
          *param_4 = (int)pfVar21;
          param_1 = puVar29 + 8;
          param_4[1] = param_4[1] + 8;
        }
        else {
          fVar43 = fVar37 * (float10)0.5;
          fStack_2c4 = (float)(0x5f375a86U - ((int)(float)fVar37 >> 1) &
                              (int)(float)fVar37 + 0x7f800000 >> 0x1f);
          fVar37 = (float10)fStack_2c4;
          fVar37 = fVar37 * fVar42 - fVar37 * fVar43 * fVar37 * fVar37;
          fVar37 = fVar37 * fVar42 - fVar37 * fVar43 * fVar37 * fVar37;
          fVar43 = fVar37 * fVar42 - fVar37 * fVar37 * fVar37 * fVar43;
          fVar38 = fVar38 * fVar43;
          fVar37 = (float10)fStack_6ec * fVar43;
          fStack_6e8 = (float)(fVar43 * (float10)fStack_6e8);
          fVar43 = fVar40 * (float10)0.5;
          fStack_2a4 = (float)(0x5f375a86U - ((int)(float)fVar40 >> 1) &
                              (int)(float)fVar40 + 0x7f800000 >> 0x1f);
          fVar40 = (float10)fStack_2a4;
          fVar40 = fVar40 * fVar42 - fVar40 * fVar43 * fVar40 * fVar40;
          fVar40 = fVar40 * fVar42 - fVar40 * fVar43 * fVar40 * fVar40;
          fVar43 = fVar40 * fVar42 - fVar40 * fVar40 * fVar40 * fVar43;
          fVar40 = (float10)fStack_c80 * fVar43;
          fVar39 = fVar43 * (float10)(float)fVar39;
          fStack_c7c = (float)fVar39;
          fStack_c78 = (float)(fVar43 * (float10)fStack_c78);
          fVar43 = (float10)*(float *)(puVar29 + 2);
          fStack_be0 = (float)(fVar38 * fVar43 + (float10)afStack_1490[0]);
          fStack_bdc = (float)(fVar43 * fVar37 + (float10)afStack_1490[1]);
          fStack_bd8 = (float)(fVar43 * (float10)fStack_6e8 + (float10)afStack_1490[2]);
          fVar43 = (float10)*(float *)(puVar29 + 4);
          fStack_c00 = (float)(fVar40 * fVar43 + (float10)afStack_1430[0]);
          fStack_bfc = (float)(fVar43 * fVar39 + (float10)afStack_1430[1]);
          fStack_bf8 = (float)(fVar43 * (float10)fStack_c78 + (float10)afStack_1430[2]);
          fStack_c0 = (float)((float10)local_14c0[6] * (float10)fStack_6e8 +
                             (float10)local_14c0[5] * fVar37 + (float10)local_14c0[4] * fVar38);
          fStack_bc = (float)((float10)local_1460[6] * (float10)fStack_c78 +
                             (float10)local_1460[5] * (float10)fStack_c7c +
                             (float10)local_1460[4] * fVar40);
          fStack_150 = (float)((float10)fStack_1498 * (float10)fStack_6e8 +
                              (float10)fStack_149c * fVar37 + (float10)fStack_14a0 * fVar38);
          fStack_14c = (float)((float10)fStack_1438 * (float10)fStack_c78 +
                              (float10)fStack_143c * (float10)fStack_c7c +
                              (float10)fStack_1440 * fVar40);
          fVar39 = (float10)fpatan((float10)fStack_c0,(float10)fStack_150);
          fVar43 = (float10)fpatan((float10)fStack_bc,(float10)fStack_14c);
          fStack_3fc = (float)fVar43;
          if (fVar41 == (float10)*pfVar27) {
            if (fVar41 == fVar39) {
              fVar43 = (float10)1.1920929e-08;
            }
            else {
              fVar43 = fVar39;
            }
            *pfVar27 = (float)fVar43;
            if (fVar41 == (float10)fStack_3fc) {
              fVar32 = 1.1920929e-08;
            }
            else {
              fVar32 = fStack_3fc;
            }
            pfVar27[1] = fVar32;
            *pfVar25 = (float)fVar39;
            pfVar25[1] = fStack_3fc;
          }
          if ((float10)3.1415927 < fVar39 - (float10)*pfVar25) {
            *piVar33 = *piVar33 + -1;
          }
          if (fVar39 - (float10)*pfVar25 < (float10)-3.1415927) {
            *piVar33 = *piVar33 + 1;
          }
          if (3.1415927 < fStack_3fc - pfVar25[1]) {
            piVar33[1] = piVar33[1] + -1;
          }
          if (fStack_3fc - pfVar25[1] < -3.1415927) {
            piVar33[1] = piVar33[1] + 1;
          }
          *pfVar25 = (float)fVar39;
          pfVar25[1] = fStack_3fc;
          fVar32 = *pfVar27;
          iVar24 = *piVar33;
          fVar15 = *(float *)(puVar29 + 2);
          local_158c = (ushort *)
                       (float)((((float10)fStack_3fc - (float10)pfVar27[1]) +
                               (float10)piVar33[1] * (float10)6.2831855) *
                              (float10)*(float *)(puVar29 + 4));
          fStack_110 = (float)((float10)local_14c0[1] * (float10)fStack_6e8 -
                              (float10)local_14c0[2] * fVar37);
          fVar43 = (float10)local_14c0[2] * fVar38 - (float10)local_14c0[0] * (float10)fStack_6e8;
          fVar38 = (float10)local_14c0[0] * fVar37 - (float10)local_14c0[1] * fVar38;
          fStack_160 = (float)((float10)fStack_c78 * (float10)local_1460[1] -
                              (float10)fStack_c7c * (float10)local_1460[2]);
          fVar44 = (float10)local_1460[2] * fVar40 - (float10)local_1460[0] * (float10)fStack_c78;
          fVar37 = (float10)local_1460[0] * (float10)fStack_c7c - fVar40 * (float10)local_1460[1];
          fVar40 = fVar37 * fVar38 + fVar44 * fVar43 + (float10)fStack_160 * (float10)fStack_110;
          if ((NAN(fVar40) || NAN(fVar41)) || fVar40 < fVar41 == (fVar40 == fVar41)) {
            fVar40 = (float10)fStack_160 + (float10)fStack_110;
            fVar44 = fVar44 + fVar43;
            fVar37 = fVar37 + fVar38;
            fVar38 = fVar37 * fVar37 + fVar44 * fVar44 + fVar40 * fVar40;
            if ((NAN(fVar38) || NAN(fVar41)) || fVar38 < fVar41 == (fVar38 == fVar41)) {
              fVar43 = fVar38 * (float10)0.5;
              fStack_294 = (float)(0x5f375a86U - ((int)(float)fVar38 >> 1) &
                                  (int)(float)fVar38 + 0x7f800000 >> 0x1f);
              fVar38 = (float10)fStack_294;
              fVar38 = fVar38 * fVar42 - fVar38 * fVar43 * fVar38 * fVar38;
              fVar38 = fVar38 * fVar42 - fVar38 * fVar43 * fVar38 * fVar38;
              fVar42 = fVar38 * fVar42 - fVar38 * fVar38 * fVar38 * fVar43;
              fVar37 = (float10)(float)fVar37;
            }
            else {
              fVar42 = fVar41;
            }
            fVar40 = fVar42 * fVar40;
            fStack_c70 = (float)fVar40;
            fVar43 = fVar42 * fVar44;
            fStack_c6c = (float)fVar43;
            fVar38 = fVar42 * fVar37;
            fStack_c68 = (float)fVar38;
            fStack_c64 = (float)(fVar42 * fVar41);
            local_158c = (ushort *)((float)local_158c * -1.0);
          }
          else {
            fVar40 = (float10)fStack_110 - (float10)fStack_160;
            fVar43 = fVar43 - fVar44;
            fVar38 = fVar38 - fVar37;
            fVar37 = fVar38 * fVar38 + fVar43 * fVar43 + fVar40 * fVar40;
            if ((NAN(fVar37) || NAN(fVar41)) || fVar37 < fVar41 == (fVar37 == fVar41)) {
              fVar44 = fVar37 * (float10)0.5;
              fStack_29c = (float)(0x5f375a86U - ((int)(float)fVar37 >> 1) &
                                  (int)(float)fVar37 + 0x7f800000 >> 0x1f);
              fVar37 = (float10)fStack_29c;
              fVar37 = fVar37 * fVar42 - fVar37 * fVar44 * fVar37 * fVar37;
              fVar37 = fVar37 * fVar42 - fVar37 * fVar44 * fVar37 * fVar37;
              fVar37 = fVar37 * fVar42 - fVar37 * fVar37 * fVar37 * fVar44;
              fVar38 = (float10)(float)fVar38;
            }
            else {
              fVar37 = fVar41;
            }
            fVar40 = fVar37 * fVar40;
            fStack_c70 = (float)fVar40;
            fVar43 = fVar37 * fVar43;
            fStack_c6c = (float)fVar43;
            fVar38 = fVar37 * fVar38;
            fStack_c68 = (float)fVar38;
            fStack_c64 = (float)(fVar37 * fVar41);
          }
          fVar16 = param_3[0xc];
          fStack_153c = param_3[9];
          fVar1 = param_3[0xd];
          *pfVar21 = fStack_c70;
          pfVar21[1] = fStack_c6c;
          pfVar21[2] = fStack_c68;
          pfVar21[3] = fStack_c64;
          fVar37 = (float10)fStack_be0 - (float10)*(float *)((int)fVar16 + 0x70);
          fVar41 = (float10)fStack_bdc - (float10)*(float *)((int)fVar16 + 0x74);
          fVar42 = (float10)fStack_bd8 - (float10)*(float *)((int)fVar16 + 0x78);
          fStack_4e0 = fStack_c00 - *(float *)((int)fVar1 + 0x70);
          fStack_4dc = fStack_bfc - *(float *)((int)fVar1 + 0x74);
          fStack_4d8 = fStack_bf8 - *(float *)((int)fVar1 + 0x78);
          fVar44 = fVar41 * fVar38 - fVar42 * fVar43;
          fVar42 = fVar40 * fVar42 - fVar37 * fVar38;
          fVar37 = fVar37 * fVar43 - fVar40 * fVar41;
          fStack_20 = (float)((float10)fStack_4d8 * fVar43 - (float10)fStack_4dc * fVar38);
          fVar41 = (float10)fStack_4e0 * fVar38 - fVar40 * (float10)fStack_4d8;
          fVar38 = fVar40 * (float10)fStack_4dc - (float10)fStack_4e0 * fVar43;
          pfVar21[4] = (float)((float10)*(float *)((int)fVar16 + 0x40) * fVar44);
          pfVar21[5] = (float)((float10)*(float *)((int)fVar16 + 0x44) * fVar44);
          pfVar21[6] = (float)((float10)*(float *)((int)fVar16 + 0x48) * fVar44);
          pfVar21[7] = (float)((float10)*(float *)((int)fVar16 + 0x4c) * fVar44);
          pfVar21[4] = (float)((float10)*(float *)((int)fVar16 + 0x50) * fVar42 +
                              (float10)pfVar21[4]);
          pfVar21[5] = (float)((float10)*(float *)((int)fVar16 + 0x54) * fVar42 +
                              (float10)pfVar21[5]);
          pfVar21[6] = (float)((float10)*(float *)((int)fVar16 + 0x58) * fVar42 +
                              (float10)pfVar21[6]);
          pfVar21[7] = (float)((float10)*(float *)((int)fVar16 + 0x5c) * fVar42 +
                              (float10)pfVar21[7]);
          pfVar21[4] = (float)((float10)*(float *)((int)fVar16 + 0x60) * fVar37 +
                              (float10)pfVar21[4]);
          pfVar21[5] = (float)((float10)*(float *)((int)fVar16 + 100) * fVar37 + (float10)pfVar21[5]
                              );
          pfVar21[6] = (float)((float10)*(float *)((int)fVar16 + 0x68) * fVar37 +
                              (float10)pfVar21[6]);
          pfVar21[7] = (float)((float10)*(float *)((int)fVar16 + 0x6c) * fVar37 +
                              (float10)pfVar21[7]);
          pfVar21[8] = *(float *)((int)fVar1 + 0x40) * fStack_20;
          pfVar21[9] = *(float *)((int)fVar1 + 0x44) * fStack_20;
          pfVar21[10] = *(float *)((int)fVar1 + 0x48) * fStack_20;
          pfVar21[0xb] = fStack_20 * *(float *)((int)fVar1 + 0x4c);
          pfVar21[8] = (float)((float10)*(float *)((int)fVar1 + 0x50) * fVar41 + (float10)pfVar21[8]
                              );
          pfVar21[9] = (float)((float10)*(float *)((int)fVar1 + 0x54) * fVar41 + (float10)pfVar21[9]
                              );
          pfVar21[10] = (float)((float10)*(float *)((int)fVar1 + 0x58) * fVar41 +
                               (float10)pfVar21[10]);
          pfVar21[0xb] = (float)((float10)*(float *)((int)fVar1 + 0x5c) * fVar41 +
                                (float10)pfVar21[0xb]);
          pfVar21[8] = (float)((float10)*(float *)((int)fVar1 + 0x60) * fVar38 + (float10)pfVar21[8]
                              );
          pfVar21[9] = (float)((float10)*(float *)((int)fVar1 + 100) * fVar38 + (float10)pfVar21[9])
          ;
          pfVar21[10] = (float)((float10)*(float *)((int)fVar1 + 0x68) * fVar38 +
                               (float10)pfVar21[10]);
          pfVar21[0xb] = (float)(fVar38 * (float10)*(float *)((int)fVar1 + 0x6c) +
                                (float10)pfVar21[0xb]);
          fStack_1d0 = pfVar21[8] * pfVar21[8] * *(float *)((int)fVar1 + 0x30) +
                       *(float *)((int)fVar16 + 0x30) * pfVar21[4] * pfVar21[4];
          fStack_1cc = *(float *)((int)fVar1 + 0x34) * pfVar21[9] * pfVar21[9] +
                       *(float *)((int)fVar16 + 0x34) * pfVar21[5] * pfVar21[5];
          fStack_1c8 = *(float *)((int)fVar16 + 0x38) * pfVar21[6] * pfVar21[6] +
                       *(float *)((int)fVar1 + 0x38) * pfVar21[10] * pfVar21[10];
          fVar2 = *(float *)((int)fVar1 + 0x30) + *(float *)((int)fVar16 + 0x30);
          fVar3 = *(float *)((int)fVar16 + 0x34) + *(float *)((int)fVar1 + 0x34);
          fVar4 = *(float *)((int)fVar16 + 0x38) + *(float *)((int)fVar1 + 0x38);
          fVar16 = *(float *)((int)fVar16 + 0x3c) + *(float *)((int)fVar1 + 0x3c);
          fStack_960 = _DAT_01b05800;
          if (_DAT_01b05800 < fVar2) {
            fStack_960 = fVar2;
          }
          fStack_95c = _DAT_01b05804;
          if (_DAT_01b05804 < fVar3) {
            fStack_95c = fVar3;
          }
          fStack_958 = _DAT_01b05808;
          if (_DAT_01b05808 < fVar4) {
            fStack_958 = fVar4;
          }
          fStack_954 = _DAT_01b0580c;
          if (_DAT_01b0580c < fVar16) {
            fStack_954 = fVar16;
          }
          fVar16 = fStack_1d0 + fStack_1cc + fStack_1c8 + fStack_954;
          pfVar21[0xb] = fVar16;
          fStack_28c = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                              0x7f000000U - (int)fVar16);
          fVar1 = (2.0 - fStack_28c * fVar16) * fStack_28c;
          param_1 = puVar29 + 8;
          fVar1 = (2.0 - fVar1 * fVar16) * fVar1;
          pfVar21[7] = (2.0 - fVar1 * fVar16) * fVar1 * fStack_153c;
          pfVar21[3] = ((fStack_bf8 - fStack_bd8) * fStack_c68 +
                       (fStack_bfc - fStack_bdc) * fStack_c6c +
                       (fStack_c00 - fStack_be0) * fStack_c70) * param_3[8];
          pfVar21[3] = -(((float)local_158c +
                         (float)(((fVar39 - (float10)fVar32) + (float10)iVar24 * (float10)6.2831855)
                                * (float10)fVar15)) * param_3[8]);
          fVar32 = param_3[0x11];
          pfVar21[0xc] = param_3[0x10];
          pfVar21[0xd] = fVar32;
          *pfVar21 = *pfVar21 + 1.1920929e-07;
          *(undefined1 *)pfVar21 = 7;
          param_4[1] = param_4[1] + 8;
        }
      }
      break;
    case 0x17:
      if ((char)puVar29[1] != '\0') {
        fVar32 = param_3[0xc];
        fVar15 = param_3[0xd];
        fVar16 = afStack_1490[0] - *(float *)((int)fVar32 + 0x70);
        fVar1 = afStack_1490[1] - *(float *)((int)fVar32 + 0x74);
        fVar2 = afStack_1490[2] - *(float *)((int)fVar32 + 0x78);
        fVar3 = afStack_1430[0] - *(float *)((int)fVar15 + 0x70);
        fVar4 = afStack_1430[1] - *(float *)((int)fVar15 + 0x74);
        fVar5 = afStack_1430[2] - *(float *)((int)fVar15 + 0x78);
        local_e70 = fVar2 * *(float *)((int)fVar32 + 0x60) +
                    fVar1 * *(float *)((int)fVar32 + 0x50) + *(float *)((int)fVar32 + 0x40) * fVar16
        ;
        local_e6c = *(float *)((int)fVar32 + 100) * fVar2 +
                    *(float *)((int)fVar32 + 0x54) * fVar1 + *(float *)((int)fVar32 + 0x44) * fVar16
        ;
        local_e68 = *(float *)((int)fVar32 + 0x68) * fVar2 +
                    *(float *)((int)fVar32 + 0x58) * fVar1 + *(float *)((int)fVar32 + 0x48) * fVar16
        ;
        local_e64 = *(float *)((int)fVar32 + 0x6c) * fVar2 +
                    *(float *)((int)fVar32 + 0x5c) * fVar1 + *(float *)((int)fVar32 + 0x4c) * fVar16
        ;
        local_c50 = fVar5 * *(float *)((int)fVar15 + 0x60) +
                    fVar4 * *(float *)((int)fVar15 + 0x50) + fVar3 * *(float *)((int)fVar15 + 0x40);
        local_c4c = *(float *)((int)fVar15 + 100) * fVar5 +
                    *(float *)((int)fVar15 + 0x54) * fVar4 + *(float *)((int)fVar15 + 0x44) * fVar3;
        local_c48 = *(float *)((int)fVar15 + 0x68) * fVar5 +
                    *(float *)((int)fVar15 + 0x58) * fVar4 + *(float *)((int)fVar15 + 0x48) * fVar3;
        local_c44 = fVar5 * *(float *)((int)fVar15 + 0x6c) +
                    *(float *)((int)fVar15 + 0x5c) * fVar4 + *(float *)((int)fVar15 + 0x4c) * fVar3;
        fVar16 = *(float *)((int)fVar32 + 0x34);
        if (*(float *)((int)fVar32 + 0x34) < *(float *)((int)fVar32 + 0x30)) {
          fVar16 = *(float *)((int)fVar32 + 0x30);
        }
        fStack_904 = *(float *)((int)fVar32 + 0x38);
        if (*(float *)((int)fVar32 + 0x38) < fVar16) {
          fStack_904 = fVar16;
        }
        fVar32 = *(float *)((int)fVar15 + 0x34);
        if (*(float *)((int)fVar15 + 0x34) < *(float *)((int)fVar15 + 0x30)) {
          fVar32 = *(float *)((int)fVar15 + 0x30);
        }
        fStack_964 = *(float *)((int)fVar15 + 0x38);
        if (*(float *)((int)fVar15 + 0x38) < fVar32) {
          fStack_964 = fVar32;
        }
        fVar32 = fStack_964;
        if (fStack_964 < fStack_904) {
          fVar32 = fStack_904;
        }
        fVar15 = local_e68 * local_e68 + local_e6c * local_e6c + local_e70 * local_e70;
        if (0.0 < fVar15) {
          fVar16 = fVar15 * 0.5;
          fStack_444 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
          fVar15 = fStack_444 * 1.5 - fStack_444 * fVar16 * fStack_444 * fStack_444;
          fVar15 = fVar15 * 1.5 - fVar15 * fVar16 * fVar15 * fVar15;
          fStack_3e4 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar16;
        }
        else {
          fStack_3e4 = 0.0;
        }
        fStack_3e4 = fStack_3e4 * fStack_904;
        fVar15 = local_c48 * local_c48 + local_c4c * local_c4c + local_c50 * local_c50;
        if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
          fVar16 = fVar15 * 0.5;
          fStack_424 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
          fVar15 = fStack_424 * 1.5 - fStack_424 * fVar16 * fStack_424 * fStack_424;
          fVar15 = fVar15 * 1.5 - fVar15 * fVar16 * fVar15 * fVar15;
          fStack_404 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar16;
        }
        else {
          fStack_404 = 0.0;
        }
        fStack_404 = fStack_404 * fStack_964;
        fStack_924 = DAT_01b057f0;
        fVar15 = fStack_404;
        if (fStack_404 < fStack_3e4) {
          fVar15 = fStack_3e4;
        }
        fStack_c3c = DAT_01b057f0;
        if (DAT_01b057f0 < fVar32) {
          fStack_c3c = fVar32;
        }
        fStack_c40 = DAT_01b057f0;
        if (DAT_01b057f0 < fVar15) {
          fStack_c40 = fVar15;
        }
        fStack_2a0 = *(float *)(puVar29 + 6) * param_3[2];
        fStack_3a8 = *(float *)(puVar29 + 4);
        fStack_3c4 = (float)((int)((int)fStack_c3c + 0x7f800000U ^ (uint)fStack_c3c) >> 0x1f &
                            0x7f000000U - (int)fStack_c3c);
        fVar32 = (2.0 - fStack_3c4 * fStack_c3c) * fStack_3c4;
        fVar32 = (2.0 - fVar32 * fStack_c3c) * fVar32;
        fStack_288 = fVar32 * (2.0 - fVar32 * fStack_c3c) * fStack_2a0;
        local_cc8 = fStack_3a8;
        if (fStack_288 <= fStack_3a8) {
          local_cc8 = fStack_288;
        }
        fStack_300 = *(float *)(puVar29 + 2);
        fStack_308 = (float)((int)((int)fStack_c40 + 0x7f800000U ^ (uint)fStack_c40) >> 0x1f &
                            0x7f000000U - (int)fStack_c40);
        fVar32 = (2.0 - fStack_308 * fStack_c40) * fStack_308;
        fVar32 = (2.0 - fVar32 * fStack_c40) * fVar32;
        fStack_3a4 = fVar32 * (2.0 - fVar32 * fStack_c40) * fStack_2a0;
        local_914 = fStack_300;
        if (fStack_3a4 <= fStack_300) {
          local_914 = fStack_3a4;
        }
      }
      param_1 = puVar29 + 8;
      break;
    case 0x18:
      fVar32 = param_3[0xd];
      pfVar21 = (float *)*param_4;
      FUN_009cc2f0((int)param_3[0xc] + 0x40,local_14c0);
      FUN_009cc2f0((int)fVar32 + 0x40,local_1460);
      fVar32 = afStack_11c0[5] + afStack_11c0[0] + afStack_11c0[10];
      if (fVar32 <= 0.0) {
        aiStack_560[3] = 1;
        aiStack_560[4] = 2;
        aiStack_560[5] = 0;
        puStack_1580 = (ushort *)(uint)(afStack_11c0[0] < afStack_11c0[5]);
        uVar22 = (uint)(afStack_11c0[0] < afStack_11c0[5]);
        if (afStack_11c0[uVar22 * 5] < afStack_11c0[10]) {
          uVar22 = 2;
          puStack_1580 = (ushort *)0x2;
        }
        iVar24 = aiStack_560[aiStack_560[uVar22 + 3] + 3];
        fVar32 = SQRT((afStack_11c0[uVar22 * 5] -
                      (afStack_11c0[iVar24 * 5] + afStack_11c0[aiStack_560[uVar22 + 3] * 5])) + 1.0)
        ;
        fVar15 = 0.5 / fVar32;
        afStack_ba0[(int)puStack_1580] = fVar32 * 0.5;
        iVar17 = aiStack_560[(int)puStack_1580 + 3];
        afStack_ba0[3] =
             (afStack_11c0[iVar24 + iVar17 * 4] - afStack_11c0[iVar17 + iVar24 * 4]) * fVar15;
        afStack_ba0[aiStack_560[(int)puStack_1580 + 3]] =
             (afStack_11c0[(int)puStack_1580 + iVar17 * 4] +
             afStack_11c0[iVar17 + (int)puStack_1580 * 4]) * fVar15;
        afStack_ba0[iVar24] =
             (afStack_11c0[(int)puStack_1580 + iVar24 * 4] +
             afStack_11c0[iVar24 + (int)puStack_1580 * 4]) * fVar15;
        fVar32 = afStack_ba0[3];
      }
      else {
        fVar32 = SQRT(fVar32 + 1.0);
        fVar15 = 0.5 / fVar32;
        afStack_ba0[0] = (afStack_11c0[6] - afStack_11c0[9]) * fVar15;
        afStack_ba0[1] = (afStack_11c0[8] - afStack_11c0[2]) * fVar15;
        afStack_ba0[2] = (afStack_11c0[1] - afStack_11c0[4]) * fVar15;
        fVar32 = fVar32 * 0.5;
      }
      fVar16 = fVar32 * fVar32 +
               afStack_ba0[0] * afStack_ba0[0] + afStack_ba0[1] * afStack_ba0[1] +
               afStack_ba0[2] * afStack_ba0[2];
      fVar15 = fVar16 * 0.5;
      fStack_39c = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
      fVar16 = fStack_39c * 1.5 - fStack_39c * fVar15 * fStack_39c * fStack_39c;
      fVar16 = fVar16 * 1.5 - fVar16 * fVar15 * fVar16 * fVar16;
      fVar15 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar15;
      fStack_460 = fVar15 * afStack_ba0[0];
      fStack_45c = fVar15 * afStack_ba0[1];
      fStack_458 = fVar15 * afStack_ba0[2];
      fStack_454 = fVar15 * fVar32;
      fVar32 = afStack_11f0[5] + afStack_11f0[0] + afStack_11f0[10];
      if (fVar32 <= 0.0) {
        aiStack_560[9] = 1;
        aiStack_560[10] = 2;
        aiStack_560[0xb] = 0;
        puStack_1580 = (ushort *)(uint)(afStack_11f0[0] < afStack_11f0[5]);
        uVar22 = (uint)(afStack_11f0[0] < afStack_11f0[5]);
        if (afStack_11f0[uVar22 * 5] < afStack_11f0[10]) {
          uVar22 = 2;
          puStack_1580 = (ushort *)0x2;
        }
        iVar24 = aiStack_560[aiStack_560[uVar22 + 9] + 9];
        fVar15 = SQRT((afStack_11f0[uVar22 * 5] -
                      (afStack_11f0[iVar24 * 5] + afStack_11f0[aiStack_560[uVar22 + 9] * 5])) + 1.0)
        ;
        fVar32 = 0.5 / fVar15;
        afStack_9a0[(int)puStack_1580] = fVar15 * 0.5;
        iVar17 = aiStack_560[(int)puStack_1580 + 9];
        afStack_9a0[3] =
             (afStack_11f0[iVar24 + iVar17 * 4] - afStack_11f0[iVar17 + iVar24 * 4]) * fVar32;
        afStack_9a0[aiStack_560[(int)puStack_1580 + 9]] =
             (afStack_11f0[(int)puStack_1580 + iVar17 * 4] +
             afStack_11f0[iVar17 + (int)puStack_1580 * 4]) * fVar32;
        afStack_9a0[iVar24] =
             (afStack_11f0[(int)puStack_1580 + iVar24 * 4] +
             afStack_11f0[iVar24 + (int)puStack_1580 * 4]) * fVar32;
        fVar32 = afStack_9a0[3];
      }
      else {
        fVar15 = SQRT(fVar32 + 1.0);
        fVar32 = 0.5 / fVar15;
        afStack_9a0[0] = (afStack_11f0[6] - afStack_11f0[9]) * fVar32;
        afStack_9a0[1] = (afStack_11f0[8] - afStack_11f0[2]) * fVar32;
        afStack_9a0[2] = (afStack_11f0[1] - afStack_11f0[4]) * fVar32;
        fVar32 = fVar15 * 0.5;
      }
      fVar15 = fVar32 * fVar32 +
               afStack_9a0[2] * afStack_9a0[2] +
               afStack_9a0[0] * afStack_9a0[0] + afStack_9a0[1] * afStack_9a0[1];
      fVar16 = fVar15 * 0.5;
      fStack_394 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
      pfVar21[4] = fStack_460;
      pfVar21[5] = fStack_45c;
      pfVar21[6] = fStack_458;
      pfVar21[7] = fStack_454;
      fVar15 = fStack_394 * 1.5 - fStack_394 * fVar16 * fStack_394 * fStack_394;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar16 * fVar15 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar16;
      fStack_2e0 = fVar15 * afStack_9a0[0];
      pfVar21[8] = fVar15 * afStack_9a0[0];
      fStack_2dc = fVar15 * afStack_9a0[1];
      pfVar21[9] = fVar15 * afStack_9a0[1];
      fStack_2d8 = fVar15 * afStack_9a0[2];
      pfVar21[10] = fVar15 * afStack_9a0[2];
      fStack_2d4 = fVar32 * fVar15;
      pfVar21[0xb] = fVar32 * fVar15;
      fVar16 = DAT_01b055e0;
      fVar32 = param_3[0x10];
      fVar15 = param_3[2];
      param_1 = puVar29 + 8;
      *pfVar21 = DAT_01b055e0;
      pfVar21[1] = fVar32 * fVar15;
      pfVar21[2] = local_cc8;
      pfVar21[3] = fVar16;
      *pfVar21 = *pfVar21 + 1.1920929e-07;
      *(undefined1 *)pfVar21 = 0x20;
      *param_4 = (int)(pfVar21 + 0xc);
      param_4[1] = param_4[1] + 0x18;
      break;
    case 0x19:
      fVar32 = param_3[0xc];
      fVar15 = param_3[0xd];
      fStack_12d4 = param_3[1];
      pfVar21 = (float *)*param_4;
      fStack_1330 = *(float *)(puVar29 + 0x10);
      fStack_1370 = *(float *)(puVar29 + 0x10) * fStack_12d4;
      fStack_132c = *(float *)(puVar29 + 0x12);
      fStack_1328 = *(float *)(puVar29 + 0x14);
      fStack_1324 = *(float *)(puVar29 + 0x16);
      fStack_1320 = *(float *)(puVar29 + 0x18);
      fStack_131c = *(float *)(puVar29 + 0x1a);
      fStack_1318 = *(float *)(puVar29 + 0x1c);
      fStack_1314 = *(float *)(puVar29 + 0x1e);
      fStack_1390 = *(float *)(puVar29 + 0x20);
      fStack_138c = *(float *)(puVar29 + 0x22);
      fStack_1388 = *(float *)(puVar29 + 0x24);
      fStack_1384 = *(float *)(puVar29 + 0x26);
      fStack_1380 = *(float *)(puVar29 + 0x28);
      fStack_137c = *(float *)(puVar29 + 0x2a);
      fStack_1378 = *(float *)(puVar29 + 0x2c);
      fStack_1374 = *(float *)(puVar29 + 0x2e);
      fStack_136c = *(float *)(puVar29 + 0x12) * fStack_12d4;
      fStack_1368 = *(float *)(puVar29 + 0x14) * fStack_12d4;
      fStack_1364 = *(float *)(puVar29 + 0x16) * fStack_12d4;
      fStack_1360 = *(float *)(puVar29 + 0x18) * fStack_12d4;
      fStack_135c = *(float *)(puVar29 + 0x1a) * fStack_12d4;
      fStack_1358 = *(float *)(puVar29 + 0x1c) * fStack_12d4;
      fStack_1354 = *(float *)(puVar29 + 0x1e) * fStack_12d4;
      *pfVar21 = fStack_1370;
      pfVar21[1] = fStack_136c;
      pfVar21[2] = fStack_1368;
      pfVar21[3] = fStack_1364;
      pfVar21[4] = fStack_1360;
      pfVar21[5] = fStack_135c;
      pfVar21[6] = fStack_1358;
      pfVar21[7] = fStack_1354;
      fStack_12f0 = fStack_1390 * fStack_12d4;
      fStack_12ec = fStack_138c * fStack_12d4;
      fStack_12e8 = fStack_1388 * fStack_12d4;
      fStack_12e4 = fStack_1384 * fStack_12d4;
      fStack_12e0 = fStack_1380 * fStack_12d4;
      fStack_12dc = fStack_137c * fStack_12d4;
      fStack_12d8 = fStack_1378 * fStack_12d4;
      fStack_12d4 = fStack_12d4 * fStack_1374;
      pfVar21[8] = fStack_12f0;
      pfVar21[9] = fStack_12ec;
      pfVar21[10] = fStack_12e8;
      pfVar21[0xb] = fStack_12e4;
      pfVar21[0xc] = fStack_12e0;
      pfVar21[0xd] = fStack_12dc;
      pfVar21[0xe] = fStack_12d8;
      pfVar21[0xf] = fStack_12d4;
      fVar39 = (float10)afStack_1490[0] - (float10)*(float *)((int)fVar32 + 0x70);
      fVar38 = (float10)afStack_1490[1] - (float10)*(float *)((int)fVar32 + 0x74);
      fVar37 = (float10)afStack_1490[2] - (float10)*(float *)((int)fVar32 + 0x78);
      fVar42 = fVar37 * (float10)*(float *)((int)fVar32 + 0x60) +
               (float10)*(float *)((int)fVar32 + 0x50) * fVar38 +
               fVar39 * (float10)*(float *)((int)fVar32 + 0x40);
      fStack_24c = (float)((float10)*(float *)((int)fVar32 + 100) * fVar37 +
                          (float10)*(float *)((int)fVar32 + 0x54) * fVar38 +
                          fVar39 * (float10)*(float *)((int)fVar32 + 0x44));
      fStack_248 = (float)(fVar37 * (float10)*(float *)((int)fVar32 + 0x68) +
                          (float10)*(float *)((int)fVar32 + 0x58) * fVar38 +
                          (float10)(float)(fVar39 * (float10)*(float *)((int)fVar32 + 0x48)));
      fVar16 = afStack_1430[0] - *(float *)((int)fVar15 + 0x70);
      fVar39 = (float10)afStack_1430[1] - (float10)*(float *)((int)fVar15 + 0x74);
      fVar38 = (float10)afStack_1430[2] - (float10)*(float *)((int)fVar15 + 0x78);
      fStack_bc0 = (float)(fVar39 * (float10)*(float *)((int)fVar15 + 0x50) +
                          (float10)(fVar16 * *(float *)((int)fVar15 + 0x40)));
      fVar37 = (float10)*(float *)((int)fVar15 + 0x60) * fVar38 + (float10)fStack_bc0;
      fStack_bbc = (float)((float10)*(float *)((int)fVar15 + 100) * fVar38 +
                          (float10)*(float *)((int)fVar15 + 0x54) * fVar39 +
                          (float10)(*(float *)((int)fVar15 + 0x44) * fVar16));
      fStack_bb8 = (float)((float10)*(float *)((int)fVar15 + 0x68) * fVar38 +
                          (float10)(float)((float10)*(float *)((int)fVar15 + 0x58) * fVar39 +
                                          (float10)(*(float *)((int)fVar15 + 0x48) * fVar16)));
      fVar39 = (float10)fStack_248 * (float10)fStack_248 +
               (float10)fStack_24c * (float10)fStack_24c + fVar42 * fVar42;
      if ((NAN(fVar39) || NAN(fVar41)) || fVar39 < fVar41 == (fVar39 == fVar41)) {
        fVar39 = SQRT(fVar39);
      }
      else {
        fVar39 = fVar41;
      }
      pfVar21[0x10] = (float)fVar42;
      pfVar21[0x11] = fStack_24c;
      pfVar21[0x12] = fStack_248;
      pfVar21[0x13] = (float)fVar39;
      fVar39 = (float10)fStack_bb8 * (float10)fStack_bb8 +
               (float10)fStack_bbc * (float10)fStack_bbc + fVar37 * fVar37;
      if ((NAN(fVar39) || NAN(fVar41)) || fVar39 < fVar41 == (fVar39 == fVar41)) {
        fVar39 = SQRT(fVar39);
      }
      else {
        fVar39 = fVar41;
      }
      pfVar27 = (float *)param_3[0xe];
      pfVar21[0x14] = (float)fVar37;
      pfVar21[0x15] = fStack_bbc;
      pfVar21[0x16] = fStack_bb8;
      pfVar21[0x17] = (float)fVar39;
      fVar16 = *(float *)(puVar29 + 8);
      fVar1 = *(float *)(puVar29 + 10);
      fVar2 = *(float *)(puVar29 + 0xc);
      fVar7 = fVar2 * pfVar27[8] + fVar1 * pfVar27[4] + fVar16 * *pfVar27;
      fVar8 = pfVar27[9] * fVar2 + pfVar27[5] * fVar1 + pfVar27[1] * fVar16;
      fVar6 = fVar2 * pfVar27[10] + fVar1 * pfVar27[6] + pfVar27[2] * fVar16;
      fVar16 = *(float *)((int)fVar15 + 0x48);
      fVar1 = *(float *)((int)fVar15 + 0x4c);
      fVar2 = *(float *)((int)fVar15 + 0x58);
      fVar3 = *(float *)((int)fVar15 + 0x5c);
      fVar4 = *(float *)((int)fVar15 + 0x68);
      fVar5 = *(float *)((int)fVar15 + 0x6c);
      fVar39 = (float10)*(float *)((int)fVar15 + 0x3c) + (float10)*(float *)((int)fVar32 + 0x3c);
      fVar30 = (float)fVar39;
      fVar30 = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                      0x7f000000U - (int)fVar30);
      fVar38 = (fVar40 - (float10)fVar30 * fVar39) * (float10)fVar30;
      fStack_c84 = (float)fVar38;
      fVar38 = (fVar40 - fVar38 * fVar39) * (float10)fStack_c84;
      fVar38 = fVar38 * (fVar40 - fVar38 * fVar39);
      fVar39 = fVar38 * (float10)*(float *)((int)fVar15 + 0x3c);
      fStack_1070 = (float)(fVar39 * (float10)(*(float *)((int)fVar32 + 0x60) * fVar6 +
                                              fVar8 * *(float *)((int)fVar32 + 0x50) +
                                              fVar7 * *(float *)((int)fVar32 + 0x40)));
      fStack_106c = (float)((float10)(*(float *)((int)fVar32 + 100) * fVar6 +
                                     *(float *)((int)fVar32 + 0x54) * fVar8 +
                                     fVar7 * *(float *)((int)fVar32 + 0x44)) * fVar39);
      fStack_1068 = (float)((float10)(*(float *)((int)fVar32 + 0x68) * fVar6 +
                                     *(float *)((int)fVar32 + 0x58) * fVar8 +
                                     fVar7 * *(float *)((int)fVar32 + 0x48)) * fVar39);
      fStack_1064 = (float)((float10)(*(float *)((int)fVar32 + 0x6c) * fVar6 +
                                     *(float *)((int)fVar32 + 0x5c) * fVar8 +
                                     *(float *)((int)fVar32 + 0x4c) * fVar7) * fVar39);
      fVar38 = fVar38 * (float10)*(float *)((int)fVar32 + 0x3c);
      fStack_e60 = (float)((float10)(fVar6 * *(float *)((int)fVar15 + 0x60) +
                                    fVar8 * *(float *)((int)fVar15 + 0x50) +
                                    fVar7 * *(float *)((int)fVar15 + 0x40)) * fVar38);
      fStack_e5c = (float)((float10)(*(float *)((int)fVar15 + 100) * fVar6 +
                                    *(float *)((int)fVar15 + 0x54) * fVar8 +
                                    *(float *)((int)fVar15 + 0x44) * fVar7) * fVar38);
      pfVar21[0x18] = fStack_1070;
      pfVar21[0x19] = fStack_106c;
      pfVar21[0x1a] = fStack_1068;
      fStack_e58 = (float)((float10)(fVar4 * fVar6 + fVar2 * fVar8 + fVar16 * fVar7) * fVar38);
      pfVar21[0x1b] = fStack_1064;
      pfVar21[0x1c] = fStack_e60;
      fStack_e54 = (float)(fVar38 * (float10)(fVar3 * fVar8 + fVar1 * fVar7 + fVar5 * fVar6));
      pfVar21[0x1d] = fStack_e5c;
      pfVar21[0x1e] = fStack_e58;
      pfVar21[0x1f] = fStack_e54;
      fStack_38c = param_3[2] * param_3[0x10];
      fStack_384 = *(float *)(puVar29 + 0xe);
      fVar39 = (float10)*(float *)(puVar29 + 0xc) * (float10)*(float *)(puVar29 + 0xc) +
               (float10)*(float *)(puVar29 + 8) * (float10)*(float *)(puVar29 + 8) +
               (float10)*(float *)(puVar29 + 10) * (float10)*(float *)(puVar29 + 10);
      if ((NAN(fVar39) || NAN(fVar41)) || fVar39 < fVar41 == (fVar39 == fVar41)) {
        fVar41 = SQRT(fVar39);
      }
      pfVar21[0xb] = param_3[0x10];
      param_1 = puVar29 + 0x30;
      pfVar21[0xf] = fStack_38c;
      pfVar21[0x1b] = (float)fVar41;
      pfVar21[0x1f] = fStack_384;
      *pfVar21 = *pfVar21 + 1.1920929e-07;
      *(undefined1 *)pfVar21 = 0x22;
      *param_4 = (int)(pfVar21 + 0x20);
      param_4[1] = param_4[1] + 0x18;
      break;
    case 0x1a:
      fVar32 = param_3[0xd];
      pfVar21 = (float *)*param_4;
      fStack_1394 = param_3[1];
      fVar15 = param_3[0xc];
      fStack_1310 = *(float *)(puVar29 + 0x10);
      fStack_1350 = *(float *)(puVar29 + 0x10) * fStack_1394;
      fStack_130c = *(float *)(puVar29 + 0x12);
      fStack_1308 = *(float *)(puVar29 + 0x14);
      fStack_1304 = *(float *)(puVar29 + 0x16);
      fStack_1300 = *(float *)(puVar29 + 0x18);
      fStack_12fc = *(float *)(puVar29 + 0x1a);
      fStack_12f8 = *(float *)(puVar29 + 0x1c);
      fStack_12f4 = *(float *)(puVar29 + 0x1e);
      fStack_12d0 = *(float *)(puVar29 + 0x20);
      fStack_12cc = *(float *)(puVar29 + 0x22);
      fStack_12c8 = *(float *)(puVar29 + 0x24);
      fStack_12c4 = *(float *)(puVar29 + 0x26);
      fStack_12c0 = *(float *)(puVar29 + 0x28);
      fStack_12bc = *(float *)(puVar29 + 0x2a);
      fStack_12b8 = *(float *)(puVar29 + 0x2c);
      fStack_12b4 = *(float *)(puVar29 + 0x2e);
      fStack_134c = *(float *)(puVar29 + 0x12) * fStack_1394;
      fStack_1348 = *(float *)(puVar29 + 0x14) * fStack_1394;
      fStack_1344 = *(float *)(puVar29 + 0x16) * fStack_1394;
      fStack_1340 = *(float *)(puVar29 + 0x18) * fStack_1394;
      fStack_133c = *(float *)(puVar29 + 0x1a) * fStack_1394;
      fStack_1338 = *(float *)(puVar29 + 0x1c) * fStack_1394;
      fStack_1334 = *(float *)(puVar29 + 0x1e) * fStack_1394;
      *pfVar21 = fStack_1350;
      pfVar21[1] = fStack_134c;
      pfVar21[2] = fStack_1348;
      pfVar21[3] = fStack_1344;
      pfVar21[4] = fStack_1340;
      pfVar21[5] = fStack_133c;
      pfVar21[6] = fStack_1338;
      pfVar21[7] = fStack_1334;
      fStack_13b0 = fStack_12d0 * fStack_1394;
      fStack_13ac = fStack_12cc * fStack_1394;
      fStack_13a8 = fStack_12c8 * fStack_1394;
      fStack_13a4 = fStack_12c4 * fStack_1394;
      fStack_13a0 = fStack_12c0 * fStack_1394;
      fStack_139c = fStack_12bc * fStack_1394;
      fStack_1398 = fStack_12b8 * fStack_1394;
      fStack_1394 = fStack_1394 * fStack_12b4;
      pfVar21[8] = fStack_13b0;
      pfVar21[9] = fStack_13ac;
      pfVar21[10] = fStack_13a8;
      pfVar21[0xb] = fStack_13a4;
      pfVar21[0xc] = fStack_13a0;
      pfVar21[0xd] = fStack_139c;
      pfVar21[0xe] = fStack_1398;
      pfVar21[0xf] = fStack_1394;
      fVar39 = (float10)local_14c0[0];
      fVar38 = (float10)local_14c0[1];
      fVar37 = (float10)local_14c0[2];
      fVar44 = fVar37 * (float10)*(float *)((int)fVar15 + 0x60) +
               fVar38 * (float10)*(float *)((int)fVar15 + 0x50) +
               (float10)*(float *)((int)fVar15 + 0x40) * fVar39;
      afStack_13e0[0] = (float)fVar44;
      afStack_13e0[1] =
           (float)((float10)*(float *)((int)fVar15 + 100) * fVar37 +
                  (float10)*(float *)((int)fVar15 + 0x54) * fVar38 +
                  (float10)*(float *)((int)fVar15 + 0x44) * fVar39);
      afStack_13e0[2] =
           (float)((float10)*(float *)((int)fVar15 + 0x68) * fVar37 +
                  (float10)*(float *)((int)fVar15 + 0x58) * fVar38 +
                  (float10)*(float *)((int)fVar15 + 0x48) * fVar39);
      afStack_13e0[3] =
           (float)(fVar37 * (float10)*(float *)((int)fVar15 + 0x6c) +
                  (float10)(float)((float10)*(float *)((int)fVar15 + 0x5c) * fVar38 +
                                  (float10)(float)((float10)*(float *)((int)fVar15 + 0x4c) * fVar39)
                                  ));
      fVar39 = (float10)local_14c0[4];
      fVar38 = (float10)local_14c0[5];
      fVar37 = (float10)local_14c0[6];
      afStack_13e0[4] =
           (float)(fVar37 * (float10)*(float *)((int)fVar15 + 0x60) +
                  fVar38 * (float10)*(float *)((int)fVar15 + 0x50) +
                  fVar39 * (float10)*(float *)((int)fVar15 + 0x40));
      fVar43 = (float10)*(float *)((int)fVar15 + 100) * fVar37 +
               (float10)*(float *)((int)fVar15 + 0x54) * fVar38 +
               fVar39 * (float10)*(float *)((int)fVar15 + 0x44);
      afStack_13e0[5] = (float)fVar43;
      afStack_13e0[6] =
           (float)((float10)*(float *)((int)fVar15 + 0x68) * fVar37 +
                  (float10)(float)((float10)*(float *)((int)fVar15 + 0x58) * fVar38 +
                                  (float10)(float)(fVar39 * (float10)*(float *)((int)fVar15 + 0x48))
                                  ));
      afStack_13e0[7] =
           (float)((float10)*(float *)((int)fVar15 + 0x6c) * fVar37 +
                  (float10)(float)((float10)*(float *)((int)fVar15 + 0x5c) * fVar38 +
                                  (float10)(float)(fVar39 * (float10)*(float *)((int)fVar15 + 0x4c))
                                  ));
      afStack_13e0[8] =
           fStack_1498 * *(float *)((int)fVar15 + 0x60) +
           fStack_149c * *(float *)((int)fVar15 + 0x50) +
           fStack_14a0 * *(float *)((int)fVar15 + 0x40);
      afStack_13e0[9] =
           *(float *)((int)fVar15 + 100) * fStack_1498 +
           *(float *)((int)fVar15 + 0x54) * fStack_149c +
           fStack_14a0 * *(float *)((int)fVar15 + 0x44);
      afStack_13e0[10] =
           *(float *)((int)fVar15 + 0x68) * fStack_1498 +
           *(float *)((int)fVar15 + 0x58) * fStack_149c +
           fStack_14a0 * *(float *)((int)fVar15 + 0x48);
      fStack_13b4 = fStack_1498 * *(float *)((int)fVar15 + 0x6c) +
                    fStack_149c * *(float *)((int)fVar15 + 0x5c) +
                    fStack_14a0 * *(float *)((int)fVar15 + 0x4c);
      afStack_1430[4] =
           local_1460[2] * *(float *)((int)fVar32 + 0x60) +
           local_1460[1] * *(float *)((int)fVar32 + 0x50) +
           *(float *)((int)fVar32 + 0x40) * local_1460[0];
      afStack_1430[5] =
           *(float *)((int)fVar32 + 100) * local_1460[2] +
           *(float *)((int)fVar32 + 0x54) * local_1460[1] +
           *(float *)((int)fVar32 + 0x44) * local_1460[0];
      afStack_1430[6] =
           *(float *)((int)fVar32 + 0x68) * local_1460[2] +
           *(float *)((int)fVar32 + 0x58) * local_1460[1] +
           *(float *)((int)fVar32 + 0x48) * local_1460[0];
      afStack_1430[7] =
           local_1460[2] * *(float *)((int)fVar32 + 0x6c) +
           local_1460[1] * *(float *)((int)fVar32 + 0x5c) +
           *(float *)((int)fVar32 + 0x4c) * local_1460[0];
      afStack_1430[8] =
           *(float *)((int)fVar32 + 0x60) * local_1460[6] +
           *(float *)((int)fVar32 + 0x50) * local_1460[5] +
           *(float *)((int)fVar32 + 0x40) * local_1460[4];
      afStack_1430[9] =
           *(float *)((int)fVar32 + 100) * local_1460[6] +
           *(float *)((int)fVar32 + 0x54) * local_1460[5] +
           *(float *)((int)fVar32 + 0x44) * local_1460[4];
      afStack_1430[10] =
           *(float *)((int)fVar32 + 0x68) * local_1460[6] +
           *(float *)((int)fVar32 + 0x58) * local_1460[5] +
           *(float *)((int)fVar32 + 0x48) * local_1460[4];
      afStack_1430[0xb] =
           local_1460[6] * *(float *)((int)fVar32 + 0x6c) +
           local_1460[5] * *(float *)((int)fVar32 + 0x5c) +
           *(float *)((int)fVar32 + 0x4c) * local_1460[4];
      afStack_1430[0xc] =
           *(float *)((int)fVar32 + 0x60) * fStack_1438 +
           fStack_143c * *(float *)((int)fVar32 + 0x50) +
           *(float *)((int)fVar32 + 0x40) * fStack_1440;
      afStack_1430[0xd] =
           *(float *)((int)fVar32 + 100) * fStack_1438 +
           *(float *)((int)fVar32 + 0x54) * fStack_143c +
           *(float *)((int)fVar32 + 0x44) * fStack_1440;
      afStack_1430[0xe] =
           *(float *)((int)fVar32 + 0x68) * fStack_1438 +
           *(float *)((int)fVar32 + 0x58) * fStack_143c +
           *(float *)((int)fVar32 + 0x48) * fStack_1440;
      fStack_13f4 = fStack_1438 * *(float *)((int)fVar32 + 0x6c) +
                    fStack_143c * *(float *)((int)fVar32 + 0x5c) +
                    *(float *)((int)fVar32 + 0x4c) * fStack_1440;
      fVar39 = (float10)afStack_13e0[10];
      fVar38 = fVar43 + fVar44 + fVar39;
      if (fVar38 <= fVar41) {
        aiStack_560[0] = 1;
        aiStack_560[1] = 2;
        aiStack_560[2] = 0;
        puStack_1580 = (ushort *)(uint)(fVar44 < fVar43);
        uVar22 = (uint)(fVar44 < fVar43);
        if ((float10)afStack_13e0[uVar22 * 5] < fVar39) {
          uVar22 = 2;
          puStack_1580 = (ushort *)0x2;
        }
        iVar24 = aiStack_560[aiStack_560[uVar22]];
        fVar16 = SQRT((afStack_13e0[uVar22 * 5] -
                      (afStack_13e0[iVar24 * 5] + afStack_13e0[aiStack_560[uVar22] * 5])) + 1.0);
        fVar1 = 0.5 / fVar16;
        afStack_780[(int)puStack_1580] = fVar16 * 0.5;
        iVar17 = aiStack_560[(int)puStack_1580];
        afStack_780[3] =
             (afStack_13e0[iVar24 + iVar17 * 4] - afStack_13e0[iVar17 + iVar24 * 4]) * fVar1;
        afStack_780[aiStack_560[(int)puStack_1580]] =
             (afStack_13e0[(int)puStack_1580 + iVar17 * 4] +
             afStack_13e0[iVar17 + (int)puStack_1580 * 4]) * fVar1;
        afStack_780[iVar24] =
             (afStack_13e0[(int)puStack_1580 + iVar24 * 4] +
             afStack_13e0[iVar24 + (int)puStack_1580 * 4]) * fVar1;
        fVar39 = (float10)afStack_780[3];
      }
      else {
        fVar39 = SQRT(fVar38 + (float10)1.0);
        fVar38 = (float10)0.5 / fVar39;
        afStack_780[0] = (float)(((float10)afStack_13e0[6] - (float10)afStack_13e0[9]) * fVar38);
        afStack_780[1] = (float)(((float10)afStack_13e0[8] - (float10)afStack_13e0[2]) * fVar38);
        afStack_780[2] = (float)(((float10)afStack_13e0[1] - (float10)afStack_13e0[4]) * fVar38);
        fVar39 = fVar39 * (float10)0.5;
      }
      fVar38 = (float10)0.5;
      pfVar21[0x10] = afStack_780[0];
      pfVar21[0x11] = afStack_780[1];
      pfVar21[0x12] = afStack_780[2];
      pfVar21[0x13] = (float)fVar39;
      fVar39 = (float10)pfVar21[0x12] * (float10)pfVar21[0x12] +
               (float10)pfVar21[0x10] * (float10)pfVar21[0x10] +
               (float10)pfVar21[0x11] * (float10)pfVar21[0x11] + fVar39 * fVar39;
      fVar16 = (float)fVar39;
      fVar39 = fVar39 * fVar38;
      fStack_37c = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
      fVar37 = (float10)fStack_37c;
      fVar37 = fVar37 * fVar42 - fVar37 * fVar39 * fVar37 * fVar37;
      fVar37 = fVar37 * fVar42 - fVar37 * fVar39 * fVar37 * fVar37;
      fVar39 = fVar37 * fVar42 - fVar37 * fVar37 * fVar37 * fVar39;
      pfVar21[0x10] = (float)(fVar39 * (float10)pfVar21[0x10]);
      pfVar21[0x11] = (float)(fVar39 * (float10)pfVar21[0x11]);
      pfVar21[0x12] = (float)((float10)pfVar21[0x12] * fVar39);
      pfVar21[0x13] = (float)(fVar39 * (float10)pfVar21[0x13]);
      fVar39 = (float10)afStack_1430[9];
      fVar37 = (float10)afStack_1430[4];
      fVar43 = fVar39 + fVar37 + (float10)afStack_1430[0xe];
      if (fVar43 <= fVar41) {
        aiStack_560[6] = 1;
        aiStack_560[7] = 2;
        aiStack_560[8] = 0;
        puStack_1580 = (ushort *)(uint)(fVar37 < fVar39);
        uVar22 = (uint)(fVar37 < fVar39);
        if (afStack_1430[uVar22 * 5 + 4] < afStack_1430[0xe]) {
          uVar22 = 2;
          puStack_1580 = (ushort *)0x2;
        }
        iVar24 = aiStack_560[aiStack_560[uVar22 + 6] + 6];
        fVar39 = SQRT(((float10)afStack_1430[uVar22 * 5 + 4] -
                      ((float10)afStack_1430[iVar24 * 5 + 4] +
                      (float10)afStack_1430[aiStack_560[uVar22 + 6] * 5 + 4])) + (float10)1.0);
        fVar37 = fVar38 / fVar39;
        afStack_6d0[(int)puStack_1580] = (float)(fVar39 * fVar38);
        iVar17 = aiStack_560[(int)puStack_1580 + 6];
        afStack_6d0[3] =
             (float)(((float10)afStack_1430[iVar24 + iVar17 * 4 + 4] -
                     (float10)afStack_1430[iVar17 + iVar24 * 4 + 4]) * fVar37);
        afStack_6d0[aiStack_560[(int)puStack_1580 + 6]] =
             (float)(((float10)afStack_1430[(int)puStack_1580 + iVar17 * 4 + 4] +
                     (float10)afStack_1430[iVar17 + (int)puStack_1580 * 4 + 4]) * fVar37);
        afStack_6d0[iVar24] =
             (float)(((float10)afStack_1430[(int)puStack_1580 + iVar24 * 4 + 4] +
                     (float10)afStack_1430[iVar24 + (int)puStack_1580 * 4 + 4]) * fVar37);
        fVar39 = (float10)afStack_6d0[3];
      }
      else {
        fVar39 = SQRT(fVar43 + (float10)1.0);
        fVar37 = fVar38 / fVar39;
        afStack_6d0[0] = (float)(((float10)afStack_1430[10] - (float10)afStack_1430[0xd]) * fVar37);
        afStack_6d0[1] = (float)(((float10)afStack_1430[0xc] - (float10)afStack_1430[6]) * fVar37);
        afStack_6d0[2] = (float)(((float10)afStack_1430[5] - (float10)afStack_1430[8]) * fVar37);
        fVar39 = fVar39 * fVar38;
      }
      pfVar21[0x14] = afStack_6d0[0];
      pfVar21[0x15] = afStack_6d0[1];
      pfVar21[0x16] = afStack_6d0[2];
      pfVar21[0x17] = (float)fVar39;
      fVar39 = (float10)pfVar21[0x16] * (float10)pfVar21[0x16] +
               (float10)pfVar21[0x14] * (float10)pfVar21[0x14] +
               (float10)pfVar21[0x15] * (float10)pfVar21[0x15] + fVar39 * fVar39;
      fVar16 = (float)fVar39;
      fVar39 = fVar39 * fVar38;
      fStack_374 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
      fVar37 = (float10)fStack_374;
      fVar37 = fVar37 * fVar42 - fVar37 * fVar39 * fVar37 * fVar37;
      fVar37 = fVar37 * fVar42 - fVar37 * fVar39 * fVar37 * fVar37;
      fVar39 = fVar37 * fVar42 - fVar37 * fVar37 * fVar37 * fVar39;
      pfVar21[0x14] = (float)(fVar39 * (float10)pfVar21[0x14]);
      pfVar21[0x15] = (float)((float10)pfVar21[0x15] * fVar39);
      pfVar21[0x16] = (float)(fVar39 * (float10)pfVar21[0x16]);
      pfVar21[0x17] = (float)(fVar39 * (float10)pfVar21[0x17]);
      fStack_344 = *(float *)((int)fVar32 + 0x3c);
      fVar39 = (float10)fStack_344 + (float10)*(float *)((int)fVar15 + 0x3c);
      fVar32 = (float)fVar39;
      fStack_36c = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                          0x7f000000U - (int)fVar32);
      fVar37 = (float10)fStack_36c;
      fStack_8f0 = *(float *)(puVar29 + 8);
      fStack_8ec = *(float *)(puVar29 + 10);
      fStack_8e8 = *(float *)(puVar29 + 0xc);
      fStack_8e4 = *(float *)(puVar29 + 0xe);
      fVar37 = (fVar40 - fVar37 * fVar39) * fVar37;
      fStack_ca0 = DAT_01b057c0;
      fStack_c9c = DAT_01b057c4;
      fStack_c98 = DAT_01b057c8;
      fStack_c94 = DAT_01b057cc;
      fVar37 = (fVar40 - fVar37 * fVar39) * fVar37;
      fStack_364 = (float)(fVar37 * (fVar40 - fVar37 * fVar39));
      fVar39 = (float10)DAT_01b057c0;
      if ((int)(float)((float10)DAT_01b057c8 * (float10)fStack_8e8 +
                       (float10)DAT_01b057c4 * (float10)fStack_8ec + (float10)fStack_8f0 * fVar39 +
                      (float10)DAT_01b057cc * (float10)fStack_8e4) < 0) {
        fVar39 = -fVar39;
        fStack_c9c = -DAT_01b057c4;
        fStack_c98 = -DAT_01b057c8;
        fStack_c94 = -DAT_01b057cc;
      }
      fStack_440 = (float)((float10)fStack_8f0 - fVar39);
      fStack_43c = fStack_8ec - fStack_c9c;
      fStack_438 = fStack_8e8 - fStack_c98;
      fStack_434 = (float)((float10)fStack_8e4 - (float10)fStack_c94);
      fVar37 = (float10)fStack_364 * (float10)fStack_344;
      fVar39 = (float10)(float)((float10)fStack_8f0 - fVar39) * fVar37 + fVar39;
      fVar32 = (float)((float10)(fStack_8ec - fStack_c9c) * fVar37 + (float10)fStack_c9c);
      fVar15 = (float)((float10)(fStack_8e8 - fStack_c98) * fVar37 + (float10)fStack_c98);
      fVar16 = (float)(fVar37 * (float10)fStack_434 + (float10)fStack_c94);
      fVar37 = (float10)fVar32;
      fVar40 = (float10)fVar15;
      fVar43 = (float10)fVar16;
      fVar37 = fVar43 * fVar43 + fVar40 * fVar40 + fVar37 * fVar37 + fVar39 * fVar39;
      if ((NAN(fVar37) || NAN(fVar41)) || fVar37 < fVar41 == (fVar37 == fVar41)) {
        fVar38 = fVar37 * fVar38;
        fStack_324 = (float)(0x5f375a86U - ((int)(float)fVar37 >> 1) &
                            (int)(float)fVar37 + 0x7f800000 >> 0x1f);
        fVar37 = (float10)fStack_324;
        fVar37 = fVar37 * fVar42 - fVar37 * fVar38 * fVar37 * fVar37;
        fVar37 = fVar37 * fVar42 - fVar37 * fVar38 * fVar37 * fVar37;
        fVar41 = fVar37 * fVar42 - fVar37 * fVar37 * fVar37 * fVar38;
      }
      fStack_bd0 = *(float *)(puVar29 + 8);
      fVar39 = fVar41 * fVar39;
      fStack_bcc = *(float *)(puVar29 + 10);
      fStack_bc8 = *(float *)(puVar29 + 0xc);
      fStack_cc0 = (float)fVar39;
      fVar38 = (float10)fVar32 * fVar41;
      fStack_bc4 = *(float *)(puVar29 + 0xe);
      fStack_cbc = (float)fVar38;
      fVar37 = (float10)fVar15 * fVar41;
      fStack_cb8 = (float)fVar37;
      fStack_cb4 = (float)((float10)fVar16 * fVar41);
      fVar40 = (float10)fStack_bd0;
      fVar41 = (float10)fStack_8e4;
      fStack_c18 = (float)(fVar41 * (float10)fStack_cb8 +
                          (float10)(float)((float10)fStack_bcc * fVar39 - fVar38 * fVar40));
      fVar42 = (float10)fStack_cb4;
      fStack_c20 = (float)((float10)(float)(fVar41 * fVar39 +
                                           (float10)(float)((float10)fStack_bc8 * fVar38 -
                                                           (float10)fStack_bcc * fVar37)) -
                          fVar42 * fVar40);
      fStack_c1c = (float)((float10)(float)(fVar38 * fVar41 +
                                           (float10)(float)(fVar37 * fVar40 -
                                                           (float10)fStack_bc8 * fVar39)) -
                          (float10)fStack_bcc * fVar42);
      fStack_360 = fStack_c20;
      fStack_35c = fStack_c1c;
      fStack_358 = (float)((float10)fStack_c18 - (float10)fStack_bc8 * fVar42);
      pfVar21[0x18] = (float)fVar39;
      fStack_354 = (float)((float10)fStack_bc8 * (float10)fStack_cb8 +
                           fVar39 * (float10)fStack_bd0 + (float10)fStack_bcc * fVar38 +
                          (float10)fStack_bc4 * fVar42);
      pfVar21[0x19] = (float)fVar38;
      pfVar21[0x1a] = fStack_cb8;
      pfVar21[0x1b] = fStack_cb4;
      pfVar21[0x1c] = fStack_c20;
      pfVar21[0x1d] = fStack_c1c;
      pfVar21[0x1e] = fStack_358;
      pfVar21[0x1f] = fStack_354;
      fStack_30c = param_3[2] * param_3[0x10];
      param_1 = puVar29 + 0x30;
      fVar15 = DAT_01b055f0 -
               (*(float *)(puVar29 + 0xc) * *(float *)(puVar29 + 0xc) +
               *(float *)(puVar29 + 8) * *(float *)(puVar29 + 8) +
               *(float *)(puVar29 + 10) * *(float *)(puVar29 + 10)) * DAT_01b05600;
      fVar32 = *(float *)(puVar29 + 0x16);
      pfVar21[3] = param_3[0x10];
      pfVar21[7] = fStack_30c;
      pfVar21[0xb] = fVar15;
      pfVar21[0xf] = fVar32;
      *pfVar21 = *pfVar21 + 1.1920929e-07;
      *(undefined1 *)pfVar21 = 0x23;
      *param_4 = (int)(pfVar21 + 0x20);
      param_4[1] = param_4[1] + 0x18;
      break;
    default:
      param_1 = puVar29;
      break;
    case 0x1c:
      if (((char)puVar29[1] == '\0') || ((float10)*(float *)(puVar29 + 8) <= fVar41)) {
        pfVar21 = (float *)*param_4;
        param_1 = puVar29 + 0x18;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 3;
        *(undefined1 *)(pfVar21 + 1) = 0;
        *param_4 = (int)(pfVar21 + 4);
      }
      else {
        fStack_590 = afStack_1490[0];
        fStack_58c = afStack_1490[1];
        fVar32 = param_3[9];
        fStack_588 = afStack_1490[2];
        fStack_584 = afStack_1490[3];
        uVar22 = (uint)*(byte *)((int)puVar29 + 3);
        fVar15 = param_3[0xd];
        fVar16 = param_3[0xc];
        fStack_b90 = local_1460[uVar22 * 4];
        fStack_b8c = local_1460[uVar22 * 4 + 1];
        fStack_b88 = local_1460[uVar22 * 4 + 2];
        fStack_b84 = local_1460[uVar22 * 4 + 3];
        uVar22 = (uint)(byte)puVar29[2];
        fStack_bb0 = local_1460[uVar22 * 4];
        fStack_bac = local_1460[uVar22 * 4 + 1];
        fStack_ba8 = local_1460[uVar22 * 4 + 2];
        fStack_ba4 = local_1460[uVar22 * 4 + 3];
        pfVar21 = (float *)*param_4;
        *pfVar21 = fStack_b90;
        pfVar21[1] = fStack_b8c;
        pfVar21[2] = fStack_b88;
        pfVar21[3] = fStack_b84;
        fVar1 = afStack_1490[0] - *(float *)((int)fVar16 + 0x70);
        fVar4 = afStack_1490[1] - *(float *)((int)fVar16 + 0x74);
        fVar3 = afStack_1490[2] - *(float *)((int)fVar16 + 0x78);
        fStack_340 = afStack_1490[0] - *(float *)((int)fVar15 + 0x70);
        fStack_33c = afStack_1490[1] - *(float *)((int)fVar15 + 0x74);
        fStack_338 = afStack_1490[2] - *(float *)((int)fVar15 + 0x78);
        fVar2 = fStack_b88 * fVar4 - fStack_b8c * fVar3;
        fVar3 = fStack_b90 * fVar3 - fVar1 * fStack_b88;
        fVar1 = fVar1 * fStack_b8c - fStack_b90 * fVar4;
        fVar5 = fStack_b8c * fStack_338 - fStack_b88 * fStack_33c;
        fVar4 = fStack_340 * fStack_b88 - fStack_b90 * fStack_338;
        fVar30 = fStack_b90 * fStack_33c - fStack_340 * fStack_b8c;
        pfVar21[4] = *(float *)((int)fVar16 + 0x40) * fVar2;
        pfVar21[5] = *(float *)((int)fVar16 + 0x44) * fVar2;
        pfVar21[6] = *(float *)((int)fVar16 + 0x48) * fVar2;
        pfVar21[7] = fVar2 * *(float *)((int)fVar16 + 0x4c);
        pfVar21[4] = *(float *)((int)fVar16 + 0x50) * fVar3 + pfVar21[4];
        pfVar21[5] = *(float *)((int)fVar16 + 0x54) * fVar3 + pfVar21[5];
        pfVar21[6] = *(float *)((int)fVar16 + 0x58) * fVar3 + pfVar21[6];
        pfVar21[7] = *(float *)((int)fVar16 + 0x5c) * fVar3 + pfVar21[7];
        pfVar21[4] = *(float *)((int)fVar16 + 0x60) * fVar1 + pfVar21[4];
        pfVar21[5] = *(float *)((int)fVar16 + 100) * fVar1 + pfVar21[5];
        pfVar21[6] = *(float *)((int)fVar16 + 0x68) * fVar1 + pfVar21[6];
        pfVar21[7] = fVar1 * *(float *)((int)fVar16 + 0x6c) + pfVar21[7];
        pfVar21[8] = fVar5 * *(float *)((int)fVar15 + 0x40);
        pfVar21[9] = *(float *)((int)fVar15 + 0x44) * fVar5;
        pfVar21[10] = *(float *)((int)fVar15 + 0x48) * fVar5;
        pfVar21[0xb] = fVar5 * *(float *)((int)fVar15 + 0x4c);
        pfVar21[8] = *(float *)((int)fVar15 + 0x50) * fVar4 + pfVar21[8];
        pfVar21[9] = *(float *)((int)fVar15 + 0x54) * fVar4 + pfVar21[9];
        pfVar21[10] = *(float *)((int)fVar15 + 0x58) * fVar4 + pfVar21[10];
        pfVar21[0xb] = *(float *)((int)fVar15 + 0x5c) * fVar4 + pfVar21[0xb];
        pfVar21[8] = *(float *)((int)fVar15 + 0x60) * fVar30 + pfVar21[8];
        pfVar21[9] = *(float *)((int)fVar15 + 100) * fVar30 + pfVar21[9];
        pfVar21[10] = *(float *)((int)fVar15 + 0x68) * fVar30 + pfVar21[10];
        pfVar21[0xb] = fVar30 * *(float *)((int)fVar15 + 0x6c) + pfVar21[0xb];
        fStack_210 = pfVar21[8] * pfVar21[8] * *(float *)((int)fVar15 + 0x30) +
                     pfVar21[4] * pfVar21[4] * *(float *)((int)fVar16 + 0x30);
        fStack_20c = *(float *)((int)fVar15 + 0x34) * pfVar21[9] * pfVar21[9] +
                     *(float *)((int)fVar16 + 0x34) * pfVar21[5] * pfVar21[5];
        fStack_208 = *(float *)((int)fVar16 + 0x38) * pfVar21[6] * pfVar21[6] +
                     *(float *)((int)fVar15 + 0x38) * pfVar21[10] * pfVar21[10];
        fVar1 = *(float *)((int)fVar16 + 0x30) + *(float *)((int)fVar15 + 0x30);
        fVar2 = *(float *)((int)fVar16 + 0x34) + *(float *)((int)fVar15 + 0x34);
        fVar3 = *(float *)((int)fVar16 + 0x38) + *(float *)((int)fVar15 + 0x38);
        fVar4 = *(float *)((int)fVar16 + 0x3c) + *(float *)((int)fVar15 + 0x3c);
        fStack_940 = _DAT_01b05800;
        if (_DAT_01b05800 < fVar1) {
          fStack_940 = fVar1;
        }
        fStack_93c = _DAT_01b05804;
        if (_DAT_01b05804 < fVar2) {
          fStack_93c = fVar2;
        }
        fStack_938 = _DAT_01b05808;
        if (_DAT_01b05808 < fVar3) {
          fStack_938 = fVar3;
        }
        fStack_934 = _DAT_01b0580c;
        if (_DAT_01b0580c < fVar4) {
          fStack_934 = fVar4;
        }
        fVar1 = fStack_210 + fStack_20c + fStack_208 + fStack_934;
        pfVar21[0xb] = fVar1;
        fStack_284 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                            0x7f000000U - (int)fVar1);
        fVar2 = (2.0 - fStack_284 * fVar1) * fStack_284;
        fVar2 = (2.0 - fVar2 * fVar1) * fVar2;
        pfVar21[7] = fVar2 * (2.0 - fVar2 * fVar1) * fVar32;
        pfVar21[3] = param_3[10] * 0.0;
        fStack_153c = param_3[9];
        pfVar21[0xc] = fStack_bb0;
        pfVar21[0xd] = fStack_bac;
        pfVar21[0xe] = fStack_ba8;
        pfVar21[0xf] = fStack_ba4;
        fVar32 = afStack_1490[0] - *(float *)((int)fVar16 + 0x70);
        fVar3 = afStack_1490[1] - *(float *)((int)fVar16 + 0x74);
        fVar2 = afStack_1490[2] - *(float *)((int)fVar16 + 0x78);
        fStack_3e0 = afStack_1490[0] - *(float *)((int)fVar15 + 0x70);
        fStack_3dc = afStack_1490[1] - *(float *)((int)fVar15 + 0x74);
        fStack_3d8 = afStack_1490[2] - *(float *)((int)fVar15 + 0x78);
        fVar1 = fStack_ba8 * fVar3 - fStack_bac * fVar2;
        fVar2 = fStack_bb0 * fVar2 - fVar32 * fStack_ba8;
        fVar32 = fVar32 * fStack_bac - fStack_bb0 * fVar3;
        fVar4 = fStack_bac * fStack_3d8 - fStack_ba8 * fStack_3dc;
        fVar3 = fStack_3e0 * fStack_ba8 - fStack_bb0 * fStack_3d8;
        fVar5 = fStack_bb0 * fStack_3dc - fStack_3e0 * fStack_bac;
        pfVar21[0x10] = fVar1 * *(float *)((int)fVar16 + 0x40);
        pfVar21[0x11] = *(float *)((int)fVar16 + 0x44) * fVar1;
        pfVar21[0x12] = *(float *)((int)fVar16 + 0x48) * fVar1;
        pfVar21[0x13] = fVar1 * *(float *)((int)fVar16 + 0x4c);
        pfVar21[0x10] = *(float *)((int)fVar16 + 0x50) * fVar2 + pfVar21[0x10];
        pfVar21[0x11] = *(float *)((int)fVar16 + 0x54) * fVar2 + pfVar21[0x11];
        pfVar21[0x12] = *(float *)((int)fVar16 + 0x58) * fVar2 + pfVar21[0x12];
        pfVar21[0x13] = *(float *)((int)fVar16 + 0x5c) * fVar2 + pfVar21[0x13];
        pfVar21[0x10] = *(float *)((int)fVar16 + 0x60) * fVar32 + pfVar21[0x10];
        pfVar21[0x11] = *(float *)((int)fVar16 + 100) * fVar32 + pfVar21[0x11];
        pfVar21[0x12] = *(float *)((int)fVar16 + 0x68) * fVar32 + pfVar21[0x12];
        pfVar21[0x13] = fVar32 * *(float *)((int)fVar16 + 0x6c) + pfVar21[0x13];
        pfVar21[0x14] = *(float *)((int)fVar15 + 0x40) * fVar4;
        pfVar21[0x15] = *(float *)((int)fVar15 + 0x44) * fVar4;
        pfVar21[0x16] = *(float *)((int)fVar15 + 0x48) * fVar4;
        pfVar21[0x17] = fVar4 * *(float *)((int)fVar15 + 0x4c);
        pfVar21[0x14] = *(float *)((int)fVar15 + 0x50) * fVar3 + pfVar21[0x14];
        pfVar21[0x15] = *(float *)((int)fVar15 + 0x54) * fVar3 + pfVar21[0x15];
        pfVar21[0x16] = *(float *)((int)fVar15 + 0x58) * fVar3 + pfVar21[0x16];
        pfVar21[0x17] = *(float *)((int)fVar15 + 0x5c) * fVar3 + pfVar21[0x17];
        pfVar21[0x14] = *(float *)((int)fVar15 + 0x60) * fVar5 + pfVar21[0x14];
        pfVar21[0x15] = *(float *)((int)fVar15 + 100) * fVar5 + pfVar21[0x15];
        pfVar21[0x16] = *(float *)((int)fVar15 + 0x68) * fVar5 + pfVar21[0x16];
        pfVar21[0x17] = fVar5 * *(float *)((int)fVar15 + 0x6c) + pfVar21[0x17];
        fStack_1e0 = pfVar21[0x14] * pfVar21[0x14] * *(float *)((int)fVar15 + 0x30) +
                     pfVar21[0x10] * pfVar21[0x10] * *(float *)((int)fVar16 + 0x30);
        fStack_1dc = *(float *)((int)fVar15 + 0x34) * pfVar21[0x15] * pfVar21[0x15] +
                     *(float *)((int)fVar16 + 0x34) * pfVar21[0x11] * pfVar21[0x11];
        fStack_1d8 = *(float *)((int)fVar16 + 0x38) * pfVar21[0x12] * pfVar21[0x12] +
                     *(float *)((int)fVar15 + 0x38) * pfVar21[0x16] * pfVar21[0x16];
        fVar32 = *(float *)((int)fVar15 + 0x30) + *(float *)((int)fVar16 + 0x30);
        fVar1 = *(float *)((int)fVar16 + 0x34) + *(float *)((int)fVar15 + 0x34);
        fVar2 = *(float *)((int)fVar16 + 0x38) + *(float *)((int)fVar15 + 0x38);
        fVar3 = *(float *)((int)fVar16 + 0x3c) + *(float *)((int)fVar15 + 0x3c);
        fStack_8a0 = _DAT_01b05800;
        if (_DAT_01b05800 < fVar32) {
          fStack_8a0 = fVar32;
        }
        fStack_89c = _DAT_01b05804;
        if (_DAT_01b05804 < fVar1) {
          fStack_89c = fVar1;
        }
        fStack_898 = _DAT_01b05808;
        if (_DAT_01b05808 < fVar2) {
          fStack_898 = fVar2;
        }
        fStack_894 = _DAT_01b0580c;
        if (_DAT_01b0580c < fVar3) {
          fStack_894 = fVar3;
        }
        fVar32 = fStack_1e0 + fStack_1dc + fStack_1d8 + fStack_894;
        pfVar21[0x17] = fVar32;
        fStack_27c = (float)((int)((int)fVar32 + 0x7f800000U ^ (uint)fVar32) >> 0x1f &
                            0x7f000000U - (int)fVar32);
        fVar1 = (2.0 - fStack_27c * fVar32) * fStack_27c;
        fVar1 = (2.0 - fVar1 * fVar32) * fVar1;
        pfVar21[0x13] = (2.0 - fVar1 * fVar32) * fVar1 * fStack_153c;
        pfVar21[0xf] = param_3[10] * 0.0;
        fStack_5b0 = pfVar21[0x10] * pfVar21[4];
        fStack_578 = pfVar21[0x16] * pfVar21[10];
        fVar32 = *(float *)((int)fVar16 + 0x3c);
        fVar1 = *(float *)((int)fVar15 + 0x3c);
        fStack_f0 = fVar32 * pfVar21[0xc] * *pfVar21;
        fStack_e8 = fVar32 * pfVar21[2] * pfVar21[0xe];
        fStack_5ac = *(float *)((int)fVar16 + 0x34) * pfVar21[5] * pfVar21[0x11];
        fStack_5a8 = *(float *)((int)fVar16 + 0x38) * pfVar21[6] * pfVar21[0x12];
        fStack_580 = *(float *)((int)fVar15 + 0x30) * pfVar21[0x14] * pfVar21[8];
        fStack_57c = *(float *)((int)fVar15 + 0x34) * pfVar21[0x15] * pfVar21[9];
        fVar1 = fVar1 * pfVar21[2] * pfVar21[0xe] + fStack_e8 +
                *(float *)((int)fVar15 + 0x38) * pfVar21[0x16] * pfVar21[10] + fStack_5a8 +
                fVar1 * pfVar21[0xc] * *pfVar21 + fStack_f0 +
                fStack_580 + pfVar21[0x10] * pfVar21[4] * *(float *)((int)fVar16 + 0x30) +
                fVar1 * pfVar21[1] * pfVar21[0xd] + fVar32 * pfVar21[1] * pfVar21[0xd] +
                fStack_57c + fStack_5ac;
        fVar32 = pfVar21[0xb];
        fVar15 = pfVar21[0x17] * fVar32 - fVar1 * fVar1;
        fStack_274 = param_3[9];
        fStack_cc4 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                            0x7f000000U - (int)fVar15);
        fStack_cc4 = (2.0 - fStack_cc4 * fVar15) * fStack_cc4;
        fVar16 = (2.0 - fStack_cc4 * fVar15) * fStack_cc4;
        pfVar21[0x1a] = (float)puVar29;
        param_1 = puVar29 + 0x18;
        fVar16 = fVar16 * (2.0 - fVar16 * fVar15) * fStack_274;
        pfVar21[0xb] = fVar16 * pfVar21[0x17];
        pfVar21[0x17] = fVar16 * fVar32;
        fVar32 = param_3[1];
        fVar15 = *(float *)(puVar29 + 8);
        pfVar21[0x18] = -fVar1 * fVar16;
        pfVar21[0x19] = fVar32 * fVar15;
        *pfVar21 = *pfVar21 + 1.1920929e-07;
        *(undefined1 *)pfVar21 = 0x2c;
        *param_4 = (int)(pfVar21 + 0x1c);
      }
      break;
    case 0x1f:
      *param_4 = *param_4 + -0x10;
      puStack_b24 = &LAB_00d40780;
      fVar32 = *(float *)(puVar29 + 0x10);
      FUN_00d541c0();
      fStack_b5c = param_3[9] * fVar32;
      fStack_b40 = param_3[0x10] * fVar32;
      fStack_b3c = fVar32 * param_3[0x11];
      uVar14 = puVar29[9];
      puVar23 = puVar29;
      do {
        puVar23 = *(ushort **)(puVar23 + 10);
      } while (0x1e < *puVar23);
      uVar34 = (uint)(byte)puVar23[5];
      uVar22 = (uint)puVar23[2];
      puVar26 = puVar23 + (uint)puVar23[3] * 0x10 + 0x18;
      pfStack_1578 = (float *)0x0;
      if (3 < uVar22) {
        iStack_162c = (uVar22 - 4 >> 2) + 1;
        pfVar21 = (float *)(puVar23 + 0x36);
        pfStack_1578 = (float *)(iStack_162c * 4);
        do {
          fVar32 = (param_3[1] * *(float *)(puVar29 + 0x12) * *param_3) / *(float *)(puVar29 + 0x10)
                   + pfVar21[-8];
          if (fVar32 < *(float *)(puVar26 + 8)) {
            *(float *)(puVar26 + 8) = fVar32;
          }
          fVar32 = (param_3[1] * *(float *)(puVar29 + 0x12) * *param_3) / *(float *)(puVar29 + 0x10)
                   + *pfVar21;
          if (fVar32 < *(float *)((int)puVar26 + uVar34 + 0x10)) {
            *(float *)((int)puVar26 + uVar34 + 0x10) = fVar32;
          }
          fVar32 = (param_3[1] * *(float *)(puVar29 + 0x12) * *param_3) / *(float *)(puVar29 + 0x10)
                   + pfVar21[8];
          if (fVar32 < *(float *)(puVar26 + uVar34 + 8)) {
            *(float *)(puVar26 + uVar34 + 8) = fVar32;
          }
          fVar32 = (param_3[1] * *(float *)(puVar29 + 0x12) * *param_3) / *(float *)(puVar29 + 0x10)
                   + pfVar21[0x10];
          if (fVar32 < *(float *)((int)puVar26 + uVar34 * 3 + 0x10)) {
            *(float *)((int)puVar26 + uVar34 * 3 + 0x10) = fVar32;
          }
          puVar26 = puVar26 + uVar34 * 2;
          pfVar21 = pfVar21 + 0x20;
          iStack_162c = iStack_162c + -1;
        } while (iStack_162c != 0);
      }
      if ((int)pfStack_1578 < (int)uVar22) {
        pfVar21 = (float *)(puVar23 + (int)pfStack_1578 * 0x10 + 0x26);
        pfVar27 = (float *)(puVar26 + 8);
        iStack_162c = uVar22 - (int)pfStack_1578;
        do {
          fVar32 = (param_3[1] * *(float *)(puVar29 + 0x12) * *param_3) / *(float *)(puVar29 + 0x10)
                   + *pfVar21;
          if (fVar32 < *pfVar27) {
            *pfVar27 = fVar32;
          }
          pfVar27 = (float *)((int)pfVar27 + uVar34);
          pfVar21 = pfVar21 + 8;
          iStack_162c = iStack_162c + -1;
        } while (iStack_162c != 0);
      }
      psVar20 = *(short **)(puVar29 + 10);
      if (*psVar20 == 0x1e) {
        uStack_3a0 = CONCAT31(uStack_3a0._1_3_,1);
        FUN_00d8e7d0(psVar20,auStack_b80,uStack_3a0);
      }
      else {
        FUN_00d4a1b0(psVar20,uVar14,auStack_b80);
      }
      param_1 = puVar29 + 0x18;
      break;
    case 0x20:
      pfVar21 = param_3;
      pfVar27 = afStack_ac0;
      for (iVar24 = 0x18; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      fStack_2bc = *(float *)(puVar29 + 0x12);
      fVar32 = *(float *)(puVar29 + 0x10);
      fStack_2b4 = *(float *)(puVar29 + 0x16);
      fStack_3bc = *(float *)(puVar29 + 0x1a);
      fStack_3b4 = *(float *)(puVar29 + 0x1e);
      fStack_2b8 = *(float *)(puVar29 + 0x14);
      uVar14 = puVar29[9];
      fStack_3c0 = *(float *)(puVar29 + 0x18);
      fStack_3b8 = *(float *)(puVar29 + 0x1c);
      psVar20 = *(short **)(puVar29 + 10);
      puVar31 = (undefined4 *)param_3[0xc];
      puVar35 = auStack_6c0;
      fStack_2c0 = fVar32;
      for (iVar24 = 0x20; iVar24 != 0; iVar24 = iVar24 + -1) {
        *puVar35 = *puVar31;
        puVar31 = puVar31 + 1;
        puVar35 = puVar35 + 1;
      }
      fStack_690 = fVar32 * fStack_690;
      puVar31 = (undefined4 *)param_3[0xd];
      puVar35 = auStack_640;
      for (iVar24 = 0x20; iVar24 != 0; iVar24 = iVar24 + -1) {
        *puVar35 = *puVar31;
        puVar31 = puVar31 + 1;
        puVar35 = puVar35 + 1;
      }
      fStack_68c = fStack_2bc * fStack_68c;
      fStack_688 = fStack_2b8 * fStack_688;
      fStack_684 = fStack_2b4 * fStack_684;
      puStack_a90 = auStack_6c0;
      puStack_a8c = auStack_640;
      fStack_610 = fStack_3c0 * fStack_610;
      fStack_60c = fStack_3bc * fStack_60c;
      fStack_608 = fStack_3b8 * fStack_608;
      fStack_604 = fStack_3b4 * fStack_604;
      FUN_00c429d0(&fStack_690,&fStack_610);
      if (*psVar20 == 0x1e) {
        uStack_390 = CONCAT31(uStack_390._1_3_,1);
        FUN_00d8e7d0(psVar20,afStack_ac0,uStack_390);
      }
      else {
        FUN_00d4a1b0(psVar20,uVar14,afStack_ac0);
      }
      FUN_00c429d0((int)param_3[0xc] + 0x30,(int)param_3[0xd] + 0x30);
      param_1 = puVar29 + 0x20;
      break;
    case 0x21:
      *param_4 = *param_4 + -0x10;
      pfVar21 = param_3;
      pfVar27 = afStack_a00;
      for (iVar24 = 0x18; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      uVar14 = puVar29[9];
      puVar23 = puVar29;
      do {
        puVar23 = *(ushort **)(puVar23 + 10);
      } while (0x1e < *puVar23);
      FUN_00d8e630();
      psVar20 = *(short **)(puVar29 + 10);
      if (*psVar20 == 0x1e) {
        uStack_370 = CONCAT31(uStack_370._1_3_,1);
        FUN_00d8e7d0(psVar20,afStack_a00,uStack_370);
        param_1 = puVar29 + 0x10;
      }
      else {
        FUN_00d4a1b0(psVar20,uVar14,afStack_a00);
        param_1 = puVar29 + 0x10;
      }
      break;
    case 0x22:
      fStack_6e0 = *(float *)(puVar29 + 0x10);
      fStack_6d8 = *(float *)(puVar29 + 0x14);
      fVar32 = *(float *)(puVar29 + 0x12);
      fStack_6d4 = *(float *)(puVar29 + 0x16);
      pfVar21 = param_3;
      pfVar27 = afStack_a60;
      for (iVar24 = 0x18; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      iVar24 = *(int *)(puVar29 + 10);
      *param_4 = *param_4 + -0x10;
      fStack_6dc = fVar32;
      FUN_00d405a0((uint)*(ushort *)(iVar24 + 6) * 0x20 + 0x30 + iVar24);
      uStack_13e1 = param_3[0x15] == 0.0;
      if ((bool)uStack_13e1) {
        FUN_00c9e1d0();
        fVar15 = -fStack_6e0;
        puStack_a2c = auStack_770;
        fVar16 = -fStack_6dc;
        fVar32 = -fStack_6d8;
      }
      else {
        FUN_00c9e1d0();
        puStack_a30 = auStack_770;
        fVar32 = fStack_6d8;
        fVar15 = fStack_6e0;
        fVar16 = fStack_6dc;
      }
      fStack_320 = *(float *)(iVar24 + 0x40);
      fStack_31c = *(float *)(iVar24 + 0x44);
      fStack_318 = *(float *)(iVar24 + 0x48);
      fStack_314 = *(float *)(iVar24 + 0x4c);
      fVar1 = fStack_318 * fVar32 + fStack_31c * fVar16 + fStack_320 * fVar15;
      fStack_1560 = -(fVar15 - fVar1 * fStack_320);
      fStack_155c = -(fVar16 - fStack_31c * fVar1);
      fStack_1558 = -(fVar32 - fVar1 * fStack_318);
      fStack_1554 = -(fStack_6d4 - fVar1 * fStack_314);
      FUN_00c42a20(&fStack_1560,uStack_13e1);
      fStack_760 = fStack_760 + fStack_1560;
      uStack_278 = uStack_278 & 0xffffff00;
      fStack_75c = fStack_75c + fStack_155c;
      fStack_758 = fStack_758 + fStack_1558;
      fStack_754 = fStack_754 + fStack_1554;
      FUN_00d8e7d0(iVar24,afStack_a60,uStack_278,param_4);
      fStack_1560 = -fStack_1560;
      fStack_155c = -fStack_155c;
      fStack_1558 = -fStack_1558;
      fStack_1554 = -fStack_1554;
      FUN_00c42a20(&fStack_1560,uStack_13e1,param_4);
      param_1 = puVar29 + 0x18;
      break;
    case 0x23:
      *param_4 = *param_4 + -0x10;
      param_1 = puVar29 + 0x10;
      break;
    case 0x24:
      pfVar21 = param_3;
      pfVar27 = local_b20;
      for (iVar24 = 0x18; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      fVar32 = *(float *)(puVar29 + 0x12);
      fVar15 = *(float *)(puVar29 + 0x14);
      fVar16 = *(float *)(puVar29 + 0x10);
      psVar20 = *(short **)(puVar29 + 10);
      uVar14 = puVar29[9];
      pfVar21 = (float *)param_3[0xe];
      local_1550 = fVar15 * pfVar21[8] + pfVar21[4] * fVar32 + *pfVar21 * fVar16;
      local_154c = pfVar21[9] * fVar15 + pfVar21[5] * fVar32 + pfVar21[1] * fVar16;
      local_1548 = pfVar21[10] * fVar15 + pfVar21[6] * fVar32 + pfVar21[2] * fVar16;
      local_1544 = pfVar21[0xb] * fVar15 + pfVar21[7] * fVar32 + pfVar21[3] * fVar16;
      pfVar21 = (float *)param_3[0xf];
      fVar32 = *(float *)(puVar29 + 0x1a);
      fVar15 = *(float *)(puVar29 + 0x1c);
      fVar16 = *(float *)(puVar29 + 0x18);
      fVar1 = *pfVar21;
      fVar2 = pfVar21[1];
      fVar3 = pfVar21[2];
      fVar4 = pfVar21[3];
      fVar5 = pfVar21[4];
      fVar30 = pfVar21[5];
      fVar6 = pfVar21[6];
      fVar7 = pfVar21[7];
      fVar8 = pfVar21[8];
      fVar9 = pfVar21[9];
      fVar10 = pfVar21[10];
      fVar11 = pfVar21[0xb];
      puVar31 = (undefined4 *)param_3[0xc];
      puVar35 = local_800;
      for (iVar24 = 0x20; iVar24 != 0; iVar24 = iVar24 + -1) {
        *puVar35 = *puVar31;
        puVar31 = puVar31 + 1;
        puVar35 = puVar35 + 1;
      }
      local_180 = local_790 + local_1550;
      local_17c = local_78c + local_154c;
      local_178 = local_788 + local_1548;
      puVar31 = (undefined4 *)param_3[0xd];
      puVar35 = local_880;
      for (iVar24 = 0x20; iVar24 != 0; iVar24 = iVar24 + -1) {
        *puVar35 = *puVar31;
        puVar31 = puVar31 + 1;
        puVar35 = puVar35 + 1;
      }
      local_174 = local_784 + local_1544;
      local_170 = local_810 + fVar8 * fVar15 + fVar5 * fVar32 + fVar1 * fVar16;
      local_16c = local_80c + fVar9 * fVar15 + fVar30 * fVar32 + fVar2 * fVar16;
      local_168 = local_808 + fVar10 * fVar15 + fVar6 * fVar32 + fVar3 * fVar16;
      local_164 = fVar11 * fVar15 + fVar7 * fVar32 + fVar16 * fVar4 + local_804;
      FUN_00c9b5e0();
      FUN_00c9b5e0();
      local_af0 = local_800;
      local_aec = local_880;
      FUN_009cac50();
      FUN_009cac50();
      pfVar21 = local_ed0;
      pfVar27 = local_1100;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      FUN_009cc3b0(local_1100,local_7c0);
      local_1100[0] = local_1160[0];
      local_1100[1] = local_1160[1];
      local_1100[3] = local_1160[3];
      local_10f0 = local_1150;
      local_1100[2] = local_1160[2];
      local_10e8 = local_1148;
      local_10e4 = local_1144;
      local_10ec = local_114c;
      local_10dc = local_113c;
      local_10d8 = local_1138;
      local_10e0 = local_1140;
      local_10d4 = local_1134;
      FUN_009cc3b0(local_1100,local_840);
      pfVar21 = local_ed0;
      pfVar27 = local_1130;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      FUN_009cb140();
      pfVar21 = local_1160;
      pfVar27 = local_10d0;
      for (iVar24 = 0xc; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar27 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        pfVar27 = pfVar27 + 1;
      }
      FUN_009cb140();
      local_5b4 = local_85c * local_10b4 + local_860 * local_10d0[3];
      local_5b8 = local_10a8 * local_858 + local_10b8 * local_85c + local_860 * local_10d0[2];
      local_7f0 = local_7f0 +
                  local_1110 * local_7d8 + local_1120 * local_7dc + local_1130[0] * local_7e0;
      local_7ec = local_7ec +
                  local_110c * local_7d8 + local_111c * local_7dc + local_1130[1] * local_7e0;
      local_7e8 = local_7e8 +
                  local_1108 * local_7d8 + local_1118 * local_7dc + local_7e0 * local_1130[2];
      local_7e4 = local_7d8 * local_1104 + local_7dc * local_1114 + local_7e0 * local_1130[3] +
                  local_7e4;
      local_870 = local_870 +
                  local_10b0 * local_858 + local_10c0 * local_85c + local_10d0[0] * local_860;
      local_86c = local_10ac * local_858 + local_10bc * local_85c + local_10d0[1] * local_860 +
                  local_86c;
      local_868 = local_868 + local_5b8;
      local_864 = local_858 * local_10a4 + local_5b4 + local_864;
      FUN_00c42a60(local_1130,local_10d0);
      if (*psVar20 == 0x1e) {
        local_254 = CONCAT31(local_254._1_3_,1);
        FUN_00d8e7d0(psVar20,local_b20,local_254);
      }
      else {
        FUN_00d4a1b0(psVar20,uVar14,local_b20);
      }
      FUN_00c42a60(local_ed0,local_1160);
      param_1 = puVar29 + 0x20;
    }
    if (local_90c <= param_1) {
      return;
    }
    fVar37 = (float10)local_e68;
    fVar38 = (float10)local_e70;
    fVar39 = (float10)local_e6c;
  } while( true );
switchD_00d4a2f6_caseD_0:
  puVar29 = (ushort *)((int)puVar29 + 0xfU & 0xfffffff0);
  uVar14 = *puVar29;
  goto code_r0x00d4a2f4;
}

