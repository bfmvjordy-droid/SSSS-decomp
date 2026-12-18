// rea decompile_all
// name: FUN_00ec8e50
// address: 0xec8e50
// body: available
// range: 0xec8e50-0xec9b1b inclusive
// range: 0xec9b20-0xec9d8c inclusive
// range: 0xec9d90-0xeca0ac inclusive
// range: 0xeca0b0-0xeca143 inclusive
// range: 0xeca150-0xeca5b2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec8e50(float *param_1,float *param_2,float param_3,int param_4,int param_5,float *param_6
                 )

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
  int iVar11;
  float fVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  float fVar16;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  uint local_1a4;
  uint local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  int local_17c;
  uint local_178;
  uint local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  int local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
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
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_100 = *param_2 - *param_1;
  local_fc = param_2[1] - param_1[1];
  local_1b4 = param_5 >> 1;
  local_1a8 = 0;
  local_1a4 = 0;
  local_f8 = param_2[2] - param_1[2];
  local_1a0 = 0x80000000;
  fVar12 = local_f8 * local_f8 + local_fc * local_fc + local_100 * local_100;
  if (0.0 < fVar12) {
    local_198 = SQRT(fVar12);
    if (0.0 < local_198) {
      if (0.0 < fVar12) {
        fVar16 = fVar12 * 0.5;
        fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
        fVar12 = fVar12 * 1.5 - fVar12 * fVar16 * fVar12 * fVar12;
        fVar12 = fVar12 * 1.5 - fVar12 * fVar16 * fVar12 * fVar12;
        local_f4 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar16;
      }
      else {
        local_f4 = 0.0;
      }
      local_100 = local_f4 * local_100;
      local_fc = local_fc * local_f4;
      local_f8 = local_f8 * local_f4;
      local_f4 = (param_2[3] - param_1[3]) * local_f4;
      if (0.99999 <=
          ABS(local_f8 * DAT_01b057b8 + local_fc * DAT_01b057b4 + local_100 * DAT_01b057b0)) {
        local_120 = DAT_01b05790;
        local_11c = DAT_01b05794;
        local_118 = DAT_01b05798;
        local_114 = DAT_01b0579c;
        local_110 = DAT_01b057a0;
        local_10c = DAT_01b057a4;
        local_108 = DAT_01b057a8;
        local_104 = DAT_01b057ac;
        local_100 = DAT_01b057b0;
        local_fc = DAT_01b057b4;
        local_f8 = DAT_01b057b8;
        local_f4 = DAT_01b057bc;
      }
      else {
        local_194 = local_f8 * DAT_01b057b0 - local_100 * DAT_01b057b8;
        local_108 = local_100 * DAT_01b057b4 - local_fc * DAT_01b057b0;
        local_110 = local_fc * DAT_01b057b8 - local_f8 * DAT_01b057b4;
        fVar12 = local_108 * local_108 + local_194 * local_194 + local_110 * local_110;
        if (0.0 < fVar12) {
          fVar16 = fVar12 * 0.5;
          fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
          fVar12 = fVar12 * 1.5 - fVar12 * fVar16 * fVar12 * fVar12;
          fVar12 = fVar12 * 1.5 - fVar12 * fVar16 * fVar12 * fVar12;
          local_104 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar16;
        }
        else {
          local_104 = 0.0;
        }
        local_110 = local_110 * local_104;
        local_10c = local_194 * local_104;
        local_108 = local_104 * local_108;
        local_104 = local_104 * 0.0;
        local_11c = local_108 * local_100 - local_f8 * local_110;
        local_118 = local_110 * local_fc - local_10c * local_100;
        local_120 = local_10c * local_f8 - local_108 * local_fc;
        local_64 = 0;
        local_114 = 0.0;
        local_70 = local_120;
        local_6c = local_11c;
        local_68 = local_118;
        local_60 = local_110;
        local_5c = local_10c;
        local_58 = local_108;
        local_54 = local_104;
      }
      goto LAB_00ec929a;
    }
  }
  else {
    local_198 = 0.0;
  }
  local_120 = DAT_01b05790;
  local_11c = DAT_01b05794;
  local_118 = DAT_01b05798;
  local_114 = DAT_01b0579c;
  local_110 = DAT_01b057a0;
  local_10c = DAT_01b057a4;
  local_108 = DAT_01b057a8;
  local_104 = DAT_01b057ac;
  local_100 = DAT_01b057b0;
  local_fc = DAT_01b057b4;
  local_f8 = DAT_01b057b8;
  local_f4 = DAT_01b057bc;
