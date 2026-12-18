// rea decompile_all
// name: FUN_00e854a0
// address: 0xe854a0
// body: available
// range: 0xe854a0-0xe85c96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e854a0(float *param_1,float *param_2,float *param_3,float *param_4,uint *param_5)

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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *in_EAX;
  uint uVar25;
  float *in_ECX;
  uint uVar26;
  uint uVar27;
  
  fVar1 = param_1[2] * in_ECX[2] + in_ECX[1] * param_1[1] + *param_1 * *in_ECX;
  fVar2 = in_ECX[2] * param_2[2] + param_2[1] * in_ECX[1] + *param_2 * *in_ECX;
  fVar3 = in_ECX[2] * param_3[2] + in_ECX[1] * param_3[1] + *param_3 * *in_ECX;
  fVar4 = param_4[2] * in_ECX[2] + in_ECX[1] * param_4[1] + *param_4 * *in_ECX;
  fVar5 = in_ECX[6] * param_1[2] + in_ECX[5] * param_1[1] + *param_1 * in_ECX[4];
  fVar6 = in_ECX[6] * param_2[2] + param_2[1] * in_ECX[5] + *param_2 * in_ECX[4];
  fVar7 = in_ECX[6] * param_3[2] + param_3[1] * in_ECX[5] + *param_3 * in_ECX[4];
  fVar8 = in_ECX[6] * param_4[2] + in_ECX[5] * param_4[1] + *param_4 * in_ECX[4];
  fVar9 = param_1[2] * in_ECX[10] + in_ECX[9] * param_1[1] + *param_1 * in_ECX[8];
  fVar10 = param_2[2] * in_ECX[10] + param_2[1] * in_ECX[9] + *param_2 * in_ECX[8];
  fVar11 = in_ECX[10] * param_3[2] + in_ECX[9] * param_3[1] + *param_3 * in_ECX[8];
  fVar12 = param_4[2] * in_ECX[10] + in_ECX[9] * param_4[1] + in_ECX[8] * *param_4;
  fVar13 = fVar5;
  if (fVar1 <= fVar5) {
    fVar13 = fVar1;
  }
  fVar14 = fVar6;
  if (fVar2 <= fVar6) {
    fVar14 = fVar2;
  }
  fVar15 = fVar7;
  if (fVar3 <= fVar7) {
    fVar15 = fVar3;
  }
  fVar16 = fVar8;
  if (fVar4 <= fVar8) {
    fVar16 = fVar4;
  }
  if (fVar5 < fVar1) {
    fVar5 = fVar1;
  }
  if (fVar6 < fVar2) {
    fVar6 = fVar2;
  }
  if (fVar7 < fVar3) {
    fVar7 = fVar3;
  }
  if (fVar8 < fVar4) {
    fVar8 = fVar4;
  }
  fVar1 = fVar9;
  if (fVar13 <= fVar9) {
    fVar1 = fVar13;
  }
  fVar2 = fVar10;
  if (fVar14 <= fVar10) {
    fVar2 = fVar14;
  }
  fVar3 = fVar11;
  if (fVar15 <= fVar11) {
    fVar3 = fVar15;
  }
  fVar4 = fVar12;
  if (fVar16 <= fVar12) {
    fVar4 = fVar16;
  }
  if (fVar9 < fVar5) {
    fVar9 = fVar5;
  }
  if (fVar10 < fVar6) {
    fVar10 = fVar6;
  }
  if (fVar11 < fVar7) {
    fVar11 = fVar7;
  }
  if (fVar12 < fVar8) {
    fVar12 = fVar8;
  }
  fVar5 = param_1[2] * in_EAX[2] + in_EAX[1] * param_1[1] + *param_1 * *in_EAX;
  fVar6 = param_2[2] * in_EAX[2] + param_2[1] * in_EAX[1] + *param_2 * *in_EAX;
  fVar7 = in_EAX[2] * param_3[2] + in_EAX[1] * param_3[1] + *param_3 * *in_EAX;
  fVar8 = param_4[2] * in_EAX[2] + in_EAX[1] * param_4[1] + *param_4 * *in_EAX;
  fVar13 = param_1[2] * in_EAX[6] + in_EAX[5] * param_1[1] + *param_1 * in_EAX[4];
  fVar14 = in_EAX[6] * param_2[2] + param_2[1] * in_EAX[5] + *param_2 * in_EAX[4];
  fVar15 = in_EAX[6] * param_3[2] + param_3[1] * in_EAX[5] + *param_3 * in_EAX[4];
  fVar16 = param_4[2] * in_EAX[6] + param_4[1] * in_EAX[5] + *param_4 * in_EAX[4];
  fVar17 = in_EAX[10] * param_1[2] + in_EAX[9] * param_1[1] + *param_1 * in_EAX[8];
  fVar18 = in_EAX[10] * param_2[2] + param_2[1] * in_EAX[9] + *param_2 * in_EAX[8];
  fVar19 = in_EAX[10] * param_3[2] + param_3[1] * in_EAX[9] + *param_3 * in_EAX[8];
  fVar20 = in_EAX[10] * param_4[2] + in_EAX[9] * param_4[1] + *param_4 * in_EAX[8];
  fVar21 = fVar13;
  if (fVar5 <= fVar13) {
    fVar21 = fVar5;
  }
  fVar22 = fVar14;
  if (fVar6 <= fVar14) {
    fVar22 = fVar6;
  }
  fVar23 = fVar15;
  if (fVar7 <= fVar15) {
    fVar23 = fVar7;
  }
  fVar24 = fVar16;
  if (fVar8 <= fVar16) {
    fVar24 = fVar8;
  }
  if (fVar13 < fVar5) {
    fVar13 = fVar5;
  }
  if (fVar14 < fVar6) {
    fVar14 = fVar6;
  }
  if (fVar15 < fVar7) {
    fVar15 = fVar7;
  }
  if (fVar16 < fVar8) {
    fVar16 = fVar8;
  }
  fVar5 = fVar17;
  if (fVar21 <= fVar17) {
    fVar5 = fVar21;
  }
  fVar6 = fVar18;
  if (fVar22 <= fVar18) {
    fVar6 = fVar22;
  }
  fVar7 = fVar19;
  if (fVar23 <= fVar19) {
    fVar7 = fVar23;
  }
  fVar8 = fVar20;
  if (fVar24 <= fVar20) {
    fVar8 = fVar24;
  }
  if (fVar17 < fVar13) {
    fVar17 = fVar13;
  }
  if (fVar18 < fVar14) {
    fVar18 = fVar14;
  }
  if (fVar19 < fVar15) {
    fVar19 = fVar15;
  }
  if (fVar20 < fVar16) {
    fVar20 = fVar16;
  }
  if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
    uVar27 = 0;
  }
  else {
    uVar27 = 2;
  }
  if ((NAN(fVar7) || NAN(fVar11)) || fVar7 < fVar11 == (fVar7 == fVar11)) {
    uVar26 = 0;
  }
  else {
    uVar26 = 4;
  }
  if ((NAN(fVar8) || NAN(fVar12)) || fVar8 < fVar12 == (fVar8 == fVar12)) {
    uVar25 = 0;
  }
  else {
    uVar25 = 8;
  }
  uVar27 = uVar25 | uVar26 | uVar27 |
           (uint)((!NAN(fVar5) && !NAN(fVar9)) && fVar5 < fVar9 != (fVar5 == fVar9));
  if (fVar18 < fVar2) {
    uVar26 = 0;
  }
  else {
    uVar26 = 2;
  }
  if (fVar19 < fVar3) {
    uVar25 = 0;
  }
  else {
    uVar25 = 4;
  }
  if (fVar4 <= fVar20) {
    *param_5 = *param_5 & (uVar25 | 8 | uVar26 | (uint)(fVar1 <= fVar17)) & uVar27;
    return;
  }
  *param_5 = *param_5 & (uVar25 | uVar26 | (uint)(fVar1 <= fVar17)) & uVar27;
  return;
}

