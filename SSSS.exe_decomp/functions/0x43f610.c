// rea decompile_all
// name: FUN_0043f610
// address: 0x43f610
// body: available
// range: 0x43f610-0x43f772 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43f76e to 0xe6bd22 MSVCR100.DLL::_CxxThrowException (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0043f610(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined **local_1c [3];
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  pcVar1 = param_1;
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_00f22d6c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x6d0) == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  FUN_00440020(DAT_01ed6da0 ^ (uint)(local_1c + 6));
  piVar2 = (int *)FUN_004406a0();
  iVar5 = 0;
  if ((int *)*piVar2 != (int *)0x0) {
    iVar5 = *(int *)*piVar2;
  }
  uVar3 = piVar2[2];
  if (*(uint *)(iVar5 + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(iVar5 + 8);
  }
  iVar4 = *(int *)(pcVar1 + 0x6d0);
  puVar7 = *(undefined4 **)(*(int *)(iVar5 + 4) + uVar3 * 4);
  puVar8 = param_2;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  if ((iVar4 != 0) && (iVar4 = iVar4 + -1, *(int *)(pcVar1 + 0x6d0) = iVar4, iVar4 == 0)) {
    pcVar1[0x6cc] = '\0';
    pcVar1[0x6cd] = '\0';
    pcVar1[0x6ce] = '\0';
    pcVar1[0x6cf] = '\0';
  }
  if (*(int *)(pcVar1 + 0x6d0) == 0) {
    local_40 = (int *)0x0;
    local_8 = (undefined **)0x0;
    piVar2 = (int *)FUN_0040e980(8);
    if (piVar2 == (int *)0x0) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_1c,&param_1);
      local_1c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_1c,(ThrowInfo *)&DAT_01ac1388);
    }
    *piVar2 = 0;
    piVar2[1] = 0;
    *piVar2 = (int)&local_40;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = (undefined **)0x1;
    local_40 = piVar2;
    FUN_0043fdf0();
    FUN_004404a0();
    local_8 = (undefined **)0x2;
    if ((&DAT_02480db0)[(uint)local_40 >> 0x10] == '\0') {
      FUN_00402b90(local_40);
    }
    else {
      FUN_00402af0(local_40);
    }
  }
  ExceptionList = local_10;
  return 1;
}