LAB_00ec929a:
  local_78 = DAT_01b057b8;
  local_7c = DAT_01b057b4;
  local_190 = _DAT_01b056e0 * (*param_1 + *param_2);
  local_18c = (param_1[1] + param_2[1]) * _DAT_01b056e0;
  local_80 = DAT_01b057b0;
  local_74 = DAT_01b057bc;
  iVar11 = (param_4 + -1 + local_1b4 * 2) * param_5 + 2;
  local_188 = (param_1[2] + param_2[2]) * _DAT_01b056e0;
  local_184 = (param_1[3] + param_2[3]) * _DAT_01b056e0;
  local_98 = -local_198 * _DAT_01b056e0;
  local_a0 = local_98 * DAT_01b057b0;
  local_9c = local_98 * DAT_01b057b4;
  local_98 = local_98 * DAT_01b057b8;
  local_d0 = -local_a0;
  local_cc = -local_9c;
  local_c8 = -local_98;
  local_40 = local_d0 - local_a0;
  local_3c = local_cc - local_9c;
  local_38 = local_c8 - local_98;
  local_30 = DAT_01b057a0 * DAT_01b055d0;
  local_2c = DAT_01b057a4 * DAT_01b055d0;
  local_28 = DAT_01b057a8 * DAT_01b055d0;
  local_24 = DAT_01b055d0 * DAT_01b057ac;
  local_144 = local_1b4;
  if (0 < iVar11) {
    FUN_009afb80(&local_19c,&PTR_vftable_01b05524,&local_1a8,iVar11,0x10);
  }
  fVar16 = _DAT_01b056e0 * local_198 + param_3;
  fVar1 = fVar16 * DAT_01b057b0;
  fVar12 = fVar16 * DAT_01b057b4;
  fVar16 = fVar16 * DAT_01b057b8;
  local_b4 = local_114 * fVar1;
  local_170 = local_100 * fVar16 + fVar12 * local_110 + local_120 * fVar1 + local_190;
  local_16c = local_fc * fVar16 + fVar12 * local_10c + fVar1 * local_11c + local_18c;
  local_168 = local_f8 * fVar16 + fVar12 * local_108 + local_118 * fVar1 + local_188;
  local_164 = fVar12 * local_104 + local_b4 + local_f4 * fVar16 + local_184;
  if (local_1a4 == (local_1a0 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_1a8,0x10);
  }
  fVar16 = (float)local_144;
  pfVar17 = (float *)(local_1a4 * 0x10 + local_1a8);
  fVar12 = (float)local_144;
  *pfVar17 = local_170;
  pfVar17[1] = local_16c;
  pfVar17[2] = local_168;
  pfVar17[3] = local_164;
  fVar12 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  local_1a4 = local_1a4 + 1;
  fVar12 = (2.0 - fVar12 * fVar16) * fVar12;
  fVar12 = (2.0 - fVar12 * fVar16) * fVar12;
  fVar1 = (2.0 - fVar12 * fVar16) * fVar12 * _DAT_01b058f0;
  fVar16 = (float)param_5;
  fVar12 = (float)param_5;
  fVar12 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  local_1b4 = local_1b4 + -1;
  fVar12 = (2.0 - fVar12 * fVar16) * fVar12;
  fVar12 = (2.0 - fVar12 * fVar16) * fVar12;
  fVar12 = fVar12 * (2.0 - fVar12 * fVar16) * _DAT_01b05920;
  if (-1 < local_1b4) {
    do {
      local_d4 = (float)local_1b4 * fVar1;
      FUN_009b2e30(&local_30,&local_d4);
      fVar2 = local_124 * local_124 - _DAT_01b056e0;
      fVar16 = local_128 * DAT_01b05798 + local_12c * DAT_01b05794 + local_130 * DAT_01b05790;
      local_140 = fVar16 * local_130 + fVar2 * DAT_01b05790;
      local_13c = fVar16 * local_12c + fVar2 * DAT_01b05794;
      local_138 = fVar16 * local_128 + fVar2 * DAT_01b05798;
      local_20 = local_12c * DAT_01b05798 - local_128 * DAT_01b05794;
      local_90 = (local_20 * local_124 + local_140) * 2.0;
      local_8c = ((local_128 * DAT_01b05790 - local_130 * DAT_01b05798) * local_124 + local_13c) *
                 2.0;
      local_194 = 0.0;
      local_88 = ((local_130 * DAT_01b05794 - local_12c * DAT_01b05790) * local_124 + local_138) *
                 2.0;
      if (0 < param_5) {
        do {
          fVar4 = local_194;
          local_19c = (float)(int)local_194 * fVar12;
          FUN_009b2e30(&local_80,&local_19c);
          fVar2 = local_a4 * local_a4 - _DAT_01b056e0;
          fVar16 = local_b0 * local_90 + local_ac * local_8c + local_a8 * local_88;
          local_160 = fVar16 * local_b0 + fVar2 * local_90;
          local_15c = fVar16 * local_ac + fVar2 * local_8c;
          local_158 = fVar16 * local_a8 + fVar2 * local_88;
          fVar3 = ((local_ac * local_88 - local_a8 * local_8c) * local_a4 + local_160) * 2.0 *
                  param_3 + local_d0;
          fVar2 = ((local_90 * local_a8 - local_b0 * local_88) * local_a4 + local_15c) * 2.0 *
                  param_3 + local_cc;
          fVar16 = ((local_b0 * local_8c - local_90 * local_ac) * local_a4 + local_158) * 2.0 *
                   param_3 + local_c8;
          local_b8 = local_118 * fVar3;
          local_b4 = local_114 * fVar3;
          local_170 = local_100 * fVar16 + fVar2 * local_110 + local_120 * fVar3 + local_190;
          local_16c = local_fc * fVar16 + fVar2 * local_10c + fVar3 * local_11c + local_18c;
          local_168 = local_f8 * fVar16 + fVar2 * local_108 + local_b8 + local_188;
          local_164 = fVar2 * local_104 + local_b4 + local_f4 * fVar16 + local_184;
          if (local_1a4 == (local_1a0 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_1a8,0x10);
          }
          pfVar17 = (float *)(local_1a4 * 0x10 + local_1a8);
          local_194 = (float)((int)fVar4 + 1);
          *pfVar17 = local_170;
          pfVar17[1] = local_16c;
          pfVar17[2] = local_168;
          pfVar17[3] = local_164;
          local_1a4 = local_1a4 + 1;
        } while ((int)local_194 < param_5);
      }
      local_1b4 = local_1b4 + -1;
    } while (-1 < local_1b4);
  }
  fVar16 = (float)param_4;
  local_19c = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                     0x7f000000U - (int)fVar16);
  local_19c = (2.0 - local_19c * fVar16) * local_19c;
  local_19c = (2.0 - local_19c * fVar16) * local_19c;
  local_19c = (2.0 - local_19c * fVar16) * local_19c;
  iVar11 = param_4;
  while( true ) {
    iVar11 = iVar11 + -1;
    local_194 = (float)iVar11;
    if (iVar11 < 1) break;
    local_1b4 = 0;
    if (0 < param_5) {
      fVar16 = (float)iVar11 * local_19c;
      local_d0 = local_40 * fVar16 + local_a0;
      local_cc = local_3c * fVar16 + local_9c;
      local_c8 = fVar16 * local_38 + local_98;
      do {
        local_d4 = (float)local_1b4 * fVar12;
        FUN_009b2e30(&local_80,&local_d4);
        fVar2 = local_124 * local_124 - _DAT_01b056e0;
        fVar16 = local_128 * DAT_01b05798 + local_12c * DAT_01b05794 + local_130 * DAT_01b05790;
        local_160 = fVar16 * local_130 + fVar2 * DAT_01b05790;
        local_15c = fVar16 * local_12c + fVar2 * DAT_01b05794;
        local_158 = fVar16 * local_128 + fVar2 * DAT_01b05798;
        local_20 = local_12c * DAT_01b05798 - local_128 * DAT_01b05794;
        fVar3 = (local_20 * local_124 + local_160) * 2.0 * param_3 + local_d0;
        fVar2 = ((local_128 * DAT_01b05790 - local_130 * DAT_01b05798) * local_124 + local_15c) *
                2.0 * param_3 + local_cc;
        fVar16 = ((local_130 * DAT_01b05794 - local_12c * DAT_01b05790) * local_124 + local_158) *
                 2.0 * param_3 + local_c8;
        local_b4 = local_114 * fVar3;
        local_170 = local_100 * fVar16 + fVar2 * local_110 + local_120 * fVar3 + local_190;
        local_16c = local_fc * fVar16 + fVar2 * local_10c + fVar3 * local_11c + local_18c;
        local_168 = local_f8 * fVar16 + fVar2 * local_108 + local_118 * fVar3 + local_188;
        local_164 = fVar2 * local_104 + local_b4 + local_f4 * fVar16 + local_184;
        if (local_1a4 == (local_1a0 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_1a8,0x10);
        }
        pfVar17 = (float *)(local_1a4 * 0x10 + local_1a8);
        local_1b4 = local_1b4 + 1;
        *pfVar17 = local_170;
        pfVar17[1] = local_16c;
        pfVar17[2] = local_168;
        pfVar17[3] = local_164;
        local_1a4 = local_1a4 + 1;
      } while (local_1b4 < param_5);
    }
  }
  local_1b4 = 0;
  if (0 < local_144) {
    do {
      local_19c = -(float)local_1b4 * fVar1;
      FUN_009b2e30(&local_30,&local_19c);
      fVar2 = local_124 * local_124 - _DAT_01b056e0;
      fVar16 = local_128 * DAT_01b05798 + local_12c * DAT_01b05794 + local_130 * DAT_01b05790;
      local_160 = fVar16 * local_130 + fVar2 * DAT_01b05790;
      local_15c = fVar16 * local_12c + fVar2 * DAT_01b05794;
      local_158 = local_128 * fVar16 + fVar2 * DAT_01b05798;
      local_20 = local_12c * DAT_01b05798 - local_128 * DAT_01b05794;
      local_d0 = (local_124 * local_20 + local_160) * 2.0;
      local_cc = ((local_128 * DAT_01b05790 - local_130 * DAT_01b05798) * local_124 + local_15c) *
                 2.0;
      local_194 = 0.0;
      local_c8 = ((local_130 * DAT_01b05794 - local_12c * DAT_01b05790) * local_124 + local_158) *
                 2.0;
      if (0 < param_5) {
        do {
          fVar4 = local_194;
          local_d4 = (float)(int)local_194 * fVar12;
          FUN_009b2e30(&local_80,&local_d4);
          fVar16 = local_a4 * local_a4 - _DAT_01b056e0;
          fVar2 = local_b0 * local_d0 + local_ac * local_cc + local_a8 * local_c8;
          local_140 = fVar2 * local_b0 + fVar16 * local_d0;
          local_13c = local_ac * fVar2 + local_cc * fVar16;
          local_138 = local_a8 * fVar2 + local_c8 * fVar16;
          fVar3 = ((local_ac * local_c8 - local_a8 * local_cc) * local_a4 + local_140) * 2.0 *
                  param_3 + local_a0;
          fVar2 = ((local_a8 * local_d0 - local_c8 * local_b0) * local_a4 + local_13c) * 2.0 *
                  param_3 + local_9c;
          fVar16 = ((local_cc * local_b0 - local_ac * local_d0) * local_a4 + local_138) * 2.0 *
                   param_3 + local_98;
          local_b4 = local_114 * fVar3;
          local_170 = local_100 * fVar16 + fVar2 * local_110 + local_120 * fVar3 + local_190;
          local_16c = local_fc * fVar16 + fVar2 * local_10c + fVar3 * local_11c + local_18c;
          local_168 = local_f8 * fVar16 + fVar2 * local_108 + local_118 * fVar3 + local_188;
          local_164 = fVar2 * local_104 + local_b4 + local_f4 * fVar16 + local_184;
          if (local_1a4 == (local_1a0 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_1a8,0x10);
          }
          pfVar17 = (float *)(local_1a4 * 0x10 + local_1a8);
          local_194 = (float)((int)fVar4 + 1);
          *pfVar17 = local_170;
          pfVar17[1] = local_16c;
          pfVar17[2] = local_168;
          pfVar17[3] = local_164;
          local_1a4 = local_1a4 + 1;
        } while ((int)local_194 < param_5);
      }
      local_1b4 = local_1b4 + 1;
    } while (local_1b4 < local_144);
  }
  fVar12 = -(local_198 * _DAT_01b056e0 + param_3);
  fVar16 = DAT_01b057b0 * fVar12;
  fVar1 = fVar12 * DAT_01b057b4;
  fVar12 = fVar12 * DAT_01b057b8;
  local_170 = local_100 * fVar12 + fVar1 * local_110 + local_120 * fVar16 + local_190;
  local_16c = local_fc * fVar12 + fVar1 * local_10c + fVar16 * local_11c + local_18c;
  local_168 = local_f8 * fVar12 + fVar1 * local_108 + local_118 * fVar16 + local_188;
  local_164 = local_f4 * fVar12 + fVar1 * local_104 + local_114 * fVar16 + local_184;
  if (local_1a4 == (local_1a0 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_1a8,0x10);
  }
  pfVar17 = (float *)(local_1a4 * 0x10 + local_1a8);
  *pfVar17 = local_170;
  pfVar17[1] = local_16c;
  pfVar17[2] = local_168;
  pfVar17[3] = local_164;
  local_1a4 = local_1a4 + 1;
  iVar11 = 0;
  if (0 < (int)local_1a4) {
    iVar18 = 0;
    do {
      fVar12 = *(float *)(local_1a8 + iVar18);
      pfVar17 = (float *)(local_1a8 + iVar18);
      iVar11 = iVar11 + 1;
      iVar18 = iVar18 + 0x10;
      fVar16 = param_6[1];
      fVar1 = param_6[2];
      fVar2 = param_6[3];
      fVar3 = pfVar17[1];
      fVar4 = param_6[5];
      fVar5 = param_6[6];
      fVar6 = param_6[7];
      fVar7 = pfVar17[2];
      fVar8 = param_6[9];
      fVar9 = param_6[10];
      fVar10 = param_6[0xb];
      *pfVar17 = param_6[0xc] + param_6[8] * fVar7 + fVar3 * param_6[4] + fVar12 * *param_6;
      pfVar17[1] = fVar7 * fVar8 + fVar4 * fVar3 + fVar16 * fVar12 + param_6[0xd];
      pfVar17[2] = fVar9 * fVar7 + fVar5 * fVar3 + fVar1 * fVar12 + param_6[0xe];
      pfVar17[3] = fVar7 * fVar10 + fVar3 * fVar6 + fVar2 * fVar12 + param_6[0xf];
    } while (iVar11 < (int)local_1a4);
  }
  local_17c = 0;
  local_178 = 0;
  local_174 = 0x80000000;
  if (0 < param_5) {
    local_1ac = 1;
    local_1b0 = param_5;
    do {
      if (local_178 == (local_174 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_17c,0x10);
      }
      puVar13 = (undefined4 *)(local_178 * 0x10 + local_17c);
      *puVar13 = 0;
      puVar13[1] = local_1ac;
      puVar13[2] = local_1ac % param_5 + 1;
      puVar13[3] = 0xffffffff;
      local_178 = local_178 + 1;
      local_1ac = local_1ac + 1;
      local_1b0 = local_1b0 + -1;
    } while (local_1b0 != 0);
  }
  local_1b4 = 1;
  iVar11 = 1;
  fVar12 = (float)(param_4 + -2 + local_144 * 2);
  uVar14 = local_178;
  uVar19 = local_174;
  if (0 < (int)fVar12) {
    local_198 = fVar12;
    do {
      if (0 < param_5) {
        local_1ac = 1;
        local_1b0 = param_5;
        do {
          fVar12 = (float)(local_1ac + -1 + local_1b4);
          local_bc = (float)((int)fVar12 + param_5);
          local_19c = (float)(local_1ac % param_5 + local_1b4);
          fVar16 = (float)((int)local_19c + param_5);
          if (uVar14 == (uVar19 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_17c,0x10);
            uVar14 = local_178;
          }
          pfVar17 = (float *)(uVar14 * 0x10 + local_17c);
          *pfVar17 = fVar12;
          pfVar17[1] = local_bc;
          pfVar17[2] = fVar16;
          pfVar17[3] = -NAN;
          local_178 = local_178 + 1;
          if (local_178 == (local_174 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_17c,0x10);
          }
          pfVar17 = (float *)(local_178 * 0x10 + local_17c);
          *pfVar17 = local_19c;
          pfVar17[1] = fVar12;
          pfVar17[2] = fVar16;
          pfVar17[3] = -NAN;
          local_1ac = local_1ac + 1;
          uVar14 = local_178 + 1;
          local_1b0 = local_1b0 + -1;
          uVar19 = local_174;
          local_178 = uVar14;
        } while (local_1b0 != 0);
      }
      iVar11 = local_1b4 + param_5;
      local_198 = (float)((int)local_198 + -1);
      local_1b4 = iVar11;
    } while (local_198 != 0.0);
  }
  if (0 < param_5) {
    local_198 = 1.4013e-45;
    local_1b0 = param_5;
    while( true ) {
      local_c0 = (int)local_198 % param_5 + iVar11;
      if (uVar14 == (uVar19 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_17c,0x10);
        uVar14 = local_178;
      }
      piVar15 = (int *)(uVar14 * 0x10 + local_17c);
      *piVar15 = local_c0;
      piVar15[1] = (int)local_198 + -1 + iVar11;
      piVar15[2] = iVar11 + param_5;
      piVar15[3] = -1;
      local_198 = (float)((int)local_198 + 1);
      uVar14 = local_178 + 1;
      local_1b0 = local_1b0 + -1;
      local_178 = uVar14;
      if (local_1b0 == 0) break;
      uVar19 = local_174;
    }
  }
  FUN_00a145b0(&local_1a8);
  FUN_00ecd090(&local_17c);
  local_178 = 0;
  if (-1 < (int)local_174) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_17c,local_174 << 4);
  }
  local_17c = 0;
  local_174 = 0x80000000;
  local_1a4 = 0;
  if (-1 < (int)local_1a0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1a8,local_1a0 << 4);
  }
  return;
}

