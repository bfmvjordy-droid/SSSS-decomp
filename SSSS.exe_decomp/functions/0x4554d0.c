// rea decompile_all
// name: FUN_004554d0
// address: 0x4554d0
// body: available
// range: 0x4554d0-0x4555b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004554d0(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  piVar2 = *(int **)(param_2 + 8);
  fStack_2c = (float)piVar2[5];
  fStack_28 = (float)piVar2[6];
  local_30 = (float)piVar2[4];
  local_20 = (float)piVar2[8];
  local_1c = piVar2[9];
  fStack_24 = (float)piVar2[7];
  local_14 = piVar2[0xb];
  local_18 = piVar2[10];
  FUN_0041c000(&local_30);
  local_30 = local_20 * local_30;
  fStack_2c = local_20 * fStack_2c;
  fStack_28 = local_20 * fStack_28;
  fStack_24 = local_20 * fStack_24;
  if ((*(byte *)(*piVar2 + 1) & 1) == 0) {
    iVar3 = param_1 + 0x40;
  }
  else {
    iVar3 = param_2 + 0x20;
  }
  FUN_004424c0(&local_30,iVar3);
  fVar1 = *(float *)(param_2 + 4);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + fVar1 * fVar1 * local_30 * 0.5;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + fVar1 * fVar1 * fStack_2c * 0.5;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + fVar1 * fVar1 * fStack_28 * 0.5;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar1 * fVar1 * fStack_24 * 0.5;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  fVar1 = *(float *)(param_2 + 4);
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) + fVar1 * local_30;
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) + fVar1 * fStack_2c;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) + fVar1 * fStack_28;
  *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + fVar1 * fStack_24;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}

