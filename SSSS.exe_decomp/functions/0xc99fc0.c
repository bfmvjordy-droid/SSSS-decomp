// rea decompile_all
// name: FUN_00c99fc0
// address: 0xc99fc0
// body: available
// range: 0xc99fc0-0xc9b4b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c99fc0(int param_1,undefined4 *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float *pfVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  byte bVar14;
  float fVar15;
  int iVar16;
  undefined4 *puVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float local_1bc;
  int local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_15c;
  int local_158;
  int local_154;
  float local_150;
  float local_14c;
  uint local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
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
  float local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_14;
  
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_174 = 0.0;
  local_148 = 0x7fffffff;
  do {
    local_154 = param_5 + -1;
    if (local_154 < 0) {
      return;
    }
    iVar23 = *param_4 + param_6;
    local_158 = param_3;
    switch(*(undefined1 *)(iVar23 + 8)) {
    case 0:
    case 6:
      local_78 = *(float *)(param_3 + 0x28);
      fVar21 = *(float *)(iVar23 + 0xc0);
      local_80 = *(float *)(param_3 + 0x20);
      local_7c = *(float *)(param_3 + 0x24);
      local_74 = *(undefined4 *)(param_3 + 0x2c);
      local_88 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                        0x7f000000U - (int)fVar21);
      fVar3 = (2.0 - local_88 * fVar21) * local_88;
      fVar3 = (2.0 - fVar3 * fVar21) * fVar3;
      fVar3 = fVar3 * (2.0 - fVar3 * fVar21) * local_80;
      fVar21 = *(float *)(iVar23 + 0xc4);
      local_e4 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                        0x7f000000U - (int)fVar21);
      fVar4 = (2.0 - local_e4 * fVar21) * local_e4;
      fVar4 = (2.0 - fVar4 * fVar21) * fVar4;
      fVar4 = fVar4 * (2.0 - fVar4 * fVar21) * local_7c;
      fVar21 = *(float *)(iVar23 + 200);
      local_94 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                        0x7f000000U - (int)fVar21);
      fVar5 = (2.0 - local_94 * fVar21) * local_94;
      fVar5 = (2.0 - fVar5 * fVar21) * fVar5;
      fVar21 = (2.0 - fVar5 * fVar21) * fVar5 * local_78;
      local_180 = fVar21 * *(float *)(iVar23 + 0x30) +
                  *(float *)(iVar23 + 0x20) * fVar4 + *(float *)(iVar23 + 0x10) * fVar3;
      local_17c = *(float *)(iVar23 + 0x34) * fVar21 +
                  *(float *)(iVar23 + 0x24) * fVar4 + *(float *)(iVar23 + 0x14) * fVar3;
      local_178 = *(float *)(iVar23 + 0x38) * fVar21 +
                  *(float *)(iVar23 + 0x28) * fVar4 + *(float *)(iVar23 + 0x18) * fVar3;
      local_174 = *(float *)(iVar23 + 0x2c) * fVar4 + *(float *)(iVar23 + 0x1c) * fVar3 +
                  *(float *)(iVar23 + 0x3c) * fVar21;
      goto LAB_00c9a1d3;
    default:
      goto LAB_00c9acfe;
    case 2:
    case 7:
      *(undefined4 *)(iVar23 + 0xd0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar23 + 0xd4) = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(iVar23 + 0xd8) = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(iVar23 + 0xdc) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(iVar23 + 0xe0) = *(undefined4 *)(param_3 + 0x20);
      *(undefined4 *)(iVar23 + 0xe4) = *(undefined4 *)(param_3 + 0x24);
      *(undefined4 *)(iVar23 + 0xe8) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(iVar23 + 0xec) = *(undefined4 *)(param_3 + 0x2c);
      local_1ac = *(float *)(param_3 + 0x44);
      local_1b0 = *(float *)(param_3 + 0x40);
      local_1a8 = *(float *)(param_3 + 0x48);
      local_1a0 = *(float *)(param_3 + 0x50);
      local_1a4 = *(float *)(param_3 + 0x4c);
      local_c4 = *(float *)(param_3 + 0x5c);
      local_198 = *(float *)(param_3 + 0x58);
      local_19c = *(float *)(param_3 + 0x54);
      break;
    case 3:
