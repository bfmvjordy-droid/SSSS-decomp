// rea decompile_all
// name: FUN_004a7f10
// address: 0x4a7f10
// body: available
// range: 0x4a7f10-0x4a80bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a80b7 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004a7f10(void)

{
  undefined4 *puVar1;
  undefined **local_2c [3];
  undefined4 **local_20;
  undefined *local_1c;
  int *local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  puStack_c = &LAB_00f23401;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = &DAT_026b6808;
  DAT_026b68dc = &DAT_026b6808;
  local_8 = (undefined **)0x0;
  _DAT_026b680c = 0;
  DAT_026b6808 = FUN_004a9a70(DAT_01ed6da0 ^ (uint)(local_2c + 10));
  *(int *)DAT_026b6808 = DAT_026b6808;
  *(int *)(DAT_026b6808 + 4) = DAT_026b6808;
  _DAT_026b6814 = &PTR_FUN_01a80ea4;
  _DAT_026b6818 = DAT_026b68dc;
  _DAT_026b681c = &PTR_FUN_01a80eac;
  _DAT_026b6820 = &DAT_026b6814;
  _DAT_026b6824 = &DAT_026b681c;
  local_1c = &DAT_026b6828;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_026b6828,0);
  local_20 = &DAT_026b6840;
  DAT_026b6840 = (undefined4 *)0x0;
  local_8 = (undefined **)CONCAT31(local_8._1_3_,5);
  puVar1 = (undefined4 *)FUN_0040e980(8);
  if (puVar1 == (undefined4 *)0x0) {
    local_14 = (char *)0x0;
    std::exception::exception((exception *)local_2c,&local_14);
    local_2c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01ac1388);
  }
  DAT_026b6840 = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  *DAT_026b6840 = &DAT_026b6840;
  _DAT_026b6864 = 2;
  _DAT_026b6878 = 2;
  _DAT_026b6844 = 0;
  _DAT_026b6848 = 0;
  _DAT_026b684c = 0;
  _DAT_026b6850 = 0;
  _DAT_026b6858 = 0;
  _DAT_026b685c = 0;
  _DAT_026b6860 = 0;
  _DAT_026b6868 = 0;
  _DAT_026b686c = 0;
  _DAT_026b6870 = 0;
  _DAT_026b6874 = 0;
  _DAT_026b687c = 0;
  _DAT_026b6880 = 0;
  _DAT_026b6884 = 0;
  _DAT_026b6888 = 0;
  _DAT_026b688c = 0;
  _DAT_026b6890 = 0;
  _DAT_026b6894 = 0;
  _DAT_026b6898 = 0;
  _DAT_026b689c = 1;
  _DAT_026b68a0 = 0;
  _DAT_026b68a4 = 0;
  ExceptionList = local_10;
  return &DAT_026b6808;
}

