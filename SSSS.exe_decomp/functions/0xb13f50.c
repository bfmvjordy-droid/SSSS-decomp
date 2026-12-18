// rea decompile_all
// name: FUN_00b13f50
// address: 0xb13f50
// body: available
// range: 0xb13f50-0xb14236 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b13f50(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar1 = in_ECX[1];
  if (in_ECX[1] < *in_ECX) {
    fVar1 = *in_ECX;
  }
  fVar2 = in_ECX[5];
  if (in_ECX[5] < in_ECX[4]) {
    fVar2 = in_ECX[4];
  }
  fVar3 = in_ECX[9];
  if (in_ECX[9] < in_ECX[8]) {
    fVar3 = in_ECX[8];
  }
  fVar4 = in_ECX[0xd];
  if (in_ECX[0xd] < in_ECX[0xc]) {
    fVar4 = in_ECX[0xc];
  }
  fVar5 = in_ECX[3];
  if (in_ECX[3] < in_ECX[2]) {
    fVar5 = in_ECX[2];
  }
  fVar6 = in_ECX[7];
  if (in_ECX[7] < in_ECX[6]) {
    fVar6 = in_ECX[6];
  }
  fVar7 = in_ECX[0xb];
  if (in_ECX[0xb] < in_ECX[10]) {
    fVar7 = in_ECX[10];
  }
  fVar8 = in_ECX[0xf];
  if (in_ECX[0xf] < in_ECX[0xe]) {
    fVar8 = in_ECX[0xe];
  }
  if (fVar5 < fVar1) {
    fVar5 = fVar1;
  }
  *param_1 = fVar5;
  if (fVar6 < fVar2) {
    fVar6 = fVar2;
  }
  param_1[1] = fVar6;
  if (fVar7 < fVar3) {
    fVar7 = fVar3;
  }
  param_1[2] = fVar7;
  if (fVar8 < fVar4) {
    fVar8 = fVar4;
  }
  param_1[3] = fVar8;
  return;
}

