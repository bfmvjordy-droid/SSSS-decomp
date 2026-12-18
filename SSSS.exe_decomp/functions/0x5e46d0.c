// rea decompile_all
// name: FUN_005e46d0
// address: 0x5e46d0
// body: available
// range: 0x5e46d0-0x5e47dc inclusive
// range: 0x5e47e0-0x5e48dc inclusive
// range: 0x5e48e0-0x5e4c6c inclusive
// range: 0x5e4c70-0x5e4f9c inclusive
// range: 0x5e4fa0-0x5e4ffa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e46d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_14;
  int local_10;
  int local_8;
  
  uVar1 = param_1;
  if (*(int *)(in_ECX + 0x38c) != 0) {
    *(undefined4 *)(in_ECX + 0x3b8) = 1;
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(0);
    FUN_00540c90(0,0x40a00000,0);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(0);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x1c))(1);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(0);
    FUN_00540c90(0,0x40a00000,0);
    FUN_00540c90(0,0x40a00000,0);
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar7 = (undefined4 *)(in_ECX + 0x198);
      do {
        if (iVar6 < *(int *)(in_ECX + 0x380)) {
          (**(code **)(*(int *)puVar7[-8] + 0x1c))(1);
          (**(code **)(*(int *)puVar7[-8] + 0x14))(0);
          iVar2 = FUN_005e1a50(iVar6);
          if (*(int *)(iVar2 + 0x2c) == 0) {
            iVar2 = FUN_005e1a50(iVar6);
            iVar2 = *(int *)(iVar2 + 0x1c);
          }
          else {
            FUN_005e1a50(iVar6);
            iVar2 = FUN_0044ad40();
          }
          pcVar5 = *(code **)(*(int *)*puVar7 + 0x1c);
          if (iVar2 == 0) goto LAB_005e4869;
          (*pcVar5)(1);
          uVar8 = 0;
        }
        else {
          (**(code **)(*(int *)puVar7[-8] + 0x1c))(0);
          (**(code **)(*(int *)puVar7[-8] + 0x14))(1);
          pcVar5 = *(code **)(*(int *)*puVar7 + 0x1c);
LAB_005e4869:
          (*pcVar5)(0);
          uVar8 = 1;
        }
        (**(code **)(*(int *)*puVar7 + 0x14))(uVar8);
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x38c));
    }
    puVar7 = (undefined4 *)(in_ECX + 0x1b8);
    iVar6 = 9;
    do {
      (**(code **)(*(int *)*puVar7 + 0x1c))(1);
      (**(code **)(*(int *)*puVar7 + 0x14))(0);
      FUN_00540c90(0,0x40800000,0);
      puVar7 = puVar7 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar7 = (undefined4 *)(in_ECX + 0x1dc);
      local_10 = 0;
      do {
        iVar6 = 3;
        do {
          (**(code **)(*(int *)*puVar7 + 0x1c))(1);
          (**(code **)(*(int *)*puVar7 + 0x14))(0);
          puVar7 = puVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)(in_ECX + 0x38c));
    }
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar7 = (undefined4 *)(in_ECX + 0x300);
      do {
        if (*(int *)(in_ECX + 900) == iVar6) {
          iVar2 = FUN_005e1a50(iVar6);
          if (*(int *)(in_ECX + 0x37c) == 0) {
            iVar2 = *(int *)(iVar2 + 0x1c);
          }
          else {
            iVar2 = FUN_0044ad40();
          }
          if (iVar2 != 0) {
            (**(code **)(**(int **)(in_ECX + 0x2fc + *(int *)(in_ECX + 900) * 8) + 0x1c))(1);
            (**(code **)(**(int **)(in_ECX + 0x2fc + *(int *)(in_ECX + 900) * 8) + 0x14))(0);
            FUN_00540c50(0);
            FUN_00509f90(1);
            (**(code **)(**(int **)(in_ECX + 0x300 + *(int *)(in_ECX + 900) * 8) + 0x1c))(1);
            (**(code **)(**(int **)(in_ECX + 0x300 + *(int *)(in_ECX + 900) * 8) + 0x14))(0);
            FUN_00540c50(0);
            goto LAB_005e4a58;
          }
        }
        else {
          (**(code **)(*(int *)puVar7[-1] + 0x1c))(0);
          (**(code **)(*(int *)puVar7[-1] + 0x14))(1);
          FUN_00540c50(0);
          FUN_00509f90(1);
          (**(code **)(*(int *)*puVar7 + 0x1c))(0);
          (**(code **)(*(int *)*puVar7 + 0x14))(1);
          FUN_00540c50(0);
LAB_005e4a58:
          FUN_00509f90(1);
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 2;
      } while (iVar6 < *(int *)(in_ECX + 0x38c));
    }
    FUN_00542d50(1);
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 1;
    uVar8 = 0;
    if (*(int *)(in_ECX + 0x37c) == 0) {
      uVar3 = FUN_007dedb0(*(undefined4 *)(in_ECX + 0x378),0xffffffff);
      FUN_00544e70(uVar3,uVar8,uVar9,uVar10,uVar11);
    }
    else {
      FUN_005450b0(*(undefined4 *)(in_ECX + 0x374),0,1,0,0);
    }
    iVar6 = 8;
    do {
      FUN_005450b0(&DAT_01183d15,0,1,0,0);
      FUN_005450b0(&DAT_01183d16,0,1,0,0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      do {
        iVar2 = FUN_005e1a50(iVar6);
        if (*(int *)(iVar2 + 0x2c) == 0) {
          iVar2 = FUN_005e1a50(iVar6);
          if (*(int *)(iVar2 + 0x1c) == 0) {
            iVar2 = FUN_005e1a50(iVar6);
            uVar8 = *(undefined4 *)(iVar2 + 0x28);
          }
          else {
            uVar8 = 0;
          }
          FUN_00542d50(uVar8);
          uVar3 = 0;
          uVar11 = 0;
          uVar10 = 1;
          uVar9 = 0;
          uVar8 = 0xffffffff;
          iVar2 = FUN_005e1a50(iVar6);
          uVar8 = FUN_007dedb0(*(undefined4 *)(iVar2 + 0x18),uVar8);
          FUN_00544e70(uVar8,uVar9,uVar10,uVar11,uVar3);
        }
        else {
          FUN_005e1a50(iVar6);
          iVar2 = FUN_0044ad40();
          if (iVar2 == 0) {
            iVar2 = FUN_005e1a50(iVar6);
            uVar8 = *(undefined4 *)(iVar2 + 0x28);
          }
          else {
            uVar8 = 0;
          }
          FUN_00542d50(uVar8);
          uVar11 = 0;
          uVar10 = 0;
          uVar9 = 1;
          uVar8 = 0;
          iVar2 = FUN_005e1a50(iVar6);
          FUN_005450b0(*(undefined4 *)(iVar2 + 4),uVar8,uVar9,uVar10,uVar11);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x38c));
    }
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      do {
        FUN_00542d50(1);
        iVar2 = FUN_005e1a50(iVar6);
        if (*(int *)(iVar2 + 0x2c) == 0) {
          iVar2 = FUN_005e1a50(iVar6);
          iVar2 = *(int *)(iVar2 + 0x1c);
        }
        else {
          FUN_005e1a50(iVar6);
          iVar2 = FUN_0044ad40();
        }
        if (iVar2 != 0) {
          local_14 = 0;
          local_10 = -1;
          local_8 = 0;
          iVar2 = FUN_005e1a50(iVar6);
          if (0 < *(int *)(iVar2 + 0x20)) {
            do {
              iVar2 = FUN_005e1a50(iVar6);
              if (*(int *)(iVar2 + 0x2c) == 0) {
                uVar8 = 0xffffffff;
                iVar2 = FUN_005e1a50(iVar6);
                FUN_007dedb0(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + local_8 * 4),uVar8);
                iVar2 = FUN_00542f60();
              }
              else {
                iVar2 = local_8;
                FUN_005e1a50(iVar6);
                FUN_005e1a30(iVar2);
                iVar2 = FUN_0043b230();
              }
              if (local_14 < iVar2) {
                local_10 = local_8;
                local_14 = iVar2;
              }
              local_8 = local_8 + 1;
              iVar2 = FUN_005e1a50(iVar6);
            } while (local_8 < *(int *)(iVar2 + 0x20));
          }
          iVar2 = FUN_005e1a50(iVar6);
          uVar11 = 0;
          uVar10 = 0;
          uVar9 = 1;
          uVar8 = 0;
          if (*(int *)(iVar2 + 0x2c) == 0) {
            uVar3 = 0xffffffff;
            iVar2 = FUN_005e1a50(iVar6);
            uVar3 = FUN_007dedb0(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + local_10 * 4),uVar3);
            FUN_00544e70(uVar3,uVar8,uVar9,uVar10,uVar11);
          }
          else {
            FUN_005e1a50(iVar6);
            FUN_005e1a30(local_10);
            uVar3 = FUN_0040e6b0();
            FUN_005450b0(uVar3,uVar8,uVar9,uVar10,uVar11);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x38c));
    }
    FUN_005e24b0();
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      do {
        FUN_00542d50(1);
        iVar2 = FUN_005e1a50(iVar6);
        if (*(int *)(iVar2 + 0x2c) == 0) {
          iVar2 = FUN_005e1a50(iVar6);
          if (*(int *)(iVar2 + 0x1c) != 0) {
            uVar3 = 0;
            uVar11 = 0;
            uVar10 = 1;
            uVar9 = 0;
            uVar8 = 0xffffffff;
            iVar2 = FUN_005e1a50(iVar6);
            iVar2 = *(int *)(iVar2 + 0x24);
            iVar4 = FUN_005e1a50(iVar6);
            uVar8 = FUN_007dedb0(*(undefined4 *)(*(int *)(iVar4 + 0x1c) + iVar2 * 4),uVar8);
            FUN_00544e70(uVar8,uVar9,uVar10,uVar11,uVar3);
          }
        }
        else {
          FUN_005e1a50(iVar6);
          iVar2 = FUN_0044ad40();
          if (iVar2 != 0) {
            uVar3 = 0;
            uVar11 = 0;
            uVar10 = 1;
            uVar9 = 0;
            iVar2 = FUN_005e1a50(iVar6);
            uVar8 = *(undefined4 *)(iVar2 + 0x24);
            FUN_005e1a50(iVar6);
            FUN_005e1a30(uVar8);
            uVar8 = FUN_0040e6b0(uVar9,uVar10,uVar11,uVar3);
            FUN_005450b0(uVar8,uVar9,uVar10,uVar11,uVar3);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0x38c));
    }
    (**(code **)(**(int **)(in_ECX + 0x168) + 0x20))(param_1);
    (**(code **)(**(int **)(in_ECX + 0x174) + 0x20))(param_1);
    (**(code **)(**(int **)(in_ECX + 0x16c) + 0x20))(param_1);
    (**(code **)(**(int **)(in_ECX + 0x170) + 0x20))(param_1);
    param_1 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar7 = (undefined4 *)(in_ECX + 0x198);
      do {
        (**(code **)(*(int *)puVar7[-8] + 0x20))(uVar1);
        (**(code **)(*(int *)*puVar7 + 0x20))(uVar1);
        param_1 = param_1 + 1;
        puVar7 = puVar7 + 1;
      } while (param_1 < *(int *)(in_ECX + 0x38c));
    }
    puVar7 = (undefined4 *)(in_ECX + 0x1b8);
    param_1 = 9;
    do {
      (**(code **)(*(int *)*puVar7 + 0x20))(uVar1);
      puVar7 = puVar7 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    local_14 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar7 = (undefined4 *)(in_ECX + 0x1dc);
      do {
        param_1 = 3;
        do {
          (**(code **)(*(int *)*puVar7 + 0x20))(uVar1);
          puVar7 = puVar7 + 1;
          param_1 = param_1 + -1;
        } while (param_1 != 0);
        local_14 = local_14 + 1;
      } while (local_14 < *(int *)(in_ECX + 0x38c));
    }
    param_1 = 0;
    if (0 < *(int *)(in_ECX + 0x38c)) {
      puVar7 = (undefined4 *)(in_ECX + 0x300);
      do {
        (**(code **)(*(int *)puVar7[-1] + 0x20))(uVar1);
        (**(code **)(*(int *)*puVar7 + 0x20))(uVar1);
        param_1 = param_1 + 1;
        puVar7 = puVar7 + 2;
      } while (param_1 < *(int *)(in_ECX + 0x38c));
    }
    puVar7 = (undefined4 *)(in_ECX + 0x29c);
    local_14 = 8;
    do {
      param_1 = 3;
      do {
        (**(code **)(*(int *)puVar7[-0x18] + 0x20))(uVar1);
        (**(code **)(*(int *)*puVar7 + 0x20))(uVar1);
        puVar7 = puVar7 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    puVar7 = (undefined4 *)(in_ECX + 0x33c);
    param_1 = 6;
    do {
      (**(code **)(*(int *)*puVar7 + 0x20))(uVar1);
      puVar7 = puVar7 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    FUN_005e2ce0();
    FUN_005e3890(0);
  }
  return;
}

