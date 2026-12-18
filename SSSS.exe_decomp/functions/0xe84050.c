// rea decompile_all
// name: FUN_00e84050
// address: 0xe84050
// body: available
// range: 0xe84050-0xe8477d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e84050(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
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
  int iVar16;
  float afStack_60 [23];
  
  fVar14 = *param_3 - *param_2;
  fVar7 = (param_4[2] - param_2[2]) * (param_3[1] - param_2[1]) -
          (param_4[1] - param_2[1]) * (param_3[2] - param_2[2]);
  fVar8 = (param_3[2] - param_2[2]) * (*param_4 - *param_2) - (param_4[2] - param_2[2]) * fVar14;
  fVar2 = (param_4[1] - param_2[1]) * fVar14 - (param_3[1] - param_2[1]) * (*param_4 - *param_2);
  fVar9 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar11 = param_2[2] - param_1[2];
  fVar6 = *param_3 - *param_1;
  fVar10 = param_3[1] - param_1[1];
  fVar12 = param_3[2] - param_1[2];
  fVar3 = *param_4 - *param_1;
  fVar13 = param_4[1] - param_1[1];
  fVar15 = param_4[2] - param_1[2];
  fVar4 = (fVar3 * fVar8 - fVar13 * fVar7) * fVar12 +
          (fVar15 * fVar7 - fVar2 * fVar3) * fVar10 + (fVar13 * fVar2 - fVar15 * fVar8) * fVar6;
  fVar3 = (fVar8 * fVar9 - fVar5 * fVar7) * fVar15 +
          (fVar11 * fVar7 - fVar2 * fVar9) * fVar13 + (fVar5 * fVar2 - fVar11 * fVar8) * fVar3;
  fVar5 = fVar5 * (fVar12 * fVar7 - fVar2 * fVar6) + (fVar10 * fVar2 - fVar12 * fVar8) * fVar9 +
          (fVar6 * fVar8 - fVar10 * fVar7) * fVar11;
  fVar2 = fVar3 + fVar4 + fVar5;
  if (fVar2 != 0.0) {
    fVar14 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                    0x7f000000U - (int)fVar2);
    fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
    fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
    fVar14 = fVar14 * (2.0 - fVar14 * fVar2);
    *param_5 = fVar14 * fVar4;
    param_5[1] = fVar3 * fVar14;
    param_5[2] = fVar5 * fVar14;
    param_5[3] = fVar14 * 0.0;
    return;
  }
  fVar3 = param_3[1] - param_2[1];
  fVar4 = param_3[2] - param_2[2];
  fVar5 = *param_4 - *param_3;
  fVar7 = param_4[1] - param_3[1];
  afStack_60[0x12] = param_4[2] - param_3[2];
  fVar8 = *param_2 - *param_4;
  fVar9 = param_2[1] - param_4[1];
  fVar10 = param_2[2] - param_4[2];
  fVar2 = fVar14 * fVar14 + fVar3 * fVar3 + fVar4 * fVar4;
  fVar6 = afStack_60[0x12] * afStack_60[0x12] + fVar5 * fVar5 + fVar7 * fVar7;
  fVar11 = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = fVar6;
  if (fVar6 < fVar2) {
    fVar12 = fVar2;
  }
  fVar13 = fVar11;
  if (fVar11 < fVar12) {
    fVar13 = fVar12;
  }
  if (fVar2 == fVar13) {
    iVar16 = 0;
  }
  else if (fVar6 == fVar13) {
    iVar16 = 1;
  }
  else if (fVar11 == fVar13) {
    iVar16 = 2;
  }
  else {
    iVar16 = -1;
  }
  fVar12 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar2) {
    fVar12 = fVar2;
  }
  fVar2 = DAT_01b057f4;
  if (DAT_01b057f4 < fVar6) {
    fVar2 = fVar6;
  }
  fVar6 = DAT_01b057f8;
  if (DAT_01b057f8 < fVar11) {
    fVar6 = fVar11;
  }
  fVar11 = DAT_01b057fc;
  if (DAT_01b057fc < 0.0) {
    fVar11 = 0.0;
  }
  fVar15 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  fVar15 = (2.0 - fVar15 * fVar12) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar12) * fVar15;
  afStack_60[5] =
       (2.0 - fVar15 * fVar12) * fVar15 *
       ((param_1[2] - param_2[2]) * fVar4 +
       (param_1[1] - param_2[1]) * fVar3 + (*param_1 - *param_2) * fVar14);
  fVar14 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar2) * fVar14;
  afStack_60[10] =
       fVar14 * (2.0 - fVar14 * fVar2) *
       ((param_1[1] - param_3[1]) * fVar7 + (*param_1 - *param_3) * fVar5 +
       (param_1[2] - param_3[2]) * afStack_60[0x12]);
  fVar14 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6)
  ;
  fVar14 = (2.0 - fVar14 * fVar6) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar6) * fVar14;
  afStack_60[0xc] =
       fVar14 * (2.0 - fVar14 * fVar6) *
       ((param_1[1] - param_4[1]) * fVar9 + (*param_1 - *param_4) * fVar8 +
       (param_1[2] - param_4[2]) * fVar10);
  fVar14 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                  0x7f000000U - (int)fVar11);
  fVar14 = (2.0 - fVar14 * fVar11) * fVar14;
  fVar14 = (2.0 - fVar14 * fVar11) * fVar14;
  afStack_60[0xe] = DAT_01b055f8 - afStack_60[0xc];
  afStack_60[7] = DAT_01b055fc - (2.0 - fVar14 * fVar11) * fVar14 * 0.0;
  afStack_60[9] = DAT_01b055f4 - afStack_60[10];
  afStack_60[4] = DAT_01b055f0 - afStack_60[5];
  afStack_60[0xb] = 0.0;
  afStack_60[6] = 0.0;
  afStack_60[0xd] = 0.0;
  afStack_60[8] = 0.0;
  afStack_60[0xf] = 0.0;
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 0.0;
  param_5[3] = 0.0;
  bVar1 = fVar13 <= 0.0;
  if (bVar1) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = afStack_60[iVar16 * 4 + 4];
  }
  *param_5 = fVar14;
  if (bVar1) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = afStack_60[iVar16 * 4 + 5];
  }
  param_5[1] = fVar14;
  if (bVar1) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = afStack_60[iVar16 * 4 + 6];
  }
  param_5[2] = fVar14;
  fVar14 = 0.0;
  if (!bVar1) {
    fVar14 = afStack_60[iVar16 * 4 + 7];
  }
  param_5[3] = fVar14;
  return;
}

