// rea decompile_all
// name: FUN_0095ae40
// address: 0x95ae40
// body: available
// range: 0x95ae40-0x95af03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095ae40(void)

{
  _DAT_0229a1b0 = &DAT_02020202;
  _DAT_0229a1b4 = &DAT_02020202;
  _DAT_0229a1b8 = &DAT_02020202;
  _DAT_0229a1bc = &DAT_02020202;
  _DAT_0229a1c0 = &DAT_02020202;
  _DAT_0229a1c4 = &DAT_02020202;
  _DAT_0229a1c8 = &DAT_02020202;
  _DAT_0229a1cc = &DAT_02020202;
  _DAT_0229a1d0 = 0x12121212;
  _DAT_0229a1d4 = 0x12121212;
  _DAT_0229a1d8 = 0x12121212;
  _DAT_0229a1dc = 0x12121212;
  _DAT_0229a1e0 = 0x12121212;
  _DAT_0229a1e4 = 0x12121212;
  _DAT_0229a1e8 = 0x12121212;
  _DAT_0229a1ec = 0x12121212;
  _DAT_0229a1f0 = 0x22222222;
  _DAT_0229a1f4 = 0x22222222;
  _DAT_0229a1f8 = 0x22222222;
  _DAT_0229a1fc = 0x22222222;
  _DAT_0229a200 = 0x22222222;
  _DAT_0229a204 = 0x22222222;
  _DAT_0229a208 = 0x22222222;
  _DAT_0229a20c = 0x22222222;
  _DAT_0229a210 = 0x33333333;
  _DAT_0229a214 = 0x33333333;
  _DAT_0229a218 = 0x33333333;
  _DAT_0229a21c = 0x33333333;
  _DAT_0229a220 = 0x44444444;
  _DAT_0229a224 = 0x44444444;
  _DAT_0229a228 = 0x55555555;
  _DAT_0229a22c = 0x88776666;
  return;
}

