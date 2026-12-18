// rea decompile_all
// name: FUN_00d1f210
// address: 0xd1f210
// body: available
// range: 0xd1f210-0xd1f349 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00d1f210(uint *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float *in_ECX;
  uint uVar10;
  float *unaff_ESI;
  uint uVar11;
  float local_20;
  
  if (in_ECX[1] <= unaff_ESI[1]) {
    uVar11 = 0;
  }
  else {
    uVar11 = 2;
  }
  if (in_ECX[2] <= unaff_ESI[2]) {
    uVar10 = 0;
  }
  else {
    uVar10 = 4;
  }
  if (in_ECX[3] <= unaff_ESI[3]) {
    uVar9 = 0;
  }
  else {
    uVar9 = 8;
  }
  fVar3 = 0.0;
  uVar1 = *param_1;
  uVar11 = (uVar9 | uVar10 | uVar11 | (uint)(*unaff_ESI < *in_ECX)) & uVar1;
  if ((uVar1 & 1) == 0) {
    local_20 = 0.0;
  }
  else {
    local_20 = DAT_01b055f0;
  }
  if ((uVar1 & 2) == 0) {
    fVar6 = fVar3;
  }
  else {
    fVar6 = DAT_01b055f4;
  }
  if ((uVar1 & 4) == 0) {
    fVar7 = fVar3;
  }
  else {
    fVar7 = DAT_01b055f8;
  }
  if ((uVar1 & 8) == 0) {
    fVar4 = fVar3;
  }
  else {
    fVar4 = DAT_01b055fc;
  }
  fVar2 = DAT_01b055f0;
  if ((uVar11 & 1) == 0) {
    fVar2 = fVar3;
  }
  fVar5 = DAT_01b055f4;
  if ((uVar11 & 2) == 0) {
    fVar5 = fVar3;
  }
  fVar8 = DAT_01b055f8;
  if ((uVar11 & 4) == 0) {
    fVar8 = fVar3;
  }
  if ((uVar11 & 8) != 0) {
    fVar3 = DAT_01b055fc;
  }
  fVar3 = fVar5 + fVar2 + fVar8 + fVar3;
  if (fVar3 + fVar3 < fVar6 + local_20 + fVar7 + fVar4) {
    return 0;
  }
  return 1;
}

