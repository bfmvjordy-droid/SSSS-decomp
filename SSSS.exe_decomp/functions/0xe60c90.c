// rea decompile_all
// name: FUN_00e60c90
// address: 0xe60c90
// body: available
// range: 0xe60c90-0xe6126c inclusive
// range: 0xe61270-0xe615d2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e60c90(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,int *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  float10 fVar15;
  undefined8 uVar16;
  int iStack_20;
  undefined4 *local_1c;
  undefined1 local_18 [8];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = param_4;
  local_1c = (undefined4 *)0x0;
  iVar6 = (**(code **)(*(int *)*param_4 + 0x14))();
  piVar2 = param_6;
  iVar11 = (int)param_3;
  if (iVar6 == 0) {
    *param_2 = local_1c;
    *param_1 = 0;
    return;
  }
  iStack_20 = 0;
  local_1c = (undefined4 *)((ushort)~*(ushort *)((int)param_3 + 0x10) >> 9 & 1);
  switch(*(undefined1 *)((int)param_3 + 0xd)) {
  case 0:
    goto switchD_00e60cfb_caseD_0;
  case 1:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x1;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar6);
        *(bool *)(iVar6 + *piVar2) = iVar11 != 0;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 2:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x1;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar3 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar6);
        *(undefined1 *)(iVar6 + *piVar2) = uVar3;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 3:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x1;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar3 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar6);
        *(undefined1 *)(iVar6 + *piVar2) = uVar3;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 4:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x1;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar3 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar6);
        *(undefined1 *)(iVar6 + *piVar2) = uVar3;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 5:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x2;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar4 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar6);
        *(undefined2 *)(*piVar2 + iVar6 * 2) = uVar4;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 6:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x2;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      iVar11 = 0;
      do {
        uVar4 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar11);
        *(undefined2 *)(*piVar2 + iVar11 * 2) = uVar4;
        iVar11 = iVar11 + 1;
        iVar6 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar11 < iVar6);
    }
    break;
  case 7:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      iVar11 = 0;
      do {
        uVar7 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar11);
        *(undefined4 *)(*piVar2 + iVar11 * 4) = uVar7;
        iVar11 = iVar11 + 1;
        iVar6 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar11 < iVar6);
    }
    break;
  case 8:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar7 = (**(code **)(*(int *)*puVar1 + 0x44))(iVar6);
        *(undefined4 *)(*piVar2 + iVar6 * 4) = uVar7;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 9:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x8;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar16 = (**(code **)(*(int *)*puVar1 + 0x4c))(iVar6);
        iVar11 = *piVar2;
        *(int *)(iVar11 + iVar6 * 8) = (int)uVar16;
        *(int *)(iVar11 + 4 + iVar6 * 8) = (int)((ulonglong)uVar16 >> 0x20);
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 10:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x8;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar16 = (**(code **)(*(int *)*puVar1 + 0x4c))(iVar6);
        iVar11 = *piVar2;
        *(int *)(iVar11 + iVar6 * 8) = (int)uVar16;
        *(int *)(iVar11 + 4 + iVar6 * 8) = (int)((ulonglong)uVar16 >> 0x20);
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 0xb:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        fVar15 = (float10)(**(code **)(*(int *)*puVar1 + 0x3c))(iVar6);
        *(float *)(*piVar2 + iVar6 * 4) = (float)fVar15;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 0xc:
  case 0xd:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar13 = (uint)uVar5;
    param_4 = (undefined4 *)0x10;
    pvVar8 = (void *)(**(code **)(*(int *)*puVar1 + 0x2c))(0);
    uVar14 = uVar13;
    goto LAB_00e61142;
  case 0xe:
  case 0xf:
  case 0x10:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    param_4 = (undefined4 *)0x30;
    pvVar8 = (void *)(**(code **)(*(int *)*puVar1 + 0x2c))(0);
    uVar13 = (uint)uVar5 * 3;
    uVar14 = (uint)uVar5;
