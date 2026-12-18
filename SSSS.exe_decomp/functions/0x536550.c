// rea decompile_all
// name: FUN_00536550
// address: 0x536550
// body: available
// range: 0x536550-0x5368f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00536550(void)

{
  int *piVar1;
  void **ppvVar2;
  void **ppvVar3;
  void **ppvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_1e0 [448];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_1e0 + 0x1dc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f063db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  ppvVar2 = &local_1c;
  ppvVar3 = &local_1c;
  ppvVar4 = &local_1c;
  puVar5 = local_1e0 + 0x1dc;
  puVar6 = local_1e0 + 0x1dc;
  puVar7 = local_1e0 + 0x1dc;
  puVar8 = local_1e0 + 0x1dc;
  switch(*(undefined4 *)(in_ECX + 4)) {
  case 0:
    ExceptionList = &local_1c;
    puStack_20 = local_1e0 + 0x1dc;
    FUN_0052b110(local_1e0);
    local_14 = 0;
    puVar9 = (undefined4 *)FUN_00535240();
    *(undefined4 *)(in_ECX + 0x50) = *puVar9;
    puVar9 = (undefined4 *)FUN_00535220();
    *(undefined4 *)(in_ECX + 0x54) = *puVar9;
    puVar9 = (undefined4 *)FUN_00535210();
    *(undefined4 *)(in_ECX + 0x58) = *puVar9;
    FUN_00528780(*(undefined4 *)(in_ECX + 0x50));
    uVar11 = 0;
    puVar9 = (undefined4 *)FUN_00535230(0);
    FUN_0052b010(3,0,0,*puVar9,uVar11);
    FUN_005297b0(2,0,0);
    uVar15 = 0;
    uVar14 = 0;
    *(undefined4 *)(in_ECX + 0x5c) = DAT_01edb5e0;
    uVar13 = 0x39f;
    FUN_00527870(0x39f,0,0);
    uVar11 = FUN_0077f0b0();
    FUN_0073cae0(uVar11);
    FUN_0073c370(uVar11,uVar13,uVar14,uVar15);
    FUN_0052c0c0(0x37,0x3f800000,0xbf800000,0xbf800000,0);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    local_14 = 0xffffffff;
    FUN_00528080();
    ppvVar4 = ExceptionList;
    puVar8 = puStack_20;
  case 1:
    puStack_20 = puVar8;
    ExceptionList = ppvVar4;
    FUN_0052bfe0();
    iVar10 = FUN_00529830();
    if (iVar10 != 0) {
      FUN_0052c0c0(0x38,0x3f800000,0xbf800000,0xbf800000,0);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      ExceptionList = local_1c;
      return 1;
    }
LAB_005366d6:
    if (*(int *)(in_ECX + 0x5c) < 1) {
      FUN_00533780(1);
      fVar12 = (float10)0.0001;
    }
    else {
      fVar12 = (float10)FUN_005351d0(*(int *)(in_ECX + 0x5c));
    }
    FUN_0052aed0((float)fVar12);
    puVar5 = puStack_20;
    break;
  case 2:
    ExceptionList = &local_1c;
    puStack_20 = local_1e0 + 0x1dc;
    iVar10 = FUN_0052bfe0();
    if (iVar10 != 0) {
      FUN_0052aed0(0x3f800000);
      FUN_0052b060(1);
      FUN_00528780(*(undefined4 *)(in_ECX + 0x50));
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      ExceptionList = local_1c;
      return 1;
    }
    goto LAB_005366d6;
  case 3:
    ExceptionList = &local_1c;
    puStack_20 = local_1e0 + 0x1dc;
    FUN_00533780(1);
    iVar10 = FUN_0052bfe0();
    puVar5 = puStack_20;
    if (iVar10 == 0) break;
    FUN_005281c0(6);
    FUN_0052b0d0(0,0,0,*(undefined4 *)(in_ECX + 0x54),0);
    FUN_0052c0c0(0x3c,0x3f800000,0xbf800000,0xbf800000,0);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
    ppvVar3 = ExceptionList;
    puVar7 = puStack_20;
  case 4:
    puStack_20 = puVar7;
    ExceptionList = ppvVar3;
    FUN_00533780(1);
    iVar10 = FUN_0052bfe0();
    puVar5 = puStack_20;
    if (iVar10 != 0) {
      FUN_005281c0(6);
      FUN_005297b0(3,0,0);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      ppvVar2 = ExceptionList;
      puVar6 = puStack_20;
switchD_00536597_caseD_5:
      puStack_20 = puVar6;
      ExceptionList = ppvVar2;
      iVar10 = FUN_0052bfe0();
      if (iVar10 != 0) {
        FUN_0052b010(3,0,0,0,*(undefined4 *)(in_ECX + 0x58));
        *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
        ExceptionList = local_1c;
        return 1;
      }
      FUN_00533780(1);
      puVar5 = puStack_20;
    }
    break;
  case 5:
    goto switchD_00536597_caseD_5;
  case 6:
    ExceptionList = &local_1c;
    puStack_20 = local_1e0 + 0x1dc;
    iVar10 = FUN_0052aa90();
    if (iVar10 != 0) {
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
      FUN_0052c0c0(0x3d,0x3f800000,0xbf800000,0xbf800000,0);
      ExceptionList = local_1c;
      return 1;
    }
    FUN_00529830();
    puVar5 = puStack_20;
    break;
  case 7:
    ExceptionList = &local_1c;
    iVar10 = FUN_00529830();
    puVar5 = puStack_20;
    if (iVar10 != 0) {
      uVar11 = FUN_0052c790(0x2035,0);
      ExceptionList = local_1c;
      return uVar11;
    }
  }
  puStack_20 = puVar5;
  iVar10 = FUN_005278a0(0);
  if (iVar10 == 0) {
    if (0 < *(int *)(in_ECX + 0x5c)) {
      iVar10 = FUN_0052b1e0();
      piVar1 = (int *)(in_ECX + 0x5c);
      *piVar1 = *piVar1 - iVar10;
      if (*piVar1 < 0) {
        *(undefined4 *)(in_ECX + 0x5c) = 0;
      }
    }
    FUN_00527840(1);
    FUN_00533810();
    FUN_00533820();
  }
  ExceptionList = local_1c;
  return 0;
}

