// rea decompile_all
// name: FUN_004f5b90
// address: 0x4f5b90
// body: available
// range: 0x4f5b90-0x4f5ca2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f5c9e to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f5b90(undefined4 param_1)

{
  int *in_ECX;
  undefined4 uStack_6c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  void *pvStack_20;
  int iStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f28451;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)auStack_58;
  uStack_6c = (undefined **)(DAT_01ed6da0 ^ (uint)(auStack_58 + -0x10));
  ExceptionList = &local_c;
  (**(code **)(in_ECX[0x18] + 0x1c))(param_1);
  (**(code **)(*in_ECX + 0xbc))(param_1,in_ECX + 6,in_ECX + 7,in_ECX + 8);
  if (in_ECX[7] == 0) {
    uStack_2c = 0xf;
    uStack_30 = 0;
    auStack_40[0] = 0;
    FUN_0040ee20("FilterWithBufferedInput: invalid buffer size",0x2c);
    iStack_18 = 0;
    std::exception::exception((exception *)&uStack_6c);
    iStack_18._0_1_ = 1;
    uStack_6c = CryptoPP::Exception::vftable;
    uStack_48 = 0xf;
    uStack_4c = 0;
    FUN_0040e860(auStack_40,0,0xffffffff);
    iStack_18 = (uint)iStack_18._1_3_ << 8;
    uStack_6c = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&uStack_6c,(ThrowInfo *)&DAT_01ac15cc);
  }
  FUN_004f3410(1,in_ECX[6]);
  *(undefined1 *)(in_ECX + 9) = 0;
  ExceptionList = pvStack_20;
  __security_check_cookie(uStack_24 ^ (uint)&uStack_6c);
  return;
}

