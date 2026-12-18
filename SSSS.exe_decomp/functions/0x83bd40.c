// rea decompile_all
// name: FUN_0083bd40
// address: 0x83bd40
// body: available
// range: 0x83bd40-0x83ce08 inclusive
// range: 0x83ce10-0x83ce89 inclusive
// range: 0x83ce90-0x83cebf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083bd40(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 float *param_7,float param_8,undefined4 param_9,int param_10,uint param_11)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  undefined4 uVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  bool bVar13;
  float local_1e4 [6];
  float local_1cc [5];
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c [3];
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float afStack_1c [5];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_1c + 6));
  fVar3 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar4 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar4 = fVar4 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  fVar5 = (float)*(int *)(param_6 + 0x44);
  if (*(int *)(param_6 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)*(int *)(param_6 + 0x48);
  if (*(int *)(param_6 + 0x48) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  FUN_00826540(0,1,1,0,0);
  FUN_00824900(0,0);
  iVar11 = 0;
  pfVar12 = param_7 + 1;
  do {
    if (*pfVar12 != 1.0) {
      bVar9 = true;
      goto LAB_0083be3f;
    }
    iVar11 = iVar11 + 1;
    pfVar12 = pfVar12 + 4;
  } while (iVar11 < 8);
  bVar9 = false;
LAB_0083be3f:
  if (bVar9) {
    iVar11 = *(int *)(in_ECX + 0x6fac + param_10 * 4);
  }
  else {
    iVar11 = *(int *)(in_ECX + 0x6f54 + param_10 * 4);
  }
  bVar13 = iVar11 == 0;
  if (bVar13) {
    iVar11 = *(int *)(in_ECX + 0x6f54 + param_10 * 4);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar11);
  DAT_01ff3080 = fVar3 * 0.5;
  DAT_01ff3084 = fVar4 * 0.5;
  DAT_01ff3088 = 0;
  DAT_01ff308c = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    DAT_01ff3100 = 0.0;
    DAT_01ff3108 = 0.0;
    DAT_01ff3104 = 0.0;
    local_1e4[5] = DAT_01ff3084;
  }
  else {
    DAT_01ff3100 = DAT_01ff3890 * param_8;
    DAT_01ff3104 = DAT_01ff3894 * param_8;
    DAT_01ff3108 = param_8 * 0.0;
    local_1e4[5] = DAT_01ff3108;
    afStack_1c[1] = DAT_01ff3100;
    afStack_1c[2] = DAT_01ff3104;
    afStack_1c[3] = DAT_01ff3108;
    afStack_1c[4] = DAT_01ff3108;
  }
  DAT_01ff3098 = 0;
  DAT_01ff309c = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    DAT_01ff3110 = 0.0;
    DAT_01ff3118 = 0.0;
    DAT_01ff3114 = 0.0;
  }
  else {
    DAT_01ff3110 = _DAT_01ff38a0 * param_8;
    DAT_01ff3114 = _DAT_01ff38a4 * param_8;
    DAT_01ff3118 = param_8 * 0.0;
    local_1e4[5] = DAT_01ff3118;
    afStack_1c[1] = DAT_01ff3110;
    afStack_1c[2] = DAT_01ff3114;
    afStack_1c[3] = DAT_01ff3118;
    afStack_1c[4] = DAT_01ff3118;
  }
  DAT_01ff30a8 = 0;
  DAT_01ff30ac = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    _DAT_01ff3120 = 0.0;
    _DAT_01ff3128 = 0.0;
    _DAT_01ff3124 = 0.0;
  }
  else {
    _DAT_01ff3120 = _DAT_01ff38b0 * param_8;
    _DAT_01ff3124 = _DAT_01ff38b4 * param_8;
    _DAT_01ff3128 = param_8 * 0.0;
    local_1e4[5] = _DAT_01ff3128;
    afStack_1c[1] = _DAT_01ff3120;
    afStack_1c[2] = _DAT_01ff3124;
    afStack_1c[3] = _DAT_01ff3128;
    afStack_1c[4] = _DAT_01ff3128;
  }
  DAT_01ff30b8 = 0;
  DAT_01ff30bc = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    _DAT_01ff3130 = 0.0;
    _DAT_01ff3138 = 0.0;
    _DAT_01ff3134 = 0.0;
  }
  else {
    _DAT_01ff3130 = _DAT_01ff38c0 * param_8;
    _DAT_01ff3134 = _DAT_01ff38c4 * param_8;
    _DAT_01ff3138 = param_8 * 0.0;
    local_1e4[5] = _DAT_01ff3138;
    afStack_1c[1] = _DAT_01ff3130;
    afStack_1c[2] = _DAT_01ff3134;
    afStack_1c[3] = _DAT_01ff3138;
    afStack_1c[4] = _DAT_01ff3138;
  }
  _DAT_01ff30c8 = 0;
  _DAT_01ff30cc = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    _DAT_01ff3140 = 0.0;
    _DAT_01ff3148 = 0.0;
    _DAT_01ff3144 = 0.0;
  }
  else {
    _DAT_01ff3140 = _DAT_01ff38d0 * param_8;
    _DAT_01ff3144 = _DAT_01ff38d4 * param_8;
    _DAT_01ff3148 = param_8 * 0.0;
    local_1e4[5] = _DAT_01ff3148;
    afStack_1c[1] = _DAT_01ff3140;
    afStack_1c[2] = _DAT_01ff3144;
    afStack_1c[3] = _DAT_01ff3148;
    afStack_1c[4] = _DAT_01ff3148;
  }
  _DAT_01ff30d8 = 0;
  _DAT_01ff30dc = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    _DAT_01ff3150 = 0.0;
    _DAT_01ff3158 = 0.0;
    _DAT_01ff3154 = 0.0;
  }
  else {
    _DAT_01ff3150 = _DAT_01ff38e0 * param_8;
    _DAT_01ff3154 = _DAT_01ff38e4 * param_8;
    _DAT_01ff3158 = param_8 * 0.0;
    local_1e4[5] = _DAT_01ff3158;
    afStack_1c[1] = _DAT_01ff3150;
    afStack_1c[2] = _DAT_01ff3154;
    afStack_1c[3] = _DAT_01ff3158;
    afStack_1c[4] = _DAT_01ff3158;
  }
  _DAT_01ff30e8 = 0;
  _DAT_01ff30ec = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    _DAT_01ff3160 = 0.0;
    _DAT_01ff3168 = 0.0;
    _DAT_01ff3164 = 0.0;
  }
  else {
    _DAT_01ff3160 = _DAT_01ff38f0 * param_8;
    _DAT_01ff3164 = _DAT_01ff38f4 * param_8;
    _DAT_01ff3168 = param_8 * 0.0;
    local_1e4[5] = _DAT_01ff3168;
    afStack_1c[1] = _DAT_01ff3160;
    afStack_1c[2] = _DAT_01ff3164;
    afStack_1c[3] = _DAT_01ff3168;
    afStack_1c[4] = _DAT_01ff3168;
  }
  _DAT_01ff30f8 = 0;
  _DAT_01ff30fc = 0;
  if (!bVar13 && bVar9) {
    local_1e4[4] = 0.0;
    local_1e4[3] = 0.0;
    local_1e4[2] = 0.0;
    local_1e4[1] = 0.0;
    _DAT_01ff3170 = 0.0;
    _DAT_01ff3174 = 0.0;
    _DAT_01ff317c = 0.0;
  }
  else {
    _DAT_01ff3170 = _DAT_01ff3900 * param_8;
    _DAT_01ff3174 = _DAT_01ff3904 * param_8;
    _DAT_01ff317c = param_8 * 0.0;
    local_1e4[5] = _DAT_01ff317c;
    afStack_1c[1] = _DAT_01ff3170;
    afStack_1c[2] = _DAT_01ff3174;
    afStack_1c[3] = _DAT_01ff317c;
    afStack_1c[4] = _DAT_01ff317c;
  }
  DAT_01ff3090 = DAT_01ff3080;
  DAT_01ff3094 = DAT_01ff3084;
  DAT_01ff30a0 = DAT_01ff3080;
  DAT_01ff30a4 = DAT_01ff3084;
  DAT_01ff30b0 = DAT_01ff3080;
  DAT_01ff30b4 = DAT_01ff3084;
  DAT_01ff30c0 = DAT_01ff3080;
  DAT_01ff30c4 = DAT_01ff3084;
  _DAT_01ff30d0 = DAT_01ff3080;
  _DAT_01ff30d4 = DAT_01ff3084;
  _DAT_01ff30e0 = DAT_01ff3080;
  _DAT_01ff30e4 = DAT_01ff3084;
  _DAT_01ff30f0 = DAT_01ff3080;
  _DAT_01ff30f4 = DAT_01ff3084;
  DAT_01ff310c = DAT_01ff3108;
  DAT_01ff311c = DAT_01ff3118;
  _DAT_01ff312c = _DAT_01ff3128;
  _DAT_01ff313c = _DAT_01ff3138;
  _DAT_01ff314c = _DAT_01ff3148;
  _DAT_01ff315c = _DAT_01ff3158;
  _DAT_01ff316c = _DAT_01ff3168;
  _DAT_01ff3178 = _DAT_01ff317c;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe0),&DAT_01ff3080,0x10)
  ;
  if (*param_7 == 0.0) {
    local_9c[0] = 1000.0;
  }
  else {
    local_9c[0] = 1.0 / *param_7;
  }
  local_9c[1] = 0.0;
  local_9c[2] = param_7[2];
  local_90 = param_7[3];
  if (param_7[4] == 0.0) {
    local_8c = 1000.0;
  }
  else {
    local_8c = 1.0 / param_7[4];
  }
  local_88 = 0;
  local_84 = param_7[6];
  local_80 = param_7[7];
  if (param_7[8] == 0.0) {
    local_7c = 1000.0;
  }
  else {
    local_7c = 1.0 / param_7[8];
  }
  local_78 = 0;
  local_74 = param_7[10];
  local_70 = param_7[0xb];
  if (param_7[0xc] == 0.0) {
    local_6c = 1000.0;
  }
  else {
    local_6c = 1.0 / param_7[0xc];
  }
  local_68 = 0;
  local_64 = param_7[0xe];
  local_60 = param_7[0xf];
  if (param_7[0x10] == 0.0) {
    local_5c = 1000.0;
  }
  else {
    local_5c = 1.0 / param_7[0x10];
  }
  local_58 = 0;
  local_54 = param_7[0x12];
  local_50 = param_7[0x13];
  if (param_7[0x14] == 0.0) {
    local_4c = 1000.0;
  }
  else {
    local_4c = 1.0 / param_7[0x14];
  }
  local_48 = 0;
  local_44 = param_7[0x16];
  local_40 = param_7[0x17];
  if (param_7[0x18] == 0.0) {
    local_3c = 1000.0;
  }
  else {
    local_3c = 1.0 / param_7[0x18];
  }
  local_38 = 0;
  local_34 = param_7[0x1a];
  local_30 = param_7[0x1b];
  if (param_7[0x1c] == 0.0) {
    local_2c = 1000.0;
  }
  else {
    local_2c = 1.0 / param_7[0x1c];
  }
  local_28 = 0;
  local_24 = param_7[0x1e];
  local_20 = param_7[0x1f];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe8),local_9c,8);
  fVar7 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar7 = fVar7 / fVar8;
  if (fVar7 <= 1.0) {
    local_1e4[0] = fVar4 * fVar7;
    local_144 = fVar3;
  }
  else {
    local_1e4[0] = fVar4;
    local_144 = fVar3 / fVar7;
  }
  local_14c = 2.0 / local_144;
  local_148 = 2.0 / local_1e4[0];
  local_144 = -1.0 / local_144;
  local_1e4[0] = -1.0 / local_1e4[0];
  local_134 = -local_144 / local_14c;
  local_13c = 1.0 / local_14c;
  local_130 = -local_1e4[0] / local_148;
  local_138 = 1.0 / local_148;
  local_12c = 0;
  local_128 = 0;
  local_1cc[0] = param_7[1];
  local_1cc[1] = 0.0;
  local_1cc[2] = 0.0;
  local_1cc[3] = 0.0;
  local_11c = param_8 * DAT_01ff3890;
  local_118 = DAT_01ff3894 * param_8;
  local_1e4[3] = param_8 * 0.0;
  local_1cc[4] = param_7[5];
  local_1b8 = 0;
  local_1b4 = 0;
  local_1b0 = 0;
  local_10c = _DAT_01ff38a0 * param_8;
  local_108 = _DAT_01ff38a4 * param_8;
  local_1ac = param_7[9];
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_fc = _DAT_01ff38b0 * param_8;
  local_f8 = _DAT_01ff38b4 * param_8;
  local_19c = param_7[0xd];
  local_198 = 0;
  local_194 = 0;
  local_190 = 0;
  local_ec = _DAT_01ff38c0 * param_8;
  local_e8 = _DAT_01ff38c4 * param_8;
  local_18c = param_7[0x11];
  local_188 = 0;
  local_184 = 0;
  local_180 = 0;
  local_dc = _DAT_01ff38d0 * param_8;
  local_d8 = _DAT_01ff38d4 * param_8;
  local_17c = param_7[0x15];
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_cc = _DAT_01ff38e0 * param_8;
  local_c8 = _DAT_01ff38e4 * param_8;
  local_16c = param_7[0x19];
  local_168 = 0;
  local_164 = 0;
  local_160 = 0;
  local_bc = _DAT_01ff38f0 * param_8;
  local_b8 = _DAT_01ff38f4 * param_8;
  local_15c = param_7[0x1d];
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  local_1e4[1] = _DAT_01ff3900 * param_8;
  local_1e4[2] = param_8 * _DAT_01ff3904;
  local_1e4[4] = local_1e4[3];
  local_1e4[5] = local_1e4[3];
  local_140 = local_1e4[0];
  local_124 = fVar3;
  local_120 = fVar4;
  local_114 = local_1e4[3];
  local_110 = local_1e4[3];
  local_104 = local_1e4[3];
  local_100 = local_1e4[3];
  local_f4 = local_1e4[3];
  local_f0 = local_1e4[3];
  local_e4 = local_1e4[3];
  local_e0 = local_1e4[3];
  local_d4 = local_1e4[3];
  local_d0 = local_1e4[3];
  local_c4 = local_1e4[3];
  local_c0 = local_1e4[3];
  local_b4 = local_1e4[3];
  local_b0 = local_1e4[3];
  local_ac = local_1e4[1];
  local_a8 = local_1e4[2];
  local_a4 = local_1e4[3];
  local_a0 = local_1e4[3];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe4),local_1cc,0x13);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),param_9,8);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(param_1 + 0x84));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(param_2 + 0x84));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(param_3 + 0x84));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(param_4 + 0x84));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x3c),param_5);
  local_1e4[0] = *(float *)(param_1 + 0x84);
  local_1e4[1] = (float)*(undefined4 *)(param_2 + 0x84);
  local_1e4[2] = (float)*(undefined4 *)(param_3 + 0x84);
  local_1e4[3] = (float)*(undefined4 *)(param_4 + 0x84);
  local_1e4[4] = (float)param_5;
  iVar11 = 0;
  do {
    piVar1 = *(int **)((int)local_1e4 + iVar11);
    uVar10 = (**(code **)(*piVar1 + 0x38))();
    iVar2 = *piVar1;
    *(undefined4 *)((int)afStack_1c + iVar11) = uVar10;
    (**(code **)(iVar2 + 0x34))(2);
    iVar11 = iVar11 + 4;
  } while (iVar11 < 0x14);
  FUN_00832070(0,0,fVar5,fVar6,0,0,fVar3,fVar4,param_11 | 0x10000);
  iVar11 = 0;
  do {
    (**(code **)(**(int **)((int)local_1e4 + iVar11) + 0x34))
              (*(undefined4 *)((int)afStack_1c + iVar11));
    iVar11 = iVar11 + 4;
  } while (iVar11 < 0x14);
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_1c + 6));
  return;
}

