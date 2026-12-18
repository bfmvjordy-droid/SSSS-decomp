// rea decompile_all
// name: FUN_00ee0ca0
// address: 0xee0ca0
// body: available
// range: 0xee0ca0-0xee0dbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00ee0ca0(void)

{
  undefined4 uVar1;
  undefined4 local_428;
  undefined4 local_424;
  uint local_420;
  undefined4 local_41c;
  undefined4 local_418;
  uint local_414;
  undefined1 local_410 [4];
  undefined4 local_40c;
  undefined4 local_408;
  uint local_404;
  
  local_428 = 0;
  local_424 = 0;
  local_420 = 0x80000000;
  FUN_00bbb680(&local_428);
  uVar1 = FUN_00bb9d00();
  local_41c = 0;
  local_418 = 0;
  local_414 = 0x80000000;
  FUN_00f03ed0();
  FUN_00f01410(local_428,local_424,local_410,&local_41c,1);
  uVar1 = FUN_00edfe50(&local_428,uVar1,&local_41c,local_410);
  local_408 = 0;
  if ((local_404 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40c,local_404 * 8);
  }
  local_40c = 0;
  local_404 = 0x80000000;
  local_418 = 0;
  if ((local_414 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_41c,local_414 << 4);
  }
  local_41c = 0;
  local_414 = 0x80000000;
  local_424 = 0;
  if ((local_420 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_428,local_420 << 4);
  }
  return uVar1;
}