LAB_00e61142:
    memcpy((void *)*piVar2,pvVar8,uVar13 << 4);
    break;
  case 0x11:
  case 0x12:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x40;
    pvVar8 = (void *)(**(code **)(*(int *)*puVar1 + 0x2c))(0);
    memcpy((void *)*piVar2,pvVar8,uVar14 << 6);
    break;
  default:
    *param_1 = 1;
    return;
  case 0x14:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    memset((void *)*piVar2,0,uVar14 * 4);
    param_3 = (undefined4 *)0x0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        puVar10 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x54))(param_3);
        if (puVar10 != (undefined4 *)0x0) {
          *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + 1;
          puVar10[2] = puVar10[2] + 1;
        }
        local_1c = puVar10;
        FUN_00e62a30(&local_1c,*piVar2 + (int)param_2 * 4,0);
        if (puVar10 != (undefined4 *)0x0) {
          *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + -1;
          piVar12 = puVar10 + 2;
          *piVar12 = *piVar12 + -1;
          if (*piVar12 == 0) {
            (**(code **)*puVar10)(1);
          }
        }
        param_2 = (undefined4 *)((int)param_2 + 1);
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while ((int)param_2 < iVar11);
    }
    break;
  case 0x19:
    puVar10 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x54))(0);
    if (puVar10 != (undefined4 *)0x0) {
      *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + 1;
      puVar10[2] = puVar10[2] + 1;
    }
    param_3 = puVar10;
    puVar9 = (undefined4 *)FUN_00e5fb00(iVar11,&param_3);
    local_1c = puVar9;
    if (puVar10 != (undefined4 *)0x0) {
      *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + -1;
      piVar12 = puVar10 + 2;
      *piVar12 = *piVar12 + -1;
      if (*piVar12 == 0) {
        (**(code **)*puVar10)(1);
      }
    }
    if (puVar9 == (undefined4 *)0x0) goto switchD_00e60cfb_caseD_0;
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)FUN_009bd910();
    param_3 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x14))();
    iVar11 = FUN_009bd910();
    memset((void *)*piVar2,0,iVar11 * (int)param_3);
    param_3 = (undefined4 *)0x0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        iVar6 = FUN_009bd910();
        iVar6 = iVar6 * (int)param_3;
        iVar11 = *piVar2;
        param_5 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x54))(param_3);
        if (param_5 != (undefined4 *)0x0) {
          *(short *)(param_5 + 1) = *(short *)(param_5 + 1) + 1;
          param_5[2] = param_5[2] + 1;
        }
        FUN_00e61660(local_18,iVar11 + iVar6,&param_5,param_4);
        if (param_5 != (undefined4 *)0x0) {
          *(short *)(param_5 + 1) = *(short *)(param_5 + 1) + -1;
          piVar12 = param_5 + 2;
          *piVar12 = *piVar12 + -1;
          if (*piVar12 == 0) {
            (**(code **)*param_5)(1);
          }
        }
        param_2 = (undefined4 *)((int)param_2 + 1);
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while ((int)param_2 < iVar11);
    }
    if ((int)param_4 < 1) goto switchD_00e60cfb_caseD_0;
    break;
  case 0x1c:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x8;
    memset((void *)*piVar2,0,uVar14 * 8);
    param_3 = (undefined4 *)0x0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        puVar10 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x54))(param_3);
        if (puVar10 != (undefined4 *)0x0) {
          *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + 1;
          puVar10[2] = puVar10[2] + 1;
        }
        local_1c = puVar10;
        FUN_00e62ac0(&local_1c,*piVar2 + (int)param_2 * 8,0);
        if (puVar10 != (undefined4 *)0x0) {
          *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + -1;
          piVar12 = puVar10 + 2;
          *piVar12 = *piVar12 + -1;
          if (*piVar12 == 0) {
            (**(code **)*puVar10)(1);
          }
        }
        param_2 = (undefined4 *)((int)param_2 + 1);
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while ((int)param_2 < iVar11);
    }
    break;
  case 0x1d:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        if (iStack_20 != 0) break;
        uStack_8 = *puVar1;
        iStack_4 = iVar6;
        piVar12 = (int *)FUN_00e62b50(auStack_10,*piVar2 + iVar6 * 4,
                                      *(undefined1 *)((int)param_3 + 0xd),&uStack_8,0,local_1c,
                                      param_5);
        iStack_20 = *piVar12;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 0x1e:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        uVar16 = (**(code **)(*(int *)*puVar1 + 0x4c))(iVar6);
        uStack_8 = (undefined4)((ulonglong)uVar16 >> 0x20);
        *(int *)(*piVar2 + iVar6 * 4) = (int)uVar16;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 0x20:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x2;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        fVar15 = (float10)(**(code **)(*(int *)*puVar1 + 0x3c))(iVar6);
        param_4 = (undefined4 *)(float)fVar15;
        *(short *)(*piVar2 + iVar6 * 2) = (short)((uint)param_4 >> 0x10);
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
    break;
  case 0x21:
    uVar5 = (**(code **)(*(int *)*puVar1 + 0x14))();
    uVar14 = (uint)uVar5;
    param_4 = (undefined4 *)0x4;
    iVar6 = 0;
    iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
    if (0 < iVar11) {
      do {
        if (iStack_20 != 0) break;
        uStack_8 = *puVar1;
        iStack_4 = iVar6;
        piVar12 = (int *)FUN_00e62b50(auStack_c,*piVar2 + iVar6 * 4,
                                      *(undefined1 *)((int)param_3 + 0xd),&uStack_8,0,local_1c,
                                      param_5);
        iStack_20 = *piVar12;
        iVar6 = iVar6 + 1;
        iVar11 = (**(code **)(*(int *)*puVar1 + 0x14))();
      } while (iVar6 < iVar11);
    }
  }
  *(short *)((int)param_2 + 2) = (short)*piVar2 - (short)param_2;
  *piVar2 = *piVar2 + (uVar14 * (int)param_4 + 0xf & 0xfffffff0);
  *(short *)param_2 = (short)uVar14;
switchD_00e60cfb_caseD_0:
  *param_1 = iStack_20;
  return;
}

