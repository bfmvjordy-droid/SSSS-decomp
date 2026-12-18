// rea decompile_all
// name: FUN_00c0dd10
// address: 0xc0dd10
// body: available
// range: 0xc0dd10-0xc0dd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0dd10(void)

{
  undefined1 *local_40;
  undefined1 *local_3c;
  code *local_38;
  code *local_34;
  code *local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  undefined2 local_14;
  undefined1 local_12;
  
  local_12 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_40 = &LAB_00c0d070;
  local_18 = FUN_00c0d270;
  local_1c = FUN_00c0e1b0;
  local_38 = FUN_00c0e0f0;
  local_34 = FUN_00c0e040;
  local_30 = FUN_00c0e080;
  local_2c = &LAB_00c0e0c0;
  local_3c = &LAB_00c0e130;
  local_14 = 0x101;
  FUN_00beb4c0(&local_40,1,0x17);
  local_12 = 1;
  FUN_00beb4c0(&local_40,0x17,1);
  return;
}

