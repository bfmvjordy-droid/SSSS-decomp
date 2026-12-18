// rea decompile_all
// name: FUN_004eae90
// address: 0x4eae90
// body: available
// range: 0x4eae90-0x4eafb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4eaf61 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004eae90(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f25b11;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&uStack_58;
  ExceptionList = &local_c;
  if (((char)param_2 != '\0') &&
     (cVar1 = (**(code **)(*in_ECX + 0xbc))(DAT_01ed6da0 ^ (uint)(auStack_2c + -0x38)),
     cVar1 == '\0')) {
    uStack_18 = 0xf;
    uStack_1c = 0;
    auStack_2c[0] = 0;
    FUN_0040ee20("Unflushable<T>: this object has buffered input that cannot be flushed",0x45);
    iStack_4 = 0;
    std::exception::exception((exception *)&uStack_58);
    iStack_4._0_1_ = 1;
    uStack_58 = CryptoPP::Exception::vftable;
    uStack_4c = 2;
    uStack_34 = 0xf;
    uStack_38 = 0;
    uStack_48 = 0;
    FUN_0040e860(auStack_2c,0,0xffffffff);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    uStack_58 = CryptoPP::CannotFlush::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&uStack_58,(ThrowInfo *)&DAT_01ac156c);
  }
  piVar2 = (int *)(**(code **)(*in_ECX + 0xa4))();
  if ((piVar2 != (int *)0x0) && (param_3 != 0)) {
    (**(code **)(*piVar2 + 0x90))(param_1,param_2,param_3 + -1,param_4);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_58);
  return;
}

