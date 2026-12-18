// rea decompile_all
// name: FUN_004e8010
// address: 0x4e8010
// body: available
// range: 0x4e8010-0x4e8351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e81b4 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4e8301 to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004e8086) */

void FUN_004e8010(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined1 *puStack_128;
  undefined **ppuStack_124;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined **appuStack_104 [3];
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [24];
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [24];
  undefined1 auStack_84 [28];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [24];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  uint uStack_28;
  void *pvStack_24;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00f25cba;
  local_c = ExceptionList;
  local_10 = DAT_01ed6da0 ^ (uint)&local_110;
  ppuStack_124 = (undefined **)(DAT_01ed6da0 ^ (uint)(appuStack_104 + -7));
  ExceptionList = &local_c;
  local_110 = param_3;
  local_108 = param_1;
  local_10c = param_4;
  puStack_128 = (undefined1 *)0x4e807c;
  uVar6 = (**(code **)(*in_ECX + 0x3c))();
  if (uVar6 < CONCAT44(param_2,param_1)) {
    puStack_128 = (undefined1 *)0x4e8097;
    piVar1 = (int *)(**(code **)(*in_ECX + 0x34))();
    puStack_128 = (undefined1 *)0x4e80a2;
    uVar7 = (**(code **)(*in_ECX + 0x3c))();
    puStack_128 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
    uVar2 = FUN_004eba50(auStack_48,(int)uVar7);
    uStack_4 = 0;
    uVar3 = FUN_004eba50(auStack_2c,local_108,param_2);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    puStack_128 = auStack_d4;
    uVar4 = (**(code **)(*piVar1 + 8))();
    puStack_8._0_1_ = 2;
    uVar4 = FUN_004ee0b0(auStack_84,uVar4,": header length ");
    puStack_8._0_1_ = 3;
    uVar3 = FUN_004ed570(auStack_bc,uVar4,uVar3);
    puStack_8._0_1_ = 4;
    uVar3 = FUN_004ee0b0(auStack_a0,uVar3," exceeds the maximum of ");
    puStack_8._0_1_ = 5;
    uVar2 = FUN_004ed570(auStack_68,uVar3,uVar2);
    puStack_8._0_1_ = 6;
    std::exception::exception((exception *)appuStack_104);
    puStack_8._0_1_ = 7;
    appuStack_104[0] = CryptoPP::Exception::vftable;
    uStack_f8 = 1;
    uStack_e0 = 0xf;
    uStack_e4 = 0;
    uStack_f4 = 0;
    FUN_0040e860(uVar2,0,0xffffffff);
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,6);
    appuStack_104[0] = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_104,(ThrowInfo *)&DAT_01ac15cc);
  }
  puStack_128 = (undefined1 *)0x4e81c2;
  uVar7 = (**(code **)(*in_ECX + 0x40))();
  uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((uVar5 <= param_4) && ((uVar5 < param_4 || ((uint)uVar7 < local_110)))) {
    puStack_128 = (undefined1 *)0x4e81df;
    piVar1 = (int *)(**(code **)(*in_ECX + 0x34))();
    puStack_128 = (undefined1 *)0x4e81ea;
    uVar7 = (**(code **)(*in_ECX + 0x40))();
    puStack_128 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
    uVar2 = FUN_004eba50(auStack_64,(int)uVar7);
    uStack_4 = 8;
    uVar3 = FUN_004eba50(auStack_9c,local_110,local_10c);
    uStack_4 = CONCAT31(uStack_4._1_3_,9);
    puStack_128 = auStack_b8;
    uVar4 = (**(code **)(*piVar1 + 8))();
    puStack_8._0_1_ = 10;
    uVar4 = FUN_004ee0b0(auStack_84,uVar4,": message length ");
    puStack_8._0_1_ = 0xb;
    uVar3 = FUN_004ed570(auStack_d8,uVar4,uVar3);
    puStack_8._0_1_ = 0xc;
    uVar3 = FUN_004ee0b0(auStack_30,uVar3," exceeds the maximum of ");
    puStack_8._0_1_ = 0xd;
    uVar2 = FUN_004ed570(auStack_4c,uVar3,uVar2);
    puStack_8._0_1_ = 0xe;
    std::exception::exception((exception *)appuStack_104);
    puStack_8._0_1_ = 0xf;
    appuStack_104[0] = CryptoPP::Exception::vftable;
    uStack_f8 = 1;
    uStack_e0 = 0xf;
    uStack_e4 = 0;
    uStack_f4 = 0;
    FUN_0040e860(uVar2,0,0xffffffff);
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,0xe);
    appuStack_104[0] = CryptoPP::InvalidArgument::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_104,(ThrowInfo *)&DAT_01ac15cc);
  }
  puStack_128 = (undefined1 *)0x4e830f;
  (**(code **)(*in_ECX + 0x44))();
  puStack_128 = (undefined1 *)0x0;
  (**(code **)(*in_ECX + 0x54))(local_108,param_2,local_110,param_4,0);
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_28 ^ (uint)&puStack_128);
  return;
}

