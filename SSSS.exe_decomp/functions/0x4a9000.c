// rea decompile_all
// name: FUN_004a9000
// address: 0x4a9000
// body: available
// range: 0x4a9000-0x4a90a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a90a3 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


LPCRITICAL_SECTION FUN_004a9000(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION p_Var1;
  uint uVar2;
  PRTL_CRITICAL_SECTION_DEBUG p_Var3;
  undefined **local_24 [3];
  LPCRITICAL_SECTION local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_00f22701;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_24 + 8);
  ExceptionList = &local_10;
  InitializeCriticalSectionAndSpinCount(param_1,0);
  p_Var1 = param_1 + 1;
  p_Var1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  local_8 = (undefined **)0x1;
  local_18 = p_Var1;
  p_Var3 = (PRTL_CRITICAL_SECTION_DEBUG)FUN_0040e980(8,uVar2);
  if (p_Var3 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
    local_14 = (char *)0x0;
    std::exception::exception((exception *)local_24,&local_14);
    local_24[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01ac1388);
  }
  p_Var1->DebugInfo = p_Var3;
  p_Var3->Type = 0;
  p_Var3->CreatorBackTraceIndex = 0;
  p_Var3->CriticalSection = (_RTL_CRITICAL_SECTION *)0x0;
  *(LPCRITICAL_SECTION *)p_Var1->DebugInfo = p_Var1;
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0;
  param_1[1].OwningThread = (HANDLE)0x0;
  param_1[1].LockSemaphore = (HANDLE)0x0;
  ExceptionList = local_10;
  return param_1;
}

