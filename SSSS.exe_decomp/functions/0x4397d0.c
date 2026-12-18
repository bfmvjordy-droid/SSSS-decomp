// rea decompile_all
// name: FUN_004397d0
// address: 0x4397d0
// body: available
// range: 0x4397d0-0x4398db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004397d0(void)

{
  DAT_026b7730 = &PTR_LAB_01a7ee90;
  DAT_026b77ac = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b77b0,0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b77c8,0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b77e0,0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b77f8,0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b7810,0);
  _DAT_026b7734 = 0;
  _DAT_026b7738 = 0;
  _DAT_026b773c = 0;
  _DAT_026b7740 = 0;
  _DAT_026b7744 = 0;
  _DAT_026b7748 = 0;
  _DAT_026b774c = 0;
  DAT_026b7750 = 0;
  _DAT_026b7754 = 0;
  _DAT_026b7758 = 0;
  _DAT_026b775c = 0;
  DAT_026b7760 = 0;
  _DAT_026b7764 = 0;
  _DAT_026b7768 = 0;
  _DAT_026b776c = 0;
  _DAT_026b7770 = 0;
  _DAT_026b7774 = 0;
  _DAT_026b7778 = 0;
  _DAT_026b777c = 0;
  _DAT_026b7780 = 0;
  _DAT_026b7784 = 0;
  _DAT_026b7788 = 0;
  _DAT_026b778c = 0;
  _DAT_026b779c = 0;
  _DAT_026b77a0 = 0;
  DAT_026b77a4 = 0;
  _DAT_026b7794 = 0;
  _DAT_026b7798 = 0;
  _DAT_026b77a8 = 0;
  _DAT_026b7790 = 0x200000;
  return &DAT_026b7730;
}

