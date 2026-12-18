// rea decompile_all
// name: FUN_009ba700
// address: 0x9ba700
// body: available
// range: 0x9ba700-0x9baa24 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_009ba700(float *param_1)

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
  byte bVar10;
  byte bVar11;
  float *in_ECX;
  byte bVar12;
  
  fVar1 = *param_1;
  fVar2 = ABS(in_ECX[4] - DAT_01b057a0);
  if (ABS(in_ECX[4] - DAT_01b057a0) < ABS(*in_ECX - DAT_01b05790)) {
    fVar2 = ABS(*in_ECX - DAT_01b05790);
  }
  fVar3 = ABS(in_ECX[5] - DAT_01b057a4);
  if (ABS(in_ECX[5] - DAT_01b057a4) < ABS(in_ECX[1] - DAT_01b05794)) {
    fVar3 = ABS(in_ECX[1] - DAT_01b05794);
  }
  fVar4 = ABS(in_ECX[6] - DAT_01b057a8);
  if (ABS(in_ECX[6] - DAT_01b057a8) < ABS(in_ECX[2] - DAT_01b05798)) {
    fVar4 = ABS(in_ECX[2] - DAT_01b05798);
  }
  fVar5 = ABS(in_ECX[7] - DAT_01b057ac);
  if (ABS(in_ECX[7] - DAT_01b057ac) < ABS(in_ECX[3] - DAT_01b0579c)) {
    fVar5 = ABS(in_ECX[3] - DAT_01b0579c);
  }
  fVar6 = ABS(in_ECX[0xc] - DAT_01b057c0);
  if (ABS(in_ECX[0xc] - DAT_01b057c0) < ABS(in_ECX[8] - DAT_01b057b0)) {
    fVar6 = ABS(in_ECX[8] - DAT_01b057b0);
  }
  fVar7 = ABS(in_ECX[0xd] - DAT_01b057c4);
  if (ABS(in_ECX[0xd] - DAT_01b057c4) < ABS(in_ECX[9] - DAT_01b057b4)) {
    fVar7 = ABS(in_ECX[9] - DAT_01b057b4);
  }
  fVar8 = ABS(in_ECX[0xe] - DAT_01b057c8);
  if (ABS(in_ECX[0xe] - DAT_01b057c8) < ABS(in_ECX[10] - DAT_01b057b8)) {
    fVar8 = ABS(in_ECX[10] - DAT_01b057b8);
  }
  fVar9 = ABS(in_ECX[0xf] - DAT_01b057cc);
  if (ABS(in_ECX[0xf] - DAT_01b057cc) < ABS(in_ECX[0xb] - DAT_01b057bc)) {
    fVar9 = ABS(in_ECX[0xb] - DAT_01b057bc);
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
  if (fVar9 < fVar5) {
    fVar9 = fVar5;
  }
  if (fVar1 < fVar7) {
    bVar12 = 0;
  }
  else {
    bVar12 = 2;
  }
  if (fVar1 < fVar8) {
    bVar11 = 0;
  }
  else {
    bVar11 = 4;
  }
  if (fVar1 < fVar9) {
    bVar10 = 0;
  }
  else {
    bVar10 = 8;
  }
  return (byte)(bVar10 | bVar12 | fVar6 <= fVar1 | bVar11) == 0xf;
}

