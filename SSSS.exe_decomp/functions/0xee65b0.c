// rea decompile_all
// name: FUN_00ee65b0
// address: 0xee65b0
// body: available
// range: 0xee65b0-0xee6786 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ee65b0(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  char cVar8;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_20 = *(float *)(param_1 + 0x20);
  local_1c = *(float *)(param_1 + 0x24);
  local_18 = *(float *)(param_1 + 0x28);
  local_14 = *(undefined4 *)(param_1 + 0x2c);
  fVar1 = local_1c;
  if (local_20 <= local_1c) {
    fVar1 = local_20;
  }
  fVar2 = local_18;
  if (fVar1 <= local_18) {
    fVar2 = fVar1;
  }
  fVar1 = local_20 - -local_20;
  fVar5 = local_1c - -local_1c;
  fVar6 = local_18 - -local_18;
  fVar4 = fVar1;
  if (fVar5 < fVar1) {
    fVar4 = fVar5;
  }
  cVar8 = fVar5 < fVar1;
  if (fVar6 < fVar4) {
    cVar8 = '\x02';
  }
  bVar3 = fVar1 < fVar5 != (fVar1 == fVar5);
  fVar4 = fVar1;
  if ((!NAN(fVar1) && !NAN(fVar5)) && bVar3) {
    fVar4 = fVar5;
  }
  cVar7 = '\x02';
  if ((NAN(fVar4) || NAN(fVar6)) || fVar4 < fVar6 == (fVar4 == fVar6)) {
    cVar7 = (!NAN(fVar1) && !NAN(fVar5)) && bVar3;
  }
  if (cVar8 == '\0') {
LAB_00ee6699:
    if (cVar7 == '\x02') goto LAB_00ee66a4;
  }
  else if (cVar8 == '\x02') {
    if ((cVar7 == '\0') || (fVar5 = fVar1, cVar7 == '\x01')) goto LAB_00ee66a4;
  }
  else {
    fVar5 = fVar1;
    if (cVar8 == '\x01') goto LAB_00ee6699;
  }
  fVar5 = fVar6;
LAB_00ee66a4:
  param_2 = fVar5 * _DAT_01b056e0 * param_2;
  if (_DAT_01b056e0 * fVar2 <= param_2) {
    param_2 = _DAT_01b056e0 * fVar2;
  }
  if (param_2 <= param_3) {
    param_3 = param_2;
  }
  local_24 = *(undefined4 *)(param_1 + 0x2c);
  local_30 = *(float *)(param_1 + 0x20) - param_3;
  local_2c = *(float *)(param_1 + 0x24) - param_3;
  local_28 = *(float *)(param_1 + 0x28) - param_3;
  FUN_00bb7650(&local_30);
  *(float *)(param_1 + 0x10) = param_3 + *(float *)(param_1 + 0x10);
  return param_1;
}

