// rea decompile_all
// name: FUN_00d1f350
// address: 0xd1f350
// body: available
// range: 0xd1f350-0xd223ad inclusive
// range: 0xd223b3-0xd2268e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd223ad with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d1f350(float *param_1,byte *param_2,float *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  code *pcVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  LPVOID pvVar27;
  int *piVar28;
  int in_ECX;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  float fVar34;
  float *pfVar35;
  uint local_3a8;
  uint local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  uint uStack_37c;
  undefined2 local_372;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  uint local_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  uint local_31c;
  float *local_318;
  uint local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  uint local_2f4;
  float local_2f0;
  float local_2ec [39];
  uint local_250;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  uint local_1e0;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0 [4];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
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
  int local_170;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100 [4];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_c0 = in_ECX;
  if (DAT_024724a6 == '\0') {
    FUN_00db42d0();
    FUN_00db4300(&DAT_024724a6);
    if (DAT_024724a6 == '\0') {
      return;
    }
  }
  fVar5 = DAT_01b05698;
  fVar8 = DAT_01b05694;
LAB_00d1f3b1:
  bVar10 = param_2[1];
  uVar29 = (uint)*param_2;
  bVar11 = param_2[2];
  fVar34 = (float)(uint)bVar10;
  local_372 = CONCAT11(bVar10,bVar11);
  bVar12 = param_2[3];
  local_358 = (uint)bVar11;
  local_354 = 999;
  fVar9 = (float)(int)fVar34;
  fVar6 = (float)local_358;
  switch(uVar29) {
  case 0:
    goto switchD_00d1f402_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    local_334 = (uint)bVar12;
    fVar5 = (float)local_334;
    local_154 = (&DAT_01b055e0)[(1 << (*param_2 & 0x1f)) * 4];
    *param_3 = (*param_3 - fVar9) * local_154;
    param_3[1] = (param_3[1] - fVar9) * local_154;
    param_3[2] = (param_3[2] - fVar9) * local_154;
    param_3[3] = (param_3[3] - fVar9) * local_154;
    param_3[4] = param_3[4] - fVar6;
    param_3[5] = param_3[5] - fVar6;
    param_3[6] = param_3[6] - fVar6;
    param_3[7] = param_3[7] - fVar6;
    param_3[4] = local_154 * param_3[4];
    param_3[5] = param_3[5] * local_154;
    param_3[6] = local_154 * param_3[6];
    param_3[7] = param_3[7] * local_154;
    param_3[8] = param_3[8] - fVar5;
    param_3[9] = param_3[9] - fVar5;
    param_3[10] = param_3[10] - fVar5;
    param_3[0xb] = param_3[0xb] - fVar5;
    param_3[8] = param_3[8] * local_154;
    param_3[9] = local_154 * param_3[9];
    param_3[10] = param_3[10] * local_154;
    param_3[0xb] = param_3[0xb] * local_154;
    param_3[0xc] = param_3[0xc] - fVar9;
    param_3[0xd] = param_3[0xd] - fVar9;
    param_3[0xe] = param_3[0xe] - fVar9;
    param_3[0xf] = param_3[0xf] - fVar9;
    param_3[0xc] = param_3[0xc] * local_154;
    param_3[0xd] = param_3[0xd] * local_154;
    param_3[0xe] = local_154 * param_3[0xe];
    param_3[0xf] = param_3[0xf] * local_154;
    param_3[0x10] = param_3[0x10] - fVar6;
    param_3[0x11] = param_3[0x11] - fVar6;
    param_3[0x12] = param_3[0x12] - fVar6;
    param_3[0x13] = param_3[0x13] - fVar6;
    param_3[0x10] = local_154 * param_3[0x10];
    param_3[0x11] = local_154 * param_3[0x11];
    param_3[0x12] = param_3[0x12] * local_154;
    param_3[0x13] = param_3[0x13] * local_154;
    param_3[0x14] = param_3[0x14] - fVar5;
    param_3[0x15] = param_3[0x15] - fVar5;
    param_3[0x16] = param_3[0x16] - fVar5;
    param_3[0x17] = param_3[0x17] - fVar5;
    param_3[0x14] = param_3[0x14] * local_154;
    param_3[0x15] = param_3[0x15] * local_154;
    param_3[0x16] = local_154 * param_3[0x16];
    param_3[0x17] = param_3[0x17] * local_154;
    local_180 = (fVar9 + *param_1) * local_154;
    local_17c = (param_1[1] + fVar6) * local_154;
    local_178 = (param_1[2] + fVar5) * local_154;
    local_174 = param_1[3] * local_154;
    local_170 = (int)param_1[4] + uVar29;
    local_160 = param_1[8] * local_154;
    param_2 = param_2 + 4;
    local_15c = param_1[9] * local_154;
    local_158 = param_1[10] * local_154;
    local_154 = local_154 * param_1[0xb];
    local_14c = param_1[0xd];
    local_150 = param_1[0xc];
    param_1 = &local_180;
    fVar5 = DAT_01b05698;
    fVar8 = DAT_01b05694;
    goto LAB_00d1f3b1;
  case 5:
    param_2 = param_2 + (int)fVar34 + 2;
    goto LAB_00d1f3b1;
  case 6:
    param_2 = param_2 + CONCAT11(bVar10,bVar11) + 3;
    goto LAB_00d1f3b1;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(bVar10,bVar11) * 0x100 + bVar12 + 4;
    goto LAB_00d1f3b1;
  case 8:
    param_2 = param_2 + (uint)CONCAT21(CONCAT11(bVar10,bVar11),bVar12) * 0x100 + param_2[4] + 5;
    goto LAB_00d1f3b1;
  case 9:
    if (param_1 != &local_180) {
      FUN_00d22b50(param_1);
      param_1 = &local_180;
      fVar8 = DAT_01b05694;
      fVar5 = DAT_01b05698;
    }
    local_150 = (float)((int)local_150 + (int)fVar34);
    param_2 = param_2 + 2;
    goto LAB_00d1f3b1;
  case 10:
    if (param_1 != &local_180) {
      FUN_00d22b50(param_1);
      param_1 = &local_180;
      fVar8 = DAT_01b05694;
      fVar5 = DAT_01b05698;
    }
    local_150 = (float)((int)local_150 + (uint)CONCAT11(bVar10,bVar11));
    param_2 = param_2 + 3;
    goto LAB_00d1f3b1;
  case 0xb:
    bVar13 = param_2[4];
    if (param_1 != &local_180) {
      FUN_00d22b50(param_1);
      param_1 = &local_180;
      fVar8 = DAT_01b05694;
      fVar5 = DAT_01b05698;
    }
    param_2 = param_2 + 5;
    local_150 = (float)CONCAT31(CONCAT21(CONCAT11(bVar10,bVar11),bVar12),bVar13);
    goto LAB_00d1f3b1;
  case 0xc:
    param_4 = (uint)CONCAT11(bVar10,bVar11);
    param_2 = (byte *)(param_4 * 0x200 + *(int *)(*(int *)(in_ECX + 0x10) + 0x20));
    goto LAB_00d1f3b1;
  case 0xd:
    param_2 = param_2 + 5;
    goto LAB_00d1f3b1;
  default:
    pcVar21 = (code *)swi(3);
    (*pcVar21)();
    return;
  case 0x10:
  case 0x11:
  case 0x12:
    local_354 = uVar29 - 0x10;
    local_3a0 = param_3[local_354 * 4];
    local_39c = param_3[local_354 * 4 + 1];
    local_398 = param_3[local_354 * 4 + 2];
    local_394 = param_3[local_354 * 4 + 3];
    local_344 = (float)(int)fVar34;
    pfVar23 = param_3 + (uVar29 - 0xd) * 4;
    local_390 = *pfVar23;
    local_38c = pfVar23[1];
    local_364 = (float)local_358;
    local_388 = pfVar23[2];
    local_384 = pfVar23[3];
    break;
  case 0x13:
    local_344 = fVar9 * 2.0 - DAT_01b055e0 * fVar8;
    local_364 = fVar6 * 2.0 - DAT_01b055e0 * fVar5;
    local_3a0 = param_3[8] + param_3[4];
    local_39c = param_3[5] + param_3[9];
    local_398 = param_3[6] + param_3[10];
    local_394 = param_3[7] + param_3[0xb];
    local_390 = param_3[0x14] + param_3[0x10];
    local_38c = param_3[0x11] + param_3[0x15];
    local_388 = param_3[0x12] + param_3[0x16];
    local_384 = param_3[0x13] + param_3[0x17];
    break;
  case 0x14:
    local_344 = fVar9 * 2.0 - DAT_01b055f0 * fVar8;
    local_364 = fVar6 * 2.0 - DAT_01b055f0 * fVar5;
    local_3a0 = param_3[4] - param_3[8];
    local_39c = param_3[5] - param_3[9];
    local_398 = param_3[6] - param_3[10];
    local_394 = param_3[7] - param_3[0xb];
    local_390 = param_3[0x10] - param_3[0x14];
    local_38c = param_3[0x11] - param_3[0x15];
    local_388 = param_3[0x12] - param_3[0x16];
    local_384 = param_3[0x13] - param_3[0x17];
    break;
  case 0x15:
    local_344 = fVar9 * 2.0 - DAT_01b055e0 * fVar8;
    local_364 = fVar6 * 2.0 - DAT_01b055e0 * fVar5;
    local_3a0 = param_3[8] + *param_3;
    local_39c = param_3[9] + param_3[1];
    local_398 = param_3[10] + param_3[2];
    local_394 = param_3[0xb] + param_3[3];
    local_390 = param_3[0x14] + param_3[0xc];
    local_38c = param_3[0xd] + param_3[0x15];
    local_388 = param_3[0xe] + param_3[0x16];
    local_384 = param_3[0xf] + param_3[0x17];
    break;
  case 0x16:
    local_344 = fVar9 * 2.0 - DAT_01b055f0 * fVar8;
    local_364 = fVar6 * 2.0 - DAT_01b055f0 * fVar5;
    local_3a0 = *param_3 - param_3[8];
    local_39c = param_3[1] - param_3[9];
    local_398 = param_3[2] - param_3[10];
    local_394 = param_3[3] - param_3[0xb];
    local_390 = param_3[0xc] - param_3[0x14];
    local_38c = param_3[0xd] - param_3[0x15];
    local_388 = param_3[0xe] - param_3[0x16];
    local_384 = param_3[0xf] - param_3[0x17];
    break;
  case 0x17:
    local_344 = fVar9 * 2.0 - DAT_01b055e0 * fVar8;
    local_364 = fVar6 * 2.0 - DAT_01b055e0 * fVar5;
    local_3a0 = *param_3 + param_3[4];
    local_39c = param_3[5] + param_3[1];
    local_398 = param_3[6] + param_3[2];
    local_394 = param_3[7] + param_3[3];
    local_390 = param_3[0xc] + param_3[0x10];
    local_38c = param_3[0xd] + param_3[0x11];
    local_388 = param_3[0xe] + param_3[0x12];
    local_384 = param_3[0xf] + param_3[0x13];
    break;
  case 0x18:
    local_344 = fVar9 * 2.0 - DAT_01b055f0 * fVar8;
    local_364 = fVar6 * 2.0 - DAT_01b055f0 * fVar5;
    local_3a0 = *param_3 - param_3[4];
    local_39c = param_3[1] - param_3[5];
    local_398 = param_3[2] - param_3[6];
    local_394 = param_3[3] - param_3[7];
    local_390 = param_3[0xc] - param_3[0x10];
    local_38c = param_3[0xd] - param_3[0x11];
    local_388 = param_3[0xe] - param_3[0x12];
    local_384 = param_3[0xf] - param_3[0x13];
    break;
  case 0x19:
    local_344 = (fVar9 * 2.0 + fVar9) - DAT_01b055e0 * fVar8;
    local_364 = (fVar6 * 2.0 + fVar6) - DAT_01b055e0 * fVar5;
    local_3a0 = *param_3 + param_3[4] + param_3[8];
    local_39c = param_3[9] + param_3[5] + param_3[1];
    local_398 = param_3[10] + param_3[6] + param_3[2];
    local_394 = param_3[0xb] + param_3[7] + param_3[3];
    local_390 = param_3[0xc] + param_3[0x10] + param_3[0x14];
    local_38c = param_3[0x15] + param_3[0xd] + param_3[0x11];
    local_388 = param_3[0x16] + param_3[0xe] + param_3[0x12];
    local_384 = param_3[0x17] + param_3[0xf] + param_3[0x13];
    break;
  case 0x1a:
    local_344 = (fVar9 * 2.0 + fVar9) - DAT_01b055f0 * fVar8;
    local_364 = (fVar6 * 2.0 + fVar6) - DAT_01b055f0 * fVar5;
    local_3a0 = (*param_3 + param_3[4]) - param_3[8];
    local_39c = (param_3[5] + param_3[1]) - param_3[9];
    local_398 = (param_3[6] + param_3[2]) - param_3[10];
    local_394 = (param_3[7] + param_3[3]) - param_3[0xb];
    local_390 = param_3[0xc] + param_3[0x10];
    local_38c = param_3[0xd] + param_3[0x11];
    local_388 = param_3[0xe] + param_3[0x12];
    local_384 = param_3[0xf] + param_3[0x13];
    goto LAB_00d1fb04;
  case 0x1b:
    local_344 = (fVar9 * 2.0 + fVar9) - fVar8 * DAT_01b055f0;
    local_364 = (fVar6 * 2.0 + fVar6) - DAT_01b055f0 * fVar5;
    local_3a0 = (*param_3 - param_3[4]) + param_3[8];
    local_39c = param_3[9] + (param_3[1] - param_3[5]);
    local_398 = param_3[10] + (param_3[2] - param_3[6]);
    local_394 = param_3[0xb] + (param_3[3] - param_3[7]);
    local_390 = (param_3[0xc] - param_3[0x10]) + param_3[0x14];
    local_38c = param_3[0x15] + (param_3[0xd] - param_3[0x11]);
    local_388 = param_3[0x16] + (param_3[0xe] - param_3[0x12]);
    local_384 = param_3[0x17] + (param_3[0xf] - param_3[0x13]);
    break;
  case 0x1c:
    local_344 = (fVar9 * 2.0 + fVar9) - DAT_01b05600 * fVar8;
    local_364 = (fVar6 * 2.0 + fVar6) - DAT_01b05600 * fVar5;
    local_3a0 = (*param_3 - param_3[4]) - param_3[8];
    local_39c = (param_3[1] - param_3[5]) - param_3[9];
    local_398 = (param_3[2] - param_3[6]) - param_3[10];
    local_394 = (param_3[3] - param_3[7]) - param_3[0xb];
    local_390 = param_3[0xc] - param_3[0x10];
    local_38c = param_3[0xd] - param_3[0x11];
    local_388 = param_3[0xe] - param_3[0x12];
    local_384 = param_3[0xf] - param_3[0x13];
LAB_00d1fb04:
    local_390 = local_390 - param_3[0x14];
    local_38c = local_38c - param_3[0x15];
    local_388 = local_388 - param_3[0x16];
    local_384 = local_384 - param_3[0x17];
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    local_354 = uVar29 - 0x20;
    local_3a0 = param_3[local_354 * 4];
    local_39c = param_3[local_354 * 4 + 1];
    local_398 = param_3[local_354 * 4 + 2];
    local_394 = param_3[local_354 * 4 + 3];
    local_364 = (float)(int)fVar34;
    local_344 = fVar9 + DAT_01b055f0;
    pfVar23 = param_3 + (uVar29 - 0x1d) * 4;
    local_390 = *pfVar23;
    local_38c = pfVar23[1];
    local_388 = pfVar23[2];
    local_384 = pfVar23[3];
    param_2 = param_2 + 3;
    goto LAB_00d1fcfc;
  case 0x23:
  case 0x24:
  case 0x25:
    local_354 = uVar29 - 0x23;
    local_3a0 = param_3[local_354 * 4];
    local_39c = param_3[local_354 * 4 + 1];
    local_398 = param_3[local_354 * 4 + 2];
    local_394 = param_3[local_354 * 4 + 3];
    local_344 = (float)(int)fVar34;
    pfVar23 = param_3 + (uVar29 - 0x20) * 4;
    local_390 = *pfVar23;
    local_38c = pfVar23[1];
    local_364 = (float)local_358;
    local_388 = pfVar23[2];
    local_384 = pfVar23[3];
    local_31c = (uint)CONCAT11(bVar12,param_2[4]);
    local_358 = (uint)CONCAT11(param_2[5],param_2[6]);
    param_2 = param_2 + 7;
    goto LAB_00d1fd0b;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar30 = uVar29 - 0x26;
    param_2 = param_2 + 3;
    local_370 = (float)(int)fVar34;
    local_36c = (float)(int)fVar34;
    local_368 = (float)(int)fVar34;
    local_364 = (float)(int)fVar34;
    fVar8 = fVar6;
    fVar9 = fVar6;
    fVar5 = fVar6;
    goto LAB_00d2136c;
  case 0x29:
  case 0x2a:
  case 0x2b:
    iVar30 = uVar29 - 0x29;
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 5;
    fVar8 = (float)CONCAT21(CONCAT11(bVar10,bVar11),bVar12);
    pbVar3 = param_2 + 6;
    param_2 = param_2 + 7;
    fVar34 = (float)CONCAT21(CONCAT11(*pbVar1,*pbVar2),*pbVar3);
    local_344 = param_1[0xb] * fVar34 * *(float *)(in_ECX + 0x2c);
    fVar5 = param_1[iVar30];
    local_370 = param_1[8] * fVar8 * *(float *)(in_ECX + 0x20) - fVar5;
    local_36c = param_1[9] * fVar8 * *(float *)(in_ECX + 0x24) - fVar5;
    local_368 = param_1[10] * fVar8 * *(float *)(in_ECX + 0x28) - fVar5;
    local_364 = param_1[0xb] * fVar8 * *(float *)(in_ECX + 0x2c) - fVar5;
    fVar6 = local_344 - fVar5;
    fVar8 = param_1[8] * fVar34 * *(float *)(in_ECX + 0x20) - fVar5;
    fVar9 = fVar34 * *(float *)(in_ECX + 0x24) * param_1[9] - fVar5;
    fVar5 = param_1[10] * fVar34 * *(float *)(in_ECX + 0x28) - fVar5;
LAB_00d2136c:
    fVar34 = param_3[iVar30 * 4];
    fVar14 = param_3[iVar30 * 4 + 1];
    fVar15 = param_3[iVar30 * 4 + 2];
    fVar16 = param_3[iVar30 * 4 + 3];
    iVar30 = iVar30 + 3;
    fVar17 = param_3[iVar30 * 4];
    fVar18 = param_3[iVar30 * 4 + 2];
    fVar19 = param_3[iVar30 * 4 + 1];
    fVar20 = param_3[iVar30 * 4 + 3];
    if (fVar19 <= fVar14) {
      uVar29 = 0;
    }
    else {
      uVar29 = 2;
    }
    if (fVar18 <= fVar15) {
      uVar32 = 0;
    }
    else {
      uVar32 = 4;
    }
    if (fVar20 <= fVar16) {
      uVar24 = 0;
    }
    else {
      uVar24 = 8;
    }
    local_354 = uVar29 | uVar24 | uVar32 | (uint)(fVar34 < fVar17);
    if ((NAN(fVar19) || NAN(fVar14)) || fVar19 < fVar14 == (fVar19 == fVar14)) {
      uVar29 = 0;
    }
    else {
      uVar29 = 2;
    }
    if ((NAN(fVar18) || NAN(fVar15)) || fVar18 < fVar15 == (fVar18 == fVar15)) {
      uVar32 = 0;
    }
    else {
      uVar32 = 4;
    }
    if ((NAN(fVar20) || NAN(fVar16)) || fVar20 < fVar16 == (fVar20 == fVar16)) {
      uVar24 = 0;
    }
    else {
      uVar24 = 8;
    }
    local_360 = uVar24 | uVar32 | uVar29 |
                (uint)((!NAN(fVar17) && !NAN(fVar34)) && fVar17 < fVar34 != (fVar17 == fVar34));
    if (local_36c <= fVar19) {
      uVar29 = 0;
    }
    else {
      uVar29 = 2;
    }
    if (local_368 <= fVar18) {
      uVar32 = 0;
    }
    else {
      uVar32 = 4;
    }
    if (local_364 <= fVar20) {
      uVar24 = 0;
    }
    else {
      uVar24 = 8;
    }
    if (fVar14 <= fVar9) {
      uVar31 = 0;
    }
    else {
      uVar31 = 2;
    }
    if (fVar15 <= fVar5) {
      uVar33 = 0;
    }
    else {
      uVar33 = 4;
    }
    if (fVar16 <= fVar6) {
      uVar25 = 0;
    }
    else {
      uVar25 = 8;
    }
    local_334 = uVar25 | uVar33 | uVar31 | uVar24 | uVar32 | uVar29 | (uint)(fVar17 < local_370) |
                (uint)(fVar8 < fVar34);
    if (local_36c <= fVar14) {
      uVar29 = 0;
    }
    else {
      uVar29 = 2;
    }
    if (local_368 <= fVar15) {
      uVar32 = 0;
    }
    else {
      uVar32 = 4;
    }
    if (local_364 <= fVar16) {
      uVar24 = 0;
    }
    else {
      uVar24 = 8;
    }
    if (fVar19 <= fVar9) {
      uVar31 = 0;
    }
    else {
      uVar31 = 2;
    }
    if (fVar18 <= fVar5) {
      uVar33 = 0;
    }
    else {
      uVar33 = 4;
    }
    if (fVar20 <= fVar6) {
      uVar25 = 0;
    }
    else {
      uVar25 = 8;
    }
    uVar29 = uVar25 | uVar33 | uVar31 | uVar32 | uVar24 | uVar29 | (uint)(fVar34 < local_370) |
             (uint)(fVar8 < fVar17);
    pfVar23 = param_3 + 0x18;
    *pfVar23 = (float)((uint)*pfVar23 & ~(~uVar29 & local_354 | uVar29 & local_334) & 0xf);
    if (*pfVar23 == 0.0) {
      return;
    }
    pfVar23 = param_3;
    pfVar35 = local_100;
    for (iVar30 = 0xc; iVar30 != 0; iVar30 = iVar30 + -1) {
      *pfVar35 = *pfVar23;
      pfVar23 = pfVar23 + 1;
      pfVar35 = pfVar35 + 1;
    }
    local_3c = fVar14 - fVar9;
    local_38 = fVar15 - fVar5;
    pfVar23 = param_3 + 0xc;
    pfVar35 = local_1c0;
    local_40 = fVar34 - fVar8;
    for (iVar30 = 0xc; iVar30 != 0; iVar30 = iVar30 + -1) {
      *pfVar35 = *pfVar23;
      pfVar23 = pfVar23 + 1;
      pfVar35 = pfVar35 + 1;
    }
    local_50 = fVar17 - fVar8;
    local_4c = fVar19 - fVar9;
    local_48 = fVar18 - fVar5;
    local_44 = fVar20 - fVar6;
    local_34 = fVar16 - fVar6;
    uVar29 = FUN_00d1ed60();
    FUN_00d1ee00(&local_40,&local_30);
    uVar32 = uVar29 & local_360;
    uVar29 = uVar29 & local_354;
    fVar5 = local_1c0[0] * local_30 + local_100[0] * local_110;
    fVar8 = local_1c0[1] * local_2c + local_100[1] * local_10c;
    fVar9 = local_1c0[2] * local_28 + local_100[2] * local_108;
    uVar24 = uVar32 & 1;
    fVar6 = local_1c0[3] * local_24 + local_100[3] * local_104;
    if (uVar24 == 0) {
      fVar7 = *param_3;
    }
    else {
      fVar7 = fVar5;
    }
    *param_3 = fVar7;
    local_2f4 = uVar32 & 2;
    if (local_2f4 == 0) {
      fVar7 = param_3[1];
    }
    else {
      fVar7 = fVar8;
    }
    param_3[1] = fVar7;
    uVar31 = uVar32 & 4;
    if (uVar31 == 0) {
      fVar7 = param_3[2];
    }
    else {
      fVar7 = fVar9;
    }
    uVar32 = uVar32 & 8;
    param_3[2] = fVar7;
    if (uVar32 == 0) {
      fVar7 = param_3[3];
    }
    else {
      fVar7 = fVar6;
    }
    param_3[3] = fVar7;
    local_334 = uVar29 & 1;
    if (local_334 == 0) {
      fVar5 = param_3[0xc];
    }
    param_3[0xc] = fVar5;
    uVar33 = uVar29 & 2;
    if (uVar33 == 0) {
      fVar8 = param_3[0xd];
    }
    param_3[0xd] = fVar8;
    uVar25 = uVar29 & 4;
    if (uVar25 == 0) {
      fVar9 = param_3[0xe];
    }
    uVar29 = uVar29 & 8;
    param_3[0xe] = fVar9;
    if (uVar29 == 0) {
      fVar6 = param_3[0xf];
    }
    param_3[0xf] = fVar6;
    local_2ec[2] = local_104 * local_e4;
    local_2f0 = local_30 * local_1b0 + local_110 * local_f0;
    local_2ec[0] = local_2c * local_1ac + local_10c * local_ec;
    local_2ec[1] = local_28 * local_1a8 + local_108 * local_e8;
    fVar5 = local_1a4 * local_24 + local_2ec[2];
    if (uVar24 == 0) {
      fVar8 = param_3[4];
    }
    else {
      fVar8 = local_2f0;
    }
    param_3[4] = fVar8;
    if (local_2f4 == 0) {
      fVar8 = param_3[5];
    }
    else {
      fVar8 = local_2ec[0];
    }
    param_3[5] = fVar8;
    if (uVar31 == 0) {
      fVar8 = param_3[6];
    }
    else {
      fVar8 = local_2ec[1];
    }
    param_3[6] = fVar8;
    if (uVar32 == 0) {
      fVar8 = param_3[7];
    }
    else {
      fVar8 = fVar5;
    }
    param_3[7] = fVar8;
    if (local_334 == 0) {
      fVar8 = param_3[0x10];
    }
    else {
      fVar8 = local_2f0;
    }
    param_3[0x10] = fVar8;
    if (uVar33 == 0) {
      fVar8 = param_3[0x11];
    }
    else {
      fVar8 = local_2ec[0];
    }
    param_3[0x11] = fVar8;
    if (uVar25 == 0) {
      fVar8 = param_3[0x12];
    }
    else {
      fVar8 = local_2ec[1];
    }
    param_3[0x12] = fVar8;
    if (uVar29 == 0) {
      fVar5 = param_3[0x13];
    }
    param_3[0x13] = fVar5;
    fVar5 = local_30 * local_1a0 + local_110 * local_e0;
    fVar8 = local_19c * local_2c + local_dc * local_10c;
    fVar9 = local_198 * local_28 + local_d8 * local_108;
    fVar6 = local_194 * local_24 + local_d4 * local_104;
    if (uVar24 == 0) {
      fVar7 = param_3[8];
    }
    else {
      fVar7 = fVar5;
    }
    param_3[8] = fVar7;
    if (local_2f4 == 0) {
      fVar7 = param_3[9];
    }
    else {
      fVar7 = fVar8;
    }
    param_3[9] = fVar7;
    if (uVar31 == 0) {
      fVar7 = param_3[10];
    }
    else {
      fVar7 = fVar9;
    }
    param_3[10] = fVar7;
    if (uVar32 == 0) {
      fVar7 = param_3[0xb];
    }
    else {
      fVar7 = fVar6;
    }
    param_3[0xb] = fVar7;
    if (local_334 == 0) {
      fVar5 = param_3[0x14];
    }
    param_3[0x14] = fVar5;
    if (uVar33 == 0) {
      fVar8 = param_3[0x15];
    }
    param_3[0x15] = fVar8;
    if (uVar25 == 0) {
      fVar9 = param_3[0x16];
    }
    param_3[0x16] = fVar9;
    if (uVar29 == 0) {
      fVar6 = param_3[0x17];
    }
    param_3[0x17] = fVar6;
    local_90 = fVar34 - local_370;
    local_8c = fVar14 - local_36c;
    local_88 = fVar15 - local_368;
    local_84 = fVar16 - local_364;
    local_70 = fVar17 - local_370;
    local_6c = fVar19 - local_36c;
    local_68 = fVar18 - local_368;
    local_64 = fVar20 - local_364;
    uVar29 = FUN_00d1ed60();
    FUN_00d1ee00(&local_90,&local_20);
    local_354 = uVar29 & local_354;
    uVar29 = uVar29 & local_360;
    fVar5 = local_1c0[0] * local_20 + local_100[0] * local_130;
    fVar8 = local_1c0[1] * local_1c + local_100[1] * local_12c;
    fVar9 = local_1c0[2] * local_18 + local_128 * local_100[2];
    fVar6 = local_1c0[3] * local_14 + local_124 * local_100[3];
    uVar32 = local_354 & 1;
    if (uVar32 == 0) {
      fVar34 = *param_3;
    }
    else {
      fVar34 = fVar5;
    }
    *param_3 = fVar34;
    local_2f4 = local_354 & 2;
    if (local_2f4 == 0) {
      fVar34 = param_3[1];
    }
    else {
      fVar34 = fVar8;
    }
    param_3[1] = fVar34;
    uVar24 = local_354 & 4;
    if (uVar24 == 0) {
      fVar34 = param_3[2];
    }
    else {
      fVar34 = fVar9;
    }
    local_354 = local_354 & 8;
    param_3[2] = fVar34;
    if (local_354 == 0) {
      fVar34 = param_3[3];
    }
    else {
      fVar34 = fVar6;
    }
    param_3[3] = fVar34;
    local_334 = uVar29 & 1;
    if (local_334 == 0) {
      fVar5 = param_3[0xc];
    }
    param_3[0xc] = fVar5;
    uVar31 = uVar29 & 2;
    if (uVar31 == 0) {
      fVar8 = param_3[0xd];
    }
    param_3[0xd] = fVar8;
    uVar33 = uVar29 & 4;
    if (uVar33 == 0) {
      fVar9 = param_3[0xe];
    }
    uVar29 = uVar29 & 8;
    param_3[0xe] = fVar9;
    if (uVar29 == 0) {
      fVar6 = param_3[0xf];
    }
    param_3[0xf] = fVar6;
    local_310 = local_1b0 * local_20 + local_130 * local_f0;
    local_30c = local_1c * local_1ac + local_12c * local_ec;
    local_308 = local_18 * local_1a8 + local_128 * local_e8;
    fVar5 = local_1a4 * local_14 + local_124 * local_e4;
    if (uVar32 == 0) {
      fVar8 = param_3[4];
    }
    else {
      fVar8 = local_310;
    }
    param_3[4] = fVar8;
    if (local_2f4 == 0) {
      fVar8 = param_3[5];
    }
    else {
      fVar8 = local_30c;
    }
    param_3[5] = fVar8;
    if (uVar24 == 0) {
      fVar8 = param_3[6];
    }
    else {
      fVar8 = local_308;
    }
    param_3[6] = fVar8;
    if (local_354 == 0) {
      fVar8 = param_3[7];
    }
    else {
      fVar8 = fVar5;
    }
    param_3[7] = fVar8;
    if (local_334 == 0) {
      fVar8 = param_3[0x10];
    }
    else {
      fVar8 = local_310;
    }
    param_3[0x10] = fVar8;
    if (uVar31 == 0) {
      fVar8 = param_3[0x11];
    }
    else {
      fVar8 = local_30c;
    }
    param_3[0x11] = fVar8;
    if (uVar33 == 0) {
      fVar8 = param_3[0x12];
    }
    else {
      fVar8 = local_308;
    }
    param_3[0x12] = fVar8;
    if (uVar29 == 0) {
      fVar5 = param_3[0x13];
    }
    param_3[0x13] = fVar5;
    local_304 = local_d4 * local_124;
    fVar5 = local_1a0 * local_20 + local_130 * local_e0;
    fVar8 = local_19c * local_1c + local_dc * local_12c;
    fVar9 = local_18 * local_198 + local_d8 * local_128;
    fVar6 = local_194 * local_14 + local_304;
    if (uVar32 == 0) {
      fVar34 = param_3[8];
    }
    else {
      fVar34 = fVar5;
    }
    param_3[8] = fVar34;
    if (local_2f4 == 0) {
      fVar34 = param_3[9];
    }
    else {
      fVar34 = fVar8;
    }
    param_3[9] = fVar34;
    if (uVar24 == 0) {
      fVar34 = param_3[10];
    }
    else {
      fVar34 = fVar9;
    }
    param_3[10] = fVar34;
    if (local_354 == 0) {
      fVar34 = param_3[0xb];
    }
    else {
      fVar34 = fVar6;
    }
    param_3[0xb] = fVar34;
    if (local_334 == 0) {
      fVar5 = param_3[0x14];
    }
    param_3[0x14] = fVar5;
    if (uVar31 == 0) {
      fVar8 = param_3[0x15];
    }
    param_3[0x15] = fVar8;
    if (uVar33 == 0) {
      fVar9 = param_3[0x16];
    }
    param_3[0x16] = fVar9;
    if (uVar29 == 0) {
      fVar6 = param_3[0x17];
    }
    param_3[0x17] = fVar6;
    in_ECX = local_c0;
    goto LAB_00d1f3af;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    uVar29 = uVar29 - 0x30;
    goto LAB_00d2240d;
  case 0x50:
    uVar29 = (uint)bVar10;
    goto LAB_00d2240d;
  case 0x51:
    uVar29 = (uint)local_372;
    goto LAB_00d2240d;
  case 0x52:
    uVar29 = (uint)CONCAT21(local_372,bVar12);
    goto LAB_00d2240d;
  case 0x53:
    uVar29 = CONCAT31(CONCAT21(local_372,bVar12),param_2[4]);
LAB_00d2240d:
    iVar30 = *(int *)(in_ECX + 0x30);
    uVar29 = *(uint *)(in_ECX + 0xd0) & param_4 << 8 | (int)param_1[0xc] + uVar29;
    if (*(int *)(iVar30 + 0x68) == 0) {
      return;
    }
    local_19c = 0.0;
    local_198 = 0.0;
    local_194 = 0.0;
    local_1a0 = *(float *)(iVar30 + 0x60);
    pcVar26 = (char *)(**(code **)**(undefined4 **)(iVar30 + 0x68))
                                (&local_372,local_1c0,*(undefined4 *)(in_ECX + 0xcc),uVar29);
    if (*pcVar26 == '\0') {
      return;
    }
    pvVar27 = TlsGetValue(DAT_022a13a8);
    iVar30 = *(int *)((int)pvVar27 + 0xc);
    uVar32 = iVar30 + 0x200;
    if ((*(int *)((int)pvVar27 + 8) < 0x200) || (*(uint *)((int)pvVar27 + 0x10) < uVar32)) {
      fStack_32c = (float)FUN_009bc150(0x200);
    }
    else {
      *(uint *)((int)pvVar27 + 0xc) = uVar32;
      fStack_32c = (float)iVar30;
    }
    piVar28 = (int *)(**(code **)(**(int **)(in_ECX + 0xcc) + 0x14))(uVar29,fStack_32c);
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0x40);
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0x90);
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0xe0);
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0x130);
    *piVar4 = *piVar4 + 1;
    (**(code **)(*piVar28 + 0x20))
              (&local_36c,*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0xc0),
               param_3 + 0x18);
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0x40);
    *piVar4 = *piVar4 + -1;
    if ((uStack_37c & 1) != 0) {
      *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x10);
      *(uint *)(*(int *)(in_ECX + 0xc0) + 0x20 + *(int *)(*(int *)(in_ECX + 0xc0) + 0x40) * 4) =
           uVar29;
    }
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0x90);
    *piVar4 = *piVar4 + -1;
    if ((uStack_37c & 2) != 0) {
      *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x60);
      *(uint *)(*(int *)(in_ECX + 0xc0) + 0x70 + *(int *)(*(int *)(in_ECX + 0xc0) + 0x90) * 4) =
           uVar29;
    }
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0xe0);
    *piVar4 = *piVar4 + -1;
    if ((uStack_37c & 4) != 0) {
      *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0xb0);
      *(uint *)(*(int *)(in_ECX + 0xc0) + 0xc0 + *(int *)(*(int *)(in_ECX + 0xc0) + 0xe0) * 4) =
           uVar29;
    }
    piVar4 = (int *)(*(int *)(in_ECX + 0xc0) + 0x130);
    *piVar4 = *piVar4 + -1;
    if ((uStack_37c & 8) != 0) {
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x100);
      *(uint *)(*(int *)(in_ECX + 0xc0) + 0x110 + *(int *)(*(int *)(in_ECX + 0xc0) + 0x130) * 4) =
           uVar29;
    }
    *(uint *)(in_ECX + 0xa0) = *(uint *)(in_ECX + 0xa0) | uStack_37c;
    pvVar27 = TlsGetValue(DAT_022a13a8);
    if (((*(int *)((int)pvVar27 + 8) < 0x200) ||
        ((int)local_344 + 0x200 != *(int *)((int)pvVar27 + 0xc))) ||
       (*(float *)((int)pvVar27 + 0x14) == local_344)) {
      FUN_009bc380(local_344,0x200);
      return;
    }
    *(float *)((int)pvVar27 + 0xc) = local_344;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    local_2ec[uVar29 + 8] = fVar34;
    goto LAB_00d2234d;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    param_2 = param_2 + 3;
    local_2ec[uVar29 + 4] = (float)(uint)CONCAT11(bVar10,bVar11);
    goto LAB_00d2234d;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    local_2ec[uVar29] = (float)CONCAT31(CONCAT21(CONCAT11(bVar10,bVar11),bVar12),param_2[4]);
    param_2 = param_2 + 5;
