// rea decompile_all
// name: FUN_0095d980
// address: 0x95d980
// body: available
// range: 0x95d980-0x95dae2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095d980(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined4 local_20 [6];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_20 + 7);
  *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x1588);
  *(int *)(param_1 + 0x12e4) = param_1 + 0xc40;
  *(undefined4 *)(param_1 + 0x12f4) = 1;
  local_28 = *(int *)(param_1 + 0x15e8) * 4;
  local_24 = param_1 + 0x900;
  iVar2 = 0;
  do {
    if (local_28 < 0) {
      *(int *)(param_1 + 0x12e0) = local_24;
      uVar1 = (**(code **)(param_1 + 0x163c))(param_1,param_1 + 0x12c4);
      local_20[iVar2] = uVar1;
    }
    local_28 = local_28 * 2;
    iVar2 = iVar2 + 1;
    local_24 = local_24 + 0x80;
  } while (iVar2 < 6);
  iVar2 = *(int *)(param_1 + 0x15e8);
  if (iVar2 * 4 < 0) {
    (**(code **)(param_1 + 0x1580))(param_1 + 0x900,*(undefined4 *)(param_1 + 0x1608),local_20[0]);
  }
  if (iVar2 * 8 < 0) {
    (**(code **)(param_1 + 0x1580))(param_1 + 0x980,*(undefined4 *)(param_1 + 0x160c),local_20[1]);
  }
  if (iVar2 * 0x10 < 0) {
    (**(code **)(param_1 + 0x1580))(param_1 + 0xa00,*(undefined4 *)(param_1 + 0x1610),local_20[2]);
  }
  if (iVar2 * 0x20 < 0) {
    (**(code **)(param_1 + 0x1580))(param_1 + 0xa80,*(undefined4 *)(param_1 + 0x1614),local_20[3]);
  }
  if (iVar2 * 0x40 < 0) {
    (**(code **)(param_1 + 0x1580))(param_1 + 0xb00,*(undefined4 *)(param_1 + 0x1618),local_20[4]);
  }
  if (iVar2 * 0x80 < 0) {
    (**(code **)(param_1 + 0x1580))(param_1 + 0xb80,*(undefined4 *)(param_1 + 0x161c),local_20[5]);
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return;
}

