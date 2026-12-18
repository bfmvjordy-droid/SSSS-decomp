// rea decompile_all
// name: FUN_004f3740
// address: 0x4f3740
// body: available
// range: 0x4f3740-0x4f3862 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f385e to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f3740(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 *unaff_EDI;
  undefined4 local_58;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00f27f54;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)(local_2c + -0x30);
  ExceptionList = &local_c;
  unaff_EDI[3] = param_1;
  unaff_EDI[5] = 0;
  *unaff_EDI = CryptoPP::FilterWithBufferedInput::vftable;
  unaff_EDI[1] = CryptoPP::FilterWithBufferedInput::vftable;
  unaff_EDI[6] = in_ECX;
  unaff_EDI[7] = 1;
  unaff_EDI[8] = in_EDX;
  *(undefined1 *)(unaff_EDI + 9) = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  local_4 = 5;
  if (unaff_EDI[7] == 0) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = 0;
    FUN_0040ee20("FilterWithBufferedInput: invalid buffer size",0x2c);
    local_4._0_1_ = 6;
    std::exception::exception((exception *)&local_58);
    local_4._0_1_ = 7;
    local_58 = CryptoPP::Exception::vftable;
    local_4c = 1;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = 0;
    FUN_0040e860(local_2c,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,6);
    local_58 = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_58,(ThrowInfo *)&DAT_01ac15cc);
  }
  FUN_004f3410(1,unaff_EDI[6]);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)(local_2c + -0x30));
  return;
}

