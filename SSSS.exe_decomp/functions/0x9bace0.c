// rea decompile_all
// name: FUN_009bace0
// address: 0x9bace0
// body: available
// range: 0x9bace0-0x9bbdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009bace0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  float local_1e4 [3];
  undefined4 local_1d8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined1 local_164 [4];
  float local_160 [4];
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
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a0 [6];
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60 [7];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar1 = DAT_01b055f0;
  local_1d8 = DAT_01b057f0;
  pfVar10 = local_60;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar10 = *param_1;
    param_1 = param_1 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_60[3] = 0.0;
  local_44 = 0.0;
  local_34 = 0.0;
  local_24 = DAT_01b055f0;
  *param_2 = local_30;
  param_2[1] = local_2c;
  param_2[2] = local_28;
  param_2[3] = fVar1;
  local_120 = local_60[0];
  local_11c = local_60[1];
  local_118 = local_60[2];
  local_114 = 0.0;
  local_110 = local_60[4];
  local_10c = local_60[5];
  local_108 = local_60[6];
  local_104 = 0.0;
  local_100 = local_40;
  iVar13 = 0;
  local_fc = local_3c;
  local_f8 = local_38;
  local_f4 = 0.0;
  do {
    local_e0 = local_120;
    local_dc = local_11c;
    local_d4 = local_114;
    local_d0 = local_110;
    local_d8 = local_118;
    local_c8 = local_108;
    local_c4 = local_104;
    local_cc = local_10c;
    local_bc = local_fc;
    local_b8 = local_f8;
    local_c0 = local_100;
    local_b4 = local_f4;
    FUN_009cb750(local_164,&local_e0);
    FUN_009cac20();
    local_160[0] = local_e0;
    local_160[1] = local_dc;
    local_160[3] = local_d4;
    local_160[2] = local_d8;
    local_150 = local_d0;
    local_148 = local_c8;
    local_14c = local_cc;
    local_144 = local_c4;
    local_13c = local_bc;
    local_140 = local_c0;
    local_138 = local_b8;
    local_134 = local_b4;
    FUN_009caca0(local_a0);
    local_1e4[0] = _DAT_01b056e0;
    FUN_009cb1b0(local_1e4,local_160);
    iVar13 = iVar13 + 1;
    if (0x1d < iVar13) break;
    cVar7 = FUN_009cb2b0(&local_e0,local_1d8);
  } while (cVar7 == '\0');
  param_2[0x2c] = local_120;
  param_2[0x2d] = local_11c;
  param_2[0x2e] = local_118;
  param_2[0x30] = local_110;
  param_2[0x31] = local_10c;
  param_2[0x2f] = local_114;
  param_2[0x34] = local_100;
  param_2[0x32] = local_108;
  param_2[0x33] = local_104;
  param_2[0x35] = local_fc;
  param_2[0x36] = local_f8;
  param_2[0x37] = local_f4;
  local_1c0 = param_2[0x2c];
  local_1bc = param_2[0x2d];
  local_1b8 = param_2[0x2e];
  fVar1 = local_1b8 * local_1b8 + local_1bc * local_1bc + local_1c0 * local_1c0;
  if (0.0 < fVar1) {
    fVar2 = fVar1 * 0.5;
    local_1e4[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = local_1e4[0] * 1.5 - local_1e4[0] * fVar2 * local_1e4[0] * local_1e4[0];
    fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
    local_1b4 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  }
  else {
    local_1b4 = 0.0;
  }
  local_1c0 = local_1c0 * local_1b4;
  local_1a0 = param_2[0x30];
  local_19c = param_2[0x31];
  local_198 = param_2[0x32];
  local_1bc = local_1bc * local_1b4;
  local_1b8 = local_1b8 * local_1b4;
  local_1b4 = param_2[0x2f] * local_1b4;
  fVar1 = local_198 * local_198 + local_19c * local_19c + local_1a0 * local_1a0;
  if (NAN(fVar1) || fVar1 < 0.0 == (fVar1 == 0.0)) {
    fVar2 = fVar1 * 0.5;
    local_1e4[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = local_1e4[0] * 1.5 - local_1e4[0] * fVar2 * local_1e4[0] * local_1e4[0];
    fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
    local_194 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  }
  else {
    local_194 = 0.0;
  }
  local_180 = param_2[0x34];
  local_1a0 = local_1a0 * local_194;
  local_17c = param_2[0x35];
  local_178 = param_2[0x36];
  local_19c = local_19c * local_194;
  local_198 = local_198 * local_194;
  local_194 = param_2[0x33] * local_194;
  fVar1 = local_178 * local_178 + local_17c * local_17c + local_180 * local_180;
  if (0.0 < fVar1) {
    fVar2 = fVar1 * 0.5;
    local_1e4[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar1 = local_1e4[0] * 1.5 - local_1e4[0] * fVar2 * local_1e4[0] * local_1e4[0];
    fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
    local_174 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  }
  else {
    local_174 = 0.0;
  }
  local_180 = local_180 * local_174;
  local_17c = local_17c * local_174;
  local_178 = local_178 * local_174;
  local_174 = param_2[0x37] * local_174;
  if (0.0 <= (local_178 * local_19c - local_17c * local_198) * local_1c0 +
             (local_198 * local_180 - local_178 * local_1a0) * local_1bc +
             (local_17c * local_1a0 - local_19c * local_180) * local_1b8) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0xf;
  }
  if ((uVar9 & 1) != 0) {
    local_1c0 = -local_1c0;
  }
  if ((uVar9 & 2) != 0) {
    local_1bc = -local_1bc;
  }
  if ((uVar9 & 4) != 0) {
    local_1b8 = -local_1b8;
  }
  if ((uVar9 & 8) != 0) {
    local_1b4 = -local_1b4;
  }
  local_160[0] = local_1c0;
  *(bool *)((int)param_2 + 0xe2) = uVar9 != 0;
  local_160[3] = local_1b4;
  local_160[1] = local_1bc;
  local_160[2] = local_1b8;
  pfVar10 = param_2 + 4;
  local_150 = local_1a0;
  local_14c = local_19c;
  local_148 = local_198;
  local_144 = local_194;
  local_140 = local_180;
  local_13c = local_17c;
  local_138 = local_178;
  local_134 = local_174;
  FUN_009b36e0(local_160);
  fVar1 = param_2[7] * param_2[7] +
          param_2[6] * param_2[6] + *pfVar10 * *pfVar10 + param_2[5] * param_2[5];
  fVar2 = fVar1 * 0.5;
  local_1e4[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
  fVar1 = local_1e4[0] * 1.5 - local_1e4[0] * fVar2 * local_1e4[0] * local_1e4[0];
  fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  *pfVar10 = *pfVar10 * fVar1;
  param_2[5] = fVar1 * param_2[5];
  param_2[6] = fVar1 * param_2[6];
  param_2[7] = fVar1 * param_2[7];
  FUN_009b6fd0(pfVar10);
  local_ec = param_2[1];
  local_f0 = *param_2;
  local_e8 = param_2[2];
  local_e4 = param_2[3];
  FUN_009ae540(&local_120);
  local_a0[0] = local_e0;
  local_a0[3] = 0.0;
  local_a0[2] = local_d8;
  local_a0[1] = local_dc;
  local_88 = local_c8;
  local_a0[5] = local_cc;
  local_a0[4] = local_d0;
  local_7c = local_bc;
  local_84 = 0;
  local_80 = local_c0;
  local_70 = local_b0;
  local_74 = 0;
  local_64 = DAT_01b055f0;
  local_78 = local_b8;
  local_6c = local_ac;
  local_68 = local_a8;
  pfVar10 = local_a0;
  pfVar16 = local_160;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar16 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar16 = pfVar16 + 1;
  }
  FUN_009da0f0();
  iVar13 = 4;
  pfVar10 = local_60 + 2;
  pfVar16 = param_2 + 0xe;
  do {
    iVar13 = iVar13 + -1;
    pfVar16[-2] = local_160[3] * pfVar10[1] +
                  local_160[2] * *pfVar10 + local_160[1] * pfVar10[-1] + local_160[0] * pfVar10[-2];
    pfVar16[-1] = local_144 * pfVar10[1] +
                  local_148 * *pfVar10 + local_14c * pfVar10[-1] + local_150 * pfVar10[-2];
    *pfVar16 = local_134 * pfVar10[1] +
               local_138 * *pfVar10 + local_13c * pfVar10[-1] + local_140 * pfVar10[-2];
    pfVar16[1] = local_124 * pfVar10[1] +
                 local_128 * *pfVar10 + local_12c * pfVar10[-1] + local_130 * pfVar10[-2];
    local_64 = DAT_01b055fc;
    fVar3 = DAT_01b055f8;
    fVar2 = DAT_01b055f4;
    fVar1 = DAT_01b055f0;
    pfVar10 = pfVar10 + 4;
    pfVar16 = pfVar16 + 4;
  } while (iVar13 != 0);
  local_1a0 = DAT_01b055f0;
  local_194 = DAT_01b055fc;
  local_19c = DAT_01b055f4;
  local_198 = DAT_01b055f8;
  param_2[8] = param_2[0xc];
  param_2[9] = param_2[0x11];
  param_2[10] = param_2[0x16];
  param_2[0xb] = param_2[0x1b];
  param_2[0xb] = local_64;
  fVar14 = ABS(param_2[9] - fVar2);
  fVar2 = ABS(param_2[10] - fVar3);
  if (NAN(fVar14) || fVar14 < 0.001 == (fVar14 == 0.001)) {
    bVar18 = 0;
  }
  else {
    bVar18 = 2;
  }
  if (NAN(fVar2) || fVar2 < 0.001 == (fVar2 == 0.001)) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  if (0.001 < ABS(param_2[0xb] - local_64)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 8;
  }
  *(bool *)(param_2 + 0x38) =
       (byte)(bVar8 | bVar12 | bVar18 | ABS(param_2[8] - fVar1) <= 0.001) != 0xf;
  fVar1 = param_2[8];
  fVar14 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar1) * fVar14;
  fVar2 = param_2[9];
  fVar15 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar2) * fVar15;
  fVar3 = param_2[10];
  local_1e4[0] = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                        0x7f000000U - (int)fVar3);
  fVar4 = (2.0 - local_1e4[0] * fVar3) * local_1e4[0];
  fVar4 = (2.0 - fVar4 * fVar3) * fVar4;
  local_a0[1] = 0.0;
  local_a0[2] = 0.0;
  local_a0[3] = 0.0;
  local_a0[4] = 0.0;
  local_88 = 0.0;
  local_84 = 0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_a0[0] = (2.0 - fVar14 * fVar1) * fVar14;
  local_a0[5] = fVar15 * (2.0 - fVar15 * fVar2);
  local_78 = (2.0 - fVar4 * fVar3) * fVar4;
  pfVar10 = local_a0;
  pfVar16 = local_60;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar16 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar16 = pfVar16 + 1;
  }
  FUN_009da0f0();
  pfVar10 = param_2 + 0xe;
  pfVar16 = param_2 + 0x1e;
  uVar9 = 4;
  do {
    uVar19 = uVar9;
    pfVar16[-2] = local_60[3] * pfVar10[1] +
                  local_60[2] * *pfVar10 + local_60[1] * pfVar10[-1] + local_60[0] * pfVar10[-2];
    pfVar16[-1] = local_44 * pfVar10[1] +
                  local_60[6] * *pfVar10 + local_60[5] * pfVar10[-1] + local_60[4] * pfVar10[-2];
    *pfVar16 = local_34 * pfVar10[1] +
               local_38 * *pfVar10 + local_3c * pfVar10[-1] + local_40 * pfVar10[-2];
    pfVar16[1] = local_24 * pfVar10[1] +
                 local_28 * *pfVar10 + local_2c * pfVar10[-1] + local_30 * pfVar10[-2];
    pfVar10 = pfVar10 + 4;
    pfVar16 = pfVar16 + 4;
    uVar9 = uVar19 - 1;
  } while (uVar19 - 1 != 0);
  fVar1 = ABS(param_2[0x20] - DAT_01b057a0);
  if (ABS(param_2[0x20] - DAT_01b057a0) < ABS(param_2[0x1c] - DAT_01b05790)) {
    fVar1 = ABS(param_2[0x1c] - DAT_01b05790);
  }
  fVar2 = ABS(param_2[0x21] - DAT_01b057a4);
  if (ABS(param_2[0x21] - DAT_01b057a4) < ABS(param_2[0x1d] - DAT_01b05794)) {
    fVar2 = ABS(param_2[0x1d] - DAT_01b05794);
  }
  fVar3 = ABS(param_2[0x22] - DAT_01b057a8);
  if (ABS(param_2[0x22] - DAT_01b057a8) < ABS(param_2[0x1e] - DAT_01b05798)) {
    fVar3 = ABS(param_2[0x1e] - DAT_01b05798);
  }
  fVar14 = ABS(param_2[0x23] - DAT_01b057ac);
  if (ABS(param_2[0x23] - DAT_01b057ac) < ABS(param_2[0x1f] - DAT_01b0579c)) {
    fVar14 = ABS(param_2[0x1f] - DAT_01b0579c);
  }
  fVar4 = ABS(param_2[0x28] - DAT_01b057c0);
  if (ABS(param_2[0x28] - DAT_01b057c0) < ABS(param_2[0x24] - DAT_01b057b0)) {
    fVar4 = ABS(param_2[0x24] - DAT_01b057b0);
  }
  fVar15 = ABS(param_2[0x29] - DAT_01b057c4);
  if (ABS(param_2[0x29] - DAT_01b057c4) < ABS(param_2[0x25] - DAT_01b057b4)) {
    fVar15 = ABS(param_2[0x25] - DAT_01b057b4);
  }
  fVar5 = ABS(param_2[0x2a] - DAT_01b057c8);
  if (ABS(param_2[0x2a] - DAT_01b057c8) < ABS(param_2[0x26] - DAT_01b057b8)) {
    fVar5 = ABS(param_2[0x26] - DAT_01b057b8);
  }
  fVar6 = ABS(param_2[0x2b] - DAT_01b057cc);
  if (ABS(param_2[0x2b] - DAT_01b057cc) < ABS(param_2[0x27] - DAT_01b057bc)) {
    fVar6 = ABS(param_2[0x27] - DAT_01b057bc);
  }
  if (fVar4 < fVar1) {
    fVar4 = fVar1;
  }
  if (fVar15 < fVar2) {
    fVar15 = fVar2;
  }
  if (fVar5 < fVar3) {
    fVar5 = fVar3;
  }
  if (fVar6 < fVar14) {
    fVar6 = fVar14;
  }
  if (0.001 < fVar4) {
    uVar19 = 0;
  }
  if (0.001 < fVar15) {
    uVar9 = 0;
  }
  else {
    uVar9 = 2;
  }
  if (0.001 < fVar5) {
    uVar17 = 0;
  }
  else {
    uVar17 = 4;
  }
  if (0.001 < fVar6) {
    uVar11 = 0;
  }
  else {
    uVar11 = 8;
  }
  *(bool *)((int)param_2 + 0xe1) = (uVar11 | uVar9 | uVar19 | uVar17) != 0xf;
  return;
}