LAB_00c9a1d3:
      *(undefined4 *)(iVar23 + 0xd0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar23 + 0xd4) = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(iVar23 + 0xd8) = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(iVar23 + 0xdc) = *(undefined4 *)(param_3 + 0x1c);
      fVar21 = *(float *)(param_3 + 0x24);
      fVar3 = *(float *)(param_3 + 0x28);
      fVar4 = *(float *)(param_3 + 0x20);
      *(float *)(iVar23 + 0xe0) = *(float *)(iVar23 + 0x10) * fVar4;
      *(float *)(iVar23 + 0xe4) = *(float *)(iVar23 + 0x14) * fVar4;
      *(float *)(iVar23 + 0xe8) = *(float *)(iVar23 + 0x18) * fVar4;
      *(float *)(iVar23 + 0xec) = fVar4 * *(float *)(iVar23 + 0x1c);
      *(float *)(iVar23 + 0xe0) = *(float *)(iVar23 + 0x20) * fVar21 + *(float *)(iVar23 + 0xe0);
      *(float *)(iVar23 + 0xe4) = *(float *)(iVar23 + 0x24) * fVar21 + *(float *)(iVar23 + 0xe4);
      *(float *)(iVar23 + 0xe8) = *(float *)(iVar23 + 0x28) * fVar21 + *(float *)(iVar23 + 0xe8);
      *(float *)(iVar23 + 0xec) = *(float *)(iVar23 + 0x2c) * fVar21 + *(float *)(iVar23 + 0xec);
      *(float *)(iVar23 + 0xe0) = *(float *)(iVar23 + 0x30) * fVar3 + *(float *)(iVar23 + 0xe0);
      *(float *)(iVar23 + 0xe4) = *(float *)(iVar23 + 0x34) * fVar3 + *(float *)(iVar23 + 0xe4);
      *(float *)(iVar23 + 0xe8) = *(float *)(iVar23 + 0x38) * fVar3 + *(float *)(iVar23 + 0xe8);
      *(float *)(iVar23 + 0xec) = fVar3 * *(float *)(iVar23 + 0x3c) + *(float *)(iVar23 + 0xec);
      local_1b0 = *(float *)(param_3 + 0x40);
      fVar21 = *(float *)(param_3 + 0x50);
      local_1ac = *(float *)(param_3 + 0x44);
      local_1a8 = *(float *)(param_3 + 0x48);
      local_1a4 = *(float *)(param_3 + 0x4c);
      fVar3 = *(float *)(param_3 + 0x54);
      fVar4 = *(float *)(param_3 + 0x58);
      local_1a0 = fVar4 * *(float *)(iVar23 + 0x30) +
                  *(float *)(iVar23 + 0x20) * fVar3 + *(float *)(iVar23 + 0x10) * fVar21;
      local_19c = *(float *)(iVar23 + 0x34) * fVar4 +
                  *(float *)(iVar23 + 0x24) * fVar3 + *(float *)(iVar23 + 0x14) * fVar21;
      local_198 = *(float *)(iVar23 + 0x38) * fVar4 +
                  *(float *)(iVar23 + 0x28) * fVar3 + *(float *)(iVar23 + 0x18) * fVar21;
      local_c4 = *(float *)(iVar23 + 0x3c) * fVar4 +
                 fVar3 * *(float *)(iVar23 + 0x2c) + *(float *)(iVar23 + 0x1c) * fVar21;
      break;
    case 4:
      local_1ac = *(float *)(iVar23 + 0xd4);
      local_1b0 = *(float *)(iVar23 + 0xd0);
      local_1a8 = *(float *)(iVar23 + 0xd8);
      local_1a0 = *(float *)(iVar23 + 0xe0);
      local_1a4 = *(float *)(iVar23 + 0xdc);
      local_c4 = *(float *)(iVar23 + 0xec);
      local_198 = *(float *)(iVar23 + 0xe8);
      local_19c = *(float *)(iVar23 + 0xe4);
    }
    local_150 = (float)param_2[2] * (float)((int)*(short *)(iVar23 + 0xb8) << 0x10);
    local_110 = 0x49742400;
    local_104 = 0x49742400;
    local_10c = 0x49742400;
    local_108 = 0x49742400;
    local_14 = ABS(local_1a4);
    local_d0 = ABS(local_1a0);
    local_cc = ABS(local_19c);
    local_c8 = ABS(local_198);
    local_c4 = ABS(local_c4);
    local_1b8._0_1_ = 2;
    if (1e+06 <= ABS(local_1ac)) {
      local_1b8._0_1_ = 0;
    }
    if (1e+06 <= ABS(local_1a8)) {
      bVar18 = 0;
    }
    else {
      bVar18 = 4;
    }
    local_1bc._0_1_ = 2;
    if (1e+06 <= local_cc) {
      local_1bc._0_1_ = 0;
    }
    if (1e+06 <= local_c8) {
      bVar19 = 0;
    }
    else {
      bVar19 = 4;
    }
    bVar19 = local_d0 < 1e+06 | bVar19 | local_1bc._0_1_;
    local_1bc._0_1_ = 2;
    if (NAN(local_1ac)) {
      local_1bc._0_1_ = 0;
    }
    if (NAN(local_1a8)) {
      bVar20 = 0;
    }
    else {
      bVar20 = 4;
    }
    bVar20 = !NAN(local_1b0) | bVar20 | local_1bc._0_1_;
    local_1bc._0_1_ = 2;
    if (NAN(local_19c)) {
      local_1bc._0_1_ = 0;
    }
    if (NAN(local_198)) {
      bVar14 = 0;
    }
    else {
      bVar14 = 4;
    }
    if ((byte)((!NAN(local_1a0) | bVar14 | local_1bc._0_1_) &
              (ABS(local_1b0) < 1e+06 | bVar18 | (byte)local_1b8) & bVar19 & bVar20) != 7) {
      local_1b0 = DAT_01b05790;
      local_1a8 = DAT_01b05798;
      local_1a0 = DAT_01b05790;
      local_1ac = DAT_01b05794;
      local_1a4 = DAT_01b0579c;
      local_19c = DAT_01b05794;
      local_198 = DAT_01b05798;
    }
    uVar12 = *param_2;
    *(undefined4 *)(iVar23 + 0x50) = *(undefined4 *)(iVar23 + 0x60);
    *(undefined4 *)(iVar23 + 0x54) = *(undefined4 *)(iVar23 + 100);
    *(undefined4 *)(iVar23 + 0x58) = *(undefined4 *)(iVar23 + 0x68);
    *(undefined4 *)(iVar23 + 0x5c) = uVar12;
    uVar9 = FUN_00e80690(*(undefined1 *)(iVar23 + 0xba));
    fVar21 = (float)((uVar9 + 0x3b800) * 0x1000);
    if (uVar9 == 0) {
      fVar21 = 0.0;
    }
    fVar3 = local_1a8 * local_1a8 + local_1ac * local_1ac + local_1b0 * local_1b0;
    if (fVar21 * fVar21 < fVar3) {
      fVar4 = fVar3 * 0.5;
      local_b4 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar3 = local_b4 * 1.5 - local_b4 * fVar4 * local_b4 * local_b4;
      fVar3 = fVar3 * 1.5 - fVar3 * fVar4 * fVar3 * fVar3;
      fVar21 = (fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar4) * fVar21;
      local_1b0 = fVar21 * local_1b0;
      local_1ac = fVar21 * local_1ac;
      local_1a8 = fVar21 * local_1a8;
      local_1a4 = fVar21 * local_1a4;
    }
    *(float *)(iVar23 + 0x60) = local_1b0 * local_150 + *(float *)(iVar23 + 0x60);
    *(float *)(iVar23 + 100) = local_150 * local_1ac + *(float *)(iVar23 + 100);
    *(float *)(iVar23 + 0x68) = local_150 * local_1a8 + *(float *)(iVar23 + 0x68);
    *(float *)(iVar23 + 0x6c) = local_150 * local_1a4 + *(float *)(iVar23 + 0x6c);
    *(undefined4 *)(iVar23 + 0x6c) = param_2[3];
    fVar21 = *(float *)(iVar23 + 0x80);
    fVar3 = *(float *)(iVar23 + 0x84);
    fVar4 = *(float *)(iVar23 + 0x88);
    fVar5 = *(float *)(iVar23 + 0x8c);
    *(undefined4 *)(iVar23 + 0x70) = *(undefined4 *)(iVar23 + 0x80);
    *(undefined4 *)(iVar23 + 0x74) = *(undefined4 *)(iVar23 + 0x84);
    *(undefined4 *)(iVar23 + 0x78) = *(undefined4 *)(iVar23 + 0x88);
    *(undefined4 *)(iVar23 + 0x7c) = *(undefined4 *)(iVar23 + 0x8c);
    local_138 = local_150 * _DAT_01b056e0;
    local_140 = local_1a0 * local_138;
    local_13c = local_138 * local_19c;
    local_138 = local_138 * local_198;
    local_f0 = (local_138 * local_138 + local_140 * local_140 + local_13c * local_13c) * 0.4052847;
    uVar9 = FUN_00e80690(*(undefined1 *)(iVar23 + 0xbb));
    fVar15 = (float)((uVar9 + 0x3b800) * 0x1000);
    if (uVar9 == 0) {
      fVar15 = 0.0;
    }
    local_8c = (float)((int)((int)_DAT_01b058e0 + 0x7f800000U ^ (uint)_DAT_01b058e0) >> 0x1f &
                      0x7f000000U - (int)_DAT_01b058e0);
    fVar6 = (2.0 - local_8c * _DAT_01b058e0) * local_8c;
    fVar6 = (2.0 - fVar6 * _DAT_01b058e0) * fVar6;
    local_9c = fVar6 * (2.0 - fVar6 * _DAT_01b058e0) * fVar15 * local_150;
    local_84 = 0x3f666666;
    local_14c = local_9c;
    if (0.9 <= local_9c) {
      local_14c = 0.9;
    }
    fVar15 = local_14c * local_14c;
    if ((NAN(local_f0) || NAN(fVar15)) || local_f0 < fVar15 == (local_f0 == fVar15)) {
      fVar6 = 0.0;
      if (0.0 < local_f0) {
        fVar6 = local_f0 * 0.5;
        local_e8 = (float)(0x5f375a86U - ((int)local_f0 >> 1) & (int)local_f0 + 0x7f800000 >> 0x1f);
        fVar7 = local_e8 * 1.5 - local_e8 * fVar6 * local_e8 * local_e8;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar6 * fVar7 * fVar7;
        fVar6 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar6;
      }
      fVar6 = fVar6 * local_14c;
      fVar7 = fVar6 * local_140;
      fVar8 = fVar6 * local_13c;
      local_138 = fVar6 * local_138;
      fVar6 = ((DAT_01b055f0 - fVar15 * 0.822948) - fVar15 * fVar15 * 0.130529) -
              fVar15 * 0.044408 * fVar15 * fVar15;
    }
    else {
      fVar6 = ((DAT_01b055f0 - local_f0 * 0.822948) - local_f0 * local_f0 * 0.130529) -
              local_f0 * 0.044408 * local_f0 * local_f0;
      fVar8 = local_13c;
      fVar7 = local_140;
      fVar15 = local_f0;
    }
    local_170 = fVar7 * fVar5 + fVar21 * fVar6 + (fVar4 * fVar8 - fVar3 * local_138);
    local_16c = fVar5 * fVar8 + fVar3 * fVar6 + (fVar21 * local_138 - fVar7 * fVar4);
    local_168 = fVar5 * local_138 + fVar4 * fVar6 + (fVar7 * fVar3 - fVar21 * fVar8);
    fVar21 = fVar5 * fVar6 - (fVar3 * fVar8 + fVar21 * fVar7 + fVar4 * local_138);
    fVar3 = local_168 * local_168 + local_16c * local_16c + local_170 * local_170 + fVar21 * fVar21;
    fVar4 = fVar3 * 0.5;
    local_e0 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = local_e0 * 1.5 - local_e0 * fVar4 * local_e0 * local_e0;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar4 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar4;
    *(float *)(iVar23 + 0xa0) = fVar7 * 2.0;
    *(float *)(iVar23 + 0xa4) = fVar8 * 2.0;
    *(float *)(iVar23 + 0xa8) = local_138 * 2.0;
    *(float *)(iVar23 + 0xac) = fVar6 * 2.0;
    fVar4 = 0.0;
    if (0.0 < fVar15) {
      fVar4 = SQRT(fVar15);
    }
    fVar4 = fVar4 * _DAT_01b058e0;
    *(float *)(iVar23 + 0x80) = local_170 * fVar3;
    *(float *)(iVar23 + 0xac) = fVar4;
    *(float *)(iVar23 + 0x84) = local_16c * fVar3;
    *(float *)(iVar23 + 0x88) = local_168 * fVar3;
    *(float *)(iVar23 + 0x8c) = fVar3 * fVar21;
    FUN_009b6fd0(iVar23 + 0x80);
    fVar21 = *(float *)(iVar23 + 0x90);
    fVar3 = *(float *)(iVar23 + 0x94);
    fVar4 = *(float *)(iVar23 + 0x98);
    *(float *)(iVar23 + 0x40) =
         *(float *)(iVar23 + 0x60) -
         (fVar4 * *(float *)(iVar23 + 0x30) +
         fVar3 * *(float *)(iVar23 + 0x20) + fVar21 * *(float *)(iVar23 + 0x10));
    *(float *)(iVar23 + 0x44) =
         *(float *)(iVar23 + 100) -
         (*(float *)(iVar23 + 0x34) * fVar4 +
         *(float *)(iVar23 + 0x24) * fVar3 + *(float *)(iVar23 + 0x14) * fVar21);
    *(float *)(iVar23 + 0x48) =
         *(float *)(iVar23 + 0x68) -
         (*(float *)(iVar23 + 0x38) * fVar4 +
         *(float *)(iVar23 + 0x28) * fVar3 + *(float *)(iVar23 + 0x18) * fVar21);
    *(float *)(iVar23 + 0x4c) =
         *(float *)(iVar23 + 0x6c) -
         (fVar4 * *(float *)(iVar23 + 0x3c) +
         fVar3 * *(float *)(iVar23 + 0x2c) + *(float *)(iVar23 + 0x1c) * fVar21);
