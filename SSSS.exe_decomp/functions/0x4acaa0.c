// rea decompile_all
// name: FUN_004acaa0
// address: 0x4acaa0
// body: available
// range: 0x4acaa0-0x4ad03c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004acaa0(int param_1,int *param_2)

{
  size_t _Size;
  int iVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piStack_1c;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  piVar8 = *(int **)(param_1 + 0x20);
  piVar3 = (int *)*piVar8;
  iVar11 = 0;
  if (piVar3 != piVar8) {
    do {
      iVar11 = iVar11 + piVar3[4];
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar8);
    if (iVar11 != 0) {
      if ((uint)(iVar11 * 8) < 0x1000) {
        uVar9 = 0x1000;
      }
      else {
        uVar9 = iVar11 * 8 + 0xfU & 0xfffffff0;
      }
      if (DAT_026b5e20 == 0) {
        iVar11 = FUN_00401290();
      }
      else {
        iVar11 = (*DAT_026b62ec)(uVar9,0x1000,0,0xffffffff,0);
      }
      param_2[5] = iVar11;
      if (iVar11 == 0) goto LAB_004acb2b;
    }
  }
  (**(code **)(*param_2 + 4))();
LAB_004acb2b:
  piStack_1c = (int *)**(int **)(param_1 + 0x20);
  if (piStack_1c != *(int **)(param_1 + 0x20)) {
    do {
      if (1 < (uint)piStack_1c[4]) {
        piVar8 = *(int **)(param_1 + 0x1c);
        if (DAT_026b5e20 == 0) {
          puVar4 = (undefined4 *)0x0;
          puVar5 = malloc(0x30);
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = 0;
            puVar5[2] = 0;
            iVar11 = ((int)puVar5 + 0x1fU & 0xfffffff0) - (int)(puVar5 + 4);
            puVar4 = (undefined4 *)(iVar11 + 0x10 + (int)puVar5);
            *puVar5 = 0xfffffff0;
            puVar5[3] = iVar11;
            puVar4[-1] = iVar11;
          }
        }
        else {
          puVar4 = (undefined4 *)(*DAT_026b62ec)(0x10,0x10,0,0xffffffff,0);
        }
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *puVar4 = &PTR_FUN_01a80ff0;
          puVar4[1] = param_1;
          puVar4[2] = FUN_004ad040;
          puVar4[3] = 0;
        }
        (**(code **)(*piVar8 + 8))(puVar4,piStack_1c + 2);
      }
      piStack_1c = (int *)*piStack_1c;
    } while (piStack_1c != (int *)*(int *)(param_1 + 0x20));
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  uVar9 = *(uint *)(param_1 + 0x24);
  iVar11 = DAT_026b5e20;
  piVar8 = DAT_026b5e24;
  piVar3 = DAT_026b5e28;
  while( true ) {
    DAT_026b5e20 = iVar11;
    DAT_026b5e24 = piVar8;
    DAT_026b5e28 = piVar3;
    if (uVar9 < 2) break;
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 4);
    piVar7 = *(int **)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 0x10);
    piVar6 = (int *)(*(int **)(param_1 + 0x20))[1];
    if (piVar6 != *(int **)(param_1 + 0x20)) {
      *(int *)piVar6[1] = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      if ((&DAT_02480db0)[(uint)piVar6 >> 0x10] == '\0') {
        if (iVar11 == 0) {
          if ((piVar6 < piVar8) || (piVar3 <= piVar6)) {
            free((void *)((int)piVar6 + (-0x10 - piVar6[-1])));
          }
        }
        else {
          piVar6 = (int *)((int)piVar6 + (-0x10 - piVar6[-1]));
          if ((piVar6 < piVar8) || (piVar3 <= piVar6)) {
            FUN_00402220();
          }
          else {
            FUN_00402090();
          }
        }
      }
      else if (iVar11 != 0) {
        uVar12 = 0x10;
        uVar9 = 4;
        do {
          if (*(uint *)(((uint)piVar6 & 0xffff0000) + 0xfff0) <= uVar12) break;
          uVar9 = uVar9 + 1;
          uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
        } while (uVar9 < 0xd);
        FUN_00401890(piVar6);
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    iVar11 = *(int *)(*(int *)(param_1 + 0x20) + 4);
    lVar2 = (ulonglong)(uint)(*(int *)(iVar11 + 0x10) + iVar1) * 8;
    uVar9 = (uint)lVar2 | -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0);
    if (uVar9 < 0x10) {
      uVar9 = 0x10;
    }
    else {
      uVar9 = uVar9 + 0xf & 0xfffffff0;
    }
    if (DAT_026b5e20 == 0) {
      piStack_1c = (int *)0x0;
      piVar8 = malloc(uVar9 + 0x20);
      if (piVar8 != (int *)0x0) {
        piVar8[1] = 0;
        piVar8[2] = 0;
        iVar10 = ((int)piVar8 + 0x1fU & 0xfffffff0) - (int)(piVar8 + 4);
        piStack_1c = (int *)(iVar10 + 0x10 + (int)piVar8);
        *piVar8 = -uVar9;
        piVar8[3] = iVar10;
        *(int *)((int)piStack_1c + -4) = iVar10;
      }
    }
    else {
      piStack_1c = (int *)(*DAT_026b62ec)(uVar9,0x10,0,0xffffffff,0);
    }
    if (piStack_1c == (int *)0x0) {
      return;
    }
    FUN_004ad760(piStack_1c,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0x10),piVar7,iVar1)
    ;
    piVar8 = *(int **)(iVar11 + 8);
    if ((&DAT_02480db0)[(uint)piVar8 >> 0x10] == '\0') {
      if (DAT_026b5e20 == 0) {
        if (((piVar8 < DAT_026b5e24) || (DAT_026b5e28 <= piVar8)) && (piVar8 != (int *)0x0)) {
          free((void *)((int)piVar8 + (-0x10 - piVar8[-1])));
        }
      }
      else if (piVar8 != (int *)0x0) {
        piVar8 = (int *)((int)piVar8 + (-0x10 - piVar8[-1]));
        if ((piVar8 < DAT_026b5e24) || (DAT_026b5e28 <= piVar8)) {
          FUN_00402220();
        }
        else {
          FUN_00402090();
        }
      }
    }
    else if (DAT_026b5e20 != 0) {
      uVar9 = 4;
      uVar12 = 0x10;
      do {
        if (*(uint *)(((uint)piVar8 & 0xffff0000) + 0xfff0) <= uVar12) break;
        uVar9 = uVar9 + 1;
        uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
      } while (uVar9 < 0xd);
      FUN_00401890(piVar8);
    }
    if ((&DAT_02480db0)[(uint)piVar7 >> 0x10] == '\0') {
      if (DAT_026b5e20 == 0) {
        if (((piVar7 < DAT_026b5e24) || (DAT_026b5e28 <= piVar7)) && (piVar7 != (int *)0x0)) {
          free((void *)((int)piVar7 + (-0x10 - piVar7[-1])));
        }
      }
      else if (piVar7 != (int *)0x0) {
        piVar7 = (int *)((int)piVar7 + (-0x10 - piVar7[-1]));
        if ((piVar7 < DAT_026b5e24) || (DAT_026b5e28 <= piVar7)) {
          FUN_00402220();
        }
        else {
          FUN_00402090();
        }
      }
    }
    else if (DAT_026b5e20 != 0) {
      uVar9 = 4;
      uVar12 = 0x10;
      do {
        if (*(uint *)(((uint)piVar7 & 0xffff0000) + 0xfff0) <= uVar12) break;
        uVar9 = uVar9 + 1;
        uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
      } while (uVar9 < 0xd);
      FUN_00401890(piVar7);
    }
    *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + iVar1;
    *(int **)(iVar11 + 8) = piStack_1c;
    uVar9 = *(uint *)(param_1 + 0x24);
    iVar11 = DAT_026b5e20;
    piVar8 = DAT_026b5e24;
    piVar3 = DAT_026b5e28;
  }
  iVar11 = **(int **)(param_1 + 0x20);
  _Size = *(int *)(iVar11 + 0x10) * 8;
  memcpy((void *)param_2[7],*(void **)(iVar11 + 8),_Size);
  param_2[7] = param_2[7] + _Size;
  piVar8 = *(int **)(iVar11 + 8);
  if ((&DAT_02480db0)[(uint)piVar8 >> 0x10] == '\0') {
    if (DAT_026b5e20 == 0) {
      if (((piVar8 < DAT_026b5e24) || (DAT_026b5e28 <= piVar8)) && (piVar8 != (int *)0x0)) {
        free((void *)((int)piVar8 + (-0x10 - piVar8[-1])));
      }
    }
    else if (piVar8 != (int *)0x0) {
      piVar8 = (int *)((int)piVar8 + (-0x10 - piVar8[-1]));
      if ((piVar8 < DAT_026b5e24) || (DAT_026b5e28 <= piVar8)) {
        FUN_00402220();
      }
      else {
        FUN_00402090();
      }
    }
  }
  else if (DAT_026b5e20 != 0) {
    uVar12 = 4;
    uVar9 = 0x10;
    do {
      if (*(uint *)(((uint)piVar8 & 0xffff0000) + 0xfff0) <= uVar9) break;
      uVar12 = uVar12 + 1;
      uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    } while (uVar12 < 0xd);
    FUN_00401890(piVar8);
  }
  FUN_004ad2a0(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(uint *)(param_1 + 0x34) = (*(int *)(param_1 + 0x34) + 1U) % *(uint *)(param_1 + 0x30);
  return;
}

