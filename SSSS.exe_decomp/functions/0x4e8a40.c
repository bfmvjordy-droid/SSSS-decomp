// rea decompile_all
// name: FUN_004e8a40
// address: 0x4e8a40
// body: available
// range: 0x4e8a40-0x4e8bb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e8b8b to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e8a40(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint in_EDX;
  undefined4 uStack_e4;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_b8 [28];
  undefined1 auStack_9c [28];
  undefined1 auStack_80 [28];
  undefined1 auStack_64 [84];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f25b82;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&uStack_e4;
  ExceptionList = &local_c;
  uVar1 = (**(code **)(*in_ECX + 0x1c))(DAT_01ed6da0 ^ (uint)(auStack_b8 + -0x38));
  if (uVar1 < in_EDX) {
    uVar2 = FUN_004ed6a0();
    uStack_4 = 0;
    uVar3 = (**(code **)(*in_ECX + 0x1c))();
    uVar3 = FUN_004ed6a0(uVar3);
    uStack_4._0_1_ = 1;
    uVar3 = FUN_004ebc40(auStack_80,"HashTransformation: can\'t truncate a ",uVar3);
    uStack_4._0_1_ = 2;
    uVar3 = FUN_004ee0b0(auStack_b8,uVar3," byte digest to ");
    uStack_4._0_1_ = 3;
    uVar2 = FUN_004ed570(auStack_9c,uVar3,uVar2);
    uStack_4._0_1_ = 4;
    uVar2 = FUN_004ee0b0(auStack_64,uVar2," bytes");
    uStack_4._0_1_ = 5;
    std::exception::exception((exception *)&uStack_e4);
    uStack_4._0_1_ = 6;
    uStack_e4 = CryptoPP::Exception::vftable;
    uStack_d8 = 1;
    uStack_c0 = 0xf;
    uStack_c4 = 0;
    uStack_d4 = 0;
    FUN_0040e860(uVar2,0,0xffffffff);
    uStack_4 = CONCAT31(uStack_4._1_3_,5);
    uStack_e4 = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&uStack_e4,(ThrowInfo *)&DAT_01ac15cc);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_e4);
  return;
}

