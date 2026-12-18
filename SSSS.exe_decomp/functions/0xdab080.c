// rea decompile_all
// name: FUN_00dab080
// address: 0xdab080
// body: available
// range: 0xdab080-0xdab2d9 inclusive
// range: 0xdab2e0-0xdab9a9 inclusive
// range: 0xdab9b0-0xdaba26 inclusive
// range: 0xdaba30-0xdabb49 inclusive
// range: 0xdabb50-0xdabfa4 inclusive
// range: 0xdabfb0-0xdac958 inclusive
// range: 0xdac960-0xdad158 inclusive
// range: 0xdad160-0xdad599 inclusive
// range: 0xdad5a0-0xdafc27 inclusive
// range: 0xdafc30-0xdafd16 inclusive
// range: 0xdafd20-0xdb0958 inclusive
// range: 0xdb0960-0xdb1834 inclusive
// range: 0xdb1840-0xdb26ac inclusive
// range: 0xdb26b0-0xdb26e8 inclusive
// range: 0xdb26f0-0xdb2735 inclusive
// range: 0xdb2740-0xdb2807 inclusive
// range: 0xdb2810-0xdb2b16 inclusive
// range: 0xdb2b20-0xdb2c1d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdac877 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4
FUN_00dab080(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7,int *param_8)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  float *pfVar17;
  float fVar18;
  undefined4 *puVar19;
  ushort uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  float fVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  undefined1 *puVar28;
  int iVar29;
  uint *puVar30;
  bool bVar31;
  undefined2 in_FPUControlWord;
  undefined8 uVar32;
  undefined8 uVar33;
  char *pcVar34;
  int iStack_1970;
  undefined4 uStack_196c;
  int iStack_1968;
  int aiStack_1964 [2];
  undefined4 auStack_195c [2];
  undefined4 auStack_1954 [2];
  undefined4 auStack_194c [2];
  undefined4 auStack_1944 [2];
  undefined4 uStack_193c;
  undefined4 uStack_1938;
  undefined4 uStack_1934;
  undefined4 auStack_1930 [2];
  uint *puStack_1928;
  uint *puStack_1924;
  uint *puStack_191c;
  uint *puStack_1914;
  uint *puStack_190c;
  uint *puStack_1904;
  uint *puStack_18fc;
  uint *puStack_18f4;
  uint *puStack_18ec;
  uint *puStack_18e4;
  uint *puStack_18dc;
  uint *puStack_18d4;
  uint *puStack_18cc;
  uint *puStack_18c4;
  uint *puStack_18bc;
  uint *puStack_18b4;
  uint *puStack_18b0;
  uint *puStack_18ac;
  uint *puStack_18a8;
  uint *puStack_18a4;
  uint *puStack_18a0;
  uint *puStack_189c;
  uint *puStack_1898;
  uint *puStack_1894;
  uint *puStack_1890;
  uint *puStack_188c;
  uint *puStack_1888;
  uint *puStack_1884;
  uint *puStack_1880;
  uint *puStack_187c;
  uint *puStack_1878;
  uint *puStack_1874;
  uint *puStack_1870;
  uint *puStack_186c;
  uint *puStack_1868;
  uint *puStack_1864;
  uint *puStack_1860;
  uint *puStack_185c;
  uint *puStack_1858;
  uint *puStack_1854;
  uint *puStack_1850;
  uint *puStack_184c;
  uint *puStack_1848;
  uint *puStack_1844;
  uint *puStack_183c;
  uint *puStack_1834;
  uint *puStack_182c;
  uint *puStack_1824;
  uint *puStack_181c;
  uint *puStack_1814;
  uint *puStack_180c;
  uint *puStack_1808;
  uint *puStack_1804;
  uint *puStack_1800;
  uint *puStack_17fc;
  uint *puStack_17f8;
  uint *puStack_17f4;
  uint *puStack_17f0;
  uint *puStack_17ec;
  uint *puStack_17e8;
  uint *puStack_17e4;
  uint *puStack_17e0;
  uint *puStack_17dc;
  uint *puStack_17d4;
  uint *puStack_17cc;
  uint *puStack_17c4;
  uint *puStack_17bc;
  uint *puStack_17b8;
  uint *puStack_17b4;
  uint *puStack_17b0;
  uint *puStack_17ac;
  uint *puStack_17a8;
  uint *puStack_17a4;
  uint *puStack_179c;
  uint *puStack_1794;
  uint *puStack_1790;
  uint *puStack_178c;
  uint *puStack_1788;
  uint *puStack_1784;
  uint *puStack_1780;
  uint *puStack_177c;
  uint *puStack_1774;
  uint *puStack_1770;
  uint *puStack_176c;
  uint *puStack_1764;
  uint *puStack_1760;
  uint *puStack_175c;
  uint uStack_1758;
  uint *puStack_1754;
  uint *puStack_1750;
  uint uStack_174c;
  uint *puStack_1748;
  undefined4 uStack_1744;
  undefined4 uStack_1740;
  int iStack_173c;
  int iStack_1738;
  undefined4 uStack_1734;
  undefined4 uStack_1730;
  int aiStack_172c [5];
  uint *puStack_1718;
  undefined4 uStack_1714;
  int aiStack_1710 [4];
  int iStack_1700;
  int iStack_16fc;
  int aiStack_16f8 [2];
  int aiStack_16f0 [7];
  int aiStack_16d4 [4];
  int iStack_16c4;
  undefined1 auStack_16c0 [16];
  int aiStack_16b0 [4];
  int iStack_16a0;
  int aiStack_169c [3];
  int aiStack_1690 [4];
  int aiStack_1680 [4];
  int aiStack_1670 [4];
  int iStack_1660;
  int aiStack_165c [26];
  uint *puStack_15f4;
  float fStack_15f0;
  int iStack_1410;
  int iStack_140c;
  int iStack_1408;
  int iStack_1404;
  int aiStack_1400 [8];
  int aiStack_13e0 [8];
  uint *puStack_13c0;
  uint *puStack_13bc;
  uint *puStack_13b8;
  uint *puStack_13b4;
  float fStack_13b0;
  float fStack_13ac;
  float fStack_13a8;
  float fStack_13a4;
  uint *puStack_13a0;
  uint *puStack_139c;
  uint *puStack_1398;
  uint *puStack_1394;
  uint uStack_1390;
  uint uStack_138c;
  uint uStack_1388;
  undefined4 uStack_1384;
  uint uStack_1380;
  uint uStack_137c;
  uint uStack_1378;
  undefined4 uStack_1374;
  float fStack_1370;
  float fStack_136c;
  float fStack_1368;
  float fStack_1364;
  uint *puStack_1360;
  uint *puStack_135c;
  undefined4 uStack_1358;
  float fStack_1354;
  float fStack_1350;
  float fStack_134c;
  float fStack_1348;
  float fStack_1340;
  float fStack_133c;
  float fStack_1338;
  float fStack_1334;
  uint uStack_1330;
  uint *puStack_132c;
  undefined4 uStack_1328;
  uint uStack_1320;
  uint uStack_131c;
  uint uStack_1318;
  undefined4 uStack_1314;
  undefined1 auStack_1310 [12];
  byte bStack_1304;
  int iStack_12f8;
  uint *puStack_12f4;
  uint *puStack_12f0;
  uint *puStack_12ec;
  uint *puStack_12e8;
  uint *puStack_12e4;
  uint *puStack_12e0;
  uint *puStack_12dc;
  uint *puStack_12d8;
  uint *puStack_12d4;
  int iStack_12cc;
  undefined1 *puStack_12c8;
  float fStack_12c4;
  uint *puStack_12c0;
  uint *puStack_12bc;
  uint *puStack_12b8;
  uint *puStack_12b4;
  uint *puStack_12b0;
  uint *puStack_12ac;
  uint *puStack_12a8;
  uint *puStack_12a4;
  float *pfStack_12a0;
  undefined4 uStack_129c;
  undefined4 uStack_1298;
  undefined4 uStack_1294;
  undefined4 uStack_1290;
  undefined4 uStack_128c;
  uint *puStack_1288;
  float fStack_1284;
  float fStack_1280;
  float fStack_127c;
  float fStack_1278;
  float fStack_1274;
  float fStack_1270;
  float fStack_126c;
  float fStack_1268;
  uint *puStack_1260;
  uint *puStack_125c;
  uint *puStack_1258;
  uint *puStack_1254;
  uint *puStack_1250;
  uint *puStack_124c;
  uint *puStack_1248;
  uint *puStack_1244;
  int iStack_1238;
  int *piStack_1234;
  uint *puStack_1230;
  uint *puStack_122c;
  uint *puStack_1228;
  uint *puStack_1224;
  uint *puStack_1220;
  uint *puStack_121c;
  uint *puStack_1218;
  uint *puStack_1214;
  float fStack_1210;
  float fStack_120c;
  float fStack_1208;
  float fStack_1204;
  float fStack_1200;
  float fStack_11fc;
  float fStack_11f8;
  float fStack_11f4;
  float fStack_11f0;
  float fStack_11ec;
  float fStack_11e8;
  float fStack_11e4;
  float fStack_11e0;
  float fStack_11dc;
  float fStack_11d8;
  float fStack_11d4;
  uint *puStack_11d0;
  uint *puStack_11cc;
  uint *puStack_11c8;
  uint *puStack_11c4;
  float fStack_11c0;
  float fStack_11bc;
  float fStack_11b8;
  undefined8 uStack_11b4;
  uint *puStack_11ac;
  uint *puStack_11a8;
  uint *puStack_11a4;
  uint *puStack_11a0;
  uint *puStack_119c;
  uint *puStack_1198;
  uint *puStack_1194;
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
  float fStack_1160;
  float fStack_115c;
  float fStack_1158;
  float fStack_1154;
  float fStack_1150;
  float fStack_114c;
  float fStack_1148;
  uint uStack_1144;
  float fStack_1140;
  uint *puStack_113c;
  int *piStack_1138;
  undefined4 *puStack_1134;
  int iStack_1130;
  uint *puStack_112c;
  float fStack_1128;
  uint *puStack_1124;
  uint *puStack_1120;
  uint *puStack_111c;
  uint *puStack_1118;
  float fStack_1114;
  float fStack_1110;
  float fStack_110c;
  float fStack_1108;
  int iStack_1104;
  undefined4 uStack_1100;
  undefined1 uStack_10fc;
  undefined2 auStack_10f8 [4];
  uint uStack_10f0;
  float fStack_10ec;
  uint uStack_10e8;
  int iStack_10dc;
  int iStack_10d8;
  float fStack_10d4;
  uint *puStack_10d0;
  uint *puStack_10cc;
  uint *puStack_10c8;
  uint *puStack_10c4;
  float fStack_10c0;
  float fStack_10bc;
  float fStack_10b8;
  float fStack_10b4;
  int iStack_10b0;
  undefined4 uStack_10ac;
  undefined1 uStack_10a8;
  undefined4 uStack_109c;
  undefined4 uStack_1098;
  undefined4 uStack_1094;
  uint *puStack_1090;
  uint *puStack_108c;
  uint *puStack_1088;
  uint *puStack_1084;
  float fStack_1080;
  float fStack_107c;
  float fStack_1078;
  float fStack_1074;
  int iStack_1070;
  undefined4 uStack_106c;
  undefined1 uStack_1068;
  undefined4 uStack_105c;
  undefined4 uStack_1058;
  uint uStack_1054;
  float fStack_1050;
  undefined4 *puStack_104c;
  undefined8 uStack_1048;
  uint *puStack_1040;
  uint *puStack_103c;
  uint *puStack_1038;
  uint *puStack_1034;
  float fStack_1030;
  uint *puStack_102c;
  uint *puStack_1028;
  uint *puStack_1024;
  uint *puStack_1020;
  uint *puStack_101c;
  uint *puStack_1018;
  uint *puStack_1014;
  uint *puStack_1010;
  uint *puStack_100c;
  uint *puStack_1008;
  uint *puStack_1004;
  int iStack_1000;
  int *piStack_ffc;
  float fStack_ff8;
  uint *puStack_ff4;
  uint *puStack_ff0;
  uint *puStack_fec;
  uint *puStack_fe8;
  uint *puStack_fe4;
  uint *puStack_fe0;
  uint *puStack_fdc;
  uint *puStack_fd8;
  uint *puStack_fd4;
  uint *puStack_fd0;
  uint *puStack_fcc;
  uint *puStack_fc8;
  uint *puStack_fc4;
  uint *puStack_fc0;
  uint *puStack_fbc;
  uint *puStack_fb8;
  uint *puStack_fb4;
  undefined1 *puStack_fa8;
  uint *puStack_fa4;
  uint *puStack_fa0;
  uint *puStack_f9c;
  uint *puStack_f98;
  uint *puStack_f94;
  int iStack_f88;
  float fStack_f84;
  uint *puStack_f80;
  uint *puStack_f7c;
  uint *puStack_f78;
  int iStack_f6c;
  int local_f68;
  float fStack_f64;
  float fStack_f60;
  float fStack_f5c;
  float fStack_f58;
  float fStack_f54;
  uint *puStack_f50;
  uint *puStack_f4c;
  uint *puStack_f48;
  float fStack_f44;
  uint *puStack_f40;
  uint *puStack_f3c;
  uint *puStack_f38;
  uint *puStack_f34;
  uint *puStack_f30;
  uint *puStack_f2c;
  float fStack_f28;
  uint uStack_f18;
  uint *puStack_f14;
  uint *puStack_f10;
  uint *puStack_f0c;
  float fStack_f04;
  float fStack_f00;
  float fStack_efc;
  float fStack_ef8;
  uint *puStack_ef4;
  uint *puStack_ef0;
  uint *puStack_eec;
  float fStack_edc;
  float fStack_ed8;
  float fStack_ed4;
  float fStack_ed0;
  int iStack_ecc;
  float fStack_ec8;
  int iStack_ec4;
  float fStack_ec0;
  float fStack_ebc;
  float fStack_eb8;
  float fStack_eb4;
  float fStack_eb0;
  float fStack_eac;
  float fStack_ea8;
  float fStack_ea4;
  int iStack_ea0;
  uint auStack_e9c [128];
  float fStack_c9c;
  undefined4 uStack_c98;
  int aiStack_c94 [128];
  float fStack_a94;
  undefined4 uStack_a90;
  undefined4 auStack_a8c [128];
  int iStack_88c;
  undefined4 uStack_888;
  undefined1 auStack_880 [508];
  uint *puStack_684;
  uint *puStack_680;
  uint *puStack_67c;
  undefined1 auStack_670 [4];
  int aiStack_66c [256];
  float fStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  float fStack_254;
  float fStack_244;
  float fStack_234;
  int aiStack_21c [128];
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xdab090;
  iVar15 = param_5[1];
  local_f68 = iVar15;
  iVar14 = (**(code **)(**(int **)(param_3[1] + 4) + 8))();
  fStack_f84 = (float)(iVar14 + iVar15);
  pfStack_12a0 = (float *)0x0;
  if (0 < param_6[1]) {
    piStack_1138 = (int *)0x0;
    do {
      if ((0x7f < *(int *)((int)piStack_1138 + *param_6 + 8)) ||
         (iVar15 = FUN_00da4b30(param_7,param_3,param_5), 0xff < iVar15)) {
        puStack_12f4 = (uint *)0x0;
        iStack_1130 = ((int *)(*param_6 + (int)piStack_1138))[1];
        iStack_10d8 = *param_7;
        iVar15 = *(int *)(*param_6 + (int)piStack_1138) * 0x30;
        piStack_1234 = *(int **)(iVar15 + 0x28 + iStack_10d8);
        piVar27 = (int *)(iVar15 + iStack_10d8);
        if (piStack_1234 != (int *)0x0) {
          iVar15 = *(int *)(iStack_10d8 + 0x24 + (int)piStack_1234 * 0x30);
          if (iVar15 == 0) {
            puStack_12f4 = (uint *)0x1;
          }
          else {
            do {
              iVar14 = *(int *)(iStack_10d8 + 0x24 + iVar15 * 0x30);
              puStack_12f4 = (uint *)((int)puStack_12f4 + (uint)(iVar14 == 0));
              if (iVar14 == 0) {
                iVar14 = *(int *)(iStack_10d8 + 0x20 + iVar15 * 0x30);
                while ((iVar26 = iVar14, (int *)iVar26 != piStack_1234 &&
                       (*(int *)(iStack_10d8 + 0x28 + iVar26 * 0x30) == iVar15))) {
                  iVar14 = *(int *)(iStack_10d8 + 0x20 + iVar26 * 0x30);
                  iVar15 = iVar26;
                }
                if (iVar26 == 0) {
                  iVar14 = iVar15;
                }
                else {
                  iVar14 = *(int *)(iStack_10d8 + 0x28 + iVar26 * 0x30);
                }
                if (((int *)iVar26 == piStack_1234) && (iVar14 == iVar15)) {
                  iVar14 = 0;
                }
              }
              iVar15 = iVar14;
            } while (iVar14 != 0);
          }
        }
        if (param_6[1] == (param_6[2] & 0x3fffffffU)) {
          piStack_ffc = piVar27;
          FUN_009afc20(&PTR_vftable_01b05524,param_6,0x10);
        }
        piVar16 = (int *)(param_6[1] * 0x10 + *param_6);
        if (piVar16 != (int *)0x0) {
          *piVar16 = (int)piStack_1234;
          piVar16[1] = iStack_1130;
          piVar16[2] = (int)puStack_12f4;
          piVar16[3] = -1;
        }
        param_6[1] = param_6[1] + 1;
        piStack_ffc = (int *)(*param_6 + (int)piStack_1138);
        puStack_112c = (uint *)piVar27[9];
        piStack_1234 = (int *)0x0;
        if (puStack_112c != (uint *)0x0) {
          iStack_10d8 = *param_7;
          iVar15 = *(int *)(iStack_10d8 + 0x24 + (int)puStack_112c * 0x30);
          if (iVar15 == 0) {
            piStack_1234 = (int *)0x1;
          }
          else {
            do {
              iVar14 = *(int *)(iStack_10d8 + 0x24 + iVar15 * 0x30);
              piStack_1234 = (int *)((int)piStack_1234 + (uint)(iVar14 == 0));
              if (iVar14 == 0) {
                iVar14 = *(int *)(iStack_10d8 + 0x20 + iVar15 * 0x30);
                while ((iVar26 = iVar14, (uint *)iVar26 != puStack_112c &&
                       (*(int *)(iStack_10d8 + 0x28 + iVar26 * 0x30) == iVar15))) {
                  iVar14 = *(int *)(iStack_10d8 + 0x20 + iVar26 * 0x30);
                  iVar15 = iVar26;
                }
                if (iVar26 == 0) {
                  iVar14 = iVar15;
                }
                else {
                  iVar14 = *(int *)(iStack_10d8 + 0x28 + iVar26 * 0x30);
                }
                if (((uint *)iVar26 == puStack_112c) && (iVar14 == iVar15)) {
                  iVar14 = 0;
                }
              }
              iVar15 = iVar14;
            } while (iVar14 != 0);
          }
        }
        pfStack_12a0 = (float *)((int)pfStack_12a0 + -1);
        *piStack_ffc = (int)puStack_112c;
        piStack_ffc[1] = iStack_1130;
        piStack_1138 = piStack_1138 + -4;
        piStack_ffc[2] = (int)piStack_1234;
        piStack_ffc[3] = -1;
      }
      pfStack_12a0 = (float *)((int)pfStack_12a0 + 1);
      piStack_1138 = piStack_1138 + 4;
    } while ((int)pfStack_12a0 < param_6[1]);
  }
  iVar15 = param_6[1];
  fStack_12c4 = (float)iVar15;
  if ((int)(param_8[0x11] & 0x3fffffffU) < iVar15) {
    iVar14 = (param_8[0x11] & 0x3fffffffU) * 2;
    if (iVar14 <= iVar15) {
      iVar14 = iVar15;
    }
    FUN_009afb80(&uStack_193c,&PTR_vftable_01b05524,param_8 + 0xf,iVar14,0x60);
  }
  else {
    uStack_193c = 0;
  }
  iVar14 = (param_8[0x10] - iVar15) + -1;
  if (-1 < iVar14) {
    piVar27 = (int *)(iVar14 * 0x60 + 8 + iVar15 * 0x60 + param_8[0xf]);
    do {
      piVar27[-1] = 0;
      if (-1 < *piVar27) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar27[-2],*piVar27 * 4);
      }
      piVar27[-2] = 0;
      *piVar27 = -0x80000000;
      iVar14 = iVar14 + -1;
      piVar27 = piVar27 + -0x18;
    } while (-1 < iVar14);
  }
  iVar15 = (int)fStack_12c4 - param_8[0x10];
  iStack_1130 = param_8[0x10] * 0x60 + param_8[0xf];
  puStack_112c = (uint *)0x0;
  if (3 < iVar15) {
    pfVar17 = (float *)(iStack_1130 + 0x88);
    iVar14 = (iVar15 - 4U >> 2) + 1;
    puStack_112c = (uint *)(iVar14 * 4);
    do {
      if (pfVar17 != (float *)0x88) {
        pfVar17[-0x22] = 0.0;
        pfVar17[-0x21] = 0.0;
        pfVar17[-0x20] = -0.0;
        pfVar17[-0x1e] = (float)DAT_01b057d0;
        pfVar17[-0x1d] = (float)DAT_01b057d4;
        pfVar17[-0x1c] = (float)DAT_01b057d8;
        pfVar17[-0x1b] = (float)DAT_01b057dc;
        pfVar17[-0x1a] = -pfVar17[-0x1e];
        pfVar17[-0x19] = -pfVar17[-0x1d];
        pfVar17[-0x18] = -pfVar17[-0x1c];
        pfVar17[-0x17] = -pfVar17[-0x1b];
      }
      if (pfVar17 != (float *)0x28) {
        pfVar17[-10] = 0.0;
        pfVar17[-9] = 0.0;
        pfVar17[-8] = -0.0;
        pfVar17[-6] = (float)DAT_01b057d0;
        pfVar17[-5] = (float)DAT_01b057d4;
        pfVar17[-4] = (float)DAT_01b057d8;
        pfVar17[-3] = (float)DAT_01b057dc;
        pfVar17[-2] = -pfVar17[-6];
        pfVar17[-1] = -pfVar17[-5];
        *pfVar17 = -pfVar17[-4];
        pfVar17[1] = -pfVar17[-3];
      }
      if (pfVar17 + 0xe != (float *)0x0) {
        pfVar17[0xe] = 0.0;
        pfVar17[0xf] = 0.0;
        pfVar17[0x10] = -0.0;
        pfVar17[0x12] = (float)DAT_01b057d0;
        pfVar17[0x13] = (float)DAT_01b057d4;
        pfVar17[0x14] = (float)DAT_01b057d8;
        pfVar17[0x15] = (float)DAT_01b057dc;
        pfVar17[0x16] = -pfVar17[0x12];
        pfVar17[0x17] = -pfVar17[0x13];
        pfVar17[0x18] = -pfVar17[0x14];
        pfVar17[0x19] = -pfVar17[0x15];
      }
      if (pfVar17 + 0x26 != (float *)0x0) {
        pfVar17[0x26] = 0.0;
        pfVar17[0x27] = 0.0;
        pfVar17[0x28] = -0.0;
        pfVar17[0x2a] = (float)DAT_01b057d0;
        pfVar17[0x2b] = (float)DAT_01b057d4;
        pfVar17[0x2c] = (float)DAT_01b057d8;
        pfVar17[0x2d] = (float)DAT_01b057dc;
        pfVar17[0x2e] = -pfVar17[0x2a];
        pfVar17[0x2f] = -pfVar17[0x2b];
        pfVar17[0x30] = -pfVar17[0x2c];
        pfVar17[0x31] = -pfVar17[0x2d];
      }
      pfVar17 = pfVar17 + 0x60;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  if ((int)puStack_112c < iVar15) {
    iVar15 = iVar15 - (int)puStack_112c;
    pfVar17 = (float *)((int)puStack_112c * 0x60 + 0x28 + iStack_1130);
    do {
      if (pfVar17 != (float *)0x28) {
        pfVar17[-10] = 0.0;
        pfVar17[-9] = 0.0;
        pfVar17[-8] = -0.0;
        pfVar17[-6] = (float)DAT_01b057d0;
        pfVar17[-5] = (float)DAT_01b057d4;
        pfVar17[-4] = (float)DAT_01b057d8;
        pfVar17[-3] = (float)DAT_01b057dc;
        pfVar17[-2] = -pfVar17[-6];
        pfVar17[-1] = -pfVar17[-5];
        *pfVar17 = -pfVar17[-4];
        pfVar17[1] = -pfVar17[-3];
      }
      pfVar17 = pfVar17 + 0x18;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  param_8[0x10] = (int)fStack_12c4;
  memset((void *)param_8[0xf],0,param_8[0x10] * 0x60);
  puStack_12f4 = (uint *)0x0;
  puStack_1134 = (undefined4 *)0x0;
  fStack_10d4 = 0.0;
  uStack_1048 = CONCAT44(0xffffffff,(uint)uStack_1048);
  fVar18 = (float)(**(code **)(*param_3 + 4))();
  fStack_ec0 = fVar18;
  if (fVar18 == 0.0) {
    puStack_104c = (undefined4 *)0x0;
LAB_00dab72c:
    piStack_ffc = (int *)0x80000000;
  }
  else {
    iStack_1968 = (int)fVar18 * 8;
    puStack_104c = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&iStack_1968);
    piStack_ffc = (int *)((int)(iStack_1968 + (iStack_1968 >> 0x1f & 7U)) >> 3);
    if (piStack_ffc == (int *)0x0) goto LAB_00dab72c;
  }
  if (0 < (int)fVar18) {
    puVar19 = puStack_104c;
    do {
      if (puVar19 != (undefined4 *)0x0) {
        *puVar19 = 0xffffffff;
        puVar19[1] = uStack_1048._4_4_;
      }
      puVar19 = puVar19 + 2;
      fVar18 = (float)((int)fVar18 + -1);
    } while (fVar18 != 0.0);
  }
  puVar19 = (undefined4 *)(param_7[6] * 0x30 + *param_7);
  puStack_12c0 = (uint *)*puVar19;
  puStack_12bc = (uint *)puVar19[1];
  puStack_12b8 = (uint *)puVar19[2];
  puStack_12b4 = (uint *)puVar19[3];
  puStack_12b0 = (uint *)puVar19[4];
  puStack_12ac = (uint *)puVar19[5];
  puStack_12a8 = (uint *)puVar19[6];
  puStack_12a4 = (uint *)puVar19[7];
  fStack_1030 = DAT_01ed3cb0;
  fStack_11c0 = ((float)puStack_12b0 - (float)puStack_12c0) * DAT_01ed3cb0;
  puStack_102c = DAT_01ed3cb4;
  puStack_1028 = DAT_01ed3cb8;
  fStack_11bc = (float)DAT_01ed3cb4 * ((float)puStack_12ac - (float)puStack_12bc);
  puStack_1024 = DAT_01ed3cbc;
  fStack_11b8 = ((float)puStack_12a8 - (float)puStack_12b8) * (float)DAT_01ed3cb8;
  uStack_11b4 = CONCAT44(uStack_11b4._4_4_,
                         ((float)puStack_12a4 - (float)puStack_12b4) * (float)DAT_01ed3cbc);
  iVar15 = param_6[1];
  puStack_11d0 = puStack_12c0;
  puStack_11cc = puStack_12bc;
  puStack_11c8 = puStack_12b8;
  puStack_11c4 = puStack_12b4;
  if (iVar15 == 0) {
    iStack_10d8 = 0;
  }
  else {
    aiStack_1964[0] = iVar15 * 0x430;
    iStack_10d8 = (**(code **)(PTR_vftable_01b05524 + 0xc))(aiStack_1964);
    puStack_f14 = (uint *)(aiStack_1964[0] / 0x430);
    if (puStack_f14 != (uint *)0x0) goto LAB_00dab8e0;
  }
  puStack_f14 = (uint *)0x80000000;
LAB_00dab8e0:
  if (0 < iVar15) {
    puVar19 = (undefined4 *)(iStack_10d8 + 0x424);
    do {
      if (puVar19 != (undefined4 *)0x424) {
        puVar19[-0x81] = 0;
        *puVar19 = 0;
      }
      puVar19 = puVar19 + 0x10c;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  aiStack_172c[4] = 0;
  puStack_1718 = (uint *)0x0;
  uStack_1714 = 0x80000000;
  if (*(int *)(param_1 + 0xc) == 2) {
    puVar30 = (uint *)param_6[1];
    puStack_1748 = puVar30;
    if ((int)puVar30 < 1) {
      auStack_1944[0] = 0;
    }
    else {
      FUN_009afb80(auStack_1944,&PTR_vftable_01b05524,aiStack_172c + 4,
                   ((int)puVar30 < 0) - 1 & (uint)puVar30,0xc);
    }
    puVar28 = (undefined1 *)((int)puStack_1718 + (-1 - (int)puVar30));
    if (-1 < (int)puVar28) {
      do {
        FUN_009de110(&PTR_vftable_01b05524);
        puVar28 = puVar28 + -1;
      } while (-1 < (int)puVar28);
    }
    iVar15 = (int)puStack_1748 - (int)puStack_1718;
    puVar19 = (undefined4 *)(aiStack_172c[4] + (int)puStack_1718 * 0xc);
    if (0 < iVar15) {
      do {
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = 0;
          puVar19[1] = 0;
          puVar19[2] = 0xffffffff;
        }
        puVar19 = puVar19 + 3;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    puStack_1718 = puStack_1748;
  }
  fStack_12c4 = 0.0;
  puStack_1124 = (uint *)0x0;
  if (0 < param_6[1]) {
    do {
      pfVar17 = (float *)(*(int *)(*param_6 + (int)puStack_1124 * 0x10) * 0x30 + *param_7);
      iVar14 = (int)puStack_1124 * 0x430 + iStack_10d8;
      fStack_1210 = *pfVar17;
      fStack_120c = pfVar17[1];
      fStack_1208 = pfVar17[2];
      fStack_1204 = pfVar17[3];
      fStack_1200 = pfVar17[4];
      fStack_11fc = pfVar17[5];
      fStack_11f8 = pfVar17[6];
      fStack_11f4 = pfVar17[7];
      iVar15 = *(int *)(*param_6 + (int)puStack_1124 * 0x10);
      if (iVar15 != 0) {
        iVar26 = *param_7;
        iVar29 = *(int *)(iVar26 + 0x24 + iVar15 * 0x30);
        if (iVar29 == 0) {
          iVar26 = *(int *)(iVar14 + 0x424);
          *(int *)(iVar14 + 0x424) = iVar26 + 1;
          *(int *)(iVar14 + 0x224 + iVar26 * 4) = iVar15;
          uVar4 = *(undefined4 *)(*param_7 + 0x28 + iVar15 * 0x30);
          iVar15 = *(int *)(iVar14 + 0x220);
          *(int *)(iVar14 + 0x220) = iVar15 + 1;
          *(undefined4 *)(iVar14 + 0x20 + iVar15 * 4) = uVar4;
        }
        else {
          while( true ) {
            iVar10 = iVar29;
            iStack_1130 = iVar15;
            if (iVar10 == 0) break;
            if (*(int *)(iVar26 + 0x24 + iVar10 * 0x30) == 0) {
              iVar26 = *(int *)(iVar14 + 0x424);
              *(int *)(iVar14 + 0x424) = iVar26 + 1;
              *(int *)(iVar14 + 0x224 + iVar26 * 4) = iVar10;
              puStack_1748 = *(uint **)(*param_7 + 0x28 + iVar10 * 0x30);
              iVar26 = *(int *)(iVar14 + 0x220);
              *(int *)(iVar14 + 0x220) = iVar26 + 1;
              *(uint **)(iVar14 + 0x20 + iVar26 * 4) = puStack_1748;
            }
            iVar26 = *param_7;
            iVar29 = *(int *)(iVar26 + 0x24 + iVar10 * 0x30);
            if (iVar29 == 0) {
              iVar29 = *(int *)(iVar26 + 0x20 + iVar10 * 0x30);
              while ((iVar9 = iVar29, iVar9 != iVar15 &&
                     (*(int *)(iVar26 + 0x28 + iVar9 * 0x30) == iVar10))) {
                iVar29 = *(int *)(iVar26 + 0x20 + iVar9 * 0x30);
                iVar10 = iVar9;
              }
              if (iVar9 == 0) {
                iVar29 = iVar10;
              }
              else {
                iVar29 = *(int *)(iVar26 + 0x28 + iVar9 * 0x30);
              }
              if ((iVar9 == iVar15) && (iVar29 == iVar10)) {
                iVar29 = 0;
              }
            }
          }
        }
      }
      iVar15 = *(int *)(iVar14 + 0x220);
      fStack_10d4 = (float)((int)fStack_10d4 + iVar15);
      if (0 < iVar15) {
        pfStack_12a0 = (float *)(iVar14 + 0x20);
        puVar19 = puStack_104c;
        iStack_1130 = iVar15;
        do {
          if ((int)*pfStack_12a0 - (int)fStack_f84 < 0) {
            if (*(int *)(param_1 + 0xc) != 2) {
              aiStack_13e0[0] = 0;
              aiStack_13e0[1] = 0;
              aiStack_13e0[2] = 0;
              aiStack_13e0[3] = 0;
              fVar18 = *pfStack_12a0;
              if ((int)fVar18 < local_f68) {
                uVar21 = *(uint *)(*param_5 + (int)fVar18 * 0xc);
                puVar30 = (uint *)(*param_5 + (int)fVar18 * 0xc);
                puStack_1748 = (uint *)(((uVar21 >> 0x1e) + 1) % 3);
                (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                          (uVar21 & 0x3fffffff,aiStack_1670 + 2);
                aiStack_1670[0] = *(int *)(param_3[2] + aiStack_1670[0] * 4);
                aiStack_1670[1] = *(int *)(param_3[2] + aiStack_1670[1] * 4);
                aiStack_1670[2] = *(int *)(param_3[2] + aiStack_1670[2] * 4);
                aiStack_1400[6] = aiStack_1670[(int)puStack_1750];
                puStack_1750 = (uint *)(((*puVar30 >> 0x1e) + 2) % 3);
                (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                          (*puVar30 & 0x3fffffff,aiStack_1690 + 2);
                aiStack_1690[0] = *(int *)(param_3[2] + aiStack_1690[0] * 4);
                aiStack_1690[1] = *(int *)(param_3[2] + aiStack_1690[1] * 4);
                aiStack_1690[2] = *(int *)(param_3[2] + aiStack_1690[2] * 4);
                aiStack_1400[5] = aiStack_1690[uStack_1758];
                uStack_1758 = ((puVar30[1] >> 0x1e) + 1) % 3;
                (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                          (puVar30[1] & 0x3fffffff,aiStack_16b0 + 2);
                aiStack_16b0[0] = *(int *)(param_3[2] + aiStack_16b0[0] * 4);
                aiStack_16b0[1] = *(int *)(param_3[2] + aiStack_16b0[1] * 4);
                aiStack_16b0[2] = *(int *)(param_3[2] + aiStack_16b0[2] * 4);
                aiStack_1400[4] = aiStack_16b0[(int)puStack_1760];
                uVar21 = puVar30[1];
                (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                          (uVar21 & 0x3fffffff,aiStack_16d4 + 3);
                aiStack_16b0[0] = *(int *)(param_3[2] + aiStack_16b0[0] * 4);
                aiStack_16b0[1] = *(int *)(param_3[2] + aiStack_16b0[1] * 4);
                aiStack_16b0[2] = *(int *)(param_3[2] + aiStack_16b0[2] * 4);
                aiStack_13e0[3] = aiStack_16b0[((uVar21 >> 0x1e) + 2) % 3];
                puVar19 = puStack_104c;
              }
              else {
                (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                          ((int)fVar18 - param_5[1],aiStack_13e0);
                aiStack_13e0[0] = *(int *)(param_3[2] + aiStack_13e0[0] * 4);
                aiStack_13e0[1] = *(int *)(param_3[2] + aiStack_13e0[1] * 4);
                aiStack_13e0[3] = *(int *)(param_3[2] + aiStack_13e0[2] * 4);
                aiStack_13e0[2] = aiStack_13e0[3];
              }
              piStack_1234 = (int *)0x0;
              do {
                iVar15 = aiStack_13e0[(int)piStack_1234];
                if (puVar19[iVar15 * 2] != -2) {
                  if (*(int *)(param_1 + 0xc) == 1) {
                    puStack_1134 = (undefined4 *)((int)puStack_1134 + 1);
                    puVar19[iVar15 * 2] = (undefined1 *)((int)puStack_1124 + 1);
                  }
                  else if ((*(char *)(param_1 + 4) != '\0') &&
                          ((**(code **)(*param_3 + 8))(iVar15,auStack_1310), (bStack_1304 & 1) != 0)
                          ) {
                    puStack_1134 = (undefined4 *)((int)puStack_1134 + 1);
                    puVar19[iVar15 * 2] = (undefined1 *)((int)puStack_1124 + 1);
                  }
                  puVar30 = (uint *)puVar19[iVar15 * 2];
                  if (puVar30 == (uint *)0xffffffff) {
                    if (*(float *)(param_1 + 0x28) < 3.40282e+38) {
                      (**(code **)(*param_3 + 8))(aiStack_13e0[(int)piStack_1234],&fStack_13b0);
                      puStack_1868 = DAT_01b055e0;
                      if ((float)DAT_01b055e0 < fStack_1200 - fStack_1210) {
                        puStack_1868 = (uint *)(fStack_1200 - fStack_1210);
                      }
                      uStack_11b4 = CONCAT44(puStack_1868,(float)uStack_11b4);
                      puStack_176c = DAT_01b055e4;
                      if ((float)DAT_01b055e4 < fStack_11fc - fStack_120c) {
                        puStack_176c = (uint *)(fStack_11fc - fStack_120c);
                      }
                      puStack_11ac = puStack_176c;
                      puStack_1774 = DAT_01b055e8;
                      if ((float)DAT_01b055e8 < fStack_11f8 - fStack_1208) {
                        puStack_1774 = (uint *)(fStack_11f8 - fStack_1208);
                      }
                      puStack_11a8 = puStack_1774;
                      puStack_177c = DAT_01b055ec;
                      if ((float)DAT_01b055ec < fStack_11f4 - fStack_1204) {
                        puStack_177c = (uint *)(fStack_11f4 - fStack_1204);
                      }
                      puStack_11a4 = puStack_177c;
                      fVar18 = 0.0;
                      if ((float)puStack_1868 == 0.0) {
                        puStack_f10 = (uint *)0x0;
                      }
                      else {
                        puStack_ff4 = (uint *)((int)((uint)(puStack_1868 + 0x1fe00000) ^
                                                    (uint)puStack_1868) >> 0x1f &
                                              0x7f000000U - (int)puStack_1868);
                        fVar24 = (2.0 - (float)puStack_ff4 * (float)puStack_1868) *
                                 (float)puStack_ff4;
                        fVar24 = (2.0 - fVar24 * (float)puStack_1868) * fVar24;
                        puStack_f10 = (uint *)((2.0 - fVar24 * (float)puStack_1868) * fVar24);
                      }
                      fVar24 = fVar18;
                      if ((float)puStack_176c != 0.0) {
                        piStack_1138 = (int *)((int)((uint)(puStack_176c + 0x1fe00000) ^
                                                    (uint)puStack_176c) >> 0x1f &
                                              0x7f000000U - (int)puStack_176c);
                        fVar24 = (float)piStack_1138 *
                                 (2.0 - (float)puStack_176c * (float)piStack_1138);
                        fVar24 = (2.0 - (float)puStack_176c * fVar24) * fVar24;
                        fVar24 = fVar24 * (2.0 - (float)puStack_176c * fVar24);
                      }
                      fVar6 = fVar18;
                      if ((float)puStack_1774 != 0.0) {
                        fStack_1050 = (float)((int)((uint)(puStack_1774 + 0x1fe00000) ^
                                                   (uint)puStack_1774) >> 0x1f &
                                             0x7f000000U - (int)puStack_1774);
                        fVar6 = fStack_1050 * (2.0 - (float)puStack_1774 * fStack_1050);
                        fVar6 = (2.0 - (float)puStack_1774 * fVar6) * fVar6;
                        fVar6 = fVar6 * (2.0 - (float)puStack_1774 * fVar6);
                      }
                      if ((float)puStack_177c != 0.0) {
                        puStack_113c = (uint *)((int)((uint)(puStack_177c + 0x1fe00000) ^
                                                     (uint)puStack_177c) >> 0x1f &
                                               0x7f000000U - (int)puStack_177c);
                        fVar18 = (2.0 - (float)puStack_113c * (float)puStack_177c) *
                                 (float)puStack_113c;
                        fVar18 = (2.0 - fVar18 * (float)puStack_177c) * fVar18;
                        fVar18 = (2.0 - fVar18 * (float)puStack_177c) * fVar18;
                      }
                      puStack_1040 = (uint *)((fStack_13b0 - fStack_1210) * (float)puStack_f10);
                      puStack_103c = (uint *)((fStack_13ac - fStack_120c) * fVar24);
                      puStack_1038 = (uint *)((fStack_13a8 - fStack_1208) * fVar6);
                      puVar30 = (uint *)((fStack_13a4 - fStack_1204) * fVar18);
                      puStack_112c = (uint *)&DAT_00000004;
                      if ((float)DAT_01b055f8 <= (float)puStack_1038) {
                        puStack_112c = (uint *)0x0;
                      }
                      if ((float)DAT_01b055f0 <= (float)puStack_1040) {
                        puStack_1040 = DAT_01b055f0;
                      }
                      else {
                      }
                      if ((float)DAT_01b055f4 <= (float)puStack_103c) {
                        puStack_103c = DAT_01b055f4;
                      }
                      else {
                      }
                      if (puStack_112c == (uint *)0x0) {
                        puStack_1038 = DAT_01b055f8;
                      }
                      else {
                      }
                      puStack_1034 = DAT_01b055fc;
                      if ((float)puVar30 < (float)DAT_01b055fc) {
                        puStack_1034 = puVar30;
                      }
                      puStack_1784 = puStack_1040;
                      if ((float)puStack_1040 < (float)DAT_01b055e0) {
                        puStack_1784 = DAT_01b055e0;
                      }
                      puStack_f80 = puStack_1784;
                      puStack_178c = puStack_103c;
                      if ((float)puStack_103c < (float)DAT_01b055e4) {
                        puStack_178c = DAT_01b055e4;
                      }
                      puStack_f7c = puStack_178c;
                      puStack_1794 = puStack_1038;
                      if ((float)puStack_1038 < (float)DAT_01b055e8) {
                        puStack_1794 = DAT_01b055e8;
                      }
                      puStack_f78 = puStack_1794;
                      uStack_1744 = DAT_01b055ec;
                      puStack_1764 = puStack_1034;
                      if ((float)puStack_1034 < (float)DAT_01b055ec) {
                        puStack_1764 = DAT_01b055ec;
                      }
                      uStack_1048._0_4_ = (uint)(longlong)ROUND((float)puStack_1794 * 1023.0 + 0.5);
                      uVar21 = (uint)uStack_1048 << 0xb;
                      uStack_1048._0_4_ = (uint)(longlong)ROUND((float)puStack_178c * 2047.0 + 0.5);
                      uVar21 = uVar21 | (uint)uStack_1048;
                      puStack_12c8 = (undefined1 *)CONCAT22(puStack_12c8._2_2_,in_FPUControlWord);
                      uStack_1048 = (ulonglong)ROUND((float)puStack_1784 * 2047.0 + 0.5);
                      uVar12 = uStack_1048;
                      uVar21 = uVar21 << 0xb | (uint)uStack_1048;
                      puStack_f30 = (uint *)((float)((uint)uStack_1048 & 0x7ff) * 0.0004885198);
                      puStack_1748 = (uint *)(uVar21 >> 0x16);
                      fStack_f28 = (float)(int)puStack_1748 * 0.0009775171;
                      fVar18 = fStack_13b0 -
                               ((float)puStack_f30 * (fStack_1200 - fStack_1210) + fStack_1210);
                      fVar6 = fStack_13ac -
                              ((float)(uVar21 >> 0xb & 0x7ff) * 0.0004885198 *
                               (fStack_11fc - fStack_120c) + fStack_120c);
                      fVar24 = fStack_13a8 -
                               ((float)(int)puStack_1748 * 0.0009775171 *
                                (fStack_11f8 - fStack_1208) + fStack_1208);
                      fVar18 = fVar6 * fVar6 + fVar18 * fVar18 + fVar24 * fVar24;
                      fVar24 = 0.0;
                      if (0.0 < fVar18) {
                        fVar24 = 1.0 / SQRT(fVar18);
                      }
                      uStack_1048 = uVar12;
                      if (*(float *)(param_1 + 0x28) < fVar24 * fVar18) {
                        fStack_12c4 = (float)((int)fStack_12c4 + 1);
                        puStack_1134 = (undefined4 *)((int)puStack_1134 + 1);
                        puVar19[iVar15 * 2] = (undefined1 *)((int)puStack_1124 + 1);
                      }
                    }
                    puVar30 = (uint *)puVar19[iVar15 * 2];
                    if (puVar30 == (uint *)0xffffffff) {
                      puStack_1134 = (undefined4 *)((int)puStack_1134 + 1);
                      puVar19[iVar15 * 2] = puStack_1124;
                      goto LAB_00dac7c0;
                    }
                  }
                  if (puVar30 != puStack_1124) {
                    puStack_1134 = (undefined4 *)((int)puStack_1134 + -1);
                    puStack_12f4 = (uint *)((int)puStack_12f4 + 1);
                    puVar19[iVar15 * 2] = 0xfffffffe;
                  }
                }
LAB_00dac7c0:
                piStack_1234 = (int *)((int)piStack_1234 + 1);
              } while ((int)piStack_1234 < 4);
            }
          }
          else {
            uStack_1058 = 0x7f7fffee;
            iStack_1070 = 0;
            uStack_106c = 0;
            uStack_1068 = 0;
            uStack_105c = 0;
            puStack_1090 = DAT_01b057d0;
            fStack_1080 = -(float)DAT_01b057d0;
            puStack_108c = DAT_01b057d4;
            fStack_107c = -(float)DAT_01b057d4;
            puStack_1088 = DAT_01b057d8;
            puStack_1084 = DAT_01b057dc;
            fStack_1078 = -(float)DAT_01b057d8;
            uStack_1054 = 1;
            fStack_1074 = -(float)DAT_01b057dc;
            FUN_00da0ae0((int)*pfStack_12a0 - (int)fStack_f84,&puStack_1090);
            puStack_12f4 = (uint *)((int)puStack_12f4 + iStack_1070);
          }
          pfStack_12a0 = pfStack_12a0 + 1;
          iStack_1130 = iStack_1130 + -1;
        } while (iStack_1130 != 0);
      }
      puStack_1124 = (uint *)((int)puStack_1124 + 1);
    } while ((int)puStack_1124 < param_6[1]);
  }
  fVar18 = fStack_12c4;
  if (((*(byte *)(param_1 + 0x14) & 1) != 0) && (fStack_12c4 != 0.0)) {
    FUN_009b79a0(auStack_880,0x200);
    pcVar34 = " vertices in order to comply with compression error constraint.";
    FUN_009b7f80("Promoted ");
    FUN_009b8040(fVar18);
    FUN_009b7f80(pcVar34);
    FUN_009b7890(0,auStack_880,0,0);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pfStack_12a0 = (float *)0x0;
  if (0 < param_6[1]) {
    piStack_1138 = (int *)(iStack_10d8 + 0x20);
    iStack_1130 = 0;
    do {
      uStack_1744 = (uint *)(param_8[0xf] + iStack_1130);
      puStack_1260 = DAT_01b057d0;
      puStack_1250 = (uint *)-(float)DAT_01b057d0;
      puStack_125c = DAT_01b057d4;
      puStack_124c = (uint *)-(float)DAT_01b057d4;
      puStack_1258 = DAT_01b057d8;
      puStack_1254 = DAT_01b057dc;
      puStack_1248 = (uint *)-(float)DAT_01b057d8;
      puStack_1244 = (uint *)-(float)DAT_01b057dc;
      piVar27 = piStack_1138;
      if (0 < piStack_1138[0x80]) {
        fStack_12c4 = (float)piStack_1138[0x80];
        piStack_1234 = piStack_1138;
        do {
          if (*piStack_1234 - (int)fStack_f84 < 0) {
            aiStack_13e0[4] = 0;
            aiStack_13e0[5] = 0;
            aiStack_13e0[6] = 0;
            aiStack_13e0[7] = 0;
            iVar15 = *piStack_1234;
            if (iVar15 < local_f68) {
              uVar21 = *(uint *)(*param_5 + iVar15 * 0xc);
              puVar30 = (uint *)(*param_5 + iVar15 * 0xc);
              puStack_113c = (uint *)(((uVar21 >> 0x1e) + 1) % 3);
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(uVar21 & 0x3fffffff,aiStack_16d4 + 3)
              ;
              aiStack_16d4[1] = *(int *)(param_3[2] + aiStack_16d4[1] * 4);
              aiStack_16d4[2] = *(int *)(param_3[2] + aiStack_16d4[2] * 4);
              aiStack_16d4[3] = *(int *)(param_3[2] + aiStack_16d4[3] * 4);
              aiStack_13e0[2] = aiStack_16d4[uStack_1144 + 1];
              uStack_1144 = ((*puVar30 >> 0x1e) + 2) % 3;
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                        (*puVar30 & 0x3fffffff,aiStack_16f0 + 2);
              aiStack_16f0[0] = *(int *)(param_3[2] + aiStack_16f0[0] * 4);
              aiStack_16f0[1] = *(int *)(param_3[2] + aiStack_16f0[1] * 4);
              aiStack_16f0[2] = *(int *)(param_3[2] + aiStack_16f0[2] * 4);
              aiStack_13e0[1] = aiStack_16f0[(int)fStack_114c];
              fStack_114c = (float)(((puVar30[1] >> 0x1e) + 1) % 3);
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                        (puVar30[1] & 0x3fffffff,aiStack_1710 + 2);
              aiStack_1710[0] = *(int *)(param_3[2] + aiStack_1710[0] * 4);
              aiStack_1710[1] = *(int *)(param_3[2] + aiStack_1710[1] * 4);
              aiStack_1710[2] = *(int *)(param_3[2] + aiStack_1710[2] * 4);
              aiStack_13e0[0] = aiStack_1710[(int)fStack_1154];
              uVar21 = puVar30[1];
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(uVar21 & 0x3fffffff,aiStack_172c + 4)
              ;
              aiStack_1710[3] = *(int *)(param_3[2] + aiStack_1710[3] * 4);
              iStack_1700 = *(int *)(param_3[2] + iStack_1700 * 4);
              iStack_16fc = *(int *)(param_3[2] + iStack_16fc * 4);
              aiStack_13e0[7] = aiStack_1710[((uVar21 >> 0x1e) + 2) % 3 + 3];
              piVar27 = piStack_1138;
            }
            else {
              puStack_113c = *(uint **)(param_3[1] + 4);
              (**(code **)(*puStack_113c + 0x10))(iVar15 - param_5[1],aiStack_13e0 + 4);
              aiStack_13e0[4] = *(int *)(param_3[2] + aiStack_13e0[4] * 4);
              aiStack_13e0[5] = *(int *)(param_3[2] + aiStack_13e0[5] * 4);
              aiStack_13e0[7] = *(int *)(param_3[2] + aiStack_13e0[6] * 4);
              aiStack_13e0[6] = aiStack_13e0[7];
            }
            puStack_112c = (uint *)0x0;
            do {
              if (puStack_104c[aiStack_13e0[(int)(puStack_112c + 1)] * 2] != -2) {
                (**(code **)(*param_3 + 8))(aiStack_13e0[(int)(puStack_112c + 1)],&puStack_13c0);
                puStack_179c = puStack_13c0;
                if ((float)puStack_1260 <= (float)puStack_13c0) {
                  puStack_179c = puStack_1260;
                }
                puStack_1260 = puStack_179c;
                puStack_17a4 = puStack_13bc;
                if ((float)puStack_125c <= (float)puStack_13bc) {
                  puStack_17a4 = puStack_125c;
                }
                puStack_125c = puStack_17a4;
                puStack_17ac = puStack_13b8;
                if ((float)puStack_1258 <= (float)puStack_13b8) {
                  puStack_17ac = puStack_1258;
                }
                puStack_1258 = puStack_17ac;
                puStack_17b4 = puStack_13b4;
                if ((float)puStack_1254 <= (float)puStack_13b4) {
                  puStack_17b4 = puStack_1254;
                }
                puStack_1254 = puStack_17b4;
                puStack_17bc = puStack_13c0;
                if ((float)puStack_13c0 < (float)puStack_1250) {
                  puStack_17bc = puStack_1250;
                }
                puStack_1250 = puStack_17bc;
                puStack_17c4 = puStack_13bc;
                if ((float)puStack_13bc < (float)puStack_124c) {
                  puStack_17c4 = puStack_124c;
                }
                puStack_124c = puStack_17c4;
                puStack_17cc = puStack_13b8;
                if ((float)puStack_13b8 < (float)puStack_1248) {
                  puStack_17cc = puStack_1248;
                }
                puStack_1248 = puStack_17cc;
                puStack_1748 = puStack_1244;
                puStack_113c = puStack_13b4;
                puStack_17d4 = puStack_13b4;
                if ((float)puStack_13b4 < (float)puStack_1244) {
                  puStack_17d4 = puStack_1244;
                }
                puStack_1244 = puStack_17d4;
              }
              puStack_112c = (uint *)((int)puStack_112c + 1);
            } while ((int)puStack_112c < 4);
          }
          piStack_1234 = piStack_1234 + 1;
          fStack_12c4 = (float)((int)fStack_12c4 + -1);
        } while (fStack_12c4 != 0.0);
      }
      piVar27[-8] = (int)puStack_1260;
      piVar27[-7] = (int)puStack_125c;
      piVar27[-6] = (int)puStack_1258;
      piVar27[-5] = (int)puStack_1254;
      piVar27[-4] = (int)puStack_1250;
      piVar27[-3] = (int)puStack_124c;
      piVar27[-2] = (int)puStack_1248;
      piVar27[-1] = (int)puStack_1244;
      fStack_1030 = DAT_01ed3cc0;
      puStack_102c = DAT_01ed3cc4;
      puStack_1028 = DAT_01ed3cc8;
      puStack_11a0 = puStack_1260;
      fStack_1190 = DAT_01ed3cc0 * ((float)puStack_1250 - (float)puStack_1260);
      puStack_1194 = puStack_1254;
      puStack_1024 = DAT_01ed3ccc;
      fStack_118c = (float)DAT_01ed3cc4 * ((float)puStack_124c - (float)puStack_125c);
      puStack_119c = puStack_125c;
      iStack_1130 = iStack_1130 + 0x60;
      puStack_1198 = puStack_1258;
      piStack_1138 = piVar27 + 0x10c;
      fStack_1188 = ((float)puStack_1248 - (float)puStack_1258) * (float)DAT_01ed3cc8;
      fStack_1184 = (float)DAT_01ed3ccc * ((float)puStack_1244 - (float)puStack_1254);
      uStack_1744[0xc] = (uint)puStack_1260;
      uStack_1744[0xd] = (uint)puStack_125c;
      uStack_1744[0xe] = (uint)puStack_1258;
      uStack_1744[0xf] = (uint)puStack_1254;
      uStack_1744[0xf] = (uint)fStack_1190;
      uStack_1744[0x10] = (uint)fStack_118c;
      uStack_1744[0x11] = (uint)fStack_1188;
      pfStack_12a0 = (float *)((int)pfStack_12a0 + 1);
    } while ((int)pfStack_12a0 < param_6[1]);
  }
  if ((int)(param_8[0x14] & 0x3fffffffU) < (int)fStack_10d4) {
    fVar18 = (float)((param_8[0x14] & 0x3fffffffU) * 2);
    fVar24 = fStack_10d4;
    if ((int)fStack_10d4 < (int)fVar18) {
      fVar24 = fVar18;
    }
    FUN_009afb80(auStack_194c,&PTR_vftable_01b05524,param_8 + 0x12,fVar24,4);
  }
  else {
    auStack_194c[0] = 0;
  }
  puVar30 = puStack_12f4;
  iVar15 = (int)puStack_12f4 * 4;
  if ((int)(param_8[0x17] & 0x3fffffffU) < iVar15) {
    iVar14 = (param_8[0x17] & 0x3fffffffU) * 2;
    if (iVar15 < iVar14) {
      iVar15 = iVar14;
    }
    FUN_009afb80(auStack_1954,&PTR_vftable_01b05524,param_8 + 0x15,iVar15,2);
  }
  else {
    auStack_1954[0] = 0;
  }
  if ((int)(param_8[0x1d] & 0x3fffffffU) < (int)puVar30) {
    puVar22 = (uint *)((param_8[0x1d] & 0x3fffffffU) * 2);
    if ((int)puVar30 < (int)puVar22) {
      puVar30 = puVar22;
    }
    FUN_009afb80(auStack_195c,&PTR_vftable_01b05524,param_8 + 0x1b,puVar30,8);
  }
  else {
    auStack_195c[0] = 0;
  }
  if ((int)(param_8[0x1a] & 0x3fffffffU) < (int)puStack_1134) {
    fVar18 = (float)((param_8[0x1a] & 0x3fffffffU) * 2);
    puVar19 = puStack_1134;
    if ((int)puStack_1134 < (int)fVar18) {
      puVar19 = (undefined4 *)fVar18;
    }
    FUN_009afb80(&uStack_1938,&PTR_vftable_01b05524,param_8 + 0x18,puVar19,4);
  }
  else {
    uStack_1938 = 0;
  }
  piStack_1138 = (int *)0x0;
  if (0 < param_6[1]) {
    do {
      pfStack_12a0 = (float *)((int)piStack_1138 * 0x430 + iStack_10d8);
      iStack_1130 = (int)piStack_1138 * 0x60 + param_8[0xf];
      piStack_1234 = (int *)0x0;
      fStack_11f0 = *(float *)(iStack_1130 + 0x30);
      fStack_11ec = *(float *)(iStack_1130 + 0x34);
      fStack_11e8 = *(float *)(iStack_1130 + 0x38);
      fStack_11e4 = *(float *)(iStack_1130 + 0x3c);
      fStack_11e0 = *(float *)(iStack_1130 + 0x3c);
      fStack_11dc = *(float *)(iStack_1130 + 0x40);
      fStack_11d8 = *(float *)(iStack_1130 + 0x44);
      fStack_11d4 = 0.0;
      puStack_fa4 = (uint *)pfStack_12a0[0x88];
      *(undefined1 *)(iStack_1130 + 0x58) = 0;
      *(int *)(iStack_1130 + 0x48) = param_8[0x19];
      if (0 < (int)puStack_fa4) {
        puStack_113c = (uint *)((int)piStack_1138 * 0x10c + 8);
        do {
          puVar19 = (undefined4 *)((int)pfStack_12a0[(int)piStack_1234 + 0x89] * 0x30 + *param_7);
          puStack_12f0 = (uint *)*puVar19;
          puStack_12ec = (uint *)puVar19[1];
          puStack_12e8 = (uint *)puVar19[2];
          puStack_12e4 = (uint *)puVar19[3];
          puStack_12e0 = (uint *)puVar19[4];
          puStack_12dc = (uint *)puVar19[5];
          puStack_12d8 = (uint *)puVar19[6];
          puStack_12d4 = (uint *)puVar19[7];
          puVar30 = (uint *)(*(int *)(iStack_10d8 + ((int)piStack_1234 + (int)puStack_113c) * 4) -
                            (int)fStack_f84);
          puStack_1748 = puVar30;
          if ((int)puVar30 < 0) {
            aiStack_1400[0] = 0;
            aiStack_1400[1] = 0;
            aiStack_1400[2] = 0;
            aiStack_1400[3] = 0;
            iVar15 = *(int *)(iStack_10d8 + (int)((int)piStack_1234 + (int)puStack_113c) * 4);
            if (iVar15 < local_f68) {
              uVar21 = *(uint *)(*param_5 + iVar15 * 0xc);
              puVar30 = (uint *)(*param_5 + iVar15 * 0xc);
              puStack_1748 = (uint *)(((uVar21 >> 0x1e) + 1) % 3);
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(uVar21 & 0x3fffffff,aiStack_1670 + 5)
              ;
              aiStack_1670[3] = *(int *)(param_3[2] + aiStack_1670[3] * 4);
              iStack_1660 = *(int *)(param_3[2] + iStack_1660 * 4);
              aiStack_165c[0] = *(int *)(param_3[2] + aiStack_165c[0] * 4);
              iStack_1408 = aiStack_1670[(int)((int)puStack_1750 + 3)];
              puStack_1750 = (uint *)(((*puVar30 >> 0x1e) + 2) % 3);
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                        (*puVar30 & 0x3fffffff,aiStack_16d4 + 4);
              aiStack_16d4[2] = *(int *)(param_3[2] + aiStack_16d4[2] * 4);
              aiStack_16d4[3] = *(int *)(param_3[2] + aiStack_16d4[3] * 4);
              iStack_16c4 = *(int *)(param_3[2] + iStack_16c4 * 4);
              iStack_140c = aiStack_16d4[uStack_1758 + 2];
              uStack_1758 = ((puVar30[1] >> 0x1e) + 1) % 3;
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                        (puVar30[1] & 0x3fffffff,aiStack_16b0 + 5);
              aiStack_16b0[3] = *(int *)(param_3[2] + aiStack_16b0[3] * 4);
              iStack_16a0 = *(int *)(param_3[2] + iStack_16a0 * 4);
              aiStack_169c[0] = *(int *)(param_3[2] + aiStack_169c[0] * 4);
              iStack_1410 = aiStack_16b0[(int)((int)puStack_1760 + 3)];
              uVar21 = puVar30[1];
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(uVar21 & 0x3fffffff,aiStack_16f0 + 1)
              ;
              aiStack_16d4[0] = *(int *)(param_3[2] + aiStack_16d4[0] * 4);
              aiStack_16d4[1] = *(int *)(param_3[2] + aiStack_16d4[1] * 4);
              aiStack_16d4[2] = *(int *)(param_3[2] + aiStack_16d4[2] * 4);
              aiStack_1400[3] = aiStack_16d4[((uVar21 >> 0x1e) + 2) % 3];
            }
            else {
              (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(iVar15 - param_5[1],aiStack_1400);
              aiStack_1400[0] = *(int *)(param_3[2] + aiStack_1400[0] * 4);
              aiStack_1400[1] = *(int *)(param_3[2] + aiStack_1400[1] * 4);
              aiStack_1400[3] = *(int *)(param_3[2] + aiStack_1400[2] * 4);
              aiStack_1400[2] = aiStack_1400[3];
            }
            puStack_12f4 = (uint *)0x0;
            do {
              iVar15 = aiStack_1400[(int)puStack_12f4];
              if ((int *)puStack_104c[iVar15 * 2] == piStack_1138) {
                if (puStack_104c[iVar15 * 2 + 1] == -1) {
                  puStack_104c[iVar15 * 2 + 1] = (uint)*(byte *)(iStack_1130 + 0x58);
                  *(char *)(iStack_1130 + 0x58) = *(char *)(iStack_1130 + 0x58) + '\x01';
                  (**(code **)(*param_3 + 8))(aiStack_1400[(int)puStack_12f4],&fStack_1370);
                  if (param_8[0x19] == (param_8[0x1a] & 0x3fffffffU)) {
                    FUN_009afc20(&PTR_vftable_01b05524,param_8 + 0x18,4);
                  }
                  puStack_112c = (uint *)(param_8[0x18] + param_8[0x19] * 4);
                  param_8[0x19] = param_8[0x19] + 1;
                  puStack_17dc = DAT_01b055e0;
                  if ((float)DAT_01b055e0 < pfStack_12a0[4] - *pfStack_12a0) {
                    puStack_17dc = (uint *)(pfStack_12a0[4] - *pfStack_12a0);
                  }
                  uStack_11b4 = CONCAT44(puStack_17dc,(float)uStack_11b4);
                  puStack_17e4 = DAT_01b055e4;
                  if ((float)DAT_01b055e4 < pfStack_12a0[5] - pfStack_12a0[1]) {
                    puStack_17e4 = (uint *)(pfStack_12a0[5] - pfStack_12a0[1]);
                  }
                  puStack_11ac = puStack_17e4;
                  puStack_17ec = DAT_01b055e8;
                  if ((float)DAT_01b055e8 < pfStack_12a0[6] - pfStack_12a0[2]) {
                    puStack_17ec = (uint *)(pfStack_12a0[6] - pfStack_12a0[2]);
                  }
                  puStack_11a8 = puStack_17ec;
                  puStack_17f4 = DAT_01b055ec;
                  if ((float)DAT_01b055ec < pfStack_12a0[7] - pfStack_12a0[3]) {
                    puStack_17f4 = (uint *)(pfStack_12a0[7] - pfStack_12a0[3]);
                  }
                  puStack_11a4 = puStack_17f4;
                  fVar18 = 0.0;
                  if ((float)puStack_17dc == 0.0) {
                    puStack_f30 = (uint *)0x0;
                  }
                  else {
                    puStack_ff4 = (uint *)((int)((uint)(puStack_17dc + 0x1fe00000) ^
                                                (uint)puStack_17dc) >> 0x1f &
                                          0x7f000000U - (int)puStack_17dc);
                    fVar24 = (2.0 - (float)puStack_ff4 * (float)puStack_17dc) * (float)puStack_ff4;
                    fVar24 = (2.0 - fVar24 * (float)puStack_17dc) * fVar24;
                    puStack_f30 = (uint *)((2.0 - fVar24 * (float)puStack_17dc) * fVar24);
                  }
                  fVar24 = fVar18;
                  if ((float)puStack_17e4 != 0.0) {
                    fStack_10d4 = (float)((int)((uint)(puStack_17e4 + 0x1fe00000) ^
                                               (uint)puStack_17e4) >> 0x1f &
                                         0x7f000000U - (int)puStack_17e4);
                    fVar24 = (2.0 - fStack_10d4 * (float)puStack_17e4) * fStack_10d4;
                    fVar24 = (2.0 - fVar24 * (float)puStack_17e4) * fVar24;
                    fVar24 = fVar24 * (2.0 - fVar24 * (float)puStack_17e4);
                  }
                  fVar6 = fVar18;
                  if ((float)puStack_17ec != 0.0) {
                    fStack_1050 = (float)((int)((uint)(puStack_17ec + 0x1fe00000) ^
                                               (uint)puStack_17ec) >> 0x1f &
                                         0x7f000000U - (int)puStack_17ec);
                    fVar6 = (2.0 - fStack_1050 * (float)puStack_17ec) * fStack_1050;
                    fVar6 = (2.0 - fVar6 * (float)puStack_17ec) * fVar6;
                    fVar6 = fVar6 * (2.0 - fVar6 * (float)puStack_17ec);
                  }
                  if ((float)puStack_17f4 != 0.0) {
                    puStack_1124 = (uint *)((int)((uint)(puStack_17f4 + 0x1fe00000) ^
                                                 (uint)puStack_17f4) >> 0x1f &
                                           0x7f000000U - (int)puStack_17f4);
                    fVar18 = (2.0 - (float)puStack_1124 * (float)puStack_17f4) * (float)puStack_1124
                    ;
                    fVar18 = (2.0 - fVar18 * (float)puStack_17f4) * fVar18;
                    fVar18 = (2.0 - fVar18 * (float)puStack_17f4) * fVar18;
                  }
                  puStack_1040 = (uint *)((fStack_1370 - *pfStack_12a0) * (float)puStack_f30);
                  puStack_103c = (uint *)((fStack_136c - pfStack_12a0[1]) * fVar24);
                  puStack_1038 = (uint *)((fStack_1368 - pfStack_12a0[2]) * fVar6);
                  puVar30 = (uint *)((fStack_1364 - pfStack_12a0[3]) * fVar18);
                  if ((float)DAT_01b055f0 <= (float)puStack_1040) {
                    puStack_1040 = DAT_01b055f0;
                  }
                  else {
                  }
                  if ((float)DAT_01b055f4 <= (float)puStack_103c) {
                    puStack_103c = DAT_01b055f4;
                  }
                  else {
                  }
                  if ((float)DAT_01b055f8 <= (float)puStack_1038) {
                    puStack_1038 = DAT_01b055f8;
                  }
                  else {
                  }
                  puStack_1034 = DAT_01b055fc;
                  if ((float)puVar30 < (float)DAT_01b055fc) {
                    puStack_1034 = puVar30;
                  }
                  puStack_17fc = puStack_1040;
                  if ((float)puStack_1040 < (float)DAT_01b055e0) {
                    puStack_17fc = DAT_01b055e0;
                  }
                  puStack_f80 = puStack_17fc;
                  puStack_1804 = puStack_103c;
                  if ((float)puStack_103c < (float)DAT_01b055e4) {
                    puStack_1804 = DAT_01b055e4;
                  }
                  puStack_f7c = puStack_1804;
                  puStack_180c = puStack_1038;
                  if ((float)puStack_1038 < (float)DAT_01b055e8) {
                    puStack_180c = DAT_01b055e8;
                  }
                  puStack_f78 = puStack_180c;
                  puStack_1754 = puStack_1034;
                  if ((float)puStack_1034 < (float)DAT_01b055ec) {
                    puStack_1754 = DAT_01b055ec;
                  }
                  uStack_1048._0_4_ = (uint)(longlong)ROUND((float)puStack_180c * 1023.0 + 0.5);
                  uVar21 = (uint)uStack_1048 << 0xb;
                  uStack_1048._0_4_ = (uint)(longlong)ROUND((float)puStack_1804 * 2047.0 + 0.5);
                  uVar21 = uVar21 | (uint)uStack_1048;
                  puStack_12c8 = (undefined1 *)CONCAT22(puStack_12c8._2_2_,in_FPUControlWord);
                  uStack_1048 = (ulonglong)ROUND((float)puStack_17fc * 2047.0 + 0.5);
                  uVar12 = uStack_1048;
                  *puStack_112c = uVar21 << 0xb | (uint)uStack_1048;
                  uStack_1048 = uVar12;
                }
                uVar21 = *(uint *)(param_8[0x18] +
                                  (puStack_104c[iVar15 * 2 + 1] + *(int *)(iStack_1130 + 0x48)) * 4)
                ;
                uStack_131c = uVar21 >> 0xb & 0x7ff;
                uStack_1320 = uVar21 & 0x7ff;
                uStack_1318 = uVar21 >> 0x16;
                uStack_1314 = 0;
                puStack_ff0 = (uint *)((float)(uVar21 & 0x7ff) * fStack_11e0 + fStack_11f0);
                puStack_fec = (uint *)((float)uStack_131c * fStack_11dc + fStack_11ec);
                puStack_fe8 = (uint *)((float)(uVar21 >> 0x16) * fStack_11d8 + fStack_11e8);
                puStack_1748 = (uint *)(fStack_11d4 * 0.0 + fStack_11e4);
                puStack_fe4 = puStack_1748;
                puStack_1814 = puStack_ff0;
                if ((float)puStack_12f0 <= (float)puStack_ff0) {
                  puStack_1814 = puStack_12f0;
                }
                puStack_12f0 = puStack_1814;
                puStack_181c = puStack_fec;
                if ((float)puStack_12ec <= (float)puStack_fec) {
                  puStack_181c = puStack_12ec;
                }
                puStack_12ec = puStack_181c;
                puStack_1824 = puStack_fe8;
                if ((float)puStack_12e8 <= (float)puStack_fe8) {
                  puStack_1824 = puStack_12e8;
                }
                puStack_12e8 = puStack_1824;
                puStack_182c = puStack_1748;
                if ((float)puStack_12e4 <= (float)puStack_1748) {
                  puStack_182c = puStack_12e4;
                }
                puStack_12e4 = puStack_182c;
                puStack_1834 = puStack_ff0;
                if ((float)puStack_ff0 < (float)puStack_12e0) {
                  puStack_1834 = puStack_12e0;
                }
                puStack_12e0 = puStack_1834;
                puStack_183c = puStack_fec;
                if ((float)puStack_fec < (float)puStack_12dc) {
                  puStack_183c = puStack_12dc;
                }
                puStack_12dc = puStack_183c;
                puStack_1844 = puStack_fe8;
                if ((float)puStack_fe8 < (float)puStack_12d8) {
                  puStack_1844 = puStack_12d8;
                }
                puStack_12d8 = puStack_1844;
                uStack_1744 = puStack_12d4;
                puStack_184c = puStack_1748;
                if ((float)puStack_1748 < (float)puStack_12d4) {
                  puStack_184c = puStack_12d4;
                }
                puStack_12d4 = puStack_184c;
              }
              else if ((int *)puStack_104c[iVar15 * 2] == (int *)0xfffffffe) {
                (**(code **)(*param_3 + 8))(iVar15,&fStack_1340);
                puStack_1854 = DAT_01b055e0;
                if ((float)DAT_01b055e0 < (float)puStack_12b0 - (float)puStack_12c0) {
                  puStack_1854 = (uint *)((float)puStack_12b0 - (float)puStack_12c0);
                }
                puStack_185c = DAT_01b055e4;
                if ((float)DAT_01b055e4 < (float)puStack_12ac - (float)puStack_12bc) {
                  puStack_185c = (uint *)((float)puStack_12ac - (float)puStack_12bc);
                }
                puStack_1864 = DAT_01b055e8;
                if ((float)DAT_01b055e8 < (float)puStack_12a8 - (float)puStack_12b8) {
                  puStack_1864 = (uint *)((float)puStack_12a8 - (float)puStack_12b8);
                }
                puStack_186c = DAT_01b055ec;
                if ((float)DAT_01b055ec < (float)puStack_12a4 - (float)puStack_12b4) {
                  puStack_186c = (uint *)((float)puStack_12a4 - (float)puStack_12b4);
                }
                fVar18 = 0.0;
                if ((float)puStack_1854 == 0.0) {
                  puStack_f10 = (uint *)0x0;
                }
                else {
                  puStack_1134 = (undefined4 *)
                                 ((int)((uint)(puStack_1854 + 0x1fe00000) ^ (uint)puStack_1854) >>
                                  0x1f & 0x7f000000U - (int)puStack_1854);
                  fVar24 = (2.0 - (float)puStack_1134 * (float)puStack_1854) * (float)puStack_1134;
                  fVar24 = (2.0 - fVar24 * (float)puStack_1854) * fVar24;
                  puStack_f10 = (uint *)((2.0 - fVar24 * (float)puStack_1854) * fVar24);
                }
                if ((float)puStack_185c == 0.0) {
                  fVar24 = fVar18;
                }
                else {
                  fStack_f58 = (float)((int)((uint)(puStack_185c + 0x1fe00000) ^ (uint)puStack_185c)
                                       >> 0x1f & 0x7f000000U - (int)puStack_185c);
                  fVar24 = (2.0 - fStack_f58 * (float)puStack_185c) * fStack_f58;
                  fVar24 = (2.0 - fVar24 * (float)puStack_185c) * fVar24;
                  fVar24 = fVar24 * (2.0 - fVar24 * (float)puStack_185c);
                }
                if ((float)puStack_1864 == 0.0) {
                  fVar6 = fVar18;
                }
                else {
                  fStack_f5c = (float)((int)((uint)(puStack_1864 + 0x1fe00000) ^ (uint)puStack_1864)
                                       >> 0x1f & 0x7f000000U - (int)puStack_1864);
                  fVar6 = fStack_f5c * (2.0 - (float)puStack_1864 * fStack_f5c);
                  fVar6 = (2.0 - (float)puStack_1864 * fVar6) * fVar6;
                  fVar6 = fVar6 * (2.0 - (float)puStack_1864 * fVar6);
                }
                if ((float)puStack_186c != 0.0) {
                  fStack_1128 = (float)((int)((uint)(puStack_186c + 0x1fe00000) ^ (uint)puStack_186c
                                             ) >> 0x1f & 0x7f000000U - (int)puStack_186c);
                  fVar18 = fStack_1128 * (2.0 - (float)puStack_186c * fStack_1128);
                  fVar18 = (2.0 - (float)puStack_186c * fVar18) * fVar18;
                  fVar18 = (2.0 - (float)puStack_186c * fVar18) * fVar18;
                }
                puStack_fe0 = (uint *)((float)puStack_f10 * (fStack_1340 - (float)puStack_12c0));
                puStack_fdc = (uint *)((fStack_133c - (float)puStack_12bc) * fVar24);
                puStack_fd8 = (uint *)((fStack_1338 - (float)puStack_12b8) * fVar6);
                puVar30 = (uint *)((fStack_1334 - (float)puStack_12b4) * fVar18);
                if ((float)DAT_01b055f0 <= (float)puStack_fe0) {
                  puStack_fe0 = DAT_01b055f0;
                }
                if ((float)DAT_01b055f4 <= (float)puStack_fdc) {
                  puStack_fdc = DAT_01b055f4;
                }
                if ((float)DAT_01b055f8 <= (float)puStack_fd8) {
                  puStack_fd8 = DAT_01b055f8;
                }
                puStack_1748 = DAT_01b055fc;
                if ((float)puVar30 < (float)DAT_01b055fc) {
                  puStack_1748 = puVar30;
                }
                puStack_1874 = puStack_fe0;
                if ((float)puStack_fe0 < (float)DAT_01b055e0) {
                  puStack_1874 = DAT_01b055e0;
                }
                puStack_187c = puStack_fdc;
                if ((float)puStack_fdc < (float)DAT_01b055e4) {
                  puStack_187c = DAT_01b055e4;
                }
                puStack_1884 = puStack_fd8;
                if ((float)puStack_fd8 < (float)DAT_01b055e8) {
                  puStack_1884 = DAT_01b055e8;
                }
                uStack_1744 = DAT_01b055ec;
                puStack_1760 = puStack_1748;
                if ((float)puStack_1748 < (float)DAT_01b055ec) {
                  puStack_1760 = DAT_01b055ec;
                }
                puStack_1020 = puStack_1854;
                puStack_101c = puStack_185c;
                puStack_1018 = puStack_1864;
                puStack_1014 = puStack_186c;
                puStack_fd4 = puStack_1748;
                puStack_f40 = puStack_1874;
                puStack_f3c = puStack_187c;
                puStack_f38 = puStack_1884;
                uVar21 = FUN_00e6bc26();
                uVar32 = FUN_00e6bc26();
                uVar33 = FUN_00e6bc26();
                uStack_1388 = (uVar21 >> 0xb | (uint)((ulonglong)uVar32 >> 0x20)) << 0x15 |
                              ((uint)uVar32 | uVar21 << 0x15) >> 0xb |
                              (uint)((ulonglong)uVar33 >> 0x20);
                uStack_1390 = (uint)uVar33 & 0x1fffff;
                uStack_138c = ((uint)uVar32 << 0x15 | (uint)uVar33) >> 0x15 |
                              (uStack_1388 & 0x3ff) << 0xb;
                uStack_1388 = uStack_1388 >> 10;
                uStack_1384 = 0;
                puStack_fa0 = (uint *)(fStack_11c0 * (float)uStack_1390 + (float)puStack_11d0);
                puStack_f9c = (uint *)((float)uStack_138c * fStack_11bc + (float)puStack_11cc);
                puStack_f98 = (uint *)((float)uStack_1388 * fStack_11b8 + (float)puStack_11c8);
                puStack_1748 = (uint *)((float)uStack_11b4 * 0.0 + (float)puStack_11c4);
                puStack_f94 = puStack_1748;
                puStack_188c = puStack_fa0;
                if ((float)puStack_12f0 <= (float)puStack_fa0) {
                  puStack_188c = puStack_12f0;
                }
                puStack_12f0 = puStack_188c;
                puStack_1894 = puStack_f9c;
                if ((float)puStack_12ec <= (float)puStack_f9c) {
                  puStack_1894 = puStack_12ec;
                }
                puStack_12ec = puStack_1894;
                puStack_189c = puStack_f98;
                if ((float)puStack_12e8 <= (float)puStack_f98) {
                  puStack_189c = puStack_12e8;
                }
                puStack_12e8 = puStack_189c;
                puStack_18a4 = puStack_1748;
                if ((float)puStack_12e4 <= (float)puStack_1748) {
                  puStack_18a4 = puStack_12e4;
                }
                puStack_12e4 = puStack_18a4;
                puStack_18ac = puStack_fa0;
                if ((float)puStack_fa0 < (float)puStack_12e0) {
                  puStack_18ac = puStack_12e0;
                }
                puStack_12e0 = puStack_18ac;
                puStack_18b4 = puStack_f9c;
                if ((float)puStack_f9c < (float)puStack_12dc) {
                  puStack_18b4 = puStack_12dc;
                }
                puStack_12dc = puStack_18b4;
                puStack_18bc = puStack_f98;
                if ((float)puStack_f98 < (float)puStack_12d8) {
                  puStack_18bc = puStack_12d8;
                }
                puStack_12d8 = puStack_18bc;
                uStack_1744 = puStack_12d4;
                puStack_18c4 = puStack_1748;
                if ((float)puStack_1748 < (float)puStack_12d4) {
                  puStack_18c4 = puStack_12d4;
                }
                puStack_12d4 = puStack_18c4;
              }
              else {
                iVar14 = aiStack_172c[4] + (int)piStack_1138 * 0xc;
                iVar26 = FUN_009ddf10(iVar15);
                if (*(int *)(iVar14 + 8) < iVar26) {
                  (**(code **)(*param_3 + 8))(iVar15,&puStack_13a0);
                  cVar2 = *(char *)(iStack_1130 + 0x58);
                  *(char *)(iStack_1130 + 0x58) = cVar2 + '\x01';
                  FUN_009dde90(&PTR_vftable_01b05524,aiStack_1400[(int)puStack_12f4],cVar2);
                  if (param_8[0x19] == (param_8[0x1a] & 0x3fffffffU)) {
                    FUN_009afc20(&PTR_vftable_01b05524,param_8 + 0x18,4);
                  }
                  iVar14 = param_8[0x19];
                  param_8[0x19] = iVar14 + 1;
                  *(int *)(param_8[0x18] + iVar14 * 4) = aiStack_1400[(int)puStack_12f4];
                  puStack_18cc = puStack_13a0;
                  if ((float)puStack_12f0 <= (float)puStack_13a0) {
                    puStack_18cc = puStack_12f0;
                  }
                  puStack_12f0 = puStack_18cc;
                  puStack_18d4 = puStack_139c;
                  if ((float)puStack_12ec <= (float)puStack_139c) {
                    puStack_18d4 = puStack_12ec;
                  }
                  puStack_12ec = puStack_18d4;
                  puStack_18dc = puStack_1398;
                  if ((float)puStack_12e8 <= (float)puStack_1398) {
                    puStack_18dc = puStack_12e8;
                  }
                  puStack_12e8 = puStack_18dc;
                  puStack_18e4 = puStack_1394;
                  if ((float)puStack_12e4 <= (float)puStack_1394) {
                    puStack_18e4 = puStack_12e4;
                  }
                  puStack_12e4 = puStack_18e4;
                  puStack_18ec = puStack_13a0;
                  if ((float)puStack_13a0 < (float)puStack_12e0) {
                    puStack_18ec = puStack_12e0;
                  }
                  puStack_12e0 = puStack_18ec;
                  puStack_18f4 = puStack_139c;
                  if ((float)puStack_139c < (float)puStack_12dc) {
                    puStack_18f4 = puStack_12dc;
                  }
                  puStack_12dc = puStack_18f4;
                  puStack_18fc = puStack_1398;
                  if ((float)puStack_1398 < (float)puStack_12d8) {
                    puStack_18fc = puStack_12d8;
                  }
                  puStack_12d8 = puStack_18fc;
                  uStack_1744 = puStack_12d4;
                  puStack_1748 = puStack_1394;
                  puStack_1904 = puStack_1394;
                  if ((float)puStack_1394 < (float)puStack_12d4) {
                    puStack_1904 = puStack_12d4;
                  }
                  puStack_12d4 = puStack_1904;
                }
                puStack_104c[iVar15 * 2 + 1] = 0;
              }
              puStack_12f4 = (uint *)((int)puStack_12f4 + 1);
            } while ((int)puStack_12f4 < 4);
          }
          else {
            uStack_1098 = 0x7f7fffee;
            puStack_10d0 = DAT_01b057d0;
            fStack_10c0 = -(float)DAT_01b057d0;
            puStack_10cc = DAT_01b057d4;
            puStack_10c8 = DAT_01b057d8;
            fStack_10bc = -(float)DAT_01b057d4;
            puStack_10c4 = DAT_01b057dc;
            fStack_10b8 = -(float)DAT_01b057d8;
            iStack_10b0 = 0;
            uStack_10ac = 0;
            fStack_10b4 = -(float)DAT_01b057dc;
            uStack_10a8 = 0;
            uStack_109c = 0;
            uStack_1094 = 1;
            FUN_00da0ae0(puVar30,&puStack_10d0);
            puStack_112c = (uint *)0x0;
            if (0 < iStack_10b0) {
              fStack_12c4 = 0.0;
              while( true ) {
                pfVar17 = (float *)(*(int *)(*(int *)(*(int *)(param_3[1] + 8) + (int)puVar30 * 4) +
                                            0x20) + (int)fStack_12c4);
                fStack_1030 = *pfVar17;
                puStack_102c = (uint *)pfVar17[1];
                puStack_1028 = (uint *)pfVar17[2];
                puStack_1024 = (uint *)pfVar17[3];
                puStack_190c = DAT_01b055e0;
                if ((float)DAT_01b055e0 < (float)puStack_12b0 - (float)puStack_12c0) {
                  puStack_190c = (uint *)((float)puStack_12b0 - (float)puStack_12c0);
                }
                puStack_1914 = DAT_01b055e4;
                if ((float)DAT_01b055e4 < (float)puStack_12ac - (float)puStack_12bc) {
                  puStack_1914 = (uint *)((float)puStack_12ac - (float)puStack_12bc);
                }
                puStack_191c = DAT_01b055e8;
                if ((float)DAT_01b055e8 < (float)puStack_12a8 - (float)puStack_12b8) {
                  puStack_191c = (uint *)((float)puStack_12a8 - (float)puStack_12b8);
                }
                puStack_1924 = DAT_01b055ec;
                if ((float)DAT_01b055ec < (float)puStack_12a4 - (float)puStack_12b4) {
                  puStack_1924 = (uint *)((float)puStack_12a4 - (float)puStack_12b4);
                }
                fVar18 = 0.0;
                if ((float)puStack_190c == 0.0) {
                  puStack_ef0 = (uint *)0x0;
                }
                else {
                  fStack_15f0 = (float)((int)((uint)(puStack_190c + 0x1fe00000) ^ (uint)puStack_190c
                                             ) >> 0x1f & 0x7f000000U - (int)puStack_190c);
                  fVar24 = (2.0 - fStack_15f0 * (float)puStack_190c) * fStack_15f0;
                  fVar24 = (2.0 - fVar24 * (float)puStack_190c) * fVar24;
                  puStack_ef0 = (uint *)((2.0 - fVar24 * (float)puStack_190c) * fVar24);
                }
                if ((float)puStack_1914 == 0.0) {
                  fVar24 = fVar18;
                }
                else {
                  fStack_f60 = (float)((int)((uint)(puStack_1914 + 0x1fe00000) ^ (uint)puStack_1914)
                                       >> 0x1f & 0x7f000000U - (int)puStack_1914);
                  fVar24 = (2.0 - fStack_f60 * (float)puStack_1914) * fStack_f60;
                  fVar24 = (2.0 - fVar24 * (float)puStack_1914) * fVar24;
                  fVar24 = fVar24 * (2.0 - fVar24 * (float)puStack_1914);
                }
                if ((float)puStack_191c == 0.0) {
                  fVar6 = fVar18;
                }
                else {
                  fStack_f64 = (float)((int)((uint)(puStack_191c + 0x1fe00000) ^ (uint)puStack_191c)
                                       >> 0x1f & 0x7f000000U - (int)puStack_191c);
                  fVar6 = (2.0 - fStack_f64 * (float)puStack_191c) * fStack_f64;
                  fVar6 = (2.0 - fVar6 * (float)puStack_191c) * fVar6;
                  fVar6 = fVar6 * (2.0 - fVar6 * (float)puStack_191c);
                }
                if ((float)puStack_1924 != 0.0) {
                  fStack_f54 = (float)((int)((uint)(puStack_1924 + 0x1fe00000) ^ (uint)puStack_1924)
                                       >> 0x1f & 0x7f000000U - (int)puStack_1924);
                  fVar18 = (2.0 - fStack_f54 * (float)puStack_1924) * fStack_f54;
                  fVar18 = (2.0 - fVar18 * (float)puStack_1924) * fVar18;
                  fVar18 = (2.0 - fVar18 * (float)puStack_1924) * fVar18;
                }
                puStack_fd0 = (uint *)((fStack_1030 - (float)puStack_12c0) * (float)puStack_ef0);
                puStack_fcc = (uint *)(((float)puStack_102c - (float)puStack_12bc) * fVar24);
                puStack_fc8 = (uint *)(((float)puStack_1028 - (float)puStack_12b8) * fVar6);
                puVar30 = (uint *)(((float)puStack_1024 - (float)puStack_12b4) * fVar18);
                if ((float)DAT_01b055f0 <= (float)puStack_fd0) {
                  puStack_fd0 = DAT_01b055f0;
                }
                if ((float)DAT_01b055f4 <= (float)puStack_fcc) {
                  puStack_fcc = DAT_01b055f4;
                }
                if ((float)DAT_01b055f8 <= (float)puStack_fc8) {
                  puStack_fc8 = DAT_01b055f8;
                }
                uStack_1744 = DAT_01b055fc;
                if ((float)puVar30 < (float)DAT_01b055fc) {
                  uStack_1744 = puVar30;
                }
                puStack_1848 = puStack_fd0;
                if ((float)puStack_fd0 < (float)DAT_01b055e0) {
                  puStack_1848 = DAT_01b055e0;
                }
                puStack_1788 = puStack_fcc;
                if ((float)puStack_fcc < (float)DAT_01b055e4) {
                  puStack_1788 = DAT_01b055e4;
                }
                puStack_1850 = puStack_fc8;
                if ((float)puStack_fc8 < (float)DAT_01b055e8) {
                  puStack_1850 = DAT_01b055e8;
                }
                puStack_12f4 = DAT_01b055ec;
                puStack_1750 = uStack_1744;
                if ((float)uStack_1744 < (float)DAT_01b055ec) {
                  puStack_1750 = DAT_01b055ec;
                }
                puStack_1010 = puStack_190c;
                puStack_100c = puStack_1914;
                puStack_1008 = puStack_191c;
                puStack_1004 = puStack_1924;
                puStack_fc4 = uStack_1744;
                puStack_f50 = puStack_1848;
                puStack_f4c = puStack_1788;
                puStack_f48 = puStack_1850;
                uVar21 = FUN_00e6bc26();
                uVar32 = FUN_00e6bc26();
                uVar33 = FUN_00e6bc26();
                uStack_1378 = (uVar21 >> 0xb | (uint)((ulonglong)uVar32 >> 0x20)) << 0x15 |
                              ((uint)uVar32 | uVar21 << 0x15) >> 0xb |
                              (uint)((ulonglong)uVar33 >> 0x20);
                uStack_1380 = (uint)uVar33 & 0x1fffff;
                uStack_137c = ((uint)uVar32 << 0x15 | (uint)uVar33) >> 0x15 |
                              (uStack_1378 & 0x3ff) << 0xb;
                uStack_1378 = uStack_1378 >> 10;
                uStack_1374 = 0;
                puStack_fc0 = (uint *)(fStack_11c0 * (float)uStack_1380 + (float)puStack_11d0);
                puStack_fbc = (uint *)((float)uStack_137c * fStack_11bc + (float)puStack_11cc);
                puStack_fb8 = (uint *)((float)uStack_1378 * fStack_11b8 + (float)puStack_11c8);
                puStack_fb4 = (uint *)((float)uStack_11b4 * 0.0 + (float)puStack_11c4);
                puStack_17e0 = puStack_fc0;
                if ((float)puStack_12f0 <= (float)puStack_fc0) {
                  puStack_17e0 = puStack_12f0;
                }
                puStack_1858 = puStack_fbc;
                if ((float)puStack_12ec <= (float)puStack_fbc) {
                  puStack_1858 = puStack_12ec;
                }
                puStack_17a8 = puStack_fb8;
                if ((float)puStack_12e8 <= (float)puStack_fb8) {
                  puStack_17a8 = puStack_12e8;
                }
                puStack_1860 = puStack_fb4;
                if ((float)puStack_12e4 <= (float)puStack_fb4) {
                  puStack_1860 = puStack_12e4;
                }
                puStack_17e8 = puStack_fc0;
                if ((float)puStack_fc0 < (float)puStack_12e0) {
                  puStack_17e8 = puStack_12e0;
                }
                puStack_1928 = puStack_fbc;
                if ((float)puStack_fbc < (float)puStack_12dc) {
                  puStack_1928 = puStack_12dc;
                }
                puStack_1770 = puStack_fb8;
                if ((float)puStack_fb8 < (float)puStack_12d8) {
                  puStack_1770 = puStack_12d8;
                }
                puStack_12f4 = puStack_12d4;
                puStack_1870 = puStack_fb4;
                if ((float)puStack_fb4 < (float)puStack_12d4) {
                  puStack_1870 = puStack_12d4;
                }
                fStack_12c4 = (float)((int)fStack_12c4 + 0x10);
                puStack_112c = (uint *)((int)puStack_112c + 1);
                puStack_12f0 = puStack_17e0;
                puStack_12ec = puStack_1858;
                puStack_12e8 = puStack_17a8;
                puStack_12e4 = puStack_1860;
                puStack_12e0 = puStack_17e8;
                puStack_12dc = puStack_1928;
                puStack_12d8 = puStack_1770;
                puStack_12d4 = puStack_1870;
                if (iStack_10b0 <= (int)puStack_112c) break;
                puVar30 = puStack_1748;
              }
            }
          }
          puStack_17f0 = puStack_12c0;
          if ((float)puStack_12c0 < (float)puStack_12f0) {
            puStack_17f0 = puStack_12f0;
          }
          puStack_1878 = puStack_12bc;
          if ((float)puStack_12bc < (float)puStack_12ec) {
            puStack_1878 = puStack_12ec;
          }
          puStack_17b0 = puStack_12b8;
          if ((float)puStack_12b8 < (float)puStack_12e8) {
            puStack_17b0 = puStack_12e8;
          }
          puStack_1880 = puStack_12b4;
          if ((float)puStack_12b4 < (float)puStack_12e4) {
            puStack_1880 = puStack_12e4;
          }
          puStack_17f8 = puStack_12b0;
          if ((float)puStack_12e0 <= (float)puStack_12b0) {
            puStack_17f8 = puStack_12e0;
          }
          puStack_1888 = puStack_12ac;
          if ((float)puStack_12dc <= (float)puStack_12ac) {
            puStack_1888 = puStack_12dc;
          }
          puStack_1790 = puStack_12a8;
          if ((float)puStack_12d8 <= (float)puStack_12a8) {
            puStack_1790 = puStack_12d8;
          }
          puStack_1890 = puStack_12a4;
          if ((float)puStack_12d4 <= (float)puStack_12a4) {
            puStack_1890 = puStack_12d4;
          }
          puVar19 = (undefined4 *)((int)pfStack_12a0[(int)piStack_1234 + 0x89] * 0x30 + *param_7);
          *puVar19 = puStack_17f0;
          puVar19[1] = puStack_1878;
          puVar19[2] = puStack_17b0;
          puVar19[3] = puStack_1880;
          puVar19[4] = puStack_17f8;
          puVar19[5] = puStack_1888;
          puVar19[6] = puStack_1790;
          puVar19[7] = puStack_1890;
          iVar15 = puVar19[8];
          uStack_1744 = puStack_12d4;
          puStack_1748 = puStack_12a4;
          while (iVar15 != 0) {
            puVar19 = (undefined4 *)(iVar15 * 0x30 + *param_7);
            puStack_1230 = (uint *)*puVar19;
            puStack_122c = (uint *)puVar19[1];
            puStack_1228 = (uint *)puVar19[2];
            puStack_1224 = (uint *)puVar19[3];
            puStack_1220 = (uint *)puVar19[4];
            puStack_121c = (uint *)puVar19[5];
            puStack_1218 = (uint *)puVar19[6];
            puStack_1214 = (uint *)puVar19[7];
            puStack_112c = (uint *)(uint)((float)puStack_1220 < (float)puStack_17f8);
            if (((((float)puStack_1230 <= (float)puStack_17f0 &&
                  ((float)puStack_1228 <= (float)puStack_17b0 &&
                  (float)puStack_122c <= (float)puStack_1878)) &&
                 (float)puStack_1790 <= (float)puStack_1218) &&
                (float)puStack_1888 <= (float)puStack_121c) && puStack_112c == (uint *)0x0) break;
            puStack_1800 = puStack_17f0;
            if ((float)puStack_1230 <= (float)puStack_17f0) {
              puStack_1800 = puStack_1230;
            }
            puStack_1898 = puStack_1878;
            if ((float)puStack_122c <= (float)puStack_1878) {
              puStack_1898 = puStack_122c;
            }
            puStack_17b8 = puStack_17b0;
            if ((float)puStack_1228 <= (float)puStack_17b0) {
              puStack_17b8 = puStack_1228;
            }
            puStack_18a0 = puStack_1880;
            if ((float)puStack_1224 <= (float)puStack_1880) {
              puStack_18a0 = puStack_1224;
            }
            puStack_1808 = puStack_17f8;
            if ((float)puStack_17f8 < (float)puStack_1220) {
              puStack_1808 = puStack_1220;
            }
            puStack_18a8 = puStack_1888;
            if ((float)puStack_1888 < (float)puStack_121c) {
              puStack_18a8 = puStack_121c;
            }
            puStack_1780 = puStack_1790;
            if ((float)puStack_1790 < (float)puStack_1218) {
              puStack_1780 = puStack_1218;
            }
            puStack_18b0 = puStack_1890;
            if ((float)puStack_1890 < (float)puStack_1214) {
              puStack_18b0 = puStack_1214;
            }
            *puVar19 = puStack_1800;
            puVar19[1] = puStack_1898;
            puVar19[2] = puStack_17b8;
            puVar19[3] = puStack_18a0;
            puVar19[4] = puStack_1808;
            puVar19[5] = puStack_18a8;
            puVar19[6] = puStack_1780;
            puVar19[7] = puStack_18b0;
            uStack_1744 = puStack_1214;
            puStack_1748 = puStack_1890;
            puStack_1230 = puStack_1800;
            puStack_122c = puStack_1898;
            puStack_1228 = puStack_17b8;
            puStack_1224 = puStack_18a0;
            puStack_1220 = puStack_1808;
            puStack_121c = puStack_18a8;
            puStack_1218 = puStack_1780;
            puStack_1214 = puStack_18b0;
            iVar15 = puVar19[8];
          }
          piStack_1234 = (int *)((int)piStack_1234 + 1);
          puStack_12f0 = puStack_17f0;
          puStack_12ec = puStack_1878;
          puStack_12e8 = puStack_17b0;
          puStack_12e4 = puStack_1880;
          puStack_12e0 = puStack_17f8;
          puStack_12dc = puStack_1888;
          puStack_12d8 = puStack_1790;
          puStack_12d4 = puStack_1890;
        } while ((int)piStack_1234 < (int)puStack_fa4);
      }
      piStack_1138 = (int *)((int)piStack_1138 + 1);
    } while ((int)piStack_1138 < param_6[1]);
  }
  uStack_a90 = 0;
  uStack_c98 = 0;
  uStack_268 = 0;
  uStack_888 = 0;
  uStack_196c = 0x20200;
  uStack_18 = 0;
  puStack_1134 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&uStack_196c);
  uStack_174c = iStack_1970 / 2;
  if (uStack_174c == 0) {
    uStack_174c = 0x80000000;
  }
  uStack_129c = 0;
  pfStack_12a0 = (float *)0x0;
  uStack_1298 = 0x80000000;
  uStack_1294 = 0;
  puStack_1288 = (uint *)0x0;
  uStack_1290 = 0;
  uStack_128c = 0;
  FUN_00b44580(&piStack_ffc,0x100);
  iStack_1130 = 0;
  puStack_113c = (uint *)0x0;
  iStack_12f8 = 0;
  if (param_6[1] < 1) {
LAB_00db2953:
    FUN_00da5640(param_7);
    iVar15 = 0;
    if (0 < param_8[1]) {
      iVar14 = 0;
      do {
        iVar26 = *param_8;
        if ((*(byte *)(iVar26 + 3 + iVar14) & 0x80) == 0) {
          *(short *)((uint)CONCAT11(*(undefined1 *)(iVar26 + 3 + iVar14),
                                    *(undefined1 *)(iVar26 + 4 + iVar14)) * 0x60 + 0x5a +
                    param_8[0xf]) = (short)iVar15;
        }
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + 5;
      } while (iVar15 < param_8[1]);
    }
    if (param_8[1] < (int)(param_8[2] & 0x3fffffffU)) {
      FUN_009afcb0(&PTR_vftable_01b05524,param_8,5,0,param_8[1]);
    }
    if (param_8[0x13] < (int)(param_8[0x14] & 0x3fffffffU)) {
      FUN_009afcb0(&PTR_vftable_01b05524,param_8 + 0x12,4,0,param_8[0x13]);
    }
    if (param_8[0x19] < (int)(param_8[0x1a] & 0x3fffffffU)) {
      FUN_009afcb0(&PTR_vftable_01b05524,param_8 + 0x18,4,0,param_8[0x19]);
    }
    if (param_8[0x1c] < (int)(param_8[0x1d] & 0x3fffffffU)) {
      FUN_009afcb0(&PTR_vftable_01b05524,param_8 + 0x1b,8,0,param_8[0x1c]);
    }
    if (param_8[0x16] < (int)(param_8[0x17] & 0x3fffffffU)) {
      FUN_009afcb0(&PTR_vftable_01b05524,param_8 + 0x15,2,0,param_8[0x16]);
    }
    if (param_8[0x1f] < (int)(param_8[0x20] & 0x3fffffffU)) {
      FUN_009afcb0(&PTR_vftable_01b05524,param_8 + 0x1e,8,0,param_8[0x1f]);
    }
    iVar15 = 0;
    if (0 < param_8[0x10]) {
      iVar14 = 0;
      do {
        iVar26 = param_8[0xf];
        iVar29 = *(int *)(iVar26 + 4 + iVar14);
        if (iVar29 < (int)(*(uint *)(iVar26 + 8 + iVar14) & 0x3fffffff)) {
          FUN_009afcb0(&PTR_vftable_01b05524,iVar26 + iVar14,4,0,iVar29);
        }
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + 0x60;
      } while (iVar15 < param_8[0x10]);
    }
    FUN_00da3310();
    iVar15 = aiStack_172c[4];
    if (-1 < (int)uStack_174c) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_1134,(uStack_174c & 0x3fffffff) * 2);
      iVar15 = aiStack_172c[4];
    }
    for (; -1 < iVar15 + -1; iVar15 = iVar15 + -1) {
      FUN_009de110(&PTR_vftable_01b05524);
    }
    aiStack_172c[4] = 0;
    if (-1 < (int)puStack_1718) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (aiStack_172c[3],((uint)puStack_1718 & 0x3fffffff) * 0xc);
    }
    aiStack_172c[3] = 0;
    puStack_1718 = (uint *)0x80000000;
    if (-1 < (int)uStack_f18) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_10dc,(uStack_f18 & 0x3fffffff) * 0x430);
    }
    if (-1 < iStack_1000) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(fStack_1050,iStack_1000 * 8);
    }
    return 1;
  }
LAB_00dafa96:
  fStack_1128 = *(float *)(iStack_12f8 * 0x430 + 0x220 + iStack_10dc);
  iStack_1238 = param_8[0x16];
  iStack_ea0 = param_8[0x13];
  iStack_ecc = param_8[0x1c];
  local_f68 = iStack_12f8 * 0x10;
  piVar27 = (int *)(iStack_12f8 * 0x60 + param_8[0xf]);
  piStack_1138 = piVar27;
  FUN_00da2060(*(undefined4 *)(local_f68 + *param_6),iStack_12f8,&pfStack_12a0);
  puStack_12c8 = (undefined1 *)0x0;
  if (puStack_1288 != (uint *)0x0) {
    if ((uint *)pfStack_12a0[(int)puStack_1288 * 0xc + 9] == (uint *)0x0) {
      pfStack_12a0[(int)puStack_1288 * 0xc + 10] = 0.0;
    }
    else {
      puStack_12a4 = puStack_1288;
      puVar30 = (uint *)pfStack_12a0[(int)puStack_1288 * 0xc + 9];
      do {
        if (pfStack_12a0[(int)puVar30 * 0xc + 9] == 0.0) {
          pfStack_12a0[(int)puVar30 * 0xc + 10] = (float)puStack_12c8;
          puStack_fa8 = puStack_12c8;
          puStack_12c8 = puStack_12c8 + 1;
        }
        puVar22 = (uint *)pfStack_12a0[(int)puVar30 * 0xc + 9];
        if (puVar22 == (uint *)0x0) {
          puVar22 = (uint *)pfStack_12a0[(int)puVar30 * 0xc + 8];
          while ((puVar8 = puVar22, puVar8 != puStack_1288 &&
                 ((uint *)pfStack_12a0[(int)puVar8 * 0xc + 10] == puVar30))) {
            puVar22 = (uint *)pfStack_12a0[(int)puVar8 * 0xc + 8];
            puVar30 = puVar8;
          }
          if (puVar8 == (uint *)0x0) {
            puVar22 = puVar30;
          }
          else {
            puVar22 = (uint *)pfStack_12a0[(int)puVar8 * 0xc + 10];
          }
          if ((puVar8 == puStack_1288) && (puVar22 == puVar30)) {
            puVar22 = (uint *)0x0;
          }
        }
        puVar30 = puVar22;
      } while (puVar22 != (uint *)0x0);
    }
  }
  FUN_00da5390(&pfStack_12a0);
  piStack_ffc = (int *)param_8[0x16];
  puStack_1748 = (uint *)0x0;
  puStack_fa8 = (undefined1 *)(iStack_1238 << 8);
  fStack_f58 = (float)((uint)fStack_1128 & 0xff);
  do {
    puVar19 = puStack_1134;
    for (iVar15 = 0x8080; iVar15 != 0; iVar15 = iVar15 + -1) {
      *puVar19 = 0xffffffff;
      puVar19 = puVar19 + 1;
    }
    uStack_1054 = 0;
    piVar27[0x13] = (uint)*(byte *)(piVar27 + 0x13) | (uint)puStack_fa8;
    piVar27[0x13] = (uint)puStack_fa8 & 0xffffff00 | (uint)*(byte *)(piVar27 + 0x16);
    iVar15 = param_8[0x13];
    piVar27[0x14] = (uint)*(byte *)(piVar27 + 0x14) | iVar15 << 8;
    piVar27[0x14] = iVar15 << 8 | (uint)fStack_f58;
    piVar27[0x15] = param_8[0x1f] << 8 | (uint)*(byte *)(piVar27 + 0x15);
    *(undefined1 *)(piVar27 + 0x15) = 0;
    *(undefined1 *)(piVar27 + 0x17) = (undefined1)iStack_1130;
    *(undefined1 *)((int)piVar27 + 0x59) = 0;
    *(undefined1 *)((int)piVar27 + 0x5d) = 0;
    *(undefined1 *)((int)piVar27 + 0x5e) = *(undefined1 *)(local_f68 + 4 + *param_6);
    fStack_1c = fStack_1128;
    fStack_c9c = fStack_1128;
    fStack_a94 = fStack_1128;
    fStack_26c = fStack_1128;
    if (0 < (int)fStack_1128) {
      fStack_f64 = (float)(iStack_12f8 * 0x10c + 8);
      do {
        auStack_e9c[uStack_1054] = uStack_1054;
        if (param_8[0x13] == (param_8[0x14] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_8 + 0x12,4);
        }
        piVar11 = piStack_1138;
        puStack_12c8 = (undefined1 *)(param_8[0x12] + param_8[0x13] * 4);
        param_8[0x13] = param_8[0x13] + 1;
        piVar16 = (int *)(iStack_10dc + ((int)fStack_f64 + uStack_1054) * 4);
        puStack_12a4 = (uint *)(*piVar16 - iStack_f88);
        if ((int)puStack_12a4 < 0) {
          aiStack_1400[3] = 0;
          aiStack_1400[4] = 0;
          aiStack_1400[5] = 0;
          aiStack_1400[6] = 0;
          iVar15 = *piVar16;
          if (iVar15 < iStack_f6c) {
            puVar30 = (uint *)(*param_5 + iVar15 * 0xc);
            uStack_1048 = CONCAT44(uStack_1048._4_4_,*(undefined4 *)(*param_5 + 4 + iVar15 * 0xc)) &
                          0xffffffff3fffffff;
            puStack_104c = (undefined4 *)(*puVar30 & 0x3fffffff);
            uStack_11b4 = CONCAT44(uStack_11b4._4_4_,((*puVar30 >> 0x1e) + 1) % 3);
            (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(puStack_104c,aiStack_1680 + 2);
            aiStack_1680[0] = *(int *)(param_3[2] + aiStack_1680[0] * 4);
            aiStack_1680[1] = *(int *)(param_3[2] + aiStack_1680[1] * 4);
            aiStack_1680[2] = *(int *)(param_3[2] + aiStack_1680[2] * 4);
            aiStack_1400[1] = aiStack_1680[(int)fStack_11bc];
            fStack_11bc = (float)(((*puVar30 >> 0x1e) + 2) % 3);
            (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(*puVar30 & 0x3fffffff,aiStack_1710 + 6)
            ;
            iStack_1700 = *(int *)(param_3[2] + iStack_1700 * 4);
            iStack_16fc = *(int *)(param_3[2] + iStack_16fc * 4);
            aiStack_16f8[0] = *(int *)(param_3[2] + aiStack_16f8[0] * 4);
            aiStack_1400[0] = aiStack_1710[(int)(puStack_11c4 + 1)];
            puStack_11c4 = (uint *)(((puVar30[1] >> 0x1e) + 1) % 3);
            (**(code **)(**(int **)(param_3[1] + 4) + 0x10))
                      (puVar30[1] & 0x3fffffff,aiStack_172c + 2);
            aiStack_172c[0] = *(int *)(param_3[2] + aiStack_172c[0] * 4);
            aiStack_172c[1] = *(int *)(param_3[2] + aiStack_172c[1] * 4);
            aiStack_172c[2] = *(int *)(param_3[2] + aiStack_172c[2] * 4);
            iStack_1404 = aiStack_172c[(int)puStack_11cc];
            uVar21 = puVar30[1];
            (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(uVar21 & 0x3fffffff,auStack_16c0);
            aiStack_16b0[2] = *(int *)(param_3[2] + aiStack_16b0[2] * 4);
            aiStack_16b0[3] = *(int *)(param_3[2] + aiStack_16b0[3] * 4);
            iStack_16a0 = *(int *)(param_3[2] + iStack_16a0 * 4);
            aiStack_1400[6] = aiStack_16b0[((uVar21 >> 0x1e) + 2) % 3 + 2];
            piVar27 = piStack_1138;
          }
          else {
            puStack_104c = (undefined4 *)(iVar15 - param_5[1]);
            uStack_1048 = CONCAT44(uStack_1048._4_4_,0xffffffff);
            (**(code **)(**(int **)(param_3[1] + 4) + 0x10))(puStack_104c,aiStack_1400 + 3);
            aiStack_1400[3] = *(int *)(param_3[2] + aiStack_1400[3] * 4);
            aiStack_1400[4] = *(int *)(param_3[2] + aiStack_1400[4] * 4);
            aiStack_1400[6] = *(int *)(param_3[2] + aiStack_1400[5] * 4);
            aiStack_1400[5] = aiStack_1400[6];
          }
          iStack_10d8 = 0;
          do {
            puStack_12a4 = (uint *)((int)fStack_1050 + aiStack_1400[iStack_10d8 + 3] * 8);
            if (*(int *)((int)fStack_1050 + 4 + aiStack_1400[iStack_10d8 + 3] * 8) < 0) {
              puStack_12a4[1] = (uint)puStack_113c;
              puStack_113c = (uint *)((int)puStack_113c + 1);
              (**(code **)(*param_3 + 8))(aiStack_1400[iStack_10d8 + 3],&fStack_1354);
              if (param_8[0x1c] == (param_8[0x1d] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_8 + 0x1b,8);
              }
              puStack_112c = (uint *)(param_8[0x1b] + param_8[0x1c] * 8);
              param_8[0x1c] = param_8[0x1c] + 1;
              puStack_190c = DAT_01b055e0;
              if ((float)DAT_01b055e0 < (float)puStack_12b4 - fStack_12c4) {
                puStack_190c = (uint *)((float)puStack_12b4 - fStack_12c4);
              }
              uStack_1048 = CONCAT44(puStack_190c,(uint)uStack_1048);
              puStack_17a4 = DAT_01b055e4;
              if ((float)DAT_01b055e4 < (float)puStack_12b0 - (float)puStack_12c0) {
                puStack_17a4 = (uint *)((float)puStack_12b0 - (float)puStack_12c0);
              }
              puStack_1914 = DAT_01b055e8;
              if ((float)DAT_01b055e8 < (float)puStack_12ac - (float)puStack_12bc) {
                puStack_1914 = (uint *)((float)puStack_12ac - (float)puStack_12bc);
              }
              puStack_1844 = DAT_01b055ec;
              if ((float)DAT_01b055ec < (float)puStack_12a8 - (float)puStack_12b8) {
                puStack_1844 = (uint *)((float)puStack_12a8 - (float)puStack_12b8);
              }
              fVar18 = 0.0;
              if ((float)puStack_190c == 0.0) {
                fStack_234 = 0.0;
              }
              else {
                fStack_eb8 = (float)((int)((uint)(puStack_190c + 0x1fe00000) ^ (uint)puStack_190c)
                                     >> 0x1f & 0x7f000000U - (int)puStack_190c);
                fStack_234 = (2.0 - fStack_eb8 * (float)puStack_190c) * fStack_eb8;
                fStack_234 = (2.0 - fStack_234 * (float)puStack_190c) * fStack_234;
                fStack_234 = (2.0 - fStack_234 * (float)puStack_190c) * fStack_234;
              }
              if ((float)puStack_17a4 == 0.0) {
                fVar24 = fVar18;
              }
              else {
                fStack_eb0 = (float)((int)((uint)(puStack_17a4 + 0x1fe00000) ^ (uint)puStack_17a4)
                                     >> 0x1f & 0x7f000000U - (int)puStack_17a4);
                fVar24 = (2.0 - fStack_eb0 * (float)puStack_17a4) * fStack_eb0;
                fVar24 = (2.0 - fVar24 * (float)puStack_17a4) * fVar24;
                fVar24 = fVar24 * (2.0 - fVar24 * (float)puStack_17a4);
              }
              if ((float)puStack_1914 == 0.0) {
                fVar6 = fVar18;
              }
              else {
                fStack_ea8 = (float)((int)((uint)(puStack_1914 + 0x1fe00000) ^ (uint)puStack_1914)
                                     >> 0x1f & 0x7f000000U - (int)puStack_1914);
                fVar6 = (2.0 - fStack_ea8 * (float)puStack_1914) * fStack_ea8;
                fVar6 = (2.0 - fVar6 * (float)puStack_1914) * fVar6;
                fVar6 = fVar6 * (2.0 - fVar6 * (float)puStack_1914);
              }
              if ((float)puStack_1844 != 0.0) {
                fStack_eb4 = (float)((int)((uint)(puStack_1844 + 0x1fe00000) ^ (uint)puStack_1844)
                                     >> 0x1f & 0x7f000000U - (int)puStack_1844);
                fVar18 = (2.0 - fStack_eb4 * (float)puStack_1844) * fStack_eb4;
                fVar18 = (2.0 - fVar18 * (float)puStack_1844) * fVar18;
                fVar18 = (2.0 - fVar18 * (float)puStack_1844) * fVar18;
              }
              puStack_fe4 = (uint *)((fStack_1354 - fStack_12c4) * fStack_234);
              puStack_fe0 = (uint *)((fStack_1350 - (float)puStack_12c0) * fVar24);
              puStack_fdc = (uint *)((fStack_134c - (float)puStack_12bc) * fVar6);
              puVar30 = (uint *)((fStack_1348 - (float)puStack_12b8) * fVar18);
              if ((float)DAT_01b055f0 <= (float)puStack_fe4) {
                puStack_fe4 = DAT_01b055f0;
              }
              if ((float)DAT_01b055f4 <= (float)puStack_fe0) {
                puStack_fe0 = DAT_01b055f4;
              }
              if ((float)DAT_01b055f8 <= (float)puStack_fdc) {
                puStack_fdc = DAT_01b055f8;
              }
              puStack_fd8 = DAT_01b055fc;
              if ((float)puVar30 < (float)DAT_01b055fc) {
                puStack_fd8 = puVar30;
              }
              puStack_191c = puStack_fe4;
              if ((float)puStack_fe4 < (float)DAT_01b055e0) {
                puStack_191c = DAT_01b055e0;
              }
              puStack_17dc = puStack_fe0;
              if ((float)puStack_fe0 < (float)DAT_01b055e4) {
                puStack_17dc = DAT_01b055e4;
              }
              puStack_1924 = puStack_fdc;
              if ((float)puStack_fdc < (float)DAT_01b055e8) {
                puStack_1924 = DAT_01b055e8;
              }
              puStack_15f4 = DAT_01b055ec;
              uStack_11b4 = CONCAT44(uStack_11b4._4_4_,puStack_fd8);
              puStack_1750 = puStack_fd8;
              if ((float)puStack_fd8 < (float)DAT_01b055ec) {
                puStack_1750 = DAT_01b055ec;
              }
              puStack_1040 = puStack_17a4;
              puStack_103c = puStack_1914;
              puStack_1038 = puStack_1844;
              puStack_f34 = puStack_191c;
              puStack_f30 = puStack_17dc;
              puStack_f2c = puStack_1924;
              uVar21 = FUN_00e6bc26();
              uVar32 = FUN_00e6bc26();
              uVar33 = FUN_00e6bc26();
              *puStack_112c = (uint)uVar32 << 0x15 | (uint)uVar33;
              puStack_112c[1] =
                   (uVar21 >> 0xb | (uint)((ulonglong)uVar32 >> 0x20)) << 0x15 |
                   (uVar21 << 0x15 | (uint)uVar32) >> 0xb | (uint)((ulonglong)uVar33 >> 0x20);
              piVar27 = piStack_1138;
            }
            iVar15 = iStack_10d8;
            if (*puStack_12a4 == 0xfffffffe) {
              if (*(short *)((int)puStack_1134 + puStack_12a4[1] * 2) == -1) {
                *(ushort *)((int)puStack_1134 + puStack_12a4[1] * 2) =
                     ((ushort)*(byte *)(piVar27 + 0x16) - (short)iStack_1238) + (short)param_8[0x16]
                ;
                uStack_11b4 = CONCAT44(uStack_11b4._4_4_,(uint)(ushort)puStack_12a4[1]);
                if (param_8[0x16] == (param_8[0x17] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,param_8 + 0x15,2);
                }
                *(undefined2 *)(param_8[0x15] + param_8[0x16] * 2) = (undefined2)uStack_11b4;
                param_8[0x16] = param_8[0x16] + 1;
              }
              iVar15 = iStack_10d8;
              uVar13 = *(undefined1 *)((int)puStack_1134 + puStack_12a4[1] * 2);
LAB_00db23f0:
              puStack_12c8[iVar15] = uVar13;
              iStack_10d8 = iVar15;
            }
            else {
              if (*puStack_12a4 == 0xffffffff) {
                puStack_12a4 = (uint *)0x0;
                FUN_00d9c6e0(auStack_670,aiStack_1400[iStack_10d8 + 3],&puStack_12a4);
                uVar13 = puStack_12a4._0_1_;
                goto LAB_00db23f0;
              }
              puStack_12c8[iStack_10d8] = (char)puStack_12a4[1];
            }
            iStack_10d8 = iStack_10d8 + 1;
          } while (iStack_10d8 < 4);
          aiStack_66c[uStack_1054 * 2] = (int)puStack_104c;
          aiStack_66c[uStack_1054 * 2 + 1] = (uint)uStack_1048;
          aiStack_c94[uStack_1054] = *(int *)(**(int **)param_3[1] + (int)puStack_104c * 4);
          uVar21 = uStack_1054;
        }
        else {
          uVar13 = FUN_00d9ce40(uStack_1054);
          iStack_12cc = CONCAT31(iStack_12cc._1_3_,
                                 ((char)param_8[0x16] - (char)iStack_1238) + (char)piVar11[0x16]);
          iStack_10d8 = param_8[0x1c];
          FUN_00d9ce80(uVar13,&fStack_1284);
          fStack_10ec = 3.40282e+38;
          iStack_1104 = 0;
          uStack_1100 = 0;
          uStack_10fc = 0;
          uStack_10f0 = 0;
          puStack_1124 = DAT_01b057d0;
          fStack_1114 = -(float)DAT_01b057d0;
          puStack_1120 = DAT_01b057d4;
          puStack_111c = DAT_01b057d8;
          fStack_1110 = -(float)DAT_01b057d4;
          puStack_1118 = DAT_01b057dc;
          fStack_110c = -(float)DAT_01b057d8;
          uStack_10e8 = 1;
          fStack_1108 = -(float)DAT_01b057dc;
          FUN_00da0ae0(puStack_12a4,&puStack_1124);
          fStack_ff8 = fStack_10ec;
          *puStack_12c8 = (undefined1)iStack_12cc;
          puStack_12c8[1] = uVar13;
          puStack_12c8[2] = uVar13;
          puStack_12c8[3] = uVar13;
          if ((uStack_10e8 == 2) || (uStack_10e8 == 3)) {
            fStack_f54 = DAT_01ed3cd0;
            puStack_f50 = DAT_01ed3cd4;
            puStack_f4c = DAT_01ed3cd8;
            puStack_f48 = DAT_01ed3cdc;
            fStack_1154 = DAT_01ed3cd0 * (fStack_1274 - fStack_1284);
            fStack_1164 = fStack_1284;
            fStack_1160 = fStack_1280;
            fStack_1150 = (fStack_1270 - fStack_1280) * (float)DAT_01ed3cd4;
            fStack_115c = fStack_127c;
            fStack_1158 = fStack_1278;
            uVar21 = iStack_1104 * 2 + 2U >> 3;
            fStack_114c = (fStack_126c - fStack_127c) * (float)DAT_01ed3cd8;
            fStack_1148 = (fStack_1268 - fStack_1278) * (float)DAT_01ed3cdc;
            puVar28 = (undefined1 *)(param_8[0x1c] + uVar21);
            puStack_15f4 = (uint *)param_8[0x1c];
            if ((int)(param_8[0x1d] & 0x3fffffffU) < (int)puVar28) {
              puVar7 = (undefined1 *)((param_8[0x1d] & 0x3fffffffU) * 2);
              if ((int)puVar28 < (int)puVar7) {
                puVar28 = puVar7;
              }
              FUN_009afb80(aiStack_1964,&PTR_vftable_01b05524,param_8 + 0x1b,puVar28,8);
            }
            else {
              aiStack_1964[0] = 0;
            }
            iVar14 = iStack_10d8;
            param_8[0x1c] = param_8[0x1c] + uVar21;
            iVar26 = 0;
            iVar15 = param_8[0x1b] + (int)puStack_15f4 * 8;
            uStack_11b4 = CONCAT44(uStack_11b4._4_4_,iVar15);
            if (0 < iStack_1104) {
              puStack_12c8 = (undefined1 *)0x0;
              do {
                pfVar17 = (float *)(puStack_12c8 +
                                   *(int *)(*(int *)(*(int *)(param_3[1] + 8) +
                                                    (int)puStack_12a4 * 4) + 0x20));
                fStack_f04 = *pfVar17;
                fStack_f00 = pfVar17[1];
                fStack_efc = pfVar17[2];
                fStack_ef8 = pfVar17[3];
                puStack_1814 = DAT_01b055e0;
                if ((float)DAT_01b055e0 < fStack_1274 - fStack_1284) {
                  puStack_1814 = (uint *)(fStack_1274 - fStack_1284);
                }
                puStack_1014 = puStack_1814;
                puStack_18bc = DAT_01b055e4;
                if ((float)DAT_01b055e4 < fStack_1270 - fStack_1280) {
                  puStack_18bc = (uint *)(fStack_1270 - fStack_1280);
                }
                puStack_1010 = puStack_18bc;
                puStack_17c4 = DAT_01b055e8;
                if ((float)DAT_01b055e8 < fStack_126c - fStack_127c) {
                  puStack_17c4 = (uint *)(fStack_126c - fStack_127c);
                }
                puStack_100c = puStack_17c4;
                puStack_18c4 = DAT_01b055ec;
                if ((float)DAT_01b055ec < fStack_1268 - fStack_1278) {
                  puStack_18c4 = (uint *)(fStack_1268 - fStack_1278);
                }
                puStack_1008 = puStack_18c4;
                fVar18 = 0.0;
                if ((float)puStack_1814 == 0.0) {
                  fStack_244 = 0.0;
                }
                else {
                  fStack_f60 = (float)((int)((uint)(puStack_1814 + 0x1fe00000) ^ (uint)puStack_1814)
                                       >> 0x1f & 0x7f000000U - (int)puStack_1814);
                  fVar24 = (2.0 - (float)puStack_1814 * fStack_f60) * fStack_f60;
                  fVar24 = (2.0 - (float)puStack_1814 * fVar24) * fVar24;
                  fStack_244 = fVar24 * (2.0 - (float)puStack_1814 * fVar24);
                }
                fVar24 = fVar18;
                if ((float)puStack_18bc != 0.0) {
                  fStack_f5c = (float)((int)((uint)(puStack_18bc + 0x1fe00000) ^ (uint)puStack_18bc)
                                       >> 0x1f & 0x7f000000U - (int)puStack_18bc);
                  fVar24 = fStack_f5c * (2.0 - (float)puStack_18bc * fStack_f5c);
                  fVar24 = (2.0 - (float)puStack_18bc * fVar24) * fVar24;
                  fVar24 = fVar24 * (2.0 - (float)puStack_18bc * fVar24);
                }
                fVar6 = fVar18;
                if ((float)puStack_17c4 != 0.0) {
                  fStack_1140 = (float)((int)((uint)(puStack_17c4 + 0x1fe00000) ^ (uint)puStack_17c4
                                             ) >> 0x1f & 0x7f000000U - (int)puStack_17c4);
                  fVar6 = fStack_1140 * (2.0 - (float)puStack_17c4 * fStack_1140);
                  fVar6 = (2.0 - (float)puStack_17c4 * fVar6) * fVar6;
                  fVar6 = fVar6 * (2.0 - (float)puStack_17c4 * fVar6);
                }
                if ((float)puStack_18c4 != 0.0) {
                  fStack_eac = (float)((int)((uint)(puStack_18c4 + 0x1fe00000) ^ (uint)puStack_18c4)
                                       >> 0x1f & 0x7f000000U - (int)puStack_18c4);
                  fVar18 = fStack_eac * (2.0 - (float)puStack_18c4 * fStack_eac);
                  fVar18 = (2.0 - (float)puStack_18c4 * fVar18) * fVar18;
                  fVar18 = (2.0 - (float)puStack_18c4 * fVar18) * fVar18;
                }
                puStack_fc4 = (uint *)((fStack_f04 - fStack_1284) * fStack_244);
                puStack_fc0 = (uint *)((fStack_f00 - fStack_1280) * fVar24);
                puStack_fbc = (uint *)((fStack_efc - fStack_127c) * fVar6);
                puVar30 = (uint *)((pfVar17[3] - fStack_1278) * fVar18);
                if ((float)DAT_01b055f0 <= (float)puStack_fc4) {
                  puStack_fc4 = DAT_01b055f0;
                }
                else {
                }
                if ((float)DAT_01b055f4 <= (float)puStack_fc0) {
                  puStack_fc0 = DAT_01b055f4;
                }
                else {
                }
                if ((float)DAT_01b055f8 <= (float)puStack_fbc) {
                  puStack_fbc = DAT_01b055f8;
                }
                else {
                }
                puStack_fb8 = DAT_01b055fc;
                if ((float)puVar30 < (float)DAT_01b055fc) {
                  puStack_fb8 = puVar30;
                }
                puStack_181c = puStack_fc4;
                if ((float)puStack_fc4 < (float)DAT_01b055e0) {
                  puStack_181c = DAT_01b055e0;
                }
                puStack_684 = puStack_181c;
                puStack_18cc = puStack_fc0;
                if ((float)puStack_fc0 < (float)DAT_01b055e4) {
                  puStack_18cc = DAT_01b055e4;
                }
                puStack_680 = puStack_18cc;
                puStack_179c = puStack_fbc;
                if ((float)puStack_fbc < (float)DAT_01b055e8) {
                  puStack_179c = DAT_01b055e8;
                }
                puStack_67c = puStack_179c;
                puStack_112c = DAT_01b055ec;
                puStack_1760 = puStack_fb8;
                if ((float)puStack_fb8 < (float)DAT_01b055ec) {
                  puStack_1760 = DAT_01b055ec;
                }
                puStack_15f4._0_2_ = (ushort)(int)ROUND((float)puStack_179c * 63.0 + 0.5);
                uVar20 = (ushort)puStack_15f4 << 5;
                puStack_15f4._0_2_ = (ushort)(int)ROUND((float)puStack_18cc * 31.0 + 0.5);
                uVar20 = uVar20 | (ushort)puStack_15f4;
                iStack_12cc = CONCAT22(iStack_12cc._2_2_,in_FPUControlWord);
                puStack_15f4 = (uint *)(int)ROUND((float)puStack_181c * 31.0 + 0.5);
                puVar30 = puStack_15f4;
                uVar20 = uVar20 << 5 | (ushort)puStack_15f4;
                *(ushort *)(iVar15 + iVar26 * 2) = uVar20;
                puStack_15f4 = puVar30;
                if (uStack_10e8 == 3) {
                  puStack_15f4 = (uint *)(uVar20 >> 5 & 0x1f);
                  puStack_112c = (uint *)(uint)(uVar20 >> 10);
                  fStack_1364 = (float)(uVar20 & 0x1f);
                  puStack_1360 = puStack_15f4;
                  puStack_135c = puStack_112c;
                  uStack_1358 = 0;
                  fVar18 = (fStack_1154 * (float)(uVar20 & 0x1f) + fStack_1164) - fStack_f04;
                  fVar6 = (fStack_1150 * (float)(int)puStack_15f4 + fStack_1160) - fStack_f00;
                  fVar24 = (fStack_114c * (float)(int)puStack_112c + fStack_115c) - fStack_efc;
                  fVar18 = fVar18 * fVar18 + fVar6 * fVar6 + fVar24 * fVar24;
                  if (0.0 < fVar18) {
                    fVar18 = SQRT(fVar18);
                  }
                  else {
                    fVar18 = 0.0;
                  }
                  if (fStack_ff8 < fVar18) {
                    if ((int)(param_8[0x1d] & 0x3fffffffU) < iStack_10d8) {
                      iVar15 = (param_8[0x1d] & 0x3fffffffU) * 2;
                      if (iVar15 <= iStack_10d8) {
                        iVar15 = iStack_10d8;
                      }
                      FUN_009afb80(&uStack_1934,&PTR_vftable_01b05524,param_8 + 0x1b,iVar15,8);
                      param_8[0x1c] = iVar14;
                    }
                    else {
                      uStack_1934 = 0;
                      param_8[0x1c] = iStack_10d8;
                    }
                    goto LAB_00db07e7;
                  }
                }
                puStack_12c8 = puStack_12c8 + 0x10;
                iVar26 = iVar26 + 1;
              } while (iVar26 < iStack_1104);
            }
            uStack_10e8 = 2;
LAB_00db1775:
          }
          else {
LAB_00db07e7:
            if ((uStack_10e8 == 1) || (uStack_10e8 == 3)) {
              fStack_f44 = DAT_01ed3cc0;
              puStack_f40 = DAT_01ed3cc4;
              puStack_f3c = DAT_01ed3cc8;
              puStack_f38 = DAT_01ed3ccc;
              fStack_1174 = (fStack_1274 - fStack_1284) * DAT_01ed3cc0;
              fStack_1184 = fStack_1284;
              fStack_117c = fStack_127c;
              fStack_1170 = (fStack_1270 - fStack_1280) * (float)DAT_01ed3cc4;
              fStack_1178 = fStack_1278;
              fStack_1180 = fStack_1280;
              uVar21 = iStack_1104 * 4 + 4U >> 3;
              fStack_116c = (fStack_126c - fStack_127c) * (float)DAT_01ed3cc8;
              fStack_1168 = (fStack_1268 - fStack_1278) * (float)DAT_01ed3ccc;
              iVar14 = param_8[0x1c];
              iVar15 = uVar21 + iVar14;
              uStack_11b4 = CONCAT44(uStack_11b4._4_4_,iVar14);
              if ((int)(param_8[0x1d] & 0x3fffffffU) < iVar15) {
                iVar14 = (param_8[0x1d] & 0x3fffffffU) * 2;
                if (iVar15 < iVar14) {
                  iVar15 = iVar14;
                }
                FUN_009afb80(auStack_1954,&PTR_vftable_01b05524,param_8 + 0x1b,iVar15,8);
                iVar14 = (int)(float)uStack_11b4;
              }
              else {
                auStack_1954[0] = 0;
              }
              iVar15 = iStack_10d8;
              param_8[0x1c] = param_8[0x1c] + uVar21;
              iVar26 = 0;
              puStack_112c = (uint *)(param_8[0x1b] + iVar14 * 8);
              if (0 < iStack_1104) {
                puStack_12c8 = (undefined1 *)0x0;
                do {
                  puVar19 = (undefined4 *)
                            (puStack_12c8 +
                            *(int *)(*(int *)(*(int *)(param_3[1] + 8) + (int)puStack_12a4 * 4) +
                                    0x20));
                  puStack_1034 = (uint *)*puVar19;
                  fStack_1030 = (float)puVar19[1];
                  puStack_102c = (uint *)puVar19[2];
                  puStack_1028 = (uint *)puVar19[3];
                  puStack_18d4 = DAT_01b055e0;
                  if ((float)DAT_01b055e0 < fStack_1274 - fStack_1284) {
                    puStack_18d4 = (uint *)(fStack_1274 - fStack_1284);
                  }
                  puStack_1024 = puStack_18d4;
                  puStack_1824 = DAT_01b055e4;
                  if ((float)DAT_01b055e4 < fStack_1270 - fStack_1280) {
                    puStack_1824 = (uint *)(fStack_1270 - fStack_1280);
                  }
                  puStack_1020 = puStack_1824;
                  puStack_18dc = DAT_01b055e8;
                  if ((float)DAT_01b055e8 < fStack_126c - fStack_127c) {
                    puStack_18dc = (uint *)(fStack_126c - fStack_127c);
                  }
                  puStack_101c = puStack_18dc;
                  puStack_17cc = DAT_01b055ec;
                  if ((float)DAT_01b055ec < fStack_1268 - fStack_1278) {
                    puStack_17cc = (uint *)(fStack_1268 - fStack_1278);
                  }
                  puStack_1018 = puStack_17cc;
                  fVar18 = 0.0;
                  if ((float)puStack_18d4 == 0.0) {
                    fStack_264 = 0.0;
                  }
                  else {
                    fStack_edc = (float)((int)((uint)(puStack_18d4 + 0x1fe00000) ^
                                              (uint)puStack_18d4) >> 0x1f &
                                        0x7f000000U - (int)puStack_18d4);
                    fVar24 = (2.0 - fStack_edc * (float)puStack_18d4) * fStack_edc;
                    fVar24 = (2.0 - fVar24 * (float)puStack_18d4) * fVar24;
                    fStack_264 = (2.0 - fVar24 * (float)puStack_18d4) * fVar24;
                  }
                  fVar24 = fVar18;
                  if ((float)puStack_1824 != 0.0) {
                    fStack_ebc = (float)((int)((uint)(puStack_1824 + 0x1fe00000) ^
                                              (uint)puStack_1824) >> 0x1f &
                                        0x7f000000U - (int)puStack_1824);
                    fVar24 = (2.0 - fStack_ebc * (float)puStack_1824) * fStack_ebc;
                    fVar24 = (2.0 - fVar24 * (float)puStack_1824) * fVar24;
                    fVar24 = fVar24 * (2.0 - fVar24 * (float)puStack_1824);
                  }
                  fVar6 = fVar18;
                  if ((float)puStack_18dc != 0.0) {
                    fStack_ea4 = (float)((int)((uint)(puStack_18dc + 0x1fe00000) ^
                                              (uint)puStack_18dc) >> 0x1f &
                                        0x7f000000U - (int)puStack_18dc);
                    fVar6 = (2.0 - fStack_ea4 * (float)puStack_18dc) * fStack_ea4;
                    fVar6 = (2.0 - fVar6 * (float)puStack_18dc) * fVar6;
                    fVar6 = fVar6 * (2.0 - fVar6 * (float)puStack_18dc);
                  }
                  if ((float)puStack_17cc != 0.0) {
                    fStack_ed8 = (float)((int)((uint)(puStack_17cc + 0x1fe00000) ^
                                              (uint)puStack_17cc) >> 0x1f &
                                        0x7f000000U - (int)puStack_17cc);
                    fVar18 = (2.0 - fStack_ed8 * (float)puStack_17cc) * fStack_ed8;
                    fVar18 = (2.0 - fVar18 * (float)puStack_17cc) * fVar18;
                    fVar18 = (2.0 - fVar18 * (float)puStack_17cc) * fVar18;
                  }
                  puStack_fd4 = (uint *)(((float)puStack_1034 - fStack_1284) * fStack_264);
                  puStack_fd0 = (uint *)((fStack_1030 - fStack_1280) * fVar24);
                  puStack_fcc = (uint *)(((float)puStack_102c - fStack_127c) * fVar6);
                  puVar30 = (uint *)(((float)puVar19[3] - fStack_1278) * fVar18);
                  if ((float)DAT_01b055f0 <= (float)puStack_fd4) {
                    puStack_fd4 = DAT_01b055f0;
                  }
                  else {
                  }
                  if ((float)DAT_01b055f4 <= (float)puStack_fd0) {
                    puStack_fd0 = DAT_01b055f4;
                  }
                  else {
                  }
                  if ((float)DAT_01b055f8 <= (float)puStack_fcc) {
                    puStack_fcc = DAT_01b055f8;
                  }
                  else {
                  }
                  puStack_fc8 = DAT_01b055fc;
                  if ((float)puVar30 < (float)DAT_01b055fc) {
                    puStack_fc8 = puVar30;
                  }
                  puStack_18e4 = puStack_fd4;
                  if ((float)puStack_fd4 < (float)DAT_01b055e0) {
                    puStack_18e4 = DAT_01b055e0;
                  }
                  puStack_ef4 = puStack_18e4;
                  puStack_182c = puStack_fd0;
                  if ((float)puStack_fd0 < (float)DAT_01b055e4) {
                    puStack_182c = DAT_01b055e4;
                  }
                  puStack_ef0 = puStack_182c;
                  puStack_18ec = puStack_fcc;
                  if ((float)puStack_fcc < (float)DAT_01b055e8) {
                    puStack_18ec = DAT_01b055e8;
                  }
                  puStack_eec = puStack_18ec;
                  puStack_15f4 = DAT_01b055ec;
                  puStack_175c = puStack_fc8;
                  if ((float)puStack_fc8 < (float)DAT_01b055ec) {
                    puStack_175c = DAT_01b055ec;
                  }
                  uStack_11b4._0_4_ = (float)(longlong)ROUND((float)puStack_18ec * 1023.0 + 0.5);
                  uVar21 = (int)(float)uStack_11b4 << 0xb;
                  uStack_11b4._0_4_ = (float)(longlong)ROUND((float)puStack_182c * 2047.0 + 0.5);
                  uVar21 = uVar21 | (uint)(float)uStack_11b4;
                  iStack_12cc = CONCAT22(iStack_12cc._2_2_,in_FPUControlWord);
                  uStack_11b4 = (ulonglong)ROUND((float)puStack_18e4 * 2047.0 + 0.5);
                  uVar12 = uStack_11b4;
                  uVar21 = uVar21 << 0xb | (uint)(float)uStack_11b4;
                  puStack_112c[iVar26] = uVar21;
                  if (uStack_10e8 == 3) {
                    fStack_1334 = (float)((uint)(float)uStack_11b4 & 0x7ff);
                    puStack_15f4 = (uint *)(uVar21 >> 0x16);
                    uStack_11b4._4_4_ = (undefined4)(uStack_11b4 >> 0x20);
                    uStack_11b4 = CONCAT44(uStack_11b4._4_4_,uVar21 >> 0xb) & 0xffffffff000007ff;
                    uStack_1330 = uVar21 >> 0xb & 0x7ff;
                    puStack_132c = puStack_15f4;
                    uStack_1328 = 0;
                    fVar18 = (fStack_1174 * (float)(int)fStack_1334 + fStack_1184) -
                             (float)puStack_1034;
                    fVar6 = (fStack_1170 * (float)(int)(float)uStack_11b4 + fStack_1180) -
                            fStack_1030;
                    fVar24 = (fStack_116c * (float)(int)puStack_15f4 + fStack_117c) -
                             (float)puStack_102c;
                    fVar18 = fVar18 * fVar18 + fVar6 * fVar6 + fVar24 * fVar24;
                    if (0.0 < fVar18) {
                      fVar18 = SQRT(fVar18);
                    }
                    else {
                      fVar18 = 0.0;
                    }
                    uVar12 = uStack_11b4;
                    if (fStack_ff8 < fVar18) {
                      if ((int)(param_8[0x1d] & 0x3fffffffU) < iStack_10d8) {
                        iVar14 = (param_8[0x1d] & 0x3fffffffU) * 2;
                        if (iVar14 <= iStack_10d8) {
                          iVar14 = iStack_10d8;
                        }
                        FUN_009afb80(auStack_1944,&PTR_vftable_01b05524,param_8 + 0x1b,iVar14,8);
                        param_8[0x1c] = iVar15;
                      }
                      else {
                        auStack_1944[0] = 0;
                        param_8[0x1c] = iStack_10d8;
                      }
                      goto LAB_00db10fe;
                    }
                  }
                  uStack_11b4 = uVar12;
                  puStack_12c8 = puStack_12c8 + 0x10;
                  iVar26 = iVar26 + 1;
                } while (iVar26 < iStack_1104);
              }
              uStack_10e8 = 1;
              goto LAB_00db1775;
            }
LAB_00db10fe:
            if ((uStack_10e8 == 0) || (uStack_10e8 == 3)) {
              iVar15 = param_8[0x1c];
              uStack_11b4 = CONCAT44(uStack_11b4._4_4_,iStack_1104);
              iVar14 = iStack_1104 + iVar15;
              if ((int)(param_8[0x1d] & 0x3fffffffU) < iVar14) {
                iVar26 = (param_8[0x1d] & 0x3fffffffU) * 2;
                if (iVar14 < iVar26) {
                  iVar14 = iVar26;
                }
                FUN_009afb80(auStack_195c,&PTR_vftable_01b05524,param_8 + 0x1b,iVar14,8);
              }
              else {
                auStack_195c[0] = 0;
              }
              param_8[0x1c] = param_8[0x1c] + (int)(float)uStack_11b4;
              puStack_112c = (uint *)(param_8[0x1b] + iVar15 * 8);
              iStack_12cc = 0;
              if (0 < iStack_1104) {
                puStack_12c8 = (undefined1 *)0x0;
                do {
                  pfVar17 = (float *)(puStack_12c8 +
                                     *(int *)(*(int *)(*(int *)(param_3[1] + 8) +
                                                      (int)puStack_12a4 * 4) + 0x20));
                  fStack_f84 = *pfVar17;
                  puStack_f80 = (uint *)pfVar17[1];
                  puStack_f7c = (uint *)pfVar17[2];
                  puStack_f78 = (uint *)pfVar17[3];
                  puStack_177c = DAT_01b055e0;
                  if ((float)DAT_01b055e0 < (float)puStack_12b4 - fStack_12c4) {
                    puStack_177c = (uint *)((float)puStack_12b4 - fStack_12c4);
                  }
                  puStack_18f4 = DAT_01b055e4;
                  if ((float)DAT_01b055e4 < (float)puStack_12b0 - (float)puStack_12c0) {
                    puStack_18f4 = (uint *)((float)puStack_12b0 - (float)puStack_12c0);
                  }
                  puStack_1834 = DAT_01b055e8;
                  if ((float)DAT_01b055e8 < (float)puStack_12ac - (float)puStack_12bc) {
                    puStack_1834 = (uint *)((float)puStack_12ac - (float)puStack_12bc);
                  }
                  puStack_18fc = DAT_01b055ec;
                  if ((float)DAT_01b055ec < (float)puStack_12a8 - (float)puStack_12b8) {
                    puStack_18fc = (uint *)((float)puStack_12a8 - (float)puStack_12b8);
                  }
                  fVar18 = 0.0;
                  if ((float)puStack_177c == 0.0) {
                    fStack_254 = 0.0;
                  }
                  else {
                    fStack_ed4 = (float)((int)((uint)(puStack_177c + 0x1fe00000) ^
                                              (uint)puStack_177c) >> 0x1f &
                                        0x7f000000U - (int)puStack_177c);
                    fStack_254 = (2.0 - fStack_ed4 * (float)puStack_177c) * fStack_ed4;
                    fStack_254 = (2.0 - fStack_254 * (float)puStack_177c) * fStack_254;
                    fStack_254 = (2.0 - fStack_254 * (float)puStack_177c) * fStack_254;
                  }
                  if ((float)puStack_18f4 == 0.0) {
                    fVar24 = fVar18;
                  }
                  else {
                    fStack_ed0 = (float)((int)((uint)(puStack_18f4 + 0x1fe00000) ^
                                              (uint)puStack_18f4) >> 0x1f &
                                        0x7f000000U - (int)puStack_18f4);
                    fVar24 = (2.0 - fStack_ed0 * (float)puStack_18f4) * fStack_ed0;
                    fVar24 = (2.0 - fVar24 * (float)puStack_18f4) * fVar24;
                    fVar24 = fVar24 * (2.0 - fVar24 * (float)puStack_18f4);
                  }
                  if ((float)puStack_1834 == 0.0) {
                    fVar6 = fVar18;
                  }
                  else {
                    fStack_ec8 = (float)((int)((uint)(puStack_1834 + 0x1fe00000) ^
                                              (uint)puStack_1834) >> 0x1f &
                                        0x7f000000U - (int)puStack_1834);
                    fVar6 = (2.0 - fStack_ec8 * (float)puStack_1834) * fStack_ec8;
                    fVar6 = (2.0 - fVar6 * (float)puStack_1834) * fVar6;
                    fVar6 = fVar6 * (2.0 - fVar6 * (float)puStack_1834);
                  }
                  if ((float)puStack_18fc != 0.0) {
                    fStack_ec0 = (float)((int)((uint)(puStack_18fc + 0x1fe00000) ^
                                              (uint)puStack_18fc) >> 0x1f &
                                        0x7f000000U - (int)puStack_18fc);
                    fVar18 = (2.0 - fStack_ec0 * (float)puStack_18fc) * fStack_ec0;
                    fVar18 = (2.0 - fVar18 * (float)puStack_18fc) * fVar18;
                    fVar18 = (2.0 - fVar18 * (float)puStack_18fc) * fVar18;
                  }
                  puStack_fa4 = (uint *)((fStack_f84 - fStack_12c4) * fStack_254);
                  puStack_fa0 = (uint *)(((float)puStack_f80 - (float)puStack_12c0) * fVar24);
                  puStack_f9c = (uint *)(((float)puStack_f7c - (float)puStack_12bc) * fVar6);
                  puVar30 = (uint *)(((float)puStack_f78 - (float)puStack_12b8) * fVar18);
                  if ((float)DAT_01b055f0 <= (float)puStack_fa4) {
                    puStack_fa4 = DAT_01b055f0;
                  }
                  if ((float)DAT_01b055f4 <= (float)puStack_fa0) {
                    puStack_fa0 = DAT_01b055f4;
                  }
                  if ((float)DAT_01b055f8 <= (float)puStack_f9c) {
                    puStack_f9c = DAT_01b055f8;
                  }
                  puStack_f98 = DAT_01b055fc;
                  if ((float)puVar30 < (float)DAT_01b055fc) {
                    puStack_f98 = puVar30;
                  }
                  puStack_17d4 = puStack_fa4;
                  if ((float)puStack_fa4 < (float)DAT_01b055e0) {
                    puStack_17d4 = DAT_01b055e0;
                  }
                  puStack_1904 = puStack_fa0;
                  if ((float)puStack_fa0 < (float)DAT_01b055e4) {
                    puStack_1904 = DAT_01b055e4;
                  }
                  puStack_183c = puStack_f9c;
                  if ((float)puStack_f9c < (float)DAT_01b055e8) {
                    puStack_183c = DAT_01b055e8;
                  }
                  puStack_15f4 = DAT_01b055ec;
                  uStack_11b4 = CONCAT44(uStack_11b4._4_4_,puStack_f98);
                  puStack_176c = puStack_f98;
                  if ((float)puStack_f98 < (float)DAT_01b055ec) {
                    puStack_176c = DAT_01b055ec;
                  }
                  puStack_ff4 = puStack_177c;
                  puStack_ff0 = puStack_18f4;
                  puStack_fec = puStack_1834;
                  puStack_fe8 = puStack_18fc;
                  puStack_f14 = puStack_17d4;
                  puStack_f10 = puStack_1904;
                  puStack_f0c = puStack_183c;
                  uVar21 = FUN_00e6bc26();
                  uVar32 = FUN_00e6bc26();
                  uVar33 = FUN_00e6bc26();
                  puStack_12c8 = puStack_12c8 + 0x10;
                  puStack_112c[iStack_12cc * 2] = (uint)uVar32 << 0x15 | (uint)uVar33;
                  puStack_112c[iStack_12cc * 2 + 1] =
                       (uVar21 >> 0xb | (uint)((ulonglong)uVar32 >> 0x20)) << 0x15 |
                       (uVar21 << 0x15 | (uint)uVar32) >> 0xb | (uint)((ulonglong)uVar33 >> 0x20);
                  iStack_12cc = iStack_12cc + 1;
                } while (iStack_12cc < iStack_1104);
              }
              uStack_10e8 = 0;
              goto LAB_00db1775;
            }
          }
          iVar15 = param_8[0x1c] - iStack_10d8;
          if (uStack_10e8 == 1) {
            iVar14 = param_8[0x1b] + iStack_10d8 * 8;
            iVar26 = 0;
            if (0 < iVar15) {
              do {
                iStack_1738 = *(int *)(iVar14 + iVar26 * 8);
                aiStack_172c[0] = iStack_1738;
                iStack_173c = *(int *)(iVar14 + 4 + iVar26 * 8);
                aiStack_172c[1] = iStack_173c;
                *(int *)(iVar14 + iVar26 * 8) = iStack_173c;
                *(int *)(iVar14 + 4 + iVar26 * 8) = iStack_1738;
                iVar26 = iVar26 + 1;
              } while (iVar26 < iVar15);
              goto LAB_00db1893;
            }
LAB_00db189d:
            *(byte *)((int)piStack_1138 + 0x5d) = *(byte *)((int)piStack_1138 + 0x5d) | 1;
          }
          else {
            if (uStack_10e8 == 2) {
              iVar14 = param_8[0x1b] + iStack_10d8 * 8;
              iVar26 = 0;
              if (iVar15 < 1) goto LAB_00db189d;
              do {
                uVar4 = *(undefined4 *)(iVar14 + iVar26 * 8);
                uVar5 = *(undefined4 *)(iVar14 + 4 + iVar26 * 8);
                uStack_1734._2_2_ = (undefined2)((uint)uVar4 >> 0x10);
                uStack_1740 = CONCAT22((short)uVar4,uStack_1734._2_2_);
                uStack_1730._2_2_ = (undefined2)((uint)uVar5 >> 0x10);
                uStack_1744 = (uint *)CONCAT22((short)uVar5,uStack_1730._2_2_);
                *(uint **)(iVar14 + iVar26 * 8) = uStack_1744;
                *(undefined4 *)(iVar14 + 4 + iVar26 * 8) = uStack_1740;
                iVar26 = iVar26 + 1;
                uStack_1734 = uVar4;
                uStack_1730 = uVar5;
              } while (iVar26 < iVar15);
            }
LAB_00db1893:
            if ((uStack_10e8 == 2) || (uStack_10e8 == 1)) goto LAB_00db189d;
          }
          piVar27 = (int *)(param_2 + 0xc + uStack_10e8 * 4);
          *piVar27 = *piVar27 + iStack_1104;
          piVar27 = (int *)(param_2 + uStack_10e8 * 4);
          *piVar27 = *piVar27 + (param_8[0x1c] - iStack_10d8) * 8;
          *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + uStack_10f0;
          uVar23 = uStack_10f0 & 3;
          uVar21 = iStack_1104 * 4;
          uVar25 = uStack_10e8 & 3;
          uVar20 = (ushort)uStack_1100;
          piVar27 = param_8 + 0x15;
          if (param_8[0x16] == (param_8[0x17] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar27,2);
          }
          *(ushort *)(*piVar27 + param_8[0x16] * 2) =
               (ushort)(((uVar23 | uVar21) * 4 & 0xfff | uVar25) << 4) | uVar20 & 0xf;
          param_8[0x16] = param_8[0x16] + 1;
          if (param_8[0x16] == (param_8[0x17] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar27,2);
          }
          *(undefined2 *)(*piVar27 + param_8[0x16] * 2) = puStack_113c._0_2_;
          param_8[0x16] = param_8[0x16] + 1;
          iVar15 = 0;
          if (0 < (int)uStack_10f0) {
            do {
              if (param_8[0x16] == (param_8[0x17] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,piVar27,2);
              }
              *(undefined2 *)(*piVar27 + param_8[0x16] * 2) = auStack_10f8[iVar15];
              param_8[0x16] = param_8[0x16] + 1;
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)uStack_10f0);
          }
          uVar21 = uStack_1054;
          puStack_113c = (uint *)((int)puStack_113c + (param_8[0x1c] - iStack_10d8));
          aiStack_66c[uStack_1054 * 2] = -1 - (int)puStack_12a4;
          aiStack_66c[uStack_1054 * 2 + 1] = 0;
          puVar19 = (undefined4 *)param_3[1];
          iVar15 = (**(code **)(*(int *)puVar19[1] + 8))();
          aiStack_c94[uVar21] = *(int *)(*(int *)*puVar19 + (int)(iVar15 + (int)puStack_12a4) * 4);
        }
        if (0x10000 < (int)puStack_113c) goto LAB_00db2474;
        uStack_1054 = uVar21 + 1;
        if ((int)fStack_1128 <= (int)(uVar21 + 1)) break;
        piVar27 = piStack_1138;
      } while( true );
    }
    if ((int)puStack_113c < 0x10001) break;
LAB_00db2474:
    iVar15 = iStack_ea0;
    if ((int)(param_8[0x14] & 0x3fffffffU) < iStack_ea0) {
      iVar14 = (param_8[0x14] & 0x3fffffffU) * 2;
      if (iVar14 <= iStack_ea0) {
        iVar14 = iStack_ea0;
      }
      FUN_009afb80(&uStack_1938,&PTR_vftable_01b05524,param_8 + 0x12,iVar14,4);
    }
    else {
      uStack_1938 = 0;
    }
    iVar14 = iStack_ecc;
    param_8[0x13] = iVar15;
    piVar27 = param_8 + 0x1b;
    if ((int)(param_8[0x1d] & 0x3fffffffU) < iStack_ecc) {
      iVar15 = (param_8[0x1d] & 0x3fffffffU) * 2;
      if (iVar15 <= iStack_ecc) {
        iVar15 = iStack_ecc;
      }
      FUN_009afb80(auStack_1930,&PTR_vftable_01b05524,piVar27,iVar15,8);
    }
    else {
      auStack_1930[0] = 0;
    }
    param_8[0x1c] = iVar14;
    if ((int)(param_8[0x17] & 0x3fffffffU) < iStack_1238) {
      iVar15 = (param_8[0x17] & 0x3fffffffU) * 2;
      iVar14 = iStack_1238;
      if (iStack_1238 < iVar15) {
        iVar14 = iVar15;
      }
      FUN_009afb80(auStack_194c,&PTR_vftable_01b05524,param_8 + 0x15,iVar14,2);
    }
    else {
      auStack_194c[0] = 0;
    }
    param_8[0x16] = iStack_1238;
    uVar21 = param_8[0x1c] & 0x8000ffff;
    if ((int)uVar21 < 0) {
      uVar21 = (uVar21 - 1 | 0xffff0000) + 1;
    }
    if (uVar21 != 0) {
      do {
        if (param_8[0x1c] == (param_8[0x1d] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar27,8);
        }
        puVar19 = (undefined4 *)(*piVar27 + param_8[0x1c] * 8);
        *puVar19 = 0;
        puVar19[1] = 0;
        param_8[0x1c] = param_8[0x1c] + 1;
        uVar21 = param_8[0x1c] & 0x8000ffff;
        bVar31 = uVar21 == 0;
        if ((int)uVar21 < 0) {
          bVar31 = (uVar21 - 1 | 0xffff0000) == 0xffffffff;
        }
      } while (!bVar31);
    }
    iVar15 = 0;
    if (0 < iStack_ec4) {
      do {
        if (*(int *)((int)fStack_1050 + iVar15 * 8) == -2) {
          *(undefined4 *)((int)fStack_1050 + 4 + iVar15 * 8) = 0xffffffff;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iStack_ec4);
    }
    iStack_1130 = iStack_1130 + 1;
    puStack_1748 = (uint *)((int)puStack_1748 + 1);
    puStack_113c = (uint *)0x0;
    if (1 < (int)puStack_1748) break;
    piVar27 = piStack_1138;
  } while( true );
  piVar27 = piStack_1138;
  *(char *)((int)piStack_1138 + 0x59) = (char)param_8[0x16] - (char)piStack_ffc;
  if (1 < (int)fStack_c9c) {
    FUN_00d9aa50(auStack_e9c,0,(int)fStack_c9c + -1,aiStack_c94);
  }
  iVar15 = 0;
  if (0 < (int)fStack_1128) {
    do {
      aiStack_21c[auStack_e9c[iVar15]] = iVar15;
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)fStack_1128);
  }
  iStack_88c = 0;
  puVar19 = (undefined4 *)(param_8[0x12] + ((uint)piVar27[0x14] >> 8) * 4);
  for (fVar18 = fStack_1128; fVar18 != 0.0; fVar18 = (float)((int)fVar18 + -1)) {
    puVar1 = auStack_a8c + iStack_88c;
    iStack_88c = iStack_88c + 1;
    uVar4 = *puVar19;
    puVar19 = puVar19 + 1;
    *puVar1 = uVar4;
  }
  iVar15 = 0;
  if (0 < (int)fStack_1128) {
    do {
      puVar19 = auStack_a8c + iVar15;
      puVar30 = auStack_e9c + iVar15;
      iVar15 = iVar15 + 1;
      *(undefined4 *)(param_8[0x12] + (((uint)piStack_1138[0x14] >> 8) + *puVar30) * 4) = *puVar19;
    } while (iVar15 < (int)fStack_1128);
  }
  iVar15 = 0;
  if (0 < piStack_1138[1]) {
    do {
      bVar3 = *(byte *)(*piStack_1138 + 3 + iVar15 * 4);
      if ((bVar3 & 1) == 0) {
        *(char *)(*piStack_1138 + 3 + iVar15 * 4) = (char)auStack_e9c[bVar3 >> 1] * '\x02';
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < piStack_1138[1]);
  }
  iVar15 = 0;
  if (0 < (int)fStack_26c) {
    piStack_ffc = (int *)(iStack_12f8 << 7);
    do {
      iVar14 = aiStack_66c[iVar15 * 2];
      uVar21 = (auStack_e9c[iVar15] | (uint)(iStack_12f8 << 7)) * 2;
      if (iVar14 < 0) {
        if (aiStack_66c[iVar15 * 2 + 1] != 0) {
          if (-1 < iVar14) goto LAB_00db277b;
          goto LAB_00db2780;
        }
        *(uint *)(param_4[3] - (iVar14 * 4 + 4)) = uVar21;
      }
      else {
LAB_00db277b:
        *(uint *)(*param_4 + iVar14 * 4) = uVar21;
LAB_00db2780:
        if (-1 < aiStack_66c[iVar15 * 2 + 1]) {
          *(uint *)(*param_4 + aiStack_66c[iVar15 * 2 + 1] * 4) = uVar21 | 1;
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)fStack_26c);
  }
  iVar15 = 0;
  if (0 < (int)fStack_1128) {
    do {
      if (param_8[0x1f] == (param_8[0x20] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_8 + 0x1e,8);
      }
      piVar27 = (int *)(param_8[0x1e] + param_8[0x1f] * 8);
      param_8[0x1f] = param_8[0x1f] + 1;
      *piVar27 = aiStack_c94[aiStack_21c[iVar15]];
      *(char *)(piVar27 + 1) = (char)iVar15;
      *(undefined1 *)((int)piVar27 + 5) = 1;
      iVar14 = iVar15;
      while ((iVar14 = iVar14 + 1, iVar14 < (int)fStack_1128 &&
             (*piVar27 == aiStack_c94[aiStack_21c[iVar14]]))) {
        *(char *)((int)piVar27 + 5) = *(char *)((int)piVar27 + 5) + '\x01';
      }
      iVar15 = iVar15 + (uint)*(byte *)((int)piVar27 + 5);
      piStack_1138[0x15] = *(byte *)(piStack_1138 + 0x15) + 1 | piStack_1138[0x15] & 0xffffff00U;
    } while (iVar15 < (int)fStack_1128);
  }
  if (*(char *)(param_1 + 1) != '\0') {
    puVar28 = (undefined1 *)param_8[0x1e];
    uVar21 = (uint)piStack_1138[0x15] >> 8;
    puStack_12a4 = (uint *)(piStack_1138[0x15] & 0xff);
    puStack_1748 = (uint *)(puVar28 + uVar21 * 8);
    piStack_ffc = (int *)(uVar21 - (int)puStack_12a4);
    iStack_1238 = 0;
    if (0 < (int)piStack_ffc) {
      iVar15 = (int)puVar28 - (int)puStack_1748;
      puStack_12c8 = puVar28;
      do {
        iVar14 = 0;
        if (puStack_12a4 == (uint *)0x0) {
LAB_00db2912:
          bVar3 = *(byte *)(piStack_1138 + 0x15);
          piStack_1138[0x15] = iStack_1238 << 8 | (uint)bVar3;
          param_8[0x1f] = param_8[0x1f] - (uint)bVar3;
          break;
        }
        puVar30 = puStack_1748 + 1;
        while ((((char)*puVar30 == *(char *)(iVar15 + (int)puVar30) &&
                (*(char *)((int)puVar30 + 1) ==
                 *(char *)((int)puStack_1748 + iVar15 + iVar14 * 8 + 5))) &&
               (puVar30[-1] == *(uint *)(puStack_12c8 + iVar14 * 8)))) {
          iVar14 = iVar14 + 1;
          puVar30 = puVar30 + 2;
          if ((int)puStack_12a4 <= iVar14) goto LAB_00db2912;
        }
        puStack_12c8 = puStack_12c8 + 8;
        iStack_1238 = iStack_1238 + 1;
        iVar15 = iVar15 + 8;
      } while (iStack_1238 < (int)piStack_ffc);
    }
  }
  iStack_12f8 = iStack_12f8 + 1;
  if (param_6[1] <= iStack_12f8) goto LAB_00db2953;
  goto LAB_00dafa96;
}

