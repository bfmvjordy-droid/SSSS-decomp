// rea decompile_all
// name: FUN_004d12c0
// address: 0x4d12c0
// body: available
// range: 0x4d12c0-0x4d1431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004d12c0(void)

{
  _DAT_026b6900 = &PTR_LAB_01a81a20;
  _DAT_026b6910 = 0;
  _DAT_026b6914 = 0;
  _DAT_026b6918 = 0;
  _DAT_026b691c = 0;
  _DAT_026b6920 = 0;
  _DAT_026b6924 = 0;
  _DAT_026b6928 = 0;
  _DAT_026b692c = 0;
  _DAT_026b6930 = 0;
  _DAT_026b6934 = 0;
  _DAT_026b6938 = 0;
  _DAT_026b693c = 0;
  _DAT_026b6940 = 0;
  _DAT_026b6944 = 0;
  _DAT_026b6948 = 0;
  _DAT_026b694c = 0;
  _DAT_026b6950 = 0;
  _DAT_026b6954 = 0;
  _DAT_026b6960 = 0;
  _DAT_026b6958 = &DAT_026b6958;
  _DAT_026b695c = &DAT_026b6958;
  _DAT_026b6964 = &DAT_026b6928;
  _DAT_026b6968 = &DAT_026b6940;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b696c,0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b6984,0);
  _DAT_026b69ac = 0x3f800000;
  _DAT_026b699c = XG::Eva::EmRandom::vftable;
  _DAT_026b69a0 = 0;
  _DAT_026b69a4 = 0x27c;
  _DAT_026b69a8 = 0xffffffff;
  _DAT_026b69b0 = 0xffffffff;
  _DAT_026b69b4 = 0xffec6110;
  _DAT_026b69b8 = 0xfffff100;
  _DAT_026b69bc = 0xff07af7b;
  _DAT_026b69c0 = 0xff3169b3;
  _DAT_026b69c4 = 0xfff5a101;
  _DAT_026b69c8 = 0xff68c8f2;
  _DAT_026b69cc = 0xffef908a;
  _DAT_026b69d0 = 0xff8a3b2c;
  _DAT_026b69d4 = 0xffa53d92;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b69d8,0);
  _DAT_026b690c = 0;
  _DAT_026b69f0 = 0;
  _DAT_026b6904 = 0;
  return &DAT_026b6900;
}

