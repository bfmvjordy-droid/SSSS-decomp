// rea decompile_all
// name: FUN_004e9db0
// address: 0x4e9db0
// body: available
// range: 0x4e9db0-0x4e9f98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4e9e9f to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e9db0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  undefined1 *puVar6;
  bool bVar7;
  undefined4 uStack_7c;
  int local_78;
  undefined1 *puStack_74;
  int iStack_6c;
  void *pvStack_68;
  undefined1 auStack_64 [28];
  undefined1 auStack_48 [44];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00f26730;
  local_14 = ExceptionList;
  local_1c = DAT_01ed6da0 ^ (uint)&uStack_7c;
  uVar3 = DAT_01ed6da0 ^ (uint)(auStack_64 + -0x24);
  ExceptionList = &local_14;
  iVar5 = 0;
  if (in_ECX[5] == 0) {
    in_ECX[4] = 0;
    (**(code **)(in_ECX[9] + 0x14))(param_1,param_2,0,1,uVar3);
    if (param_3 == 0) goto LAB_004e9dfe;
    uVar3 = 0;
    for (puVar1 = (undefined4 *)in_ECX[0xe]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      bVar7 = CARRY4(uVar3,puVar1[5] - puVar1[4]);
      uVar3 = uVar3 + (puVar1[5] - puVar1[4]);
      iVar5 = iVar5 + (uint)bVar7;
    }
    cVar2 = FUN_004ebcd0(in_ECX[0x11] + uVar3,iVar5 + (uint)CARRY4(in_ECX[0x11],uVar3));
    if (cVar2 == '\0') {
      FUN_0040ef70("PK_DefaultEncryptionFilter: plaintext too long");
      uStack_c = 0;
      FUN_004ed340(auStack_64);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(auStack_48,(ThrowInfo *)&DAT_01ac15cc);
    }
    uStack_7c = (**(code **)(*(int *)in_ECX[7] + 8))(local_78);
    FUN_004eaa90(local_78);
    puStack_10 = (undefined1 *)0x1;
    (**(code **)(in_ECX[9] + 0x44))(iStack_6c,local_78);
    FUN_004eabe0(in_ECX + 0x13);
    puVar6 = puStack_74;
    (**(code **)(*(int *)in_ECX[7] + 0x18))(in_ECX[6],puStack_74,local_78,in_ECX[0x15],in_ECX[8]);
    uStack_c = 0xffffffff;
    for (; iStack_6c != 0; iStack_6c = iStack_6c + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    free(pvStack_68);
  }
  else if (in_ECX[5] != 1) goto LAB_004e9dfe;
  local_78 = in_ECX[0x15];
  iVar5 = in_ECX[0x14];
  if (param_3 != 0) {
    param_3 = param_3 + -1;
  }
  piVar4 = (int *)(**(code **)(*in_ECX + 0xa4))();
  iVar5 = (**(code **)(*piVar4 + 0x88))(&DAT_01ed9720,local_78,iVar5,param_3,param_4);
  in_ECX[5] = (uint)(iVar5 != 0);
  if (iVar5 != 0) {
    local_78 = in_ECX[0x14] - in_ECX[4];
    puStack_74 = (undefined1 *)0x1;
  }
LAB_004e9dfe:
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&uStack_7c);
  return;
}

