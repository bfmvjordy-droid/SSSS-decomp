// rea decompile_all
// name: FUN_004f7140
// address: 0x4f7140
// body: available
// range: 0x4f7140-0x4f726c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f7202 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f7140(undefined4 param_1,uint *param_2,undefined4 param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined4 local_5c;
  undefined **local_58 [3];
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2c [12];
  uint uStack_20;
  void *local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f25641;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_5c;
  uVar3 = DAT_01ed6da0 ^ (uint)(local_58 + -5);
  ExceptionList = &local_c;
  local_5c = param_3;
  if (param_4 == '\0') {
    local_18 = 0xf;
    local_1c = (void *)0x0;
    local_2c[0] = 0;
    FUN_0040ee20("RandomNumberStore: nonblocking transfer is not implemented by this object",0x49);
    local_4 = 0;
    std::exception::exception((exception *)local_58);
    local_4._0_1_ = 1;
    local_58[0] = CryptoPP::Exception::vftable;
    local_4c = 0;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = 0;
    FUN_0040e860(local_2c,0,0xffffffff);
    local_4 = (uint)local_4._1_3_ << 8;
    local_58[0] = CryptoPP::NotImplemented::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_58,(ThrowInfo *)&DAT_01ac15ec);
  }
  uVar5 = *(uint *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x20);
  uVar4 = (*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x24)) -
          (uint)(*(uint *)(in_ECX + 0x18) < *(uint *)(in_ECX + 0x20));
  uVar2 = param_2[1];
  if ((uVar2 < uVar4) || ((uVar2 <= uVar4 && (*param_2 <= uVar5)))) {
    uVar4 = uVar2;
    uVar5 = *param_2;
  }
  *param_2 = uVar5;
  param_2[1] = uVar4;
  (**(code **)(**(int **)(in_ECX + 0x14) + 0x28))(param_1,param_3,uVar5,uVar4,uVar3);
  uVar2 = *param_2;
  puVar1 = (uint *)(in_ECX + 0x20);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar2;
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + param_2[1] + (uint)CARRY4(uVar3,uVar2);
  ExceptionList = local_1c;
  __security_check_cookie(uStack_20 ^ (uint)(local_58 + -5));
  return;
}

