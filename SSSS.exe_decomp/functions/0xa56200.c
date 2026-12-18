// rea decompile_all
// name: FUN_00a56200
// address: 0xa56200
// body: available
// range: 0xa56200-0xa56494 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a5640e) */
/* WARNING: Removing unreachable block (ram,0x00a56446) */

undefined4 FUN_00a56200(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  fVar8 = 0.0;
  uVar1 = *param_1;
  if ((uVar1 & 1) == 0) {
    fVar5 = fVar8;
  }
  else {
    fVar5 = DAT_01b058a0;
  }
  if ((uVar1 & 2) == 0) {
    fVar7 = fVar8;
  }
  else {
    fVar7 = DAT_01b058a4;
  }
  if ((uVar1 & 4) == 0) {
    fVar9 = fVar8;
  }
  else {
    fVar9 = DAT_01b058a8;
  }
  if ((uVar1 & 8) != 0) {
    fVar8 = DAT_01b058ac;
  }
  bVar2 = fVar7 <= fVar5;
  bVar3 = fVar8 <= fVar9;
  if (bVar2) {
    fVar6 = fVar7;
  }
  else {
    fVar6 = fVar5;
    fVar5 = fVar7;
  }
  if (bVar3) {
    fVar7 = fVar8;
  }
  else {
    fVar7 = fVar9;
    fVar9 = fVar8;
  }
  local_30 = *param_2;
  uVar10 = param_2[1];
  if (bVar2) {
    local_30 = param_2[1];
    uVar10 = *param_2;
  }
  uVar12 = param_2[2];
  uVar11 = param_2[3];
  if (bVar3) {
    uVar12 = param_2[3];
    uVar11 = param_2[2];
  }
  bVar2 = fVar7 <= fVar6;
  bVar3 = fVar9 <= fVar5;
  bVar4 = fVar6 < fVar7;
  if (!bVar2) {
    fVar6 = fVar7;
  }
  if (bVar3) {
    local_28 = uVar10;
  }
  else {
    local_28 = uVar11;
    fVar9 = fVar5;
  }
  if (bVar2) {
    local_2c = local_30;
  }
  else {
    local_2c = uVar12;
  }
  if (!bVar3) {
    uVar11 = uVar10;
  }
  if (bVar4) {
    uVar12 = local_30;
  }
  uVar10 = local_2c;
  if (fVar9 <= fVar6) {
    uVar10 = uVar11;
    uVar11 = local_2c;
  }
  *param_3 = local_28;
  param_3[1] = uVar11;
  param_3[2] = uVar10;
  param_3[3] = uVar12;
  return *(undefined4 *)(&DAT_0186c648 + uVar1 * 4);
}

