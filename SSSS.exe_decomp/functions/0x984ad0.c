// rea decompile_all
// name: FUN_00984ad0
// address: 0x984ad0
// body: available
// range: 0x984ad0-0x984b28 inclusive
// range: 0x984b30-0x984b87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00984ad0(void)

{
  undefined4 *puVar1;
  
  _DAT_026ba8c0 = 0;
  _DAT_026ba8c4 = 0;
  _DAT_026ba8c8 = 0;
  _DAT_026ba8cc = 0;
  _DAT_026ba8d0 = 0;
  _DAT_026ba8d4 = 0;
  _DAT_026ba8d8 = 0;
  _DAT_026ba8dc = 0;
  DAT_0229ec64 = 0;
  DAT_0229ec68 = 0;
  DAT_0229ec6c = 0;
  DAT_0229ec70 = 0;
  _DAT_0229eec0 = 0;
  _DAT_0229eec4 = 0;
  _DAT_0229ec74 = 0;
  _DAT_0229ec78 = 0;
  puVar1 = &DAT_026ba9e0;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x26ba9f8);
  DAT_0229ec60 = 0;
  DAT_0229eed0 = 0;
  DAT_0229eed4 = 0;
  _DAT_0229eed8 = 0;
  _DAT_0229eedc = 0;
  _DAT_0229eee0 = 0;
  _DAT_0229eee4 = 0;
  _DAT_0229eee8 = 0;
  _DAT_0229eeec = 0;
  memset(&DAT_0229ec80,0,0x240);
  return;
}

