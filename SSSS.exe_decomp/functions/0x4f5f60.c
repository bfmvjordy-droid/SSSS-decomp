// rea decompile_all
// name: FUN_004f5f60
// address: 0x4f5f60
// body: available
// range: 0x4f5f60-0x4f61eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f61e7 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f5f60(undefined **param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *in_ECX;
  int in_EDX;
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  undefined4 *puStack_70;
  undefined4 local_6c;
  undefined **local_68;
  undefined1 auStack_64 [8];
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [16];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_20;
  void *pvStack_1c;
  undefined1 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f28908;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)auStack_74;
  uVar1 = DAT_01ed6da0 ^ (uint)(auStack_74 + -0x10);
  ExceptionList = &local_c;
  param_1[3] = in_ECX;
  local_68 = param_1;
  local_6c = param_4;
  param_1[5] = (undefined *)0x0;
  param_1[0xb] = (undefined *)0x0;
  param_1[0xc] = (undefined *)0x0;
  local_4 = 5;
  *param_1 = (undefined *)CryptoPP::AuthenticatedDecryptionFilter::vftable;
  param_1[1] = (undefined *)CryptoPP::AuthenticatedDecryptionFilter::vftable;
  if (DAT_026b5e20 == 0) {
    puVar2 = (undefined4 *)FUN_00401290(uVar1);
  }
  else {
    puVar2 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CryptoPP::OutputProxy::vftable;
    puVar2[1] = CryptoPP::OutputProxy::vftable;
    puVar2[3] = param_1;
    *(undefined1 *)(puVar2 + 4) = 0;
  }
  local_4._0_1_ = 5;
  FUN_004f5420(param_1 + 0x12,puVar2);
  local_4 = CONCAT31(local_4._1_3_,9);
  if (DAT_026b5e20 == 0) {
    puVar2 = (undefined4 *)FUN_00401290(uVar1);
  }
  else {
    puVar2 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CryptoPP::OutputProxy::vftable;
    puVar2[1] = CryptoPP::OutputProxy::vftable;
    puVar2[3] = param_1;
    *(undefined1 *)(puVar2 + 4) = 0;
  }
  local_4._0_1_ = 9;
  if (in_EDX == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = in_EDX + 8;
  }
  FUN_004f44c0(iVar3,puVar2,local_6c,1);
  local_4._0_1_ = 0xd;
  iVar3 = FUN_004f7d30(auStack_64,&local_6c);
  local_4 = CONCAT31(local_4._1_3_,0xe);
  iVar3 = FUN_004f8570("AuthenticatedDecryptionFilterFlags",&param_2,*(undefined1 *)(iVar3 + 8));
  uVar4 = FUN_004ec050("TruncatedDigestSize",&param_3,*(undefined1 *)(iVar3 + 8));
  (**(code **)(*param_1 + 0xbc))(uVar4,param_1 + 6,param_1 + 7,param_1 + 8);
  if (param_1[7] == (undefined *)0x0) {
    uStack_28 = 0xf;
    uStack_2c = 0;
    auStack_3c[0] = 0;
    FUN_0040ee20("FilterWithBufferedInput: invalid buffer size",0x2c);
    uStack_14 = 0xf;
    std::exception::exception((exception *)&local_68);
    uStack_14 = 0x10;
    local_68 = CryptoPP::Exception::vftable;
    uStack_5c = 1;
    uStack_44 = 0xf;
    uStack_48 = 0;
    uStack_58 = 0;
    FUN_0040e860(auStack_3c,0,0xffffffff);
    uStack_14 = 0xf;
    local_68 = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_68,(ThrowInfo *)&DAT_01ac15cc);
  }
  FUN_004f3410(1,param_1[6]);
  uStack_14 = 0xd;
  *(undefined1 *)(param_1 + 9) = 0;
  if (puStack_70 != (undefined4 *)0x0) {
    (**(code **)*puStack_70)(1);
  }
  ExceptionList = pvStack_1c;
  __security_check_cookie(uStack_20 ^ (uint)(auStack_74 + -0x10));
  return;
}

