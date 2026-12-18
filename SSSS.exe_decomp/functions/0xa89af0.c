// rea decompile_all
// name: FUN_00a89af0
// address: 0xa89af0
// body: available
// range: 0xa89af0-0xa89e2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00a89af0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  
  fVar2 = *(float *)(param_1 + 0x10);
  if (*(float *)(param_1 + 0x10) < *param_2) {
    fVar2 = *param_2;
  }
  fVar1 = *(float *)(param_1 + 0x14);
  if (*(float *)(param_1 + 0x14) < param_2[1]) {
    fVar1 = param_2[1];
  }
  fVar3 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) < param_2[2]) {
    fVar3 = param_2[2];
  }
  if (param_2[4] <= fVar2) {
    fVar2 = param_2[4];
  }
  if (param_2[5] <= fVar1) {
    fVar1 = param_2[5];
  }
  if (param_2[6] <= fVar3) {
    fVar3 = param_2[6];
  }
  fVar2 = *(float *)(param_1 + 0x10) - fVar2;
  fVar1 = *(float *)(param_1 + 0x14) - fVar1;
  fVar3 = *(float *)(param_1 + 0x18) - fVar3;
  fVar2 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar1 = *(float *)(param_1 + 0x10);
  if (*(float *)(param_1 + 0x10) < param_2[0x10]) {
    fVar1 = param_2[0x10];
  }
  fVar3 = *(float *)(param_1 + 0x14);
  if (*(float *)(param_1 + 0x14) < param_2[0x11]) {
    fVar3 = param_2[0x11];
  }
  fVar4 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) < param_2[0x12]) {
    fVar4 = param_2[0x12];
  }
  if (param_2[0x14] <= fVar1) {
    fVar1 = param_2[0x14];
  }
  if (param_2[0x15] <= fVar3) {
    fVar3 = param_2[0x15];
  }
  if (param_2[0x16] <= fVar4) {
    fVar4 = param_2[0x16];
  }
  fVar1 = *(float *)(param_1 + 0x10) - fVar1;
  fVar3 = *(float *)(param_1 + 0x14) - fVar3;
  fVar4 = *(float *)(param_1 + 0x18) - fVar4;
  fVar3 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
  fVar1 = *(float *)(param_1 + 0x20);
  if (*(float *)(param_1 + 0x20) < fVar3) {
    bVar5 = 0;
  }
  else {
    bVar5 = 2;
  }
  bVar5 = bVar5 | ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1));
  if (bVar5 != 3) {
    return bVar5;
  }
  if (fVar3 < fVar2) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    return 3;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return 3;
}

