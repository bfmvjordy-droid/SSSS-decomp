// rea decompile_all
// name: FUN_00855bf0
// address: 0x855bf0
// body: available
// range: 0x855bf0-0x8569a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00855bf0(float *param_1,float *param_2,int param_3,int param_4,float param_5,char param_6,
                 float *param_7,float *param_8,float param_9,float *param_10,float *param_11,
                 undefined4 param_12,float *param_13,float param_14,uint param_15,float *param_16,
                 float param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
                 undefined4 param_21,undefined4 *param_22,undefined4 param_23,undefined4 param_24,
                 undefined4 param_25,undefined4 param_26,float *param_27,char param_28)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 *puVar12;
  float *pfVar13;
  bool bVar14;
  float10 fVar15;
  undefined4 local_3c0 [16];
  undefined1 local_380 [52];
  float local_34c [3];
  undefined1 local_340 [52];
  undefined4 local_30c [16];
  undefined1 local_2cc [108];
  float local_260;
  float local_25c;
  float local_258 [4];
  float local_248;
  float local_244;
  undefined4 local_240;
  float local_238;
  float local_234;
  undefined4 local_230;
  float local_218 [4];
  float local_208;
  float local_204;
  undefined4 local_200;
  float local_1f8;
  float local_1f4;
  undefined4 local_1f0;
  int local_1d8;
  float *local_1d4;
  float local_1d0;
  float local_1cc;
  float *local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  int local_1b4;
  float *local_1b0;
  int local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float *local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float *local_148;
  int local_144;
  float local_140;
  float local_13c;
  int local_138;
  float local_134;
  float local_130;
  float *local_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float *local_114;
  float local_110;
  char local_109;
  float local_108 [4];
  float local_f8 [60];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_f8 + 0x3d));
  local_158 = param_3;
  local_11c = param_9;
  local_12c = param_11;
  local_138 = param_4;
  local_1a0 = param_14;
  local_114 = param_10;
  local_184 = param_2;
  local_1b0 = param_27;
  local_148 = param_13;
  local_14c = param_5;
  local_170 = param_16;
  pfVar7 = local_258;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar7 = *param_7;
    param_7 = param_7 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_1c8 = param_1;
  pfVar7 = local_218;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar7 = *param_8;
    param_8 = param_8 + 1;
    pfVar7 = pfVar7 + 1;
  }
  FUN_0080c4e0(&local_128,local_258);
  local_258[0] = local_128;
  local_258[1] = local_124;
  local_258[2] = (float)local_120;
  FUN_0080c4e0(&local_128,&local_248);
  local_248 = local_128;
  local_244 = local_124;
  local_240 = local_120;
  FUN_0080c4e0(&local_128,&local_238);
  local_238 = local_128;
  local_234 = local_124;
  local_230 = local_120;
  FUN_0080c4e0(&local_128,local_218);
  local_218[0] = local_128;
  local_218[1] = local_124;
  local_218[2] = (float)local_120;
  FUN_0080c4e0(&local_128,&local_208);
  local_208 = local_128;
  local_204 = local_124;
  local_200 = local_120;
  FUN_0080c4e0(&local_128,&local_1f8);
  local_1f8 = local_128;
  local_1f4 = local_124;
  local_1f0 = local_120;
  if (local_12c == (float *)0x0) {
    local_12c = param_1;
  }
  FUN_00855020(param_1,local_258,local_218,local_11c,local_114,param_17,param_18,param_20,param_23,
               param_24,param_25,param_26,&local_1ac,&local_144,&local_1b4,&local_154,&local_13c,
               &local_140,local_380,local_340);
  pfVar7 = local_184;
  fVar2 = (float)(int)param_1[0x12];
  if ((int)param_1[0x12] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = local_154 / fVar2;
  if ((param_6 == '\0') || (local_14c != 0.0)) {
    local_18c = *local_170;
    local_188 = local_170[1];
  }
  else {
    local_18c = fVar2;
    local_188 = fVar2;
  }
  local_109 = '\0';
  if (local_144 == 0) {
    if (param_1 == local_184) goto LAB_0085698f;
    local_109 = '\x01';
    local_140 = 0.0;
    local_144 = 0;
    local_1b4 = 0;
  }
  FUN_00824900(0,0);
  if (local_109 != '\0') {
    local_190 = 0.0;
    local_194 = 0.0;
    local_198 = 0.0;
    local_19c = 0.0;
    FUN_00851c40(param_1,pfVar7,0,local_1b0,0,0,0,0,0,1,0,0x3f800000,&local_19c,0);
    __security_check_cookie((uint)local_8 ^ (uint)(local_f8 + 0x3d));
    return;
  }
  if (param_28 != '\0') {
    FUN_0082af00(2,2,DAT_01b02abc);
  }
  uVar6 = DAT_01b02ad8;
  piVar1 = (int *)param_1[0x21];
  if ((piVar1[0xd] != *(int *)(*(int *)(local_138 + 0x84) + 0x34)) ||
     (local_109 = '\x01', piVar1[0xe] != *(int *)(*(int *)(local_138 + 0x84) + 0x38))) {
    local_109 = '\0';
  }
  (**(code **)(*piVar1 + 0x34))(DAT_01b02ad8);
  (**(code **)(*(int *)pfVar7[0x21] + 0x34))(uVar6);
  iVar8 = local_158;
  if (local_158 != 0) {
    (**(code **)(**(int **)(local_158 + 0x84) + 0x34))(uVar6);
  }
  iVar4 = local_138;
  uVar6 = DAT_01b02adc;
  if (local_109 == '\0') {
    uVar6 = DAT_01b02ad8;
  }
  (**(code **)(**(int **)(local_138 + 0x84) + 0x34))(uVar6);
  fVar11 = param_1[0x11];
  local_110 = param_1[0x12];
  fVar3 = (float)(int)fVar11;
  if ((int)fVar11 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_1a8 = fVar3 * param_1[0x1a] + param_1[0x1c];
  fVar3 = (float)(int)local_110;
  if ((int)local_110 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_170 = (float *)(fVar3 * param_1[0x1b] + param_1[0x1d]);
  local_13c = (float)(int)fVar11;
  if ((int)fVar11 < 0) {
    local_13c = local_13c + 4.2949673e+09;
  }
  local_154 = (float)(int)local_110;
  if ((int)local_110 < 0) {
    local_154 = local_154 + 4.2949673e+09;
  }
  local_1d8 = iVar8;
  local_1d4 = param_1;
  if (param_15 == 0xfffffffe) {
    cVar5 = FUN_0080cac0(*(undefined4 *)(iVar4 + 0x2c));
    if (cVar5 == '\0') {
LAB_00856102:
      bVar14 = false;
    }
    else {
      cVar5 = FUN_0080cac0(*(undefined4 *)(iVar4 + 0x60));
      if (cVar5 == '\0') goto LAB_00856102;
      bVar14 = true;
    }
    param_15 = (uint)!bVar14;
  }
  local_109 = param_15 == 0;
  FUN_00811140(local_11c,&local_1d0,&local_1cc);
  local_118 = local_1d0 / local_1cc;
  if (param_6 == '\0') {
    pfVar7 = local_148;
  }
  else {
    local_110 = *(float *)(iVar4 + 0x80);
    param_20 = 0;
    if (local_110 != 1.4013e-45) {
      *(undefined4 *)(iVar4 + 0x80) = 1;
    }
    FUN_0080bb50(local_2cc,local_11c);
    pfVar7 = local_258;
    pfVar13 = local_34c;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar13 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar13 = pfVar13 + 1;
    }
    FUN_0080a360(local_30c,local_2cc,local_34c);
    FUN_0080bb50(local_2cc,local_218);
    FUN_0080a360(local_218,local_2cc,local_114);
    FUN_0080a360(local_2cc,local_30c,local_218);
    FUN_0080bb50(local_30c,local_2cc);
    fVar11 = 0.5 / local_18c;
    bVar14 = local_109 == '\0';
    puVar10 = local_30c;
    puVar12 = local_3c0;
    for (iVar8 = 0x10; iVar4 = local_138, iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
    local_1c4 = fVar11 * local_118;
    local_1c0 = -0.5 / local_188;
    if (bVar14) {
      local_1b8 = 0.5;
      local_178 = 0.5;
    }
    else {
      local_178 = 1.0;
      local_1b8 = 0.0;
    }
    local_1bc = local_178;
    local_174 = local_1b8;
    FUN_00826540(0,0,1,0,0);
    pfVar7 = local_148;
    local_17c = (float)*(int *)(iVar4 + 0x44);
    if (*(int *)(iVar4 + 0x44) < 0) {
      local_17c = local_17c + 4.2949673e+09;
    }
    local_16c = (float)*(int *)(iVar4 + 0x48);
    if (*(int *)(iVar4 + 0x48) < 0) {
      local_16c = local_16c + 4.2949673e+09;
    }
    local_134 = 1.0;
    local_114 = (float *)0x3f800000;
    if (local_14c == 0.0) {
      uVar6 = 0;
    }
    else {
      fVar11 = (float)*(int *)((int)local_14c + 0x44);
      if (*(int *)((int)local_14c + 0x44) < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      local_134 = fVar11 * *(float *)((int)local_14c + 0x68) + *(float *)((int)local_14c + 0x70);
      fVar11 = (float)*(int *)((int)local_14c + 0x48);
      if (*(int *)((int)local_14c + 0x48) < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      local_114 = (float *)(fVar11 * *(float *)((int)local_14c + 0x6c) +
                           *(float *)((int)local_14c + 0x74));
      uVar6 = *(undefined4 *)((int)local_14c + 0x84);
    }
    FUN_00839160(0,0,local_17c,local_16c,0,0,local_1a8,local_170,0,0,local_134,local_114,local_380,
                 local_3c0,&local_1c4,&local_1bc,param_12,local_148,local_1a0,local_12c[0x21],uVar6,
                 0);
    FUN_00825b20(0x1f,0,0,0,0,0x3f800000,0,0,0);
    if (*(float *)(iVar4 + 0x80) != local_110) {
      *(float *)(iVar4 + 0x80) = local_110;
    }
    iVar8 = local_158;
  }
  local_114 = (float *)*param_22;
  local_12c = (float *)param_22[1];
  local_148 = param_1;
  FUN_00858390(local_258,local_11c,0);
  local_17c = -pfVar7[1] / *pfVar7;
  local_180 = 1.0 / *pfVar7;
  local_11c = 0.0;
  if (0.0 < (float)local_12c) {
    if ((float)local_114 != 0.0) {
      fVar15 = (float10)FUN_007e86f0(&local_12c,&local_260,&local_25c);
      local_12c = (float *)(float)fVar15;
      local_110 = local_17c +
                  (((((float)local_12c - local_260) * local_25c) / (local_25c - local_260)) /
                  (float)local_12c) * local_180;
      local_11c = (local_17c +
                  local_180 *
                  ((((((float)local_12c + (float)local_114) - local_260) * local_25c) /
                   (local_25c - local_260)) / ((float)local_12c + (float)local_114))) - local_110;
      goto LAB_00856544;
    }
  }
  else {
    local_11c = (1.0 / *pfVar7) * (float)local_114;
LAB_00856544:
  }
  local_134 = 0.0;
  if (0 < local_144) {
    local_17c = local_18c * param_17;
    local_124 = local_1a8 / local_118;
    local_16c = 2.0 / local_154;
    local_1a0 = (float)local_1ac;
    do {
      fVar11 = local_134;
      if (local_134 == (float)(local_144 + -1)) {
        local_168 = *local_1b0;
        local_114 = local_184;
        local_164 = local_1b0[1];
        local_160 = local_1b0[2];
        local_15c = local_1b0[3];
        iVar8 = local_1b4;
      }
      else {
        uVar9 = (uint)local_134 & 0x80000001;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
        }
        local_114 = (float *)(&local_1d8)[uVar9];
        local_168 = 1.0;
        local_164 = 1.0;
        local_160 = 1.0;
        local_15c = 1.0;
        iVar8 = local_1ac;
      }
      local_118 = (float)iVar8;
      FUN_00826540(0,0,1,0,0);
      local_110 = 1.0 / (float)(int)local_118;
      local_168 = local_110 * local_168;
      local_164 = local_164 * local_110;
      local_160 = local_160 * local_110;
      local_15c = local_110 * local_15c;
      if (0 < iVar8) {
        local_108[2] = local_160;
        local_108[0] = local_168;
        local_108[1] = local_164;
        local_108[3] = local_15c;
        pfVar7 = local_108;
        pfVar13 = local_f8;
        for (uVar9 = iVar8 * 0x10 - 0xdU >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pfVar13 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar13 = pfVar13 + 1;
        }
        fVar11 = local_134;
      }
      if (local_109 == '\0') {
        pfVar7 = &local_1bc;
        local_1bc = 2.0;
        local_1b8 = -1.0;
      }
      else {
        pfVar7 = &local_1c4;
        local_1c4 = 1.0;
        local_1c0 = 0.0;
      }
      local_178 = *pfVar7;
      local_174 = pfVar7[1];
      local_150 = local_17c;
      local_14c = local_188 * param_17;
      fVar3 = local_174 + local_178 * 0.0;
      local_194 = local_17c * fVar3 + 0.0;
      local_19c = local_17c * local_178;
      local_190 = local_14c * fVar3 + 0.0;
      local_198 = local_14c * local_178;
      local_110 = local_140;
      local_130 = local_140 * local_124;
      local_12c = (float *)((float)local_170 * local_140);
      if ((char)param_20 == '\0') {
        local_118 = 0.0;
      }
      else {
        local_118 = fVar2;
      }
      FUN_00839420(0,0,local_13c,local_154,0,0,local_1a8,local_170,iVar8,&local_19c,&local_130,
                   local_16c,local_118,param_21,local_11c,param_19,local_108,local_148[0x21],
                   *(undefined4 *)(local_138 + 0x84),param_26,0);
      local_148 = local_114;
      local_134 = (float)((int)fVar11 + 1);
      local_140 = local_140 * local_1a0;
    } while ((int)fVar11 + 1 < local_144);
    param_1 = local_1c8;
    iVar8 = local_158;
  }
  (**(code **)(*(int *)param_1[0x21] + 0x34))(0);
  (**(code **)(*(int *)local_184[0x21] + 0x34))(0);
  if (iVar8 != 0) {
    (**(code **)(**(int **)(iVar8 + 0x84) + 0x34))(0);
  }
  (**(code **)(**(int **)(local_138 + 0x84) + 0x34))(0);
LAB_0085698f:
  __security_check_cookie((uint)local_8 ^ (uint)(local_f8 + 0x3d));
  return;
}

