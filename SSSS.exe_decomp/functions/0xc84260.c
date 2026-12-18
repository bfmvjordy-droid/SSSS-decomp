// rea decompile_all
// name: FUN_00c84260
// address: 0xc84260
// body: available
// range: 0xc84260-0xc846d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c84260(int param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_1 + 0xa0);
  fVar2 = *(float *)(param_1 + 0x9c) * fVar1;
  *param_4 = *param_3 - fVar2;
  param_4[1] = param_3[1] - fVar2;
  param_4[2] = param_3[2] - fVar2;
  param_4[3] = param_3[3] - fVar2;
  param_4[4] = param_3[4] + fVar2;
  param_4[5] = param_3[5] + fVar2;
  param_4[6] = param_3[6] + fVar2;
  param_4[7] = fVar2 + param_3[7];
  fVar1 = fVar1 + param_2;
  fVar8 = fVar1 + *(float *)(param_1 + 0x50);
  fVar7 = fVar1 + *(float *)(param_1 + 0x54);
  fVar6 = fVar1 + *(float *)(param_1 + 0x58);
  fVar5 = fVar1 + *(float *)(param_1 + 0x5c);
  fVar2 = *(float *)(param_1 + 0x50) - fVar1;
  fVar3 = *(float *)(param_1 + 0x54) - fVar1;
  fVar4 = *(float *)(param_1 + 0x58) - fVar1;
  fVar1 = *(float *)(param_1 + 0x5c) - fVar1;
  if (fVar2 < *param_4) {
    fVar2 = *param_4;
  }
  *param_4 = fVar2;
  if (fVar3 < param_4[1]) {
    fVar3 = param_4[1];
  }
  param_4[1] = fVar3;
  if (fVar4 < param_4[2]) {
    fVar4 = param_4[2];
  }
  param_4[2] = fVar4;
  if (fVar1 < param_4[3]) {
    fVar1 = param_4[3];
  }
  param_4[3] = fVar1;
  fVar1 = *param_3;
  if (*param_4 <= *param_3) {
    fVar1 = *param_4;
  }
  *param_4 = fVar1;
  fVar1 = param_3[1];
  if (param_4[1] <= param_3[1]) {
    fVar1 = param_4[1];
  }
  param_4[1] = fVar1;
  fVar1 = param_3[2];
  if (param_4[2] <= param_3[2]) {
    fVar1 = param_4[2];
  }
  param_4[2] = fVar1;
  fVar1 = param_3[3];
  if (param_4[3] <= param_3[3]) {
    fVar1 = param_4[3];
  }
  param_4[3] = fVar1;
  if (param_4[4] <= fVar8) {
    fVar8 = param_4[4];
  }
  param_4[4] = fVar8;
  if (param_4[5] <= fVar7) {
    fVar7 = param_4[5];
  }
  param_4[5] = fVar7;
  if (param_4[6] <= fVar6) {
    fVar6 = param_4[6];
  }
  param_4[6] = fVar6;
  if (param_4[7] <= fVar5) {
    fVar5 = param_4[7];
  }
  param_4[7] = fVar5;
  fVar1 = param_3[4];
  if (param_3[4] < param_4[4]) {
    fVar1 = param_4[4];
  }
  param_4[4] = fVar1;
  fVar1 = param_3[5];
  if (param_3[5] < param_4[5]) {
    fVar1 = param_4[5];
  }
  param_4[5] = fVar1;
  fVar1 = param_3[6];
  if (param_3[6] < param_4[6]) {
    fVar1 = param_4[6];
  }
  param_4[6] = fVar1;
  fVar1 = param_3[7];
  if (param_3[7] < param_4[7]) {
    fVar1 = param_4[7];
  }
  param_4[7] = fVar1;
  fVar1 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x50);
  fVar2 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x58);
  fVar4 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x5c);
  fVar5 = fVar1;
  if (0.0 <= fVar1) {
    fVar5 = 0.0;
  }
  fVar6 = fVar2;
  if (0.0 <= fVar2) {
    fVar6 = 0.0;
  }
  fVar7 = fVar3;
  if (0.0 <= fVar3) {
    fVar7 = 0.0;
  }
  fVar8 = fVar4;
  if (0.0 <= fVar4) {
    fVar8 = 0.0;
  }
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  *param_4 = fVar5 + *param_4;
  param_4[1] = fVar6 + param_4[1];
  param_4[2] = param_4[2] + fVar7;
  param_4[3] = fVar8 + param_4[3];
  param_4[4] = param_4[4] + fVar1;
  param_4[5] = param_4[5] + fVar2;
  param_4[6] = param_4[6] + fVar3;
  param_4[7] = fVar4 + param_4[7];
  return;
}

