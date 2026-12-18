// rea decompile_all
// name: FUN_0068bb50
// address: 0x68bb50
// body: available
// range: 0x68bb50-0x68bdfe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068bb50(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  undefined8 uVar11;
  undefined1 local_38 [40];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13438;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00689d50();
  if ((iVar1 == 0) && (*(int *)(in_ECX + 0x6c) == 0)) {
    iVar1 = FUN_0068a9f0();
    if (iVar1 == 0) {
      FUN_0067f560();
      iVar1 = in_ECX + 4;
      local_8 = 0;
      uVar2 = FUN_0068ce40();
      switch(uVar2) {
      case 0:
        uVar2 = FUN_0068ab80(iVar1);
        uVar8 = FUN_0068ab20(iVar1,uVar2);
        uVar9 = FUN_0068ce70(uVar8);
        uVar6 = FUN_0068ce60(uVar9);
        uVar7 = FUN_0068ce90(uVar6);
        uVar3 = FUN_0068ced0(uVar7);
        uVar4 = FUN_0068ce80(uVar3);
        uVar5 = FUN_0068cf80(uVar4);
        FUN_0067f5f0(uVar5,uVar4,uVar3,uVar7,uVar6,uVar9,uVar8,uVar2);
        break;
      case 1:
        uVar2 = FUN_0068cf70();
        uVar8 = FUN_0068ce60(uVar2);
        uVar9 = FUN_0068ce80(uVar8);
        uVar6 = FUN_0068cf80(uVar9);
        FUN_0067f630(uVar6,uVar9,uVar8,uVar2);
        break;
      case 2:
        uVar2 = FUN_0068ab80(iVar1);
        uVar8 = FUN_0068ab20(iVar1,uVar2);
        uVar9 = FUN_0068ce70(uVar8);
        uVar6 = FUN_0068ceb0(uVar9);
        uVar7 = FUN_0068cea0(uVar6);
        uVar3 = FUN_0068ced0(uVar7);
        uVar4 = FUN_0068ce80(uVar3);
        uVar5 = FUN_0068cf80(uVar4);
        FUN_0067f660(uVar5,uVar4,uVar3,uVar7,uVar6,uVar9,uVar8,uVar2);
        break;
      case 3:
        uVar2 = FUN_0068cf80();
        FUN_0067f6a0(uVar2);
        break;
      case 4:
        uVar2 = FUN_0068cee0();
        uVar8 = FUN_0068ced0(uVar2);
        uVar9 = FUN_0068cf80(uVar8);
        FUN_0067f6c0(uVar9,uVar8,uVar2);
        break;
      case 5:
        uVar2 = FUN_0068ce60();
        uVar8 = FUN_0068ce90(uVar2);
        uVar9 = FUN_0068ced0(uVar8);
        uVar6 = FUN_0068ce80(uVar9);
        uVar7 = FUN_0068cf80(uVar6);
        FUN_0067f6e0(uVar7,uVar6,uVar9,uVar8,uVar2);
        break;
      case 6:
        uVar2 = FUN_0068cf70();
        uVar8 = FUN_0068ce60(uVar2);
        uVar9 = FUN_0068ce80(uVar8);
        FUN_0067f710(uVar9,uVar8,uVar2);
      }
      piVar10 = (int *)FUN_00681d30();
      piVar10 = (int *)(**(code **)(*piVar10 + 0x50))(0x8000,0x8000);
      *(int **)(in_ECX + 0x70) = piVar10;
      (**(code **)(*piVar10 + 0x14))(local_38);
      FUN_0068d280(0,0);
      uVar2 = FUN_0068cf80();
      FUN_0068d870(uVar2);
      FUN_0068d2e0(0);
      FUN_0068d370(iVar1);
      local_8 = 0xffffffff;
      FUN_0067f5e0();
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 8))();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x20))();
      if (iVar1 != 0) {
        uVar11 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x30))();
        FUN_0068d280(uVar11);
        FUN_0068a9d0(FUN_0068b920);
      }
      *(undefined4 *)(in_ECX + 0x1e4) = 1;
      ExceptionList = local_10;
      return;
    }
    FUN_0068a9b0(0);
  }
  FUN_0068a9d0(&LAB_0068b810);
  ExceptionList = local_10;
  return;
}

