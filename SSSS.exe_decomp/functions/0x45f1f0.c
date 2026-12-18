// rea decompile_all
// name: FUN_0045f1f0
// address: 0x45f1f0
// body: available
// range: 0x45f1f0-0x45f34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0045f1f0(void)

{
  DAT_026b73c0 = &PTR_LAB_01a7f458;
  _DAT_026b73c4 = 0;
  _DAT_026b73c8 = 0;
  _DAT_026b73cc = 0;
  _DAT_026b73d0 = 0;
  _DAT_026b73d4 = 0;
  _DAT_026b73d8 = 0;
  _DAT_026b73dc = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b73e0,0);
  _DAT_026b73f8 = 0;
  _DAT_026b73fc = 0;
  _DAT_026b7400 = 0;
  _DAT_026b7404 = 0;
  _DAT_026b7408 = 0;
  _DAT_026b740c = 0;
  _DAT_026b7410 = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b7414,0);
  _DAT_026b742c = 0;
  _DAT_026b7430 = 0;
  DAT_026b7434 = 0;
  DAT_026b7438 = 0;
  _DAT_026b743c = 0;
  DAT_026b7440 = 0;
  _DAT_026b7444 = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b7448,0);
  _DAT_026b7460 = 0;
  DAT_026b7464 = 0;
  DAT_026b7468 = 0;
  DAT_026b746c = 0;
  _DAT_026b7470 = 0;
  _DAT_026b7474 = 0;
  DAT_026b7478 = 0;
  _DAT_026b747c = 0;
  _DAT_026b7480 = 0;
  DAT_026b7484 = 0;
  _DAT_026b7488 = 0;
  _DAT_026b748c = 0;
  _DAT_026b7490 = 0;
  _DAT_026b7494 = 0;
  _DAT_026b7498 = 0;
  _DAT_026b749c = 0;
  _DAT_026b74a0 = 0;
  _DAT_026b74a4 = 0;
  _DAT_026b74a8 = 0;
  _DAT_026b74ac = 0;
  _DAT_026b74b0 = 0;
  _DAT_026b74b4 = 0;
  _DAT_026b74b8 = 0;
  _DAT_026b74bc = 0;
  _DAT_026b7550 = 0;
  _DAT_026b7554 = 0;
  _DAT_026b7558 = 0;
  _DAT_026b755c = 0;
  _DAT_026b7560 = 0;
  _DAT_026b7564 = 0;
  DAT_026b74c0 = 0;
  _DAT_026b7568 = 0;
  return &DAT_026b73c0;
}

