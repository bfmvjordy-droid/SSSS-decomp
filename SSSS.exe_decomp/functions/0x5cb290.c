// rea decompile_all
// name: FUN_005cb290
// address: 0x5cb290
// body: available
// range: 0x5cb290-0x5cb778 inclusive
// range: 0x5cb780-0x5cb941 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005cb290(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_58 [9];
  undefined4 local_34 [9];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  switch(*(undefined4 *)(in_ECX + 0x3e0)) {
  case 0:
    break;
  case 1:
    goto switchD_005cb2b3_caseD_1;
  case 2:
    FUN_00541ae0(0x41200000);
    *(undefined4 *)(in_ECX + 0x3e0) = 3;
  case 3:
    uVar1 = *(uint *)(in_ECX + 0x3e4);
    if ((uVar1 & 0x10) != 0) {
      if (*(int *)(in_ECX + 0x3f0) == *(int *)(in_ECX + 1000)) {
        local_8 = 4;
      }
      else {
        local_8 = 1;
        *(undefined4 *)(in_ECX + 0x3e0) = 4;
      }
      goto switchD_005cb2b3_default;
    }
    if (uVar1 == 0x20) {
      *(undefined4 *)(in_ECX + 0x3e0) = 1;
      pcVar2 = *(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 0x3f0) * 4) + 0x1c);
      local_8 = 2;
      if (*(int *)(in_ECX + 0x3f0) == *(int *)(in_ECX + 1000)) {
        (*pcVar2)(1);
        uVar3 = 0x40000000;
      }
      else {
        (*pcVar2)(0);
        uVar3 = 0;
      }
      FUN_00541ae0(uVar3);
      *(undefined4 *)(in_ECX + 0x3ec) = 0xffffffff;
      goto switchD_005cb2b3_default;
    }
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 8) != 0) {
        iVar7 = 1;
        goto LAB_005cb501;
      }
    }
    else {
      iVar7 = -1;
LAB_005cb501:
      *(int *)(in_ECX + 0x3ec) = *(int *)(in_ECX + 0x3f0);
      iVar7 = *(int *)(in_ECX + 0x3f0) + iVar7;
      local_8 = 3;
      *(int *)(in_ECX + 0x3f0) = iVar7;
      if (iVar7 < 0) {
        *(undefined4 *)(in_ECX + 0x3f0) = 7;
      }
      else if (7 < iVar7) {
        *(undefined4 *)(in_ECX + 0x3f0) = 0;
      }
    }
    (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 0x3f0) * 4) + 0x1c))(1);
    FUN_00541ae0(0x40000000);
    iVar7 = *(int *)(in_ECX + 0x3ec);
    if ((iVar7 < 0) || (iVar7 == *(int *)(in_ECX + 1000))) {
      (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(1);
      FUN_00541ae0(0x41200000);
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x328 + iVar7 * 4) + 0x1c))(0);
      FUN_00541ae0(0);
    }
    goto switchD_005cb2b3_default;
  case 4:
    (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 0x3f0) * 4) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x1e8 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(1);
    FUN_00540c90(0,0x40800000,0);
    (**(code **)(**(int **)(in_ECX + 0x1e8 + *(int *)(in_ECX + 0x3f0) * 4) + 0x1c))(1);
    FUN_00540c90(0,0x40800000,0);
    *(undefined4 *)(in_ECX + 0x3e0) = 5;
  case 5:
    cVar4 = FUN_00509f80();
    if (cVar4 == '\0') {
      return;
    }
    *(undefined4 *)(in_ECX + 0x3e0) = 6;
