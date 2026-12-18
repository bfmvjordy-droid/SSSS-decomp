// rea decompile_all
// name: FUN_008622a0
// address: 0x8622a0
// body: available
// range: 0x8622a0-0x863097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008622a0(int param_1,char param_2,float param_3,float param_4,float param_5,float param_6,
                 int param_7,float param_8,char param_9,float param_10,int param_11,
                 undefined4 param_12,undefined4 param_13,float param_14,float param_15,
                 float param_16,float param_17,float param_18,undefined4 param_19,
                 undefined4 param_20,undefined4 param_21,undefined4 param_22,undefined4 param_23,
                 undefined4 param_24,undefined4 param_25,undefined4 param_26,float *param_27,
                 int param_28,int param_29,float param_30,undefined4 param_31)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint *puVar8;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  undefined2 in_FPUControlWord;
  undefined1 local_154 [8];
  int local_14c;
  int local_148;
  int local_13c;
  int local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  int local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  int local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  char local_d5;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  float local_b8 [16];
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_b8 + 0x2d));
  local_114 = param_7;
  local_e8 = param_14;
  local_104 = param_16;
  local_110 = param_17;
  local_11c = param_19;
  local_124 = param_31;
  local_fc = FUN_0080c120();
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      local_c4 = CONCAT44(DAT_01ff13b4,(int)local_c4);
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(local_c4._4_4_);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  FUN_0082af00(2,2,3);
  uVar5 = (uint)local_bc;
  if (param_9 == '\0') {
    param_10 = 1.0;
  }
  puVar8 = (uint *)0x0;
  if (param_1 != 0) {
    puVar8 = (uint *)(param_1 + 0x2c);
  }
  bVar4 = false;
  local_bc = (float)((uint)local_bc & 0xffffff);
  local_d5 = '\0';
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x44) >> 0x12 & 1) == 0)) {
LAB_008623d9:
    if (param_10 == 0.0) {
      param_10 = 2.2;
    }
  }
  else {
    if ((*puVar8 != 0) && ((*puVar8 & 0x80000000) != 0)) {
LAB_008623d3:
      bVar4 = true;
      local_bc._0_3_ = (undefined3)uVar5;
      local_bc = (float)CONCAT13(1,(undefined3)local_bc);
      goto LAB_008623d9;
    }
    if (param_10 == 0.0) {
      if (*(char *)(*(int *)(in_ECX + 0x18) + 0x1a3) == '\0') goto LAB_008623d9;
      local_d5 = '\x01';
      goto LAB_008623d3;
    }
  }
  local_120 = param_10;
  if (bVar4) {
    param_10 = param_10 * 0.45454544;
  }
  if ((param_2 != '\0') && ((**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(0), param_1 != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(0,param_1,0);
  }
  if (local_d5 != '\0') {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x94))(local_bc._3_1_ != '\0');
  }
  if (param_15 == -3.4028235e+38) {
    if (param_1 == 0) goto LAB_00862516;
    iVar9 = *(int *)(param_1 + 0x2c);
    if (iVar9 != 0) {
      bVar4 = false;
      if (((iVar9 == 0x1f) || (iVar9 == 0x23)) || (iVar9 == 0x43)) {
        bVar4 = true;
      }
      if (bVar4) {
        param_15 = 0.0009775171;
        goto LAB_008624ce;
      }
    }
    cVar7 = FUN_007e99b0(iVar9);
    if (cVar7 == '\0') {
      cVar7 = FUN_0085b8f0(*(undefined4 *)(param_1 + 0x2c));
      if (cVar7 == '\0') {
        param_15 = 0.0;
      }
      else {
        param_15 = 0.032258064;
      }
    }
    else {
      param_15 = 0.003921569;
    }
  }
LAB_008624ce:
  if (param_1 != 0) {
    if ((param_3 == 0.0) &&
       (param_3 = (float)*(int *)(param_1 + 0x34), *(int *)(param_1 + 0x34) < 0)) {
      param_3 = param_3 + 4.2949673e+09;
    }
    if ((param_4 == 0.0) &&
       (param_4 = (float)*(int *)(param_1 + 0x38), *(int *)(param_1 + 0x38) < 0)) {
      param_4 = param_4 + 4.2949673e+09;
    }
  }
