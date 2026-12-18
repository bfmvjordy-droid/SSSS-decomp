// rea decompile_all
// name: FUN_009cd5d0
// address: 0x9cd5d0
// body: available
// range: 0x9cd5d0-0x9cd8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009cd5d0(float *param_1)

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
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *in_ECX;
  float fVar15;
  
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[8];
  fVar9 = param_1[9];
  fVar10 = param_1[10];
  fVar13 = fVar10 * fVar6 - fVar9 * fVar7;
  fVar14 = fVar7 * fVar8 - fVar10 * fVar5;
  fVar12 = fVar9 * fVar5 - fVar6 * fVar8;
  fVar1 = fVar4 * fVar12 + fVar3 * fVar14 + fVar13 * fVar2;
  bVar11 = ABS(fVar1) <=
           (ABS(fVar4) + ABS(fVar3) + ABS(fVar2)) * DAT_01b057f0 *
           (ABS(fVar6) + ABS(fVar5) + ABS(fVar7)) * (ABS(fVar9) + ABS(fVar8) + ABS(fVar10));
  fVar15 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar15 = (2.0 - fVar15 * fVar1) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar1) * fVar15;
  fVar15 = fVar15 * (2.0 - fVar15 * fVar1);
  *in_ECX = fVar13 * fVar15;
  in_ECX[1] = fVar14 * fVar15;
  in_ECX[2] = fVar12 * fVar15;
  fVar1 = 0.0;
  fVar12 = fVar15 * 0.0;
  in_ECX[3] = fVar12;
  in_ECX[4] = fVar15 * (fVar4 * fVar9 - fVar3 * fVar10);
  in_ECX[5] = (fVar10 * fVar2 - fVar4 * fVar8) * fVar15;
  in_ECX[6] = (fVar3 * fVar8 - fVar9 * fVar2) * fVar15;
  in_ECX[7] = fVar12;
  in_ECX[8] = fVar15 * (fVar3 * fVar7 - fVar4 * fVar6);
  in_ECX[9] = (fVar4 * fVar5 - fVar7 * fVar2) * fVar15;
  in_ECX[10] = (fVar6 * fVar2 - fVar3 * fVar5) * fVar15;
  in_ECX[0xb] = fVar12;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = *in_ECX;
  }
  *in_ECX = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[1];
  }
  in_ECX[1] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[2];
  }
  in_ECX[2] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[3];
  }
  in_ECX[3] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[4];
  }
  in_ECX[4] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[5];
  }
  in_ECX[5] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[6];
  }
  in_ECX[6] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[7];
  }
  in_ECX[7] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[8];
  }
  in_ECX[8] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[9];
  }
  in_ECX[9] = fVar2;
  if (bVar11) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = in_ECX[10];
  }
  in_ECX[10] = fVar2;
  if (!bVar11) {
    fVar1 = in_ECX[0xb];
  }
  in_ECX[0xb] = fVar1;
  return;
}

