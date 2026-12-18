// rea decompile_all
// name: FUN_004e7ef0
// address: 0x4e7ef0
// body: available
// range: 0x4e7ef0-0x4e8000 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e7ffc to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e7ef0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined1 auStack_74 [2];
  exception aeStack_72 [6];
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [28];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f24e79;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)auStack_74;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*in_ECX + 0xc))(DAT_01ed6da0 ^ (uint)(auStack_74 + -0xc));
  if (param_3 == iVar1) {
    (**(code **)(*in_ECX + 0x1c))(param_1,param_2,param_3);
  }
  else if (param_3 != 0) {
    uVar2 = (**(code **)(*in_ECX + 8))(auStack_2c);
    puStack_8 = (undefined1 *)0x0;
    uVar2 = FUN_004ee0b0(auStack_4c,uVar2,": this object does\'t support a special last block");
    puStack_8._0_1_ = 1;
    std::exception::exception((exception *)(auStack_74 + -4));
    puStack_8._0_1_ = 2;
    uStack_6c = 0;
    uStack_54 = 0xf;
    uStack_58 = 0;
    uStack_68 = 0;
    FUN_0040e860(uVar2,0,0xffffffff);
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_74 + -4,(ThrowInfo *)&DAT_01ac15ec);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_74);
  return;
}

