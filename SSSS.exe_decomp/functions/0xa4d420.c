// rea decompile_all
// name: FUN_00a4d420
// address: 0xa4d420
// body: available
// range: 0xa4d420-0xa4d6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a4d618) */
/* WARNING: Removing unreachable block (ram,0x00a4d652) */

void FUN_00a4d420(float *param_1,undefined4 *param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  
  fVar1 = param_1[1];
  local_30 = param_2[1];
  fVar2 = *param_1;
  fVar3 = param_1[3];
  fVar4 = param_1[2];
  if (param_1[1] <= *param_1) {
    fVar1 = *param_1;
  }
  if (param_1[1] <= *param_1) {
    fVar2 = param_1[1];
  }
  if (param_1[3] <= param_1[2]) {
    fVar3 = param_1[2];
  }
  if (param_1[3] <= param_1[2]) {
    fVar4 = param_1[3];
  }
  if (param_1[1] <= *param_1) {
    local_34 = *param_2;
  }
  else {
    local_34 = local_30;
  }
  if (param_1[1] > *param_1) {
    local_30 = *param_2;
  }
  uVar12 = param_2[3];
  if (param_1[3] <= param_1[2]) {
    uVar12 = param_2[2];
  }
  uVar13 = param_2[2];
  if (param_1[3] <= param_1[2]) {
    uVar13 = param_2[3];
  }
  bVar5 = fVar3 <= fVar1;
  bVar6 = fVar4 <= fVar2;
  bVar7 = fVar1 < fVar3;
  bVar8 = fVar2 < fVar4;
  if (bVar5) {
    fVar10 = fVar1;
  }
  else {
    fVar10 = fVar3;
  }
  if (bVar6) {
    fVar9 = fVar2;
  }
  else {
    fVar9 = fVar4;
  }
  if (bVar7) {
    fVar3 = fVar1;
  }
  if (bVar8) {
    fVar4 = fVar2;
  }
  if (bVar5) {
    local_24 = local_34;
  }
  else {
    local_24 = uVar12;
  }
  if (bVar6) {
    local_2c = local_30;
  }
  else {
    local_2c = uVar13;
  }
  if (bVar7) {
    uVar12 = local_34;
  }
  if (bVar8) {
    uVar13 = local_30;
  }
  if (fVar3 <= fVar9) {
    uVar11 = uVar12;
    fVar1 = fVar3;
  }
  else {
    uVar11 = local_2c;
    local_2c = uVar12;
    fVar1 = fVar9;
    fVar9 = fVar3;
  }
  *param_3 = fVar10;
  param_3[1] = fVar9;
  param_3[2] = fVar1;
  param_3[3] = fVar4;
  *param_4 = local_24;
  param_4[1] = local_2c;
  param_4[2] = uVar11;
  param_4[3] = uVar13;
  return;
}

