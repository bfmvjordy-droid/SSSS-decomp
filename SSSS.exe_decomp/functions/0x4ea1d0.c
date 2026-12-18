// rea decompile_all
// name: FUN_004ea1d0
// address: 0x4ea1d0
// body: available
// range: 0x4ea1d0-0x4ea431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ea2ce to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4ea39a to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ea1d0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  bool bVar8;
  undefined4 uStack_e4;
  undefined1 *local_e0;
  undefined1 auStack_dc [4];
  int iStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [28];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f266e6;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&uStack_e4;
  uVar4 = DAT_01ed6da0 ^ (uint)(auStack_dc + -0x14);
  ExceptionList = &local_14;
  iVar7 = 0;
  if (in_ECX[5] == 0) {
    in_ECX[4] = 0;
    (**(code **)(in_ECX[9] + 0x14))(param_1,param_2,0,1,uVar4);
    if (param_3 == 0) goto LAB_004ea227;
    uVar4 = 0;
    for (puVar1 = (undefined4 *)in_ECX[0xe]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      bVar8 = CARRY4(uVar4,puVar1[5] - puVar1[4]);
      uVar4 = uVar4 + (puVar1[5] - puVar1[4]);
      iVar7 = iVar7 + (uint)bVar8;
    }
    cVar3 = FUN_004ebcd0(in_ECX[0x11] + uVar4,iVar7 + (uint)CARRY4(in_ECX[0x11],uVar4));
    puVar2 = local_e0;
    if (cVar3 == '\0') {
      FUN_0040ef70("PK_DefaultDecryptionFilter: ciphertext too long");
      uStack_c = 0;
      FUN_004ed340(auStack_c8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_80,(ThrowInfo *)&DAT_01ac15cc);
    }
    uStack_e4 = (**(code **)(*(int *)in_ECX[7] + 4))(local_e0);
    FUN_004eaa90(puVar2);
    puStack_10 = (undefined1 *)0x1;
    (**(code **)(in_ECX[9] + 0x44))(iStack_d8,puVar2);
    FUN_004eabe0(in_ECX + 0x13);
    piVar6 = (int *)(**(code **)(*(int *)in_ECX[7] + 0x18))
                              (auStack_dc,in_ECX[6],local_e0,puVar2,in_ECX[0x15],in_ECX[8]);
    iVar7 = *piVar6;
    in_ECX[0x16] = iVar7;
    in_ECX[0x17] = piVar6[1];
    if ((char)iVar7 == '\0') {
      uVar5 = (**(code **)(*(int *)(in_ECX[7] + 4) + 8))(auStack_38);
      puStack_10._0_1_ = 2;
      uVar5 = FUN_004ee0b0(auStack_58,uVar5,": invalid ciphertext");
      puStack_10 = (undefined1 *)CONCAT31(puStack_10._1_3_,3);
      FUN_004ecd60(auStack_b0,uVar5);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_b0,(ThrowInfo *)&DAT_01ac1530);
    }
    uStack_c = 0xffffffff;
    for (; iStack_d8 != 0; iStack_d8 = iStack_d8 + -1) {
      *local_e0 = 0;
      local_e0 = local_e0 + 1;
    }
    free(pvStack_d4);
  }
  else if (in_ECX[5] != 1) goto LAB_004ea227;
  local_e0 = (undefined1 *)in_ECX[0x17];
  iVar7 = in_ECX[0x15];
  if (param_3 != 0) {
    param_3 = param_3 + -1;
  }
  piVar6 = (int *)(**(code **)(*in_ECX + 0xa4))();
  iVar7 = (**(code **)(*piVar6 + 0x88))(&DAT_01ed9720,iVar7,local_e0,param_3,param_4);
  in_ECX[5] = (uint)(iVar7 != 0);
  if (iVar7 != 0) {
    local_e0 = (undefined1 *)(in_ECX[0x17] - in_ECX[4]);
    uStack_d0 = 1;
  }
LAB_004ea227:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&uStack_e4);
  return;
}

