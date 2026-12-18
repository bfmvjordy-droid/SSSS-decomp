// rea decompile_all
// name: FUN_00ac0d20
// address: 0xac0d20
// body: available
// range: 0xac0d20-0xac0dca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac0d20(void)

{
  if ((_DAT_02469f08 & 1) == 0) {
    _DAT_02469f08 = _DAT_02469f08 | 1;
    _DAT_02469ef0 = "hkaiStaticTree";
    _DAT_02469ef4 = "hkcdStaticAabbTree";
    _DAT_02469ef8 = 0;
    _DAT_02469efc = 1;
    _DAT_02469f00 = &DAT_019c5de0;
    _DAT_02469f04 = 0;
  }
  FUN_00e355b0(&DAT_02469ef0);
  if ((_DAT_02469f08 & 2) == 0) {
    _DAT_02469f08 = _DAT_02469f08 | 2;
    _DAT_02469ed8 = "hkaiDynamicTree";
    _DAT_02469edc = "hkcdDynamicAabbTree";
    _DAT_02469ee0 = 0;
    _DAT_02469ee4 = 1;
    _DAT_02469ee8 = &DAT_019c5dd8;
    _DAT_02469eec = 0;
  }
  FUN_00e355b0(&DAT_02469ed8);
  return;
}

