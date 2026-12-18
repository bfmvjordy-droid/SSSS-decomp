// rea decompile_all
// name: FUN_004e7970
// address: 0x4e7970
// body: available
// range: 0x4e7970-0x4e7c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e7afc to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4e7beb to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e7970(uint param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined1 auStack_1f0 [2];
  exception aeStack_1ee [6];
  undefined4 uStack_1e8;
  undefined1 uStack_1e4;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1c8 [76];
  undefined1 auStack_17c [24];
  undefined1 auStack_164 [28];
  undefined1 auStack_148 [28];
  undefined1 auStack_12c [28];
  undefined1 auStack_110 [56];
  undefined1 auStack_d8 [28];
  undefined1 auStack_bc [28];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [28];
  undefined1 auStack_64 [24];
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [28];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f25d8a;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)auStack_1f0;
  ExceptionList = &local_c;
  if ((int)param_1 < 0) {
    (**(code **)(*in_ECX + 0x20))();
  }
  else {
    uVar1 = (**(code **)(*in_ECX + 0x24))(DAT_01ed6da0 ^ (uint)(auStack_1f0 + -0x10));
    if (param_1 < uVar1) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x34))();
      uVar3 = (**(code **)(*in_ECX + 0x24))();
      uVar3 = FUN_004ed6a0(uVar3);
      uStack_4 = 0;
      uVar4 = FUN_004eb880(auStack_64,param_1);
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      uVar5 = (**(code **)(*piVar2 + 8))(auStack_2c);
      puStack_8._0_1_ = 2;
      uVar5 = FUN_004ee0b0(auStack_164,uVar5,": IV length ");
      puStack_8._0_1_ = 3;
      uVar4 = FUN_004ed570(auStack_bc,uVar5,uVar4);
      puStack_8._0_1_ = 4;
      uVar4 = FUN_004ee0b0(auStack_12c,uVar4," is less than the minimum of ");
      puStack_8._0_1_ = 5;
      uVar3 = FUN_004ed570(auStack_4c,uVar4,uVar3);
      puStack_8._0_1_ = 6;
      std::exception::exception((exception *)(auStack_1f0 + -4));
      puStack_8._0_1_ = 7;
      uStack_1e8 = 1;
      uStack_1d0 = 0xf;
      uStack_1d4 = 0;
      uStack_1e4 = 0;
      FUN_0040e860(uVar3,0,0xffffffff);
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,6);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_1f0 + -4,(ThrowInfo *)&DAT_01ac15cc);
    }
    uVar1 = (**(code **)(*in_ECX + 0x28))();
    if (uVar1 < param_1) {
      piVar2 = (int *)(**(code **)(*in_ECX + 0x34))();
      uVar3 = (**(code **)(*in_ECX + 0x28))();
      uVar3 = FUN_004ed6a0(uVar3);
      uStack_4 = 8;
      uVar4 = FUN_004eb880(auStack_80,param_1);
      uStack_4 = CONCAT31(uStack_4._1_3_,9);
      uVar5 = (**(code **)(*piVar2 + 8))(auStack_17c);
      puStack_8._0_1_ = 10;
      uVar5 = FUN_004ee0b0(auStack_148,uVar5,": IV length ");
      puStack_8._0_1_ = 0xb;
      uVar4 = FUN_004ed570(auStack_110,uVar5,uVar4);
      puStack_8._0_1_ = 0xc;
      uVar4 = FUN_004ee0b0(auStack_d8,uVar4," exceeds the maximum of ");
      puStack_8._0_1_ = 0xd;
      uVar3 = FUN_004ed570(auStack_a0,uVar4,uVar3);
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,0xe);
      FUN_004ed340(uVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_1c8,(ThrowInfo *)&DAT_01ac15cc);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_1f0);
  return;
}

