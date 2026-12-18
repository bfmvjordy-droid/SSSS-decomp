// rea decompile_all
// name: FUN_0068c0b0
// address: 0x68c0b0
// body: available
// range: 0x68c0b0-0x68c4ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068c0b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int in_ECX;
  undefined1 uVar12;
  undefined1 local_90 [84];
  undefined1 local_3c [36];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13483;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00689d50();
  if ((iVar1 != 0) || (*(int *)(in_ECX + 0x6c) != 0)) {
    FUN_0068a9d0(&LAB_0068b810);
    ExceptionList = local_10;
    return;
  }
  iVar1 = FUN_0068a9f0();
  if (iVar1 == 0) {
    FUN_0067f930();
    iVar1 = in_ECX + 4;
    local_8 = 0;
    uVar2 = FUN_0068ce40();
    switch(uVar2) {
    case 0:
      uVar2 = FUN_0068cf50();
      uVar8 = FUN_0068aae0(iVar1,uVar2);
      uVar9 = FUN_0068aa80(iVar1,uVar8);
      uVar7 = FUN_0068aa60(iVar1,uVar9);
      uVar5 = FUN_0068aa30(iVar1,uVar7);
      uVar6 = FUN_0068cef0(uVar5);
      uVar3 = FUN_0068ce70(uVar6);
      FUN_0067f9c0(uVar3,uVar6,uVar5,uVar7,uVar9,uVar8,uVar2);
      break;
    case 1:
      uVar2 = FUN_0068cf50();
      uVar8 = FUN_0068aa60(iVar1,uVar2);
      uVar9 = FUN_0068aa30(iVar1,uVar8);
      FUN_0067fa00(uVar9,uVar8,uVar2);
      break;
    case 2:
      FUN_0068cf00();
      FUN_0068cf00();
      iVar4 = FUN_0068cf00();
      if (iVar4 < 0) {
        uVar2 = 0xffffffff;
        local_14 = FUN_0068cea0();
      }
      else {
        uVar2 = FUN_0068cf00();
        local_14 = FUN_0068cf00();
      }
      uVar8 = FUN_0068cf50();
      uVar9 = FUN_0068aae0(iVar1,uVar8);
      uVar7 = FUN_0068aa80(iVar1,uVar9);
      uVar5 = FUN_0068cf10(uVar7);
      uVar11 = local_14;
      uVar6 = FUN_0068ce70(uVar2,local_14,uVar5);
      FUN_0067fa20(uVar6,uVar2,uVar11,uVar5,uVar7,uVar9,uVar8);
      break;
    case 4:
      uVar2 = FUN_0068cf60();
      FUN_0067fa60(uVar2);
      break;
    case 5:
      uVar2 = FUN_0068cf50();
      uVar8 = FUN_0068aa60(iVar1,uVar2);
      uVar9 = FUN_0068aa30(iVar1,uVar8);
      uVar7 = FUN_0068cef0(uVar9);
      FUN_0067fa80(uVar7,uVar9,uVar8,uVar2);
      break;
    case 6:
      uVar2 = FUN_0068cf50();
      uVar8 = FUN_0068aa60(iVar1,uVar2);
      uVar9 = FUN_0068aa30(iVar1,uVar8);
      FUN_0067fab0(uVar9,uVar8,uVar2);
    }
    piVar10 = (int *)FUN_00681d30();
    piVar10 = (int *)(**(code **)(*piVar10 + 0x40))();
    *(int **)(in_ECX + 0x74) = piVar10;
    (**(code **)(*piVar10 + 0x14))(local_3c);
    local_8 = 0xffffffff;
    FUN_0067f9b0();
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x74) + 8))();
  if (iVar1 != 0) {
    FUN_0068a9b0(0);
    FUN_0068a9d0(&LAB_0068b810);
    ExceptionList = local_10;
    return;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x74) + 0x1c))();
  if (iVar1 != 0) {
    uVar11 = (**(code **)(**(int **)(in_ECX + 0x74) + 0x20))();
    *(uint *)(in_ECX + 0x80) = uVar11;
    if (*(uint *)(in_ECX + 0x7c) < uVar11) {
      *(uint *)(in_ECX + 0x80) = *(uint *)(in_ECX + 0x7c);
    }
    local_14 = 0;
    if (*(int *)(in_ECX + 0x80) != 0) {
      do {
        piVar10 = (int *)(**(code **)(**(int **)(in_ECX + 0x74) + 0x24))(local_14);
        local_18 = (**(code **)(*piVar10 + 0x18))();
        uVar2 = (**(code **)(*piVar10 + 8))();
        FUN_0068d870(uVar2);
        uVar2 = (**(code **)(*piVar10 + 4))();
        FUN_0068d2b0(uVar2);
        uVar2 = (**(code **)(*piVar10 + 0xc))();
        FUN_0068d2e0(uVar2);
        FUN_0068c8f0();
        local_8 = 1;
        iVar1 = FUN_0068abd0(local_90,local_18);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x80) = 0;
          FUN_0068a9b0(0);
          FUN_0068a9d0(&LAB_0068b810);
          local_8 = 0xffffffff;
          FUN_0068c940();
          ExceptionList = local_10;
          return;
        }
        FUN_0068d370(local_90);
        uVar11 = (**(code **)(*piVar10 + 0x10))();
        if (uVar11 < 0x32) {
          uVar12 = 4;
        }
        else if (uVar11 < 100) {
          uVar12 = 3;
        }
        else if (uVar11 < 200) {
          uVar12 = 2;
        }
        else {
          uVar12 = uVar11 < 300;
        }
        FUN_0068d3a0(uVar12);
        local_8 = 0xffffffff;
        FUN_0068c940();
        local_14 = local_14 + 1;
      } while (local_14 < *(uint *)(in_ECX + 0x80));
    }
    *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0x80);
    FUN_0068a9d0(FUN_0068bf20);
  }
  *(undefined4 *)(in_ECX + 0x1e4) = 2;
  ExceptionList = local_10;
  return;
}