LAB_00c9acfe:
    if (*(char *)(iVar23 + 8) == '\x06') {
      *(undefined4 *)(iVar23 + 0xd0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar23 + 0xd4) = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(iVar23 + 0xd8) = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(iVar23 + 0xdc) = *(undefined4 *)(param_3 + 0x1c);
      FUN_009daa20(iVar23 + 0x10,&local_180);
      local_130 = local_130 * *(float *)(iVar23 + 0xc0);
      local_12c = *(float *)(iVar23 + 0xc4) * local_12c;
      local_128 = *(float *)(iVar23 + 200) * local_128;
      local_124 = *(float *)(iVar23 + 0xcc) * local_124;
      FUN_009daaf0(iVar23 + 0x10,&local_130);
    }
    local_ec = *(float *)(iVar23 + 0xd8) * *(float *)(iVar23 + 0xd8) +
               *(float *)(iVar23 + 0xd0) * *(float *)(iVar23 + 0xd0) +
               *(float *)(iVar23 + 0xd4) * *(float *)(iVar23 + 0xd4);
    local_90 = *(float *)(iVar23 + 0xe8) * *(float *)(iVar23 + 0xe8) +
               *(float *)(iVar23 + 0xe0) * *(float *)(iVar23 + 0xe0) +
               *(float *)(iVar23 + 0xe4) * *(float *)(iVar23 + 0xe4);
    uVar9 = FUN_00e80690(*(undefined1 *)(iVar23 + 0xba));
    fVar21 = (float)((uVar9 + 0x3b800) * 0x1000);
    if (uVar9 == 0) {
      fVar21 = 0.0;
    }
    local_d8 = fVar21 * fVar21;
    uVar9 = FUN_00e80690(*(undefined1 *)(iVar23 + 0xbb));
    local_1bc = (float)((uVar9 + 0x3b800) * 0x1000);
    if (uVar9 == 0) {
      local_1bc = 0.0;
    }
    if ((local_d8 < local_ec) || (NAN(local_ec))) {
      if (NAN(local_ec) || local_ec < 0.0 == (local_ec == 0.0)) {
        fVar3 = local_ec * 0.5;
        local_f4 = (float)(0x5f375a86U - ((int)local_ec >> 1) & (int)local_ec + 0x7f800000 >> 0x1f);
        fVar4 = local_f4 * 1.5 - local_f4 * fVar3 * local_f4 * local_f4;
        fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
        fVar3 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar3;
      }
      else {
        fVar3 = 0.0;
      }
      fVar21 = fVar21 * fVar3;
      *(float *)(iVar23 + 0xd0) = *(float *)(iVar23 + 0xd0) * fVar21;
      *(float *)(iVar23 + 0xd4) = *(float *)(iVar23 + 0xd4) * fVar21;
      *(float *)(iVar23 + 0xd8) = *(float *)(iVar23 + 0xd8) * fVar21;
      *(float *)(iVar23 + 0xdc) = *(float *)(iVar23 + 0xdc) * fVar21;
      if (NAN(local_ec)) {
        *(float *)(iVar23 + 0xd0) = DAT_01b05790;
        *(float *)(iVar23 + 0xd4) = DAT_01b05794;
        *(float *)(iVar23 + 0xd8) = DAT_01b05798;
        *(float *)(iVar23 + 0xdc) = DAT_01b0579c;
      }
    }
    if ((local_1bc * local_1bc < local_90) || (NAN(local_90))) {
      if (NAN(local_90) || local_90 < 0.0 == (local_90 == 0.0)) {
        fVar3 = local_90 * 0.5;
        local_dc = (float)(0x5f375a86U - ((int)local_90 >> 1) & (int)local_90 + 0x7f800000 >> 0x1f);
        fVar21 = local_dc * 1.5 - local_dc * fVar3 * local_dc * local_dc;
        fVar21 = fVar21 * 1.5 - fVar21 * fVar3 * fVar21 * fVar21;
        fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar3;
      }
      else {
        fVar21 = 0.0;
      }
      local_1bc = local_1bc * fVar21;
      *(float *)(iVar23 + 0xe0) = *(float *)(iVar23 + 0xe0) * local_1bc;
      *(float *)(iVar23 + 0xe4) = *(float *)(iVar23 + 0xe4) * local_1bc;
      *(float *)(iVar23 + 0xe8) = *(float *)(iVar23 + 0xe8) * local_1bc;
      *(float *)(iVar23 + 0xec) = local_1bc * *(float *)(iVar23 + 0xec);
      if (NAN(local_90)) {
        *(float *)(iVar23 + 0xe0) = DAT_01b05790;
        *(float *)(iVar23 + 0xe4) = DAT_01b05794;
        *(float *)(iVar23 + 0xe8) = DAT_01b05798;
        *(float *)(iVar23 + 0xec) = DAT_01b0579c;
      }
    }
    uVar10 = *(byte *)(iVar23 + 9) + 1;
    *(char *)(iVar23 + 9) = (char)uVar10;
    if ((uVar10 & 3) == 0) {
      if ((uVar10 & 0xf) == 0) {
        if (uVar10 == 0x100) {
          *(undefined1 *)(iVar23 + 9) = 0xff;
          goto LAB_00c9b472;
        }
        *(undefined1 *)(iVar23 + 9) = 0;
        iVar24 = 1;
      }
      else {
        iVar24 = 0;
      }
      local_15c = *(float *)(iVar23 + 0xb0);
      if (1.0 <= *(float *)(iVar23 + 0xb0)) {
        local_15c = 1.0;
      }
      pfVar1 = (float *)(iVar23 + 0xfc + iVar24 * 0x10);
      local_98 = *(float *)(iVar23 + 0xd4) * *(float *)(iVar23 + 0xd4) +
                 *(float *)(iVar23 + 0xd0) * *(float *)(iVar23 + 0xd0) +
                 *(float *)(iVar23 + 0xd8) * *(float *)(iVar23 + 0xd8) +
                 local_15c * local_15c *
                 (*(float *)(iVar23 + 0xe0) * *(float *)(iVar23 + 0xe0) +
                  *(float *)(iVar23 + 0xe4) * *(float *)(iVar23 + 0xe4) +
                 *(float *)(iVar23 + 0xe8) * *(float *)(iVar23 + 0xe8));
      local_d4 = *pfVar1;
      local_144 = local_98;
      if (local_98 < local_d4) {
        local_144 = local_d4;
      }
      *pfVar1 = local_144;
      iVar16 = (iVar24 + 0xf) * 0x10;
      puVar17 = (undefined4 *)(iVar16 + iVar23);
      fVar21 = *(float *)(iVar16 + iVar23) - *(float *)(iVar23 + 0x60);
      fVar4 = (float)puVar17[1] - *(float *)(iVar23 + 100);
      iVar16 = (uint)*(byte *)(iVar23 + 0xbc) * 0x20 + 100 + param_1;
      fVar3 = (float)puVar17[2] - *(float *)(iVar23 + 0x68);
      if (*(float *)(iVar16 + 0x10 + iVar24 * 4) < fVar21 * fVar21 + fVar4 * fVar4 + fVar3 * fVar3)
      {
LAB_00c9b3be:
        *(ushort *)(iVar23 + 10 + iVar24 * 2) =
             ((ushort)*(byte *)(iVar24 + 0x13d + param_1) << 7 |
             *(ushort *)(iVar23 + 10 + iVar24 * 2) & 0x7f) << 7;
        local_5c = *(undefined4 *)(iVar23 + 100);
        local_58 = *(undefined4 *)(iVar23 + 0x68);
        *puVar17 = *(undefined4 *)(iVar23 + 0x60);
        puVar17[1] = local_5c;
        puVar17[2] = local_58;
        local_54 = 0;
        puVar17[3] = 0;
        uVar12 = FUN_00c269c0(iVar23 + 0x80);
        *(undefined4 *)(iVar23 + 0x110 + iVar24 * 4) = uVar12;
      }
      else {
        iVar11 = 0;
        local_120 = *(int *)(iVar23 + 0x110 + iVar24 * 4);
        local_11c = 0;
        local_118 = 0;
        local_114 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_1b8 = 0;
        do {
          *(undefined1 *)((int)&local_50 + iVar11) = *(undefined1 *)((int)&local_120 + local_1b8);
          puVar2 = (undefined1 *)((int)&local_40 + local_1b8);
          local_1b8 = local_1b8 + 1;
          *(undefined1 *)((int)&local_50 + iVar11 + 1) = *puVar2;
          iVar11 = iVar11 + 2;
        } while (iVar11 < 0x10);
        local_30 = local_50;
        local_2c = local_4c;
        local_28 = local_48;
        local_24 = local_44;
        iVar11 = 0;
        iVar22 = 0;
        do {
          *(undefined2 *)((int)&local_70 + iVar11 * 2) = *(undefined2 *)((int)&local_30 + iVar22);
          *(undefined2 *)((int)&local_70 + iVar11 * 2 + 2) =
               *(undefined2 *)((int)&local_40 + iVar22);
          iVar11 = iVar11 + 2;
          iVar22 = iVar22 + 2;
        } while (iVar11 < 8);
        local_120 = local_70;
        local_b0 = local_70 + -0x80;
        local_118 = local_68;
        local_11c = local_6c;
        local_ac = local_6c + -0x80;
        local_a8 = local_68 + -0x80;
        local_114 = local_64;
        local_a4 = local_64 + -0x80;
        fVar5 = (float)local_b0 * 0.00859375 - *(float *)(iVar23 + 0x80);
        fVar4 = (float)local_ac * 0.00859375 - *(float *)(iVar23 + 0x84);
        fVar3 = (float)local_a8 * 0.00859375 - *(float *)(iVar23 + 0x88);
        fVar21 = (float)local_a4 * 0.00859375 - *(float *)(iVar23 + 0x8c);
        if (*(float *)(iVar16 + 0x18 + iVar24 * 4) <
            fVar21 * fVar21 + fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3) goto LAB_00c9b3be;
        uVar10 = *(ushort *)(iVar23 + 10 + iVar24 * 2) & 0x7f;
        uVar9 = (ushort)uVar10;
        *(ushort *)(iVar23 + 10 + iVar24 * 2) =
             (uVar9 - (short)((int)uVar10 >> 6)) + 1 |
             ((ushort)*(byte *)(iVar24 + 0x13d + param_1) << 7 | uVar9) << 7;
      }
      param_3 = local_158;
    }
LAB_00c9b472:
    uVar13 = *(ushort *)(iVar23 + 0xc) & 0x7f;
    uVar10 = *(ushort *)(iVar23 + 10) & 0x7f;
    if (uVar10 <= uVar13) {
      uVar10 = uVar13;
    }
    if ((int)uVar10 <= (int)local_148) {
      local_148 = uVar10;
    }
    param_4 = param_4 + 1;
    param_3 = param_3 + 0x80;
    param_5 = local_154;
  } while( true );
}

