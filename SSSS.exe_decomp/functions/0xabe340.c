// rea decompile_all
// name: FUN_00abe340
// address: 0xabe340
// body: available
// range: 0xabe340-0xabe4d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00abe340(void)

{
  if ((_DAT_02469858 & 1) == 0) {
    _DAT_02469858 = _DAT_02469858 | 1;
    _DAT_02469840 = "hkAabbD";
    _DAT_02469844 = 0;
    _DAT_02469848 = 0;
    _DAT_0246984c = 0xffffffff;
    _DAT_02469850 = &DAT_019c3ef8;
    _DAT_02469854 = 2;
  }
  FUN_00e355b0(&DAT_02469840);
  if ((_DAT_02469858 & 2) == 0) {
    _DAT_02469858 = _DAT_02469858 | 2;
    _DAT_02469828 = 0;
    _DAT_0246982c = "hkAttributeHideCriteria";
    _DAT_02469830 = 0xffffffff;
    _DAT_02469834 = 0;
    _DAT_02469838 = &DAT_019c3ef0;
    _DAT_0246983c = 0;
  }
  FUN_00e355b0(&DAT_02469828);
  if ((_DAT_02469858 & 4) == 0) {
    _DAT_02469858 = _DAT_02469858 | 4;
    _DAT_02469810 = "hkDocumentationAttribute";
    _DAT_02469814 = "hkDocumentationAttribute";
    _DAT_02469818 = 0;
    _DAT_0246981c = 1;
    _DAT_02469820 = &DAT_019c3ee0;
    _DAT_02469824 = 1;
  }
  FUN_00e355b0(&DAT_02469810);
  if ((_DAT_02469858 & 8) == 0) {
    _DAT_02469858 = _DAT_02469858 | 8;
    _DAT_024697f8 = 0;
    _DAT_024697fc = "hkUuidObject";
    _DAT_02469800 = 0xffffffff;
    _DAT_02469804 = 0;
    _DAT_02469808 = &DAT_019c3eb0;
    _DAT_0246980c = 5;
  }
  FUN_00e355b0(&DAT_024697f8);
  if ((_DAT_02469858 & 0x10) == 0) {
    _DAT_02469858 = _DAT_02469858 | 0x10;
    _DAT_024697e0 = "hkxNode";
    _DAT_024697e4 = "hkxNode";
    _DAT_024697e8 = 4;
    _DAT_024697ec = 5;
    _DAT_024697f0 = &DAT_019c3e90;
    _DAT_024697f4 = 3;
  }
  FUN_00e355b0(&DAT_024697e0);
  return;
}

