// rea decompile_all
// name: FUN_00844c90
// address: 0x844c90
// body: available
// range: 0x844c90-0x8458bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00844c90(int param_1,int param_2,undefined4 param_3,float param_4,undefined1 param_5,
                 float param_6,undefined1 param_7,float param_8,float param_9,int param_10,
                 float param_11,float *param_12,undefined4 *param_13,undefined4 *param_14,
                 float param_15,float param_16,float *param_17,float param_18,float param_19,
                 float *param_20,float *param_21,float *param_22,undefined4 param_23,
                 undefined4 param_24,int param_25,undefined4 param_26,undefined4 param_27)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float10 fVar11;
  undefined4 local_3ec [16];
  float local_3ac [16];
  undefined1 local_36c [64];
  undefined1 local_32c [64];
  undefined1 local_2ec [64];
  undefined1 local_2ac [64];
  float local_26c [16];
  undefined1 local_22c [64];
  float local_1ec [4];
  float local_1dc;
  float local_1d8;
  float local_1bc;
  float local_1b8;
  undefined1 local_1ac [64];
  undefined1 local_16c [4];
  undefined1 local_168 [4];
  undefined1 local_164 [4];
  undefined1 local_160 [4];
  undefined1 local_15c [4];
  undefined1 local_158 [4];
  undefined1 local_154 [4];
  undefined1 local_150 [4];
  undefined1 local_14c [4];
  float local_148 [13];
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  int local_ec;
  undefined4 local_e8;
  float local_e4 [6];
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4 [3];
  undefined1 local_95;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  int local_70;
  float local_6c;
  float *local_68;
  float *local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  float local_4c;
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_48 + 0x11));
  local_50 = param_13;
  local_4c = param_9;
  local_54 = param_14;
  local_70 = param_10;
  local_6c = param_11;
  local_68 = param_17;
  if (param_10 == 0) {
    local_70 = *(int *)(in_ECX + 0x21688);
  }
  if (param_11 == 0.0) {
    local_6c = *(float *)(in_ECX + 0x21690);
  }
  if ((((param_1 == 0) || (param_2 == 0)) || (local_70 == 0)) || (local_6c == 0.0)) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  pfVar5 = param_12;
  pfVar10 = local_e4;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_ec = in_ECX;
  FUN_0080c4e0(&local_7c,local_e4);
  local_e4[0] = local_7c;
  local_e4[1] = local_78;
  local_e4[2] = (float)local_74;
  FUN_0080c4e0(&local_7c,local_e4 + 4);
  local_e4[4] = local_7c;
  local_e4[5] = local_78;
  local_cc = local_74;
  FUN_0080c4e0(&local_7c,&local_c4);
  local_c4 = local_7c;
  local_c0 = local_78;
  local_bc = local_74;
  FUN_0080bb50(local_32c,local_e4);
  if (param_25 < 1) {
    iVar6 = 1;
  }
  else {
    iVar6 = param_25;
    if (4 < param_25) {
      iVar6 = 4;
    }
  }
  iVar6 = FUN_00828c40(iVar6,param_26);
  if (iVar6 == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar6);
  local_88 = -1.0;
  local_84 = 1.0;
  puVar7 = local_50;
  puVar9 = local_3ec;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  local_90 = 1.0;
  local_8c = -1.0;
  FUN_00809cb0(&local_88,&local_90,&param_5,&param_7,&local_7c,local_108);
  FUN_00809cb0(&local_84,&local_8c,&param_6,&param_8,&local_78,local_104);
  local_74 = 0x3f800000;
  local_100 = 0;
  FUN_00810c20(local_2ec,&local_7c,local_108);
  FUN_0080a360(local_26c,local_50,local_2ec);
  pfVar5 = local_26c;
  pfVar10 = local_3ac;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))(*(undefined4 *)(in_ECX + 0x134),local_3ec,2);
  FUN_00810ef0(local_3ec,0,&local_95,local_164,local_15c,local_154,local_150,&local_80,&local_94,
               local_168,local_14c,local_160,local_158,&local_f8,0,0);
  local_90 = 0.0;
  local_8c = 1.0;
  cVar4 = FUN_00829090(local_80,local_94,param_16,param_15);
  if (cVar4 != '\0') {
    pfVar5 = &param_15;
    if (param_15 <= local_80) {
      pfVar5 = &local_80;
    }
    param_15 = *pfVar5;
    fVar1 = local_94 - local_80;
    local_5c = (((param_15 - local_80) * local_94) / fVar1) / param_15;
    if (NAN(param_16) || param_16 < 0.0 == (param_16 == 0.0)) {
      local_64 = (float *)((((param_16 - local_80) * local_94) / fVar1) / param_16);
    }
    else {
      local_64 = (float *)(local_94 / fVar1);
    }
    local_a4[1] = 1.0;
    local_60 = 0.0;
    FUN_00809cb0(&local_5c,&local_64,&local_60,local_a4 + 1,&local_90,&local_8c);
  }
  DAT_01ff3080 = *local_54;
  DAT_01ff3084 = (float)local_54[1];
  DAT_01ff3088 = param_23;
  DAT_01ff308c = param_24;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe4),&DAT_01ff3080,1);
  FUN_00808880();
  local_54 = (undefined4 *)0x3f800000;
  local_5c = 1.0;
  local_60 = 1.0;
  pfVar5 = (float *)FUN_00857470(local_22c,&local_60,&local_5c,&local_54);
  pfVar10 = local_26c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_00810430(local_32c,local_16c,local_a4 + 2,local_a4);
  FUN_00819600(local_2ac,0,local_a4[2],local_a4[0]);
  FUN_0080bb50(local_22c,local_2ac);
  local_5c = 1.0;
  local_60 = 0.0;
  local_54 = (undefined4 *)(local_a4[2] / 1.5707964);
  fVar11 = (float10)FUN_00809610(&local_54);
  local_54 = (undefined4 *)(float)fVar11;
  fVar11 = (float10)FUN_007e86f0(&local_54,&local_60,&local_5c);
  local_64 = (float *)(float)((float10)1 - fVar11);
  local_54 = (undefined4 *)0x3f800000;
  pfVar5 = (float *)FUN_00857470(local_22c,&local_64,&local_64,&local_54);
  pfVar10 = local_1ec;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_00811140(local_50,&local_f4,&local_f0);
  local_54 = (undefined4 *)0x3f800000;
  local_5c = 1.0 / local_f0;
  local_60 = 1.0 / local_f4;
  pfVar5 = (float *)FUN_00857470(local_22c,&local_60,&local_5c,&local_54);
  local_88 = local_7c * 2.0;
  pfVar10 = local_e4;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_84 = local_78 * 2.0;
  local_54 = (undefined4 *)0x3f800000;
  local_5c = local_88 * local_f8;
  pfVar5 = (float *)FUN_00857470(local_22c,&local_5c,&local_84,&local_54);
  pfVar10 = local_148;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_0080a360(local_1ac,local_1ac,local_26c);
  FUN_0080a360(local_1ac,local_1ac,local_2ac);
  FUN_0080a360(local_1ac,local_1ac,local_1ec);
  FUN_0080a360(local_1ac,local_1ac,local_e4);
  FUN_0080a360(local_1ac,local_1ac,local_148);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x50))(*(undefined4 *)(in_ECX + 0x128),local_1ac);
  DAT_01ff3080 = 0x3c23d70a;
  if ((char)param_26 == '\0') {
    local_54 = (undefined4 *)(param_8 - param_6);
    fVar11 = (float10)FUN_00809610(&local_54);
    fVar11 = (fVar11 / (float10)param_4) * (float10)0.5 * (float10)local_68[3];
  }
  else {
    fVar11 = (float10)5.9604645e-08;
  }
  pfVar5 = local_68;
  DAT_01ff3084 = (float)fVar11;
  fVar11 = (float10)1;
  if ((_DAT_01ff3078 & 1) == 0) {
    _DAT_01ff3078 = _DAT_01ff3078 | 1;
    DAT_01ff3074 = (float)fVar11;
    DAT_01ff3070 = (float)fVar11;
    DAT_01ff306c = (float)fVar11;
    DAT_01ff3068 = (float)fVar11;
  }
  DAT_01ff309c = DAT_01ff3074;
  DAT_01ff3090 = *local_68 * DAT_01ff3068;
  DAT_01ff3094 = local_68[1] * DAT_01ff306c;
  DAT_01ff3098 = local_68[2] * DAT_01ff3070;
  if ((char)param_26 != '\0') {
    local_54 = (undefined4 *)(param_8 - param_6);
    fVar11 = (float10)FUN_00809610(&local_54);
    fVar11 = fVar11 * (float10)param_4 * (float10)pfVar5[3] * (float10)DAT_01ff309c;
  }
  DAT_01ff309c = (float)fVar11;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,2);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),local_4c);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),local_70);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),local_6c);
  local_54 = (undefined4 *)FUN_008839b0(6,0,param_1 * 0xb0);
  FUN_00819600(local_36c,0,local_a4[2],0);
  FUN_0080bb50(local_1ec,local_36c);
  local_68 = (float *)-local_a4[0];
  fVar11 = (float10)_CIsin();
  local_84 = (float)fVar11;
  local_4c = local_84;
  fVar11 = (float10)_CIcos();
  local_4c = (float)fVar11;
  local_fc = (float)fVar11;
  pfVar5 = local_1ec;
  pfVar10 = local_26c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_00808880();
  local_48[0] = param_18 * -1.0;
  local_4c = param_18;
  local_48[1] = param_18;
  local_48[2] = param_18;
  local_48[3] = param_18;
  local_48[6] = param_18;
  local_48[8] = 0.0;
  local_48[9] = 1.0;
  local_48[10] = 1.0;
  local_48[0xb] = 1.0;
  local_48[0xe] = 1.0;
  local_48[0xc] = 0.0;
  local_48[0xd] = 0.0;
  local_48[0xf] = 0.0;
  local_48[4] = local_48[0];
  local_48[5] = local_48[0];
  local_48[7] = local_48[0];
  if (0 < param_1) {
    local_5c = _DAT_01b02b14 * param_19;
    pfVar5 = (float *)(local_54 + 2);
    pfVar10 = (float *)(param_2 + 8);
    local_70 = param_1;
    local_60 = 1.0;
    local_a4[1] = 0.0;
    local_e8 = 0;
    do {
      local_50 = (undefined4 *)0x3f800000;
      local_6c = (((*pfVar10 - local_80) * local_94) / (local_94 - local_80)) / *pfVar10;
      if (0.0 <= local_6c) {
        if (1.0 < local_6c) {
          local_6c = 1.0;
        }
      }
      else {
        local_6c = 0.0;
      }
      fVar1 = *pfVar10 - local_5c * pfVar10[1];
      fVar1 = (((fVar1 - local_80) * local_94) / (local_94 - local_80)) / fVar1;
      if (0.0 <= fVar1) {
        if (fVar1 <= 1.0) goto LAB_0084558a;
      }
      else {
        fVar1 = 0.0;
LAB_0084558a:
        local_50 = (undefined4 *)fVar1;
      }
      local_4c = -(local_6c - (float)local_50);
      FUN_00809cb0(&local_4c,&local_e8,local_a4 + 1,&local_60,&local_58,&local_54);
      local_50 = (undefined4 *)(local_90 * (float)local_50 + local_8c);
      if (0.0 <= (float)local_50) {
        if (1.0 < (float)local_50) {
          local_50 = (undefined4 *)0x3f800000;
        }
      }
      else {
        local_50 = (undefined4 *)0x0;
      }
      local_4c = 1.0 - pfVar10[0xb];
      local_64 = param_20;
      local_68 = pfVar10 + 2;
      local_50 = (undefined4 *)(local_4c + (float)local_50 * (1.0 - local_4c));
      iVar6 = 0;
      pfVar8 = pfVar5;
      while( true ) {
        local_4c = pfVar10[-1] +
                   pfVar10[1] *
                   (local_84 * *(float *)((int)local_48 + iVar6) +
                   local_fc * *(float *)((int)local_48 + iVar6 + 4));
        pfVar8[-2] = (*(float *)((int)local_48 + iVar6) * local_fc -
                     local_84 * *(float *)((int)local_48 + iVar6 + 4)) * pfVar10[1] + pfVar10[-2];
        pfVar8[-1] = local_4c;
        *pfVar8 = *pfVar10;
        pfVar8[1] = *(float *)((int)local_48 + iVar6 + 0x20);
        pfVar8[2] = *(float *)((int)local_48 + iVar6 + 0x24);
        local_ac = 0;
        local_b0 = 0;
        local_b4 = 0;
        local_b8 = 0;
        local_c0 = 0.0;
        local_c4 = 0.0;
        local_c8 = 0;
        local_cc = 0;
        local_e4[4] = 0.0;
        local_e4[3] = 0.0;
        local_e4[2] = 0.0;
        local_e4[1] = 0.0;
        local_e4[0] = *param_21 * pfVar10[6];
        local_e4[5] = pfVar10[7] * param_21[1];
        local_bc = 0x3f800000;
        local_a8 = 0x3f800000;
        local_10c = 0x3f800000;
        local_148[10] = 1.0;
        local_148[5] = 1.0;
        local_148[0] = 1.0;
        local_148[0xb] = 0.0;
        local_148[9] = 0.0;
        local_148[8] = 0.0;
        local_148[7] = 0.0;
        local_148[6] = 0.0;
        local_148[4] = 0.0;
        local_148[3] = 0.0;
        local_148[2] = 0.0;
        local_148[1] = 0.0;
        local_148[0xc] = pfVar10[8] + *param_22;
        local_114 = param_22[1] + pfVar10[9];
        local_110 = param_22[2] + pfVar10[10];
        FUN_0080a360(local_22c,local_e4,local_148);
        FUN_0080a360(local_1ec,local_22c,local_26c);
        pfVar3 = local_64;
        pfVar2 = local_68;
        pfVar5 = pfVar8 + 0xb;
        local_68 = local_68 + 1;
        local_64 = local_64 + 1;
        pfVar8[3] = local_1ec[0] * *(float *)((int)local_48 + iVar6 + 0x20) +
                    local_1dc * *(float *)((int)local_48 + iVar6 + 0x24) + local_1bc;
        pfVar8[4] = local_1ec[1] * *(float *)((int)local_48 + iVar6 + 0x20) +
                    local_1d8 * *(float *)((int)local_48 + iVar6 + 0x24) + local_1b8;
        pfVar8[5] = *pfVar3 * *pfVar2 * (float)local_50;
        pfVar8[6] = 1.0;
        pfVar8[7] = local_58;
        pfVar8[8] = (float)local_54;
        if (0x1f < iVar6 + 8) break;
        iVar6 = iVar6 + 8;
        pfVar8 = pfVar5;
      }
      pfVar10 = pfVar10 + 0xe;
      local_70 = local_70 + -1;
    } while (local_70 != 0);
    local_70 = 0;
    in_ECX = local_ec;
  }
  FUN_00883bb0();
  FUN_0082b210(param_1 * 6,0,param_1 * 4 + -1,*(undefined4 *)(in_ECX + 0x216ec),
               *(undefined4 *)(in_ECX + 0x216f0),0,0,param_27);
  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return;
}

