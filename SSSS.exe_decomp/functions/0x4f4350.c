// rea decompile_all
// name: FUN_004f4350
// address: 0x4f4350
// body: available
// range: 0x4f4350-0x4f4458 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f4421 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f4350(int *param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined4 uStack_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_1c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f25731;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_60;
  uStack_6c = DAT_01ed6da0 ^ (uint)(auStack_38 + -0x30);
  ExceptionList = &local_c;
  local_60 = 0;
  local_5c = 0;
  cVar1 = (**(code **)(*param_1 + 4))
                    ("OutputBuffer",&CryptoPP::ByteArrayParameter::RTTI_Type_Descriptor,&local_60);
  if (cVar1 == '\0') {
    uStack_24 = 0xf;
    uStack_28 = 0;
    auStack_38[0] = 0;
    FUN_0040ee20("ArraySink: missing OutputBuffer argument",0x28);
    local_10 = 0;
    std::exception::exception((exception *)(auStack_38 + -0x2c));
    local_10._0_1_ = 1;
    uStack_58 = 1;
    uStack_40 = 0xf;
    uStack_44 = 0;
    uStack_54 = 0;
    FUN_0040e860(auStack_38,0,0xffffffff);
    local_10 = (uint)local_10._1_3_ << 8;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_38 + -0x2c,(ThrowInfo *)&DAT_01ac15cc);
  }
  *(uint *)(in_ECX + 0xc) = uStack_6c;
  *(undefined4 *)(in_ECX + 0x10) = unaff_ESI;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  ExceptionList = pvStack_18;
  __security_check_cookie(uStack_1c ^ (uint)&uStack_6c);
  return;
}

