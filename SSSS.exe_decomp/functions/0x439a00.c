// rea decompile_all
// name: FUN_00439a00
// address: 0x439a00
// body: available
// range: 0x439a00-0x439f31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00439a00(int *param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int unaff_EDI;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar10 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f281b6;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int *)(unaff_EDI + 0x4c) == 0) {
    memset(&DAT_026b5e30,0,0x100);
    if ((_DAT_026ba080 & 1) == 0) {
      _DAT_026ba080 = _DAT_026ba080 | 1;
      DAT_026ba06c = 0x200;
      DAT_026ba070 = 0x200;
      DAT_026ba074 = 0x200;
      DAT_026ba078 = 0x200000;
      DAT_026ba07c = 10;
    }
    if (piVar10 == (int *)0x0) {
      piVar10 = &DAT_026ba06c;
      param_1 = &DAT_026ba06c;
    }
    iVar6 = 1;
    if (0 < *piVar10) {
      iVar6 = *piVar10;
    }
    *(int *)(unaff_EDI + 0x20) = iVar6;
    iVar3 = piVar10[1];
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    *(int *)(unaff_EDI + 0x30) = iVar3;
    iVar7 = piVar10[2];
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    *(int *)(unaff_EDI + 0x38) = iVar7;
    if (iVar3 < iVar6) {
      *(int *)(unaff_EDI + 0x20) = iVar3;
    }
    uVar9 = *(uint *)(unaff_EDI + 0x20);
    *(int *)(unaff_EDI + 0x60) = piVar10[3];
    uVar8 = -(uint)((int)((ulonglong)uVar9 * 0x130 >> 0x20) != 0) | (uint)((ulonglong)uVar9 * 0x130)
    ;
    uVar8 = -(uint)(0xfffffffb < uVar8) | uVar8 + 4;
    if (uVar8 < 0x10) {
      uVar8 = 0x10;
    }
    else {
      uVar8 = uVar8 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      local_14 = (uint *)FUN_00401290(uVar2);
    }
    else {
      local_14 = (uint *)(*DAT_026b62ec)(uVar8,0x10,0,0xffffffff,0);
    }
    local_8 = 0;
    if (local_14 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = local_14 + 1;
      *local_14 = uVar9;
      _eh_vector_constructor_iterator_(puVar5,0x130,uVar9,FUN_004481a0,FUN_00448260);
    }
    local_8 = 0xffffffff;
    uVar9 = *(int *)(unaff_EDI + 0x20) * 4;
    *(uint **)(unaff_EDI + 4) = puVar5;
    if (uVar9 < 0x10) {
      uVar9 = 0x10;
    }
    else {
      uVar9 = uVar9 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      uVar4 = FUN_00401290(uVar2);
    }
    else {
      uVar4 = (*DAT_026b62ec)(uVar9,0x10,0,0xffffffff,0);
    }
    uVar2 = *(uint *)(unaff_EDI + 0x30);
    *(undefined4 *)(unaff_EDI + 8) = uVar4;
    uVar9 = -(uint)((int)((ulonglong)uVar2 * 0x13c >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x13c)
    ;
    uVar9 = -(uint)(0xfffffffb < uVar9) | uVar9 + 4;
    if (uVar9 < 0x10) {
      uVar9 = 0x10;
    }
    else {
      uVar9 = uVar9 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      local_14 = (uint *)FUN_00401290();
    }
    else {
      local_14 = (uint *)(*DAT_026b62ec)(uVar9,0x10,0,0xffffffff,0);
    }
    local_8 = 1;
    if (local_14 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = local_14 + 1;
      *local_14 = uVar2;
      _eh_vector_constructor_iterator_(puVar5,0x13c,uVar2,FUN_00448380,FUN_00448490);
    }
    local_8 = 0xffffffff;
    *(uint **)(unaff_EDI + 0xc) = puVar5;
    uVar2 = *(int *)(unaff_EDI + 0x30) * 4;
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      uVar4 = FUN_00401290();
    }
    else {
      uVar4 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
    }
    *(undefined4 *)(unaff_EDI + 0x10) = uVar4;
    lVar1 = (ulonglong)*(uint *)(unaff_EDI + 0x38) * 0x10;
    uVar2 = -(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1;
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      uVar4 = FUN_00401290();
    }
    else {
      uVar4 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
    }
    *(undefined4 *)(unaff_EDI + 0x14) = uVar4;
    uVar2 = *(int *)(unaff_EDI + 0x38) * 4;
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      iVar6 = FUN_00401290();
    }
    else {
      iVar6 = (*DAT_026b62ec)(uVar2,0x10,0,0xffffffff,0);
    }
    piVar10 = *(int **)(unaff_EDI + 4);
    *(int *)(unaff_EDI + 0x18) = iVar6;
    if (piVar10 != (int *)0x0) {
      if ((((*(int *)(unaff_EDI + 8) != 0) && (*(int *)(unaff_EDI + 0xc) != 0)) &&
          (*(int *)(unaff_EDI + 0x10) != 0)) && ((*(int *)(unaff_EDI + 0x14) != 0 && (iVar6 != 0))))
      {
        iVar6 = 0;
        if (0 < *(int *)(unaff_EDI + 0x20)) {
          iVar3 = 0;
          do {
            *(int *)(*(int *)(unaff_EDI + 8) + iVar6 * 4) = *(int *)(unaff_EDI + 4) + iVar3;
            iVar6 = iVar6 + 1;
            iVar3 = iVar3 + 0x130;
          } while (iVar6 < *(int *)(unaff_EDI + 0x20));
        }
        iVar6 = 0;
        if (0 < *(int *)(unaff_EDI + 0x30)) {
          iVar3 = 0;
          do {
            *(int *)(*(int *)(unaff_EDI + 0x10) + iVar6 * 4) = *(int *)(unaff_EDI + 0xc) + iVar3;
            iVar6 = iVar6 + 1;
            iVar3 = iVar3 + 0x13c;
          } while (iVar6 < *(int *)(unaff_EDI + 0x30));
        }
        iVar6 = 0;
        if (0 < *(int *)(unaff_EDI + 0x38)) {
          iVar3 = 0;
          do {
            *(int *)(*(int *)(unaff_EDI + 0x18) + iVar6 * 4) = *(int *)(unaff_EDI + 0x14) + iVar3;
            iVar6 = iVar6 + 1;
            iVar3 = iVar3 + 0x10;
          } while (iVar6 < *(int *)(unaff_EDI + 0x38));
        }
        *(undefined4 *)(unaff_EDI + 100) = 0;
        *(undefined4 *)(unaff_EDI + 0x68) = 0;
        *(undefined4 *)(unaff_EDI + 0x4c) = 1;
        *(undefined4 *)(unaff_EDI + 0x54) = 0;
        *(undefined4 *)(unaff_EDI + 0x58) = 0;
        *(undefined4 *)(unaff_EDI + 0x70) = 0;
        param_1 = (int *)param_1[4];
        uVar4 = FUN_004a3aa0(&param_1);
        *(undefined4 *)(unaff_EDI + 0x74) = uVar4;
        uVar4 = FUN_00466fb0(0,0xffffffff,0,0);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_30 = 0;
        *(undefined4 *)(unaff_EDI + 0x78) = uVar4;
        local_18 = "Em File Thread";
        local_2c = 2;
        FUN_0043b350(unaff_EDI);
        (**(code **)(**(int **)(unaff_EDI + 0x78) + 8))(&local_30);
        ExceptionList = local_10;
        return;
      }
      if (piVar10 != (int *)0x0) {
        if (piVar10[-1] == 0) {
          FUN_00404860(piVar10 + -1);
        }
        else {
          (**(code **)(*piVar10 + 0x28))(3);
        }
        *(undefined4 *)(unaff_EDI + 4) = 0;
      }
    }
    uVar2 = *(uint *)(unaff_EDI + 8);
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      *(undefined4 *)(unaff_EDI + 8) = 0;
    }
    piVar10 = *(int **)(unaff_EDI + 0xc);
    if (piVar10 != (int *)0x0) {
      if (piVar10[-1] == 0) {
        FUN_00404860(piVar10 + -1);
      }
      else {
        (**(code **)(*piVar10 + 0x28))(3);
      }
      *(undefined4 *)(unaff_EDI + 0xc) = 0;
    }
    uVar2 = *(uint *)(unaff_EDI + 0x10);
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      *(undefined4 *)(unaff_EDI + 0x10) = 0;
    }
    uVar2 = *(uint *)(unaff_EDI + 0x14);
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      *(undefined4 *)(unaff_EDI + 0x14) = 0;
    }
    uVar2 = *(uint *)(unaff_EDI + 0x18);
    if (uVar2 != 0) {
      if ((&DAT_02480db0)[uVar2 >> 0x10] == '\0') {
        FUN_00402b90(uVar2);
      }
      else {
        FUN_00402af0(uVar2);
      }
      *(undefined4 *)(unaff_EDI + 0x18) = 0;
    }
    *(undefined4 *)(unaff_EDI + 0x70) = 0xfffffffa;
  }
  ExceptionList = local_10;
  return;
}

