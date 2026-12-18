// rea decompile_all
// name: FUN_00b1e0e0
// address: 0xb1e0e0
// body: available
// range: 0xb1e0e0-0xb1ed42 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b1e0e0(float *param_1,float *param_2,float *param_3)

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
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  float local_1c0 [4];
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180 [7];
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140 [7];
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  
  pfVar17 = param_1;
  pfVar19 = local_1c0;
  for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
    *pfVar19 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar19 = pfVar19 + 1;
  }
  FUN_009da0f0();
  iVar18 = 4;
  pfVar17 = param_2 + 2;
  pfVar19 = local_140 + 2;
  do {
    iVar18 = iVar18 + -1;
    pfVar19[-2] = local_1c0[3] * pfVar17[1] +
                  local_1c0[2] * *pfVar17 + local_1c0[1] * pfVar17[-1] + local_1c0[0] * pfVar17[-2];
    pfVar19[-1] = local_1a4 * pfVar17[1] +
                  *pfVar17 * local_1a8 + local_1ac * pfVar17[-1] + local_1b0 * pfVar17[-2];
    *pfVar19 = local_194 * pfVar17[1] +
               *pfVar17 * local_198 + local_19c * pfVar17[-1] + local_1a0 * pfVar17[-2];
    pfVar19[1] = local_184 * pfVar17[1] +
                 *pfVar17 * local_188 + local_18c * pfVar17[-1] + local_190 * pfVar17[-2];
    pfVar17 = pfVar17 + 4;
    pfVar19 = pfVar19 + 4;
  } while (iVar18 != 0);
  pfVar17 = local_1c0;
  for (iVar18 = 0x10; iVar18 != 0; iVar18 = iVar18 + -1) {
    *pfVar17 = *param_2;
    param_2 = param_2 + 1;
    pfVar17 = pfVar17 + 1;
  }
  FUN_009da0f0();
  iVar18 = 4;
  pfVar17 = param_1 + 2;
  pfVar19 = local_180 + 2;
  do {
    iVar18 = iVar18 + -1;
    pfVar19[-2] = pfVar17[1] * local_1c0[3] +
                  *pfVar17 * local_1c0[2] + pfVar17[-1] * local_1c0[1] + pfVar17[-2] * local_1c0[0];
    pfVar19[-1] = pfVar17[1] * local_1a4 +
                  *pfVar17 * local_1a8 + pfVar17[-1] * local_1ac + pfVar17[-2] * local_1b0;
    *pfVar19 = pfVar17[1] * local_194 +
               *pfVar17 * local_198 + pfVar17[-1] * local_19c + pfVar17[-2] * local_1a0;
    pfVar19[1] = pfVar17[1] * local_184 +
                 *pfVar17 * local_188 + pfVar17[-1] * local_18c + pfVar17[-2] * local_190;
    pfVar17 = pfVar17 + 4;
    pfVar19 = pfVar19 + 4;
  } while (iVar18 != 0);
  local_ec = DAT_01b05794;
  local_f0 = DAT_01b05790;
  local_e0 = DAT_01b057a0;
  local_e8 = DAT_01b05798;
  local_e4 = DAT_01b0579c;
  local_d4 = DAT_01b057ac;
  local_dc = DAT_01b057a4;
  local_d8 = DAT_01b057a8;
  local_c8 = DAT_01b057b8;
  local_d0 = DAT_01b057b0;
  local_cc = DAT_01b057b4;
  local_bc = DAT_01b057c4;
  local_c4 = DAT_01b057bc;
  local_c0 = DAT_01b057c0;
  local_b8 = DAT_01b057c8;
  local_b4 = DAT_01b057cc;
  FUN_009da1e0(&local_f0);
  FUN_009da1e0(&local_f0);
  fVar1 = ABS(local_180[0]);
  if (ABS(local_180[0]) < ABS(local_140[0])) {
    fVar1 = ABS(local_140[0]);
  }
  fVar2 = ABS(local_180[1]);
  if (ABS(local_180[1]) < ABS(local_140[1])) {
    fVar2 = ABS(local_140[1]);
  }
  fVar3 = ABS(local_180[2]);
  if (ABS(local_180[2]) < ABS(local_140[2])) {
    fVar3 = ABS(local_140[2]);
  }
  fVar4 = ABS(local_180[3]);
  if (ABS(local_180[3]) < ABS(local_140[3])) {
    fVar4 = ABS(local_140[3]);
  }
  fVar5 = ABS(local_180[4]);
  if (ABS(local_180[4]) < ABS(local_140[4])) {
    fVar5 = ABS(local_140[4]);
  }
  fVar6 = ABS(local_180[5]);
  if (ABS(local_180[5]) < ABS(local_140[5])) {
    fVar6 = ABS(local_140[5]);
  }
  fVar7 = ABS(local_180[6]);
  if (ABS(local_180[6]) < ABS(local_140[6])) {
    fVar7 = ABS(local_140[6]);
  }
  fVar8 = ABS(local_164);
  if (ABS(local_164) < ABS(local_124)) {
    fVar8 = ABS(local_124);
  }
  fVar9 = ABS(local_160);
  if (ABS(local_160) < ABS(local_120)) {
    fVar9 = ABS(local_120);
  }
  fVar10 = ABS(local_15c);
  if (ABS(local_15c) < ABS(local_11c)) {
    fVar10 = ABS(local_11c);
  }
  fVar11 = ABS(local_158);
  if (ABS(local_158) < ABS(local_118)) {
    fVar11 = ABS(local_118);
  }
  fVar12 = ABS(local_154);
  if (ABS(local_154) < ABS(local_114)) {
    fVar12 = ABS(local_114);
  }
  fVar13 = ABS(local_150);
  if (ABS(local_150) < ABS(local_110)) {
    fVar13 = ABS(local_110);
  }
  fVar14 = ABS(local_14c);
  if (ABS(local_14c) < ABS(local_10c)) {
    fVar14 = ABS(local_10c);
  }
  fVar15 = ABS(local_148);
  if (ABS(local_148) < ABS(local_108)) {
    fVar15 = ABS(local_108);
  }
  fVar16 = ABS(local_144);
  if (ABS(local_144) < ABS(local_104)) {
    fVar16 = ABS(local_104);
  }
  if (fVar2 < fVar1) {
    fVar2 = fVar1;
  }
  if (fVar6 < fVar5) {
    fVar6 = fVar5;
  }
  if (fVar10 < fVar9) {
    fVar10 = fVar9;
  }
  if (fVar14 < fVar13) {
    fVar14 = fVar13;
  }
  if (fVar4 < fVar3) {
    fVar4 = fVar3;
  }
  if (fVar8 < fVar7) {
    fVar8 = fVar7;
  }
  if (fVar12 < fVar11) {
    fVar12 = fVar11;
  }
  if (fVar16 < fVar15) {
    fVar16 = fVar15;
  }
  if (fVar4 < fVar2) {
    fVar4 = fVar2;
  }
  if (fVar8 < fVar6) {
    fVar8 = fVar6;
  }
  if (fVar12 < fVar10) {
    fVar12 = fVar10;
  }
  if (fVar16 < fVar14) {
    fVar16 = fVar14;
  }
  if (fVar8 < fVar4) {
    fVar8 = fVar4;
  }
  if (fVar16 < fVar12) {
    fVar16 = fVar12;
  }
  if (fVar16 < fVar8) {
    fVar16 = fVar8;
  }
  if (fVar16 < *param_3) {
    return 1;
  }
  return 0;
}

