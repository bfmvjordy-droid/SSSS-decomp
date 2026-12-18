// rea decompile_all
// name: FUN_007f58b0
// address: 0x7f58b0
// body: available
// range: 0x7f58b0-0x7f5f90 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007f58b0(int param_1,char param_2,float param_3,float param_4,char param_5,int param_6,
                int param_7,int param_8,undefined4 param_9,float param_10)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int in_ECX;
  int *piVar7;
  float fVar8;
  int *piVar9;
  bool bVar10;
  float10 extraout_ST0;
  float10 extraout_ST1;
  undefined1 local_84 [16];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  fVar8 = param_4;
  if (((*(char *)(in_ECX + 0xb31) == '\0') && (*(int *)(in_ECX + 0x350) == 0)) &&
     (*(int *)(in_ECX + 0x2c) == 0)) {
    return 0;
  }
  local_10 = FUN_0080c120();
  piVar7 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar7);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  bVar10 = param_1 < 0;
  if ((param_3 == 0.0) || (param_3 == param_4)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((bVar10) && (!bVar3)) {
    iVar4 = *(int *)(in_ECX + 0x3a0);
    iVar1 = *(int *)(in_ECX + 0xa4);
    if (iVar4 == -1) {
      iVar4 = *(int *)(iVar1 + 0x5c);
    }
    if (iVar4 < *(int *)(iVar1 + 0x24)) {
      iVar4 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
    }
    else {
      iVar4 = 0;
    }
    if ((*(uint *)(*(int *)(iVar4 + 0x8c + *(int *)(iVar4 + 0x80) * 4) + 0x44) >> 0x13 & 1) == 0) {
      param_1 = 0;
      bVar10 = false;
      FUN_00825b20(1,0,0,0,0,0x3f800000,0,0,0);
      FUN_00858a20(1,0x7fffffff);
    }
  }
  if (param_2 != '\0') {
    FUN_0082af00(!bVar10 + '\x01',2,4);
  }
  if (bVar10) {
    FUN_0087ea20(8);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc0))(2);
    param_4 = 0.0;
  }
  else {
    param_4 = (float)param_1;
    if (param_3 == 0.0) {
      iVar4 = *(int *)(in_ECX + 0x3a0);
      iVar1 = *(int *)(in_ECX + 0xa4);
      if (iVar4 == -1) {
        iVar4 = *(int *)(iVar1 + 0x5c);
      }
      if (iVar4 < *(int *)(iVar1 + 0x24)) {
        param_3 = *(float *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
      }
      else {
        param_3 = 0.0;
      }
    }
  }
  piVar7 = (int *)0x0;
  if (fVar8 == 0.0) {
    iVar4 = *(int *)(in_ECX + 0x3a8);
    iVar1 = *(int *)(in_ECX + 0xa4);
    if (iVar4 == -1) {
      iVar4 = *(int *)(iVar1 + 0x5c);
    }
    if (iVar4 < *(int *)(iVar1 + 0x24)) {
      fVar8 = *(float *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
    }
    else {
      fVar8 = 0.0;
    }
  }
  fVar5 = param_3;
  if (param_3 == 0.0) {
    fVar5 = fVar8;
  }
  local_14 = (float)*(int *)((int)fVar5 + 0x44);
  if (*(int *)((int)fVar5 + 0x44) < 0) {
    local_14 = local_14 + 4.2949673e+09;
  }
  local_18 = (float)*(int *)((int)fVar5 + 0x48);
  if (*(int *)((int)fVar5 + 0x48) < 0) {
    local_18 = local_18 + 4.2949673e+09;
  }
  local_2c = *(float *)((int)fVar5 + 0x68) * local_14 + *(float *)((int)fVar5 + 0x70);
  local_28 = *(float *)((int)fVar5 + 0x6c) * local_18 + *(float *)((int)fVar5 + 0x74);
  local_c = (float)*(int *)((int)fVar8 + 0x44);
  if (*(int *)((int)fVar8 + 0x44) < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_8 = (float)*(int *)((int)fVar8 + 0x48);
  if (*(int *)((int)fVar8 + 0x48) < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  if (param_3 == 0.0) {
    if (param_5 == '\0') {
      local_70 = 0.0;
      local_6c = 0.0;
      local_68 = 0.0;
      local_74 = fVar8;
      iVar4 = FUN_008267d0(4,&local_74,0,0,0,0,0x3f800000,0,0,0);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
  }
  else {
    local_70 = 0.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_74 = fVar8;
    iVar4 = FUN_008267d0(4,&local_74,0,0,0,0,0x3f800000,0,0,0);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  FUN_00824900(0,0);
  _param_2 = (int *)0x0;
  if (*(char *)(in_ECX + 0xb31) == '\0') {
    if (*(int *)(in_ECX + 0x350) != 0) {
      _param_2 = *(int **)(*(int *)(in_ECX + 0x350) + 0x84);
      goto LAB_007f5b8e;
    }
    if ((*(int *)(in_ECX + 0x2c) == 0) || (piVar9 = *(int **)(in_ECX + 0x2c), piVar9 == (int *)0x0))
    goto LAB_007f5b8e;
  }
  else {
    piVar9 = *(int **)(*(int *)(in_ECX + 0xa4) + 0x44 + *(int *)(*(int *)(in_ECX + 0xa4) + 0x60) * 4
                      );
  }
  _param_2 = piVar9;
LAB_007f5b8e:
  if (param_3 != 0.0) {
    piVar7 = *(int **)((int)param_3 + 0x84);
  }
  local_34 = *(undefined4 *)(in_ECX + 0xb44);
  local_30 = *(undefined4 *)(*(int *)(in_ECX + 0xac) + 0x13c);
  FUN_0086ef50();
  (**(code **)(*_param_2 + 0x3c))(1);
  if (piVar7 != (int *)0x0) {
    if ((local_c == local_14) && (local_8 == local_18)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    (**(code **)(*piVar7 + 0x3c))(uVar2);
  }
  if (*(char *)(in_ECX + 0x370) == '\0') {
    local_64 = *(float *)(in_ECX + 0x5a8);
  }
  else {
    local_64 = *(float *)(in_ECX + 0x5f0) * *(float *)(in_ECX + 0x5ac);
  }
  piVar9 = (int *)0x0;
  local_64 = local_64 / *(float *)(in_ECX + 0x5a8);
  local_58 = 0x3f800000;
  local_44 = 1.0;
  local_40 = 0.0;
  local_38 = 0.0;
  local_50 = 0.0;
  local_48 = 0.0;
  local_3c = 1.0;
  local_54 = 1.0;
  local_4c = 1.0;
  _param_5 = 0.5;
  local_60 = local_64;
  local_5c = local_64;
  if (param_6 != 0) {
    piVar9 = *(int **)(param_6 + 0x84);
    (**(code **)(*piVar9 + 0x34))(4);
    FUN_007f14d0(&local_24,6,param_7,0x3f800000,0);
    local_40 = local_20;
    local_44 = local_24;
    local_3c = local_1c;
    local_38 = local_18;
    FUN_007e8bb0(&local_74);
    if (param_7 == 6) {
      local_40 = local_70 + local_74 * local_20;
      local_44 = local_74 * local_44;
    }
    FUN_007f14d0(&local_24,param_8,1,0x3f800000,0);
    local_54 = local_24;
    local_50 = local_20;
    local_4c = local_1c;
    local_48 = local_18;
    if (param_8 == 6) {
      local_50 = local_24 * local_68 + local_20;
      local_54 = local_6c * local_24;
    }
    local_18 = (float)piVar9[0xd];
    if (piVar9[0xd] < 0) {
      local_18 = local_18 + 4.2949673e+09;
    }
    _param_5 = (float)piVar9[0xe];
    if (piVar9[0xe] < 0) {
      _param_5 = _param_5 + 4.2949673e+09;
    }
    local_1c = (local_18 - 1.0) / local_18;
    local_18 = 0.5 / local_18;
    local_40 = local_18 + local_1c * local_40;
    local_44 = local_1c * local_44;
    _param_5 = (param_10 + 0.5) / _param_5;
  }
  if (*(char *)(in_ECX + 0xb31) == '\0') {
    if ((*(int *)(in_ECX + 0x350) != 0) || (*(int *)(in_ECX + 0x2c) != 0)) {
      uVar6 = FUN_007ec070();
      if (piVar9 == (int *)0x0) {
        FUN_007f14d0(&local_74,6,2,(float)extraout_ST0,(float)extraout_ST1);
        local_24 = local_74;
        local_20 = local_70;
        local_1c = local_6c;
        local_18 = local_68;
      }
      else {
        local_24 = *(float *)(in_ECX + 0xb34);
        local_20 = *(float *)(in_ECX + 0xb38);
        local_1c = *(float *)(in_ECX + 0xb3c);
        local_18 = *(float *)(in_ECX + 0xb40);
      }
      FUN_007e8bb0(local_84);
      FUN_0083df20(0,0,local_c,local_8,0,0,local_2c,local_28,_param_2,piVar7,local_84,&local_24,
                   uVar6,param_4,piVar9,&local_44,&local_54,param_9,_param_5,&local_64,0);
    }
  }
  else {
    FUN_0083da40(0,0,local_c,local_8,0,0,local_2c,local_28,*(undefined4 *)(in_ECX + 0x474),
                 *(undefined4 *)(in_ECX + 0x478),local_34,_param_2,local_30,piVar7,param_4,
                 *(undefined1 *)(in_ECX + 0xb18),in_ECX + 0xb34,piVar9,&local_44,&local_54,param_9,
                 _param_5,&local_64,0);
  }
  if ((*(int *)(in_ECX + 0x350) != 0) || (*(int *)(in_ECX + 0x2c) != 0)) {
    (**(code **)(*_param_2 + 0x3c))(0);
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x3c))(0);
  }
  if (bVar10) {
    FUN_0087ea20(0xf);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc0))(0);
  }
  *(undefined1 *)(in_ECX + 0xb33) = 1;
  return 0;
}

