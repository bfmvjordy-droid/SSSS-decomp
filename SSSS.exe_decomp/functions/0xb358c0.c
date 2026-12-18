// rea decompile_all
// name: FUN_00b358c0
// address: 0xb358c0
// body: available
// range: 0xb358c0-0xb365aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b358c0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  byte bVar21;
  float fVar22;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_d0;
  float local_cc;
  float afStack_80 [31];
  
  fVar15 = DAT_01b057f0;
  fVar17 = DAT_01b055f0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar7 = (param_5[2] - param_3[2]) * (param_4[1] - param_3[1]) -
          (param_5[1] - param_3[1]) * (param_4[2] - param_3[2]);
  fVar5 = (*param_5 - *param_3) * (param_4[2] - param_3[2]) -
          (param_5[2] - param_3[2]) * (*param_4 - *param_3);
  fVar4 = (*param_4 - *param_3) * (param_5[1] - param_3[1]) -
          (*param_5 - *param_3) * (param_4[1] - param_3[1]);
  fVar22 = fVar4 * fVar4 + fVar5 * fVar5 + fVar7 * fVar7;
  if (0.0 < fVar22) {
    fVar8 = fVar22 * 0.5;
    fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
    fVar22 = fVar22 * 1.5 - fVar22 * fVar8 * fVar22 * fVar22;
    fVar22 = fVar22 * 1.5 - fVar22 * fVar8 * fVar22 * fVar22;
    fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar8;
  }
  else {
    fVar22 = 0.0;
  }
  fVar7 = fVar22 * fVar7;
  fVar5 = fVar5 * fVar22;
  fVar22 = fVar22 * fVar4;
  local_f4 = -(fVar22 * param_3[2] + fVar5 * param_3[1] + *param_3 * fVar7);
  fVar11 = local_f4 * DAT_01b055f0 + fVar22 * fVar3 + fVar5 * fVar2 + fVar7 * fVar1;
  fVar4 = fVar1 - fVar11 * fVar7;
  fVar10 = fVar2 - fVar5 * fVar11;
  fVar8 = fVar3 - fVar22 * fVar11;
  if ((int)fVar11 < 0) {
    local_f4 = -local_f4;
    local_100 = -fVar7;
    local_fc = -fVar5;
    local_f8 = -fVar22;
  }
  else {
    local_100 = fVar7;
    local_fc = fVar5;
    local_f8 = fVar22;
  }
  fVar13 = *param_3 - fVar4;
  fVar20 = param_3[1] - fVar10;
  fVar9 = param_3[2] - fVar8;
  fVar12 = *param_4 - fVar4;
  fVar19 = param_4[1] - fVar10;
  fVar14 = param_4[2] - fVar8;
  fVar4 = *param_5 - fVar4;
  fVar10 = param_5[1] - fVar10;
  fVar8 = param_5[2] - fVar8;
  fVar6 = (fVar4 * fVar5 - fVar10 * fVar7) * fVar14 +
          (fVar8 * fVar7 - fVar22 * fVar4) * fVar19 + (fVar10 * fVar22 - fVar8 * fVar5) * fVar12;
  fVar4 = (fVar5 * fVar13 - fVar20 * fVar7) * fVar8 +
          (fVar9 * fVar7 - fVar22 * fVar13) * fVar10 + (fVar20 * fVar22 - fVar9 * fVar5) * fVar4;
  fVar7 = (fVar12 * fVar5 - fVar19 * fVar7) * fVar9 +
          fVar20 * (fVar14 * fVar7 - fVar22 * fVar12) + (fVar19 * fVar22 - fVar14 * fVar5) * fVar13;
  if (param_7 != (float *)0x0) {
    fVar5 = fVar4 + fVar6 + fVar7;
    fVar22 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f &
                    0x7f000000U - (int)fVar5);
    fVar22 = (2.0 - fVar22 * fVar5) * fVar22;
    fVar22 = (2.0 - fVar22 * fVar5) * fVar22;
    fVar22 = fVar22 * (2.0 - fVar22 * fVar5);
    *param_7 = fVar22 * fVar6;
    param_7[1] = fVar4 * fVar22;
    param_7[2] = fVar7 * fVar22;
    param_7[3] = fVar22 * 0.0;
  }
  bVar16 = 2;
  if (fVar4 <= fVar15) {
    bVar16 = 0;
  }
  if (fVar7 <= fVar15) {
    bVar21 = 0;
  }
  else {
    bVar21 = 4;
  }
  if ((byte)(bVar21 | bVar16 | fVar15 < fVar6) == 7) {
    *param_6 = local_100;
    param_6[1] = local_fc;
    param_6[2] = local_f8;
    param_6[3] = local_f4;
    *param_1 = fVar11 * fVar11;
    return;
  }
  fVar7 = *param_4 - *param_3;
  fVar5 = param_4[1] - param_3[1];
  fVar4 = param_4[2] - param_3[2];
  fVar15 = *param_5 - *param_4;
  fVar10 = param_5[1] - param_4[1];
  fVar11 = param_5[2] - param_4[2];
  fVar6 = *param_3 - *param_5;
  fVar9 = param_3[1] - param_5[1];
  fVar12 = param_3[2] - param_5[2];
  fVar22 = fVar4 * fVar4 + fVar7 * fVar7 + fVar5 * fVar5;
  fVar8 = fVar11 * fVar11 + fVar15 * fVar15 + fVar10 * fVar10;
  fVar13 = fVar9 * fVar9 + fVar6 * fVar6 + fVar12 * fVar12;
  fVar20 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar22) {
    fVar20 = fVar22;
  }
  fVar22 = DAT_01b057f4;
  if (DAT_01b057f4 < fVar8) {
    fVar22 = fVar8;
  }
  fVar8 = DAT_01b057f8;
  if (DAT_01b057f8 < fVar13) {
    fVar8 = fVar13;
  }
  fVar13 = DAT_01b057fc;
  if (DAT_01b057fc < 0.0) {
    fVar13 = 0.0;
  }
  fVar19 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                  0x7f000000U - (int)fVar20);
  fVar19 = (2.0 - fVar19 * fVar20) * fVar19;
  fVar19 = (2.0 - fVar19 * fVar20) * fVar19;
  local_d0 = (2.0 - fVar19 * fVar20) * fVar19 *
             ((fVar3 - param_3[2]) * fVar4 +
             (fVar2 - param_3[1]) * fVar5 + (fVar1 - *param_3) * fVar7);
  fVar20 = (float)((int)((int)fVar22 + 0x7f800000U ^ (uint)fVar22) >> 0x1f &
                  0x7f000000U - (int)fVar22);
  fVar20 = (2.0 - fVar20 * fVar22) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar22) * fVar20;
  local_cc = fVar20 * (2.0 - fVar20 * fVar22) *
             ((fVar3 - param_4[2]) * fVar11 +
             (fVar2 - param_4[1]) * fVar10 + (fVar1 - *param_4) * fVar15);
  fVar22 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f & 0x7f000000U - (int)fVar8)
  ;
  fVar22 = (2.0 - fVar22 * fVar8) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar8) * fVar22;
  afStack_80[0x18] =
       fVar22 * (2.0 - fVar22 * fVar8) *
       ((fVar2 - param_5[1]) * fVar9 + (fVar1 - *param_5) * fVar6 + (fVar3 - param_5[2]) * fVar12);
  fVar22 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar22 = (2.0 - fVar22 * fVar13) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar13) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar13) * fVar22 * 0.0;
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
  fVar8 = DAT_01b055fc;
  if (fVar22 < DAT_01b055fc) {
    fVar8 = fVar22;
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
  if (fVar8 < DAT_01b055ec) {
    fVar8 = DAT_01b055ec;
  }
  afStack_80[4] = (fVar1 - *param_3) - fVar7 * local_d0;
  afStack_80[5] = (fVar2 - param_3[1]) - fVar5 * local_d0;
  afStack_80[6] = (fVar3 - param_3[2]) - fVar4 * local_d0;
  afStack_80[7] = (fVar17 - param_3[3]) - (param_4[3] - param_3[3]) * local_d0;
  afStack_80[8] = (fVar1 - *param_4) - fVar15 * local_cc;
  afStack_80[9] = (fVar2 - param_4[1]) - fVar10 * local_cc;
  afStack_80[10] = (fVar3 - param_4[2]) - fVar11 * local_cc;
  afStack_80[0xb] = (fVar17 - param_4[3]) - (param_5[3] - param_4[3]) * local_cc;
  afStack_80[0xc] = (fVar1 - *param_5) - fVar6 * afStack_80[0x18];
  afStack_80[0xd] = (fVar2 - param_5[1]) - fVar9 * afStack_80[0x18];
  afStack_80[0xe] = (fVar3 - param_5[2]) - fVar12 * afStack_80[0x18];
  afStack_80[0xf] = (fVar17 - param_5[3]) - (param_3[3] - param_5[3]) * afStack_80[0x18];
  fVar1 = afStack_80[4] * afStack_80[4] + afStack_80[5] * afStack_80[5] +
          afStack_80[6] * afStack_80[6];
  fVar2 = afStack_80[10] * afStack_80[10] +
          afStack_80[8] * afStack_80[8] + afStack_80[9] * afStack_80[9];
  fVar3 = afStack_80[0xd] * afStack_80[0xd] + afStack_80[0xc] * afStack_80[0xc] +
          afStack_80[0xe] * afStack_80[0xe];
  fVar7 = fVar2;
  if (fVar1 <= fVar2) {
    fVar7 = fVar1;
  }
  fVar22 = fVar3;
  if (fVar7 <= fVar3) {
    fVar22 = fVar7;
  }
  if (fVar1 == fVar22) {
    iVar18 = 0;
  }
  else if (fVar2 == fVar22) {
    iVar18 = 1;
  }
  else if (fVar3 == fVar22) {
    iVar18 = 2;
  }
  else {
    iVar18 = -1;
  }
  if (param_7 != (float *)0x0) {
    afStack_80[0x10] = DAT_01b055f0 - local_d0;
    afStack_80[0x11] = local_d0;
    afStack_80[0x12] = 0.0;
    afStack_80[0x13] = DAT_01b055fc - fVar8;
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
  *param_1 = fVar22;
  return;
}

