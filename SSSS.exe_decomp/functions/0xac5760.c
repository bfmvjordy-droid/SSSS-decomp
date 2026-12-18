// rea decompile_all
// name: FUN_00ac5760
// address: 0xac5760
// body: available
// range: 0xac5760-0xac58f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ac5760(void)

{
  if ((_DAT_0246acd4 & 1) == 0) {
    _DAT_0246acd4 = _DAT_0246acd4 | 1;
    _DAT_0246acbc = "hkHalf8";
    _DAT_0246acc0 = 0;
    _DAT_0246acc4 = 2;
    _DAT_0246acc8 = 0xffffffff;
    _DAT_0246accc = &DAT_019c9780;
    _DAT_0246acd0 = 1;
  }
  FUN_00e355b0(&DAT_0246acbc);
  if ((_DAT_0246acd4 & 2) == 0) {
    _DAT_0246acd4 = _DAT_0246acd4 | 2;
    _DAT_0246aca4 = 0;
    _DAT_0246aca8 = "hkRefCountedPropertiesEntry";
    _DAT_0246acac = 0xffffffff;
    _DAT_0246acb0 = 0;
    _DAT_0246acb4 = &DAT_019c9750;
    _DAT_0246acb8 = 5;
  }
  FUN_00e355b0(&DAT_0246aca4);
  if ((_DAT_0246acd4 & 4) == 0) {
    _DAT_0246acd4 = _DAT_0246acd4 | 4;
    _DAT_0246ac8c = 0;
    _DAT_0246ac90 = "hkRefCountedProperties";
    _DAT_0246ac94 = 0xffffffff;
    _DAT_0246ac98 = 0;
    _DAT_0246ac9c = &DAT_019c9720;
    _DAT_0246aca0 = 5;
  }
  FUN_00e355b0(&DAT_0246ac8c);
  if ((_DAT_0246acd4 & 8) == 0) {
    _DAT_0246acd4 = _DAT_0246acd4 | 8;
    _DAT_0246ac74 = 0;
    _DAT_0246ac78 = "hkFloat16";
    _DAT_0246ac7c = 0xffffffff;
    _DAT_0246ac80 = 0;
    _DAT_0246ac84 = &DAT_019c9710;
    _DAT_0246ac88 = 1;
  }
  FUN_00e355b0(&DAT_0246ac74);
  if ((_DAT_0246acd4 & 0x10) == 0) {
    _DAT_0246acd4 = _DAT_0246acd4 | 0x10;
    _DAT_0246ac5c = 0;
    _DAT_0246ac60 = "hkFloat16Transform";
    _DAT_0246ac64 = 0xffffffff;
    _DAT_0246ac68 = 0;
    _DAT_0246ac6c = &DAT_019c96f8;
    _DAT_0246ac70 = 2;
  }
  FUN_00e355b0(&DAT_0246ac5c);
  return;
}

