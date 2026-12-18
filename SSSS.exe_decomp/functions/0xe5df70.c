// rea decompile_all
// name: FUN_00e5df70
// address: 0xe5df70
// body: available
// range: 0xe5df70-0xe5e03c inclusive
// range: 0xe5e040-0xe5e5d4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00e5e37f) */
/* WARNING: Removing unreachable block (ram,0x00e5e382) */
/* WARNING: Removing unreachable block (ram,0x00e5e389) */
/* WARNING: Removing unreachable block (ram,0x00e5e394) */

void FUN_00e5df70(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_EBX;
  undefined4 *unaff_EBP;
  int *unaff_ESI;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined8 uVar12;
  undefined1 uStack00000000;
  undefined4 local_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)*param_1 + 4))();
  iVar10 = param_3;
  puVar5 = param_2;
  switch(*puVar1) {
  case 2:
  case 4:
    iVar9 = 0;
    if (0 < param_3) {
      do {
        uVar12 = (**(code **)(*(int *)*puVar5 + 0x4c))(iVar9);
        (**(code **)(*(int *)*_uStack00000000 + 0x50))(iVar9,uVar12);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
      return;
    }
    break;
  case 3:
    iVar9 = 0;
    if (0 < param_3) {
      do {
        fVar11 = (float10)(**(code **)(*(int *)*puVar5 + 0x3c))(iVar9);
        (**(code **)(*(int *)*param_1 + 0x40))(iVar9,(float)fVar11);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
      return;
    }
    break;
  case 5:
    iVar9 = 0;
    if (0 < param_3) {
      do {
        uVar2 = (**(code **)(*(int *)*puVar5 + 0x34))(iVar9);
        (**(code **)(*(int *)*param_1 + 0x38))(iVar9,uVar2);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
    }
    break;
  case 6:
    (**(code **)(*(int *)*param_1 + 0x10))(param_3);
    piVar3 = (int *)(**(code **)(*(int *)*param_1 + 0x18))();
    piVar6 = (int *)(**(code **)(*piVar3 + 0x24))();
    piStack_10 = (int *)0x0;
    piStack_c = (int *)0x0;
    iStack_8 = 0x80000000;
    if (piVar6 == (int *)0x0) {
      piStack_10 = (int *)0x0;
LAB_00e5e338:
      iStack_8 = -0x80000000;
    }
    else {
      piStack_10 = (int *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&uStack00000000);
      iStack_8 = (int)((int)piVar6 * 0x10 + ((int)piVar6 * 0x10 >> 0x1f & 0xfU)) >> 4;
      if (iStack_8 == 0) goto LAB_00e5e338;
    }
    if (0 < (int)piVar6) {
      piVar7 = piStack_10 + 2;
      piVar8 = piVar6;
      do {
        if (piVar7 != (int *)&DAT_00000008) {
          piVar7[-2] = 0;
          piVar7[-1] = 0;
          *piVar7 = 0;
          piVar7[1] = 0;
        }
        piVar7 = piVar7 + 4;
        piVar8 = (int *)((int)piVar8 + -1);
      } while (piVar8 != (int *)0x0);
    }
    piStack_c = piVar6;
    (**(code **)(*piVar3 + 0x30))(&piStack_10);
    if (0 < (int)piVar6) {
      local_2c = (undefined4 *)0x0;
      piStack_24 = piVar6;
      do {
        puVar5 = (undefined4 *)((int)local_2c + iStack_14);
        iVar10 = *(int *)puVar5[2];
        if ((iVar10 == 8) || ((iVar10 == 9 && (*(int *)((int *)puVar5[2])[1] != 3)))) {
          iVar10 = (**(code **)(*(int *)*param_1 + 0x28))(*puVar5);
          if (iVar10 != 0) {
            *(short *)(iVar10 + 4) = *(short *)(iVar10 + 4) + 1;
            *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + 1;
          }
          piStack_c = (int *)(**(code **)(*(int *)*piStack_4 + 0x28))(*puVar5);
          if (piStack_c != (int *)0x0) {
            *(short *)(piStack_c + 1) = (short)piStack_c[1] + 1;
            piStack_c[2] = piStack_c[2] + 1;
          }
          uVar2 = (**(code **)(*piStack_c + 0x14))();
          (**(code **)(*unaff_EBX + 0x10))(uVar2);
          uVar2 = (**(code **)(*piStack_10 + 0x14))();
          FUN_00e5df70(auStack_20 + -0x10,&piStack_4,uVar2);
          if (piStack_4 != (int *)0x0) {
            *(short *)(piStack_4 + 1) = (short)piStack_4[1] + -1;
            piVar3 = piStack_4 + 2;
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              (**(code **)*piStack_4)(1);
            }
          }
          if (unaff_EBP != (undefined4 *)0x0) {
            *(short *)(unaff_EBP + 1) = *(short *)(unaff_EBP + 1) + -1;
            piVar3 = unaff_EBP + 2;
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              puVar1 = (undefined4 *)*unaff_EBP;
LAB_00e5e550:
              (*(code *)*puVar1)(1);
            }
          }
        }
        else if (iVar10 != 1) {
          puVar1 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x28))(*puVar5);
          if (puVar1 != (undefined4 *)0x0) {
            *(short *)(puVar1 + 1) = *(short *)(puVar1 + 1) + 1;
            puVar1[2] = puVar1[2] + 1;
          }
          puVar5 = (undefined4 *)(**(code **)(*(int *)*piStack_4 + 0x28))(*puVar5);
          if (puVar5 != (undefined4 *)0x0) {
            *(short *)(puVar5 + 1) = *(short *)(puVar5 + 1) + 1;
            puVar5[2] = puVar5[2] + 1;
          }
          iVar10 = 0;
          if (0 < (int)param_1) {
            puStack_1c = puVar5;
            do {
              iStack_18 = iVar10;
              FUN_00e5db50(puVar1,iVar10,&puStack_1c);
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)param_1);
          }
          if (puVar5 != (undefined4 *)0x0) {
            *(short *)(puVar5 + 1) = *(short *)(puVar5 + 1) + -1;
            piVar3 = puVar5 + 2;
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              (**(code **)*puVar5)(1);
            }
          }
          if (puVar1 != (undefined4 *)0x0) {
            *(short *)(puVar1 + 1) = *(short *)(puVar1 + 1) + -1;
            piVar3 = puVar1 + 2;
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              puVar1 = (undefined4 *)*puVar1;
              goto LAB_00e5e550;
            }
          }
        }
        local_2c = local_2c + 4;
        piStack_24 = (int *)((int)piStack_24 + -1);
      } while (piStack_24 != (int *)0x0);
      piStack_24 = (undefined4 *)0x0;
    }
    piStack_10 = (int *)0x0;
    if (-1 < (int)piStack_c) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_14,(int)piStack_c << 4);
      return;
    }
    break;
  case 7:
    (**(code **)(*(int *)*param_1 + 0x10))(param_3);
    if (0 < iVar10) {
      iVar9 = 0;
      do {
        puStack_28 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x54))(iVar9);
        if (puStack_28 != (undefined4 *)0x0) {
          *(short *)(puStack_28 + 1) = *(short *)(puStack_28 + 1) + 1;
          puStack_28[2] = puStack_28[2] + 1;
        }
        piVar3 = (int *)*piStack_4;
        puVar5 = (undefined4 *)FUN_00e5ee30(auStack_20,&puStack_28);
        (**(code **)(*piVar3 + 0x58))(iVar9,*puVar5);
        if (puStack_1c != (undefined4 *)0x0) {
          *(short *)(puStack_1c + 1) = *(short *)(puStack_1c + 1) + -1;
          piVar3 = puStack_1c + 2;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            (**(code **)*puStack_1c)(1);
          }
        }
        if (piStack_24 != (undefined4 *)0x0) {
          *(short *)(piStack_24 + 1) = *(short *)(piStack_24 + 1) + -1;
          piVar3 = piStack_24 + 2;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            (**(code **)*piStack_24)(1);
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
      return;
    }
    break;
  case 8:
    (**(code **)(*(int *)*param_1 + 0x10))(param_3);
    iVar9 = 0;
    if (0 < iVar10) {
      do {
        iVar4 = (**(code **)(*(int *)*_uStack00000000 + 0x5c))(iVar9);
        if (iVar4 != 0) {
          *(short *)(iVar4 + 4) = *(short *)(iVar4 + 4) + 1;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
        }
        _uStack00000000 = (int *)(**(code **)(*(int *)*_uStack00000000 + 0x5c))(iVar9);
        if (_uStack00000000 != (int *)0x0) {
          *(short *)(_uStack00000000 + 1) = (short)_uStack00000000[1] + 1;
          _uStack00000000[2] = _uStack00000000[2] + 1;
        }
        uVar2 = (**(code **)(*_uStack00000000 + 0x14))();
        (**(code **)(*unaff_ESI + 0x10))(uVar2);
        uVar2 = (**(code **)(*piStack_4 + 0x14))();
        FUN_00e5df70(&local_2c,&param_2,uVar2);
        if (param_2 != (undefined4 *)0x0) {
          *(short *)(param_2 + 1) = *(short *)(param_2 + 1) + -1;
          piVar3 = param_2 + 2;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            (**(code **)*param_2)(1);
          }
        }
        if (local_2c != (undefined4 *)0x0) {
          *(short *)(local_2c + 1) = *(short *)(local_2c + 1) + -1;
          piVar3 = local_2c + 2;
          *piVar3 = *piVar3 + -1;
          if (*piVar3 == 0) {
            (**(code **)*local_2c)(1);
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
      return;
    }
    break;
  case 9:
    uVar2 = FUN_00e3a200();
    iVar10 = param_3;
    puVar5 = param_2;
    if (*(int *)puVar1[1] == 3) {
      iVar9 = 0;
      if (0 < param_3) {
        do {
          uVar2 = (**(code **)(*(int *)*puVar5 + 0x2c))(iVar9);
          (**(code **)(*(int *)*param_1 + 0x30))(iVar9,uVar2);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar10);
        return;
      }
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x10))(param_3);
      iVar9 = 0;
      if (0 < iVar10) {
        do {
          local_2c = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x5c))(iVar9);
          if (local_2c != (undefined4 *)0x0) {
            *(short *)(local_2c + 1) = *(short *)(local_2c + 1) + 1;
            local_2c[2] = local_2c[2] + 1;
          }
          piVar3 = (int *)(**(code **)(*(int *)*piStack_4 + 0x5c))(iVar9);
          if (piVar3 != (int *)0x0) {
            *(short *)(piVar3 + 1) = (short)piVar3[1] + 1;
            piVar3[2] = piVar3[2] + 1;
          }
          (**(code **)(*piVar3 + 0x10))(uVar2);
          FUN_00e5df70(&param_2,&puStack_28,uVar2);
          if (param_2 != (undefined4 *)0x0) {
            *(short *)(param_2 + 1) = *(short *)(param_2 + 1) + -1;
            piVar3 = param_2 + 2;
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              (**(code **)*param_2)(1);
            }
          }
          if (puStack_28 != (undefined4 *)0x0) {
            *(short *)(puStack_28 + 1) = *(short *)(puStack_28 + 1) + -1;
            piVar3 = puStack_28 + 2;
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              (**(code **)*puStack_28)(1);
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar10);
        return;
      }
    }
  }
  return;
}

