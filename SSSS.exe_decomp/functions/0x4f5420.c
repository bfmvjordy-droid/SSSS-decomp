// rea decompile_all
// name: FUN_004f5420
// address: 0x4f5420
// body: available
// range: 0x4f5420-0x4f55d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f55ce to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f5420(undefined **param_1,undefined *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *in_ECX;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_68;
  undefined1 local_64 [8];
  undefined4 uStack_5c;
  undefined1 local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;
  uint uStack_20;
  void *local_1c;
  undefined1 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f284b4;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_70;
  uVar1 = DAT_01ed6da0 ^ (uint)(local_64 + -0x1c);
  ExceptionList = &local_c;
  param_1[3] = param_2;
  local_68 = param_1;
  local_6c = 0xffffffff;
  local_70 = (undefined4 *)0x9;
  param_1[5] = (undefined *)0x0;
  param_1[0xb] = (undefined *)0x0;
  param_1[0xc] = (undefined *)0x0;
  *param_1 = (undefined *)CryptoPP::HashVerificationFilter::vftable;
  param_1[1] = (undefined *)CryptoPP::HashVerificationFilter::vftable;
  param_1[0x11] = in_ECX;
  param_1[0x16] = (undefined *)0x0;
  param_1[0x17] = (undefined *)0x0;
  local_4 = 8;
  iVar2 = FUN_004f7e80(local_64,&local_70,uVar1);
  local_4 = CONCAT31(local_4._1_3_,9);
  uVar3 = FUN_004ec050("TruncatedDigestSize",&local_6c,*(undefined1 *)(iVar2 + 8));
  (**(code **)(*param_1 + 0xbc))(uVar3,param_1 + 6,param_1 + 7,param_1 + 8);
  if (param_1[7] == (undefined *)0x0) {
    uStack_28 = 0xf;
    local_2c = 0;
    auStack_3c[0] = 0;
    FUN_0040ee20("FilterWithBufferedInput: invalid buffer size",0x2c);
    uStack_14 = 10;
    std::exception::exception((exception *)&local_68);
    uStack_14 = 0xb;
    local_68 = CryptoPP::Exception::vftable;
    uStack_5c = 1;
    uStack_44 = 0xf;
    local_48 = 0;
    local_58 = 0;
    FUN_0040e860(auStack_3c,0,0xffffffff);
    uStack_14 = 10;
    local_68 = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&DAT_01ac15cc);
  }
  FUN_004f3410(1,param_1[6]);
  uStack_14 = 8;
  *(undefined1 *)(param_1 + 9) = 0;
  if (local_70 != (undefined4 *)0x0) {
    (**(code **)*local_70)(1);
  }
  ExceptionList = local_1c;
  __security_check_cookie(uStack_20 ^ (uint)(local_64 + -0x1c));
  return;
}

