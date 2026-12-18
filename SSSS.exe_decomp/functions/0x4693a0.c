// rea decompile_all
// name: FUN_004693a0
// address: 0x4693a0
// body: available
// range: 0x4693a0-0x4695ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004693a0(void)

{
  DAT_026b69f8 = &PTR_FUN_01a7fc10;
  _DAT_026b6a04 = 0;
  _DAT_026b6a08 = 0;
  _DAT_026b6a0c = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  _DAT_026b6a10 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  _DAT_026b6a14 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  _DAT_026b6a50 = 0;
  _DAT_026b6a54 = 0;
  _DAT_026b6a78 = 0;
  _DAT_026b6a18 = 0;
  _DAT_026b6a7c = 0;
  _DAT_026b6a1c = 0;
  _DAT_026b6ab8 = 0;
  _DAT_026b6a20 = 0;
  _DAT_026b6a24 = 0;
  _DAT_026b6ad4 = 0x42700000;
  _DAT_026b6a28 = 0;
  _DAT_026b6a30 = 1;
  _DAT_026b6a38 = 0;
  _DAT_026b6ae8 = 0;
  _DAT_026b6a3c = 0;
  _DAT_026b6a40 = 0;
  _DAT_026b6a44 = 0;
  _DAT_026b6a48 = 0;
  _DAT_026b6a4c = 0;
  _DAT_026b6a58 = 1;
  _DAT_026b6a60 = 0;
  _DAT_026b6a64 = 0;
  _DAT_026b6a68 = 0;
  _DAT_026b6a6c = 0;
  _DAT_026b6a70 = 0;
  _DAT_026b6a74 = 0;
  _DAT_026b6a80 = 0;
  _DAT_026b6a84 = 0;
  _DAT_026b6a88 = 0;
  _DAT_026b6a8c = 0;
  _DAT_026b6a90 = 0;
  _DAT_026b6a94 = 0;
  _DAT_026b6a98 = 0;
  _DAT_026b6a9c = 0;
  _DAT_026b6aa0 = 0;
  _DAT_026b6aa4 = 0;
  _DAT_026b6aa8 = 0;
  _DAT_026b6aac = 0;
  _DAT_026b6ab0 = 0;
  _DAT_026b6ab4 = 0;
  _DAT_026b6abd = 0;
  DAT_026b6abc = 0;
  DAT_026b6abf = 0xff;
  _DAT_026b6ac0 = 0;
  _DAT_026b6ac4 = 1;
  _DAT_026b6ac8 = 0;
  _DAT_026b6acc = 0;
  _DAT_026b6ad0 = 0;
  _DAT_026b6ad8 = 0;
  _DAT_026b6adc = 1;
  _DAT_026b6ae0 = 0;
  _DAT_026b6ae4 = 0;
  _DAT_026b6aec = 0;
  _DAT_026b6b00 = 0x3f800000;
  _DAT_026b6af0 = 1;
  _DAT_026b6af4 = 0;
  _DAT_026b6af8 = 0;
  _DAT_026b6afc = 1;
  _DAT_026b6b04 = 0;
  _DAT_026b6b08 = 1;
  _DAT_026b6b0c = 1;
  _DAT_026b6b10 = 0;
  _DAT_026b6b14 = 0;
  _DAT_026b6b1c = 0;
  _DAT_026b6b20 = 0;
  _DAT_026b6b18 = &PTR_FUN_019f1024;
  _DAT_026b6b24 = &PTR_FUN_01a80190;
  _DAT_026b6b28 = 0;
  _DAT_026b69fc = 0;
  _DAT_026b6a00 = 0;
  memset(&DAT_026b6b30,1,0x100);
  _DAT_026b6c30 = 0;
  return &DAT_026b69f8;
}

