// rea decompile_all
// name: FUN_00d820f0
// address: 0xd820f0
// body: available
// range: 0xd820f0-0xd82fab inclusive
// range: 0xd82fb0-0xd834b2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d820f0(float *param_1,float *param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  
  local_19c = param_1[1];
  local_194 = param_1[3];
  local_1a0 = *param_1;
  local_10c = local_194 * local_194;
  local_198 = param_1[2];
  fVar9 = local_10c - _DAT_01b056e0;
  local_150 = *param_2;
  local_14c = param_2[1];
  local_148 = param_2[2];
  local_144 = param_2[3];
  fVar3 = local_19c * param_3[0x11] + param_3[0x10] * local_1a0 + param_3[0x12] * local_198;
  local_108 = local_194 * 0.0;
  local_180 = (local_194 * (local_19c * param_3[0x12] - param_3[0x11] * local_198) +
              fVar3 * local_1a0 + param_3[0x10] * fVar9) * 2.0;
  local_17c = ((local_198 * param_3[0x10] - param_3[0x12] * local_1a0) * local_194 +
              local_19c * fVar3 + param_3[0x11] * fVar9) * 2.0;
  local_178 = ((param_3[0x11] * local_1a0 - local_19c * param_3[0x10]) * local_194 +
              local_198 * fVar3 + param_3[0x12] * fVar9) * 2.0;
  local_174 = (local_108 + local_194 * fVar3 + param_3[0x13] * fVar9) * 2.0;
  local_110 = local_144 * local_144;
  fVar3 = local_110 - _DAT_01b056e0;
  local_128 = param_3[0x16] * fVar3;
  fVar9 = local_148 * param_3[0x16] + local_14c * param_3[0x15] + local_150 * param_3[0x14];
  local_130 = fVar9 * local_150 + fVar3 * param_3[0x14];
  local_12c = local_14c * fVar9 + param_3[0x15] * fVar3;
  local_124 = local_144 * fVar9 + param_3[0x17] * fVar3;
  local_114 = local_144 * 0.0;
  local_140 = (local_144 * (local_14c * param_3[0x16] - local_148 * param_3[0x15]) + local_130) *
              2.0;
  local_13c = ((local_148 * param_3[0x14] - param_3[0x16] * local_150) * local_144 + local_12c) *
              2.0;
  local_138 = ((param_3[0x15] * local_150 - local_14c * param_3[0x14]) * local_144 +
              local_148 * fVar9 + local_128) * 2.0;
  local_134 = (local_114 + local_124) * 2.0;
  FUN_00d57ca0(&local_1a0,&local_150,&local_180,&local_140,param_4 + 0x30,param_5 + 0x30,&local_100,
               &local_70,&local_40);
  fVar3 = ((local_140 - local_180) + param_2[4]) - param_1[4];
  fVar5 = (param_2[5] + (local_13c - local_17c)) - param_1[5];
  fVar4 = (param_2[6] + (local_138 - local_178)) - param_1[6];
  fVar9 = (param_2[7] + (local_134 - local_174)) - param_1[7];
  fVar2 = fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3;
  fVar20 = 0.0;
  if (0.0 < fVar2) {
    fVar20 = fVar2 * 0.5;
    fVar21 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar21 = fVar21 * 1.5 - fVar21 * fVar20 * fVar21 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar20 * fVar21 * fVar21;
    fVar20 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar20;
  }
  fVar21 = fVar20 * fVar3;
  fVar6 = fVar5 * fVar20;
  fVar13 = fVar4 * fVar20;
  fVar7 = fVar9 * fVar20;
  if (fVar2 <= _DAT_01b05800) {
    fVar7 = DAT_01b0579c;
    fVar13 = DAT_01b05798;
    fVar6 = DAT_01b05794;
    fVar21 = DAT_01b05790;
  }
  fVar8 = ABS(param_3[4] * fVar6 + *param_3 * fVar21 + param_3[6] * fVar13);
  fVar10 = ABS(param_3[4] * fVar21 + param_3[5] * fVar13 + param_3[1] * fVar6);
  fVar12 = ABS(param_3[5] * fVar6 + param_3[6] * fVar21 + param_3[2] * fVar13);
  fVar11 = ABS(param_3[7] * fVar7 + param_3[3] * fVar7 + param_3[7] * fVar7);
  fVar1 = param_3[0x1f];
  fVar19 = 0.0;
  if (fVar1 != 0.0) {
    fVar19 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar19 = (2.0 - fVar19 * fVar1) * fVar19;
    fVar19 = (2.0 - fVar19 * fVar1) * fVar19;
    fVar19 = fVar19 * (2.0 - fVar19 * fVar1) * fVar2 * fVar20;
  }
  fVar1 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar19 - param_3[0xb]) {
    fVar1 = fVar19 - param_3[0xb];
  }
  if (fVar2 * fVar20 - param_3[0x1b] <= 0.0) {
    fVar1 = 0.0;
  }
  fVar8 = (ABS(param_3[0xc] * fVar6 + param_3[8] * fVar21 + param_3[0xe] * fVar13) - fVar8) * fVar1
          + fVar8;
  fVar10 = fVar1 * (ABS(param_3[0xc] * fVar21 + param_3[0xd] * fVar13 + param_3[9] * fVar6) - fVar10
                   ) + fVar10;
  fVar12 = fVar1 * (ABS(param_3[0xd] * fVar6 + param_3[0xe] * fVar21 + param_3[10] * fVar13) -
                   fVar12) + fVar12;
  fVar11 = fVar11 + (ABS(param_3[0xf] * fVar7 + param_3[0xf] * fVar7 + param_3[0xb] * fVar7) -
                    fVar11) * fVar1;
  local_10c = local_10c - _DAT_01b056e0;
  fVar20 = local_198 * param_3[0x1a] + local_19c * param_3[0x19] + param_3[0x18] * local_1a0;
  local_110 = local_110 - _DAT_01b056e0;
  fVar21 = param_3[0x1c] * local_150 + param_3[0x1d] * local_14c + param_3[0x1e] * local_148;
  fVar2 = param_3[0xf];
  fVar3 = fVar2 * ((fVar3 - ((local_19c * param_3[0x1a] - local_198 * param_3[0x19]) * local_194 +
                            fVar20 * local_1a0 + param_3[0x18] * local_10c) * 2.0) -
                  ((param_3[0x1e] * local_14c - param_3[0x1d] * local_148) * local_144 +
                  fVar21 * local_150 + param_3[0x1c] * local_110) * 2.0);
  fVar5 = fVar2 * ((fVar5 - ((param_3[0x18] * local_198 - local_1a0 * param_3[0x1a]) * local_194 +
                            local_19c * fVar20 + local_10c * param_3[0x19]) * 2.0) -
                  ((param_3[0x1c] * local_148 - param_3[0x1e] * local_150) * local_144 +
                  fVar21 * local_14c + param_3[0x1d] * local_110) * 2.0);
  fVar4 = fVar2 * ((fVar4 - ((local_1a0 * param_3[0x19] - param_3[0x18] * local_19c) * local_194 +
                            fVar20 * local_198 + local_10c * param_3[0x1a]) * 2.0) -
                  ((param_3[0x1d] * local_150 - param_3[0x1c] * local_14c) * local_144 +
                  fVar21 * local_148 + param_3[0x1e] * local_110) * 2.0);
  fVar2 = fVar2 * ((fVar9 - (local_108 + fVar20 * local_194 + param_3[0x1b] * local_10c) * 2.0) -
                  (local_114 + fVar21 * local_144 + param_3[0x1f] * local_110) * 2.0);
  fVar9 = ABS(local_f0);
  if (ABS(local_f0) < ABS(local_100)) {
    fVar9 = ABS(local_100);
  }
  fVar20 = ABS(local_ec);
  if (ABS(local_ec) < ABS(local_fc)) {
    fVar20 = ABS(local_fc);
  }
  fVar21 = ABS(local_e8);
  if (ABS(local_e8) < ABS(local_f8)) {
    fVar21 = ABS(local_f8);
  }
  if (fVar20 < fVar9) {
    fVar20 = fVar9;
  }
  if (fVar21 < fVar20) {
    fVar21 = fVar20;
  }
  if (fVar21 == 0.0) {
    fVar21 = 0.0;
  }
  else {
    fVar21 = 1.0 / fVar21;
  }
  fVar9 = local_100 * fVar21;
  fVar6 = fVar21 * local_fc;
  fVar17 = fVar21 * local_f8;
  fVar16 = fVar21 * local_f4;
  fVar19 = fVar21 * local_f0;
  fVar1 = fVar21 * local_ec;
  fVar7 = fVar21 * local_e8;
  fVar15 = fVar21 * local_e4;
  fVar13 = (fVar17 * fVar6 * fVar9 + fVar7 * fVar1 * fVar19 * 2.0) -
           (fVar19 * fVar19 * fVar17 + fVar1 * fVar1 * fVar9 + fVar7 * fVar7 * fVar6);
  fVar20 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar20 = (2.0 - fVar20 * fVar13) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar13) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar13) * fVar20;
  if (ABS(fVar13) <= DAT_01b057f0) {
    fVar20 = 0.0;
  }
  fVar20 = fVar20 * fVar21;
  fVar13 = fVar20 * (fVar7 * fVar1 - fVar19 * fVar17);
  fVar14 = fVar20 * (fVar19 * fVar7 - fVar9 * fVar1);
  fVar21 = fVar20 * (fVar19 * fVar1 - fVar7 * fVar6);
  local_194 = fVar2 * fVar20 * (fVar15 * fVar15 - fVar15 * fVar16);
  fVar1 = fVar13 * fVar5 + fVar20 * (fVar17 * fVar6 - fVar1 * fVar1) * fVar3 + fVar21 * fVar4;
  fVar13 = fVar13 * fVar3 + fVar14 * fVar4 + fVar20 * (fVar17 * fVar9 - fVar7 * fVar7) * fVar5;
  fVar9 = fVar14 * fVar5 + fVar21 * fVar3 + fVar20 * (fVar9 * fVar6 - fVar19 * fVar19) * fVar4;
  local_194 = local_194 + local_194 + fVar20 * (fVar16 * fVar16 - fVar15 * fVar15) * fVar2;
  if (local_100 == 0.0) {
    local_100 = 0.0;
  }
  else {
    local_100 = 1.0 / local_100;
  }
  if (local_fc == 0.0) {
    local_fc = 0.0;
  }
  else {
    local_fc = 1.0 / local_fc;
  }
  if (local_f8 == 0.0) {
    local_f8 = 0.0;
  }
  else {
    local_f8 = 1.0 / local_f8;
  }
  if (local_f4 == 0.0) {
    local_f4 = 0.0;
  }
  else {
    local_f4 = 1.0 / local_f4;
  }
  iVar18 = 3;
  do {
    fVar20 = (fVar3 - (local_f0 * fVar13 + local_e8 * fVar9)) * local_100;
    fVar21 = (fVar5 - (local_ec * fVar9 + fVar1 * local_f0)) * local_fc;
    fVar9 = (fVar4 - (local_e8 * fVar1 + local_ec * fVar13)) * local_f8;
    fVar13 = (fVar2 - (local_e4 * local_194 + local_e4 * local_194)) * local_f4;
    fVar6 = fVar8;
    if (fVar20 <= fVar8) {
      fVar6 = fVar20;
    }
    fVar20 = fVar10;
    if (fVar21 <= fVar10) {
      fVar20 = fVar21;
    }
    fVar21 = fVar12;
    if (fVar9 <= fVar12) {
      fVar21 = fVar9;
    }
    fVar7 = fVar11;
    if (fVar13 <= fVar11) {
      fVar7 = fVar13;
    }
    fVar1 = -fVar8;
    if (-fVar8 < fVar6) {
      fVar1 = fVar6;
    }
    fVar13 = -fVar10;
    if (-fVar10 < fVar20) {
      fVar13 = fVar20;
    }
    fVar9 = -fVar12;
    if (-fVar12 < fVar21) {
      fVar9 = fVar21;
    }
    local_194 = fVar11;
    if (fVar11 < fVar7) {
      local_194 = fVar7;
    }
    iVar18 = iVar18 + -1;
  } while (-1 < iVar18);
  fVar3 = param_3[0x13];
  fVar4 = param_3[0x17];
  fVar2 = *param_6;
  fVar20 = param_6[1];
  fVar5 = param_6[2];
  fVar21 = *(float *)(param_5 + 0x30);
  fVar6 = *(float *)(param_5 + 0x34);
  fVar7 = *(float *)(param_5 + 0x38);
  fVar8 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x20) +
       *(float *)(param_4 + 0x30) *
       fVar3 * (local_50 * fVar9 + local_60 * fVar13 + local_70 * fVar1);
  *(float *)(param_4 + 0x24) =
       *(float *)(param_4 + 0x24) +
       *(float *)(param_4 + 0x34) *
       fVar3 * (local_4c * fVar9 + local_5c * fVar13 + local_6c * fVar1);
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) +
       *(float *)(param_4 + 0x38) *
       (local_48 * fVar9 + local_58 * fVar13 + local_68 * fVar1) * fVar3;
  *(float *)(param_4 + 0x2c) =
       *(float *)(param_4 + 0x2c) +
       *(float *)(param_4 + 0x3c) *
       fVar3 * (local_44 * fVar9 + local_54 * fVar13 + local_64 * fVar1);
  *(float *)(param_5 + 0x20) =
       *(float *)(param_5 + 0x20) -
       (local_20 * fVar9 + local_30 * fVar13 + local_40 * fVar1) * fVar4 * fVar21;
  *(float *)(param_5 + 0x24) =
       *(float *)(param_5 + 0x24) -
       fVar6 * (local_1c * fVar9 + local_2c * fVar13 + local_3c * fVar1) * fVar4;
  *(float *)(param_5 + 0x28) =
       *(float *)(param_5 + 0x28) -
       fVar7 * (local_18 * fVar9 + local_28 * fVar13 + local_38 * fVar1) * fVar4;
  *(float *)(param_5 + 0x2c) =
       *(float *)(param_5 + 0x2c) -
       fVar4 * (local_14 * fVar9 + local_24 * fVar13 + local_34 * fVar1) * fVar8;
  fVar3 = *(float *)(param_4 + 0x3c);
  fVar4 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x10) = fVar3 * fVar1 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar3 * fVar13 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = fVar3 * fVar9 + *(float *)(param_4 + 0x18);
  *(float *)(param_4 + 0x1c) = fVar3 * local_194 + *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar4 * fVar1;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar4 * fVar13;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar4 * fVar9;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar4 * local_194;
  *param_6 = fVar2 + fVar1;
  param_6[1] = fVar20 + fVar13;
  param_6[2] = fVar5 + fVar9;
  return;
}

