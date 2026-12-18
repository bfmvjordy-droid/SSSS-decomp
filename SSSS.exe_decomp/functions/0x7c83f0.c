// rea decompile_all
// name: FUN_007c83f0
// address: 0x7c83f0
// body: available
// range: 0x7c83f0-0x7c8541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c83f0(float param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_30 [28];
  int local_14;
  
  FUN_00607c90();
  local_14 = *(int *)(in_ECX + 0xf4);
  if (*(int *)(in_ECX + 0x134) != 0) {
    uVar2 = FUN_00535460();
    iVar3 = FUN_00536a50(uVar2);
    if (iVar3 != 0) {
      local_14 = FUN_005353c0();
    }
  }
  FUN_007c7e00();
  FUN_007c7f00();
  fVar1 = 0.0;
  switch(*(undefined4 *)(in_ECX + 0x10c)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x120) = 0x3f800000;
    break;
  case 2:
    fVar1 = *(float *)(in_ECX + 0x120) - (param_1 * 30.0) / *(float *)(in_ECX + 0x124);
    *(float *)(in_ECX + 0x120) = fVar1;
    if (fVar1 < 0.0) {
      *(undefined4 *)(in_ECX + 0x120) = 0;
      break;
    }
  case 1:
    *(float *)(in_ECX + 0x120) = fVar1;
    break;
  case 3:
    fVar1 = (param_1 * 30.0) / *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0x120);
    *(float *)(in_ECX + 0x120) = fVar1;
    if (fVar1 <= 1.0) {
      *(float *)(in_ECX + 0x120) = fVar1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x120) = 0x3f800000;
    }
  }
  if (local_14 != 0) {
    FUN_00654c30(0);
    FUN_00651850(param_1,0);
    FUN_00656d20(0,0);
  }
  FUN_005bc7f0();
  uVar2 = FUN_007c6da0(local_30);
  FUN_0079ccc0(uVar2);
  return;
}

