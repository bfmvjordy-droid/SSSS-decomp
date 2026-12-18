// rea decompile_all
// name: FUN_00b434b0
// address: 0xb434b0
// body: available
// range: 0xb434b0-0xb4419e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b434b0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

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
  byte bVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  byte bVar22;
  float fVar23;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float afStack_80 [31];
  
  fVar15 = DAT_01b057f0;
  fVar17 = DAT_01b055f0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar11 = *param_4 - *param_3;
  fVar21 = (param_5[2] - param_3[2]) * (param_4[1] - param_3[1]) -
           (param_5[1] - param_3[1]) * (param_4[2] - param_3[2]);
  fVar5 = (param_4[2] - param_3[2]) * (*param_5 - *param_3) - (param_5[2] - param_3[2]) * fVar11;
  fVar4 = (param_5[1] - param_3[1]) * fVar11 - (param_4[1] - param_3[1]) * (*param_5 - *param_3);
  fVar23 = fVar4 * fVar4 + fVar5 * fVar5 + fVar21 * fVar21;
  if (0.0 < fVar23) {
    fVar7 = fVar23 * 0.5;
    fVar23 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
    fVar23 = fVar23 * 1.5 - fVar23 * fVar7 * fVar23 * fVar23;
    fVar23 = fVar23 * 1.5 - fVar23 * fVar7 * fVar23 * fVar23;
    fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar23 * fVar7;
  }
  else {
    fVar23 = 0.0;
  }
  fVar21 = fVar23 * fVar21;
  fVar5 = fVar5 * fVar23;
  fVar23 = fVar23 * fVar4;
  local_e4 = -(fVar23 * param_3[2] + fVar5 * param_3[1] + *param_3 * fVar21);
  fVar10 = local_e4 * DAT_01b055f0 + fVar23 * fVar3 + fVar5 * fVar2 + fVar21 * fVar1;
  fVar4 = fVar1 - fVar10 * fVar21;
  fVar9 = fVar2 - fVar5 * fVar10;
  fVar7 = fVar3 - fVar23 * fVar10;
  if ((int)fVar10 < 0) {
    local_e4 = -local_e4;
    local_f0 = -fVar21;
    local_ec = -fVar5;
    local_e8 = -fVar23;
  }
  else {
    local_f0 = fVar21;
    local_ec = fVar5;
    local_e8 = fVar23;
  }
  fVar20 = *param_3 - fVar4;
  fVar19 = param_3[1] - fVar9;
  fVar8 = param_3[2] - fVar7;
  fVar12 = *param_4 - fVar4;
  fVar13 = param_4[1] - fVar9;
  fVar14 = param_4[2] - fVar7;
  fVar4 = *param_5 - fVar4;
  fVar9 = param_5[1] - fVar9;
  fVar7 = param_5[2] - fVar7;
  fVar6 = (fVar4 * fVar5 - fVar9 * fVar21) * fVar14 +
          (fVar7 * fVar21 - fVar23 * fVar4) * fVar13 + (fVar9 * fVar23 - fVar7 * fVar5) * fVar12;
  fVar4 = (fVar5 * fVar20 - fVar19 * fVar21) * fVar7 +
          (fVar8 * fVar21 - fVar23 * fVar20) * fVar9 + (fVar19 * fVar23 - fVar8 * fVar5) * fVar4;
  fVar21 = (fVar12 * fVar5 - fVar13 * fVar21) * fVar8 +
           fVar19 * (fVar14 * fVar21 - fVar23 * fVar12) +
           (fVar13 * fVar23 - fVar14 * fVar5) * fVar20;
  if (param_7 != (float *)0x0) {
    fVar5 = fVar4 + fVar6 + fVar21;
    fVar23 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    fVar23 = (2.0 - fVar23 * fVar5) * fVar23;
    fVar23 = (2.0 - fVar23 * fVar5) * fVar23;
    fVar23 = fVar23 * (2.0 - fVar23 * fVar5);
    *param_7 = fVar23 * fVar6;
    param_7[1] = fVar4 * fVar23;
    param_7[2] = fVar21 * fVar23;
    param_7[3] = fVar23 * 0.0;
  }
  bVar16 = 2;
  if (fVar4 <= fVar15) {
    bVar16 = 0;
  }
  if (fVar21 <= fVar15) {
    bVar22 = 0;
  }
  else {
    bVar22 = 4;
  }
  if ((byte)(bVar22 | bVar16 | fVar15 < fVar6) == 7) {
    *param_6 = local_f0;
    param_6[1] = local_ec;
    param_6[2] = local_e8;
    param_6[3] = local_e4;
    *param_1 = fVar10 * fVar10;
    return;
  }
  fVar23 = param_4[1] - param_3[1];
  fVar5 = param_4[2] - param_3[2];
  fVar4 = *param_5 - *param_4;
  fVar7 = param_5[1] - param_4[1];
  fVar9 = param_5[2] - param_4[2];
  fVar10 = *param_3 - *param_5;
  fVar6 = param_3[1] - param_5[1];
  fVar8 = param_3[2] - param_5[2];
  fVar21 = fVar5 * fVar5 + fVar11 * fVar11 + fVar23 * fVar23;
  fVar15 = fVar9 * fVar9 + fVar4 * fVar4 + fVar7 * fVar7;
  fVar12 = fVar6 * fVar6 + fVar10 * fVar10 + fVar8 * fVar8;
  fVar20 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar21) {
    fVar20 = fVar21;
  }
  fVar21 = DAT_01b057f4;
  if (DAT_01b057f4 < fVar15) {
    fVar21 = fVar15;
  }
  fVar15 = DAT_01b057f8;
  if (DAT_01b057f8 < fVar12) {
    fVar15 = fVar12;
  }
  fVar12 = DAT_01b057fc;
  if (DAT_01b057fc < 0.0) {
    fVar12 = 0.0;
  }
  fVar19 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                  0x7f000000U - (int)fVar20);
  fVar19 = (2.0 - fVar19 * fVar20) * fVar19;
  fVar19 = (2.0 - fVar19 * fVar20) * fVar19;
  local_d0 = (2.0 - fVar19 * fVar20) * fVar19 *
             ((fVar3 - param_3[2]) * fVar5 +
             (fVar2 - param_3[1]) * fVar23 + (fVar1 - *param_3) * fVar11);
  fVar20 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                  0x7f000000U - (int)fVar21);
  fVar20 = (2.0 - fVar20 * fVar21) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar21) * fVar20;
  local_cc = fVar20 * (2.0 - fVar20 * fVar21) *
             ((fVar3 - param_4[2]) * fVar9 +
             (fVar2 - param_4[1]) * fVar7 + (fVar1 - *param_4) * fVar4);
  fVar21 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                  0x7f000000U - (int)fVar15);
  fVar21 = (2.0 - fVar21 * fVar15) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar15) * fVar21;
  afStack_80[0x18] =
       fVar21 * (2.0 - fVar21 * fVar15) *
       ((fVar2 - param_5[1]) * fVar6 + (fVar1 - *param_5) * fVar10 + (fVar3 - param_5[2]) * fVar8);
  fVar21 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  fVar21 = (2.0 - fVar21 * fVar12) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar12) * fVar21;
  fVar21 = (2.0 - fVar21 * fVar12) * fVar21 * 0.0;
  if (DAT_01b055f0 <= local_d0) {
    local_d0 = DAT_01b055f0;
  }
  if (DAT_01b055f4 <= local_cc) {
    local_cc = DAT_01b055f4;
  }
  if (DAT_01b055f8 <= afStack_80[0x18]) {
    afStack_80[0x18] = DAT_01b055f8;
  }
  else {
  }
  fVar15 = DAT_01b055fc;
  if (fVar21 < DAT_01b055fc) {
    fVar15 = fVar21;
  }
  if (local_d0 < DAT_01b055e0) {
    local_d0 = DAT_01b055e0;
  }
  if (local_cc < DAT_01b055e4) {
    local_cc = DAT_01b055e4;
  }
  if (afStack_80[0x18] < DAT_01b055e8) {
    afStack_80[0x18] = DAT_01b055e8;
  }
  if (fVar15 < DAT_01b055ec) {
    fVar15 = DAT_01b055ec;
  }
  afStack_80[4] = (fVar1 - *param_3) - fVar11 * local_d0;
  afStack_80[5] = (fVar2 - param_3[1]) - fVar23 * local_d0;
  afStack_80[6] = (fVar3 - param_3[2]) - fVar5 * local_d0;
  afStack_80[7] = (fVar17 - param_3[3]) - (param_4[3] - param_3[3]) * local_d0;
  afStack_80[8] = (fVar1 - *param_4) - fVar4 * local_cc;
  afStack_80[9] = (fVar2 - param_4[1]) - fVar7 * local_cc;
  afStack_80[10] = (fVar3 - param_4[2]) - fVar9 * local_cc;
  afStack_80[0xb] = (fVar17 - param_4[3]) - (param_5[3] - param_4[3]) * local_cc;
  afStack_80[0xc] = (fVar1 - *param_5) - fVar10 * afStack_80[0x18];
  afStack_80[0xd] = (fVar2 - param_5[1]) - fVar6 * afStack_80[0x18];
  afStack_80[0xe] = (fVar3 - param_5[2]) - fVar8 * afStack_80[0x18];
  afStack_80[0xf] = (fVar17 - param_5[3]) - (param_3[3] - param_5[3]) * afStack_80[0x18];
  fVar1 = afStack_80[4] * afStack_80[4] + afStack_80[5] * afStack_80[5] +
          afStack_80[6] * afStack_80[6];
  fVar2 = afStack_80[10] * afStack_80[10] +
          afStack_80[8] * afStack_80[8] + afStack_80[9] * afStack_80[9];
  fVar3 = afStack_80[0xd] * afStack_80[0xd] + afStack_80[0xc] * afStack_80[0xc] +
          afStack_80[0xe] * afStack_80[0xe];
  fVar21 = fVar2;
  if (fVar1 <= fVar2) {
    fVar21 = fVar1;
  }
  fVar23 = fVar3;
  if (fVar21 <= fVar3) {
    fVar23 = fVar21;
  }
  if (fVar1 == fVar23) {
    iVar18 = 0;
  }
  else if (fVar2 == fVar23) {
    iVar18 = 1;
  }
  else if (fVar3 == fVar23) {
    iVar18 = 2;
  }
  else {
    iVar18 = -1;
  }
  if (param_7 != (float *)0x0) {
    afStack_80[0x10] = DAT_01b055f0 - local_d0;
    afStack_80[0x11] = local_d0;
    afStack_80[0x12] = 0.0;
    afStack_80[0x13] = DAT_01b055fc - fVar15;
    afStack_80[0x14] = 0.0;
    afStack_80[0x15] = DAT_01b055f4 - local_cc;
    afStack_80[0x16] = local_cc;
    afStack_80[0x17] = 0.0;
    afStack_80[0x19] = 0.0;
    afStack_80[0x1a] = DAT_01b055f8 - afStack_80[0x18];
    afStack_80[0x1b] = 0.0;
    *param_7 = afStack_80[iVar18 * 4 + 0x10];
    param_7[1] = afStack_80[iVar18 * 4 + 0x11];
    fVar1 = afStack_80[iVar18 * 4 + 0x13];
    param_7[2] = afStack_80[iVar18 * 4 + 0x12];
    param_7[3] = fVar1;
  }
  *param_6 = afStack_80[iVar18 * 4 + 4];
  param_6[1] = afStack_80[iVar18 * 4 + 5];
  fVar1 = afStack_80[iVar18 * 4 + 7];
  param_6[2] = afStack_80[iVar18 * 4 + 6];
  param_6[3] = fVar1;
  *param_1 = fVar23;
  return;
}

