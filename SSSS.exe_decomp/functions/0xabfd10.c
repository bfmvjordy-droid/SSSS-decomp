// rea decompile_all
// name: FUN_00abfd10
// address: 0xabfd10
// body: available
// range: 0xabfd10-0xabfe58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abfd10(void)

{
  if ((_DAT_02469d34 & 1) == 0) {
    _DAT_02469d34 = _DAT_02469d34 | 1;
    _DAT_02469d1c = 0;
    _DAT_02469d20 = "hkcdFourAabb";
    _DAT_02469d24 = 0xffffffff;
    _DAT_02469d28 = 0;
    _DAT_02469d2c = &DAT_019c5618;
    _DAT_02469d30 = 6;
  }
  FUN_00e355b0(&DAT_02469d1c);
  if ((_DAT_02469d34 & 2) == 0) {
    _DAT_02469d34 = _DAT_02469d34 | 2;
    _DAT_02469d04 = 0;
    _DAT_02469d08 = "hkcdAdf";
    _DAT_02469d0c = 0xffffffff;
    _DAT_02469d10 = 0;
    _DAT_02469d14 = &DAT_019c55d0;
    _DAT_02469d18 = 8;
  }
  FUN_00e355b0(&DAT_02469d04);
  if ((_DAT_02469d34 & 4) == 0) {
    _DAT_02469d34 = _DAT_02469d34 | 4;
    _DAT_02469cec = 0;
    _DAT_02469cf0 = "hkcdSimdTree";
    _DAT_02469cf4 = 0xffffffff;
    _DAT_02469cf8 = 0;
    _DAT_02469cfc = &DAT_019c5594;
    _DAT_02469d00 = 6;
  }
  FUN_00e355b0(&DAT_02469cec);
  if ((_DAT_02469d34 & 8) == 0) {
    _DAT_02469d34 = _DAT_02469d34 | 8;
    _DAT_02469cd4 = 0;
    _DAT_02469cd8 = "hkcdSimdTreeNode";
    _DAT_02469cdc = 0xffffffff;
    _DAT_02469ce0 = 0;
    _DAT_02469ce4 = &DAT_019c5574;
    _DAT_02469ce8 = 3;
  }
  FUN_00e355b0(&DAT_02469cd4);
  return;
}