LAB_00862516:
  local_100 = param_3;
  local_f8 = param_4;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x40))(local_154);
  local_d4 = param_5;
  local_d0 = param_6;
  fVar2 = local_100 + param_5;
  fVar3 = local_f8 + param_6;
  if (param_5 <= fVar2) {
    local_cc = fVar2;
  }
  else {
    local_cc = param_5;
    local_d4 = fVar2;
  }
  if (param_6 <= fVar3) {
    local_c8 = fVar3;
  }
  else {
    local_c8 = param_6;
    local_d0 = fVar3;
  }
  local_e0 = (float)local_14c;
  if (local_14c < 0) {
    local_e0 = local_e0 + 4.2949673e+09;
  }
  if (0.0 <= local_d4) {
    if (local_d4 <= local_e0) {
      local_e4 = local_d4;
    }
    else {
      local_e4 = local_e0;
    }
  }
  else {
    local_e4 = 0.0;
  }
  local_f4 = (float)local_148;
  if (local_148 < 0) {
    local_f4 = local_f4 + 4.2949673e+09;
  }
  if (0.0 <= local_d0) {
    if (local_d0 <= local_f4) {
      local_f0 = local_d0;
    }
    else {
      local_f0 = local_f4;
    }
  }
  else {
    local_f0 = 0.0;
  }
  if (0.0 <= local_cc) {
    if (local_cc <= local_e0) {
      local_e0 = local_cc;
    }
    else {
    }
  }
  else {
    local_e0 = 0.0;
  }
  if (0.0 <= local_c8) {
    if (local_c8 <= local_f4) {
      local_f4 = local_c8;
    }
    else {
    }
  }
  else {
    local_f4 = 0.0;
  }
  local_c4._0_4_ = (int)(longlong)ROUND(local_e4);
  local_13c = (int)local_c4;
  local_c4._0_4_ = (int)(longlong)ROUND(local_f0);
  local_138 = (int)local_c4;
  local_c4._0_4_ = (int)(longlong)ROUND(local_e0 - local_e4);
  local_134 = (int)local_c4;
  local_bc = (float)CONCAT22(in_FPUControlWord,(undefined2)local_bc);
  local_c4 = (longlong)ROUND(local_f4 - local_f0);
  local_130 = (int)local_c4;
  local_12c = 0;
  local_128 = 0x3f800000;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x3c))(&local_13c);
  fVar2 = (float)local_13c;
  if (local_13c < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_c4 = CONCAT44(param_5 - fVar2,(int)local_c4);
  local_108 = (float)local_138;
  if (local_138 < 0) {
    local_108 = local_108 + 4.2949673e+09;
  }
  local_108 = param_6 - local_108;
  local_ec = *(float *)(in_ECX + 0x100) * param_8;
  if (local_ec <= 0.0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(in_ECX + 0x288);
  }
  if (iVar9 == 0) {
    iVar14 = *(int *)(local_fc + 0x2166c);
  }
  else {
    iVar14 = *(int *)(iVar9 + 0x84);
  }
  local_118 = (float)*(int *)(local_114 + 0x44);
  if (*(int *)(local_114 + 0x44) < 0) {
    local_118 = local_118 + 4.2949673e+09;
  }
  local_10c = (float)*(int *)(local_114 + 0x48);
  if (*(int *)(local_114 + 0x48) < 0) {
    local_10c = local_10c + 4.2949673e+09;
  }
  if (iVar9 == 0) {
    local_f4 = 0.0;
    local_e0 = 0.0;
  }
  else {
    local_f4 = (float)*(int *)(iVar9 + 0x44);
    if (*(int *)(iVar9 + 0x44) < 0) {
      local_f4 = local_f4 + 4.2949673e+09;
    }
    local_e0 = (float)*(int *)(iVar9 + 0x48);
    if (*(int *)(iVar9 + 0x48) < 0) {
      local_e0 = local_e0 + 4.2949673e+09;
    }
  }
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = *(float *)(local_114 + 0x68) * local_118 + *(float *)(local_114 + 0x70);
  local_2c = *(float *)(local_114 + 0x6c) * local_10c + *(float *)(local_114 + 0x74);
  if (iVar9 == 0) {
    local_e4 = 0.0;
    local_dc = 0.0;
  }
  else {
    local_e4 = *(float *)(iVar9 + 0x6c) * local_e0 + *(float *)(iVar9 + 0x74);
    local_dc = *(float *)(iVar9 + 0x68) * local_f4 + *(float *)(iVar9 + 0x70);
  }
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = local_dc;
  local_1c = local_e4;
  FUN_0085d310(&local_18);
  local_ec = 0.0;
  local_e4 = *(float *)(in_ECX + 0x158);
  if ((*(char *)(in_ECX + 0x14c) != '\0') &&
     (local_ec = *(float *)(in_ECX + 0x120), 0.0 <= local_e4)) {
    local_dc = 1.0 / local_f8;
    pfVar10 = &local_e4;
    if (local_e4 <= 1.0 / local_f8) {
      pfVar10 = &local_dc;
    }
    local_e4 = *pfVar10;
  }
  uVar5 = (uint)local_dc >> 8;
  local_dc = (float)((uint)local_dc & 0xffffff00);
  uVar6 = (uint)local_f0 >> 8;
  local_f0 = (float)((uint)local_f0 & 0xffffff00);
  if ((local_118 == local_100) && (local_10c == local_f8)) {
    local_dc = (float)CONCAT31((int3)uVar5,1);
  }
  if ((local_f4 == local_100) && (local_e0 == local_f8)) {
    local_f0 = (float)CONCAT31((int3)uVar6,1);
  }
  if (param_27 != (float *)0x0) {
    local_dc = (float)((uint)local_dc & 0xffffff00);
    local_f0 = (float)((uint)local_f0 & 0xffffff00);
    local_30 = local_30 - local_38;
    local_2c = local_2c - local_34;
    local_38 = local_30 * param_27[2] + local_38;
    local_34 = local_2c * param_27[3] + local_34;
    local_30 = local_38 + *param_27 * local_30;
    local_2c = local_2c * param_27[1] + local_34;
    local_20 = local_20 - local_28;
    local_1c = local_1c - local_24;
    local_28 = local_20 * param_27[2] + local_28;
    local_24 = local_1c * param_27[3] + local_24;
    local_20 = local_28 + *param_27 * local_20;
    local_1c = local_1c * param_27[1] + local_24;
    local_bc = local_10 - local_18;
    local_e0 = local_c - local_14;
    local_18 = local_bc * param_27[2] + local_18;
    local_14 = local_e0 * param_27[3] + local_14;
    local_10 = local_18 + *param_27 * local_bc;
    local_c = local_e0 * param_27[1] + local_14;
  }
  local_bc = (float)CONCAT13(param_28 != 0,(undefined3)local_bc);
  pcVar1 = *(code **)(**(int **)(in_ECX + 0x18) + 0xbc);
  if (param_28 != 0) {
    (*pcVar1)(param_28);
    FUN_0087eaf0(1);
    uVar11 = 1;
    switch(param_28) {
    case 1:
      FUN_0087eb30(5,6);
      break;
    case 2:
      FUN_0087eb30(2,2);
      break;
    case 3:
      FUN_0087eb30(2,4);
      break;
    case 4:
      uVar11 = 0xe;
    default:
      FUN_0087eb30(2,uVar11);
    }
  }
  else {
    (*pcVar1)(0);
    FUN_0087eaf0(0);
  }
  fVar3 = local_2c;
  fVar2 = local_30;
  if (iVar14 == *(int *)(local_fc + 0x2166c)) {
    local_f0 = (float)CONCAT31(local_f0._1_3_,1);
  }
  if (NAN(param_18) || 0.0 < param_18 == (param_18 == 0.0)) {
    param_18 = *(float *)(in_ECX + 300);
  }
  if (param_11 == -1) {
    local_e8 = 1.0;
    if (param_30 <= 0.0) {
      param_30 = -param_30;
    }
    local_dc = param_30;
    pfVar10 = &local_dc;
    if (1.0 <= param_30) {
      pfVar10 = &local_e8;
    }
    fVar12 = (float)((-(uint)(param_29 != 1) & 0xfffffffd) + 4);
    local_104 = *pfVar10 * 0.5 * (local_30 / local_118);
    local_110 = (local_2c / local_10c) * *pfVar10 * 0.5;
    if (0 < (int)fVar12) {
      pfVar10 = local_b8;
      local_d4 = 1.0 / (float)(int)fVar12;
      fVar13 = fVar12;
      do {
        *pfVar10 = local_d4;
        pfVar10[1] = local_d4;
        pfVar10[2] = local_d4;
        pfVar10[3] = local_d4;
        pfVar10 = pfVar10 + 4;
        fVar13 = (float)((int)fVar13 + -1);
        local_d0 = local_d4;
        local_cc = local_d4;
        local_c8 = local_d4;
      } while (fVar13 != 0.0);
    }
    local_e8 = fVar12;
    if (fVar12 == 1.4013e-45) {
      local_c8 = 0.0;
      local_cc = 0.0;
      local_d0 = 0.0;
      local_d4 = 0.0;
      local_78 = 0.0;
      local_74 = 0.0;
      local_70 = 0;
      local_6c = 0;
    }
    else if (fVar12 == 5.60519e-45) {
      local_78 = -local_104;
      local_74 = -local_110;
      local_70 = 0;
      local_6c = 0;
      local_60 = 0;
      local_5c = 0;
      local_50 = 0;
      local_4c = 0;
      local_cc = 0.0;
      local_c8 = 0.0;
      local_40 = 0;
      local_3c = 0;
      local_e8 = local_74;
      local_d4 = local_104;
      local_d0 = local_110;
      local_68 = local_104;
      local_64 = local_74;
      local_58 = local_78;
      local_54 = local_110;
      local_48 = local_104;
      local_44 = local_110;
    }
    FUN_00851690(local_c4._4_4_,local_108,local_100,local_f8,local_38,local_34,fVar2,fVar3,fVar12,
                 &local_78,local_b8,*(undefined4 *)(local_114 + 0x84),local_124,0,0);
  }
  else {
    FUN_0083a870(local_c4._4_4_,local_108,local_100,local_f8,&local_38,param_18,param_8,
                 *(undefined4 *)(local_114 + 0x84),iVar14,param_10,param_11,param_12,param_13,
                 local_e8,param_15,local_104,local_110,local_ec,*(undefined4 *)(in_ECX + 0x150),
                 *(undefined4 *)(in_ECX + 0x154),local_e4,*(undefined4 *)(in_ECX + 0x1e0),
                 *(undefined4 *)(in_ECX + 0x138),local_120,local_11c,local_dc,local_f0,param_20,
                 param_21,param_22,param_23,param_24,param_25,param_26,0);
  }
  if (local_bc._3_1_ != '\0') {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(0);
  }
  if (local_d5 != '\0') {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x94))(0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_b8 + 0x2d));
  return;
}

