// rea decompile_all
// name: FUN_004f6c60
// address: 0x4f6c60
// body: available
// range: 0x4f6c60-0x4f6d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f6d34 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f6c60(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 uStack_44;
  undefined1 auStack_34 [32];
  uint uStack_14;
  uint local_4;
  
  local_4 = DAT_01ed6da0 ^ (uint)auStack_34;
  if ((*(byte *)(in_ECX + 0x13) & 1) == 0) {
    uStack_44 = param_2;
    (**(code **)(*(int *)in_ECX[0x11] + 0x28))(in_ECX[0x12],param_1);
    uVar1 = (**(code **)(*(int *)in_ECX[0x11] + 0x30))(in_ECX[0x12]);
    *(undefined1 *)(in_ECX + 0x17) = uVar1;
    if ((*(byte *)(in_ECX + 0x13) & 4) != 0) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0xa4))();
      (**(code **)(*piVar2 + 0x14))(param_1,param_2,0,1);
    }
  }
  else {
    uStack_44 = in_ECX[0x16];
    (**(code **)(*(int *)in_ECX[0x11] + 0x28))(in_ECX[0x12]);
    uVar1 = (**(code **)(*(int *)in_ECX[0x11] + 0x30))(in_ECX[0x12]);
    *(undefined1 *)(in_ECX + 0x17) = uVar1;
  }
  if ((*(byte *)(in_ECX + 0x13) & 8) != 0) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)in_ECX[0x17]);
    piVar2 = (int *)(**(code **)(*in_ECX + 0xa4))();
    (**(code **)(*piVar2 + 0x14))(&uStack_44,1,0,1);
  }
  if (((*(byte *)(in_ECX + 0x13) & 0x10) != 0) && ((char)in_ECX[0x17] == '\0')) {
    FUN_004f2290();
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_34 + -0xc,(ThrowInfo *)&DAT_01ac1704);
  }
  __security_check_cookie(uStack_14 ^ (uint)&uStack_44);
  return;
}

