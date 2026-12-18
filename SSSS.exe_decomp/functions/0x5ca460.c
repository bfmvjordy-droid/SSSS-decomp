// rea decompile_all
// name: FUN_005ca460
// address: 0x5ca460
// body: available
// range: 0x5ca460-0x5ca6d8 inclusive
// range: 0x5ca6e0-0x5caa74 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ca460(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  
  uVar8 = 0;
  FUN_00607c90(0);
  iVar2 = FUN_005c6d70(uVar8);
  uVar8 = 1;
  FUN_00607c90(1);
  iVar3 = FUN_005c6d70(uVar8);
  FUN_00607c90();
  iVar4 = FUN_005c6df0();
  switch(*(undefined4 *)(in_ECX + 0x3e0)) {
  case 0:
    break;
  case 1:
    goto switchD_005ca4a9_caseD_1;
  case 2:
    goto switchD_005ca4a9_caseD_2;
  case 3:
    if (*(int *)(in_ECX + 0x3f8) == 0) {
      iVar4 = 0;
      do {
        cVar1 = FUN_00509f80();
        if (cVar1 == '\0') {
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0xe);
      local_8 = 8;
      do {
        FUN_00541ae0(0);
        FUN_00541ae0(0);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    *(undefined4 *)(in_ECX + 0x3f4) = 0;
    *(undefined4 *)(in_ECX + 0x3e0) = 4;
  case 4:
    if (*(int *)(in_ECX + 0x3f8) == 0) {
      fVar6 = (float10)FUN_00503f80();
      fVar6 = fVar6 + (float10)*(float *)(in_ECX + 0x3f4);
      *(float *)(in_ECX + 0x3f4) = (float)fVar6;
      if (fVar6 < (float10)0.5) {
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0x3e0) = 5;
switchD_005ca4a9_caseD_5:
    *(undefined4 *)(in_ECX + 0x3e0) = 6;
switchD_005ca4a9_caseD_6:
    iVar4 = *(int *)(in_ECX + 0x3d4);
    if (iVar4 == 0) {
      *(int *)(in_ECX + 0x3d8) = *(int *)(in_ECX + 0x3d8) + 1;
      if (*(int *)(in_ECX + 0x3d8) < 4) {
        uVar8 = 0;
LAB_005ca7a0:
        FUN_00607c90(uVar8);
        FUN_005c6d40(uVar8);
        uVar8 = *(undefined4 *)(in_ECX + 0x3d8);
      }
      else {
        *(undefined4 *)(in_ECX + 0x3d4) = 1;
        uVar8 = 1;
LAB_005ca81c:
        *(undefined4 *)(in_ECX + 0x3d8) = 0;
        FUN_00607c90(uVar8);
        FUN_005c6d40(uVar8);
        uVar8 = *(undefined4 *)(in_ECX + 0x3d8);
      }
LAB_005ca839:
      FUN_00607c90(uVar8);
      FUN_005c6d60(uVar8);
    }
    else {
      if (iVar4 == 1) {
        *(int *)(in_ECX + 0x3d8) = *(int *)(in_ECX + 0x3d8) + 1;
        if (1 < *(int *)(in_ECX + 0x3d8)) {
          *(undefined4 *)(in_ECX + 0x3d4) = 2;
          *(undefined4 *)(in_ECX + 0x3d8) = 0;
          uVar8 = 2;
          goto LAB_005ca7a0;
        }
        uVar8 = 1;
        FUN_00607c90(1);
        FUN_005c6d40(uVar8);
        uVar8 = *(undefined4 *)(in_ECX + 0x3d8);
        goto LAB_005ca839;
      }
      if (iVar4 == 2) {
        *(undefined4 *)(in_ECX + 0x3d4) = 3;
        uVar8 = 3;
        goto LAB_005ca81c;
      }
    }
    iVar4 = *(int *)(in_ECX + 0x3d4);
    if (iVar4 == 0) {
      iVar2 = iVar2 + 2;
      FUN_00607c90(0,iVar2);
      FUN_005c6d90(iVar4,iVar2);
      iVar3 = iVar3 + 2;
LAB_005ca9aa:
      uVar8 = 1;
      FUN_00607c90(1,iVar3);
      FUN_005c6d90(uVar8,iVar3);
    }
    else if (iVar4 == 1) {
      iVar2 = 0;
      if (*(int *)(in_ECX + 0x3d8) == 0) {
        iVar3 = 0;
        do {
          iVar4 = FUN_005c2e50(iVar3);
          if (*(int *)(iVar4 + 0x1c) == 0) {
            if (iVar2 == 0) {
              puVar5 = (undefined4 *)FUN_005c2e50(iVar3);
              uVar8 = *puVar5;
LAB_005ca8bd:
              iVar4 = iVar2;
              FUN_00607c90(iVar2,uVar8);
              FUN_005c6d90(iVar4,uVar8);
            }
            else if (iVar2 == 1) {
              puVar5 = (undefined4 *)FUN_005c2e50(iVar3);
              uVar8 = *puVar5;
              goto LAB_005ca8bd;
            }
            iVar2 = iVar2 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 8);
      }
      else if (*(int *)(in_ECX + 0x3d8) == 1) {
        iVar3 = 0;
        do {
          iVar4 = FUN_005c2e50(iVar3);
          if (*(int *)(iVar4 + 0x1c) == 0) {
            if (iVar2 == 1) {
              puVar5 = (undefined4 *)FUN_005c2e50(iVar3);
              uVar8 = *puVar5;
              uVar7 = 0;
LAB_005ca920:
              FUN_00607c90(uVar7,uVar8);
              FUN_005c6d90(uVar7,uVar8);
            }
            else if (iVar2 == 2) {
              puVar5 = (undefined4 *)FUN_005c2e50(iVar3);
              uVar8 = *puVar5;
              uVar7 = 1;
              goto LAB_005ca920;
            }
            iVar2 = iVar2 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 8);
      }
    }
    else if (iVar4 == 2) {
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar4 = FUN_005c2e50(iVar3);
        if (*(int *)(iVar4 + 0x1c) == 0) {
          if (iVar2 == 0) {
            puVar5 = (undefined4 *)FUN_005c2e50(iVar3);
            uVar8 = *puVar5;
LAB_005ca97e:
            iVar4 = iVar2;
            FUN_00607c90(iVar2,uVar8);
            FUN_005c6d90(iVar4,uVar8);
          }
          else if (iVar2 == 1) {
            puVar5 = (undefined4 *)FUN_005c2e50(iVar3);
            uVar8 = *puVar5;
            goto LAB_005ca97e;
          }
          iVar2 = iVar2 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
    }
    else if (iVar4 == 3) {
      uVar7 = 0xffffffff;
      uVar8 = 0;
      FUN_00607c90(0,0xffffffff);
      FUN_005c6d90(uVar8,uVar7);
      iVar3 = -1;
      goto LAB_005ca9aa;
    }
    *(undefined4 *)(in_ECX + 0x3e4) = 0;
    *(undefined4 *)(in_ECX + 0x3e0) = 7;
switchD_005ca4a9_caseD_7:
    if (*(int *)(in_ECX + 0x3d4) == 3) {
      *(undefined4 *)(in_ECX + 0x3dc) = 4;
      *(undefined4 *)(in_ECX + 0x3e0) = 0;
      return;
    }
    local_8 = 8;
    do {
      cVar1 = FUN_00509f00();
      if ((cVar1 != '\0') && (fVar6 = (float10)FUN_00595bf0(), (float10)10.0 == fVar6)) {
        FUN_00540c90(0x41a00000,0x41e00000,0);
      }
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (*(int *)(in_ECX + 0x3f8) == 0) {
      FUN_005c6c70(0x13);
    }
    *(undefined4 *)(in_ECX + 0x3e0) = 0;
    *(undefined4 *)(in_ECX + 0x3dc) = 2;
    goto switchD_005ca4a9_default;
  case 5:
    goto switchD_005ca4a9_caseD_5;
  case 6:
    goto switchD_005ca4a9_caseD_6;
  case 7:
    goto switchD_005ca4a9_caseD_7;
  default:
    goto switchD_005ca4a9_default;
  }
  iVar4 = iVar4 + -1;
  *(undefined4 *)(in_ECX + 0x3f4) = 0;
  FUN_00607c90(iVar4);
  FUN_005c6e00(iVar4);
  *(undefined4 *)(in_ECX + 0x3e0) = 1;
switchD_005ca4a9_caseD_1:
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    fVar6 = (float10)FUN_00503f80();
    fVar6 = fVar6 + (float10)*(float *)(in_ECX + 0x3f4);
    *(float *)(in_ECX + 0x3f4) = (float)fVar6;
    if (fVar6 < (float10)0.5) {
switchD_005ca4a9_default:
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x3e0) = 2;
switchD_005ca4a9_caseD_2:
  iVar4 = FUN_005c2e50(iVar2);
  if (*(int *)(iVar4 + 0x1c) == 0) {
    (**(code **)(**(int **)(in_ECX + 0x328 + iVar3 * 4) + 0x1c))(1);
    FUN_00508100();
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x328 + iVar2 * 4) + 0x1c))();
    FUN_00508100();
  }
  FUN_00540c90(0x41a00000,0x41e00000,0);
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    FUN_005c9200(iVar2,iVar3,0);
    FUN_005c6c70(0x21);
  }
  else {
    FUN_005c9200(iVar2,iVar3,1);
  }
  if (*(int *)(in_ECX + 0x3f8) == 0) {
    FUN_005c95b0(iVar2,iVar3,0);
    iVar4 = FUN_005c2e50(iVar2);
    if (*(int *)(iVar4 + 0x1c) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x208 + iVar2 * 4) + 0x1c))(1);
      FUN_00540c90(0,0x40800000,0);
      FUN_00540c90(0x42c80000,0x42d00000,0);
      *(undefined4 *)(in_ECX + 0x3e0) = 3;
      return;
    }
    iVar2 = FUN_005c2e50(iVar3);
    if (*(int *)(iVar2 + 0x1c) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x208 + iVar3 * 4) + 0x1c))(1);
      FUN_00540c90(0,0x40800000,0);
      FUN_00540c90(0x42c80000,0x42d00000,0);
      *(undefined4 *)(in_ECX + 0x3e0) = 3;
      return;
    }
  }
  else {
    FUN_005c95b0(iVar2,iVar3,1);
  }
  *(undefined4 *)(in_ECX + 0x3e0) = 3;
  return;
}