switchD_005cb2b3_caseD_6:
    puVar5 = (undefined4 *)FUN_005c2e50(*(undefined4 *)(in_ECX + 1000));
    uVar3 = *(undefined4 *)(in_ECX + 0x3f0);
    puVar8 = local_58;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar5 = (undefined4 *)FUN_005c2e50(uVar3);
    puVar8 = local_34;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_005c51b0(&local_c);
    FUN_005c8aa0(*(undefined4 *)(in_ECX + 1000));
    FUN_005cad80(&local_c,local_c);
    FUN_005cb260(&local_c,local_c,local_34);
    puVar5 = (undefined4 *)FUN_005c51b0(local_10);
    local_c = *puVar5;
    FUN_005c8aa0(*(undefined4 *)(in_ECX + 0x3f0));
    uVar3 = local_c;
    FUN_005cad80(&local_c,local_c);
    FUN_005cb260(&local_c,uVar3,local_58);
    iVar7 = 0;
    do {
      piVar6 = (int *)FUN_005c2e50(iVar7);
      *piVar6 = iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    FUN_005ca390();
    FUN_00541ae0(0);
    FUN_00541ae0(0);
    (**(code **)(**(int **)(in_ECX + 0x1e8 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(1);
    FUN_00540c90(0x42c80000,0x42d00000,0);
    (**(code **)(**(int **)(in_ECX + 0x1e8 + *(int *)(in_ECX + 0x3f0) * 4) + 0x1c))(1);
    FUN_00540c90(0x42c80000,0x42d00000,0);
    *(undefined4 *)(in_ECX + 0x3e0) = 7;
switchD_005cb2b3_caseD_7:
    cVar4 = FUN_00509f80();
    if (cVar4 == '\0') {
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x1e8 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(0);
    (**(code **)(**(int **)(in_ECX + 0x1e8 + *(int *)(in_ECX + 0x3f0) * 4) + 0x1c))(0);
    *(undefined4 *)(in_ECX + 1000) = *(undefined4 *)(in_ECX + 0x3f0);
    FUN_00508100();
    (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(1);
    FUN_00541ae0(0x40000000);
    *(undefined4 *)(in_ECX + 0x3e0) = 1;
    goto switchD_005cb2b3_default;
  case 6:
    goto switchD_005cb2b3_caseD_6;
  case 7:
    goto switchD_005cb2b3_caseD_7;
  default:
    goto switchD_005cb2b3_default;
  }
  *(undefined4 *)(in_ECX + 0x3d0) = 1;
  *(undefined4 *)(in_ECX + 1000) = 0;
  *(undefined4 *)(in_ECX + 0x3ec) = 0xffffffff;
  (**(code **)(**(int **)(in_ECX + 0x328) + 0x1c))(1);
  FUN_00541ae0(0x40000000);
  *(undefined4 *)(in_ECX + 0x3e0) = 1;
switchD_005cb2b3_caseD_1:
  uVar1 = *(uint *)(in_ECX + 0x3e4);
  if ((uVar1 & 0x10) != 0) {
    *(undefined4 *)(in_ECX + 0x3e0) = 2;
    *(undefined4 *)(in_ECX + 0x3f0) = *(undefined4 *)(in_ECX + 1000);
    local_8 = 1;
    goto switchD_005cb2b3_default;
  }
  if (uVar1 == 0x20) {
    FUN_00541ae0(0);
    *(undefined4 *)(in_ECX + 0x3dc) = 1;
    *(undefined4 *)(in_ECX + 0x3e0) = 0;
    *(undefined4 *)(in_ECX + 0x3d0) = 0;
    local_8 = 2;
    goto switchD_005cb2b3_default;
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 8) != 0) {
      iVar7 = 1;
      goto LAB_005cb386;
    }
  }
  else {
    iVar7 = -1;
LAB_005cb386:
    *(int *)(in_ECX + 0x3ec) = *(int *)(in_ECX + 1000);
    iVar7 = *(int *)(in_ECX + 1000) + iVar7;
    local_8 = 3;
    *(int *)(in_ECX + 1000) = iVar7;
    if (iVar7 < 0) {
      *(undefined4 *)(in_ECX + 1000) = 7;
    }
    else if (7 < iVar7) {
      *(undefined4 *)(in_ECX + 1000) = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 1000) * 4) + 0x1c))(1);
  FUN_00541ae0(0x40000000);
  if (*(int *)(in_ECX + 0x3ec) != -1) {
    (**(code **)(**(int **)(in_ECX + 0x328 + *(int *)(in_ECX + 0x3ec) * 4) + 0x1c))(0);
    FUN_00541ae0(0);
  }
switchD_005cb2b3_default:
  switch(local_8) {
  case 1:
    FUN_005c6c70(0x13);
    return;
  case 2:
    FUN_005c6c70(1);
    return;
  case 3:
    FUN_005c6c70(0);
    return;
  case 4:
    FUN_005c6c70(0x17);
  }
  return;
}

