// rea decompile_all
// name: FUN_004e7660
// address: 0x4e7660
// body: available
// range: 0x4e7660-0x4e76ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e76cf to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e7660(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined4 unaff_EDI;
  undefined4 uStack_60;
  undefined1 auStack_58 [40];
  undefined1 auStack_30 [28];
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f267d8;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01ed6da0 ^ (uint)auStack_58);
  uStack_60 = DAT_01ed6da0 ^ (uint)(auStack_58 + -4);
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*in_ECX + 0x14))();
  if (cVar1 == '\0') {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x34))();
    uVar3 = (**(code **)(*piVar2 + 8))(auStack_30);
    local_c = (void *)0x0;
    FUN_004ed8a0(uVar3,unaff_EDI);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&uStack_60,(ThrowInfo *)&DAT_01ac14b0);
  }
  ExceptionList = local_10;
  uStack_60 = 0x4e76ec;
  __security_check_cookie(uStack_14 ^ (uint)(auStack_58 + -4));
  return;
}

