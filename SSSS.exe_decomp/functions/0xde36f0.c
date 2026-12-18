// rea decompile_all
// name: FUN_00de36f0
// address: 0xde36f0
// body: available
// range: 0xde36f0-0xde37cd inclusive
// range: 0xde37d0-0xde3b8e inclusive
// range: 0xde3b90-0xde42ee inclusive
// range: 0xde42f6-0xde5034 inclusive
// range: 0xde503c-0xde6a60 inclusive
// range: 0xde6a68-0xde7f50 inclusive
// range: 0xde7f58-0xde8aac inclusive
// range: 0xde8ab4-0xde938c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xde42e2 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde42ea to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde5028 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde5030 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde6a54 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde6a5c to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde7f44 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde7f4c to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde8aa0 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde8aa8 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00de6762) */
/* WARNING: Removing unreachable block (ram,0x00de784f) */
/* WARNING: Removing unreachable block (ram,0x00de4d55) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de36f0(int *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  float fVar5;
  bool bVar6;
  code *pcVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  ushort uVar18;
  int iVar19;
  float *pfVar20;
  char *pcVar21;
  LPVOID pvVar22;
  float *pfVar23;
  ushort *puVar24;
  uint *puVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  byte bVar32;
  int iVar33;
  byte bVar34;
  uint uVar35;
  float *pfVar36;
  ushort *puVar37;
  ushort *puVar38;
  undefined1 local_176a;
  undefined1 uStack_1769;
  ushort *local_1768;
  ushort *local_1764;
  ushort *local_1760;
  ushort *local_175c;
  undefined4 uStack_1758;
  ushort *local_1754;
  ushort *local_1750;
  undefined4 uStack_174c;
  undefined4 uStack_1748;
  ushort *local_1744;
  ushort *local_1740;
  ushort *puStack_173c;
  undefined4 uStack_1738;
  undefined1 auStack_1734 [4];
  ushort *local_1730;
  float fStack_172c;
  undefined4 uStack_1728;
  undefined4 uStack_1724;
  ushort *local_1720;
  ushort *local_171c;
  ushort *local_1718;
  ushort *local_1714;
  ushort *local_1710;
  ushort *puStack_170c;
  ushort *local_1708;
  ushort *puStack_1704;
  ushort *local_1700;
  ushort *puStack_16fc;
  ushort *local_16f8;
  ushort *puStack_16f4;
  ushort *local_16f0;
  ushort *puStack_16ec;
  ushort *local_16e0;
  uint uStack_16dc;
  ushort *local_16d8;
  float local_16d4;
  float local_16d0;
  float local_16cc;
  float local_16c8;
  float local_16c4;
  ushort *local_16c0;
  float local_1680;
  float local_167c;
  float local_1678;
  float local_1674;
  float local_1670;
  float local_166c;
  float local_1668;
  float local_1664;
  float local_1660;
  byte *local_1650;
  float afStack_1640 [16];
  uint uStack_1600;
  ushort *puStack_15fc;
  ushort *puStack_15f8;
  undefined4 uStack_15f4;
  uint uStack_15f0;
  ushort *puStack_15ec;
  ushort *puStack_15e8;
  undefined4 uStack_15e4;
  uint uStack_15e0;
  uint uStack_15dc;
  uint uStack_15d8;
  undefined4 uStack_15d4;
  uint uStack_15d0;
  uint uStack_15cc;
  uint uStack_15c8;
  undefined4 uStack_15c4;
  uint uStack_15c0;
  uint uStack_15bc;
  uint uStack_15b8;
  undefined4 uStack_15b4;
  uint uStack_15b0;
  ushort *puStack_15ac;
  ushort *puStack_15a8;
  undefined4 uStack_15a4;
  uint uStack_15a0;
  uint uStack_159c;
  uint uStack_1598;
  undefined4 uStack_1594;
  uint uStack_1590;
  ushort *puStack_158c;
  ushort *puStack_1588;
  undefined4 uStack_1584;
  uint uStack_1580;
  ushort *puStack_157c;
  ushort *puStack_1578;
  undefined4 uStack_1574;
  uint uStack_1570;
  ushort *puStack_156c;
  ushort *puStack_1568;
  undefined4 uStack_1564;
  uint uStack_1560;
  ushort *puStack_155c;
  ushort *puStack_1558;
  undefined4 uStack_1554;
  uint uStack_1550;
  ushort *puStack_154c;
  ushort *puStack_1548;
  undefined4 uStack_1544;
  uint uStack_1540;
  uint uStack_153c;
  uint uStack_1538;
  undefined4 uStack_1534;
  uint uStack_1530;
  ushort *puStack_152c;
  ushort *puStack_1528;
  undefined4 uStack_1524;
  uint uStack_1520;
  ushort *puStack_151c;
  ushort *puStack_1518;
  undefined4 uStack_1514;
  uint uStack_1510;
  uint uStack_150c;
  ushort *puStack_1508;
  undefined4 uStack_1504;
  uint uStack_1500;
  ushort *puStack_14fc;
  ushort *puStack_14f8;
  undefined4 uStack_14f4;
  uint uStack_14f0;
  uint uStack_14ec;
  uint uStack_14e8;
  undefined4 uStack_14e4;
  uint uStack_14e0;
  uint uStack_14dc;
  uint uStack_14d8;
  undefined4 uStack_14d4;
  uint uStack_14d0;
  uint uStack_14cc;
  ushort *puStack_14c8;
  undefined4 uStack_14c4;
  uint uStack_14c0;
  ushort *puStack_14bc;
  ushort *puStack_14b8;
  undefined4 uStack_14b4;
  uint uStack_14b0;
  uint uStack_14ac;
  ushort *puStack_14a8;
  undefined4 uStack_14a4;
  uint uStack_14a0;
  ushort *puStack_149c;
  uint uStack_1498;
  undefined4 uStack_1494;
  uint uStack_1490;
  uint uStack_148c;
  uint uStack_1488;
  undefined4 uStack_1484;
  uint uStack_1480;
  uint uStack_147c;
  uint uStack_1478;
  undefined4 uStack_1474;
  uint uStack_1470;
  uint uStack_146c;
  ushort *puStack_1468;
  undefined4 uStack_1464;
  uint uStack_1460;
  ushort *puStack_145c;
  ushort *puStack_1458;
  ushort *puStack_1454;
  undefined4 uStack_1448;
  float fStack_1444;
  uint uStack_1440;
  uint uStack_143c;
  uint uStack_1438;
  undefined4 uStack_1434;
  uint uStack_1430;
  ushort *puStack_142c;
  ushort *puStack_1428;
  undefined4 uStack_1424;
  uint uStack_1420;
  ushort *puStack_141c;
  uint uStack_1418;
  undefined4 uStack_1414;
  uint uStack_1410;
  ushort *puStack_140c;
  ushort *puStack_1408;
  undefined4 uStack_1404;
  uint uStack_1400;
  ushort *puStack_13fc;
  ushort *puStack_13f8;
  undefined4 uStack_13f4;
  uint uStack_13f0;
  uint uStack_13ec;
  uint uStack_13e8;
  undefined4 uStack_13e4;
  uint uStack_13e0;
  uint uStack_13dc;
  uint uStack_13d8;
  undefined4 uStack_13d4;
  uint uStack_13d0;
  ushort *puStack_13cc;
  ushort *puStack_13c8;
  undefined4 uStack_13c4;
  uint uStack_13c0;
  uint uStack_13bc;
  ushort *puStack_13b8;
  undefined4 uStack_13b4;
  float afStack_13b0 [8];
  uint uStack_1390;
  uint uStack_138c;
  uint uStack_1388;
  undefined4 uStack_1384;
  uint uStack_1380;
  uint uStack_137c;
  uint uStack_1378;
  undefined4 uStack_1374;
  uint uStack_1370;
  uint uStack_136c;
  uint uStack_1368;
  undefined4 uStack_1364;
  uint uStack_1360;
  uint uStack_135c;
  uint uStack_1358;
  undefined4 uStack_1354;
  uint uStack_1350;
  uint uStack_134c;
  uint uStack_1348;
  undefined4 uStack_1344;
  float fStack_1340;
  uint uStack_133c;
  ushort *puStack_1338;
  undefined4 uStack_1334;
  uint uStack_1330;
  uint uStack_132c;
  uint uStack_1328;
  undefined4 uStack_1324;
  float fStack_1320;
  uint uStack_131c;
  ushort *puStack_1318;
  undefined4 uStack_1314;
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
  float fStack_128c;
  float fStack_1288;
  float fStack_1284;
  float fStack_1280;
  float fStack_127c;
  float fStack_1278;
  float fStack_1274;
  float fStack_1270;
  float fStack_126c;
  float fStack_1268;
  float fStack_1264;
  float fStack_1260;
  float fStack_125c;
  float fStack_1258;
  float fStack_1254;
  float fStack_1250;
  float fStack_124c;
  float fStack_1248;
  float fStack_1244;
  float fStack_1240;
  float fStack_123c;
  float fStack_1238;
  float fStack_1234;
  float fStack_1230;
  float fStack_122c;
  float fStack_1228;
  float fStack_1224;
  float fStack_1220;
  float fStack_121c;
  float fStack_1218;
  float fStack_1214;
  float fStack_1204;
  float fStack_1200;
  ushort *puStack_11fc;
  ushort *puStack_11f8;
  float fStack_11f4;
  float fStack_11f0;
  float fStack_11ec;
  float fStack_11e8;
  float fStack_11e4;
  ushort *puStack_11e0;
  undefined4 uStack_11dc;
  float fStack_11d0;
  float fStack_11cc;
  float fStack_11c8;
  float fStack_11c4;
  float afStack_11c0 [4];
  float fStack_11b0;
  float fStack_11ac;
  float fStack_11a8;
  float fStack_11a4;
  float fStack_1190;
  float fStack_118c;
  float fStack_1188;
  float fStack_1184;
  ushort *puStack_1174;
  float fStack_1170;
  float fStack_116c;
  float fStack_1168;
  float fStack_1164;
  ushort *puStack_1160;
  float fStack_1148;
  float fStack_1144;
  float fStack_1140;
  float fStack_113c;
  float fStack_1138;
  float fStack_1134;
  float afStack_1130 [4];
  float afStack_1120 [4];
  float fStack_1110;
  float fStack_110c;
  float fStack_1108;
  float fStack_1104;
  float fStack_1100;
  float fStack_10fc;
  float fStack_10f8;
  float fStack_10f4;
  float fStack_10ec;
  ushort *puStack_10e8;
  ushort *puStack_10e4;
  float fStack_10e0;
  float fStack_10dc;
  float fStack_10d8;
  float fStack_10d4;
  float fStack_10c4;
  float fStack_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  float fStack_10b0;
  float fStack_10ac;
  float fStack_10a8;
  float fStack_10a4;
  float fStack_1094;
  float fStack_1090;
  float fStack_108c;
  float fStack_1088;
  float fStack_1084;
  ushort *puStack_1080;
  float fStack_107c;
  ushort *puStack_1078;
  ushort *puStack_1074;
  float fStack_1070;
  float fStack_106c;
  float fStack_1068;
  float fStack_1064;
  float fStack_1060;
  float fStack_105c;
  int local_1058;
  float fStack_1054;
  float local_1050 [12];
  byte *local_1020 [4];
  float local_1010 [5];
  float local_ffc;
  float local_ff8;
  undefined4 local_ff4;
  float local_ff0 [4];
  byte *local_fe0;
  float fStack_fd0;
  float fStack_fcc;
  float fStack_fc8;
  float fStack_fc4;
  float fStack_fc0;
  float fStack_fbc;
  float fStack_fb8;
  float fStack_fb4;
  undefined4 uStack_fb0;
  undefined4 uStack_fac;
  undefined4 uStack_fa8;
  undefined4 uStack_fa4;
  undefined4 uStack_fa0;
  undefined4 uStack_f9c;
  undefined4 uStack_f98;
  undefined4 uStack_f94;
  undefined4 uStack_f90;
  undefined4 uStack_f8c;
  undefined4 uStack_f88;
  undefined4 uStack_f84;
  undefined4 uStack_f80;
  undefined4 uStack_f7c;
  undefined4 uStack_f78;
  undefined4 uStack_f74;
  undefined4 uStack_f70;
  undefined4 uStack_f6c;
  undefined4 uStack_f68;
  undefined4 uStack_f64;
  undefined4 uStack_f60;
  undefined4 uStack_f5c;
  undefined4 uStack_f58;
  undefined4 uStack_f54;
  float fStack_f50;
  float fStack_f4c;
  undefined4 uStack_f48;
  undefined4 uStack_f44;
  float fStack_f40;
  float fStack_f3c;
  float fStack_f38;
  float fStack_f34;
  float fStack_f30;
  float fStack_f2c;
  float fStack_f28;
  float fStack_f20;
  float fStack_f1c;
  float fStack_f18;
  undefined4 uStack_f14;
  float fStack_f10;
  float fStack_f0c;
  float fStack_f08;
  float fStack_f04;
  float fStack_ef8;
  float fStack_ef4;
  float fStack_ef0;
  float fStack_eec;
  float fStack_ee8;
  float fStack_ee4;
  ushort *puStack_ed4;
  float fStack_ed0;
  float fStack_ecc;
  float fStack_ec8;
  float fStack_ec4;
  float fStack_eb4;
  float fStack_eb0;
  float fStack_eac;
  float fStack_ea8;
  float fStack_ea4;
  float fStack_e94;
  float fStack_e90;
  float fStack_e8c;
  float fStack_e88;
  float fStack_e84;
  int local_e74;
  float fStack_e70;
  float fStack_e6c;
  float fStack_e68;
  float fStack_e64;
  uint uStack_e60;
  uint uStack_e58;
  uint uStack_e50;
  int local_e44;
  uint uStack_e40;
  ushort *puStack_e38;
  float fStack_e34;
  float fStack_e30;
  float fStack_e2c;
  float fStack_e28;
  float fStack_e24;
  float fStack_e20;
  float fStack_e1c;
  float fStack_e18;
  float fStack_e14;
  float fStack_e10;
  float fStack_e0c;
  float fStack_e08;
  float fStack_e04;
  float fStack_dfc;
  float fStack_df8;
  float fStack_df4;
  int local_df0;
  ushort *puStack_dec;
  float fStack_de8;
  ushort *puStack_de4;
  float fStack_de0;
  float fStack_ddc;
  float fStack_dd8;
  float fStack_dd4;
  float fStack_dd0;
  float fStack_dcc;
  float fStack_dc8;
  float fStack_dc4;
  float fStack_dc0;
  float fStack_dbc;
  float fStack_db8;
  ushort *puStack_db4;
  float fStack_db0;
  float fStack_dac;
  float fStack_da8;
  float fStack_da4;
  float fStack_d9c;
  ushort *local_d98;
  float fStack_d94;
  float fStack_d90;
  float fStack_d8c;
  float fStack_d88;
  undefined4 uStack_d84;
  float fStack_d80;
  float fStack_d7c;
  float fStack_d78;
  float fStack_d70;
  float fStack_d6c;
  float fStack_d68;
  undefined4 uStack_d64;
  float fStack_d60;
  float fStack_d5c;
  float fStack_d58;
  float fStack_d48;
  float fStack_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d30;
  float fStack_d28;
  float fStack_d1c;
  float fStack_d18;
  uint uStack_d08;
  float fStack_d00;
  float fStack_cfc;
  uint uStack_ce8;
  float fStack_ce0;
  float fStack_cd8;
  uint uStack_cc8;
  float fStack_cc0;
  float fStack_cb8;
  float fStack_cb0;
  float fStack_ca8;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c8c;
  float fStack_c88;
  uint uStack_c78;
  float fStack_c68;
  float fStack_c5c;
  float fStack_c44;
  float fStack_c40;
  float fStack_c24;
  float fStack_c1c;
  undefined1 auStack_c10 [512];
  undefined1 auStack_a10 [512];
  undefined1 auStack_810 [512];
  undefined1 auStack_610 [512];
  undefined1 auStack_410 [512];
  undefined1 auStack_210 [508];
  undefined4 uStack_14;
  
  uStack_14 = 0xde3700;
  if (param_1[1] != 0) {
    local_e74 = param_2[1];
    local_1058 = 0;
    local_e44 = (int)afStack_1640 + (-0x30 - (int)(param_3 + 4));
    do {
      local_1680 = (float)param_1[4];
      local_167c = (float)param_1[5];
      local_1678 = (float)param_1[6];
      local_1674 = (float)param_1[7];
      local_1670 = (float)param_1[8];
      local_166c = (float)param_1[9];
      local_1668 = (float)param_1[10];
      local_1664 = (float)param_1[0xb];
      local_1650 = (byte *)*param_1;
      local_1660 = 0.0;
      pfVar20 = (float *)(param_3 + 4);
      local_16d8 = (ushort *)0x0;
      iVar29 = 3;
      local_1750 = (ushort *)param_3[0xb];
      do {
        puVar38 = (ushort *)((*(float *)(local_e44 + -0x10 + (int)pfVar20) - *pfVar20) * pfVar20[8])
        ;
        local_1764 = (ushort *)((*(float *)(local_e44 + (int)pfVar20) - *pfVar20) * pfVar20[8]);
        if ((float)puVar38 <= (float)local_1764) {
          local_1710 = puVar38;
          if ((float)puVar38 < (float)local_16d8) {
            local_1710 = local_16d8;
          }
          puVar38 = local_1764;
          if ((float)local_1750 <= (float)local_1764) {
            puVar38 = local_1750;
          }
          local_1700 = puVar38;
          local_16d8 = local_1710;
        }
        else {
          local_1740 = local_1764;
          if ((float)local_1764 < (float)local_16d8) {
            local_1740 = local_16d8;
          }
          if ((float)local_1750 <= (float)puVar38) {
            puVar38 = local_1750;
          }
          local_16f0 = puVar38;
          local_16d8 = local_1740;
        }
        pfVar20 = pfVar20 + 1;
        iVar29 = iVar29 + -1;
        local_1750 = puVar38;
      } while (iVar29 != 0);
      if ((float)local_16d8 <= (float)puVar38) {
LAB_00de38a5:
        while ((local_1650[3] & 1) != 0) {
          local_1050[8] = (float)((int)local_1660 + 1);
          local_ff0[0] = (float)((local_1650[3] & 0xfe) + (int)local_1660);
          local_1020[0] = (byte *)(*param_1 + (int)local_1050[8] * 4);
          local_fe0 = (byte *)(*param_1 + (int)local_ff0[0] * 4);
          fVar5 = _DAT_01b05770 * (local_1670 - local_1680);
          fVar11 = (local_166c - local_167c) * _DAT_01b05770;
          fVar12 = _DAT_01b05770 * (local_1668 - local_1678);
          bVar27 = local_1020[0][1] & 0xf;
          bVar17 = *local_1020[0] & 0xf;
          bVar32 = local_1020[0][2] & 0xf;
          local_1760 = (ushort *)(*local_fe0 & 0xf);
          uVar30 = local_fe0[1] & 0xf;
          local_1050[3] = 0.0;
          bVar34 = *local_1020[0] >> 4;
          local_1050[7] = 0.0;
          bVar26 = local_fe0[2] >> 4;
          bVar8 = local_1020[0][1] >> 4;
          local_1050[0] = (float)(byte)(bVar34 * bVar34) * fVar5 + local_1680;
          bVar34 = local_1020[0][2] >> 4;
          bVar9 = *local_fe0 >> 4;
          bVar10 = local_fe0[1] >> 4;
          bVar28 = local_fe0[2] & 0xf;
          local_1050[1] = (float)(byte)(bVar8 * bVar8) * fVar11 + local_167c;
          local_1050[2] = (float)(byte)(bVar34 * bVar34) * fVar12 + local_1678;
          local_1050[4] = local_1670 - (float)(byte)(bVar17 * bVar17) * fVar5;
          local_1050[5] = local_166c - (float)(byte)(bVar27 * bVar27) * fVar11;
          local_1050[6] = local_1668 - (float)(byte)(bVar32 * bVar32) * fVar12;
          local_1010[3] = 0.0;
          local_ff4 = 0;
          local_1010[0] = (float)(byte)(bVar9 * bVar9) * fVar5 + local_1680;
          local_1010[1] = (float)(byte)(bVar10 * bVar10) * fVar11 + local_167c;
          local_1754 = (ushort *)(uVar30 * uVar30);
          local_1010[2] = (float)(byte)(bVar26 * bVar26) * fVar12 + local_1678;
          local_1010[4] = local_1670 - (float)((int)local_1760 * (int)local_1760) * fVar5;
          local_ffc = local_166c - (float)(int)local_1754 * fVar11;
          pfVar20 = (float *)(param_3 + 4);
          local_ff8 = local_1668 - (float)(byte)(bVar28 * bVar28) * fVar12;
          local_1768 = (ushort *)param_3[0xb];
          local_d98 = local_1768;
          local_16c0 = (ushort *)0x0;
          iVar29 = -(int)pfVar20;
          iVar19 = 3;
          local_16d8 = local_1768;
          do {
            iVar33 = iVar19;
            puVar38 = (ushort *)
                      ((*(float *)((int)local_1050 + iVar29 + (int)pfVar20) - *pfVar20) * pfVar20[8]
                      );
            puVar37 = (ushort *)
                      ((*(float *)((int)local_1050 + iVar29 + 0x10 + (int)pfVar20) - *pfVar20) *
                      pfVar20[8]);
            if ((float)puVar38 <= (float)puVar37) {
              local_1744 = puVar38;
              if ((float)puVar38 < (float)local_16c0) {
                local_1744 = local_16c0;
              }
              if ((float)local_16d8 <= (float)puVar37) {
                puVar37 = local_16d8;
              }
              local_1720 = puVar37;
              local_16c0 = local_1744;
            }
            else {
              local_1718 = puVar37;
              if ((float)puVar37 < (float)local_16c0) {
                local_1718 = local_16c0;
              }
              puVar37 = puVar38;
              if ((float)local_16d8 <= (float)puVar38) {
                puVar37 = local_16d8;
              }
              local_16f8 = puVar37;
              local_16c0 = local_1718;
            }
            pfVar20 = pfVar20 + 1;
            iVar19 = iVar33 + -1;
            local_16d8 = puVar37;
          } while (iVar33 + -1 != 0);
          if ((float)puVar37 < (float)local_16c0) {
            iVar33 = 0;
          }
          local_16d8 = (ushort *)0x0;
          pfVar20 = (float *)(param_3 + 0xc);
          iVar29 = 3;
          local_1750 = local_1768;
          do {
            iVar19 = iVar29;
            local_16e0 = (ushort *)
                         ((*(float *)((int)local_1050 + (0x20 - (int)(param_3 + 4)) + (int)pfVar20)
                          - pfVar20[-8]) * *pfVar20);
            local_1764 = (ushort *)
                         ((*(float *)(((int)local_1020 - (int)(param_3 + 4)) + (int)pfVar20) -
                          pfVar20[-8]) * *pfVar20);
            if ((float)local_16e0 <= (float)local_1764) {
              local_171c = local_16e0;
              if ((float)local_16e0 < (float)local_16d8) {
                local_171c = local_16d8;
              }
              puVar38 = local_1764;
              if ((float)local_1750 <= (float)local_1764) {
                puVar38 = local_1750;
              }
              local_1730 = puVar38;
              local_16d8 = local_171c;
            }
            else {
              local_1708 = local_1764;
              if ((float)local_1764 < (float)local_16d8) {
                local_1708 = local_16d8;
              }
              puVar38 = local_16e0;
              if ((float)local_1750 <= (float)local_16e0) {
                puVar38 = local_1750;
              }
              local_1714 = puVar38;
              local_16d8 = local_1708;
            }
            pfVar20 = pfVar20 + 1;
            iVar29 = iVar19 + -1;
            local_1750 = puVar38;
          } while (iVar19 + -1 != 0);
          if ((NAN((float)local_16d8) || NAN((float)puVar38)) ||
              (float)local_16d8 < (float)puVar38 == ((float)local_16d8 == (float)puVar38)) {
            iVar19 = 0;
          }
          bVar34 = iVar33 != 0 | -(iVar19 != 0) & 2U;
          if (bVar34 != 3) {
            if (bVar34 < 4) goto switchD_00de3da4_switchD;
switchD_00de3da4_caseD_0:
            goto LAB_00de9318;
          }
          if ((float)local_16c0 <= (float)local_16d8) {
            param_3[0x10] = 0;
          }
          else {
            param_3[0x10] = 1;
          }
switchD_00de3da4_switchD:
          switch(bVar34) {
          case 0:
            goto switchD_00de3da4_caseD_0;
          case 1:
            local_1680 = local_1050[0];
            local_167c = local_1050[1];
            local_1678 = local_1050[2];
            local_1674 = 0.0;
            local_1670 = local_1050[4];
            local_166c = local_1050[5];
            local_1668 = local_1050[6];
            local_1664 = 0.0;
            local_1660 = local_1050[8];
            local_1650 = local_1020[0];
            break;
          case 2:
            local_1680 = local_1010[0];
            local_167c = local_1010[1];
            local_1674 = 0.0;
            local_1670 = local_1010[4];
            local_1678 = local_1010[2];
            local_1668 = local_ff8;
            local_1664 = 0.0;
            local_166c = local_ffc;
            local_1660 = local_ff0[0];
            local_1650 = local_fe0;
            break;
          case 3:
            iVar29 = param_3[0x10];
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,0x30);
            }
            pfVar20 = (float *)(param_2[1] * 0x30 + *param_2);
            param_2[1] = param_2[1] + 1;
            *pfVar20 = local_1010[iVar29 * -0x10];
            pfVar20[1] = local_1010[iVar29 * -0x10 + 1];
            pfVar20[2] = local_1010[iVar29 * -0x10 + 2];
            pfVar20[3] = local_1010[iVar29 * -0x10 + 3];
            pfVar20[4] = local_1010[iVar29 * -0x10 + 4];
            pfVar20[5] = local_1010[iVar29 * -0x10 + 5];
            pfVar20[6] = local_1010[iVar29 * -0x10 + 6];
            pfVar20[7] = local_1010[iVar29 * -0x10 + 7];
            pfVar20[8] = local_ff0[iVar29 * -0x10];
            local_1680 = local_1050[iVar29 * 0x10];
            local_167c = local_1050[iVar29 * 0x10 + 1];
            local_1678 = local_1050[iVar29 * 0x10 + 2];
            local_1674 = local_1050[iVar29 * 0x10 + 3];
            local_1670 = local_1050[iVar29 * 0x10 + 4];
            local_166c = local_1050[iVar29 * 0x10 + 5];
            local_1668 = local_1050[iVar29 * 0x10 + 6];
            local_1664 = local_1050[iVar29 * 0x10 + 7];
            local_1660 = local_1050[iVar29 * 0x10 + 8];
            local_1650 = local_1020[iVar29 * 0x10];
          }
        }
        pfVar20 = (float *)*param_3;
        local_16d0 = 0.0;
        local_16cc = 0.0;
        local_16c8 = 0.0;
        local_1760 = (ushort *)0x0;
        local_16c4 = 0.0;
        local_16d8 = (ushort *)0xffffffff;
        local_16c0 = (ushort *)(uint)(local_1650[3] >> 1);
        iVar29 = (int)local_16c0 * 4;
        fVar5 = pfVar20[0x12];
        cVar1 = *(char *)((int)fVar5 + 3 + iVar29);
        cVar2 = *(char *)((int)fVar5 + 1 + iVar29);
        cVar3 = ((char *)((int)fVar5 + iVar29))[2];
        if (cVar1 == cVar3) {
          iVar29 = (uint)(cVar3 == cVar2) * 2 + 1;
        }
        else if ((((*(char *)((int)fVar5 + iVar29) == -0x22) && (cVar2 == -0x53)) &&
                 (cVar3 == -0x22)) && (cVar1 == -0x53)) {
          iVar29 = 0;
        }
        else {
          iVar29 = 2;
        }
        local_16e0 = (ushort *)0x0;
        local_df0 = ((&DAT_0186c534)[iVar29] == 2) + 1;
        if (local_df0 != 0) {
          puVar38 = (ushort *)0xffffffff;
          do {
            puVar37 = local_16e0;
            local_175c = (ushort *)param_3[0xb];
            local_1754 = (ushort *)(param_3 + 4);
            local_1750 = (ushort *)((int)local_16c0 * 4);
            local_1764 = (ushort *)((int)local_1750 + (int)pfVar20[0x12]);
            bVar34 = (byte)local_1764[1];
            if (*(byte *)((int)local_1764 + 3) == bVar34) {
              if (bVar34 != *(byte *)((int)local_1764 + 1)) goto LAB_00de40f4;
              puVar38 = (ushort *)(((int)pfVar20[0x18] << 7 | (uint)local_16c0) * 2);
              if (pfVar20[0x1c] == 0.0) {
                iVar29 = 0;
              }
              else {
                iVar29 = (int)pfVar20[0x1c] + 0x14;
              }
              fVar5 = pfVar20[0x1d];
              local_16d8 = puVar38;
              if ((*(int *)((int)fVar5 + 0x24) == 0) ||
                 (pcVar21 = (char *)(**(code **)**(undefined4 **)((int)fVar5 + 0x24))
                                              (&local_176a,fVar5,iVar29,puVar38), *pcVar21 != '\0'))
              {
                fVar5 = 0.0;
                local_1764 = (ushort *)
                             ((int)pfVar20[0x15] +
                             (uint)*(byte *)((int)pfVar20[0x12] + (int)local_1750) * 2);
                uVar4 = *local_1764;
                local_16d4 = (float)(uVar4 & 0xf);
                puVar38 = local_16d8;
                switch(local_16d4) {
                case 0.0:
                case 1.4013e-45:
                  pvVar22 = TlsGetValue(DAT_022a21dc);
                  iVar29 = (int)pvVar22 * 0xff0;
                  puVar38 = (ushort *)
                            ((int)pfVar20[0x15] +
                            (uint)*(byte *)((int)pfVar20[0x12] + (int)local_1750) * 2);
                  uVar4 = *puVar38;
                  puVar37 = (ushort *)(&DAT_024724e0 + iVar29);
                  uVar18 = uVar4 >> 8;
                  local_1760 = (ushort *)(uint)uVar18;
                  if (0xfe < uVar18) {
                    local_1760 = (ushort *)0xff;
                  }
                  uVar30 = (uint)puVar38[1];
                  uVar4 = uVar4 >> 4;
                  uVar18 = uVar4 & 3;
                  local_1764 = puVar37;
                  if ((uVar4 & 3) == 0) {
                    iVar19 = (int)pfVar20[0x14] + uVar30 * 8;
                    iVar33 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = (float *)(&DAT_024724f8 + iVar29);
                      do {
                        uStack_e40 = *(uint *)(iVar19 + iVar33 * 8);
                        uVar30 = *(uint *)(iVar19 + 4 + iVar33 * 8);
                        uStack_1488 = uVar30 >> 10;
                        uStack_1484 = 0;
                        uStack_148c = uStack_e40 >> 0x15 | (uVar30 & 0x3ff) << 0xb;
                        uStack_1490 = *(uint *)(iVar19 + iVar33 * 8) & 0x1fffff;
                        pfVar23[-6] = pfVar20[4] * (float)uStack_1490 + *pfVar20;
                        pfVar23[-5] = (float)uStack_148c * pfVar20[5] + pfVar20[1];
                        pfVar23[-4] = (float)uStack_1488 * pfVar20[6] + pfVar20[2];
                        pfVar23[-3] = pfVar20[7] * 0.0 + pfVar20[3];
                        uStack_cc8 = *(uint *)(iVar19 + 8 + iVar33 * 8);
                        uVar30 = *(uint *)(iVar19 + 0xc + iVar33 * 8);
                        local_1750 = (ushort *)(uVar30 >> 10);
                        uStack_1464 = 0;
                        uStack_16dc = uStack_cc8 >> 0x15 | (uVar30 & 0x3ff) << 0xb;
                        uStack_1470 = *(uint *)(iVar19 + 8 + iVar33 * 8) & 0x1fffff;
                        iVar33 = iVar33 + 2;
                        pfVar23[-2] = pfVar20[4] * (float)uStack_1470 + *pfVar20;
                        pfVar23[-1] = (float)uStack_16dc * pfVar20[5] + pfVar20[1];
                        *pfVar23 = (float)(int)local_1750 * pfVar20[6] + pfVar20[2];
                        pfVar23[1] = pfVar20[7] * 0.0 + pfVar20[3];
                        pfVar23 = pfVar23 + 8;
                        uStack_146c = uStack_16dc;
                        puStack_1468 = local_1750;
                      } while (iVar33 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar33 < (int)local_1760) {
                      uStack_e40 = *(uint *)(iVar19 + iVar33 * 8);
                      uVar30 = *(uint *)(iVar19 + 4 + iVar33 * 8);
                      pfVar23 = (float *)(puVar37 + iVar33 * 8);
                      local_1750 = (ushort *)(uVar30 >> 10);
                      uStack_16dc = uStack_e40 >> 0x15 | (uVar30 & 0x3ff) << 0xb;
                      uStack_13b4 = 0;
                      uStack_13c0 = *(uint *)(iVar19 + iVar33 * 8) & 0x1fffff;
                      *pfVar23 = pfVar20[4] * (float)uStack_13c0 + *pfVar20;
                      pfVar23[1] = (float)uStack_16dc * pfVar20[5] + pfVar20[1];
                      pfVar23[2] = (float)(int)local_1750 * pfVar20[6] + pfVar20[2];
                      fVar5 = pfVar20[7] * 0.0 + pfVar20[3];
                      uStack_13bc = uStack_16dc;
                      puStack_13b8 = local_1750;
                      goto LAB_00de87fe;
                    }
                  }
                  else if (uVar18 == 1) {
                    fStack_e70 = DAT_01ed3cc0;
                    fStack_e6c = DAT_01ed3cc4;
                    fStack_e68 = DAT_01ed3cc8;
                    fStack_e64 = DAT_01ed3ccc;
                    fStack_1300 = (local_1670 - local_1680) * DAT_01ed3cc0;
                    fStack_130c = local_167c;
                    fStack_1310 = local_1680;
                    fStack_1304 = local_1674;
                    fStack_12fc = (local_166c - local_167c) * DAT_01ed3cc4;
                    fStack_1308 = local_1678;
                    fStack_12f8 = (local_1668 - local_1678) * DAT_01ed3cc8;
                    fStack_12f4 = (local_1664 - local_1674) * DAT_01ed3ccc;
                    local_1750 = (ushort *)((int)pfVar20[0x14] + uVar30 * 8);
                    iVar19 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = (float *)(&DAT_024724f8 + iVar29);
                      do {
                        uStack_14e8 = *(uint *)(local_1750 + iVar19 * 2 + 2);
                        uStack_14f0 = uStack_14e8 & 0x7ff;
                        uStack_14ec = uStack_14e8 >> 0xb & 0x7ff;
                        uStack_14e8 = uStack_14e8 >> 0x16;
                        uStack_14e4 = 0;
                        iVar33 = iVar19 - (iVar19 + 1U & 1);
                        pfVar23[-6] = fStack_1300 * (float)uStack_14f0 + local_1680;
                        iVar19 = iVar19 + 2;
                        pfVar23[-5] = (float)uStack_14ec * fStack_12fc + local_167c;
                        pfVar23[-4] = (float)uStack_14e8 * fStack_12f8 + local_1678;
                        pfVar23[-3] = fStack_12f4 * 0.0 + local_1674;
                        uVar30 = *(uint *)(local_1750 + iVar33 * 2 + 2);
                        uStack_14d0 = uVar30 & 0x7ff;
                        uStack_16dc = uVar30 >> 0xb & 0x7ff;
                        local_1768 = (ushort *)(uVar30 >> 0x16);
                        uStack_14c4 = 0;
                        pfVar23[-2] = fStack_1300 * (float)uStack_14d0 + local_1680;
                        pfVar23[-1] = (float)uStack_16dc * fStack_12fc + local_167c;
                        *pfVar23 = (float)(int)local_1768 * fStack_12f8 + local_1678;
                        pfVar23[1] = fStack_12f4 * 0.0 + local_1674;
                        pfVar23 = pfVar23 + 8;
                        uStack_14cc = uStack_16dc;
                        puStack_14c8 = local_1768;
                      } while (iVar19 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar19 < (int)local_1760) {
                      uStack_14b0 = *(uint *)(local_1750 + iVar19 * 2 + 2);
                      pfVar23 = (float *)(puVar37 + iVar19 * 8);
                      local_1768 = (ushort *)(uStack_14b0 >> 0x16);
                      uStack_16dc = uStack_14b0 >> 0xb & 0x7ff;
                      uStack_14b0 = uStack_14b0 & 0x7ff;
                      uStack_14a4 = 0;
                      *pfVar23 = fStack_1300 * (float)uStack_14b0 + local_1680;
                      pfVar23[1] = (float)uStack_16dc * fStack_12fc + local_167c;
                      pfVar23[2] = (float)(int)local_1768 * fStack_12f8 + local_1678;
                      fVar5 = fStack_12f4 * 0.0 + local_1674;
                      uStack_14ac = uStack_16dc;
                      puStack_14a8 = local_1768;
                      goto LAB_00de87fe;
                    }
                  }
                  else {
                    if (uVar18 != 2) {
                      FUN_009b79a0(auStack_a10,0x200);
                      pcVar21 = " not implemented";
                      uVar30 = *(ushort *)
                                ((int)pfVar20[0x15] +
                                (uint)*(byte *)((int)pfVar20[0x12] + (int)local_1750) * 2) >> 4 & 3;
                      FUN_009b7f80("Compression method #");
                      FUN_009b8040(uVar30);
                      FUN_009b7f80(pcVar21);
                      iVar29 = FUN_009b7920(0x902f09ed,auStack_a10,
                                            "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                            ,499);
                      if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_009b7980();
                      }
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    fStack_e90 = DAT_01ed3cd0;
                    fStack_e8c = DAT_01ed3cd4;
                    fStack_e88 = DAT_01ed3cd8;
                    fStack_e84 = DAT_01ed3cdc;
                    fStack_1220 = DAT_01ed3cd0 * (local_1670 - local_1680);
                    fStack_122c = local_167c;
                    fStack_1230 = local_1680;
                    fStack_1224 = local_1674;
                    fStack_121c = (local_166c - local_167c) * DAT_01ed3cd4;
                    fStack_1228 = local_1678;
                    fStack_1218 = (local_1668 - local_1678) * DAT_01ed3cd8;
                    fStack_1214 = (local_1664 - local_1674) * DAT_01ed3cdc;
                    local_1750 = (ushort *)((int)pfVar20[0x14] + uVar30 * 8);
                    uStack_16dc = (int)local_1760 - 1;
                    uVar30 = 0;
                    if (0 < (int)uStack_16dc) {
                      pfVar23 = (float *)(&DAT_024724f8 + iVar29);
                      do {
                        uVar4 = local_1750[((uVar30 & 0xfffffffc) - (uVar30 & 3)) + 3];
                        uStack_15cc = uVar4 >> 5 & 0x1f;
                        uStack_15d0 = uVar4 & 0x1f;
                        uStack_15c8 = (uint)(uVar4 >> 10);
                        uStack_15c4 = 0;
                        uVar31 = uVar30 + 1;
                        uVar30 = uVar30 + 2;
                        pfVar23[-6] = (float)uStack_15d0 * fStack_1220 + local_1680;
                        pfVar23[-5] = (float)uStack_15cc * fStack_121c + local_167c;
                        pfVar23[-4] = (float)uStack_15c8 * fStack_1218 + local_1678;
                        pfVar23[-3] = fStack_1214 * 0.0 + local_1674;
                        uVar4 = local_1750[((uVar31 & 0xfffffffc) - (uVar31 & 3)) + 3];
                        local_1754 = (ushort *)(uint)(uVar4 >> 10);
                        local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                        uStack_15b0 = uVar4 & 0x1f;
                        uStack_15a4 = 0;
                        pfVar23[-2] = (float)uStack_15b0 * fStack_1220 + local_1680;
                        pfVar23[-1] = (float)(int)local_1768 * fStack_121c + local_167c;
                        *pfVar23 = (float)(int)local_1754 * fStack_1218 + local_1678;
                        pfVar23[1] = fStack_1214 * 0.0 + local_1674;
                        pfVar23 = pfVar23 + 8;
                        puStack_15ac = local_1768;
                        puStack_15a8 = local_1754;
                      } while ((int)uVar30 < (int)uStack_16dc);
                    }
                    if ((int)uVar30 < (int)local_1760) {
                      uVar4 = local_1750[((uVar30 & 0xfffffffc) - (uVar30 & 3)) + 3];
                      pfVar23 = (float *)(puVar37 + uVar30 * 8);
                      local_1768 = (ushort *)(uint)(uVar4 >> 10);
                      uStack_16dc = uVar4 >> 5 & 0x1f;
                      uStack_1510 = uVar4 & 0x1f;
                      uStack_1504 = 0;
                      *pfVar23 = (float)uStack_1510 * fStack_1220 + local_1680;
                      pfVar23[1] = (float)uStack_16dc * fStack_121c + local_167c;
                      pfVar23[2] = (float)(int)local_1768 * fStack_1218 + local_1678;
                      fVar5 = fStack_1214 * 0.0 + local_1674;
                      uStack_150c = uStack_16dc;
                      puStack_1508 = local_1768;
LAB_00de87fe:
                      pfVar23[3] = fVar5;
                    }
                  }
                  puVar38 = local_1760;
                  if (local_16d4 == 0.0) {
                    FUN_00dc2150(puVar37);
                    puVar38 = (ushort *)0x8;
                  }
                  uVar30 = 0;
                  if (puVar38 != (ushort *)0x0) {
                    puVar25 = (uint *)(&DAT_024724ec + iVar29);
                    do {
                      *puVar25 = uVar30 | 0x3f000000;
                      uVar30 = uVar30 + 1;
                      puVar25 = puVar25 + 4;
                    } while ((int)uVar30 < (int)puVar38);
                  }
                  if (((uint)puVar38 & 3) != 0) {
                    puVar24 = puVar37 + (int)puVar38 * 8;
                    uVar30 = (uint)puVar38;
                    do {
                      *(undefined4 *)puVar24 = *(undefined4 *)(puVar24 + -8);
                      *(undefined4 *)(puVar24 + 2) = *(undefined4 *)(puVar24 + -6);
                      *(undefined4 *)(puVar24 + 4) = *(undefined4 *)(puVar24 + -4);
                      *(undefined4 *)(puVar24 + 6) = *(undefined4 *)(puVar24 + -2);
                      uVar30 = uVar30 + 1;
                      puVar24 = puVar24 + 8;
                    } while ((uVar30 & 3) != 0);
                  }
                  uVar30 = (uint)*(byte *)((int)pfVar20[0x12] + (int)local_16c0 * 4);
                  if ((*(ushort *)((int)pfVar20[0x15] + uVar30 * 2) & 0xc0) == 0) {
                    fStack_f50 = *(float *)((int)pfVar20[0x1c] + 0x18);
                  }
                  else {
                    fStack_f50 = (float)((int)*(short *)((int)pfVar20[0x15] + 4 + uVar30 * 2) <<
                                        0x10);
                    fStack_db8 = fStack_f50;
                  }
                  uStack_f90 = DAT_01b05790;
                  uStack_f8c = DAT_01b05794;
                  fStack_f4c = (fStack_f50 + 0.001) * (fStack_f50 + 0.001);
                  uStack_f88 = DAT_01b05798;
                  uStack_f84 = DAT_01b0579c;
                  uStack_f80 = DAT_01b057a0;
                  uStack_f48 = 0;
                  uStack_f44 = 0;
                  uStack_f7c = DAT_01b057a4;
                  uStack_f60 = 0;
                  uStack_f5c = 0;
                  uStack_f78 = DAT_01b057a8;
                  uStack_f58 = 0;
                  uStack_f54 = 0;
                  uStack_f74 = DAT_01b057ac;
                  uStack_f70 = DAT_01b057b0;
                  uStack_f6c = DAT_01b057b4;
                  uStack_f68 = DAT_01b057b8;
                  uStack_f64 = DAT_01b057bc;
                  uStack_fb0 = param_3[4];
                  uStack_fac = param_3[5];
                  uStack_fa8 = param_3[6];
                  uStack_fa4 = param_3[7];
                  uStack_fa0 = param_3[8];
                  uStack_f9c = param_3[9];
                  uStack_f98 = param_3[10];
                  uStack_f94 = param_3[0xb];
                  puStack_1160 = (ushort *)param_3[0xb];
                  uVar30 = FUN_00e93a40(puVar37,puVar38,&uStack_fb0,&fStack_1170);
                  local_175c = puStack_1160;
                  local_1760 = (ushort *)(uVar30 & 0xff);
                  local_16d0 = fStack_1170;
                  local_16cc = fStack_116c;
                  local_16c8 = fStack_1168;
                  local_16c4 = fStack_1164;
                  puVar38 = local_16d8;
                  break;
                case 2.8026e-45:
                  local_1760 = (ushort *)(uint)(uVar4 >> 8 != 0);
                  uVar30 = (uint)local_1764[1];
                  uVar18 = uVar4 >> 4 & 3;
                  if ((uVar4 >> 4 & 3) == 0) {
                    iVar29 = (int)pfVar20[0x14] + uVar30 * 8;
                    iVar19 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = afStack_13b0 + 2;
                      do {
                        uStack_e58 = *(uint *)(iVar29 + iVar19 * 8);
                        uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 8);
                        uStack_15b8 = uVar30 >> 10;
                        uStack_15b4 = 0;
                        uStack_15c0 = *(uint *)(iVar29 + iVar19 * 8) & 0x1fffff;
                        uStack_15bc = uStack_e58 >> 0x15 | (uVar30 & 0x3ff) << 0xb;
                        pfVar23[-2] = pfVar20[4] * (float)uStack_15c0 + *pfVar20;
                        pfVar23[-1] = (float)uStack_15bc * pfVar20[5] + pfVar20[1];
                        *pfVar23 = (float)uStack_15b8 * pfVar20[6] + pfVar20[2];
                        pfVar23[1] = pfVar20[7] * 0.0 + pfVar20[3];
                        uStack_d08 = *(uint *)(iVar29 + 8 + iVar19 * 8);
                        uVar30 = *(uint *)(iVar29 + 0xc + iVar19 * 8);
                        local_1764 = (ushort *)(uVar30 >> 10);
                        uStack_1544 = 0;
                        local_1768 = (ushort *)(uStack_d08 >> 0x15 | (uVar30 & 0x3ff) << 0xb);
                        puStack_154c = local_1768;
                        uStack_1550 = *(uint *)(iVar29 + 8 + iVar19 * 8) & 0x1fffff;
                        puStack_1548 = local_1764;
                        iVar19 = iVar19 + 2;
                        pfVar23[2] = pfVar20[4] * (float)uStack_1550 + *pfVar20;
                        pfVar23[3] = (float)(int)local_1768 * pfVar20[5] + pfVar20[1];
                        pfVar23[4] = (float)(int)local_1764 * pfVar20[6] + pfVar20[2];
                        pfVar23[5] = pfVar20[7] * 0.0 + pfVar20[3];
                        pfVar23 = pfVar23 + 8;
                      } while (iVar19 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar19 < (int)local_1760) {
                      pfVar23 = afStack_13b0 + iVar19 * 4;
                      uStack_e58 = *(uint *)(iVar29 + iVar19 * 8);
                      uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 8);
                      local_1764 = (ushort *)(uVar30 >> 10);
                      local_1768 = (ushort *)(uStack_e58 >> 0x15 | (uVar30 & 0x3ff) << 0xb);
                      puStack_156c = local_1768;
                      uStack_1564 = 0;
                      uStack_1570 = *(uint *)(iVar29 + iVar19 * 8) & 0x1fffff;
                      puStack_1568 = local_1764;
                      *pfVar23 = pfVar20[4] * (float)uStack_1570 + *pfVar20;
                      afStack_13b0[iVar19 * 4 + 1] =
                           (float)(int)local_1768 * pfVar20[5] + pfVar20[1];
                      afStack_13b0[iVar19 * 4 + 2] =
                           (float)(int)local_1764 * pfVar20[6] + pfVar20[2];
                      fVar11 = pfVar20[7] * 0.0 + pfVar20[3];
                      goto LAB_00de4b53;
                    }
                  }
                  else if (uVar18 == 1) {
                    fStack_e10 = DAT_01ed3cc0;
                    fStack_e0c = DAT_01ed3cc4;
                    fStack_e08 = DAT_01ed3cc8;
                    fStack_e04 = DAT_01ed3ccc;
                    fStack_1270 = local_1680;
                    fStack_126c = local_167c;
                    fStack_1260 = DAT_01ed3cc0 * (local_1670 - local_1680);
                    fStack_1268 = local_1678;
                    fStack_1264 = local_1674;
                    fStack_125c = DAT_01ed3cc4 * (local_166c - local_167c);
                    fStack_1258 = (local_1668 - local_1678) * DAT_01ed3cc8;
                    fStack_1254 = (local_1664 - local_1674) * DAT_01ed3ccc;
                    local_1764 = (ushort *)((int)pfVar20[0x14] + uVar30 * 8);
                    iVar29 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = afStack_13b0 + 2;
                      do {
                        uVar30 = *(uint *)(local_1764 + iVar29 * 2 + 2);
                        uStack_15e0 = uVar30 & 0x7ff;
                        uStack_15dc = uVar30 >> 0xb & 0x7ff;
                        uStack_15d8 = uVar30 >> 0x16;
                        uStack_15d4 = 0;
                        iVar19 = iVar29 - (iVar29 + 1U & 1);
                        pfVar23[-2] = (float)(uVar30 & 0x7ff) * fStack_1260 + fStack_1270;
                        iVar29 = iVar29 + 2;
                        pfVar23[-1] = (float)uStack_15dc * fStack_125c + fStack_126c;
                        *pfVar23 = (float)(uVar30 >> 0x16) * fStack_1258 + fStack_1268;
                        pfVar23[1] = fStack_1254 * 0.0 + fStack_1264;
                        uVar30 = *(uint *)(local_1764 + iVar19 * 2 + 2);
                        uStack_15f0 = uVar30 & 0x7ff;
                        local_1754 = (ushort *)(uVar30 >> 0x16);
                        local_1768 = (ushort *)(uVar30 >> 0xb & 0x7ff);
                        puStack_15ec = local_1768;
                        puStack_15e8 = local_1754;
                        uStack_15e4 = 0;
                        pfVar23[2] = (float)(uVar30 & 0x7ff) * fStack_1260 + fStack_1270;
                        pfVar23[3] = (float)(int)local_1768 * fStack_125c + fStack_126c;
                        pfVar23[4] = (float)(int)local_1754 * fStack_1258 + fStack_1268;
                        pfVar23[5] = fStack_1254 * 0.0 + fStack_1264;
                        pfVar23 = pfVar23 + 8;
                      } while (iVar29 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar29 < (int)local_1760) {
                      pfVar23 = afStack_13b0 + iVar29 * 4;
                      uVar30 = *(uint *)(local_1764 + iVar29 * 2 + 2);
                      local_1754 = (ushort *)(uVar30 >> 0x16);
                      local_1768 = (ushort *)(uVar30 >> 0xb & 0x7ff);
                      uStack_1590 = uVar30 & 0x7ff;
                      puStack_158c = local_1768;
                      puStack_1588 = local_1754;
                      uStack_1584 = 0;
                      *pfVar23 = (float)(uVar30 & 0x7ff) * fStack_1260 + fStack_1270;
                      afStack_13b0[iVar29 * 4 + 1] =
                           (float)(int)local_1768 * fStack_125c + fStack_126c;
                      afStack_13b0[iVar29 * 4 + 2] =
                           (float)(int)local_1754 * fStack_1258 + fStack_1268;
                      fVar11 = fStack_1254 * 0.0 + fStack_1264;
                      goto LAB_00de4b53;
                    }
                  }
                  else {
                    if (uVar18 != 2) {
                      FUN_009b79a0(auStack_410,0x200);
                      pcVar21 = " not implemented";
                      uVar30 = *(ushort *)
                                ((int)pfVar20[0x15] +
                                (uint)*(byte *)((int)pfVar20[0x12] + (int)local_1750) * 2) >> 4 & 3;
                      FUN_009b7f80("Compression method #");
                      FUN_009b8040(uVar30);
                      FUN_009b7f80(pcVar21);
                      iVar29 = FUN_009b7920(0x902f09ed,auStack_410,
                                            "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                            ,499);
                      if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_009b7980();
                      }
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    fStack_db0 = DAT_01ed3cd0;
                    fStack_dac = DAT_01ed3cd4;
                    fStack_da8 = DAT_01ed3cd8;
                    fStack_da4 = DAT_01ed3cdc;
                    fStack_12b0 = local_1680;
                    fStack_12ac = local_167c;
                    fStack_12a0 = (local_1670 - local_1680) * DAT_01ed3cd0;
                    fStack_12a8 = local_1678;
                    fStack_12a4 = local_1674;
                    local_1750 = (ushort *)((int)local_1760 - 1);
                    fStack_129c = (local_166c - local_167c) * DAT_01ed3cd4;
                    fStack_1298 = (local_1668 - local_1678) * DAT_01ed3cd8;
                    fStack_1294 = (local_1664 - local_1674) * DAT_01ed3cdc;
                    local_1764 = (ushort *)((int)pfVar20[0x14] + uVar30 * 8);
                    uVar30 = 0;
                    if (0 < (int)local_1750) {
                      pfVar23 = afStack_13b0 + 2;
                      do {
                        uVar4 = local_1764[((uVar30 & 0xfffffffc) - (uVar30 & 3)) + 3];
                        uStack_15a0 = uVar4 & 0x1f;
                        uStack_159c = uVar4 >> 5 & 0x1f;
                        uStack_1598 = (uint)(uVar4 >> 10);
                        uStack_1594 = 0;
                        uVar31 = uVar30 + 1;
                        uVar30 = uVar30 + 2;
                        pfVar23[-2] = fStack_12a0 * (float)(uVar4 & 0x1f) + fStack_12b0;
                        pfVar23[-1] = (float)uStack_159c * fStack_129c + fStack_12ac;
                        *pfVar23 = (float)(uVar4 >> 10) * fStack_1298 + fStack_12a8;
                        pfVar23[1] = fStack_1294 * 0.0 + fStack_12a4;
                        uVar4 = local_1764[((uVar31 & 0xfffffffc) - (uVar31 & 3)) + 3];
                        local_1754 = (ushort *)(uint)(uVar4 >> 10);
                        local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                        uStack_1400 = uVar4 & 0x1f;
                        puStack_13fc = local_1768;
                        puStack_13f8 = local_1754;
                        uStack_13f4 = 0;
                        pfVar23[2] = fStack_12a0 * (float)(uVar4 & 0x1f) + fStack_12b0;
                        pfVar23[3] = (float)(int)local_1768 * fStack_129c + fStack_12ac;
                        pfVar23[4] = (float)(int)local_1754 * fStack_1298 + fStack_12a8;
                        pfVar23[5] = fStack_1294 * 0.0 + fStack_12a4;
                        pfVar23 = pfVar23 + 8;
                      } while ((int)uVar30 < (int)local_1750);
                    }
                    if ((int)uVar30 < (int)local_1760) {
                      pfVar23 = afStack_13b0 + uVar30 * 4;
                      uVar4 = local_1764[((uVar30 & 0xfffffffc) - (uVar30 & 3)) + 3];
                      local_1754 = (ushort *)(uint)(uVar4 >> 10);
                      local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                      uStack_1600 = uVar4 & 0x1f;
                      puStack_15fc = local_1768;
                      puStack_15f8 = local_1754;
                      uStack_15f4 = 0;
                      *pfVar23 = fStack_12a0 * (float)(uVar4 & 0x1f) + fStack_12b0;
                      afStack_13b0[uVar30 * 4 + 1] =
                           (float)(int)local_1768 * fStack_129c + fStack_12ac;
                      afStack_13b0[uVar30 * 4 + 2] =
                           (float)(int)local_1754 * fStack_1298 + fStack_12a8;
                      fVar11 = fStack_1294 * 0.0 + fStack_12a4;
LAB_00de4b53:
                      pfVar23[3] = fVar11;
                    }
                  }
                  afStack_13b0[3] =
                       (float)((int)*(short *)((int)pfVar20[0x15] + 4 +
                                              (uint)*(byte *)((int)pfVar20[0x12] +
                                                             (int)local_16c0 * 4) * 2) << 0x10);
                  local_1760 = (ushort *)0x0;
                  uStack_1724 = 0;
                  fStack_d90 = (float)param_3[8];
                  fStack_d8c = (float)param_3[9];
                  fStack_d88 = (float)param_3[10];
                  fStack_c8c = (float)param_3[5] - afStack_13b0[1];
                  uStack_d84 = param_3[0xb];
                  fStack_c88 = (float)param_3[6] - afStack_13b0[2];
                  fStack_10ec = -(fStack_d90 * ((float)param_3[4] - afStack_13b0[0]) +
                                  fStack_d8c * fStack_c8c + fStack_d88 * fStack_c88);
                  puVar37 = (ushort *)
                            (fStack_d88 * fStack_d88 +
                            fStack_d8c * fStack_d8c + fStack_d90 * fStack_d90);
                  fStack_e2c = afStack_13b0[3] * afStack_13b0[3];
                  if ((float)puVar37 == 0.0) {
                    if (0.0 <= fStack_10ec) {
                      fVar11 = 3.40282e+38;
                    }
                    else {
                      fVar11 = -3.40282e+38;
                    }
                  }
                  else {
                    fStack_1204 = (float)((int)((uint)(puVar37 + 0x3fc00000) ^ (uint)puVar37) >>
                                          0x1f & 0x7f000000U - (int)puVar37);
                    fStack_1204 = (2.0 - fStack_1204 * (float)puVar37) * fStack_1204;
                    fStack_1204 = (2.0 - fStack_1204 * (float)puVar37) * fStack_1204;
                    fVar11 = (2.0 - fStack_1204 * (float)puVar37) * fStack_1204 * fStack_10ec;
                    local_1768 = puVar37;
                  }
                  fVar14 = fVar11 * fStack_d90 + ((float)param_3[4] - afStack_13b0[0]);
                  fVar12 = fVar11 * fStack_d8c + fStack_c8c;
                  fVar11 = fVar11 * fStack_d88 + fStack_c88;
                  fVar11 = -(float)puVar37 *
                           ((fVar14 * fVar14 + fVar12 * fVar12 + fVar11 * fVar11) -
                           afStack_13b0[3] * afStack_13b0[3]);
                  if (0.0 <= fVar11) {
                    fVar12 = fVar5;
                    if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
                      fVar12 = SQRT(fVar11);
                    }
                    fVar11 = fStack_10ec + -fVar12;
                    local_1768 = local_175c;
                    fVar12 = (float)local_175c * (float)puVar37;
                    if (((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) &&
                        0.0 <= fVar11) {
                      fStack_e24 = (float)((int)((uint)(puVar37 + 0x3fc00000) ^ (uint)puVar37) >>
                                           0x1f & 0x7f000000U - (int)puVar37);
                      fVar12 = (2.0 - fStack_e24 * (float)puVar37) * fStack_e24;
                      fVar12 = (2.0 - fVar12 * (float)puVar37) * fVar12;
                      local_175c = (ushort *)(fVar12 * (2.0 - fVar12 * (float)puVar37) * fVar11);
                      local_16d0 = ((float)local_175c * (float)param_3[8] + (float)param_3[4]) -
                                   afStack_13b0[0];
                      local_16cc = ((float)param_3[9] * (float)local_175c + (float)param_3[5]) -
                                   afStack_13b0[1];
                      local_16c8 = ((float)param_3[10] * (float)local_175c + (float)param_3[6]) -
                                   afStack_13b0[2];
                      local_1768 = (ushort *)
                                   (local_16c8 * local_16c8 +
                                   local_16cc * local_16cc + local_16d0 * local_16d0);
                      if (NAN((float)local_1768) ||
                          (float)local_1768 < 0.0 == ((float)local_1768 == 0.0)) {
                        fVar5 = (float)local_1768 * 0.5;
                        fStack_e14 = (float)(0x5f375a86U - ((int)local_1768 >> 1) &
                                            (int)(local_1768 + 0x3fc00000) >> 0x1f);
                        fVar11 = fStack_e14 * 1.5 - fStack_e14 * fVar5 * fStack_e14 * fStack_e14;
                        fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
                        fVar5 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar5;
                      }
                      else {
                        local_1768 = puVar37;
                      }
                      local_16d0 = fVar5 * local_16d0;
                      local_1760 = (ushort *)0x1;
                      uStack_174c = 1;
                      fStack_1070 = local_16d0;
                      local_16cc = local_16cc * fVar5;
                      fStack_106c = local_16cc;
                      local_16c8 = fVar5 * local_16c8;
                      fStack_1068 = local_16c8;
                      local_16c4 = fVar5 * (((float)param_3[0xb] * (float)local_175c +
                                            (float)param_3[7]) - afStack_13b0[3]);
                      fStack_1064 = local_16c4;
                    }
                    else {
                      uStack_174c = 0;
                    }
                  }
                  else {
                    uStack_174c = 0;
                  }
                  goto LAB_00de900d;
                case 4.2039e-45:
                  local_1760 = (ushort *)(uint)(uVar4 >> 8);
                  if (1 < uVar4 >> 8) {
                    local_1760 = (ushort *)0x2;
                  }
                  uVar30 = (uint)local_1764[1];
                  uVar18 = uVar4 >> 4 & 3;
                  if ((uVar4 >> 4 & 3) == 0) {
                    iVar29 = (int)pfVar20[0x14] + uVar30 * 8;
                    iVar19 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = afStack_1640 + 10;
                      do {
                        uStack_e60 = *(uint *)(iVar29 + iVar19 * 8);
                        uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 8);
                        uVar31 = uVar30 >> 10;
                        uStack_1474 = 0;
                        uStack_1480 = *(uint *)(iVar29 + iVar19 * 8) & 0x1fffff;
                        uVar30 = uStack_e60 >> 0x15 | (uVar30 & 0x3ff) << 0xb;
                        uStack_147c = uVar30;
                        uStack_1478 = uVar31;
                        iVar19 = iVar19 + 2;
                        pfVar23[-2] = pfVar20[4] * (float)uStack_1480 + *pfVar20;
                        pfVar23[-1] = (float)uVar30 * pfVar20[5] + pfVar20[1];
                        *pfVar23 = (float)uVar31 * pfVar20[6] + pfVar20[2];
                        pfVar23[1] = pfVar20[7] * 0.0 + pfVar20[3];
                        uStack_c78 = *(uint *)(iVar29 + -8 + iVar19 * 8);
                        uVar30 = *(uint *)(iVar29 + -4 + iVar19 * 8);
                        uVar31 = uVar30 >> 10;
                        uStack_1414 = 0;
                        local_1768 = (ushort *)(uStack_c78 >> 0x15 | (uVar30 & 0x3ff) << 0xb);
                        puStack_141c = local_1768;
                        uStack_1420 = *(uint *)(iVar29 + -8 + iVar19 * 8) & 0x1fffff;
                        uStack_1418 = uVar31;
                        pfVar23[2] = (float)uStack_1420 * pfVar20[4] + *pfVar20;
                        pfVar23[3] = (float)(int)local_1768 * pfVar20[5] + pfVar20[1];
                        pfVar23[4] = (float)uVar31 * pfVar20[6] + pfVar20[2];
                        pfVar23[5] = pfVar20[7] * 0.0 + pfVar20[3];
                        pfVar23 = pfVar23 + 8;
                      } while (iVar19 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar19 < (int)local_1760) {
                      pfVar23 = afStack_1640 + iVar19 * 4 + 8;
                      uStack_e60 = *(uint *)(iVar29 + iVar19 * 8);
                      uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 8);
                      uStack_1498 = uVar30 >> 10;
                      local_1768 = (ushort *)(uStack_e60 >> 0x15 | (uVar30 & 0x3ff) << 0xb);
                      puStack_149c = local_1768;
                      uStack_1494 = 0;
                      uStack_14a0 = *(uint *)(iVar29 + iVar19 * 8) & 0x1fffff;
                      *pfVar23 = (float)uStack_14a0 * pfVar20[4] + *pfVar20;
                      afStack_1640[iVar19 * 4 + 9] =
                           (float)(int)local_1768 * pfVar20[5] + pfVar20[1];
                      afStack_1640[iVar19 * 4 + 10] = (float)uStack_1498 * pfVar20[6] + pfVar20[2];
                      fVar5 = pfVar20[7] * 0.0 + pfVar20[3];
                      goto LAB_00de5883;
                    }
                  }
                  else if (uVar18 == 1) {
                    fStack_ef0 = DAT_01ed3cc0;
                    fStack_eec = DAT_01ed3cc4;
                    fStack_ee8 = DAT_01ed3cc8;
                    fStack_ee4 = DAT_01ed3ccc;
                    fStack_12f0 = local_1680;
                    fStack_12ec = local_167c;
                    fStack_12e8 = local_1678;
                    fStack_12e0 = DAT_01ed3cc0 * (local_1670 - local_1680);
                    fStack_12e4 = local_1674;
                    fStack_12dc = (local_166c - local_167c) * DAT_01ed3cc4;
                    fStack_12d8 = (local_1668 - local_1678) * DAT_01ed3cc8;
                    fStack_12d4 = (local_1664 - local_1674) * DAT_01ed3ccc;
                    iVar29 = (int)pfVar20[0x14] + uVar30 * 8;
                    iVar19 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = afStack_1640 + 10;
                      do {
                        uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 4);
                        uStack_1440 = uVar30 & 0x7ff;
                        uVar31 = uVar30 >> 0xb & 0x7ff;
                        uStack_143c = uVar31;
                        uStack_1438 = uVar30 >> 0x16;
                        uStack_1434 = 0;
                        iVar33 = iVar19 - (iVar19 + 1U & 1);
                        pfVar23[-2] = (float)(uVar30 & 0x7ff) * fStack_12e0 + fStack_12f0;
                        iVar19 = iVar19 + 2;
                        pfVar23[-1] = (float)uVar31 * fStack_12dc + fStack_12ec;
                        *pfVar23 = (float)(uVar30 >> 0x16) * fStack_12d8 + fStack_12e8;
                        pfVar23[1] = fStack_12d4 * 0.0 + fStack_12e4;
                        uVar30 = *(uint *)(iVar29 + 4 + iVar33 * 4);
                        uStack_14c0 = uVar30 & 0x7ff;
                        local_1754 = (ushort *)(uVar30 >> 0x16);
                        local_1768 = (ushort *)(uVar30 >> 0xb & 0x7ff);
                        puStack_14bc = local_1768;
                        puStack_14b8 = local_1754;
                        uStack_14b4 = 0;
                        pfVar23[2] = (float)(uVar30 & 0x7ff) * fStack_12e0 + fStack_12f0;
                        pfVar23[3] = (float)(int)local_1768 * fStack_12dc + fStack_12ec;
                        pfVar23[4] = (float)(int)local_1754 * fStack_12d8 + fStack_12e8;
                        pfVar23[5] = fStack_12d4 * 0.0 + fStack_12e4;
                        pfVar23 = pfVar23 + 8;
                      } while (iVar19 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar19 < (int)local_1760) {
                      pfVar23 = afStack_1640 + iVar19 * 4 + 8;
                      uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 4);
                      local_1754 = (ushort *)(uVar30 >> 0x16);
                      local_1768 = (ushort *)(uVar30 >> 0xb & 0x7ff);
                      uStack_1460 = uVar30 & 0x7ff;
                      puStack_145c = local_1768;
                      puStack_1458 = local_1754;
                      puStack_1454 = (ushort *)0x0;
                      *pfVar23 = (float)(uVar30 & 0x7ff) * fStack_12e0 + fStack_12f0;
                      afStack_1640[iVar19 * 4 + 9] =
                           (float)(int)local_1768 * fStack_12dc + fStack_12ec;
                      afStack_1640[iVar19 * 4 + 10] =
                           (float)(int)local_1754 * fStack_12d8 + fStack_12e8;
                      fVar5 = fStack_12d4 * 0.0 + fStack_12e4;
                      goto LAB_00de5883;
                    }
                  }
                  else {
                    if (uVar18 != 2) {
                      FUN_009b79a0(auStack_810,0x200);
                      pcVar21 = " not implemented";
                      uVar30 = *(ushort *)
                                ((int)pfVar20[0x15] +
                                (uint)*(byte *)((int)pfVar20[0x12] + (int)local_1750) * 2) >> 4 & 3;
                      FUN_009b7f80("Compression method #");
                      FUN_009b8040(uVar30);
                      FUN_009b7f80(pcVar21);
                      iVar29 = FUN_009b7920(0x902f09ed,auStack_810,
                                            "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                            ,499);
                      if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_009b7980();
                      }
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    fStack_f10 = DAT_01ed3cd0;
                    fStack_f0c = DAT_01ed3cd4;
                    fStack_f08 = DAT_01ed3cd8;
                    fStack_f04 = DAT_01ed3cdc;
                    fStack_1290 = local_1680;
                    fStack_128c = local_167c;
                    fStack_1288 = local_1678;
                    fStack_1280 = DAT_01ed3cd0 * (local_1670 - local_1680);
                    fStack_1284 = local_1674;
                    local_1750 = (ushort *)((int)local_1760 - 1);
                    fStack_127c = (local_166c - local_167c) * DAT_01ed3cd4;
                    fStack_1278 = (local_1668 - local_1678) * DAT_01ed3cd8;
                    fStack_1274 = (local_1664 - local_1674) * DAT_01ed3cdc;
                    iVar29 = (int)pfVar20[0x14] + uVar30 * 8;
                    uVar30 = 0;
                    if (0 < (int)local_1750) {
                      pfVar23 = afStack_1640 + 10;
                      do {
                        uVar4 = *(ushort *)(iVar29 + 6 + ((uVar30 & 0xfffffffc) - (uVar30 & 3)) * 2)
                        ;
                        uVar35 = uVar4 >> 5 & 0x1f;
                        uStack_14e0 = uVar4 & 0x1f;
                        uStack_14dc = uVar35;
                        uStack_14d8 = (uint)(uVar4 >> 10);
                        uStack_14d4 = 0;
                        uVar31 = uVar30 + 1;
                        uVar30 = uVar30 + 2;
                        pfVar23[-2] = (float)(uVar4 & 0x1f) * fStack_1280 + fStack_1290;
                        pfVar23[-1] = (float)uVar35 * fStack_127c + fStack_128c;
                        *pfVar23 = (float)(uVar4 >> 10) * fStack_1278 + fStack_1288;
                        pfVar23[1] = fStack_1274 * 0.0 + fStack_1284;
                        uVar4 = *(ushort *)(iVar29 + 6 + ((uVar31 & 0xfffffffc) - (uVar31 & 3)) * 2)
                        ;
                        local_1754 = (ushort *)(uint)(uVar4 >> 10);
                        local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                        uStack_1410 = uVar4 & 0x1f;
                        puStack_140c = local_1768;
                        puStack_1408 = local_1754;
                        uStack_1404 = 0;
                        pfVar23[2] = fStack_1280 * (float)(uVar4 & 0x1f) + fStack_1290;
                        pfVar23[3] = (float)(int)local_1768 * fStack_127c + fStack_128c;
                        pfVar23[4] = (float)(int)local_1754 * fStack_1278 + fStack_1288;
                        pfVar23[5] = fStack_1274 * 0.0 + fStack_1284;
                        pfVar23 = pfVar23 + 8;
                      } while ((int)uVar30 < (int)local_1750);
                    }
                    if ((int)uVar30 < (int)local_1760) {
                      pfVar23 = afStack_1640 + uVar30 * 4 + 8;
                      uVar4 = *(ushort *)(iVar29 + 6 + ((uVar30 & 0xfffffffc) - (uVar30 & 3)) * 2);
                      local_1754 = (ushort *)(uint)(uVar4 >> 10);
                      local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                      uStack_1500 = uVar4 & 0x1f;
                      puStack_14fc = local_1768;
                      puStack_14f8 = local_1754;
                      uStack_14f4 = 0;
                      *pfVar23 = fStack_1280 * (float)(uVar4 & 0x1f) + fStack_1290;
                      afStack_1640[uVar30 * 4 + 9] =
                           (float)(int)local_1768 * fStack_127c + fStack_128c;
                      afStack_1640[uVar30 * 4 + 10] =
                           (float)(int)local_1754 * fStack_1278 + fStack_1288;
                      fVar5 = fStack_1274 * 0.0 + fStack_1284;
LAB_00de5883:
                      pfVar23[3] = fVar5;
                    }
                  }
                  local_1764 = (ushort *)
                               ((int)*(short *)((int)pfVar20[0x15] + 4 +
                                               (uint)*(byte *)((int)pfVar20[0x12] +
                                                              (int)local_16c0 * 4) * 2) << 0x10);
                  uStack_1738 = 0;
                  pfVar23 = (float *)(param_3 + 4);
                  pfVar36 = afStack_11c0;
                  for (iVar29 = 0xc; iVar29 != 0; iVar29 = iVar29 + -1) {
                    *pfVar36 = *pfVar23;
                    pfVar23 = pfVar23 + 1;
                    pfVar36 = pfVar36 + 1;
                  }
                  if (fStack_11ac == 0.0) {
                    bVar34 = 2;
                  }
                  else {
                    bVar34 = 0;
                  }
                  if (fStack_11a8 == 0.0) {
                    bVar26 = 4;
                  }
                  else {
                    bVar26 = 0;
                  }
                  if ((byte)(bVar26 | bVar34 | fStack_11b0 == 0.0) == 7) {
LAB_00de6722:
                    uStack_1758 = 0;
                    local_1760 = (ushort *)0x0;
                  }
                  else {
                    fStack_1100 = afStack_1640[0xc] - afStack_1640[8];
                    fStack_10fc = afStack_1640[0xd] - afStack_1640[9];
                    fStack_10f8 = afStack_1640[0xe] - afStack_1640[10];
                    fStack_10f4 = afStack_1640[0xf] - afStack_1640[0xb];
                    local_1750 = (ushort *)((float)local_1764 * (float)local_1764);
                    puStack_dec = local_1750;
                    fStack_d60 = afStack_1640[8] - afStack_1640[0xc];
                    fStack_d5c = afStack_1640[9] - afStack_1640[0xd];
                    fStack_d58 = afStack_1640[10] - afStack_1640[0xe];
                    fStack_d40 = afStack_1640[8] - afStack_11c0[0];
                    fStack_d3c = afStack_1640[9] - afStack_11c0[1];
                    fStack_d38 = afStack_1640[10] - afStack_11c0[2];
                    local_1768 = (ushort *)
                                 (fStack_d58 * fStack_d58 +
                                 fStack_d5c * fStack_d5c + fStack_d60 * fStack_d60);
                    fStack_dfc = (float)((int)((uint)(local_1768 + 0x3fc00000) ^ (uint)local_1768)
                                         >> 0x1f & 0x7f000000U - (int)local_1768);
                    fVar5 = (2.0 - fStack_dfc * (float)local_1768) * fStack_dfc;
                    fVar5 = (2.0 - fVar5 * (float)local_1768) * fVar5;
                    fVar5 = fVar5 * (2.0 - fVar5 * (float)local_1768) *
                            (fStack_d3c * fStack_d5c + fStack_d40 * fStack_d60 +
                            fStack_d38 * fStack_d58);
                    fStack_1054 = DAT_01b055f0;
                    if (fVar5 < DAT_01b055f0) {
                      fStack_1054 = fVar5;
                    }
                    fStack_df4 = DAT_01b055e0;
                    fStack_172c = fStack_1054;
                    if (fStack_1054 < DAT_01b055e0) {
                      fStack_172c = DAT_01b055e0;
                    }
                    fVar12 = fStack_d40 - fStack_d60 * fStack_172c;
                    fVar11 = fStack_d3c - fStack_172c * fStack_d5c;
                    fVar5 = fStack_d38 - fStack_172c * fStack_d58;
                    if ((float)local_1750 <= fVar5 * fVar5 + fVar12 * fVar12 + fVar11 * fVar11) {
                      fStack_d80 = afStack_1640[8] - afStack_11c0[0];
                      fStack_d7c = afStack_1640[9] - afStack_11c0[1];
                      fStack_d78 = afStack_1640[10] - afStack_11c0[2];
                      fStack_dcc = fStack_10f8 * fStack_11a8 +
                                   fStack_10fc * fStack_11ac + fStack_11b0 * fStack_1100;
                      fStack_107c = fStack_d78 * fStack_10f8 +
                                    fStack_d7c * fStack_10fc + fStack_d80 * fStack_1100;
                      puStack_de4 = (ushort *)
                                    (fStack_11a8 * fStack_11a8 +
                                    fStack_11ac * fStack_11ac + fStack_11b0 * fStack_11b0);
                      local_1754 = (ushort *)
                                   (fStack_10f8 * fStack_10f8 +
                                   fStack_10fc * fStack_10fc + fStack_1100 * fStack_1100);
                      fStack_dd4 = (fStack_d78 * fStack_11a8 +
                                   fStack_d7c * fStack_11ac + fStack_d80 * fStack_11b0) *
                                   (float)local_1754 - fStack_107c * fStack_dcc;
                      fStack_ddc = (float)puStack_de4 * (float)local_1754 - fStack_dcc * fStack_dcc;
                      if (fStack_ddc <=
                          (fStack_dcc * fStack_dcc + (float)puStack_de4 * (float)local_1754) *
                          DAT_01b057f0 * _DAT_01b05660) {
                        iVar29 = 0;
                      }
                      else {
                        iVar29 = 0xf;
                      }
                      fStack_11f4 = (float)((int)((int)fStack_ddc + 0x7f800000U ^ (uint)fStack_ddc)
                                            >> 0x1f & 0x7f000000U - (int)fStack_ddc);
                      fStack_11f4 = (2.0 - fStack_11f4 * fStack_ddc) * fStack_11f4;
                      fStack_11f4 = (2.0 - fStack_11f4 * fStack_ddc) * fStack_11f4;
                      fStack_105c = (2.0 - fStack_11f4 * fStack_ddc) * fStack_11f4 * fStack_dd4;
                      if (iVar29 == 0) {
                        fStack_105c = DAT_01b055f0;
                      }
                      fStack_dc4 = fStack_dcc * fStack_105c - fStack_107c;
                      fStack_1144 = (float)((int)((uint)(local_1754 + 0x3fc00000) ^ (uint)local_1754
                                                 ) >> 0x1f & 0x7f000000U - (int)local_1754);
                      fStack_1144 = (2.0 - fStack_1144 * (float)local_1754) * fStack_1144;
                      fVar5 = (2.0 - fStack_1144 * (float)local_1754) * fStack_1144;
                      fVar5 = fVar5 * (2.0 - fVar5 * (float)local_1754) * fStack_dc4;
                      fStack_c68 = fStack_105c * fStack_11a8 + afStack_11c0[2];
                      fStack_cb0 = fVar5 * fStack_1100 + afStack_1640[8];
                      fStack_ca8 = fVar5 * fStack_10f8 + afStack_1640[10];
                      fVar12 = (fStack_105c * fStack_11b0 + afStack_11c0[0]) - fStack_cb0;
                      fVar5 = (fStack_105c * fStack_11ac + afStack_11c0[1]) -
                              (fVar5 * fStack_10fc + afStack_1640[9]);
                      fVar11 = fStack_c68 - fStack_ca8;
                      fStack_d94 = fVar12 * fVar12 + fVar5 * fVar5 + fVar11 * fVar11;
                      if (fStack_d94 <= (float)local_1750) {
                        fStack_1184 = afStack_1640[0xf] - afStack_1640[0xb];
                        if ((float)local_1754 <= DAT_01b057f0) {
                          uVar30 = 0;
                        }
                        else {
                          uVar30 = 0xf;
                        }
                        puStack_db4 = local_1754;
                        fVar5 = (float)local_1754 * 0.5;
                        fStack_dbc = (float)(0x5f375a86U - ((int)local_1754 >> 1) &
                                            (int)(local_1754 + 0x3fc00000) >> 0x1f);
                        fVar11 = fStack_dbc * 1.5 - fStack_dbc * fVar5 * fStack_dbc * fStack_dbc;
                        fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
                        fVar5 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar5;
                        fStack_1190 = fVar5 * fStack_1100;
                        fStack_118c = fVar5 * fStack_10fc;
                        fStack_1188 = fVar5 * fStack_10f8;
                        local_1768 = (ushort *)(fVar5 * (float)local_1754);
                        if (uVar30 == 0) {
                          local_1768 = (ushort *)0x0;
                        }
                        fVar5 = 0.0;
                        if ((uVar30 & 1) == 0) {
                          fStack_1190 = 0.0;
                        }
                        if ((uVar30 & 2) == 0) {
                          fStack_118c = 0.0;
                        }
                        if ((uVar30 & 4) == 0) {
                          fStack_1188 = 0.0;
                        }
                        fVar12 = -(fStack_1188 * fStack_11a8 +
                                  fStack_118c * fStack_11ac + fStack_1190 * fStack_11b0);
                        fStack_ce0 = fVar12 * fStack_1190 + fStack_11b0;
                        fVar11 = fVar12 * fStack_118c + fStack_11ac;
                        fStack_cd8 = fVar12 * fStack_1188 + fStack_11a8;
                        puVar37 = (ushort *)
                                  (fStack_cd8 * fStack_cd8 +
                                  fStack_ce0 * fStack_ce0 + fVar11 * fVar11);
                        if ((float)puVar37 == 0.0) {
                          iVar29 = 0xf;
                        }
                        else {
                          iVar29 = 0;
                        }
                        fStack_ef8 = (float)local_1750 - fStack_d94;
                        fStack_1148 = (float)((int)((uint)(puVar37 + 0x3fc00000) ^ (uint)puVar37) >>
                                              0x1f & 0x7f000000U - (int)puVar37);
                        fStack_1148 = (2.0 - fStack_1148 * (float)puVar37) * fStack_1148;
                        fVar11 = (2.0 - fStack_1148 * (float)puVar37) * fStack_1148;
                        fVar11 = fVar11 * (2.0 - fVar11 * (float)puVar37) *
                                 ((float)local_1750 - fStack_d94);
                        fVar12 = fVar5;
                        if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
                          fVar12 = SQRT(fVar11);
                        }
                        if (iVar29 == 0) {
                          puStack_1174 = (ushort *)(fStack_105c - fVar12);
                        }
                        else {
                          puStack_1174 = DAT_01b055d0;
                        }
                        if ((float)local_175c <= (float)puStack_1174) {
LAB_00de671c:
                          local_1768 = puVar37;
                          goto LAB_00de6722;
                        }
                        fStack_1094 = fStack_1188 * afStack_1640[10] +
                                      fStack_118c * afStack_1640[9] + fStack_1190 * afStack_1640[8];
                        fStack_fd0 = (float)puStack_1174 * fStack_11b0 + afStack_11c0[0];
                        fStack_fcc = (float)puStack_1174 * fStack_11ac + afStack_11c0[1];
                        fStack_fc8 = (float)puStack_1174 * fStack_11a8 + afStack_11c0[2];
                        fStack_fc4 = (float)puStack_1174 * fStack_11a4 + afStack_11c0[3];
                        fStack_de8 = (fStack_fc8 * fStack_1188 +
                                     fStack_fcc * fStack_118c + fStack_fd0 * fStack_1190) -
                                     fStack_1094;
                        if (((NAN((float)puStack_1174) ||
                              0.0 < (float)puStack_1174 == ((float)puStack_1174 == 0.0)) ||
                            (fStack_de8 <= 0.0)) || ((float)local_1768 <= fStack_de8)) {
                          fStack_eb4 = (fStack_1188 * afStack_11c0[2] +
                                       fStack_118c * afStack_11c0[1] + fStack_1190 * afStack_11c0[0]
                                       ) - fStack_1094;
                          fStack_df8 = (float)((int)((uint)(local_1768 + 0x3fc00000) ^
                                                    (uint)local_1768) >> 0x1f &
                                              0x7f000000U - (int)local_1768);
                          fVar11 = fStack_df8 * (2.0 - (float)local_1768 * fStack_df8);
                          fVar11 = (2.0 - (float)local_1768 * fVar11) * fVar11;
                          fVar11 = fVar11 * (2.0 - (float)local_1768 * fVar11) * fStack_eb4;
                          fStack_c5c = afStack_1640[0xd] - afStack_1640[9];
                          fStack_c40 = fVar11 * (afStack_1640[0xc] - afStack_1640[8]) +
                                       afStack_1640[8];
                          fStack_cc0 = afStack_11c0[0] - fStack_c40;
                          fVar12 = afStack_11c0[1] -
                                   ((afStack_1640[0xd] - afStack_1640[9]) * fVar11 + afStack_1640[9]
                                   );
                          fStack_cb8 = afStack_11c0[2] -
                                       ((afStack_1640[0xe] - afStack_1640[10]) * fVar11 +
                                       afStack_1640[10]);
                          if ((0.0 <= (float)puStack_1174) ||
                             (fStack_cb8 * fStack_cb8 + fStack_cc0 * fStack_cc0 + fVar12 * fVar12 <=
                              (float)local_1750)) {
                            bVar6 = 0.0 < fStack_de8;
                            if (bVar6) {
                              fStack_f30 = afStack_1640[0xc];
                            }
                            else {
                              fStack_f30 = afStack_1640[8];
                            }
                            if (bVar6) {
                              fStack_f2c = afStack_1640[0xd];
                            }
                            else {
                              fStack_f2c = afStack_1640[9];
                            }
                            if (bVar6) {
                              fStack_f28 = afStack_1640[0xe];
                            }
                            else {
                              fStack_f28 = afStack_1640[10];
                            }
                            uStack_1728 = 0;
                            fStack_c9c = afStack_11c0[1] - fStack_f2c;
                            fStack_c98 = afStack_11c0[2] - fStack_f28;
                            fStack_10c4 = -(fStack_c98 * fStack_11a8 +
                                           fStack_c9c * fStack_11ac +
                                           fStack_11b0 * (afStack_11c0[0] - fStack_f30));
                            puStack_e38 = local_1750;
                            if ((float)puStack_de4 == 0.0) {
                              if (0.0 <= fStack_10c4) {
                                fVar11 = 3.40282e+38;
                              }
                              else {
                                fVar11 = -3.40282e+38;
                              }
                            }
                            else {
                              fStack_1200 = (float)((int)((uint)(puStack_de4 + 0x3fc00000) ^
                                                         (uint)puStack_de4) >> 0x1f &
                                                   0x7f000000U - (int)puStack_de4);
                              fStack_1200 = (2.0 - fStack_1200 * (float)puStack_de4) * fStack_1200;
                              fStack_1200 = (2.0 - fStack_1200 * (float)puStack_de4) * fStack_1200;
                              fVar11 = (2.0 - fStack_1200 * (float)puStack_de4) * fStack_1200 *
                                       fStack_10c4;
                              local_1768 = puStack_de4;
                            }
                            fStack_d30 = fStack_11b0 * fVar11;
                            fStack_d28 = fVar11 * fStack_11a8;
                            fVar12 = fStack_11b0 * fVar11 + (afStack_11c0[0] - fStack_f30);
                            fStack_d1c = fVar11 * fStack_11ac + fStack_c9c;
                            fStack_d18 = fVar11 * fStack_11a8 + fStack_c98;
                            fVar11 = -(float)puStack_de4 *
                                     ((fStack_d18 * fStack_d18 +
                                      fStack_d1c * fStack_d1c + fVar12 * fVar12) - (float)local_1750
                                     );
                            if (0.0 <= fVar11) {
                              fVar12 = fVar5;
                              if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
                                fVar12 = SQRT(fVar11);
                              }
                              fStack_1060 = fStack_10c4 + -fVar12;
                              local_1768 = local_175c;
                              fVar11 = (float)local_175c * (float)puStack_de4;
                              if (((NAN(fVar11) || NAN(fStack_1060)) ||
                                  fVar11 < fStack_1060 == (fVar11 == fStack_1060)) &&
                                  0.0 <= fStack_1060) {
                                fStack_e30 = (float)((int)((uint)(puStack_de4 + 0x3fc00000) ^
                                                          (uint)puStack_de4) >> 0x1f &
                                                    0x7f000000U - (int)puStack_de4);
                                fVar11 = (2.0 - fStack_e30 * (float)puStack_de4) * fStack_e30;
                                fVar11 = (2.0 - fVar11 * (float)puStack_de4) * fVar11;
                                local_175c = (ushort *)
                                             (fVar11 * (2.0 - fVar11 * (float)puStack_de4) *
                                             fStack_1060);
                                local_16d0 = (fStack_11b0 * (float)local_175c + afStack_11c0[0]) -
                                             fStack_f30;
                                local_16cc = ((float)local_175c * fStack_11ac + afStack_11c0[1]) -
                                             fStack_f2c;
                                local_16c8 = ((float)local_175c * fStack_11a8 + afStack_11c0[2]) -
                                             fStack_f28;
                                local_1768 = (ushort *)
                                             (local_16c8 * local_16c8 +
                                             local_16cc * local_16cc + local_16d0 * local_16d0);
                                if (NAN((float)local_1768) ||
                                    (float)local_1768 < 0.0 == ((float)local_1768 == 0.0)) {
                                  fVar5 = (float)local_1768 * 0.5;
                                  fStack_de0 = (float)(0x5f375a86U - ((int)local_1768 >> 1) &
                                                      (int)(local_1768 + 0x3fc00000) >> 0x1f);
                                  fVar11 = fStack_de0 * 1.5 -
                                           fStack_de0 * fVar5 * fStack_de0 * fStack_de0;
                                  fVar11 = fVar11 * 1.5 - fVar11 * fVar5 * fVar11 * fVar11;
                                  fVar5 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar5;
                                }
                                else {
                                  local_1768 = puStack_de4;
                                }
                                local_16d0 = fVar5 * local_16d0;
                                uStack_1748 = 1;
                                fStack_1090 = local_16d0;
                                local_16cc = local_16cc * fVar5;
                                fStack_108c = local_16cc;
                                local_16c8 = fVar5 * local_16c8;
                                fStack_1088 = local_16c8;
                                local_16c4 = fVar5 * (((float)local_175c * fStack_11a4 +
                                                      afStack_11c0[3]) - (float)local_1764);
                                fStack_1084 = local_16c4;
                                uStack_1758 = 2;
                                local_1760 = (ushort *)0x2;
                                break;
                              }
                            }
                            uStack_1748 = 0;
                            puVar37 = local_1768;
                            goto LAB_00de671c;
                          }
                          uStack_1758 = 0;
                          local_1760 = (ushort *)0x0;
                        }
                        else {
                          fStack_dc0 = (float)((int)((uint)(local_1768 + 0x3fc00000) ^
                                                    (uint)local_1768) >> 0x1f &
                                              0x7f000000U - (int)local_1768);
                          fVar11 = (2.0 - fStack_dc0 * (float)local_1768) * fStack_dc0;
                          fVar11 = (2.0 - fVar11 * (float)local_1768) * fVar11;
                          fVar11 = fVar11 * (2.0 - fVar11 * (float)local_1768) * fStack_de8;
                          local_16d0 = fStack_fd0 -
                                       (fVar11 * (afStack_1640[0xc] - afStack_1640[8]) +
                                       afStack_1640[8]);
                          local_16cc = fStack_fcc -
                                       (fVar11 * (afStack_1640[0xd] - afStack_1640[9]) +
                                       afStack_1640[9]);
                          local_16c8 = fStack_fc8 -
                                       (fVar11 * (afStack_1640[0xe] - afStack_1640[10]) +
                                       afStack_1640[10]);
                          puVar37 = (ushort *)
                                    (local_16c8 * local_16c8 +
                                    local_16cc * local_16cc + local_16d0 * local_16d0);
                          if (NAN((float)puVar37) || (float)puVar37 < 0.0 == ((float)puVar37 == 0.0)
                             ) {
                            fVar5 = (float)puVar37 * 0.5;
                            fStack_e20 = (float)(0x5f375a86U - ((int)puVar37 >> 1) &
                                                (int)(puVar37 + 0x3fc00000) >> 0x1f);
                            fVar12 = fStack_e20 * 1.5 - fStack_e20 * fVar5 * fStack_e20 * fStack_e20
                            ;
                            fVar12 = fVar12 * 1.5 - fVar12 * fVar5 * fVar12 * fVar12;
                            fVar5 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar5;
                            local_1768 = puVar37;
                          }
                          else {
                          }
                          local_16d0 = fVar5 * local_16d0;
                          fStack_fc0 = local_16d0;
                          local_16cc = fVar5 * local_16cc;
                          fStack_fbc = local_16cc;
                          local_16c8 = fVar5 * local_16c8;
                          fStack_fb8 = local_16c8;
                          local_16c4 = fVar5 * (fStack_fc4 -
                                               (fVar11 * (afStack_1640[0xf] - afStack_1640[0xb]) +
                                               afStack_1640[0xb]));
                          fStack_fb4 = local_16c4;
                          uStack_1758 = 2;
                          local_1760 = (ushort *)0x2;
                          local_175c = puStack_1174;
                        }
                      }
                      else {
                        uStack_1758 = 0;
                        local_1760 = (ushort *)0x0;
                        local_1768 = local_1754;
                      }
                    }
                    else {
                      uStack_1758 = 0;
                      local_1760 = (ushort *)0x0;
                    }
                  }
                  break;
                case 5.60519e-45:
                  local_1760 = (ushort *)(uint)(uVar4 >> 8);
                  if (1 < uVar4 >> 8) {
                    local_1760 = (ushort *)0x2;
                  }
                  uVar30 = (uint)local_1764[1];
                  uVar18 = uVar4 >> 4 & 3;
                  if ((uVar4 >> 4 & 3) == 0) {
                    iVar29 = (int)pfVar20[0x14] + uVar30 * 8;
                    iVar19 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = afStack_1640 + 2;
                      do {
                        uStack_e50 = *(uint *)(iVar29 + iVar19 * 8);
                        uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 8);
                        uVar31 = uVar30 >> 10;
                        uStack_13e4 = 0;
                        uStack_13f0 = *(uint *)(iVar29 + iVar19 * 8) & 0x1fffff;
                        uVar30 = uStack_e50 >> 0x15 | (uVar30 & 0x3ff) << 0xb;
                        uStack_13ec = uVar30;
                        uStack_13e8 = uVar31;
                        pfVar23[-2] = pfVar20[4] * (float)uStack_13f0 + *pfVar20;
                        pfVar23[-1] = (float)uVar30 * pfVar20[5] + pfVar20[1];
                        *pfVar23 = (float)uVar31 * pfVar20[6] + pfVar20[2];
                        pfVar23[1] = pfVar20[7] * 0.0 + pfVar20[3];
                        uStack_ce8 = *(uint *)(iVar29 + 8 + iVar19 * 8);
                        uVar30 = *(uint *)(iVar29 + 0xc + iVar19 * 8);
                        local_1764 = (ushort *)(uVar30 >> 10);
                        uStack_1514 = 0;
                        local_1768 = (ushort *)(uStack_ce8 >> 0x15 | (uVar30 & 0x3ff) << 0xb);
                        puStack_151c = local_1768;
                        uStack_1520 = *(uint *)(iVar29 + 8 + iVar19 * 8) & 0x1fffff;
                        puStack_1518 = local_1764;
                        iVar19 = iVar19 + 2;
                        pfVar23[2] = pfVar20[4] * (float)uStack_1520 + *pfVar20;
                        pfVar23[3] = (float)(int)local_1768 * pfVar20[5] + pfVar20[1];
                        pfVar23[4] = (float)(int)local_1764 * pfVar20[6] + pfVar20[2];
                        pfVar23[5] = pfVar20[7] * 0.0 + pfVar20[3];
                        pfVar23 = pfVar23 + 8;
                      } while (iVar19 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar19 < (int)local_1760) {
                      pfVar23 = afStack_1640 + iVar19 * 4;
                      uStack_e50 = *(uint *)(iVar29 + iVar19 * 8);
                      uVar30 = *(uint *)(iVar29 + 4 + iVar19 * 8);
                      local_1764 = (ushort *)(uVar30 >> 10);
                      local_1768 = (ushort *)(uStack_e50 >> 0x15 | (uVar30 & 0x3ff) << 0xb);
                      puStack_142c = local_1768;
                      uStack_1424 = 0;
                      uStack_1430 = *(uint *)(iVar29 + iVar19 * 8) & 0x1fffff;
                      puStack_1428 = local_1764;
                      *pfVar23 = pfVar20[4] * (float)uStack_1430 + *pfVar20;
                      afStack_1640[iVar19 * 4 + 1] =
                           (float)(int)local_1768 * pfVar20[5] + pfVar20[1];
                      afStack_1640[iVar19 * 4 + 2] =
                           (float)(int)local_1764 * pfVar20[6] + pfVar20[2];
                      fVar11 = pfVar20[7] * 0.0 + pfVar20[3];
                      goto LAB_00de72b1;
                    }
                  }
                  else if (uVar18 == 1) {
                    fStack_eb0 = DAT_01ed3cc0;
                    fStack_eac = DAT_01ed3cc4;
                    fStack_ea8 = DAT_01ed3cc8;
                    fStack_ea4 = DAT_01ed3ccc;
                    fStack_1250 = local_1680;
                    fStack_124c = local_167c;
                    fStack_1248 = local_1678;
                    fStack_1240 = DAT_01ed3cc0 * (local_1670 - local_1680);
                    fStack_1244 = local_1674;
                    fStack_123c = (local_166c - local_167c) * DAT_01ed3cc4;
                    fStack_1238 = (local_1668 - local_1678) * DAT_01ed3cc8;
                    fStack_1234 = (local_1664 - local_1674) * DAT_01ed3ccc;
                    local_1764 = (ushort *)((int)pfVar20[0x14] + uVar30 * 8);
                    iVar29 = 0;
                    if (0 < (int)((int)local_1760 - 1U)) {
                      pfVar23 = afStack_1640 + 2;
                      do {
                        uVar30 = *(uint *)(local_1764 + iVar29 * 2 + 2);
                        uStack_1540 = uVar30 & 0x7ff;
                        uVar31 = uVar30 >> 0xb & 0x7ff;
                        uStack_153c = uVar31;
                        uStack_1538 = uVar30 >> 0x16;
                        uStack_1534 = 0;
                        iVar19 = iVar29 - (iVar29 + 1U & 1);
                        pfVar23[-2] = (float)(uVar30 & 0x7ff) * fStack_1240 + fStack_1250;
                        iVar29 = iVar29 + 2;
                        pfVar23[-1] = (float)uVar31 * fStack_123c + fStack_124c;
                        *pfVar23 = (float)(uVar30 >> 0x16) * fStack_1238 + fStack_1248;
                        pfVar23[1] = fStack_1234 * 0.0 + fStack_1244;
                        uVar30 = *(uint *)(local_1764 + iVar19 * 2 + 2);
                        uStack_13d0 = uVar30 & 0x7ff;
                        local_1754 = (ushort *)(uVar30 >> 0x16);
                        local_1768 = (ushort *)(uVar30 >> 0xb & 0x7ff);
                        puStack_13cc = local_1768;
                        puStack_13c8 = local_1754;
                        uStack_13c4 = 0;
                        pfVar23[2] = (float)(uVar30 & 0x7ff) * fStack_1240 + fStack_1250;
                        pfVar23[3] = (float)(int)local_1768 * fStack_123c + fStack_124c;
                        pfVar23[4] = (float)(int)local_1754 * fStack_1238 + fStack_1248;
                        pfVar23[5] = fStack_1234 * 0.0 + fStack_1244;
                        pfVar23 = pfVar23 + 8;
                      } while (iVar29 < (int)((int)local_1760 - 1U));
                    }
                    if (iVar29 < (int)local_1760) {
                      pfVar23 = afStack_1640 + iVar29 * 4;
                      uVar30 = *(uint *)(local_1764 + iVar29 * 2 + 2);
                      local_1754 = (ushort *)(uVar30 >> 0x16);
                      local_1768 = (ushort *)(uVar30 >> 0xb & 0x7ff);
                      uStack_1560 = uVar30 & 0x7ff;
                      puStack_155c = local_1768;
                      puStack_1558 = local_1754;
                      uStack_1554 = 0;
                      *pfVar23 = (float)(uVar30 & 0x7ff) * fStack_1240 + fStack_1250;
                      afStack_1640[iVar29 * 4 + 1] =
                           (float)(int)local_1768 * fStack_123c + fStack_124c;
                      afStack_1640[iVar29 * 4 + 2] =
                           (float)(int)local_1754 * fStack_1238 + fStack_1248;
                      fVar11 = fStack_1234 * 0.0 + fStack_1244;
                      goto LAB_00de72b1;
                    }
                  }
                  else {
                    if (uVar18 != 2) {
                      FUN_009b79a0(auStack_c10,0x200);
                      pcVar21 = " not implemented";
                      uVar30 = *(ushort *)
                                ((int)pfVar20[0x15] +
                                (uint)*(byte *)((int)pfVar20[0x12] + (int)local_1750) * 2) >> 4 & 3;
                      FUN_009b7f80("Compression method #");
                      FUN_009b8040(uVar30);
                      FUN_009b7f80(pcVar21);
                      iVar29 = FUN_009b7920(0x902f09ed,auStack_c10,
                                            "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                            ,499);
                      if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_009b7980();
                      }
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    fStack_ed0 = DAT_01ed3cd0;
                    fStack_ecc = DAT_01ed3cd4;
                    fStack_ec8 = DAT_01ed3cd8;
                    fStack_ec4 = DAT_01ed3cdc;
                    fStack_12d0 = local_1680;
                    fStack_12cc = local_167c;
                    fStack_12c8 = local_1678;
                    fStack_12c0 = (local_1670 - local_1680) * DAT_01ed3cd0;
                    fStack_12c4 = local_1674;
                    local_1750 = (ushort *)((int)local_1760 - 1);
                    fStack_12bc = (local_166c - local_167c) * DAT_01ed3cd4;
                    fStack_12b8 = (local_1668 - local_1678) * DAT_01ed3cd8;
                    fStack_12b4 = (local_1664 - local_1674) * DAT_01ed3cdc;
                    local_1764 = (ushort *)((int)pfVar20[0x14] + uVar30 * 8);
                    uVar30 = 0;
                    if (0 < (int)local_1750) {
                      pfVar23 = afStack_1640 + 2;
                      do {
                        uVar4 = local_1764[((uVar30 & 0xfffffffc) - (uVar30 & 3)) + 3];
                        uVar35 = uVar4 >> 5 & 0x1f;
                        uStack_13e0 = uVar4 & 0x1f;
                        uStack_13dc = uVar35;
                        uStack_13d8 = (uint)(uVar4 >> 10);
                        uStack_13d4 = 0;
                        uVar31 = uVar30 + 1;
                        uVar30 = uVar30 + 2;
                        pfVar23[-2] = fStack_12c0 * (float)(uVar4 & 0x1f) + fStack_12d0;
                        pfVar23[-1] = (float)uVar35 * fStack_12bc + fStack_12cc;
                        *pfVar23 = (float)(uVar4 >> 10) * fStack_12b8 + fStack_12c8;
                        pfVar23[1] = fStack_12b4 * 0.0 + fStack_12c4;
                        uVar4 = local_1764[((uVar31 & 0xfffffffc) - (uVar31 & 3)) + 3];
                        local_1754 = (ushort *)(uint)(uVar4 >> 10);
                        local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                        uStack_1580 = uVar4 & 0x1f;
                        puStack_157c = local_1768;
                        puStack_1578 = local_1754;
                        uStack_1574 = 0;
                        pfVar23[2] = fStack_12c0 * (float)(uVar4 & 0x1f) + fStack_12d0;
                        pfVar23[3] = (float)(int)local_1768 * fStack_12bc + fStack_12cc;
                        pfVar23[4] = (float)(int)local_1754 * fStack_12b8 + fStack_12c8;
                        pfVar23[5] = fStack_12b4 * 0.0 + fStack_12c4;
                        pfVar23 = pfVar23 + 8;
                      } while ((int)uVar30 < (int)local_1750);
                    }
                    if ((int)uVar30 < (int)local_1760) {
                      pfVar23 = afStack_1640 + uVar30 * 4;
                      uVar4 = local_1764[((uVar30 & 0xfffffffc) - (uVar30 & 3)) + 3];
                      local_1754 = (ushort *)(uint)(uVar4 >> 10);
                      local_1768 = (ushort *)(uVar4 >> 5 & 0x1f);
                      uStack_1530 = uVar4 & 0x1f;
                      puStack_152c = local_1768;
                      puStack_1528 = local_1754;
                      uStack_1524 = 0;
                      *pfVar23 = (float)(uVar4 & 0x1f) * fStack_12c0 + fStack_12d0;
                      afStack_1640[uVar30 * 4 + 1] =
                           (float)(int)local_1768 * fStack_12bc + fStack_12cc;
                      afStack_1640[uVar30 * 4 + 2] =
                           (float)(int)local_1754 * fStack_12b8 + fStack_12c8;
                      fVar11 = fStack_12b4 * 0.0 + fStack_12c4;
LAB_00de72b1:
                      pfVar23[3] = fVar11;
                    }
                  }
                  uVar30 = (uint)*(byte *)((int)pfVar20[0x12] + (int)local_16c0 * 4);
                  fStack_e28 = (float)((int)*(short *)((int)pfVar20[0x15] + 6 + uVar30 * 2) << 0x10)
                  ;
                  fStack_dd8 = (float)((int)*(short *)((int)pfVar20[0x15] + 4 + uVar30 * 2) << 0x10)
                  ;
                  fStack_dc8 = fStack_e28 + fStack_dd8;
                  fVar12 = afStack_1640[4] - afStack_1640[0];
                  fVar11 = afStack_1640[5] - afStack_1640[1];
                  fStack_d48 = afStack_1640[6] - afStack_1640[2];
                  puVar37 = (ushort *)(fStack_d48 * fStack_d48 + fVar11 * fVar11 + fVar12 * fVar12);
                  if (NAN((float)puVar37) || (float)puVar37 < 0.0 == ((float)puVar37 == 0.0)) {
                    fVar14 = (float)puVar37 * 0.5;
                    fStack_e18 = (float)(0x5f375a86U - ((int)puVar37 >> 1) &
                                        (int)(puVar37 + 0x3fc00000) >> 0x1f);
                    fVar13 = fStack_e18 * 1.5 - fStack_e18 * fVar14 * fStack_e18 * fStack_e18;
                    fVar13 = fVar13 * 1.5 - fVar13 * fVar14 * fVar13 * fVar13;
                    fVar14 = fVar13 * 1.5 - fVar13 * fVar13 * fVar13 * fVar14;
                    local_1768 = puVar37;
                  }
                  else {
                    fVar14 = fVar5;
                  }
                  fStack_d44 = fVar14 * (afStack_1640[7] - afStack_1640[3]);
                  fVar12 = fStack_dc8 * fVar14 * fVar12;
                  afStack_1640[0] = afStack_1640[0] - fVar12;
                  fVar13 = fStack_dc8 * fVar14 * fVar11;
                  afStack_1640[1] = afStack_1640[1] - fVar13;
                  fVar11 = fStack_dc8 * fVar14 * fStack_d48;
                  afStack_1640[2] = afStack_1640[2] - fVar11;
                  fVar14 = fStack_dc8 * fStack_d44;
                  afStack_1640[3] = afStack_1640[3] - fVar14;
                  fVar12 = afStack_1640[4] + fVar12;
                  afStack_1640[4] = fVar12;
                  fVar13 = afStack_1640[5] + fVar13;
                  afStack_1640[5] = fVar13;
                  fVar11 = afStack_1640[6] + fVar11;
                  afStack_1640[6] = fVar11;
                  afStack_1640[7] = afStack_1640[7] + fVar14;
                  fStack_11d0 = fVar12 - afStack_1640[0];
                  fStack_11cc = fVar13 - afStack_1640[1];
                  fStack_11c8 = fVar11 - afStack_1640[2];
                  puVar37 = (ushort *)
                            (fStack_11c8 * fStack_11c8 +
                            fStack_11cc * fStack_11cc + fStack_11d0 * fStack_11d0);
                  if (NAN((float)puVar37) || (float)puVar37 < 0.0 == ((float)puVar37 == 0.0)) {
                    fVar5 = (float)puVar37 * 0.5;
                    fStack_e1c = (float)(0x5f375a86U - ((int)puVar37 >> 1) &
                                        (int)(puVar37 + 0x3fc00000) >> 0x1f);
                    fVar14 = fStack_e1c * 1.5 - fStack_e1c * fVar5 * fStack_e1c * fStack_e1c;
                    fVar14 = fVar14 * 1.5 - fVar14 * fVar5 * fVar14 * fVar14;
                    fVar5 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar5;
                    local_1768 = puVar37;
                  }
                  else {
                  }
                  fStack_11d0 = fVar5 * fStack_11d0;
                  fStack_f20 = (float)param_3[4];
                  fStack_f1c = (float)param_3[5];
                  fStack_f18 = (float)param_3[6];
                  fStack_11cc = fStack_11cc * fVar5;
                  fStack_d70 = (float)param_3[8];
                  fStack_11c8 = fStack_11c8 * fVar5;
                  uStack_f14 = param_3[7];
                  fStack_d6c = (float)param_3[9];
                  fStack_d68 = (float)param_3[10];
                  fStack_11c4 = (afStack_1640[7] - afStack_1640[3]) * fVar5;
                  uStack_d64 = param_3[0xb];
                  fStack_d00 = fStack_f20 - fVar12;
                  fStack_cfc = fStack_f1c - fVar13;
                  fVar14 = (fStack_f18 - afStack_1640[2]) * fStack_11c8 +
                           (fStack_f1c - afStack_1640[1]) * fStack_11cc +
                           (fStack_f20 - afStack_1640[0]) * fStack_11d0;
                  fVar5 = (fStack_f18 - fVar11) * fStack_11c8 +
                          (fStack_f1c - fVar13) * fStack_11cc + (fStack_f20 - fVar12) * fStack_11d0;
                  puVar37 = (ushort *)
                            (fStack_11c8 * (float)param_3[10] +
                            (float)param_3[8] * fStack_11d0 + (float)param_3[9] * fStack_11cc);
                  if ((float)puVar37 == 0.0) {
                    fVar15 = 1.8446726e+19;
                  }
                  else {
                    fStack_d9c = (float)((int)((uint)(puVar37 + 0x3fc00000) ^ (uint)puVar37) >> 0x1f
                                        & 0x7f000000U - (int)puVar37);
                    fVar15 = (2.0 - (float)puVar37 * fStack_d9c) * fStack_d9c;
                    fVar15 = (2.0 - (float)puVar37 * fVar15) * fVar15;
                    fVar15 = fVar15 * (2.0 - (float)puVar37 * fVar15);
                    local_1768 = puVar37;
                  }
                  puStack_11f8 = DAT_01b057d0;
                  local_1760 = DAT_01b057d0;
                  if ((int)fVar14 < 0) {
                    puStack_11f8 = (ushort *)-(float)DAT_01b057d0;
                  }
                  if ((int)fVar5 < 0) {
                    local_1760 = (ushort *)-(float)DAT_01b057d0;
                  }
                  if ((float)puVar37 != 0.0) {
                    puStack_11f8 = (ushort *)(-fVar14 * fVar15);
                    local_1760 = (ushort *)(-fVar5 * fVar15);
                  }
                  puStack_16ec = local_1760;
                  if ((float)puStack_11f8 <= (float)local_1760) {
                    puStack_16ec = puStack_11f8;
                  }
                  puStack_11fc = puStack_16ec;
                  puStack_16f4 = local_1760;
                  if ((float)local_1760 < (float)puStack_11f8) {
                    puStack_16f4 = puStack_11f8;
                  }
                  puStack_10e8 = puStack_16f4;
                  if ((float)puStack_16ec == (float)puStack_16f4) {
                    local_1760 = (ushort *)0x0;
                  }
                  else {
                    fStack_10e0 = fStack_11d0;
                    if ((float)puStack_11f8 < (float)local_1760) {
                      fStack_10e0 = -fStack_11d0;
                    }
                    fStack_10dc = fStack_11cc;
                    if ((float)puStack_11f8 < (float)local_1760) {
                      fStack_10dc = -fStack_11cc;
                    }
                    fStack_10d8 = fStack_11c8;
                    if ((float)puStack_11f8 < (float)local_1760) {
                      fStack_10d8 = -fStack_11c8;
                    }
                    fStack_10d4 = fStack_11c4;
                    fStack_10c0 = (float)param_3[4];
                    fVar5 = fStack_10c0 - afStack_1640[0];
                    fStack_10bc = (float)param_3[5];
                    fVar16 = fStack_10bc - afStack_1640[1];
                    fStack_10b8 = (float)param_3[6];
                    fVar15 = fStack_10b8 - afStack_1640[2];
                    fStack_10b4 = (float)param_3[7];
                    fStack_10b0 = (float)param_3[8];
                    fStack_10ac = (float)param_3[9];
                    fStack_10a8 = (float)param_3[10];
                    fStack_10a4 = (float)param_3[0xb];
                    fStack_f40 = fStack_10a8 * fStack_10a8 +
                                 fStack_10ac * fStack_10ac + fStack_10b0 * fStack_10b0;
                    fStack_f3c = fStack_10a8 * fStack_11c8 +
                                 fStack_10ac * fStack_11cc + fStack_10b0 * fStack_11d0;
                    fStack_f38 = fStack_10a8 * fVar15 + fStack_10ac * fVar16 + fStack_10b0 * fVar5;
                    fStack_f34 = fVar15 * fStack_11c8 + fVar16 * fStack_11cc + fVar5 * fStack_11d0;
                    fVar14 = fStack_f40 - fStack_f3c * fStack_f3c;
                    fStack_ef4 = fStack_f38 - fStack_f34 * fStack_f3c;
                    if (DAT_01b057f0 <= fVar14) {
                      fVar5 = fStack_ef4 * fStack_ef4 -
                              (((fVar5 * fVar5 + fVar16 * fVar16 + fVar15 * fVar15) -
                               fStack_f34 * fStack_f34) - fStack_dc8 * fStack_dc8) * fVar14;
                      fVar11 = 0.0;
                      if (0.0 <= fVar5) {
                        if (0.0 < fVar5) {
                          fVar11 = SQRT(fVar5);
                        }
                        fStack_e34 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f
                                            & 0x7f000000U - (int)fVar14);
                        fVar5 = (2.0 - fStack_e34 * fVar14) * fStack_e34;
                        fVar5 = (2.0 - fVar5 * fVar14) * fVar5;
                        fVar5 = fVar5 * (2.0 - fVar5 * fVar14);
                        puStack_1078 = (ushort *)(-(fVar11 + fStack_ef4) * fVar5);
                        puStack_1080 = (ushort *)((fVar11 - fStack_ef4) * fVar5);
                        puStack_16fc = puStack_1080;
                        if ((float)puStack_1078 <= (float)puStack_1080) {
                          puStack_16fc = puStack_1078;
                        }
                        puStack_10e4 = puStack_16fc;
                        puStack_1704 = puStack_1080;
                        if ((float)puStack_1080 < (float)puStack_1078) {
                          puStack_1704 = puStack_1078;
                        }
                        puStack_1074 = puStack_1704;
                        fVar12 = (fStack_10b0 * (float)puStack_16fc + fStack_10c0) - afStack_1640[0]
                        ;
                        fVar14 = ((float)puStack_16fc * fStack_10ac + fStack_10bc) - afStack_1640[1]
                        ;
                        fVar5 = ((float)puStack_16fc * fStack_10a8 + fStack_10b8) - afStack_1640[2];
                        fStack_c24 = ((float)puStack_16fc * (float)param_3[0xb] + (float)param_3[7])
                                     - afStack_1640[3];
                        fVar11 = fVar14 * fStack_11cc + fVar12 * fStack_11d0 + fVar5 * fStack_11c8;
                        fStack_c1c = fStack_11cc * fVar11;
                        fVar12 = fVar12 - fVar11 * fStack_11d0;
                        fVar14 = fVar14 - fStack_11cc * fVar11;
                        fVar5 = fVar5 - fVar11 * fStack_11c8;
                        fStack_c44 = fStack_c24 - fVar11 * fStack_11c4;
                        fVar11 = fVar5 * fVar5 + fVar14 * fVar14 + fVar12 * fVar12;
                        if (0.0 < fVar11) {
                          fVar13 = fVar11 * 0.5;
                          fStack_dd0 = (float)(0x5f375a86U - ((int)fVar11 >> 1) &
                                              (int)fVar11 + 0x7f800000 >> 0x1f);
                          fVar11 = fStack_dd0 * 1.5 - fStack_dd0 * fVar13 * fStack_dd0 * fStack_dd0;
                          fVar11 = fVar11 * 1.5 - fVar11 * fVar13 * fVar11 * fVar11;
                          fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar11 * fVar13;
                        }
                        else {
                          fVar11 = 0.0;
                        }
                        if ((float)puStack_16ec <= (float)puStack_16fc) {
                          fStack_10e0 = fVar11 * fVar12;
                          fStack_10dc = fVar11 * fVar14;
                          fStack_10d8 = fVar11 * fVar5;
                          fStack_10d4 = fVar11 * fStack_c44;
                        }
                        goto LAB_00de7d70;
                      }
                      local_1760 = (ushort *)0x0;
                    }
                    else {
                      if ((float)puStack_11f8 < (float)local_1760) {
                        fVar11 = afStack_1640[2];
                        fVar13 = afStack_1640[1];
                        fVar12 = afStack_1640[0];
                      }
                      fVar12 = (fStack_10b0 * (float)puStack_16ec + fStack_10c0) - fVar12;
                      fVar13 = (fStack_10ac * (float)puStack_16ec + fStack_10bc) - fVar13;
                      fVar11 = (fStack_10a8 * (float)puStack_16ec + fStack_10b8) - fVar11;
                      if (fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13 <=
                          fStack_dc8 * fStack_dc8) {
                        puStack_10e4 = DAT_01b05820;
                        puStack_1074 = DAT_01b057d0;
LAB_00de7d70:
                        puStack_170c = puStack_10e4;
                        if ((float)puStack_10e4 < (float)puStack_16ec) {
                          puStack_170c = puStack_16ec;
                        }
                        puStack_ed4 = puStack_170c;
                        puStack_173c = puStack_1074;
                        if ((float)puStack_16f4 <= (float)puStack_1074) {
                          puStack_173c = puStack_16f4;
                        }
                        local_1768 = local_175c;
                        if ((NAN((float)puStack_170c) || NAN((float)puStack_173c)) ||
                            (float)puStack_170c < (float)puStack_173c ==
                            ((float)puStack_170c == (float)puStack_173c)) {
                          uVar30 = 0;
                        }
                        else {
                          uVar30 = 0xf;
                        }
                        if (NAN((float)puStack_170c) ||
                            0.0 < (float)puStack_170c == ((float)puStack_170c == 0.0)) {
                          uVar31 = 0;
                        }
                        else {
                          uVar31 = 0xf;
                        }
                        if ((float)local_175c <= (float)puStack_170c) {
                          uVar35 = 0;
                        }
                        else {
                          uVar35 = 0xf;
                        }
                        local_1760 = (ushort *)(uVar30 & uVar35 & uVar31);
                        if (local_1760 != (ushort *)0x0) {
                          local_175c = puStack_170c;
                        }
                        local_16d0 = fStack_10e0;
                        local_16cc = fStack_10dc;
                        local_16c8 = fStack_10d8;
                        local_16c4 = fStack_10d4;
                      }
                      else {
                        local_1760 = (ushort *)0x0;
                      }
                    }
                  }
                  break;
                default:
                  FUN_009b79a0(auStack_610,0x200);
                  FUN_009b7f80("Not implemented");
                  iVar29 = FUN_009b7920(0x93d510b9,auStack_610,
                                        "Y:\\NightlyJobs\\20141121-01\\Source\\Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                                        ,0x226);
                  if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_009b7980();
                  }
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                goto LAB_00de9011;
              }
            }
            else {
              if ((((byte)*local_1764 == 0xde) && (*(byte *)((int)local_1764 + 1) == 0xad)) &&
                 (bVar34 == 0xde)) {
                if (*(byte *)((int)local_1764 + 3) == 0xad) goto LAB_00de9011;
              }
LAB_00de40f4:
              if (local_16e0 == (ushort *)0x0) {
                uVar30 = (uint)(byte)*local_1764;
                if ((int)uVar30 < (int)pfVar20[0x17]) {
                  uStack_1368 = *(uint *)((int)pfVar20[0x13] + uVar30 * 4);
                  uStack_1370 = uStack_1368 & 0x7ff;
                  uStack_136c = uStack_1368 >> 0xb & 0x7ff;
                  uStack_1368 = uStack_1368 >> 0x16;
                  uStack_1364 = 0;
                  fStack_1140 = (float)uStack_1370 * pfVar20[0xc] + pfVar20[8];
                  fStack_113c = (float)uStack_136c * pfVar20[0xd] + pfVar20[9];
                  fStack_1138 = (float)uStack_1368 * pfVar20[0xe] + pfVar20[10];
                  fStack_1134 = pfVar20[0xf] * 0.0 + pfVar20[0xb];
                }
                else {
                  uVar30 = (uint)*(ushort *)((int)pfVar20[0x15] + uVar30 * 2);
                  puVar25 = (uint *)((int)pfVar20[0x14] + uVar30 * 8);
                  uStack_1348 = puVar25[1];
                  uStack_1350 = *puVar25 & 0x1fffff;
                  uStack_134c = *(uint *)((int)pfVar20[0x14] + uVar30 * 8) >> 0x15 |
                                (uStack_1348 & 0x3ff) << 0xb;
                  uStack_1348 = uStack_1348 >> 10;
                  uStack_1344 = 0;
                  fStack_1140 = (float)uStack_1350 * pfVar20[4] + *pfVar20;
                  fStack_113c = (float)uStack_134c * pfVar20[5] + pfVar20[1];
                  fStack_1138 = (float)uStack_1348 * pfVar20[6] + pfVar20[2];
                  fStack_1134 = pfVar20[7] * 0.0 + pfVar20[3];
                }
                uVar30 = (uint)*(byte *)((int)local_1764 + 1);
                if ((int)uVar30 < (int)pfVar20[0x17]) {
                  uStack_1390 = *(uint *)((int)pfVar20[0x13] + uVar30 * 4);
                  uStack_1388 = uStack_1390 >> 0x16;
                  uStack_138c = uStack_1390 >> 0xb & 0x7ff;
                  uStack_1390 = uStack_1390 & 0x7ff;
                  uStack_1384 = 0;
                  afStack_1130[0] = (float)uStack_1390 * pfVar20[0xc] + pfVar20[8];
                  afStack_1130[1] = (float)uStack_138c * pfVar20[0xd] + pfVar20[9];
                  afStack_1130[2] = (float)uStack_1388 * pfVar20[0xe] + pfVar20[10];
                  afStack_1130[3] = pfVar20[0xf] * 0.0 + pfVar20[0xb];
                }
                else {
                  uVar31 = (uint)*(ushort *)((int)pfVar20[0x15] + uVar30 * 2);
                  puVar25 = (uint *)((int)pfVar20[0x14] + uVar31 * 8);
                  uVar30 = puVar25[1];
                  uStack_1328 = uVar30 >> 10;
                  uStack_132c = *(uint *)((int)pfVar20[0x14] + uVar31 * 8) >> 0x15 |
                                (uVar30 & 0x3ff) << 0xb;
                  uStack_1330 = *puVar25 & 0x1fffff;
                  uStack_1324 = 0;
                  afStack_1130[0] = (float)uStack_1330 * pfVar20[4] + *pfVar20;
                  afStack_1130[1] = (float)uStack_132c * pfVar20[5] + pfVar20[1];
                  afStack_1130[2] = (float)uStack_1328 * pfVar20[6] + pfVar20[2];
                  afStack_1130[3] = pfVar20[7] * 0.0 + pfVar20[3];
                }
                uVar30 = (uint)(byte)local_1764[1];
                if ((int)uVar30 < (int)pfVar20[0x17]) {
                  uStack_1360 = *(uint *)((int)pfVar20[0x13] + uVar30 * 4);
                  uStack_1358 = uStack_1360 >> 0x16;
                  uStack_135c = uStack_1360 >> 0xb & 0x7ff;
                  uStack_1360 = uStack_1360 & 0x7ff;
                  uStack_1354 = 0;
                  afStack_1120[0] = (float)uStack_1360 * pfVar20[0xc] + pfVar20[8];
                  afStack_1120[1] = (float)uStack_135c * pfVar20[0xd] + pfVar20[9];
                  afStack_1120[2] = (float)uStack_1358 * pfVar20[0xe] + pfVar20[10];
                  afStack_1120[3] = pfVar20[0xf] * 0.0 + pfVar20[0xb];
                }
                else {
                  uVar31 = (uint)*(ushort *)((int)pfVar20[0x15] + uVar30 * 2);
                  puVar25 = (uint *)((int)pfVar20[0x14] + uVar31 * 8);
                  uVar30 = puVar25[1];
                  uStack_1378 = uVar30 >> 10;
                  uStack_137c = *(uint *)((int)pfVar20[0x14] + uVar31 * 8) >> 0x15 |
                                (uVar30 & 0x3ff) << 0xb;
                  uStack_1380 = *puVar25 & 0x1fffff;
                  uStack_1374 = 0;
                  afStack_1120[0] = (float)uStack_1380 * pfVar20[4] + *pfVar20;
                  afStack_1120[1] = (float)uStack_137c * pfVar20[5] + pfVar20[1];
                  afStack_1120[2] = (float)uStack_1378 * pfVar20[6] + pfVar20[2];
                  afStack_1120[3] = pfVar20[7] * 0.0 + pfVar20[3];
                }
                uVar30 = (uint)*(byte *)((int)local_1764 + 3);
                if ((int)uVar30 < (int)pfVar20[0x17]) {
                  uVar30 = *(uint *)((int)pfVar20[0x13] + uVar30 * 4);
                  local_1768 = (ushort *)(uVar30 >> 0x16);
                  uStack_16dc = uVar30 >> 0xb & 0x7ff;
                  local_16d4 = (float)(uVar30 & 0x7ff);
                  uStack_1314 = 0;
                  fStack_1110 = (float)(int)local_16d4 * pfVar20[0xc] + pfVar20[8];
                  fStack_110c = (float)uStack_16dc * pfVar20[0xd] + pfVar20[9];
                  fStack_1108 = (float)(int)local_1768 * pfVar20[0xe] + pfVar20[10];
                  fStack_1104 = pfVar20[0xf] * 0.0 + pfVar20[0xb];
                  fStack_1320 = local_16d4;
                  uStack_131c = uStack_16dc;
                  puStack_1318 = local_1768;
                }
                else {
                  uVar31 = (uint)*(ushort *)((int)pfVar20[0x15] + uVar30 * 2);
                  puVar25 = (uint *)((int)pfVar20[0x14] + uVar31 * 8);
                  uVar30 = puVar25[1];
                  local_1768 = (ushort *)(uVar30 >> 10);
                  uStack_16dc = *(uint *)((int)pfVar20[0x14] + uVar31 * 8) >> 0x15 |
                                (uVar30 & 0x3ff) << 0xb;
                  local_16d4 = (float)(*puVar25 & 0x1fffff);
                  uStack_1334 = 0;
                  fStack_1110 = (float)(int)local_16d4 * pfVar20[4] + *pfVar20;
                  fStack_110c = (float)uStack_16dc * pfVar20[5] + pfVar20[1];
                  fStack_1108 = (float)(int)local_1768 * pfVar20[6] + pfVar20[2];
                  fStack_1104 = pfVar20[7] * 0.0 + pfVar20[3];
                  fStack_1340 = local_16d4;
                  uStack_133c = uStack_16dc;
                  puStack_1338 = local_1768;
                }
              }
              puVar38 = (ushort *)((int)pfVar20[0x18] << 8 | (int)local_16c0 * 2 | (uint)local_16e0)
              ;
              if (pfVar20[0x1c] == 0.0) {
                local_1764 = (ushort *)0x0;
              }
              else {
                local_1764 = (ushort *)((int)pfVar20[0x1c] + 0x14);
              }
              fVar5 = pfVar20[0x1d];
              if ((*(int *)((int)fVar5 + 0x24) == 0) ||
                 (pcVar21 = (char *)(**(code **)**(undefined4 **)((int)fVar5 + 0x24))
                                              (&uStack_1769,fVar5,local_1764,puVar38),
                 *pcVar21 != '\0')) {
                puVar25 = (uint *)FUN_00ebfd20(auStack_1734,local_1754,&fStack_1140,
                                               afStack_1130 + (int)puVar37 * 4,
                                               afStack_1120 + (int)puVar37 * 4,0,&local_175c,
                                               &local_16d0);
                local_1760 = (ushort *)*puVar25;
LAB_00de900d:
LAB_00de9011:
                fVar5 = 0.0;
                if (local_1760 != (ushort *)0x0) {
                  if (pfVar20[0x25] == 0.0) {
                    pfVar20[0x1e] = (float)puVar38;
                    pfVar20[0x20] = local_16d0;
                    pfVar20[0x21] = local_16cc;
                    pfVar20[0x22] = local_16c8;
                    pfVar20[0x23] = local_16c4;
                    param_3[0xb] = local_175c;
                  }
                  else {
                    uStack_11dc = 0xffffffff;
                    puStack_11e0 = local_175c;
                    fVar11 = local_16c8 * local_16c8 +
                             local_16cc * local_16cc + local_16d0 * local_16d0;
                    if (NAN(fVar11) || fVar11 < 0.0 == (fVar11 == 0.0)) {
                      fVar5 = fVar11 * 0.5;
                      fStack_e94 = (float)(0x5f375a86U - ((int)fVar11 >> 1) &
                                          (int)fVar11 + 0x7f800000 >> 0x1f);
                      fVar12 = fStack_e94 * 1.5 - fStack_e94 * fVar5 * fStack_e94 * fStack_e94;
                      fVar12 = fVar12 * 1.5 - fVar12 * fVar5 * fVar12 * fVar12;
                      fVar5 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar5;
                      local_16d4 = fVar11;
                    }
                    else {
                    }
                    local_16d0 = fVar5 * local_16d0;
                    local_16cc = fVar5 * local_16cc;
                    local_16c8 = fVar5 * local_16c8;
                    local_16c4 = fVar5 * local_16c4;
                    if (0.0 < (float)param_3[10] * local_16c8 +
                              (float)param_3[9] * local_16cc + local_16d0 * (float)param_3[8]) {
                      local_16d0 = -local_16d0;
                      local_16cc = -local_16cc;
                      local_16c8 = -local_16c8;
                      local_16c4 = -local_16c4;
                    }
                    pfVar23 = *(float **)((int)pfVar20[0x24] + 8);
                    fStack_11f0 = pfVar23[8] * local_16c8 +
                                  pfVar23[4] * local_16cc + local_16d0 * *pfVar23;
                    fStack_11ec = pfVar23[9] * local_16c8 +
                                  pfVar23[5] * local_16cc + pfVar23[1] * local_16d0;
                    fStack_11e8 = pfVar23[10] * local_16c8 +
                                  pfVar23[6] * local_16cc + pfVar23[2] * local_16d0;
                    fStack_11e4 = local_16c8 * pfVar23[0xb] +
                                  pfVar23[7] * local_16cc + pfVar23[3] * local_16d0;
                    fStack_1444 = pfVar20[0x24];
                    uStack_1448 = *(undefined4 *)((int)fStack_1444 + 8);
                    puStack_1458 = (ushort *)
                                   (**(code **)(*(int *)((int)pfVar20[0x1c] + 0x14) + 0x14))
                                             (puVar38,auStack_210);
                    puStack_1454 = puVar38;
                    (*(code *)**(undefined4 **)pfVar20[0x25])(&puStack_1458,&puStack_11f8);
                    param_3[0xb] = *(undefined4 *)((int)pfVar20[0x25] + 4);
                  }
                }
              }
            }
            local_16e0 = (ushort *)((int)local_16e0 + 1);
          } while ((int)local_16e0 < local_df0);
        }
LAB_00de9318:
        iVar29 = param_2[1];
        if (local_e74 < iVar29) {
          param_2[1] = iVar29 + -1;
          local_1660 = *(float *)(*param_2 + -0x10 + iVar29 * 0x30);
          iVar29 = *param_2 + -0x30 + iVar29 * 0x30;
          local_1650 = (byte *)(*param_1 + *(int *)(iVar29 + 0x20) * 4);
          FUN_009f36e0(iVar29);
          goto LAB_00de38a5;
        }
      }
      local_1058 = local_1058 + 1;
    } while (local_1058 < 1);
  }
  return;
}

