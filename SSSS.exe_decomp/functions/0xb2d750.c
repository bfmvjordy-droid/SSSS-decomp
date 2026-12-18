// rea decompile_all
// name: FUN_00b2d750
// address: 0xb2d750
// body: available
// range: 0xb2d750-0xb2f52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b2d750(float *param_1,uint param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  uint uVar12;
  int *piVar13;
  char *in_ECX;
  float *pfVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *local_160;
  float local_15c;
  float local_158;
  uint local_154;
  uint local_14c;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  uint local_12c;
  char local_125;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_104;
  float local_100;
  uint local_fc;
  undefined4 local_f8;
  char *local_f4;
  undefined4 local_f0;
  float local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  uint local_14;
  
  local_f4 = in_ECX;
  if ((param_2 != 0) && (((uint)param_1 & 0xf) != 0)) {
    local_140 = 0.0;
    local_13c = 0.0;
    local_138 = -0.0;
    if (0 < (int)param_2) {
      FUN_009afb80(&local_f8,&PTR_vftable_01b05524,&local_140,((int)param_2 < 0) - 1 & param_2,0x10)
      ;
    }
    local_13c = (float)param_2;
    local_15c = 0.0;
    if (3 < (int)param_2) {
      local_f4 = (char *)(-0x18 - (int)param_1);
      iVar20 = (param_2 - 4 >> 2) + 1;
      local_15c = (float)(iVar20 * 4);
      pfVar11 = param_1 + 6;
      do {
        pcVar1 = (char *)((int)pfVar11 + (int)local_f4);
        *(float *)(pcVar1 + (int)local_140) = pfVar11[-6];
        *(float *)(pcVar1 + (int)local_140 + 4) = pfVar11[-5];
        *(float *)(pcVar1 + (int)local_140 + 8) = pfVar11[-4];
        *(float *)(pcVar1 + (int)local_140 + 0xc) = pfVar11[-3];
        pfVar14 = (float *)(pcVar1 + (int)local_140 + 0x10);
        *pfVar14 = pfVar11[-2];
        pfVar14[1] = pfVar11[-1];
        pfVar14[2] = *pfVar11;
        pfVar14[3] = pfVar11[1];
        pfVar14 = (float *)((int)pfVar11 + (int)local_140 + (8 - (int)param_1));
        *pfVar14 = pfVar11[2];
        pfVar14[1] = pfVar11[3];
        pfVar14[2] = pfVar11[4];
        pfVar14[3] = pfVar11[5];
        pfVar14 = (float *)((int)pfVar11 + (0x18 - (int)param_1) + (int)local_140);
        iVar20 = iVar20 + -1;
        *pfVar14 = pfVar11[6];
        pfVar14[1] = pfVar11[7];
        pfVar14[2] = pfVar11[8];
        pfVar14[3] = pfVar11[9];
        pfVar11 = pfVar11 + 0x10;
      } while (iVar20 != 0);
    }
    if ((int)local_15c < (int)param_2) {
      iVar20 = param_2 - (int)local_15c;
      pfVar11 = param_1 + (int)local_15c * 4 + 2;
      do {
        pfVar14 = (float *)((int)local_140 + (-8 - (int)param_1) + (int)pfVar11);
        *pfVar14 = pfVar11[-2];
        iVar20 = iVar20 + -1;
        pfVar14[1] = pfVar11[-1];
        pfVar14[2] = *pfVar11;
        pfVar14[3] = pfVar11[1];
        pfVar11 = pfVar11 + 4;
      } while (iVar20 != 0);
    }
    uVar9 = FUN_00b2d750(local_140,param_2,param_3,param_4);
    local_13c = 0.0;
    if (-1 < (int)local_138) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_140,(int)local_138 << 4);
    }
    return uVar9;
  }
  FUN_00b183e0(param_3);
  if ((int)param_2 < 1) {
switchD_00b2e121_default:
    if (*(int *)(in_ECX + 0x198) != -1) {
      if (in_ECX[9] != '\0') {
        FUN_00b24f00();
      }
      if (in_ECX[10] != '\0') {
        FUN_00b266a0(&local_f8);
      }
    }
    return *(undefined4 *)(in_ECX + 0x198);
  }
  if (param_4 == 0) {
    if (in_ECX[0xc] == '\0') {
      FUN_00b18700(param_1,param_2);
    }
    else {
      in_ECX[0xe0] = '\0';
      in_ECX[0xe1] = '\0';
      in_ECX[0xe2] = '\0';
      in_ECX[0xe3] = '\0';
      in_ECX[0xe4] = '\0';
      in_ECX[0xe5] = '\0';
      in_ECX[0xe6] = '\0';
      in_ECX[0xe7] = '\0';
      in_ECX[0xe8] = '\0';
      in_ECX[0xe9] = '\0';
      in_ECX[0xea] = '\0';
      in_ECX[0xeb] = '\0';
      in_ECX[0xec] = '\0';
      uVar9 = DAT_01b055f0;
      in_ECX[0xed] = '\0';
      in_ECX[0xee] = '\0';
      in_ECX[0xef] = '\0';
      *(undefined4 *)(in_ECX + 0xf0) = DAT_01b055f0;
      *(undefined4 *)(in_ECX + 0xf4) = uVar9;
      *(undefined4 *)(in_ECX + 0xf8) = uVar9;
      *(undefined4 *)(in_ECX + 0xfc) = uVar9;
      in_ECX[0xfc] = '\0';
      uVar9 = DAT_01b055f0;
      in_ECX[0xfd] = '\0';
      in_ECX[0xfe] = '\0';
      in_ECX[0xff] = '\0';
      *(undefined4 *)(in_ECX + 0x100) = DAT_01b055f0;
      *(undefined4 *)(in_ECX + 0x104) = uVar9;
      *(undefined4 *)(in_ECX + 0x108) = uVar9;
      *(undefined4 *)(in_ECX + 0x10c) = uVar9;
      in_ECX[0x10c] = '\0';
      in_ECX[0x10d] = '\0';
      in_ECX[0x10e] = '\0';
      in_ECX[0x10f] = '\0';
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(param_4 + 0xe0);
    *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(param_4 + 0xe4);
    *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(param_4 + 0xe8);
    *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(param_4 + 0xec);
    *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(param_4 + 0xf0);
    *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_4 + 0xf4);
    *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(param_4 + 0xf8);
    *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(param_4 + 0xfc);
    *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(param_4 + 0x100);
    *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(param_4 + 0x104);
    *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(param_4 + 0x108);
    *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(param_4 + 0x10c);
  }
  iVar20 = param_2 - 1;
  bVar7 = false;
  if (2 < iVar20) {
    iVar20 = 3;
  }
  *(int *)(in_ECX + 0x198) = iVar20;
  in_ECX[0xc0] = '\0';
  in_ECX[0xc1] = '\0';
  in_ECX[0xc2] = '\0';
  in_ECX[0xc3] = '\0';
  in_ECX[0xc4] = '\0';
  in_ECX[0xc5] = '\0';
  in_ECX[0xc6] = '\0';
  in_ECX[199] = '\0';
  in_ECX[200] = '\0';
  in_ECX[0xc9] = '\0';
  in_ECX[0xca] = '\0';
  in_ECX[0xcb] = '\0';
  in_ECX[0xcc] = '\0';
  in_ECX[0xcd] = '\0';
  in_ECX[0xce] = '\0';
  in_ECX[0xcf] = '\0';
  if ((char)param_3 == '\0') {
    pcVar1 = in_ECX + 0xd0;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    in_ECX[0xd4] = '\0';
    in_ECX[0xd5] = '\0';
    in_ECX[0xd6] = '\0';
    in_ECX[0xd7] = '\0';
    in_ECX[0xd8] = '\0';
    in_ECX[0xd9] = '\0';
    in_ECX[0xda] = '\0';
    in_ECX[0xdb] = '\0';
    in_ECX[0xdc] = '\0';
    in_ECX[0xdd] = '\0';
    in_ECX[0xde] = '\0';
    in_ECX[0xdf] = '\0';
    if (1 < (int)param_2) {
      *(float *)(in_ECX + 0xc0) = param_1[4] - *param_1;
      *(float *)(in_ECX + 0xc4) = param_1[5] - param_1[1];
      *(float *)(in_ECX + 200) = param_1[6] - param_1[2];
      *(float *)(in_ECX + 0xcc) = param_1[7] - param_1[3];
    }
    if ((int)param_2 < 3) goto LAB_00b2db25;
    *(undefined4 *)pcVar1 = DAT_01b05790;
    *(undefined4 *)(in_ECX + 0xd4) = DAT_01b05794;
    *(undefined4 *)(in_ECX + 0xd8) = DAT_01b05798;
    *(undefined4 *)(in_ECX + 0xdc) = DAT_01b0579c;
    *(float *)(in_ECX + 0xdc) = -*param_1;
    if (in_ECX[1] == '\0') goto LAB_00b2db25;
    FUN_00b30680(param_1,param_2,pcVar1);
  }
  else {
    in_ECX[0x198] = '\x02';
    in_ECX[0x199] = '\0';
    in_ECX[0x19a] = '\0';
    in_ECX[0x19b] = '\0';
  }
  bVar7 = true;
