// rea decompile_all
// name: FUN_00849800
// address: 0x849800
// body: available
// range: 0x849800-0x84adb3 inclusive
// range: 0x84adc0-0x84adf0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00849800(float param_1,int param_2,float *param_3,int param_4,float param_5,float param_6,
                 float param_7,undefined4 param_8,float *param_9,int param_10,undefined4 param_11,
                 char param_12,int param_13,float param_14)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  float10 fVar12;
  int local_43c;
  float local_438 [5];
  float local_424;
  float *local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f4;
  float *local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8 [4];
  float local_3b8 [72];
  float local_298 [36];
  float local_208 [36];
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_420 = param_3;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (param_12 != '\0') {
    uVar10 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x5c);
    uVar9 = 3;
    if ((uVar10 >> 1 & 1) == 0) {
      if ((uVar10 >> 5 & 1) != 0) {
        uVar9 = 5;
      }
    }
    else {
      uVar9 = 2;
    }
    FUN_0082af00(1,2,uVar9);
  }
  iVar8 = param_13;
  if (param_13 == 0) {
    iVar8 = *(int *)((int)param_1 + 0x44);
  }
  fVar1 = (float)iVar8;
  if (iVar8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar7 = param_14;
  if (param_14 == 0.0) {
    fVar7 = *(float *)((int)param_1 + 0x48);
  }
  local_424 = fVar1 * *(float *)((int)param_1 + 0x68) + *(float *)((int)param_1 + 0x70);
  fVar1 = (float)(int)fVar7;
  if ((int)fVar7 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_41c = fVar1 * *(float *)((int)param_1 + 0x6c) + *(float *)((int)param_1 + 0x74);
  if (param_13 == 0) {
    param_13 = *(int *)(param_2 + 0x44);
  }
  local_418 = (float)param_13;
  if (param_13 < 0) {
    local_418 = local_418 + 4.2949673e+09;
  }
  if (param_14 == 0.0) {
    param_14 = *(float *)(param_2 + 0x48);
  }
  local_410 = (float)(int)param_14;
  if ((int)param_14 < 0) {
    local_410 = local_410 + 4.2949673e+09;
  }
  fVar1 = param_7 * (*(float *)((int)param_1 + 0x70) + *(float *)((int)param_1 + 0x68));
  local_3f0 = (float *)(*(float *)((int)param_1 + 0x74) + *(float *)((int)param_1 + 0x6c));
  param_7 = param_7 * (float)local_3f0;
  local_3ec = param_14;
  fVar12 = (float10)_CIsin();
  local_3f4 = (float)fVar12;
  local_3f0 = (float *)local_3f4;
  fVar12 = (float10)_CIcos();
  local_3f0 = (float *)(float)fVar12;
  if (param_4 < 6) {
    pfVar4 = (float *)FUN_008305e0();
    uVar10 = -(uint)(param_4 != 3) & 0xc;
    pfVar11 = (float *)(uVar10 + 7);
    local_138 = fVar1 * ((float)local_3f0 * *pfVar4 - local_3f4 * pfVar4[1]);
    local_134 = param_7 * (*pfVar4 * local_3f4 + pfVar4[1] * (float)local_3f0);
    local_130 = 0;
    local_12c = 0;
    local_128 = (pfVar4[4] * (float)local_3f0 - pfVar4[5] * local_3f4) * fVar1;
    local_124 = (pfVar4[5] * (float)local_3f0 + pfVar4[4] * local_3f4) * param_7;
    local_120 = 0;
    local_11c = 0;
    local_118 = (pfVar4[8] * (float)local_3f0 - pfVar4[9] * local_3f4) * fVar1;
    local_114 = (pfVar4[9] * (float)local_3f0 + pfVar4[8] * local_3f4) * param_7;
    local_110 = 0;
    local_10c = 0;
    local_108 = (pfVar4[0xc] * (float)local_3f0 - pfVar4[0xd] * local_3f4) * fVar1;
    local_104 = (pfVar4[0xd] * (float)local_3f0 + pfVar4[0xc] * local_3f4) * param_7;
    local_100 = 0;
    local_fc = 0;
    local_f8 = (pfVar4[0x10] * (float)local_3f0 - pfVar4[0x11] * local_3f4) * fVar1;
    local_f4 = (pfVar4[0x11] * (float)local_3f0 + pfVar4[0x10] * local_3f4) * param_7;
    local_f0 = 0;
    local_ec = 0;
    local_e8 = (pfVar4[0x14] * (float)local_3f0 - pfVar4[0x15] * local_3f4) * fVar1;
    local_e4 = (pfVar4[0x15] * (float)local_3f0 + pfVar4[0x14] * local_3f4) * param_7;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = (pfVar4[0x18] * (float)local_3f0 - pfVar4[0x19] * local_3f4) * fVar1;
    local_d4 = (pfVar4[0x18] * local_3f4 + pfVar4[0x19] * (float)local_3f0) * param_7;
    local_d0 = 0;
    local_cc = 0;
    local_3d8 = local_d8;
    local_3d4 = local_d4;
    if (param_4 == 5) {
      local_c8 = local_128 * 2.0;
      local_c4 = local_124 * 2.0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = local_118 * 2.0;
      local_b4 = local_114 * 2.0;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = local_108 * 2.0;
      local_a4 = local_104 * 2.0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = local_f8 * 2.0;
      local_94 = local_f4 * 2.0;
      local_90 = 0;
      local_8c = 0;
      local_88 = local_e8 * 2.0;
      local_84 = local_e4 * 2.0;
      local_80 = 0;
      local_7c = 0;
      local_404 = local_d8 * 2.0;
      local_400 = local_d4 * 2.0;
      local_3fc = 0.0;
      local_3f8 = 0.0;
      local_70 = 0;
      local_6c = 0;
      local_68 = (local_b8 + local_c8) * 0.5;
      local_64 = (local_b4 + local_c4) * 0.5;
      local_60 = 0;
      local_5c = 0;
      local_58 = (local_a8 + local_b8) * 0.5;
      local_54 = (local_a4 + local_b4) * 0.5;
      local_50 = 0;
      local_4c = 0;
      local_48 = (local_98 + local_a8) * 0.5;
      local_44 = (local_94 + local_a4) * 0.5;
      local_40 = 0;
      local_3c = 0;
      local_38 = (local_88 + local_98) * 0.5;
      local_34 = (local_84 + local_94) * 0.5;
      local_30 = 0;
      local_2c = 0;
      local_28 = (local_88 + local_404) * 0.5;
      local_24 = (local_400 + local_84) * 0.5;
      local_20 = 0;
      local_1c = 0;
      local_3d8 = local_404 + local_c8;
      local_3d4 = local_400 + local_c4;
      local_3e8 = local_3d8 * 0.5;
      local_3e4 = local_3d4 * 0.5;
      local_3e0 = 0.0;
      local_10 = 0;
      local_3dc = 0.0;
      local_c = 0;
      local_78 = local_404;
      local_74 = local_400;
      local_18 = local_3e8;
      local_14 = local_3e4;
    }
    local_3cc = 0.0;
    local_3d0 = 0.0;
    pfVar4 = (float *)0x0;
    pfVar2 = (float *)((1.0 / (float)(int)pfVar11) * param_6);
    local_3f0 = pfVar2;
    if ((float *)0x3 < pfVar11) {
      local_3e8 = *param_9 * (float)pfVar2;
      iVar8 = (uVar10 + 3 >> 2) + 1;
      pfVar4 = (float *)(iVar8 * 4);
      local_3e4 = param_9[1] * (float)pfVar2;
      local_3e0 = param_9[2] * (float)pfVar2;
      pfVar5 = local_3b8;
      local_3dc = param_9[3] * (float)pfVar2;
      do {
        pfVar5[-4] = local_3e8;
        *pfVar5 = local_3e8;
        pfVar5[4] = local_3e8;
        pfVar5[8] = local_3e8;
        pfVar5[-3] = local_3e4;
        pfVar5[1] = local_3e4;
        pfVar5[5] = local_3e4;
        pfVar5[9] = local_3e4;
        pfVar5[-2] = local_3e0;
        pfVar5[2] = local_3e0;
        pfVar5[6] = local_3e0;
        pfVar5[10] = local_3e0;
        pfVar5[-1] = local_3dc;
        pfVar5[3] = local_3dc;
        pfVar5[7] = local_3dc;
        pfVar5[0xb] = local_3dc;
        pfVar5 = pfVar5 + 0x10;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      local_3f0 = pfVar4;
    }
    if (pfVar4 < pfVar11) {
      local_3e8 = *param_9 * (float)pfVar2;
      local_3e4 = param_9[1] * (float)pfVar2;
      local_3e0 = param_9[2] * (float)pfVar2;
      local_3dc = (float)pfVar2 * param_9[3];
      iVar8 = (int)pfVar11 - (int)pfVar4;
      pfVar4 = local_3c8 + (int)pfVar4 * 4;
      do {
        *pfVar4 = local_3e8;
        pfVar4[1] = local_3e4;
        pfVar4[2] = local_3e0;
        pfVar4[3] = local_3dc;
        pfVar4 = pfVar4 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    local_420 = pfVar11;
    iVar8 = FUN_00826540(0,0,1,0,0);
    if (-1 < iVar8) {
      if (param_10 == 0) {
        iVar8 = FUN_00843830(0,0,local_418,local_410,0,0,local_424,local_41c,pfVar11,&local_138,
                             local_3c8,*(undefined4 *)((int)param_1 + 0x84),param_8,0);
        __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U,(-1 < iVar8) - 1);
        return;
      }
      iVar8 = FUN_00833ee0(0,0,local_418,local_410,0,0,local_424,local_41c,pfVar11,&local_138,
                           local_3c8,param_11,*(undefined4 *)((int)param_1 + 0x84),
                           *(undefined4 *)(param_10 + 0x84),param_8,0);
      __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U,(-1 < iVar8) - 1);
      return;
    }
  }
  else if ((param_4 == 9) || (param_4 == 0x11)) {
    pfVar4 = (float *)(param_4 / 2);
    iVar8 = (int)pfVar4 + 1;
    local_43c = 0;
    local_3f0 = pfVar4;
    do {
      local_3f4 = ((float)local_43c * 120.0 * 3.1415927) / 180.0;
      local_414 = local_3f4 + param_5;
      fVar12 = (float10)_CIsin();
      local_408 = (float)fVar12;
      local_3f4 = local_408;
      fVar12 = (float10)_CIcos();
      local_438[4] = (float)fVar12;
      local_3f4 = 0.0;
      local_3fc = fVar1 * (local_438[4] * 0.0 - local_408);
      local_3f8 = (local_408 * 0.0 + local_438[4]) * param_7;
      if (0 < (int)pfVar4) {
        local_3e8 = 1.0 / (float)(int)local_3f0;
        iVar6 = 0;
        do {
          fVar7 = (float)(int)local_3f4;
          local_3f4 = (float)((int)local_3f4 + 1);
          *(float *)((int)local_298 + iVar6) = (fVar7 + 1.0) * local_3fc;
          *(float *)((int)local_298 + iVar6 + 4) = (fVar7 + 1.0) * local_3f8;
          *(float *)((int)local_208 + iVar6) = local_3e8;
          *(float *)((int)local_208 + iVar6 + 4) = local_3e8;
          *(float *)((int)local_208 + iVar6 + 8) = local_3e8;
          *(undefined4 *)((int)local_298 + iVar6 + 8) = 0;
          *(undefined4 *)((int)local_298 + iVar6 + 0xc) = 0;
          *(float *)((int)local_208 + iVar6 + 0xc) = local_3e8;
          iVar6 = iVar6 + 0x10;
          local_3e4 = local_3e8;
          local_3e0 = local_3e8;
          local_3dc = local_3e8;
        } while ((int)local_3f4 < (int)pfVar4);
      }
      local_3f4 = local_420[3];
      iVar6 = FUN_00826540(0,0,1,0,0);
      if (iVar6 < 0) goto LAB_0084adde;
      if (param_10 == 0) {
        iVar6 = FUN_00843830(0,0,local_418,local_410,0,0,local_424,local_41c,pfVar4,local_298,
                             local_208,*(undefined4 *)((int)param_1 + 0x84),0,0);
      }
      else {
        iVar6 = FUN_00833ee0(0,0,local_418,local_410,0,0,local_424,local_41c,pfVar4,local_298,
                             local_208,param_11,*(undefined4 *)((int)param_1 + 0x84),
                             *(undefined4 *)(param_10 + 0x84),0,0);
      }
      fVar7 = local_3f4;
      if (iVar6 < 0) goto LAB_0084adde;
      local_414 = local_414 - 2.0943952;
      local_3ec = local_3f4;
      local_3f4 = local_420[local_43c];
      fVar12 = (float10)_CIsin();
      local_408 = (float)fVar12;
      fVar12 = (float10)_CIcos();
      fVar3 = local_408;
      local_438[4] = (float)fVar12;
      local_408 = 0.0;
      local_3d0 = fVar1 * (local_438[4] * 0.0 - fVar3);
      local_3cc = (fVar3 * 0.0 + local_438[4]) * param_7;
      if (0 < iVar8) {
        local_438[2] = 0.0;
        local_438[3] = 0.0;
        fVar7 = 1.0 / (float)iVar8;
        iVar6 = 0;
        do {
          local_438[1] = (float)(int)local_408;
          local_408 = (float)((int)local_408 + 1);
          local_438[0] = local_438[1] * local_3d0;
          *(float *)((int)local_298 + iVar6) = local_438[0];
          local_438[1] = local_438[1] * local_3cc;
          *(float *)((int)local_298 + iVar6 + 4) = local_438[1];
          *(float *)((int)local_208 + iVar6) = fVar7;
          *(float *)((int)local_208 + iVar6 + 4) = fVar7;
          *(float *)((int)local_208 + iVar6 + 8) = fVar7;
          *(undefined4 *)((int)local_298 + iVar6 + 8) = 0;
          *(undefined4 *)((int)local_298 + iVar6 + 0xc) = 0;
          *(float *)((int)local_208 + iVar6 + 0xc) = fVar7;
          iVar6 = iVar6 + 0x10;
        } while ((int)local_408 < iVar8);
        pfVar4 = local_3f0;
        fVar7 = local_3ec;
      }
      iVar6 = FUN_00826540(0,0,1,0,0);
      if (iVar6 < 0) goto LAB_0084adde;
      if (param_10 == 0) {
        iVar6 = FUN_00843830(0,0,local_418,local_410,0,0,local_424,local_41c,iVar8,local_298,
                             local_208,*(undefined4 *)((int)fVar7 + 0x84),0,0);
      }
      else {
        iVar6 = FUN_00833ee0(0,0,local_418,local_410,0,0,local_424,local_41c,iVar8,local_298,
                             local_208,param_11,*(undefined4 *)((int)fVar7 + 0x84),
                             *(undefined4 *)(param_10 + 0x84),0,0);
      }
      if (iVar6 < 0) goto LAB_0084adde;
      local_43c = local_43c + 1;
    } while (local_43c < 3);
    fVar1 = 1.0 / (float)(iVar8 * (int)pfVar4);
    local_3ec = 1.0 / (fVar1 + 3.0);
    local_178 = local_3ec * fVar1 * *param_9;
    local_174 = fVar1 * param_9[1] * local_3ec;
    local_170 = param_9[2] * fVar1 * local_3ec;
    local_16c = fVar1 * param_9[3] * local_3ec;
    local_3e8 = local_3ec * *param_9;
    local_3e4 = local_3ec * param_9[1];
    local_3e0 = param_9[2] * local_3ec;
    local_3ec = param_9[3] * local_3ec;
    local_438[0] = param_1;
    local_438[1] = *local_420;
    local_438[2] = local_420[1];
    local_438[3] = local_420[2];
    iVar8 = 0;
    local_3dc = local_3ec;
    local_168 = local_3e8;
    local_164 = local_3e4;
    local_160 = local_3e0;
    local_15c = local_3ec;
    local_158 = local_3e8;
    local_154 = local_3e4;
    local_150 = local_3e0;
    local_14c = local_3ec;
    local_148 = local_3e8;
    local_144 = local_3e4;
    local_140 = local_3e0;
    local_13c = local_3ec;
    do {
      (**(code **)(**(int **)((int)local_438[iVar8] + 0x84) + 0x3c))(1);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
    FUN_0083f260(param_2,4,local_438,&local_178,0x3f800000,0x3f800000,param_8,0);
    iVar8 = 0;
    do {
      (**(code **)(**(int **)((int)local_438[iVar8] + 0x84) + 0x3c))(0);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
  }
LAB_0084adde:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

