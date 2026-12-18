// rea decompile_all
// name: FUN_004aa020
// address: 0x4aa020
// body: available
// range: 0x4aa020-0x4aa148 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4aa144 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004aa020(void)

{
  undefined4 *puVar1;
  undefined4 **in_ECX;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined **local_20 [3];
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  puStack_c = &LAB_00f2334c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_38 = (undefined4 *)0x0;
  local_8 = (undefined **)0x0;
  puVar1 = (undefined4 *)FUN_0040e980(8,DAT_01ed6da0 ^ (uint)(local_20 + 7));
  if (puVar1 == (undefined4 *)0x0) {
    local_14 = (char *)0x0;
    std::exception::exception((exception *)local_20,&local_14);
    local_20[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_20,(ThrowInfo *)&DAT_01ac1388);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  *puVar1 = &local_38;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_38 = puVar1;
  if (&local_38 != in_ECX) {
    local_38 = *in_ECX;
    *in_ECX = puVar1;
    if (local_38 != (undefined4 *)0x0) {
      *local_38 = &local_38;
    }
    if (*in_ECX != (undefined4 *)0x0) {
      **in_ECX = in_ECX;
    }
    local_34 = in_ECX[1];
    in_ECX[1] = (undefined4 *)0x0;
    local_30 = in_ECX[2];
    in_ECX[2] = (undefined4 *)0x0;
    local_2c = in_ECX[3];
    in_ECX[3] = (undefined4 *)0x0;
    local_28 = in_ECX[4];
    in_ECX[4] = (undefined4 *)0x0;
  }
  FUN_004a9320();
  local_8 = (undefined **)0x4;
  if ((&DAT_02480db0)[(uint)local_38 >> 0x10] == '\0') {
    FUN_00402b90(local_38);
    ExceptionList = local_10;
    return;
  }
  FUN_00402af0(local_38);
  ExceptionList = local_10;
  return;
}

