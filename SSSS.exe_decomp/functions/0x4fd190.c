// rea decompile_all
// name: FUN_004fd190
// address: 0x4fd190
// body: available
// range: 0x4fd190-0x4fd2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fd2d1 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4fd2fb to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fd190(void)

{
  undefined **ppuVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_EDI;
  char *local_30;
  undefined **local_2c;
  undefined **local_28 [3];
  undefined4 *local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f27dba;
  local_c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)&local_30;
  uVar3 = DAT_01ed6da0 ^ (uint)(local_28 + -4);
  ExceptionList = &local_c;
  unaff_EDI[3] = 0xffffffff;
  *unaff_EDI = CryptoPP::MessageQueue::vftable;
  unaff_EDI[1] = CryptoPP::MessageQueue::vftable;
  FUN_004fa770(uVar3);
  ppuVar1 = (undefined **)(unaff_EDI + 0xe);
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  *ppuVar1 = (undefined *)0x0;
  local_4 = 3;
  local_2c = ppuVar1;
  puVar4 = (undefined4 *)FUN_0040e980(8);
  if (puVar4 == (undefined4 *)0x0) {
    local_30 = (char *)0x0;
    std::exception::exception((exception *)local_28,&local_30);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_01ac1388);
  }
  *ppuVar1 = (undefined *)puVar4;
  *puVar4 = 0;
  puVar4[1] = 0;
  *(undefined ***)*ppuVar1 = ppuVar1;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x12] = 0;
  local_4._0_1_ = 4;
  FUN_004fe4e0(ppuVar1,&local_1c);
  puVar4 = unaff_EDI + 0x14;
  local_2c = (undefined **)0x0;
  *puVar4 = 0;
  local_4._0_1_ = 6;
  local_1c = puVar4;
  puVar5 = (undefined4 *)FUN_0040e980(8);
  if (puVar5 == (undefined4 *)0x0) {
    local_30 = (char *)0x0;
    std::exception::exception((exception *)local_28,&local_30);
    local_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_28,(ThrowInfo *)&DAT_01ac1388);
  }
  *puVar4 = puVar5;
  puVar5[1] = 0;
  *puVar5 = 0;
  *(undefined4 **)*puVar4 = puVar4;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x18] = 0;
  local_4 = CONCAT31(local_4._1_3_,7);
  FUN_004febc0(puVar4,&local_2c);
  ExceptionList = local_c;
  __security_check_cookie(uVar2 ^ (uint)&local_30);
  return;
}

