// rea decompile_all
// name: FUN_009cbb80
// address: 0x9cbb80
// body: available
// range: 0x9cbb80-0x9cbe87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cbb80(float *param_1)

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
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_1[4];
  fVar6 = param_1[6];
  fVar7 = param_1[5];
  fVar8 = param_1[8];
  fVar9 = param_1[10];
  fVar10 = param_1[9];
  fVar14 = fVar7 * fVar9 - fVar10 * fVar6;
  fVar13 = fVar6 * fVar8 - fVar5 * fVar9;
  fVar15 = fVar10 * fVar5 - fVar8 * fVar7;
  fVar1 = fVar4 * fVar15 + fVar3 * fVar13 + fVar14 * fVar2;
  fVar12 = ABS(fVar1);
  fVar11 = (ABS(fVar4) + ABS(fVar3) + ABS(fVar2)) * DAT_01b057f0 *
           (ABS(fVar7) + ABS(fVar5) + ABS(fVar6)) * (ABS(fVar10) + ABS(fVar8) + ABS(fVar9));
  fVar16 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar16 = (2.0 - fVar16 * fVar1) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar1) * fVar16;
  fVar16 = fVar16 * (2.0 - fVar16 * fVar1);
  *param_1 = fVar14 * fVar16;
  param_1[1] = fVar13 * fVar16;
  param_1[2] = fVar15 * fVar16;
  fVar1 = 0.0;
  fVar13 = fVar16 * 0.0;
  param_1[3] = fVar13;
  param_1[4] = fVar16 * (fVar4 * fVar10 - fVar3 * fVar9);
  param_1[5] = (fVar2 * fVar9 - fVar4 * fVar8) * fVar16;
  param_1[6] = (fVar3 * fVar8 - fVar10 * fVar2) * fVar16;
  param_1[7] = fVar13;
  param_1[8] = fVar16 * (fVar3 * fVar6 - fVar4 * fVar7);
  param_1[9] = (fVar4 * fVar5 - fVar6 * fVar2) * fVar16;
  param_1[10] = (fVar2 * fVar7 - fVar3 * fVar5) * fVar16;
  param_1[0xb] = fVar13;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = *param_1;
  }
  *param_1 = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[1];
  }
  param_1[1] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[2];
  }
  param_1[2] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[3];
  }
  param_1[3] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[4];
  }
  param_1[4] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[5];
  }
  param_1[5] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[6];
  }
  param_1[6] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[7];
  }
  param_1[7] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[8];
  }
  param_1[8] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[9];
  }
  param_1[9] = fVar2;
  if (fVar12 <= fVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = param_1[10];
  }
  param_1[10] = fVar2;
  if (fVar11 < fVar12) {
    fVar1 = param_1[0xb];
  }
  param_1[0xb] = fVar1;
  return;
}

