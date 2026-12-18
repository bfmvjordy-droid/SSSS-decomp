// rea decompile_all
// name: FUN_0095e810
// address: 0x95e810
// body: available
// range: 0x95e810-0x95e8d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LPCRITICAL_SECTION FUN_0095e810(int param_1,uint param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = FUN_00e6c889;
  local_14 = ExceptionList;
  local_c = DAT_01ed6da0 ^ 0x1ac1140;
  ExceptionList = &local_14;
  _DAT_0229ec58 = "\nCRI CRS/PCx86 Ver.1.06 Build:May 20 2015 10:37:20\n";
  if (param_1 == 0) {
    FUN_00985260("CRICRS_Create : Illegal parameter is passed.");
    ExceptionList = local_14;
    return (LPCRITICAL_SECTION)0x0;
  }
  if (param_2 < 0x1c) {
    FUN_00985260("CRICRS_Create : Work area size is too short.");
    ExceptionList = local_14;
    return (LPCRITICAL_SECTION)0x0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 3U & 0xfffffffc);
  lpCriticalSection->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  lpCriticalSection->LockCount = 0;
  lpCriticalSection->RecursionCount = 0;
  lpCriticalSection->OwningThread = (HANDLE)0x0;
  lpCriticalSection->LockSemaphore = (HANDLE)0x0;
  lpCriticalSection->SpinCount = 0;
  local_8 = 0;
  InitializeCriticalSection(lpCriticalSection);
  ExceptionList = local_14;
  return lpCriticalSection;
}

