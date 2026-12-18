// rea decompile_all
// name: FUN_0095b3b0
// address: 0x95b3b0
// body: available
// range: 0x95b3b0-0x95b48c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0095b3b0(void)

{
  DAT_026baa58 = &DAT_0229a630;
  DAT_026baa38 = &DAT_02299ff0;
  DAT_026baa40 = &DAT_0229a830;
  DAT_026baa3c = &DAT_02299fb0;
  DAT_026baa30 = &DAT_02299d30;
  DAT_026baa2c = &DAT_0229a170;
  DAT_026baa28 = &DAT_0229a0b0;
  DAT_026baa44 = &DAT_02299e30;
  DAT_026baa5c = &DAT_02299eb0;
  DAT_026baa24 = &DAT_0229a070;
  DAT_026baa50 = &DAT_02299730;
  DAT_026baa34 = &DAT_0229a0f0;
  DAT_026baa54 = &DAT_0229a1b0;
  DAT_026baa64 = &DAT_0229a230;
  DAT_026baa4c = &DAT_02299330;
  DAT_026baa68 = &DAT_0185e59c;
  DAT_026baa20 = &DAT_0185e5bc;
  DAT_026baa1c = &DAT_0185e5dc;
  DAT_026baa6c = &DAT_0185e5fc;
  DAT_026baa48 = &DAT_0185e61c;
  DAT_026baa60 = &DAT_0185e63c;
  DAT_026baa70 = &DAT_02299b30;
  return;
}

