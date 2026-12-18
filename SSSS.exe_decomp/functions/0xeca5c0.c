// rea decompile_all
// name: FUN_00eca5c0
// address: 0xeca5c0
// body: available
// range: 0xeca5c0-0xecbb4c inclusive
// range: 0xecbb50-0xecbce9 inclusive
// range: 0xecbcf0-0xecc03b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eca5c0(float *param_1,float *param_2,float param_3,float param_4,int param_5,
                 float param_6,float *param_7)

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
  int iVar10;
  float *pfVar11;
  float fVar12;
  undefined4 *puVar13;
  float fVar14;
  int *piVar15;
  int iVar16;
  float fVar17;
  float10 fVar18;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int local_1b0;
  uint local_1ac;
  uint local_1a8;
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
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_144;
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
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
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
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_44;
  float local_40;
  float local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  if (param_3 <= param_4) {
    local_190 = *param_2;
    local_18c = param_2[1];
    local_188 = param_2[2];
    local_184 = param_2[3];
    local_180 = *param_1;
    local_17c = param_1[1];
    local_178 = param_1[2];
    local_174 = param_1[3];
    local_1a4 = param_3;
    param_3 = param_4;
  }
  else {
    local_190 = *param_1;
    local_18c = param_1[1];
    local_188 = param_1[2];
    local_184 = param_1[3];
    local_180 = *param_2;
    local_17c = param_2[1];
    local_178 = param_2[2];
    local_174 = param_2[3];
    local_1a4 = param_4;
  }
  iVar16 = (int)param_6 >> 1;
  local_1a0 = local_190 - local_180;
  local_1b0 = 0;
  local_1ac = 0;
  local_19c = local_18c - local_17c;
  local_1a8 = 0x80000000;
  local_198 = local_188 - local_178;
  fVar14 = local_198 * local_198 + local_19c * local_19c + local_1a0 * local_1a0;
  fVar12 = 0.0;
  if (0.0 < fVar14) {
    fVar12 = fVar14 * 0.5;
    local_1c0 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
    fVar9 = local_1c0 * 1.5 - local_1c0 * fVar12 * local_1c0 * local_1c0;
    fVar9 = fVar9 * 1.5 - fVar9 * fVar12 * fVar9 * fVar9;
    fVar12 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar12;
    local_1b4 = fVar14;
  }
  else {
  }
  local_194 = 0.0;
  local_1a0 = fVar12 * local_1a0;
  local_19c = local_19c * fVar12;
  local_198 = local_198 * fVar12;
  local_f4 = fVar14 * fVar12 + DAT_01b057f0;
  local_168 = param_3;
  local_c4 = iVar16;
  if (local_f4 <= DAT_01b057f0 + DAT_01b057f0) {
    local_140 = DAT_01b05790;
    local_13c = DAT_01b05794;
    local_138 = DAT_01b05798;
    local_134 = DAT_01b0579c;
    local_130 = DAT_01b057a0;
    local_12c = DAT_01b057a4;
    local_128 = DAT_01b057a8;
    local_124 = DAT_01b057ac;
    local_120 = DAT_01b057b0;
    local_11c = DAT_01b057b4;
    local_118 = DAT_01b057b8;
    local_114 = DAT_01b057bc;
  }
  else {
    fVar14 = local_198 * local_198 + local_19c * local_19c + local_1a0 * local_1a0;
    if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
      fVar9 = fVar14 * 0.5;
      local_1c0 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar17 = local_1c0 * 1.5 - local_1c0 * fVar9 * local_1c0 * local_1c0;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar9 * fVar17 * fVar17;
      local_194 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar9;
      local_1b4 = fVar14;
    }
    else {
    }
    local_1a0 = local_194 * local_1a0;
    local_19c = local_19c * local_194;
    local_198 = local_198 * local_194;
    local_194 = (local_184 - local_174) * fVar12 * local_194;
    fVar12 = local_1a0 * DAT_01b057b0 + local_19c * DAT_01b057b4 + local_198 * DAT_01b057b8;
    if (0.99999 <= ABS(fVar12)) {
      if (0.0 <= fVar12) {
        local_140 = DAT_01b05790;
        local_13c = DAT_01b05794;
        local_138 = DAT_01b05798;
        local_134 = DAT_01b0579c;
        local_130 = DAT_01b057a0;
        local_12c = DAT_01b057a4;
        local_128 = DAT_01b057a8;
        local_124 = DAT_01b057ac;
        local_120 = DAT_01b057b0;
        local_11c = DAT_01b057b4;
        local_118 = DAT_01b057b8;
        local_114 = DAT_01b057bc;
      }
      else {
        local_1c0 = _DAT_01b058e0;
        FUN_009b7160(&DAT_01b05790,&local_1c0);
        local_140 = local_a0;
        local_13c = local_9c;
        local_138 = local_98;
        local_134 = local_94;
        local_130 = local_90;
        local_12c = local_8c;
        local_128 = local_88;
        local_124 = local_84;
        local_120 = local_80;
        local_11c = local_7c;
        local_118 = local_78;
        local_114 = local_74;
      }
    }
    else {
      local_1bc = local_198 * DAT_01b057b0 - local_1a0 * DAT_01b057b8;
      local_16c = local_1a0 * DAT_01b057b4 - local_19c * DAT_01b057b0;
      local_130 = local_19c * DAT_01b057b8 - local_198 * DAT_01b057b4;
      fVar12 = local_16c * local_16c + local_1bc * local_1bc + local_130 * local_130;
      if (0.0 < fVar12) {
        fVar14 = fVar12 * 0.5;
        fVar9 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
        fVar9 = fVar9 * 1.5 - fVar9 * fVar14 * fVar9 * fVar9;
        fVar9 = fVar9 * 1.5 - fVar9 * fVar14 * fVar9 * fVar9;
        local_124 = fVar9 * 1.5 - fVar9 * fVar9 * fVar9 * fVar14;
        local_1b4 = fVar12;
      }
      else {
        local_124 = 0.0;
      }
      local_130 = local_130 * local_124;
      local_12c = local_1bc * local_124;
      local_128 = local_124 * local_16c;
      local_124 = local_124 * 0.0;
      local_1c0 = local_128 * local_1a0 - local_130 * local_198;
      local_138 = local_130 * local_19c - local_12c * local_1a0;
      local_140 = local_12c * local_198 - local_128 * local_19c;
      local_94 = 0.0;
      local_134 = 0.0;
      local_13c = local_1c0;
      local_120 = local_1a0;
      local_11c = local_19c;
      local_118 = local_198;
      local_114 = local_194;
      local_a0 = local_140;
      local_9c = local_1c0;
      local_98 = local_138;
      local_90 = local_130;
      local_8c = local_12c;
      local_88 = local_128;
      local_84 = local_124;
    }
  }
  iVar10 = (param_5 + -1 + iVar16 * 2) * (int)param_6 + 2;
  local_1a0 = _DAT_01b056e0 * (*param_2 + *param_1);
  local_19c = (param_1[1] + param_2[1]) * _DAT_01b056e0;
  local_198 = (param_1[2] + param_2[2]) * _DAT_01b056e0;
  local_194 = (param_1[3] + param_2[3]) * _DAT_01b056e0;
  local_28 = local_f4 * _DAT_01b056e0;
  local_30 = local_28 * DAT_01b057b0;
  local_2c = local_28 * DAT_01b057b4;
  local_28 = local_28 * DAT_01b057b8;
  local_60 = -local_30;
  local_5c = -local_2c;
  local_58 = -local_28;
  if ((int)(local_1a8 & 0x3fffffff) < iVar10) {
    FUN_009afb80(&local_164,&PTR_vftable_01b05524,&local_1b0,iVar10,0x10);
  }
  fVar14 = _DAT_01b056e0 * local_f4 + local_168;
  fVar9 = fVar14 * DAT_01b057b0;
  fVar12 = fVar14 * DAT_01b057b4;
  fVar14 = fVar14 * DAT_01b057b8;
  local_190 = local_120 * fVar14 + local_130 * fVar12 + local_140 * fVar9 + local_1a0;
  local_18c = local_11c * fVar14 + local_12c * fVar12 + local_13c * fVar9 + local_19c;
  local_188 = local_118 * fVar14 + local_128 * fVar12 + local_138 * fVar9 + local_198;
  local_184 = local_114 * fVar14 + local_124 * fVar12 + local_134 * fVar9 + local_194;
  if (local_1ac == (local_1a8 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_1b0,0x10);
  }
  pfVar11 = (float *)(local_1ac * 0x10 + local_1b0);
  *pfVar11 = local_190;
  pfVar11[1] = local_18c;
  pfVar11[2] = local_188;
  pfVar11[3] = local_184;
  local_170 = DAT_01b055d0;
  local_1ac = local_1ac + 1;
  local_1c0 = (float)((int)((int)local_f4 + 0x7f800000U ^ (uint)local_f4) >> 0x1f &
                     0x7f000000U - (int)local_f4);
  fVar12 = (2.0 - local_1c0 * local_f4) * local_1c0;
  fVar12 = (2.0 - fVar12 * local_f4) * fVar12;
  fVar12 = (2.0 - fVar12 * local_f4) * fVar12 * (local_168 - local_1a4);
  local_1bc = DAT_01b055f0;
  if (fVar12 < DAT_01b055f0) {
    local_1bc = fVar12;
  }
  local_16c = local_1bc;
  if (local_1bc < DAT_01b055d0) {
    local_16c = DAT_01b055d0;
  }
  local_1b8 = DAT_01b055f0 - local_16c * local_16c;
  if (0.0 < local_1b8) {
    local_1b8 = SQRT(local_1b8);
  }
  else {
    local_1b8 = 0.0;
  }
  if (ABS(local_16c) < 1.0) {
    fVar18 = (float10)_CIasin();
    local_1c0 = (float)fVar18;
  }
  else if (local_16c <= 0.0) {
    fVar18 = (float10)-1.5707964;
    local_1c0 = (float)fVar18;
  }
  else {
    fVar18 = (float10)1.5707964;
    local_1c0 = (float)fVar18;
  }
  fVar14 = (float)local_c4;
  fVar12 = (float)local_c4;
  local_170 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                     0x7f000000U - (int)fVar12);
  local_170 = (2.0 - local_170 * fVar14) * local_170;
  local_170 = (2.0 - local_170 * fVar14) * local_170;
  local_170 = (2.0 - local_170 * fVar14) * local_170;
  fVar14 = (float)(int)param_6;
  fVar12 = (float)(int)param_6;
  fVar12 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  local_1bc = (float)(iVar16 + -1);
  fVar12 = (2.0 - fVar12 * fVar14) * fVar12;
  fVar12 = (2.0 - fVar12 * fVar14) * fVar12;
  local_1b4 = fVar12 * (2.0 - fVar12 * fVar14) * _DAT_01b05920;
  if (-1 < (int)local_1bc) {
    local_ac = (float)-fVar18;
    do {
      fVar9 = local_1bc;
      local_a8 = -((float)(int)local_1bc * local_170 * _DAT_01b058f0 +
                  (DAT_01b055f0 - (float)(int)local_1bc * local_170) * local_ac);
      FUN_009b2e30(&DAT_01b057a0,&local_a8);
      fVar14 = local_d4 * local_d4 - _DAT_01b056e0;
      fVar12 = local_d8 * DAT_01b05798 + local_dc * DAT_01b05794 + local_e0 * DAT_01b05790;
      local_f0 = fVar12 * local_e0 + fVar14 * DAT_01b05790;
      local_ec = fVar12 * local_dc + fVar14 * DAT_01b05794;
      local_e8 = fVar12 * local_d8 + fVar14 * DAT_01b05798;
      local_40 = local_dc * DAT_01b05798 - local_d8 * DAT_01b05794;
      local_c0 = (local_40 * local_d4 + local_f0) * 2.0;
      local_1bc = 0.0;
      local_bc = ((local_d8 * DAT_01b05790 - local_e0 * DAT_01b05798) * local_d4 + local_ec) * 2.0;
      local_b8 = ((local_e0 * DAT_01b05794 - local_dc * DAT_01b05790) * local_d4 + local_e8) * 2.0;
      if (0 < (int)param_6) {
        do {
          fVar1 = local_1bc;
          local_144 = (float)(int)local_1bc * local_1b4;
          FUN_009b2e30(&DAT_01b057b0,&local_144);
          fVar14 = local_64 * local_64 - _DAT_01b056e0;
          fVar12 = local_70 * local_c0 + local_6c * local_bc + local_68 * local_b8;
          local_160 = fVar12 * local_70 + fVar14 * local_c0;
          local_15c = fVar12 * local_6c + fVar14 * local_bc;
          local_158 = fVar12 * local_68 + fVar14 * local_b8;
          fVar14 = ((local_6c * local_b8 - local_68 * local_bc) * local_64 + local_160) * 2.0 *
                   local_168 + local_30;
          fVar17 = ((local_c0 * local_68 - local_70 * local_b8) * local_64 + local_15c) * 2.0 *
                   local_168 + local_2c;
          fVar12 = ((local_70 * local_bc - local_c0 * local_6c) * local_64 + local_158) * 2.0 *
                   local_168 + local_28;
          local_18 = local_128 * fVar17 + local_138 * fVar14;
          local_190 = local_120 * fVar12 + local_130 * fVar17 + local_140 * fVar14 + local_1a0;
          local_18c = local_11c * fVar12 + local_12c * fVar17 + local_13c * fVar14 + local_19c;
          local_188 = local_118 * fVar12 + local_18 + local_198;
          local_184 = local_114 * fVar12 + local_124 * fVar17 + local_134 * fVar14 + local_194;
          if (local_1ac == (local_1a8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_1b0,0x10);
          }
          pfVar11 = (float *)(local_1ac * 0x10 + local_1b0);
          local_1bc = (float)((int)fVar1 + 1);
          *pfVar11 = local_190;
          pfVar11[1] = local_18c;
          pfVar11[2] = local_188;
          pfVar11[3] = local_184;
          local_1ac = local_1ac + 1;
        } while ((int)local_1bc < (int)param_6);
      }
      local_1bc = (float)((int)fVar9 + -1);
    } while (-1 < (int)local_1bc);
  }
  local_44 = -local_1a4 * local_16c;
  local_a8 = local_f4 - local_16c * local_168;
  local_a4 = local_1b8 * local_1a4;
  local_ac = local_1b8 * local_168;
  fVar14 = (float)param_5;
  fVar12 = (float)param_5;
  local_144 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                     0x7f000000U - (int)fVar12);
  local_144 = (2.0 - local_144 * fVar14) * local_144;
  local_144 = (2.0 - local_144 * fVar14) * local_144;
  local_144 = (2.0 - local_144 * fVar14) * local_144;
  fVar12 = local_1a4;
  iVar16 = param_5;
  while (iVar16 = iVar16 + -1, 0 < iVar16) {
    local_1b8 = 0.0;
    if (0 < (int)param_6) {
      local_168 = (float)iVar16 * local_144;
      local_1bc = local_a8 * local_168;
      local_164 = local_168 * local_ac;
      do {
        fVar1 = local_1b8;
        local_16c = (float)(int)local_1b8 * local_1b4;
        FUN_009b2e30(&DAT_01b057b0,&local_16c);
        fVar12 = local_d4 * local_d4 - _DAT_01b056e0;
        local_1b8 = local_d8 * DAT_01b05798 + local_dc * DAT_01b05794 + local_e0 * DAT_01b05790;
        local_160 = local_1b8 * local_e0 + fVar12 * DAT_01b05790;
        local_15c = local_1b8 * local_dc + fVar12 * DAT_01b05794;
        local_158 = local_d8 * local_1b8 + fVar12 * DAT_01b05798;
        local_40 = local_dc * DAT_01b05798 - local_d8 * DAT_01b05794;
        fVar14 = local_44 * (DAT_01b055f0 - local_168) + local_1bc;
        local_18 = fVar14 * DAT_01b057b8 + local_58;
        fVar17 = (DAT_01b055f0 - local_168) * local_a4 + local_164;
        fVar12 = fVar17 * (local_d4 * local_40 + local_160) * 2.0 + DAT_01b057b0 * fVar14 + local_60
        ;
        fVar9 = ((local_d8 * DAT_01b05790 - local_e0 * DAT_01b05798) * local_d4 + local_15c) * 2.0 *
                fVar17 + fVar14 * DAT_01b057b4 + local_5c;
        fVar14 = ((local_e0 * DAT_01b05794 - local_dc * DAT_01b05790) * local_d4 + local_158) * 2.0
                 * fVar17 + local_18;
        local_190 = local_120 * fVar14 + local_130 * fVar9 + local_140 * fVar12 + local_1a0;
        local_18c = local_11c * fVar14 + local_12c * fVar9 + local_13c * fVar12 + local_19c;
        local_188 = local_118 * fVar14 + local_128 * fVar9 + local_138 * fVar12 + local_198;
        local_184 = local_114 * fVar14 + local_124 * fVar9 + local_134 * fVar12 + local_194;
        if (local_1ac == (local_1a8 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_1b0,0x10);
        }
        pfVar11 = (float *)(local_1ac * 0x10 + local_1b0);
        local_1b8 = (float)((int)fVar1 + 1);
        *pfVar11 = local_190;
        pfVar11[1] = local_18c;
        pfVar11[2] = local_188;
        pfVar11[3] = local_184;
        local_1ac = local_1ac + 1;
        fVar12 = local_1a4;
      } while ((int)local_1b8 < (int)param_6);
    }
  }
  local_1b8 = 0.0;
  local_1bc = (float)iVar16;
  if (0 < local_c4) {
    do {
      fVar9 = local_1b8;
      local_164 = (float)(int)local_1b8 * local_170 * _DAT_01b058f0 +
                  (DAT_01b055f0 - (float)(int)local_1b8 * local_170) * local_1c0;
      FUN_009b2e30(&DAT_01b057a0,&local_164);
      fVar14 = local_d4 * local_d4 - _DAT_01b056e0;
      fVar12 = local_d8 * DAT_01b05798 + local_dc * DAT_01b05794 + local_e0 * DAT_01b05790;
      local_160 = fVar12 * local_e0 + fVar14 * DAT_01b05790;
      local_15c = fVar12 * local_dc + fVar14 * DAT_01b05794;
      local_158 = local_d8 * fVar12 + fVar14 * DAT_01b05798;
      local_40 = local_dc * DAT_01b05798 - local_d8 * DAT_01b05794;
      local_c0 = (local_d4 * local_40 + local_160) * 2.0;
      local_1b8 = 0.0;
      local_bc = ((local_d8 * DAT_01b05790 - local_e0 * DAT_01b05798) * local_d4 + local_15c) * 2.0;
      local_b8 = ((local_e0 * DAT_01b05794 - local_dc * DAT_01b05790) * local_d4 + local_158) * 2.0;
      if (0 < (int)param_6) {
        do {
          fVar1 = local_1b8;
          local_a4 = (float)(int)local_1b8 * local_1b4;
          FUN_009b2e30(&DAT_01b057b0,&local_a4);
          fVar12 = local_64 * local_64 - _DAT_01b056e0;
          fVar14 = local_70 * local_c0 + local_6c * local_bc + local_68 * local_b8;
          local_f0 = fVar14 * local_70 + fVar12 * local_c0;
          local_ec = local_6c * fVar14 + local_bc * fVar12;
          local_e8 = local_68 * fVar14 + local_b8 * fVar12;
          fVar14 = ((local_6c * local_b8 - local_68 * local_bc) * local_64 + local_f0) * 2.0 *
                   local_1a4 + local_60;
          fVar17 = ((local_68 * local_c0 - local_b8 * local_70) * local_64 + local_ec) * 2.0 *
                   local_1a4 + local_5c;
          fVar12 = ((local_bc * local_70 - local_6c * local_c0) * local_64 + local_e8) * 2.0 *
                   local_1a4 + local_58;
          local_190 = local_120 * fVar12 + local_130 * fVar17 + local_140 * fVar14 + local_1a0;
          local_18c = local_11c * fVar12 + local_12c * fVar17 + local_13c * fVar14 + local_19c;
          local_188 = local_118 * fVar12 + local_128 * fVar17 + local_138 * fVar14 + local_198;
          local_184 = local_114 * fVar12 + local_124 * fVar17 + local_134 * fVar14 + local_194;
          if (local_1ac == (local_1a8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_1b0,0x10);
          }
          pfVar11 = (float *)(local_1ac * 0x10 + local_1b0);
          local_1b8 = (float)((int)fVar1 + 1);
          *pfVar11 = local_190;
          pfVar11[1] = local_18c;
          pfVar11[2] = local_188;
          pfVar11[3] = local_184;
          local_1ac = local_1ac + 1;
        } while ((int)local_1b8 < (int)param_6);
      }
      local_1b8 = (float)((int)fVar9 + 1);
      fVar12 = local_1a4;
    } while ((int)local_1b8 < local_c4);
  }
  fVar12 = -(local_f4 * _DAT_01b056e0 + fVar12);
  fVar14 = DAT_01b057b0 * fVar12;
  fVar9 = fVar12 * DAT_01b057b4;
  fVar12 = fVar12 * DAT_01b057b8;
  local_190 = local_120 * fVar12 + local_130 * fVar9 + local_140 * fVar14 + local_1a0;
  local_18c = local_11c * fVar12 + local_12c * fVar9 + local_13c * fVar14 + local_19c;
  local_188 = local_118 * fVar12 + local_128 * fVar9 + local_138 * fVar14 + local_198;
  local_184 = local_114 * fVar12 + local_124 * fVar9 + local_134 * fVar14 + local_194;
  if (local_1ac == (local_1a8 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_1b0,0x10);
  }
  pfVar11 = (float *)(local_1ac * 0x10 + local_1b0);
  *pfVar11 = local_190;
  pfVar11[1] = local_18c;
  pfVar11[2] = local_188;
  pfVar11[3] = local_184;
  local_1ac = local_1ac + 1;
  iVar16 = 0;
  if (0 < (int)local_1ac) {
    iVar10 = 0;
    do {
      fVar12 = *(float *)(local_1b0 + iVar10);
      pfVar11 = (float *)(local_1b0 + iVar10);
      iVar16 = iVar16 + 1;
      iVar10 = iVar10 + 0x10;
      fVar14 = param_7[1];
      fVar9 = param_7[2];
      fVar17 = param_7[3];
      fVar1 = pfVar11[1];
      fVar2 = param_7[5];
      fVar3 = param_7[6];
      fVar4 = param_7[7];
      fVar5 = pfVar11[2];
      fVar6 = param_7[9];
      fVar7 = param_7[10];
      fVar8 = param_7[0xb];
      *pfVar11 = fVar5 * param_7[8] + param_7[4] * fVar1 + fVar12 * *param_7 + param_7[0xc];
      pfVar11[1] = fVar6 * fVar5 + fVar1 * fVar2 + fVar12 * fVar14 + param_7[0xd];
      pfVar11[2] = fVar5 * fVar7 + fVar1 * fVar3 + fVar12 * fVar9 + param_7[0xe];
      pfVar11[3] = fVar5 * fVar8 + fVar1 * fVar4 + fVar12 * fVar17 + param_7[0xf];
    } while (iVar16 < (int)local_1ac);
  }
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = -0.0;
  local_1a4 = 1.4013e-45;
  if (0 < (int)param_6) {
    iVar16 = 1;
    local_1c0 = param_6;
    do {
      if (local_17c == (float)((uint)local_178 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_180,0x10);
      }
      puVar13 = (undefined4 *)((int)local_17c * 0x10 + (int)local_180);
      *puVar13 = 0;
      puVar13[1] = iVar16;
      puVar13[2] = iVar16 % (int)param_6 + 1;
      puVar13[3] = 0xffffffff;
      local_17c = (float)((int)local_17c + 1);
      iVar16 = iVar16 + 1;
      local_1c0 = (float)((int)local_1c0 + -1);
    } while (local_1c0 != 0.0);
  }
  fVar12 = (float)(param_5 + -2 + local_c4 * 2);
  fVar14 = local_17c;
  fVar9 = local_178;
  if (0 < (int)fVar12) {
    local_170 = fVar12;
    do {
      if (0 < (int)param_6) {
        local_1b4 = 1.4013e-45;
        local_1c0 = param_6;
        do {
          fVar12 = (float)((int)local_1b4 + -1 + (int)local_1a4);
          local_3c = (float)((int)param_6 + (int)fVar12);
          local_164 = (float)((int)local_1a4 + (int)local_1b4 % (int)param_6);
          fVar17 = (float)((int)local_164 + (int)param_6);
          if (fVar14 == (float)((uint)fVar9 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_180,0x10);
            fVar14 = local_17c;
          }
          pfVar11 = (float *)((int)fVar14 * 0x10 + (int)local_180);
          *pfVar11 = fVar12;
          pfVar11[1] = local_3c;
          pfVar11[2] = fVar17;
          pfVar11[3] = -NAN;
          local_17c = (float)((int)local_17c + 1);
          if (local_17c == (float)((uint)local_178 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_180,0x10);
          }
          pfVar11 = (float *)((int)local_17c * 0x10 + (int)local_180);
          *pfVar11 = local_164;
          pfVar11[1] = fVar12;
          pfVar11[2] = fVar17;
          pfVar11[3] = -NAN;
          local_1b4 = (float)((int)local_1b4 + 1);
          fVar14 = (float)((int)local_17c + 1);
          local_1c0 = (float)((int)local_1c0 + -1);
          fVar9 = local_178;
          local_17c = fVar14;
        } while (local_1c0 != 0.0);
      }
      local_1a4 = (float)((int)local_1a4 + (int)param_6);
      local_170 = (float)((int)local_170 + -1);
    } while (local_170 != 0.0);
  }
  if (0 < (int)param_6) {
    local_164 = (float)((int)local_1a4 + (int)param_6);
    iVar16 = 1;
    local_1c0 = param_6;
    while( true ) {
      iVar10 = iVar16 % (int)param_6 + (int)local_1a4;
      if (fVar14 == (float)((uint)fVar9 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_180,0x10);
        fVar14 = local_17c;
      }
      piVar15 = (int *)((int)fVar14 * 0x10 + (int)local_180);
      *piVar15 = iVar10;
      piVar15[1] = iVar16 + -1 + (int)local_1a4;
      piVar15[2] = (int)local_164;
      piVar15[3] = -1;
      fVar14 = (float)((int)local_17c + 1);
      iVar16 = iVar16 + 1;
      local_1c0 = (float)((int)local_1c0 + -1);
      local_17c = fVar14;
      if (local_1c0 == 0.0) break;
      fVar9 = local_178;
    }
  }
  FUN_00a145b0(&local_1b0);
  FUN_00ecd090(&local_180);
  local_17c = 0.0;
  if (-1 < (int)local_178) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_180,(int)local_178 << 4);
  }
  local_180 = 0.0;
  local_178 = -0.0;
  local_1ac = 0;
  if (-1 < (int)local_1a8) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1b0,local_1a8 << 4);
  }
  return;
}