LAB_00b2db25:
  in_ECX[0x40] = '\0';
  in_ECX[0x41] = '\0';
  in_ECX[0x42] = '\0';
  in_ECX[0x43] = '\0';
  if ((int)(*(uint *)(in_ECX + 0x44) & 0x3fffffff) < (int)param_2) {
    uVar19 = (*(uint *)(in_ECX + 0x44) & 0x3fffffff) * 2;
    if ((int)uVar19 <= (int)param_2) {
      uVar19 = param_2;
    }
    FUN_009afb80(&local_f8,&PTR_vftable_01b05524,in_ECX + 0x3c,uVar19,0x40);
  }
  iVar20 = param_2 - *(int *)(in_ECX + 0x40);
  if (0 < iVar20) {
    puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x40) * 0x40 + *(int *)(in_ECX + 0x3c) + 0x34);
    do {
      if (puVar10 != (undefined4 *)0x34) {
        puVar10[-2] = 0;
        *puVar10 = 0xffffffff;
      }
      puVar10 = puVar10 + 0x10;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  *(uint *)(in_ECX + 0x40) = param_2;
  local_14c = 0;
  if (0 < (int)param_2) {
    local_70 = 0xc6000000;
    local_144 = 0.0;
    local_6c = 0xc6000000;
    local_68 = 0xc6000000;
    local_64 = 0xc6000000;
    local_ec = -8192.0;
    local_f0 = 0xc6000000;
    local_e8 = -0x3a000000;
    pfVar11 = param_1;
    do {
      local_140 = *pfVar11;
      local_13c = pfVar11[1];
      local_94 = 0;
      local_138 = pfVar11[2];
      local_134 = pfVar11[3];
      local_b0 = *pfVar11;
      local_ac = pfVar11[1];
      local_a8 = pfVar11[2];
      local_120 = (local_140 - *(float *)(in_ECX + 0xe0)) * *(float *)(in_ECX + 0xf0);
      local_a4 = pfVar11[3];
      local_11c = (local_13c - *(float *)(in_ECX + 0xe4)) * *(float *)(in_ECX + 0xf4);
      local_118 = (local_138 - *(float *)(in_ECX + 0xe8)) * *(float *)(in_ECX + 0xf8);
      local_114 = (local_134 - *(float *)(in_ECX + 0xec)) * *(float *)(in_ECX + 0xfc);
      if (8191.0 <= local_120) {
        local_120 = 8191.0;
      }
      if (8191.0 <= local_11c) {
        local_11c = 8191.0;
      }
      if (8191.0 <= local_118) {
        local_118 = 8191.0;
      }
      if (8191.0 <= local_114) {
        local_114 = 8191.0;
      }
      local_e0 = local_120;
      if (local_120 < -8192.0) {
        local_e0 = -8192.0;
      }
      local_dc = local_11c;
      if (local_11c < -8192.0) {
        local_dc = -8192.0;
      }
      local_130 = local_118;
      if (local_118 < -8192.0) {
        local_130 = -8192.0;
      }
      local_100 = local_114;
      if (local_114 < -8192.0) {
        local_100 = -8192.0;
      }
      local_7c = local_dc - _DAT_01b056e0;
      local_78 = local_130 - _DAT_01b056e0;
      local_74 = local_100 - _DAT_01b056e0;
      local_124 = _DAT_01b056e0 + local_e0;
      local_cc = _DAT_01b056e0 + local_dc;
      local_c8 = _DAT_01b056e0 + local_130;
      local_c4 = _DAT_01b056e0 + local_100;
      if (local_e0 < 0.0) {
        local_124 = local_e0 - _DAT_01b056e0;
      }
      if (0.0 <= local_dc) {
        fVar3 = local_cc;
      }
      else {
        fVar3 = local_7c;
      }
      if (0.0 <= local_130) {
        local_e4 = local_c8;
      }
      else {
        local_e4 = local_78;
      }
      if (0.0 <= local_100) {
        local_104 = local_c4;
      }
      else {
        local_104 = local_74;
      }
      iVar20 = ((uint)local_124 >> 0x17 & 0xff) - 0x7f;
      if (iVar20 < 0) {
        local_fc = 0;
      }
      else {
        uVar19 = (uint)local_124 & 0x7fffff | 0x800000;
        if (iVar20 < 0x18) {
          iVar20 = (int)uVar19 >> (0x17U - (char)iVar20 & 0x1f);
        }
        else {
          iVar20 = uVar19 << ((char)((uint)local_124 >> 0x17) + 0x6aU & 0x1f);
        }
        local_fc = (((-(uint)(((uint)local_124 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20 ^
                   (uint)local_124) & 0x7fffffff ^ (uint)local_124;
      }
      iVar20 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
      if (iVar20 < 0) {
        local_12c = 0;
      }
      else {
        uVar19 = (uint)fVar3 & 0x7fffff | 0x800000;
        if (iVar20 < 0x18) {
          iVar20 = (int)uVar19 >> (0x17U - (char)iVar20 & 0x1f);
        }
        else {
          iVar20 = uVar19 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
        }
        local_12c = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20 ^
                    (uint)fVar3) & 0x7fffffff ^ (uint)fVar3;
      }
      iVar20 = ((uint)local_e4 >> 0x17 & 0xff) - 0x7f;
      if (iVar20 < 0) {
        local_154 = 0;
      }
      else {
        uVar19 = (uint)local_e4 & 0x7fffff | 0x800000;
        if (iVar20 < 0x18) {
          iVar20 = (int)uVar19 >> (0x17U - (char)iVar20 & 0x1f);
        }
        else {
          iVar20 = uVar19 << ((char)((uint)local_e4 >> 0x17) + 0x6aU & 0x1f);
        }
        local_154 = (((-(uint)(((uint)local_e4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20 ^
                    (uint)local_e4) & 0x7fffffff ^ (uint)local_e4;
      }
      iVar20 = ((uint)local_104 >> 0x17 & 0xff) - 0x7f;
      if (iVar20 < 0) {
        local_14 = 0;
      }
      else {
        uVar19 = (uint)local_104 & 0x7fffff | 0x800000;
        if (iVar20 < 0x18) {
          iVar20 = (int)uVar19 >> (0x17U - (char)iVar20 & 0x1f);
        }
        else {
          iVar20 = uVar19 << ((char)((uint)local_104 >> 0x17) + 0x6aU & 0x1f);
        }
        local_14 = (((-(uint)(((uint)local_104 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar20 ^
                   (uint)local_104) & 0x7fffffff ^ (uint)local_104;
      }
      iVar20 = *(int *)(in_ECX + 0x3c) + (int)local_144;
      *(float *)(iVar20 + 0x10) = local_b0;
      *(float *)(iVar20 + 0x14) = local_ac;
      *(float *)(iVar20 + 0x18) = local_a8;
      *(float *)(iVar20 + 0x1c) = local_a4;
      *(uint *)(iVar20 + 0x20) = local_fc;
      *(uint *)(iVar20 + 0x24) = local_12c;
      *(uint *)(iVar20 + 0x28) = local_154;
      *(undefined4 *)(iVar20 + 0x2c) = 0;
      *(undefined4 *)(iVar20 + 0x30) = local_90;
      *(undefined4 *)(iVar20 + 0x34) = 0xffffffff;
      if (in_ECX[8] != '\0') {
        *(uint *)((int)local_144 + 0x1c + *(int *)(in_ECX + 0x3c)) = local_14c | 0x3f000000;
      }
      local_144 = (float)((int)local_144 + 0x40);
      local_14c = local_14c + 1;
      pfVar11 = pfVar11 + 4;
      local_d8 = local_130;
    } while ((int)local_14c < (int)param_2);
  }
  if (((char)param_3 == '\0') && (in_ECX[0xb] != '\0')) {
    local_104 = (float)((uint)local_104 & 0xffffff00);
    if (1 < *(int *)(in_ECX + 0x40)) {
      FUN_00b2fe20(*(undefined4 *)(in_ECX + 0x3c),0,*(int *)(in_ECX + 0x40) + -1,local_104);
    }
  }
LAB_00b2e10d:
  local_125 = '\0';
  switch(*(undefined4 *)(in_ECX + 0x198)) {
  case 0:
    iVar21 = FUN_00b30950();
    iVar20 = *(int *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar21 + 0x10) = *(undefined4 *)(iVar20 + 0x10);
    *(undefined4 *)(iVar21 + 0x14) = *(undefined4 *)(iVar20 + 0x14);
    *(undefined4 *)(iVar21 + 0x18) = *(undefined4 *)(iVar20 + 0x18);
    *(undefined4 *)(iVar21 + 0x1c) = *(undefined4 *)(iVar20 + 0x1c);
    *(undefined4 *)(iVar21 + 0x20) = *(undefined4 *)(iVar20 + 0x20);
    *(undefined4 *)(iVar21 + 0x24) = *(undefined4 *)(iVar20 + 0x24);
    *(undefined4 *)(iVar21 + 0x28) = *(undefined4 *)(iVar20 + 0x28);
    *(undefined4 *)(iVar21 + 0x2c) = *(undefined4 *)(iVar20 + 0x2c);
    *(undefined4 *)(iVar21 + 0x30) = *(undefined4 *)(iVar20 + 0x30);
    *(undefined4 *)(iVar21 + 0x34) = *(undefined4 *)(iVar20 + 0x34);
    *(undefined4 *)(iVar21 + 0x30) = 0;
    goto switchD_00b2e121_default;
  case 1:
    local_130 = 0.0;
    local_15c = 0.0;
    local_158 = 1.4013e-45;
    if (1 < (int)param_2) {
      if (3 < (int)(param_2 - 1)) {
        iVar20 = *(int *)(in_ECX + 0x3c);
        local_12c = 0x68 - iVar20;
        local_fc = 0xa8 - iVar20;
        iVar21 = 0;
        iVar15 = 0;
        local_144 = 4.2039e-45;
        pfVar11 = (float *)(iVar20 + 0x58);
        do {
          fVar3 = *(float *)(in_ECX + 200) * *pfVar11 +
                  pfVar11[-2] * *(float *)(in_ECX + 0xc0) + *(float *)(in_ECX + 0xc4) * pfVar11[-1];
          if (fVar3 < *(float *)(iVar15 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
                      *(float *)(iVar15 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
                      *(float *)(iVar15 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4)) {
            local_130 = local_158;
            iVar15 = (-0x18 - iVar20) + (int)pfVar11;
          }
          if (*(float *)(iVar21 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
              *(float *)(iVar21 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
              *(float *)(iVar21 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4) < fVar3) {
            local_15c = local_158;
            iVar21 = (-0x18 - iVar20) + (int)pfVar11;
          }
          fVar3 = *(float *)(in_ECX + 200) * pfVar11[0x10] +
                  pfVar11[0xe] * *(float *)(in_ECX + 0xc0) +
                  *(float *)(in_ECX + 0xc4) * pfVar11[0xf];
          if (fVar3 < *(float *)(iVar15 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
                      *(float *)(iVar15 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
                      *(float *)(iVar15 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4)) {
            local_130 = (float)((int)local_144 + -1);
            iVar15 = (0x28 - iVar20) + (int)pfVar11;
          }
          if (*(float *)(iVar21 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
              *(float *)(iVar21 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
              *(float *)(iVar21 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4) < fVar3) {
            local_15c = (float)((int)local_144 + -1);
            iVar21 = (0x28 - iVar20) + (int)pfVar11;
          }
          fVar3 = *(float *)(in_ECX + 200) * pfVar11[0x20] +
                  pfVar11[0x1e] * *(float *)(in_ECX + 0xc0) +
                  *(float *)(in_ECX + 0xc4) * pfVar11[0x1f];
          if (fVar3 < *(float *)(iVar15 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
                      *(float *)(iVar15 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
                      *(float *)(iVar15 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4)) {
            local_130 = local_144;
            iVar15 = local_12c + (int)pfVar11;
          }
          if (*(float *)(iVar21 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
              *(float *)(iVar21 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
              *(float *)(iVar21 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4) < fVar3) {
            local_15c = local_144;
            iVar21 = local_12c + (int)pfVar11;
          }
          fVar3 = *(float *)(in_ECX + 200) * pfVar11[0x30] +
                  pfVar11[0x2e] * *(float *)(in_ECX + 0xc0) +
                  *(float *)(in_ECX + 0xc4) * pfVar11[0x2f];
          if (fVar3 < *(float *)(iVar15 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
                      *(float *)(iVar15 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
                      *(float *)(iVar15 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4)) {
            local_130 = (float)((int)local_144 + 1);
            iVar15 = local_fc + (int)pfVar11;
          }
          if (*(float *)(iVar21 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
              *(float *)(iVar21 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
              *(float *)(iVar21 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4) < fVar3) {
            local_15c = (float)((int)local_144 + 1);
            iVar21 = local_fc + (int)pfVar11;
          }
          local_158 = (float)((int)local_158 + 4);
          local_144 = (float)((int)local_144 + 4);
          pfVar11 = pfVar11 + 0x40;
        } while ((int)local_158 < (int)(param_2 - 3));
      }
      if ((int)local_158 < (int)param_2) {
        iVar20 = *(int *)(in_ECX + 0x3c);
        pfVar11 = (float *)((int)local_158 * 0x40 + 0x18 + iVar20);
        iVar21 = (int)local_15c << 6;
        iVar15 = (int)local_130 << 6;
        do {
          fVar3 = *(float *)(in_ECX + 200) * *pfVar11 +
                  pfVar11[-2] * *(float *)(in_ECX + 0xc0) + pfVar11[-1] * *(float *)(in_ECX + 0xc4);
          if (fVar3 < *(float *)(iVar15 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
                      *(float *)(iVar15 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
                      *(float *)(iVar15 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4)) {
            local_130 = local_158;
            iVar15 = (-0x18 - iVar20) + (int)pfVar11;
          }
          if (*(float *)(iVar21 + 0x18 + iVar20) * *(float *)(in_ECX + 200) +
              *(float *)(iVar21 + 0x10 + iVar20) * *(float *)(in_ECX + 0xc0) +
              *(float *)(iVar21 + 0x14 + iVar20) * *(float *)(in_ECX + 0xc4) < fVar3) {
            local_15c = local_158;
            iVar21 = (-0x18 - iVar20) + (int)pfVar11;
          }
          local_158 = (float)((int)local_158 + 1);
          pfVar11 = pfVar11 + 0x10;
        } while ((int)local_158 < (int)param_2);
      }
    }
    iVar20 = *(int *)(in_ECX + 0x3c);
    iVar15 = (int)local_130 * 0x40;
    local_b0 = *(float *)(iVar15 + 0x10 + iVar20);
    local_94 = *(undefined4 *)(iVar15 + 0x2c + iVar20);
    local_98 = *(undefined4 *)(iVar15 + 0x28 + iVar20);
    iVar21 = *(int *)(iVar15 + 0x20 + iVar20);
    iVar15 = iVar15 + iVar20;
    local_ac = *(float *)(iVar15 + 0x14);
    local_a8 = *(float *)(iVar15 + 0x18);
    local_a4 = *(float *)(iVar15 + 0x1c);
    local_9c = *(int *)(iVar15 + 0x24);
    local_8c = *(undefined4 *)(iVar15 + 0x34);
    local_34 = *(undefined4 *)((int)local_15c * 0x40 + 0x2c + iVar20);
    iVar20 = (int)local_15c * 0x40 + iVar20;
    local_50 = *(undefined4 *)(iVar20 + 0x10);
    local_4c = *(undefined4 *)(iVar20 + 0x14);
    local_48 = *(undefined4 *)(iVar20 + 0x18);
    local_3c = *(int *)(iVar20 + 0x24);
    local_44 = *(undefined4 *)(iVar20 + 0x1c);
    local_40 = *(int *)(iVar20 + 0x20);
    local_38 = *(undefined4 *)(iVar20 + 0x28);
    local_2c = *(undefined4 *)(iVar20 + 0x34);
    if ((iVar21 != local_40) || (local_9c != local_3c)) {
      iVar20 = *(int *)(in_ECX + 0x1c);
      if ((iVar20 == 0) || (*(int *)(iVar20 + 0xa00) == 0)) {
        iVar20 = FUN_00b17b60();
      }
      if (iVar20 == 0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = *(undefined4 **)(iVar20 + 0xa00);
        *(undefined4 *)(iVar20 + 0xa00) = *puVar10;
        puVar10[0x10] = iVar20;
        *(int *)(iVar20 + 0xa0c) = *(int *)(iVar20 + 0xa0c) + 1;
        puVar10[0xb] = 0;
        puVar10[0xd] = 0xffffffff;
        puVar10[1] = 0;
        *puVar10 = *(undefined4 *)(in_ECX + 0x20);
        if (*(int *)(in_ECX + 0x20) != 0) {
          *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = puVar10;
        }
        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
        *(undefined4 **)(in_ECX + 0x20) = puVar10;
      }
      iVar20 = *(int *)(in_ECX + 0x1c);
      if ((iVar20 == 0) || (*(int *)(iVar20 + 0xa00) == 0)) {
        iVar20 = FUN_00b17b60();
      }
      if (iVar20 == 0) {
        puVar17 = (undefined4 *)0x0;
      }
      else {
        puVar17 = *(undefined4 **)(iVar20 + 0xa00);
        *(undefined4 *)(iVar20 + 0xa00) = *puVar17;
        puVar17[0x10] = iVar20;
        *(int *)(iVar20 + 0xa0c) = *(int *)(iVar20 + 0xa0c) + 1;
        puVar17[0xb] = 0;
        puVar17[0xd] = 0xffffffff;
        puVar17[1] = 0;
        *puVar17 = *(undefined4 *)(in_ECX + 0x20);
        if (*(int *)(in_ECX + 0x20) != 0) {
          *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = puVar17;
        }
        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
        *(undefined4 **)(in_ECX + 0x20) = puVar17;
      }
      puVar10[4] = local_b0;
      puVar10[5] = local_ac;
      puVar10[6] = local_a8;
      puVar10[7] = local_a4;
      puVar10[10] = local_98;
      puVar10[9] = local_9c;
      puVar10[8] = iVar21;
      puVar10[0xb] = local_94;
      puVar10[0xd] = local_8c;
      puVar10[0xc] = 0;
      puVar17[4] = local_50;
      puVar17[5] = local_4c;
      puVar17[6] = local_48;
      puVar17[7] = local_44;
      puVar17[8] = local_40;
      puVar17[9] = local_3c;
      puVar17[10] = local_38;
      puVar17[0xb] = local_34;
      puVar17[0xd] = local_2c;
      puVar17[0xc] = 0;
      goto switchD_00b2e121_default;
    }
    in_ECX[0x198] = '\0';
    in_ECX[0x199] = '\0';
    in_ECX[0x19a] = '\0';
    in_ECX[0x19b] = '\0';
    goto LAB_00b2e10d;
  case 2:
    break;
  case 3:
    cVar8 = FUN_00b31630();
    if (cVar8 != '\0') goto switchD_00b2e121_default;
    if (*in_ECX == '\0') {
      in_ECX[0x198] = -1;
      in_ECX[0x199] = -1;
      in_ECX[0x19a] = -1;
      in_ECX[0x19b] = -1;
      goto switchD_00b2e121_default;
    }
    in_ECX[0x198] = '\x02';
    in_ECX[0x199] = '\0';
    in_ECX[0x19a] = '\0';
    in_ECX[0x19b] = '\0';
    goto LAB_00b2e10d;
  default:
    goto switchD_00b2e121_default;
  }
  if (!bVar7) {
    FUN_00b30680(param_1,param_2,in_ECX + 0xd0);
    bVar7 = true;
  }
  iVar20 = 0;
  fVar3 = ABS(*(float *)(in_ECX + 0xd0));
  iVar21 = 0;
  fVar5 = ABS(*(float *)(in_ECX + 0xd4));
  local_140 = 0.0;
  local_13c = 0.0;
  fVar4 = ABS(*(float *)(in_ECX + 0xd8));
  local_138 = -0.0;
  bVar2 = NAN(fVar3);
  bVar6 = fVar3 < fVar5 == (fVar3 == fVar5);
  if (!((bVar2 || NAN(fVar5)) || bVar6)) {
    fVar3 = fVar5;
  }
  cVar8 = (!bVar2 && !NAN(fVar5)) && !bVar6;
  if ((!NAN(fVar3) && !NAN(fVar4)) && fVar3 < fVar4 != (fVar3 == fVar4)) {
    cVar8 = '\x02';
  }
  if (cVar8 == '\0') {
    local_160 = *(int **)(in_ECX + 0x40);
    if (0 < (int)local_160) {
      do {
        iVar15 = *(int *)(in_ECX + 0x3c);
        puVar10 = (undefined4 *)(iVar15 + 0x28 + iVar20);
        uVar9 = *(undefined4 *)(iVar15 + 0x20 + iVar20);
        iVar15 = iVar15 + iVar20;
        iVar20 = iVar20 + 0x40;
        local_160 = (int *)((int)local_160 + -1);
        *(undefined4 *)(iVar15 + 0x20) = *puVar10;
        *(undefined4 *)(iVar15 + 0x28) = uVar9;
      } while (local_160 != (int *)0x0);
    }
  }
  else if ((cVar8 == '\x01') && (local_160 = *(int **)(in_ECX + 0x40), 0 < (int)local_160)) {
    do {
      iVar16 = iVar20 + 0x28;
      iVar15 = iVar20 + *(int *)(in_ECX + 0x3c);
      uVar9 = *(undefined4 *)(iVar15 + 0x24);
      iVar20 = iVar20 + 0x40;
      local_160 = (int *)((int)local_160 + -1);
      *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(iVar16 + *(int *)(in_ECX + 0x3c));
      *(undefined4 *)(iVar15 + 0x28) = uVar9;
    } while (local_160 != (int *)0x0);
  }
  local_104 = (float)((uint)local_104 & 0xffffff00);
  if (1 < *(int *)(in_ECX + 0x40)) {
    FUN_00b2fe20(*(undefined4 *)(in_ECX + 0x3c),0,*(int *)(in_ECX + 0x40) + -1,local_104);
  }
  uVar19 = param_2 * 2;
  if ((int)((uint)local_138 & 0x3fffffff) < (int)uVar19) {
    uVar12 = ((uint)local_138 & 0x3fffffff) * 2;
    if ((int)uVar12 <= (int)uVar19) {
      uVar12 = uVar19;
    }
    FUN_009afb80(&local_e4,&PTR_vftable_01b05524,&local_140,uVar12,0x40);
  }
  else {
    local_e4 = 0.0;
  }
  iVar20 = uVar19 - (int)local_13c;
  if (0 < iVar20) {
    puVar10 = (undefined4 *)((int)local_13c * 0x40 + (int)local_140 + 0x34);
    do {
      if (puVar10 != (undefined4 *)0x34) {
        puVar10[-2] = 0;
        *puVar10 = 0xffffffff;
      }
      puVar10 = puVar10 + 0x10;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  if (0 < (int)param_2) {
    local_154 = 0;
    local_12c = param_2;
    do {
      if (1 < iVar21) {
        local_124 = *(float *)(*(int *)(in_ECX + 0x3c) + 0x24 + local_154);
        local_160 = (int *)(iVar21 * 0x40 + -0x5c + (int)local_140);
        do {
          local_e8 = *local_160;
          if (0 < (local_160[0xf] - local_160[-1]) * ((int)local_124 - local_e8) -
                  (local_160[0x10] - local_e8) *
                  (*(int *)(*(int *)(in_ECX + 0x3c) + 0x20 + local_154) - local_160[-1])) break;
          iVar21 = iVar21 + -1;
          local_160 = local_160 + -0x10;
        } while (1 < iVar21);
      }
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x10 + local_154);
      iVar15 = *(int *)(in_ECX + 0x3c) + local_154;
      iVar20 = iVar21 * 0x40 + (int)local_140;
      local_154 = local_154 + 0x40;
      *(undefined4 *)(iVar20 + 0x10) = *puVar10;
      *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(iVar15 + 0x14);
      *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(iVar15 + 0x18);
      *(undefined4 *)(iVar20 + 0x1c) = *(undefined4 *)(iVar15 + 0x1c);
      *(undefined4 *)(iVar20 + 0x20) = *(undefined4 *)(iVar15 + 0x20);
      *(undefined4 *)(iVar20 + 0x24) = *(undefined4 *)(iVar15 + 0x24);
      *(undefined4 *)(iVar20 + 0x28) = *(undefined4 *)(iVar15 + 0x28);
      *(undefined4 *)(iVar20 + 0x2c) = *(undefined4 *)(iVar15 + 0x2c);
      *(undefined4 *)(iVar20 + 0x30) = *(undefined4 *)(iVar15 + 0x30);
      iVar21 = iVar21 + 1;
      local_12c = local_12c - 1;
      *(undefined4 *)(iVar20 + 0x34) = *(undefined4 *)(iVar15 + 0x34);
    } while (local_12c != 0);
  }
  local_154 = param_2 - 2;
  iVar20 = iVar21 + 1;
  if (-1 < (int)local_154) {
    local_14c = local_154 * 0x40;
    do {
      if (iVar20 <= iVar21) {
        local_124 = *(float *)(*(int *)(in_ECX + 0x3c) + 0x24 + local_14c);
        piVar13 = (int *)(iVar21 * 0x40 + -0x5c + (int)local_140);
        do {
          if (0 < (piVar13[0xf] - piVar13[-1]) * ((int)local_124 - *piVar13) -
                  (piVar13[0x10] - *piVar13) *
                  (*(int *)(*(int *)(in_ECX + 0x3c) + 0x20 + local_14c) - piVar13[-1])) break;
          iVar21 = iVar21 + -1;
          piVar13 = piVar13 + -0x10;
        } while (iVar20 <= iVar21);
        in_ECX = local_f4;
      }
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x10 + local_14c);
      iVar16 = *(int *)(in_ECX + 0x3c) + local_14c;
      iVar15 = iVar21 * 0x40 + (int)local_140;
      local_14c = local_14c + -0x40;
      *(undefined4 *)(iVar15 + 0x10) = *puVar10;
      *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar16 + 0x14);
      *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar16 + 0x18);
      *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar16 + 0x1c);
      *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(iVar16 + 0x20);
      *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(iVar16 + 0x24);
      *(undefined4 *)(iVar15 + 0x28) = *(undefined4 *)(iVar16 + 0x28);
      *(undefined4 *)(iVar15 + 0x2c) = *(undefined4 *)(iVar16 + 0x2c);
      *(undefined4 *)(iVar15 + 0x30) = *(undefined4 *)(iVar16 + 0x30);
      *(undefined4 *)(iVar15 + 0x34) = *(undefined4 *)(iVar16 + 0x34);
      local_154 = local_154 + -1;
      iVar21 = iVar21 + 1;
    } while (-1 < (int)local_154);
  }
  if (iVar21 < 4) {
    fVar3 = ABS(*(float *)(in_ECX + 0xd0));
    fVar5 = ABS(*(float *)(in_ECX + 0xd4));
    fVar4 = ABS(*(float *)(in_ECX + 0xd8));
    bVar2 = NAN(fVar3);
    bVar6 = fVar3 < fVar5 == (fVar3 == fVar5);
    if (!((bVar2 || NAN(fVar5)) || bVar6)) {
      fVar3 = fVar5;
    }
    cVar8 = '\x02';
    if ((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) {
      cVar8 = (!bVar2 && !NAN(fVar5)) && !bVar6;
    }
    if (cVar8 == '\0') {
      iVar20 = *(int *)(in_ECX + 0x40);
      if (0 < iVar20) {
        iVar21 = 0;
        do {
          iVar15 = *(int *)(in_ECX + 0x3c);
          puVar10 = (undefined4 *)(iVar15 + 0x28 + iVar21);
          uVar9 = *(undefined4 *)(iVar15 + 0x20 + iVar21);
          iVar15 = iVar15 + iVar21;
          iVar21 = iVar21 + 0x40;
          iVar20 = iVar20 + -1;
          *(undefined4 *)(iVar15 + 0x20) = *puVar10;
          *(undefined4 *)(iVar15 + 0x28) = uVar9;
        } while (iVar20 != 0);
      }
    }
    else if ((cVar8 == '\x01') && (iVar20 = *(int *)(in_ECX + 0x40), 0 < iVar20)) {
      iVar21 = 0;
      do {
        iVar16 = iVar21 + 0x28;
        iVar15 = iVar21 + *(int *)(in_ECX + 0x3c);
        uVar9 = *(undefined4 *)(iVar15 + 0x24);
        iVar21 = iVar21 + 0x40;
        iVar20 = iVar20 + -1;
        *(undefined4 *)(iVar15 + 0x24) = *(undefined4 *)(iVar16 + *(int *)(in_ECX + 0x3c));
        *(undefined4 *)(iVar15 + 0x28) = uVar9;
      } while (iVar20 != 0);
    }
    in_ECX[0x198] = '\x01';
    in_ECX[0x199] = '\0';
    in_ECX[0x19a] = '\0';
    in_ECX[0x19b] = '\0';
    local_125 = '\x01';
  }
  else {
    local_13c = (float)uVar19;
    FUN_00b2f620(&local_140);
    iVar21 = iVar21 + -1;
    if ((int)(*(uint *)(in_ECX + 0x44) & 0x3fffffff) < iVar21) {
      iVar20 = (*(uint *)(in_ECX + 0x44) & 0x3fffffff) * 2;
      if (iVar20 <= iVar21) {
        iVar20 = iVar21;
      }
      FUN_009afb80(&local_f0,&PTR_vftable_01b05524,in_ECX + 0x3c,iVar20,0x40);
    }
    else {
      local_f0 = 0;
    }
    iVar20 = iVar21 - *(int *)(in_ECX + 0x40);
    if (0 < iVar20) {
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x40) * 0x40 + *(int *)(in_ECX + 0x3c) + 0x34);
      do {
        if (puVar10 != (undefined4 *)0x34) {
          puVar10[-2] = 0;
          *puVar10 = 0xffffffff;
        }
        puVar10 = puVar10 + 0x10;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
    }
    *(int *)(in_ECX + 0x40) = iVar21;
    fVar3 = ABS(*(float *)(in_ECX + 0xd0));
    fVar5 = ABS(*(float *)(in_ECX + 0xd4));
    fVar4 = ABS(*(float *)(in_ECX + 0xd8));
    bVar2 = NAN(fVar3);
    bVar6 = fVar3 < fVar5 == (fVar3 == fVar5);
    if (!((bVar2 || NAN(fVar5)) || bVar6)) {
      fVar3 = fVar5;
    }
    cVar8 = '\x02';
    if ((NAN(fVar3) || NAN(fVar4)) || fVar3 < fVar4 == (fVar3 == fVar4)) {
      cVar8 = (!bVar2 && !NAN(fVar5)) && !bVar6;
    }
    if (cVar8 == '\0') {
      if (0 < iVar21) {
        iVar20 = 0;
        do {
          iVar16 = iVar20 + 0x28;
          iVar15 = iVar20 + *(int *)(in_ECX + 0x3c);
          uVar9 = *(undefined4 *)(iVar15 + 0x20);
          iVar20 = iVar20 + 0x40;
          iVar21 = iVar21 + -1;
          *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(iVar16 + *(int *)(in_ECX + 0x3c));
          *(undefined4 *)(iVar15 + 0x28) = uVar9;
        } while (iVar21 != 0);
      }
    }
    else if ((cVar8 == '\x01') && (0 < iVar21)) {
      iVar20 = 0;
      do {
        iVar15 = *(int *)(in_ECX + 0x3c);
        puVar10 = (undefined4 *)(iVar15 + 0x28 + iVar20);
        uVar9 = *(undefined4 *)(iVar15 + 0x24 + iVar20);
        iVar15 = iVar15 + iVar20;
        iVar20 = iVar20 + 0x40;
        iVar21 = iVar21 + -1;
        *(undefined4 *)(iVar15 + 0x24) = *puVar10;
        *(undefined4 *)(iVar15 + 0x28) = uVar9;
      } while (iVar21 != 0);
    }
    iVar20 = *(int *)(in_ECX + 0x40);
    fVar4 = (float)iVar20;
    local_100 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f &
                       0x7f000000U - (int)fVar4);
    fVar3 = (2.0 - local_100 * fVar4) * local_100;
    fVar3 = fVar3 * (2.0 - fVar3 * fVar4);
    fVar3 = fVar3 * (2.0 - fVar3 * fVar4);
    local_c8 = 0.0;
    local_cc = 0.0;
    local_d0 = 0.0;
    if (0 < iVar20) {
      pfVar11 = (float *)(*(int *)(in_ECX + 0x3c) + 0x18);
      iVar21 = iVar20;
      do {
        iVar21 = iVar21 + -1;
        local_d0 = pfVar11[-2] + local_d0;
        local_cc = pfVar11[-1] + local_cc;
        local_c8 = local_c8 + *pfVar11;
        pfVar11 = pfVar11 + 0x10;
      } while (iVar21 != 0);
    }
    local_d0 = local_d0 * fVar3;
    local_cc = local_cc * fVar3;
    local_c8 = local_c8 * fVar3;
    local_120 = 0.0;
    local_11c = 0.0;
    local_118 = 0.0;
    if (0 < iVar20) {
      iVar21 = *(int *)(in_ECX + 0x3c);
      iVar15 = *(int *)(in_ECX + 0x40);
      iVar20 = (iVar20 + -1) * 0x40;
      local_d4 = 0;
      pfVar11 = (float *)(iVar21 + 0x18);
      do {
        fVar5 = *(float *)(iVar20 + 0x10 + iVar21) - local_d0;
        fVar4 = *(float *)(iVar20 + 0x14 + iVar21) - local_cc;
        fVar3 = *(float *)(iVar20 + 0x18 + iVar21) - local_c8;
        local_e0 = (*pfVar11 - local_c8) * fVar4 - (pfVar11[-1] - local_cc) * fVar3;
        local_dc = fVar3 * (pfVar11[-2] - local_d0) - (*pfVar11 - local_c8) * fVar5;
        local_d8 = (pfVar11[-1] - local_cc) * fVar5 - fVar4 * (pfVar11[-2] - local_d0);
        if (local_118 * local_118 + local_11c * local_11c + local_120 * local_120 <
            local_e0 * local_e0 + local_dc * local_dc + local_d8 * local_d8) {
          local_114 = 0.0;
          local_120 = local_e0;
          local_11c = local_dc;
          local_118 = local_d8;
        }
        iVar20 = (-0x18 - iVar21) + (int)pfVar11;
        pfVar11 = pfVar11 + 0x10;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    local_ec = local_118 * *(float *)(in_ECX + 0xd8) +
               local_120 * *(float *)(in_ECX + 0xd0) + *(float *)(in_ECX + 0xd4) * local_11c;
    if ((int)local_ec < 0) {
      local_12c = *(uint *)(in_ECX + 0x40);
      if ((int)local_13c < (int)local_12c) {
        local_160 = (int *)local_13c;
      }
      else {
        local_160 = (int *)local_12c;
      }
      if ((int)((uint)local_138 & 0x3fffffff) < (int)local_12c) {
        uVar19 = ((uint)local_138 & 0x3fffffff) * 2;
        uVar12 = local_12c;
        if ((int)local_12c < (int)uVar19) {
          uVar12 = uVar19;
        }
        FUN_009afb80(&local_f8,&PTR_vftable_01b05524,&local_140,uVar12,0x40);
      }
      else {
        local_f8 = 0;
      }
      iVar20 = *(int *)(in_ECX + 0x3c);
      local_124 = local_140;
      local_14c = 0;
      if (3 < (int)local_160) {
        puVar17 = (undefined4 *)((int)local_140 + 0x60);
        iVar21 = ((int)local_160 - 4U >> 2) + 1;
        puVar10 = (undefined4 *)(iVar20 + 0x60);
        local_14c = iVar21 * 4;
        do {
          puVar17[-0x14] = puVar10[-0x14];
          puVar17[-0x13] = puVar10[-0x13];
          puVar17[-0x12] = puVar10[-0x12];
          puVar17[-0x11] = puVar10[-0x11];
          puVar17[-0x10] = puVar10[-0x10];
          puVar17[-0xf] = puVar10[-0xf];
          puVar17[-0xe] = puVar10[-0xe];
          puVar17[-0xd] = puVar10[-0xd];
          puVar17[-0xc] = puVar10[-0xc];
          puVar17[-0xb] = puVar10[-0xb];
          puVar17[-4] = puVar10[-4];
          puVar17[-3] = puVar10[-3];
          puVar17[-2] = puVar10[-2];
          puVar17[-1] = puVar10[-1];
          *puVar17 = *puVar10;
          puVar17[1] = puVar10[1];
          puVar17[2] = puVar10[2];
          puVar17[3] = puVar10[3];
          puVar17[4] = puVar10[4];
          puVar17[5] = puVar10[5];
          puVar17[0xc] = puVar10[0xc];
          puVar17[0xd] = puVar10[0xd];
          puVar17[0xe] = puVar10[0xe];
          puVar17[0xf] = puVar10[0xf];
          puVar17[0x10] = puVar10[0x10];
          puVar17[0x11] = puVar10[0x11];
          puVar17[0x12] = puVar10[0x12];
          puVar17[0x13] = puVar10[0x13];
          puVar17[0x14] = puVar10[0x14];
          puVar17[0x15] = puVar10[0x15];
          puVar17[0x1c] = puVar10[0x1c];
          puVar17[0x1d] = puVar10[0x1d];
          puVar17[0x1e] = puVar10[0x1e];
          puVar17[0x1f] = puVar10[0x1f];
          puVar17[0x20] = puVar10[0x20];
          puVar17[0x21] = puVar10[0x21];
          puVar17[0x22] = puVar10[0x22];
          puVar17[0x23] = puVar10[0x23];
          puVar17[0x24] = puVar10[0x24];
          puVar17[0x25] = puVar10[0x25];
          puVar10 = puVar10 + 0x40;
          puVar17 = puVar17 + 0x40;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      if ((int)local_14c < (int)local_160) {
        puVar10 = (undefined4 *)(local_14c * 0x40 + 0x24 + iVar20);
        puVar17 = (undefined4 *)(local_14c * 0x40 + 0x10 + (int)local_140);
        iVar20 = iVar20 - (int)local_140;
        iVar21 = (int)local_160 - local_14c;
        do {
          *puVar17 = *(undefined4 *)(iVar20 + (int)puVar17);
          puVar17[1] = *(undefined4 *)(iVar20 + 4 + (int)puVar17);
          puVar17[2] = *(undefined4 *)(iVar20 + 8 + (int)puVar17);
          puVar17[3] = *(undefined4 *)(iVar20 + 0xc + (int)puVar17);
          puVar17[4] = puVar10[-1];
          puVar17[5] = *puVar10;
          puVar17[6] = puVar10[1];
          puVar17[7] = puVar10[2];
          puVar17[8] = puVar10[3];
          puVar17[9] = puVar10[4];
          puVar10 = puVar10 + 0x10;
          puVar17 = puVar17 + 0x10;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      iVar21 = *(int *)(in_ECX + 0x3c) + (int)local_160 * 0x40;
      iVar20 = (int)local_160 * 0x40 + (int)local_140;
      iVar15 = local_12c - (int)local_160;
      local_15c = 0.0;
      if (3 < iVar15) {
        puVar10 = (undefined4 *)(iVar20 + 0x50);
        puVar17 = (undefined4 *)(iVar21 + 0x6c);
        iVar16 = iVar21 - iVar20;
        local_160 = (int *)((iVar15 - 4U >> 2) + 1);
        local_15c = (float)((int)local_160 * 4);
        do {
          if (puVar10 != (undefined4 *)0x50) {
            puVar10[-0x10] = puVar17[-0x17];
            puVar10[-0xf] = puVar17[-0x16];
            puVar10[-0xe] = puVar17[-0x15];
            puVar10[-0xd] = puVar17[-0x14];
            puVar10[-0xc] = puVar17[-0x13];
            puVar10[-0xb] = puVar17[-0x12];
            puVar10[-10] = puVar17[-0x11];
            puVar10[-9] = puVar17[-0x10];
            puVar10[-8] = puVar17[-0xf];
            puVar10[-7] = puVar17[-0xe];
          }
          if (puVar10 != (undefined4 *)0x10) {
            *puVar10 = *(undefined4 *)(iVar16 + (int)puVar10);
            puVar10[1] = *(undefined4 *)(iVar16 + 4 + (int)puVar10);
            puVar10[2] = *(undefined4 *)(iVar16 + 8 + (int)puVar10);
            puVar10[3] = *(undefined4 *)(iVar16 + 0xc + (int)puVar10);
            puVar10[4] = puVar17[-3];
            puVar10[5] = puVar17[-2];
            puVar10[6] = puVar17[-1];
            puVar10[7] = *puVar17;
            puVar10[8] = puVar17[1];
            puVar10[9] = puVar17[2];
          }
          if (puVar10 != (undefined4 *)0xffffffd0) {
            puVar10[0x10] = puVar17[9];
            puVar10[0x11] = puVar17[10];
            puVar10[0x12] = puVar17[0xb];
            puVar10[0x13] = puVar17[0xc];
            puVar10[0x14] = puVar17[0xd];
            puVar10[0x15] = puVar17[0xe];
            puVar10[0x16] = puVar17[0xf];
            puVar10[0x17] = puVar17[0x10];
            puVar10[0x18] = puVar17[0x11];
            puVar10[0x19] = puVar17[0x12];
          }
          if (puVar10 != (undefined4 *)0xffffff90) {
            puVar10[0x20] = puVar17[0x19];
            puVar10[0x21] = puVar17[0x1a];
            puVar10[0x22] = puVar17[0x1b];
            puVar10[0x23] = puVar17[0x1c];
            puVar10[0x24] = puVar17[0x1d];
            puVar10[0x25] = puVar17[0x1e];
            puVar10[0x26] = puVar17[0x1f];
            puVar10[0x27] = puVar17[0x20];
            puVar10[0x28] = puVar17[0x21];
            puVar10[0x29] = puVar17[0x22];
          }
          puVar10 = puVar10 + 0x40;
          puVar17 = puVar17 + 0x40;
          local_160 = (int *)((int)local_160 + -1);
        } while (local_160 != (int *)0x0);
      }
      if ((int)local_15c < iVar15) {
        puVar10 = (undefined4 *)((int)local_15c * 0x40 + 0x2c + iVar21);
        iVar21 = iVar21 - iVar20;
        iVar15 = iVar15 - (int)local_15c;
        puVar17 = (undefined4 *)((int)local_15c * 0x40 + 0x10 + iVar20);
        do {
          if (puVar17 != (undefined4 *)0x10) {
            *puVar17 = *(undefined4 *)(iVar21 + (int)puVar17);
            puVar17[1] = *(undefined4 *)(iVar21 + 4 + (int)puVar17);
            puVar17[2] = *(undefined4 *)(iVar21 + 8 + (int)puVar17);
            puVar17[3] = *(undefined4 *)(iVar21 + 0xc + (int)puVar17);
            puVar17[4] = puVar10[-3];
            puVar17[5] = puVar10[-2];
            puVar17[6] = puVar10[-1];
            puVar17[7] = *puVar10;
            puVar17[8] = puVar10[1];
            puVar17[9] = puVar10[2];
          }
          puVar17 = puVar17 + 0x10;
          puVar10 = puVar10 + 0x10;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      iVar20 = 0;
      local_13c = (float)local_12c;
      if (0 < (int)local_12c) {
        iVar21 = 0;
        do {
          iVar16 = *(int *)(in_ECX + 0x3c) + iVar21;
          iVar15 = ((local_12c - iVar20) + -1) * 0x40 + (int)local_140;
          iVar20 = iVar20 + 1;
          *(undefined4 *)(iVar16 + 0x10) = *(undefined4 *)(iVar15 + 0x10);
          *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)(iVar15 + 0x14);
          *(undefined4 *)(iVar16 + 0x18) = *(undefined4 *)(iVar15 + 0x18);
          *(undefined4 *)(iVar16 + 0x1c) = *(undefined4 *)(iVar15 + 0x1c);
          *(undefined4 *)(iVar16 + 0x20) = *(undefined4 *)(iVar15 + 0x20);
          *(undefined4 *)(iVar16 + 0x24) = *(undefined4 *)(iVar15 + 0x24);
          *(undefined4 *)(iVar16 + 0x28) = *(undefined4 *)(iVar15 + 0x28);
          *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(iVar15 + 0x2c);
          *(undefined4 *)(iVar16 + 0x30) = *(undefined4 *)(iVar15 + 0x30);
          *(undefined4 *)(iVar16 + 0x34) = *(undefined4 *)(iVar15 + 0x34);
          iVar21 = iVar21 + 0x40;
        } while (iVar20 < (int)local_12c);
      }
    }
    local_160 = (int *)0x0;
    if (0 < *(int *)(in_ECX + 0x40)) {
      local_14c = 0;
      do {
        iVar20 = *(int *)(in_ECX + 0x1c);
        if ((iVar20 == 0) || (*(int *)(iVar20 + 0xa00) == 0)) {
          iVar20 = (**(code **)(PTR_vftable_01b05524 + 4))(0xa10);
          if (iVar20 != 0) {
            iVar21 = 0x1f;
            piVar13 = (int *)(iVar20 + 0x9b0);
            piVar22 = (int *)0;
            do {
              piVar18 = piVar13;
              *piVar18 = (int)piVar22;
              iVar21 = iVar21 + -1;
              piVar13 = piVar18 + -0x14;
              piVar22 = piVar18;
            } while (-1 < iVar21);
            *(undefined4 *)(iVar20 + 0xa0c) = 0;
            *(int **)(iVar20 + 0xa00) = piVar18;
            *(undefined4 *)(iVar20 + 0xa04) = 0;
            *(undefined4 *)(iVar20 + 0xa08) = *(undefined4 *)(in_ECX + 0x1c);
            *(int *)(in_ECX + 0x1c) = iVar20;
            if (*(int *)(iVar20 + 0xa08) != 0) {
              *(int *)(*(int *)(iVar20 + 0xa08) + 0xa04) = iVar20;
            }
          }
        }
        if (iVar20 == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = *(undefined4 **)(iVar20 + 0xa00);
          *(undefined4 *)(iVar20 + 0xa00) = *puVar10;
          puVar10[0x10] = iVar20;
          *(int *)(iVar20 + 0xa0c) = *(int *)(iVar20 + 0xa0c) + 1;
          puVar10[0xb] = 0;
          puVar10[0xd] = 0xffffffff;
          puVar10[1] = 0;
          *puVar10 = *(undefined4 *)(in_ECX + 0x20);
          if (*(int *)(in_ECX + 0x20) != 0) {
            *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = puVar10;
          }
          *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
          *(undefined4 **)(in_ECX + 0x20) = puVar10;
        }
        iVar20 = *(int *)(in_ECX + 0x3c) + local_14c;
        local_14c = local_14c + 0x40;
        puVar10[4] = *(undefined4 *)(iVar20 + 0x10);
        puVar10[5] = *(undefined4 *)(iVar20 + 0x14);
        puVar10[6] = *(undefined4 *)(iVar20 + 0x18);
        puVar10[7] = *(undefined4 *)(iVar20 + 0x1c);
        puVar10[8] = *(undefined4 *)(iVar20 + 0x20);
        puVar10[9] = *(undefined4 *)(iVar20 + 0x24);
        puVar10[10] = *(undefined4 *)(iVar20 + 0x28);
        puVar10[0xb] = *(undefined4 *)(iVar20 + 0x2c);
        puVar10[0xc] = *(undefined4 *)(iVar20 + 0x30);
        puVar10[0xd] = *(undefined4 *)(iVar20 + 0x34);
        local_160 = (int *)((int)local_160 + 1);
        puVar10[0xc] = 0;
      } while ((int)local_160 < *(int *)(in_ECX + 0x40));
    }
    in_ECX[0x40] = '\0';
    in_ECX[0x41] = '\0';
    in_ECX[0x42] = '\0';
    in_ECX[0x43] = '\0';
  }
  local_13c = 0.0;
  if (-1 < (int)local_138) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_140,(int)local_138 << 6);
  }
  local_140 = 0.0;
  local_138 = -0.0;
  if (local_125 == '\0') goto switchD_00b2e121_default;
  goto LAB_00b2e10d;
}

