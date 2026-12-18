// rea decompile_all
// name: FUN_0095af10
// address: 0x95af10
// body: available
// range: 0x95af10-0x95afdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095af10(void)

{
  memset(&DAT_0229a230,0x12,0x100);
  memset(&DAT_0229a330,0x22,0x100);
  memset(&DAT_0229a430,3,0x80);
  memset(&DAT_0229a4b0,0x33,0x80);
  memset(&DAT_0229a530,0x43,0x80);
  memset(&DAT_0229a5b0,0x54,0x40);
  _DAT_0229a5f0 = 0x65656565;
  _DAT_0229a5f4 = 0x65656565;
  _DAT_0229a5f8 = 0x65656565;
  _DAT_0229a5fc = 0x65656565;
  _DAT_0229a600 = 0x65656565;
  _DAT_0229a604 = 0x65656565;
  _DAT_0229a608 = 0x65656565;
  _DAT_0229a60c = 0x65656565;
  _DAT_0229a610 = 0x76767676;
  _DAT_0229a614 = 0x76767676;
  _DAT_0229a618 = 0x76767676;
  _DAT_0229a61c = 0x76767676;
  _DAT_0229a620 = 0x87878787;
  _DAT_0229a624 = 0x87878787;
  _DAT_0229a628 = 0x98989898;
  _DAT_0229a62c = 0xb9b9a9a9;
  return;
}