LAB_00d2234d:
    fVar9 = local_14c;
    if (param_1 != &local_180) {
      FUN_00d22b50(param_1);
      param_1 = &local_180;
      fVar8 = DAT_01b05694;
      fVar5 = DAT_01b05698;
    }
    local_14c = fVar9;
    goto LAB_00d1f3b1;
  }
  local_358 = (uint)bVar12;
  param_2 = param_2 + 4;
LAB_00d1fcfc:
  local_31c = 0;
LAB_00d1fd0b:
  if (local_364 <= local_38c) {
    uVar29 = 0;
  }
  else {
    uVar29 = 2;
  }
  local_35c = 4;
  if (local_364 <= local_388) {
    local_35c = 0;
  }
  if (local_364 <= local_384) {
    uVar32 = 0;
  }
  else {
    uVar32 = 8;
  }
  uVar29 = local_390 < local_364 | uVar29 | uVar32 | local_35c;
  local_360 = 2;
  if (local_364 <= local_39c) {
    local_360 = 0;
  }
  local_35c = 4;
  if (local_364 <= local_398) {
    local_35c = 0;
  }
  if (local_364 <= local_394) {
    uVar32 = 0;
  }
  else {
    uVar32 = 8;
  }
  fVar5 = param_3[0x18];
  uVar29 = (local_3a0 < local_364 | uVar32 | local_35c | local_360) & (uint)fVar5 & uVar29;
  local_360 = 2;
  if (local_39c <= local_344) {
    local_360 = 0;
  }
  local_3a4 = 4;
  if (local_398 <= local_344) {
    local_3a4 = 0;
  }
  local_35c = 8;
  if (local_394 <= local_344) {
    local_35c = 0;
  }
  local_35c = local_344 < local_3a0 | local_360 | local_35c | local_3a4;
  local_360 = 2;
  if (local_38c <= local_344) {
    local_360 = 0;
  }
  local_3a4 = 4;
  if (local_388 <= local_344) {
    local_3a4 = 0;
  }
  if (local_384 <= local_344) {
    uVar32 = 0;
  }
  else {
    uVar32 = 8;
  }
  uVar32 = (local_344 < local_390 | uVar32 | local_3a4 | local_360) & (uint)fVar5 & local_35c;
  local_370 = local_364;
  local_36c = local_364;
  local_368 = local_364;
  local_350 = local_344;
  local_34c = local_344;
  local_348 = local_344;
  if ((~(uint)fVar5 & 0xf | uVar29) == 0xf) {
    param_2 = param_2 + local_31c;
  }
  else if ((~(uint)fVar5 & 0xf | uVar32) == 0xf) {
    param_2 = param_2 + local_358;
  }
  else {
    local_2ec[0xf] = *param_3;
    local_2ec[0x10] = param_3[1];
    local_2ec[0xb] = local_3a0 - local_344;
    local_2ec[0x11] = param_3[2];
    local_2ec[0x12] = param_3[3];
    local_2ec[0x13] = param_3[4];
    local_2ec[0xc] = local_39c - local_344;
    local_2ec[0x14] = param_3[5];
    local_2ec[0x15] = param_3[6];
    local_2ec[0x16] = param_3[7];
    local_2ec[0xd] = local_398 - local_344;
    local_2ec[0xe] = local_394 - local_344;
    local_a0 = local_3a0 - local_364;
    local_9c = local_39c - local_364;
    local_98 = local_398 - local_364;
    local_94 = local_394 - local_364;
    local_2ec[7] = local_390 - local_344;
    local_2ec[8] = local_38c - local_344;
    local_2ec[6] = local_388 - local_344;
    local_2ec[5] = local_384 - local_344;
    local_b0 = local_390 - local_364;
    local_ac = local_38c - local_364;
    local_a8 = local_388 - local_364;
    local_a4 = local_384 - local_364;
    local_2ec[0x17] = param_3[8];
    local_2ec[0x18] = param_3[9];
    local_2ec[0x19] = param_3[10];
    local_2ec[0x1a] = param_3[0xb];
    local_2ec[0x1b] = param_3[0xc];
    local_2ec[0x1c] = param_3[0xd];
    local_2ec[0x1d] = param_3[0xe];
    local_2ec[0x1e] = param_3[0xf];
    local_2ec[0x1f] = param_3[0x10];
    local_2ec[0x20] = param_3[0x11];
    local_2ec[0x21] = param_3[0x12];
    local_2ec[0x22] = param_3[0x13];
    local_2ec[0x23] = param_3[0x14];
    local_2ec[0x24] = param_3[0x15];
    local_2ec[0x25] = param_3[0x16];
    local_2ec[0x26] = param_3[0x17];
    local_240 = *param_3;
    local_23c = param_3[1];
    local_238 = param_3[2];
    local_234 = param_3[3];
    local_230 = param_3[4];
    local_22c = param_3[5];
    local_228 = param_3[6];
    local_224 = param_3[7];
    local_220 = param_3[8];
    local_21c = param_3[9];
    local_218 = param_3[10];
    local_214 = param_3[0xb];
    local_210 = param_3[0xc];
    local_20c = param_3[0xd];
    local_208 = param_3[0xe];
    local_204 = param_3[0xf];
    local_200 = param_3[0x10];
    local_1fc = param_3[0x11];
    local_1f8 = param_3[0x12];
    local_1f4 = param_3[0x13];
    local_1f0 = param_3[0x14];
    local_1ec = param_3[0x15];
    local_1e8 = param_3[0x16];
    local_1e4 = param_3[0x17];
    local_334 = ~uVar32;
    local_2f4 = ~uVar29;
    local_250 = local_334 & (uint)fVar5 & 0xf;
    local_1e0 = local_2f4 & (uint)fVar5 & 0xf;
    local_2ec[9] = local_2ec[6];
    local_2ec[10] = local_2ec[5];
    local_cc = local_2ec[0xc];
    local_c8 = local_2ec[8];
    local_c4 = local_2ec[0xe];
    local_bc = local_2ec[7];
    local_b8 = local_2ec[0xd];
    local_b4 = local_2ec[0xb];
    uVar29 = FUN_00d1ed60();
    FUN_00d1ee00(local_2ec + 0xb,&local_190);
    if (local_2ec[8] <= local_2ec[0xc]) {
      uVar32 = 0;
    }
    else {
      uVar32 = 2;
    }
    local_3a8 = 4;
    if (local_2ec[9] <= local_2ec[0xd]) {
      local_3a8 = 0;
    }
    if (local_2ec[10] <= local_2ec[0xe]) {
      uVar24 = 0;
    }
    else {
      uVar24 = 8;
    }
    uVar24 = local_2ec[0xb] < local_2ec[7] | uVar32 | local_3a8 | uVar24;
    uVar32 = ~uVar24 & uVar29;
    uVar24 = uVar24 & uVar29;
    uVar29 = uVar32 & 1;
    fVar5 = local_2ec[0x1b] * local_190 + local_2ec[0xf] * local_120;
    fVar8 = local_2ec[0x1c] * local_18c + local_2ec[0x10] * local_11c;
    fVar9 = local_2ec[0x1d] * local_188 + local_2ec[0x11] * local_118;
    fVar6 = local_2ec[0x1e] * local_184 + local_2ec[0x12] * local_114;
    if (uVar29 != 0) {
      local_2ec[0xf] = fVar5;
    }
    local_35c = uVar32 & 2;
    if (local_35c != 0) {
      local_2ec[0x10] = fVar8;
    }
    local_314 = uVar32 & 4;
    if (local_314 != 0) {
      local_2ec[0x11] = fVar9;
    }
    uVar32 = uVar32 & 8;
    if (uVar32 != 0) {
      local_2ec[0x12] = fVar6;
    }
    uVar31 = uVar24 & 1;
    if (uVar31 == 0) {
      fVar5 = local_2ec[0x1b];
    }
    local_360 = uVar24 & 2;
    if (local_360 == 0) {
      fVar8 = local_2ec[0x1c];
    }
    local_318 = (float *)(uVar24 & 4);
    if (local_318 == (float *)0x0) {
      fVar9 = local_2ec[0x1d];
    }
    uVar24 = uVar24 & 8;
    if (uVar24 == 0) {
      fVar6 = local_2ec[0x1e];
    }
    local_80 = local_2ec[0x1f] * local_190 + local_2ec[0x13] * local_120;
    local_7c = local_2ec[0x20] * local_18c + local_2ec[0x14] * local_11c;
    fVar34 = local_188 * local_2ec[0x21] + local_2ec[0x15] * local_118;
    fVar14 = local_184 * local_2ec[0x22] + local_2ec[0x16] * local_114;
    if (uVar29 != 0) {
      local_2ec[0x13] = local_80;
    }
    if (local_35c != 0) {
      local_2ec[0x14] = local_7c;
    }
    if (local_314 != 0) {
      local_2ec[0x15] = fVar34;
    }
    if (uVar32 != 0) {
      local_2ec[0x16] = fVar14;
    }
    if (uVar31 != 0) {
      local_2ec[0x1f] = local_80;
    }
    if (local_360 != 0) {
      local_2ec[0x20] = local_7c;
    }
    if (local_318 == (float *)0x0) {
      fVar34 = local_2ec[0x21];
    }
    if (uVar24 != 0) {
      local_2ec[0x22] = fVar14;
    }
    fVar14 = local_190 * local_2ec[0x23] + local_2ec[0x17] * local_120;
    fVar15 = local_18c * local_2ec[0x24] + local_11c * local_2ec[0x18];
    fVar16 = local_188 * local_2ec[0x25] + local_118 * local_2ec[0x19];
    fVar17 = local_184 * local_2ec[0x26] + local_114 * local_2ec[0x1a];
    if (uVar29 != 0) {
      local_2ec[0x17] = fVar14;
    }
    if (local_35c != 0) {
      local_2ec[0x18] = fVar15;
    }
    if (local_314 != 0) {
      local_2ec[0x19] = fVar16;
    }
    if (uVar32 != 0) {
      local_2ec[0x1a] = fVar17;
    }
    if (uVar31 != 0) {
      local_2ec[0x23] = fVar14;
    }
    if (local_360 == 0) {
      fVar15 = local_2ec[0x24];
    }
    if (local_318 == (float *)0x0) {
      fVar16 = local_2ec[0x25];
    }
    if (uVar24 != 0) {
      local_2ec[0x26] = fVar17;
    }
    local_2ec[0x1b] = fVar5;
    local_2ec[0x1c] = fVar8;
    local_2ec[0x1d] = fVar9;
    local_2ec[0x1e] = fVar6;
    local_2ec[0x21] = fVar34;
    local_2ec[0x24] = fVar15;
    local_2ec[0x25] = fVar16;
    uVar29 = FUN_00d1ed60();
    FUN_00d1ee00(&local_a0,&local_1d0);
    local_3a8 = (uint)(local_2ec[7] < local_2ec[0xb]);
    if (local_2ec[0xc] <= local_2ec[8]) {
      uVar32 = 0;
    }
    else {
      uVar32 = 2;
    }
    if (local_2ec[0xd] <= local_2ec[9]) {
      uVar24 = 0;
    }
    else {
      uVar24 = 4;
    }
    if (local_2ec[0xe] <= local_2ec[10]) {
      uVar31 = 0;
    }
    else {
      uVar31 = 8;
    }
    uVar24 = uVar24 | uVar31 | uVar32 | local_3a8;
    uVar32 = ~uVar24 & uVar29;
    uVar24 = uVar24 & uVar29;
    uVar29 = uVar32 & 1;
    fVar5 = local_1d0 * local_210 + local_240 * local_140;
    fVar8 = local_1cc * local_20c + local_23c * local_13c;
    fVar9 = local_1c8 * local_208 + local_238 * local_138;
    fVar6 = local_1c4 * local_204 + local_234 * local_134;
    if (uVar29 != 0) {
      local_240 = fVar5;
    }
    uVar31 = uVar32 & 2;
    if (uVar31 != 0) {
      local_23c = fVar8;
    }
    uVar33 = uVar32 & 4;
    if (uVar33 != 0) {
      local_238 = fVar9;
    }
    uVar32 = uVar32 & 8;
    if (uVar32 != 0) {
      local_234 = fVar6;
    }
    uVar25 = uVar24 & 1;
    if (uVar25 == 0) {
      fVar5 = local_210;
    }
    local_360 = uVar24 & 2;
    if (local_360 == 0) {
      fVar8 = local_20c;
    }
    uVar22 = uVar24 & 4;
    if (uVar22 == 0) {
      fVar9 = local_208;
    }
    uVar24 = uVar24 & 8;
    if (uVar24 != 0) {
      local_204 = fVar6;
    }
    local_60 = local_1d0 * local_200 + local_230 * local_140;
    local_5c = local_1fc * local_1cc + local_13c * local_22c;
    fVar6 = local_1f8 * local_1c8 + local_138 * local_228;
    fVar34 = local_1c4 * local_1f4 + local_134 * local_224;
    if (uVar29 != 0) {
      local_230 = local_60;
    }
    if (uVar31 != 0) {
      local_22c = local_5c;
    }
    if (uVar33 != 0) {
      local_228 = fVar6;
    }
    if (uVar32 != 0) {
      local_224 = fVar34;
    }
    if (uVar25 != 0) {
      local_200 = local_60;
    }
    if (local_360 != 0) {
      local_1fc = local_5c;
    }
    if (uVar22 == 0) {
      fVar6 = local_1f8;
    }
    if (uVar24 != 0) {
      local_1f4 = fVar34;
    }
    fVar34 = local_1d0 * local_1f0 + local_140 * local_220;
    fVar14 = local_1cc * local_1ec + local_13c * local_21c;
    fVar15 = local_1c8 * local_1e8 + local_138 * local_218;
    fVar16 = local_1c4 * local_1e4 + local_134 * local_214;
    if (uVar29 != 0) {
      local_220 = fVar34;
    }
    if (uVar31 != 0) {
      local_21c = fVar14;
    }
    if (uVar33 != 0) {
      local_218 = fVar15;
    }
    if (uVar32 != 0) {
      local_214 = fVar16;
    }
    if (uVar25 != 0) {
      local_1f0 = fVar34;
    }
    if (local_360 != 0) {
      local_1ec = fVar14;
    }
    if (uVar22 == 0) {
      fVar15 = local_1e8;
    }
    if (uVar24 != 0) {
      local_1e4 = fVar16;
    }
    local_318 = &local_240;
    pfVar23 = local_2ec + 0xf;
    local_314 = local_31c;
    local_35c = local_358;
    local_210 = fVar5;
    local_20c = fVar8;
    local_208 = fVar9;
    local_1f8 = fVar6;
    local_1e8 = fVar15;
    iVar30 = FUN_00d1f210(param_3 + 0x18);
    if (iVar30 == 0) {
      pfVar23 = &local_240;
      local_35c = local_31c;
      uVar29 = local_358;
      pfVar35 = local_2ec + 0xf;
    }
    else {
      uVar29 = local_314;
      pfVar35 = local_318;
    }
    FUN_00d1f350(param_1,param_2 + uVar29,pfVar23,param_4);
    fVar5 = DAT_01b055f0 - *(float *)(in_ECX + 0xb0);
    fVar6 = DAT_01b055f4 - *(float *)(in_ECX + 0xb4);
    fVar9 = DAT_01b055f8 - *(float *)(in_ECX + 0xb8);
    fVar8 = DAT_01b055fc - *(float *)(in_ECX + 0xbc);
    uVar29 = (uint)(*(float *)(in_ECX + 0xb0) < DAT_01b055f0);
    local_3a8 = 2;
    if (DAT_01b055f4 <= *(float *)(in_ECX + 0xb4)) {
      local_3a8 = 0;
    }
    if (DAT_01b055f8 <= *(float *)(in_ECX + 0xb8)) {
      local_360 = 0;
    }
    else {
      local_360 = 4;
    }
    if (DAT_01b055fc <= *(float *)(in_ECX + 0xbc)) {
      local_314 = 0;
    }
    else {
      local_314 = 8;
    }
    local_318 = (float *)(uVar29 | local_314 | local_360 | local_3a8);
    fVar34 = *(float *)(*(int *)(in_ECX + 0x10) + 0x10);
    fVar14 = param_1[8];
    fVar18 = *param_1;
    fVar15 = ((*(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0xb0) +
              fVar5 * *(float *)(in_ECX + 0x70)) - fVar34) * fVar14 - fVar18;
    fVar16 = ((*(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0xb4) +
              *(float *)(in_ECX + 0x74) * fVar6) - fVar34) * fVar14 - fVar18;
    fVar17 = ((*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0xb8) +
              *(float *)(in_ECX + 0x78) * fVar9) - fVar34) * fVar14 - fVar18;
    fVar18 = fVar14 * ((*(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0xbc) +
                       *(float *)(in_ECX + 0x7c) * fVar8) - fVar34) - fVar18;
    if (uVar29 == 0) {
      fVar15 = pfVar35[0xc];
    }
    pfVar35[0xc] = fVar15;
    if (local_3a8 == 0) {
      fVar16 = pfVar35[0xd];
    }
    pfVar35[0xd] = fVar16;
    if (local_360 == 0) {
      fVar17 = pfVar35[0xe];
    }
    pfVar35[0xe] = fVar17;
    if (local_314 == 0) {
      fVar18 = pfVar35[0xf];
    }
    pfVar35[0xf] = fVar18;
    iVar30 = *(int *)(in_ECX + 0x10);
    fVar34 = *(float *)(iVar30 + 0x14);
    fVar14 = param_1[9];
    fVar16 = param_1[1];
    fStack_328 = (*(float *)(in_ECX + 0x58) * *(float *)(in_ECX + 0xb8) +
                 *(float *)(in_ECX + 0x88) * fVar9) - fVar34;
    fStack_324 = (*(float *)(in_ECX + 0x5c) * *(float *)(in_ECX + 0xbc) +
                 *(float *)(in_ECX + 0x8c) * fVar8) - fVar34;
    fStack_32c = ((*(float *)(in_ECX + 0x54) * *(float *)(in_ECX + 0xb4) +
                  *(float *)(in_ECX + 0x84) * fVar6) - fVar34) * fVar14;
    fStack_330 = ((*(float *)(in_ECX + 0xb0) * *(float *)(in_ECX + 0x50) +
                  *(float *)(in_ECX + 0x80) * fVar5) - fVar34) * fVar14 - fVar16;
    fVar34 = fStack_32c - fVar16;
    fVar15 = fStack_328 * fVar14 - fVar16;
    fVar16 = fVar14 * fStack_324 - fVar16;
    if (uVar29 == 0) {
      fVar14 = pfVar35[0x10];
    }
    else {
      fVar14 = fStack_330;
    }
    pfVar35[0x10] = fVar14;
    if (local_3a8 == 0) {
      fVar34 = pfVar35[0x11];
    }
    pfVar35[0x11] = fVar34;
    if (local_360 == 0) {
      fVar15 = pfVar35[0x12];
    }
    pfVar35[0x12] = fVar15;
    if (local_314 == 0) {
      fVar16 = pfVar35[0x13];
    }
    pfVar35[0x13] = fVar16;
    fVar34 = *(float *)(iVar30 + 0x18);
    fVar14 = param_1[10];
    fVar15 = param_1[2];
    fVar5 = fVar14 * ((*(float *)(in_ECX + 0x60) * *(float *)(in_ECX + 0xb0) +
                      *(float *)(in_ECX + 0x90) * fVar5) - fVar34) - fVar15;
    fVar6 = fVar14 * ((*(float *)(in_ECX + 100) * *(float *)(in_ECX + 0xb4) +
                      fVar6 * *(float *)(in_ECX + 0x94)) - fVar34) - fVar15;
    fVar9 = fVar14 * ((*(float *)(in_ECX + 0x68) * *(float *)(in_ECX + 0xb8) +
                      *(float *)(in_ECX + 0x98) * fVar9) - fVar34) - fVar15;
    fVar15 = fVar14 * ((*(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0xbc) +
                       *(float *)(in_ECX + 0x9c) * fVar8) - fVar34) - fVar15;
    if (uVar29 == 0) {
      fVar5 = pfVar35[0x14];
    }
    pfVar35[0x14] = fVar5;
    if (local_3a8 == 0) {
      fVar6 = pfVar35[0x15];
    }
    pfVar35[0x15] = fVar6;
    if (local_360 == 0) {
      fVar9 = pfVar35[0x16];
    }
    pfVar35[0x16] = fVar9;
    if (local_314 == 0) {
      fVar15 = pfVar35[0x17];
    }
    pfVar35[0x17] = fVar15;
    if ((int)local_354 < 3) {
      local_3a8 = 2;
      if (local_c8 <= local_cc) {
        local_3a8 = 0;
      }
      if (local_2ec[6] <= local_b8) {
        uVar29 = 0;
      }
      else {
        uVar29 = 4;
      }
      if (local_2ec[5] <= local_c4) {
        uVar32 = 0;
      }
      else {
        uVar32 = 8;
      }
      local_2ec[5] = (float)(local_b4 < local_bc | uVar32 | uVar29 | local_3a8);
      pfVar23 = pfVar35 + (local_354 + 3) * 4;
      local_3a4 = 2;
      if (local_36c <= pfVar23[1]) {
        local_3a4 = 0;
      }
      local_3a8 = 4;
      if (local_368 <= pfVar23[2]) {
        local_3a8 = 0;
      }
      if (local_364 <= pfVar23[3]) {
        uVar29 = 0;
      }
      else {
        uVar29 = 8;
      }
      local_2ec[6] = (float)(pfVar35[(local_354 + 3) * 4] < local_370 | uVar29 | local_3a8 |
                            local_3a4);
      local_3a4 = 2;
      if (pfVar23[1] <= local_34c) {
        local_3a4 = 0;
      }
      local_3a8 = 4;
      if (pfVar23[2] <= local_348) {
        local_3a8 = 0;
      }
      if (pfVar23[3] <= local_344) {
        uVar29 = 0;
      }
      else {
        uVar29 = 8;
      }
      local_3a4 = uVar29 | local_350 < *pfVar23 | local_3a8 | local_3a4;
      pfVar35[0x18] =
           (float)((uint)pfVar35[0x18] &
                  ~((~local_3a4 & (uint)local_2ec[5] | local_3a4 & (uint)local_2ec[6]) &
                    (uint)local_318 & local_2f4 & local_334) & 0xf);
    }
    if (pfVar35[0x18] == 0.0) {
      return;
    }
    param_2 = param_2 + local_35c;
    FUN_00d22e30(pfVar35);
  }
LAB_00d1f3af:
  fVar5 = DAT_01b05698;
  fVar8 = DAT_01b05694;
  goto LAB_00d1f3b1;
switchD_00d1f402_caseD_0:
  return;
}

