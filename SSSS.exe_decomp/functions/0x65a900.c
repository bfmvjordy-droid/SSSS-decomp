// rea decompile_all
// name: FUN_0065a900
// address: 0x65a900
// body: available
// range: 0x65a900-0x65ad79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0065a900(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int local_34;
  int local_30;
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f12170;
  local_10 = ExceptionList;
  iVar7 = DAT_01aec5d4 - param_1;
  if ((iVar7 < 1) || ((*(uint *)(in_ECX + 0x88) & 0x20000000) == 0)) {
    ExceptionList = &local_10;
    puVar3 = (undefined4 *)FUN_00653b40(&param_1);
    param_1 = *puVar3;
    uVar5 = FUN_00653b60(local_2c);
    cVar2 = FUN_00653c00(uVar5);
    while (cVar2 != '\0') {
      piVar6 = (int *)thunk_FUN_006500a0();
      if (*piVar6 != 0) {
        FUN_00640b30(0);
      }
      FUN_00652330();
      uVar5 = FUN_00653b60(local_2c);
      cVar2 = FUN_00653c00(uVar5);
    }
    uVar5 = FUN_00653ac0();
    local_8 = 0;
    FUN_0065a260(uVar5);
    local_8 = 0xffffffff;
    thunk_FUN_00658920();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  FUN_006587b0(iVar7);
  local_8 = 1;
  FUN_00657850(iVar7);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00655210();
  FUN_00656380();
  FUN_00659e60(iVar7);
  local_18 = 0;
  if (0 < iVar7) {
    do {
      puVar3 = (undefined4 *)FUN_00650010(local_18);
      *puVar3 = 0;
      iVar4 = FUN_00650010(local_18);
      *(undefined4 *)(iVar4 + 4) = 0;
      param_1 = 0;
      FUN_00656270(&param_1);
      FUN_00657930(&local_18);
      local_18 = local_18 + 1;
    } while (local_18 < iVar7);
  }
  local_1c = in_ECX + 0x184;
  iVar7 = FUN_00651590();
  if (iVar7 != 0) {
    uVar5 = FUN_00651590();
    FUN_00659f10(uVar5);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_006552b0();
    puVar3 = (undefined4 *)FUN_00653b40(&param_1);
    local_14 = *puVar3;
    uVar5 = FUN_00653b60(&local_24);
    cVar2 = FUN_00653c00(uVar5);
    while (cVar2 != '\0') {
      piVar6 = (int *)thunk_FUN_006500a0();
      if (((*piVar6 != 0) && (iVar7 = FUN_00506ea0(), iVar7 != 0)) &&
         (iVar7 = FUN_00640fd0(), iVar7 != 0)) {
        iVar7 = FUN_00622d80();
        if (iVar7 == 0) {
          iVar7 = 1;
        }
        else {
          iVar7 = FUN_00653280();
          iVar7 = iVar7 + 1;
        }
        local_30 = *piVar6;
        local_34 = iVar7;
        piVar6 = (int *)FUN_00655260(local_2c);
        param_1 = *piVar6;
        uVar5 = FUN_00655290(&local_20);
        cVar2 = FUN_00652350(uVar5);
        while ((cVar2 != '\0' && (piVar6 = (int *)thunk_FUN_00652610(), iVar7 <= *piVar6))) {
          FUN_00652340();
          uVar5 = FUN_00655290(&local_20);
          cVar2 = FUN_00652350(uVar5);
        }
        FUN_00657ad0(&param_1,param_1,&local_34);
      }
      FUN_00652330();
      uVar5 = FUN_00653b60(&local_24);
      cVar2 = FUN_00653c00(uVar5);
    }
    piVar6 = (int *)FUN_00655260(&param_1);
    local_1c = *piVar6;
    uVar5 = FUN_00655290(local_2c);
    cVar2 = FUN_00652350(uVar5);
    while (cVar2 != '\0') {
      local_24 = (int *)thunk_FUN_00652610();
      param_1 = local_24[1];
      iVar7 = FUN_00640fd0();
      if (iVar7 != 0) {
        FUN_006551c0(&local_20);
        puVar3 = (undefined4 *)thunk_FUN_00652630();
        uVar5 = *puVar3;
        local_14 = uVar5;
        piVar6 = (int *)FUN_00650010(uVar5);
        iVar7 = *piVar6;
        piVar6 = (int *)FUN_00650010(uVar5);
        uVar5 = local_14;
        *piVar6 = *local_24 + iVar7;
        iVar4 = FUN_00650010(local_14);
        if (*(int *)(iVar4 + 4) == 0) {
          iVar4 = FUN_00650010(uVar5);
          *(int *)(iVar4 + 4) = param_1;
          uVar5 = local_14;
        }
        puVar3 = (undefined4 *)FUN_00650030(uVar5);
        iVar4 = param_1;
        FUN_00640b30(*puVar3);
        piVar6 = (int *)FUN_00650030(local_14);
        iVar1 = local_20;
        *piVar6 = iVar4;
        param_1 = local_20;
        FUN_00652370();
        uVar5 = FUN_006551f0(local_28);
        cVar2 = FUN_00652380(uVar5);
        while (cVar2 != '\0') {
          puVar3 = (undefined4 *)thunk_FUN_00652630();
          piVar6 = (int *)FUN_00650010(*puVar3);
          if (iVar7 < *piVar6) break;
          FUN_00652370();
          uVar5 = FUN_006551f0(local_28);
          cVar2 = FUN_00652380(uVar5);
        }
        FUN_006565c0(&local_24,iVar1);
        uVar5 = FUN_006551f0(&local_30);
        cVar2 = FUN_00652380(uVar5);
        if (cVar2 == '\0') {
          FUN_00657930(&local_14);
        }
        else {
          FUN_00657b00(&param_1,param_1,&local_14);
        }
      }
      FUN_00652340();
      uVar5 = FUN_00655290(local_2c);
      cVar2 = FUN_00652350(uVar5);
    }
    FUN_00656640();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  thunk_FUN_00653d00();
  FUN_006565b0();
  ExceptionList = local_10;
  return;
}

