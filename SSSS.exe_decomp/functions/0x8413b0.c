// rea decompile_all
// name: FUN_008413b0
// address: 0x8413b0
// body: available
// range: 0x8413b0-0x841c52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008413b0(int param_1,char param_2,float param_3,float param_4,float param_5,float param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 int param_13,int param_14,float param_15,undefined4 param_16,int param_17,
                 char param_18,undefined4 param_19)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int in_ECX;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined1 local_d0 [8];
  int local_c8;
  int local_c4;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  int *local_1c;
  float local_18;
  float local_14;
  undefined8 local_10;
  int *local_8;
  
  if (param_8 == 0) {
    param_11 = 0;
    param_15 = 0.0;
LAB_008413e0:
    param_9 = 0;
  }
  else if (param_15 == 0.0) goto LAB_008413e0;
  if (param_10 == 0) {
    param_13 = 0;
  }
  if (param_11 == 0) {
    param_14 = 0;
  }
  if ((param_10 == 0) && (param_11 == 0)) {
    param_12 = 0;
  }
  local_24 = in_ECX;
  if (param_18 != '\0') {
    FUN_0082af00(1,2,4);
  }
  if (param_2 != '\0') {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x1c))(0);
    if (param_1 == 0) goto LAB_0084148b;
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x18))(0,param_1,0);
  }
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
LAB_0084148b:
  local_38 = param_3;
  local_20 = param_4;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x40))(local_d0);
  local_18 = param_5;
  local_14 = param_6;
  fVar1 = local_38 + param_5;
  fVar2 = local_20 + param_6;
  if (param_5 <= fVar1) {
    param_3 = fVar1;
  }
  else {
    param_3 = param_5;
    local_18 = fVar1;
  }
  if (param_6 <= fVar2) {
    local_10._4_4_ = fVar2;
  }
  else {
    local_10._4_4_ = param_6;
    local_14 = fVar2;
  }
  fVar1 = (float)local_c8;
  if (local_c8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (0.0 <= local_18) {
    if (local_18 <= fVar1) {
      _param_18 = local_18;
    }
    else {
      _param_18 = fVar1;
    }
  }
  else {
    _param_18 = 0.0;
  }
  fVar2 = (float)local_c4;
  if (local_c4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (0.0 <= local_14) {
    if (local_14 <= fVar2) {
      _param_2 = local_14;
    }
    else {
      _param_2 = fVar2;
    }
  }
  else {
    _param_2 = 0.0;
  }
  if (0.0 <= param_3) {
    if (fVar1 < param_3) {
      param_3 = fVar1;
    }
  }
  else {
    param_3 = 0.0;
  }
  if (0.0 <= local_10._4_4_) {
    if (fVar2 < local_10._4_4_) {
      local_10._4_4_ = fVar2;
    }
    param_4 = local_10._4_4_;
  }
  else {
    param_4 = 0.0;
  }
  local_10._0_4_ = (int)(longlong)ROUND(_param_18);
  local_78 = (int)local_10;
  local_10._0_4_ = (int)(longlong)ROUND(_param_2);
  local_74 = (int)local_10;
  local_10._0_4_ = (int)(longlong)ROUND(param_3 - _param_18);
  local_70 = (int)local_10;
  local_10 = (longlong)ROUND(param_4 - _param_2);
  local_6c = (int)local_10;
  local_68 = 0;
  local_64 = 0x3f800000;
  (**(code **)(**(int **)(in_ECX + 0x18) + 0x3c))(&local_78);
  local_54 = (float)local_78;
  if (local_78 < 0) {
    local_54 = local_54 + 4.2949673e+09;
  }
  local_54 = param_5 - local_54;
  local_60 = (float)local_74;
  if (local_74 < 0) {
    local_60 = local_60 + 4.2949673e+09;
  }
  local_60 = param_6 - local_60;
  local_44 = (float)*(int *)(param_7 + 0x44);
  if (*(int *)(param_7 + 0x44) < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_48 = (float)*(int *)(param_7 + 0x48);
  if (*(int *)(param_7 + 0x48) < 0) {
    local_48 = local_48 + 4.2949673e+09;
  }
  if (param_8 == 0) {
    _param_18 = 0.0;
    _param_2 = 0.0;
  }
  else {
    _param_18 = (float)*(int *)(param_8 + 0x44);
    if (*(int *)(param_8 + 0x44) < 0) {
      _param_18 = _param_18 + 4.2949673e+09;
    }
    _param_2 = (float)*(int *)(param_8 + 0x48);
    if (*(int *)(param_8 + 0x48) < 0) {
      _param_2 = _param_2 + 4.2949673e+09;
    }
  }
  if (param_9 == 0) {
    param_3 = 0.0;
    param_5 = 0.0;
  }
  else {
    param_3 = (float)*(int *)(param_9 + 0x44);
    if (*(int *)(param_9 + 0x44) < 0) {
      param_3 = param_3 + 4.2949673e+09;
    }
    param_5 = (float)*(int *)(param_9 + 0x48);
    if (*(int *)(param_9 + 0x48) < 0) {
      param_5 = param_5 + 4.2949673e+09;
    }
  }
  if (param_12 == 0) {
    local_28 = 0.0;
    local_40 = 0.0;
  }
  else {
    local_28 = (float)*(int *)(param_12 + 0x44);
    if (*(int *)(param_12 + 0x44) < 0) {
      local_28 = local_28 + 4.2949673e+09;
    }
    local_40 = (float)*(int *)(param_12 + 0x48);
    if (*(int *)(param_12 + 0x48) < 0) {
      local_40 = local_40 + 4.2949673e+09;
    }
  }
  if (param_13 == 0) {
    local_34 = 0.0;
    local_3c = 0.0;
  }
  else {
    local_34 = (float)*(int *)(param_13 + 0x44);
    if (*(int *)(param_13 + 0x44) < 0) {
      local_34 = local_34 + 4.2949673e+09;
    }
    local_3c = (float)*(int *)(param_13 + 0x48);
    if (*(int *)(param_13 + 0x48) < 0) {
      local_3c = local_3c + 4.2949673e+09;
    }
  }
  local_2c = 0.0;
  if (param_14 == 0) {
    local_30 = 0.0;
  }
  else {
    local_30 = (float)*(int *)(param_14 + 0x44);
    if (*(int *)(param_14 + 0x44) < 0) {
      local_30 = local_30 + 4.2949673e+09;
    }
    local_2c = (float)*(int *)(param_14 + 0x48);
    if (*(int *)(param_14 + 0x48) < 0) {
      local_2c = local_2c + 4.2949673e+09;
    }
  }
  if ((local_44 != local_38) || (cVar3 = '\x01', local_48 != local_20)) {
    cVar3 = '\0';
  }
  if ((_param_18 != local_38) || (cVar4 = '\x01', _param_2 != local_20)) {
    cVar4 = '\0';
  }
  if ((param_3 != local_38) || (cVar5 = '\x01', param_5 != local_20)) {
    cVar5 = '\0';
  }
  if ((local_28 != local_38) || (cVar6 = '\x01', local_40 != local_20)) {
    cVar6 = '\0';
  }
  if ((local_34 == local_38) && (local_3c == local_20)) {
    cVar7 = '\x01';
  }
  else {
    cVar7 = '\0';
  }
  if ((local_30 == local_38) && (local_2c == local_20)) {
    cVar8 = '\x01';
  }
  else {
    cVar8 = '\0';
  }
  local_1c = *(int **)(param_7 + 0x84);
  if (param_8 == 0) {
    piVar12 = *(int **)(in_ECX + 0x2166c);
  }
  else {
    piVar12 = *(int **)(param_8 + 0x84);
  }
  if (param_9 == 0) {
    local_8 = *(int **)(in_ECX + 0x2166c);
  }
  else {
    local_8 = *(int **)(param_9 + 0x84);
  }
  if (param_12 == 0) {
    piVar13 = *(int **)(in_ECX + 0x2166c);
  }
  else {
    piVar13 = *(int **)(param_12 + 0x84);
  }
  if (param_13 == 0) {
    piVar15 = *(int **)(in_ECX + 0x21674);
  }
  else {
    piVar15 = *(int **)(param_13 + 0x84);
  }
  if (param_14 == 0) {
    piVar14 = *(int **)(in_ECX + 0x21674);
  }
  else {
    piVar14 = *(int **)(param_14 + 0x84);
  }
  if (param_8 == 0) {
    cVar4 = '\x01';
  }
  if (param_9 == 0) {
    cVar5 = '\x01';
  }
  if (param_12 == 0) {
    cVar6 = '\x01';
  }
  if (param_13 == 0) {
    cVar7 = '\x01';
  }
  if (param_14 == 0) {
    cVar8 = '\x01';
  }
  uVar9 = (**(code **)(*local_1c + 0x38))();
  local_5c = (**(code **)(*piVar12 + 0x38))();
  local_58 = (**(code **)(*local_8 + 0x38))();
  local_4c = (**(code **)(*piVar13 + 0x38))();
  local_50 = (**(code **)(*piVar15 + 0x38))();
  uVar10 = (**(code **)(*piVar14 + 0x38))();
  local_10._4_4_ = (float)uVar10;
  (**(code **)(*local_1c + 0x34))(cVar3 + '\x04');
  (**(code **)(*piVar12 + 0x34))(cVar4 + '\x04');
  (**(code **)(*local_8 + 0x34))(cVar5 + '\x04');
  (**(code **)(*piVar13 + 0x34))(cVar6 + '\x04');
  (**(code **)(*piVar15 + 0x34))(cVar7 + '\x04');
  (**(code **)(*piVar14 + 0x34))(cVar8 + '\x04');
  if (param_17 == 0) {
    param_17 = 0;
  }
  (**(code **)(**(int **)(local_24 + 0x18) + 0xbc))(param_17);
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = *(float *)(param_7 + 0x68) * local_44 + *(float *)(param_7 + 0x70);
  local_ac = *(float *)(param_7 + 0x6c) * local_48 + *(float *)(param_7 + 0x74);
  if (param_12 == 0) {
    _param_2 = 0.0;
    _param_18 = 0.0;
  }
  else {
    _param_2 = *(float *)(param_12 + 0x6c) * local_40 + *(float *)(param_12 + 0x74);
    _param_18 = *(float *)(param_12 + 0x68) * local_28 + *(float *)(param_12 + 0x70);
  }
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = _param_18;
  local_9c = _param_2;
  if (param_13 == 0) {
    _param_2 = 0.0;
    _param_18 = 0.0;
  }
  else {
    _param_2 = *(float *)(param_13 + 0x6c) * local_3c + *(float *)(param_13 + 0x74);
    _param_18 = *(float *)(param_13 + 0x68) * local_34 + *(float *)(param_13 + 0x70);
  }
  local_98 = 0;
  local_94 = 0;
  local_90 = _param_18;
  local_8c = _param_2;
  if (param_14 == 0) {
    _param_2 = 0.0;
    _param_18 = 0.0;
  }
  else {
    _param_2 = *(float *)(param_14 + 0x6c) * local_2c + *(float *)(param_14 + 0x74);
    _param_18 = *(float *)(param_14 + 0x68) * local_30 + *(float *)(param_14 + 0x70);
  }
  local_88 = 0;
  local_84 = 0;
  local_80 = _param_18;
  local_7c = _param_2;
  uVar11 = FUN_008411a0(local_54,local_60,local_38,local_20,&local_b8,local_1c,param_8 != 0,piVar12,
                        local_8,param_10,param_11,piVar13,piVar15,piVar14,param_15,param_16,param_19
                       );
  (**(code **)(*local_1c + 0x34))(uVar9);
  (**(code **)(*piVar12 + 0x34))(local_5c);
  (**(code **)(*local_8 + 0x34))(local_58);
  (**(code **)(*piVar13 + 0x34))(local_4c);
  (**(code **)(*piVar15 + 0x34))(local_50);
  (**(code **)(*piVar14 + 0x34))(local_10._4_4_);
  return uVar11 & (-1 < (int)uVar11) - 1;
}

