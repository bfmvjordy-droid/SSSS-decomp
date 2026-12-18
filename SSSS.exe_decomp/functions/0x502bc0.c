// rea decompile_all
// name: FUN_00502bc0
// address: 0x502bc0
// body: available
// range: 0x502bc0-0x502ca1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00502bc0(void)

{
  if (DAT_01eda820 == 0) {
    DAT_01eda780 = 0;
    DAT_01eda784 = 0;
    _DAT_01eda788 = 0;
    _DAT_01eda78c = 0;
    _DAT_01eda790 = 0;
    DAT_01eda794 = 0;
    _DAT_01eda798 = 0;
    _DAT_01eda79c = 0;
    _DAT_01eda7a0 = 0;
    _DAT_01eda7a4 = 0;
    _DAT_01eda7a8 = 0;
    _DAT_01eda7ac = 0;
    _DAT_01eda7b0 = 0;
    _DAT_01eda7b4 = 0;
    _DAT_01eda7b8 = 0;
    _DAT_01eda7bc = 0;
    _DAT_01eda7c0 = 0;
    _DAT_01eda7c4 = 0;
    _DAT_01eda7c8 = 0;
    _DAT_01eda7cc = 0;
    _DAT_01eda7d0 = 0;
    _DAT_01eda7d4 = 0;
    _DAT_01eda7d8 = 0;
    _DAT_01eda7dc = 0;
    _DAT_01eda7e0 = 0;
    _DAT_01eda7e4 = 0;
    _DAT_01eda7e8 = 0;
    _DAT_01eda7ec = 0;
    _DAT_01eda7f0 = 0;
    _DAT_01eda7f4 = 0;
    _DAT_01eda7f8 = 0;
    _DAT_01eda7fc = 0;
    _DAT_01eda800 = 0;
    _DAT_01eda804 = 0;
    _DAT_01eda808 = 0;
    _DAT_01eda80c = 0;
    _DAT_01eda810 = 0;
    _DAT_01eda814 = 0;
    _DAT_01eda818 = 0;
    _DAT_01eda81c = 0;
    DAT_01eda820 = 1;
  }
  return;
}

