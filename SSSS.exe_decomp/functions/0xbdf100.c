// rea decompile_all
// name: FUN_00bdf100
// address: 0xbdf100
// body: available
// range: 0xbdf100-0xbdf562 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdf100(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  FUN_009dab80(param_1,in_ECX + 0x20);
  FUN_009dab80(param_1,in_ECX + 0x30);
  FUN_009dab80(param_1,in_ECX + 0x40);
  fVar1 = local_30;
  if (local_40 <= local_30) {
    fVar1 = local_40;
  }
  *param_3 = fVar1;
  fVar1 = local_2c;
  if (local_3c <= local_2c) {
    fVar1 = local_3c;
  }
  param_3[1] = fVar1;
  fVar1 = local_28;
  if (local_38 <= local_28) {
    fVar1 = local_38;
  }
  param_3[2] = fVar1;
  fVar1 = local_24;
  if (local_34 <= local_24) {
    fVar1 = local_34;
  }
  param_3[3] = fVar1;
  if (local_30 < local_40) {
    local_30 = local_40;
  }
  param_3[4] = local_30;
  if (local_2c < local_3c) {
    local_2c = local_3c;
  }
  param_3[5] = local_2c;
  if (local_28 < local_38) {
    local_28 = local_38;
  }
  param_3[6] = local_28;
  if (local_24 < local_34) {
    local_24 = local_34;
  }
  param_3[7] = local_24;
  fVar1 = local_50;
  if (*param_3 <= local_50) {
    fVar1 = *param_3;
  }
  *param_3 = fVar1;
  fVar1 = local_4c;
  if (param_3[1] <= local_4c) {
    fVar1 = param_3[1];
  }
  param_3[1] = fVar1;
  fVar1 = local_48;
  if (param_3[2] <= local_48) {
    fVar1 = param_3[2];
  }
  param_3[2] = fVar1;
  fVar1 = local_44;
  if (param_3[3] <= local_44) {
    fVar1 = param_3[3];
  }
  param_3[3] = fVar1;
  if (local_50 < param_3[4]) {
    local_50 = param_3[4];
  }
  param_3[4] = local_50;
  if (local_4c < param_3[5]) {
    local_4c = param_3[5];
  }
  param_3[5] = local_4c;
  if (local_48 < param_3[6]) {
    local_48 = param_3[6];
  }
  param_3[6] = local_48;
  if (local_44 < param_3[7]) {
    local_44 = param_3[7];
  }
  param_3[7] = local_44;
  fVar1 = *param_3 + *(float *)(in_ECX + 0x50);
  fVar2 = *(float *)(in_ECX + 0x54) + param_3[1];
  fVar3 = *(float *)(in_ECX + 0x58) + param_3[2];
  fVar4 = *(float *)(in_ECX + 0x5c) + param_3[3];
  if (*param_3 <= fVar1) {
    fVar1 = *param_3;
  }
  *param_3 = fVar1;
  if (param_3[1] <= fVar2) {
    fVar2 = param_3[1];
  }
  param_3[1] = fVar2;
  if (param_3[2] <= fVar3) {
    fVar3 = param_3[2];
  }
  param_3[2] = fVar3;
  if (param_3[3] <= fVar4) {
    fVar4 = param_3[3];
  }
  param_3[3] = fVar4;
  fVar1 = param_3[4] + *(float *)(in_ECX + 0x50);
  fVar2 = *(float *)(in_ECX + 0x54) + param_3[5];
  fVar3 = *(float *)(in_ECX + 0x58) + param_3[6];
  fVar4 = *(float *)(in_ECX + 0x5c) + param_3[7];
  if (fVar1 < param_3[4]) {
    fVar1 = param_3[4];
  }
  param_3[4] = fVar1;
  if (fVar2 < param_3[5]) {
    fVar2 = param_3[5];
  }
  param_3[5] = fVar2;
  if (fVar3 < param_3[6]) {
    fVar3 = param_3[6];
  }
  param_3[6] = fVar3;
  if (fVar4 < param_3[7]) {
    fVar4 = param_3[7];
  }
  param_3[7] = fVar4;
  *param_3 = *param_3 - param_2;
  param_3[1] = param_3[1] - param_2;
  param_3[2] = param_3[2] - param_2;
  param_3[3] = param_3[3] - param_2;
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_3[5] + param_2;
  param_3[6] = param_3[6] + param_2;
  param_3[7] = param_2 + param_3[7];
  return;
}

