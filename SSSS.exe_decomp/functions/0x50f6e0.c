// rea decompile_all
// name: FUN_0050f6e0
// address: 0x50f6e0
// body: available
// range: 0x50f6e0-0x50f844 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0050f6e0(void)

{
  float fVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_24 = 0;
  piVar3 = &local_18;
  local_1c = 0x3f800000;
  piVar2 = &local_14;
  local_20 = 0x3f800000;
  local_28 = 0;
  FUN_00496820(0);
  FUN_00509ea0(piVar2,piVar3);
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x1c))(1);
  fVar1 = (float)local_14;
  if (local_14 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_00509f10(fVar1);
  fVar1 = (float)local_18;
  if (local_18 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_00509f30(fVar1);
  FUN_00509f50(local_28,local_24,local_20,local_1c);
  FUN_005080d0(*(undefined4 *)(in_ECX + 0xd0));
  FUN_0050cae0();
  FUN_00509730();
  FUN_0050cbb0();
  FUN_0050cc10();
  FUN_00509770();
  FUN_005097b0();
  FUN_00540b60(&local_40);
  local_40 = *(float *)(in_ECX + 0xf0) + *(float *)(in_ECX + 0x40) + local_40;
  local_3c = *(float *)(in_ECX + 0xf4) + *(float *)(in_ECX + 0x44) + local_3c;
  local_38 = 0x43c58000;
  if (*(int *)(in_ECX + 0x20) == 0x9e) {
    local_38 = 0x43e10000;
  }
  (**(code **)(**(int **)(in_ECX + 0xd8) + 0x34))(&local_40);
  FUN_00508ef0(0x8000);
  return;
}

