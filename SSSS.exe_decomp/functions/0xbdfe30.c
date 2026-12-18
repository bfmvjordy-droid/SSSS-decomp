// rea decompile_all
// name: FUN_00bdfe30
// address: 0xbdfe30
// body: available
// range: 0xbdfe30-0xbe027c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00bdfe30(float *param_1,float *param_2,float *param_3,float *param_4)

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
  byte bVar13;
  byte bVar14;
  float *in_ECX;
  byte bVar15;
  float *in_EDX;
  float fVar16;
  byte bVar17;
  float fVar18;
  float *unaff_EDI;
  
  fVar9 = (param_1[2] - in_ECX[2]) * (unaff_EDI[1] - in_ECX[1]) -
          (param_1[1] - in_ECX[1]) * (unaff_EDI[2] - in_ECX[2]);
  fVar10 = (unaff_EDI[2] - in_ECX[2]) * (*param_1 - *in_ECX) -
           (param_1[2] - in_ECX[2]) * (*unaff_EDI - *in_ECX);
  fVar2 = (param_1[1] - in_ECX[1]) * (*unaff_EDI - *in_ECX) -
          (unaff_EDI[1] - in_ECX[1]) * (*param_1 - *in_ECX);
  fVar3 = fVar2 * (in_EDX[2] - in_ECX[2]) +
          fVar10 * (in_EDX[1] - in_ECX[1]) + (*in_EDX - *in_ECX) * fVar9;
  fVar1 = fVar2 * in_EDX[6] + fVar10 * in_EDX[5] + in_EDX[4] * fVar9;
  fVar18 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar18 = (2.0 - fVar18 * fVar1) * fVar18;
  fVar18 = (2.0 - fVar18 * fVar1) * fVar18;
  fVar18 = -(fVar18 * (2.0 - fVar18 * fVar1) * fVar3);
  if (fVar1 + fVar3 == 0.0) {
    bVar15 = 0xf;
  }
  else {
    bVar15 = 0;
  }
  if (fVar3 == 0.0) {
    bVar14 = 0;
  }
  else {
    bVar14 = 0xf;
  }
  if ((fVar1 + fVar3) * fVar3 < 0.0) {
    bVar13 = 0;
  }
  else {
    bVar13 = 0xf;
  }
  if (*param_4 <= fVar18) {
    bVar17 = 0;
  }
  else {
    bVar17 = 0xf;
  }
  bVar17 = ~((bVar15 | bVar14) & bVar13) & bVar17;
  if (bVar17 == 0) {
    return false;
  }
  *param_4 = fVar18;
  if ((int)fVar3 < 0) {
    *param_3 = -fVar9;
    param_3[1] = -fVar10;
    param_3[2] = -fVar2;
    param_3[3] = 0.0;
  }
  else {
    *param_3 = fVar9;
    param_3[1] = fVar10;
    param_3[2] = fVar2;
    param_3[3] = 0.0;
  }
  fVar1 = *param_4;
  fVar5 = in_EDX[4] * fVar1 + *in_EDX;
  fVar7 = in_EDX[5] * fVar1 + in_EDX[1];
  fVar6 = fVar1 * in_EDX[6] + in_EDX[2];
  fVar1 = *in_ECX - fVar5;
  fVar3 = in_ECX[1] - fVar7;
  fVar18 = in_ECX[2] - fVar6;
  fVar4 = *unaff_EDI - fVar5;
  fVar11 = unaff_EDI[1] - fVar7;
  fVar12 = unaff_EDI[2] - fVar6;
  fVar5 = *param_1 - fVar5;
  fVar7 = param_1[1] - fVar7;
  fVar6 = param_1[2] - fVar6;
  fVar8 = (fVar11 * fVar1 - fVar3 * fVar4) * fVar2 +
          (fVar18 * fVar4 - fVar12 * fVar1) * fVar10 + (fVar12 * fVar3 - fVar11 * fVar18) * fVar9;
  fVar3 = (fVar3 * fVar5 - fVar7 * fVar1) * fVar2 +
          (fVar6 * fVar1 - fVar18 * fVar5) * fVar10 + (fVar7 * fVar18 - fVar6 * fVar3) * fVar9;
  fVar1 = fVar9 * fVar9 + fVar10 * fVar10 + fVar2 * fVar2;
  fVar18 = 0.0;
  if (0.0 < fVar1) {
    fVar18 = fVar1 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar18 * fVar16 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar18 * fVar16 * fVar16;
    fVar18 = fVar16 * 1.5 - fVar16 * fVar16 * fVar16 * fVar18;
  }
  *param_3 = *param_3 * fVar18;
  param_3[1] = param_3[1] * fVar18;
  param_3[2] = fVar18 * param_3[2];
  param_3[3] = fVar18 * -0.0;
  fVar1 = -fVar1 * *param_2;
  if ((fVar4 * fVar7 - fVar11 * fVar5) * fVar2 +
      (fVar12 * fVar5 - fVar6 * fVar4) * fVar10 + (fVar6 * fVar11 - fVar7 * fVar12) * fVar9 < fVar1)
  {
    bVar15 = 0;
  }
  else {
    bVar15 = 2;
  }
  if ((NAN(fVar1) || NAN(fVar3)) || fVar1 < fVar3 == (fVar1 == fVar3)) {
    bVar14 = 0;
  }
  else {
    bVar14 = 4;
  }
  return ((bVar14 | ((!NAN(fVar1) && !NAN(fVar8)) && fVar1 < fVar8 != (fVar1 == fVar8)) | bVar15) &
         bVar17) == 7;
}

