// rea decompile_all
// name: FUN_004f9da0
// address: 0x4f9da0
// body: available
// range: 0x4f9da0-0x4f9eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f9ed3 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f9da0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uStack_b8;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_8c [16];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [28];
  uint uStack_1c;
  void *pvStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f2559c;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&uStack_ac;
  uStack_b8 = (undefined **)(DAT_01ed6da0 ^ (uint)(auStack_8c + -0x28));
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*in_ECX + 4))("RandomNumberStoreSize",&.H::RTTI_Type_Descriptor,param_1);
  if (cVar1 == '\0') {
    uStack_78 = 0xf;
    uStack_7c = 0;
    auStack_8c[0] = 0;
    FUN_0040ee20("RandomNumberStore",0x11);
    local_10 = 0;
    uVar2 = FUN_004ee0b0(auStack_38,auStack_8c,": missing required parameter \'");
    local_10._0_1_ = 1;
    uVar2 = FUN_004ee0b0(auStack_70,uVar2,"RandomNumberStoreSize");
    local_10._0_1_ = 2;
    uVar2 = FUN_004ee0b0(auStack_54,uVar2,&DAT_01a826c4);
    local_10._0_1_ = 3;
    std::exception::exception((exception *)&uStack_b8);
    local_10._0_1_ = 4;
    uStack_b8 = CryptoPP::Exception::vftable;
    uStack_ac = 1;
    uStack_94 = 0xf;
    uStack_98 = 0;
    uStack_a8 = 0;
    FUN_0040e860(uVar2,0,0xffffffff);
    local_10 = CONCAT31(local_10._1_3_,3);
    uStack_b8 = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&uStack_b8,(ThrowInfo *)&DAT_01ac15cc);
  }
  ExceptionList = pvStack_18;
  __security_check_cookie(uStack_1c ^ (uint)&uStack_b8);
  return;
}

