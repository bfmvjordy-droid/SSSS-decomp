// rea decompile_all
// name: FUN_00ae6840
// address: 0xae6840
// body: available
// range: 0xae6840-0xae6a3d inclusive
// range: 0xae6a40-0xae6caf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ae6840(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iStack_90;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  int *piStack_68;
  undefined4 uStack_64;
  short sStack_62;
  int *piStack_60;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [16];
  short sStack_30;
  ushort uStack_2e;
  
  uVar3 = (**(code **)(*in_ECX + 0x10))();
  if ((int)(param_1[2] & 0x3fffffffU) < (int)uVar3) {
    uVar7 = (param_1[2] & 0x3fffffffU) * 2;
    if ((int)uVar7 <= (int)uVar3) {
      uVar7 = uVar3;
    }
    FUN_009afb80(auStack_78,&PTR_vftable_01b05524,param_1,uVar7,0xc);
  }
  iVar10 = (param_1[1] - uVar3) + -1;
  if (-1 < iVar10) {
    puVar9 = (uint *)(*param_1 + uVar3 * 0xc + 8 + iVar10 * 0xc);
    do {
      puVar9[-1] = 0;
      if (-1 < (int)*puVar9) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar9[-2],(*puVar9 & 0x3fffffff) * 2);
      }
      puVar9[-2] = 0;
      *puVar9 = 0x80000000;
      puVar9 = puVar9 + -3;
      iVar10 = iVar10 + -1;
    } while (-1 < iVar10);
  }
  iVar10 = uVar3 - param_1[1];
  puVar4 = (undefined4 *)(*param_1 + param_1[1] * 0xc);
  if (0 < iVar10) {
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0x80000000;
      }
      puVar4 = puVar4 + 3;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  param_1[1] = uVar3;
  iStack_4c = 0;
  uStack_48 = 0;
  iStack_44 = -0x80000000;
  if (0 < (int)uVar3) {
    FUN_009afb80(auStack_74,&PTR_vftable_01b05524,&iStack_4c,((int)uVar3 < 0) - 1 & uVar3,4);
  }
  iStack_58 = 0;
  uStack_54 = 0;
  iStack_50 = -0x80000000;
  uStack_48 = uVar3;
  if (0 < (int)uVar3) {
    FUN_009afb80(auStack_70,&PTR_vftable_01b05524,&iStack_58,((int)uVar3 < 0) - 1 & uVar3,4);
  }
  iVar10 = 0;
  iStack_90 = 0;
  uStack_54 = uVar3;
  if (0 < (int)uVar3) {
    iStack_88 = 0;
    do {
      FUN_00ae6550(iVar10,*param_1 + iStack_88);
      FUN_00ae5ae0();
      (**(code **)(*in_ECX + 0x14))(iVar10,extraout_ECX);
      *(int **)(iStack_4c + iVar10 * 4) = piStack_60;
      iVar5 = iVar10;
      do {
        iVar5 = iVar5 + -1;
        if (iVar5 < 0) goto LAB_00ae6a00;
      } while (*(int **)(iStack_4c + iVar5 * 4) != piStack_60);
      if (iVar5 < 0) {
LAB_00ae6a00:
        *(int *)(iStack_58 + iVar10 * 4) = iStack_90;
        iVar5 = (**(code **)(*piStack_60 + 0x10))();
        iStack_90 = iStack_90 + iVar5;
      }
      else {
        *(undefined4 *)(iStack_58 + iVar10 * 4) = *(undefined4 *)(iStack_58 + iVar5 * 4);
      }
      if ((piStack_60 != (int *)0x0) && (*(short *)((int)piStack_60 + 6) != 0)) {
        puVar9 = (uint *)(piStack_60 + 1);
        do {
          uVar7 = *puVar9;
          uVar8 = (uVar7 - 1 ^ uVar7) & 0xffff ^ uVar7;
          LOCK();
          if (uVar7 == *puVar9) {
            *puVar9 = uVar8;
            uVar6 = uVar7;
          }
          else {
            uVar6 = *puVar9;
          }
          UNLOCK();
        } while (uVar6 != uVar7);
        if ((uVar8 & 0xffff) == 0) {
          (**(code **)(*piStack_60 + 0xc))();
        }
      }
      iStack_88 = iStack_88 + 0xc;
      iVar10 = iVar10 + 1;
      piStack_60 = (int *)0x0;
    } while (iVar10 < (int)uVar3);
  }
  if ((int)(param_2[2] & 0x3fffffffU) < iStack_90) {
    iVar10 = (param_2[2] & 0x3fffffffU) * 2;
    iVar5 = iStack_90;
    if (iStack_90 < iVar10) {
      iVar5 = iVar10;
    }
    FUN_009afb80(auStack_6c,&PTR_vftable_01b05524,param_2,iVar5,2);
  }
  uVar7 = iStack_90 - param_2[1];
  if (0 < (int)uVar7) {
    puVar4 = (undefined4 *)(*param_2 + param_2[1] * 2);
    for (uVar8 = uVar7 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
    for (uVar7 = (uint)((uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined2 *)puVar4 = 0xffff;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
  }
  param_2[1] = iStack_90;
  iStack_84 = (**(code **)(*in_ECX + 0x20))();
  iStack_84 = iStack_84 + -1;
  if (-1 < iStack_84) {
    iVar10 = uVar3 - 1;
    do {
      (**(code **)(*in_ECX + 0x24))(iStack_84,auStack_40);
      sVar2 = sStack_30;
      iVar5 = iVar10;
      if (-1 < iVar10) {
LAB_00ae6b41:
        FUN_00ae5ae0();
        (**(code **)(*in_ECX + 0x14))(iVar5,&piStack_68);
        sVar1 = sVar2 - (short)uStack_64;
        if ((sVar1 < 0) || (sStack_62 <= sVar1)) goto LAB_00ae6b72;
        if ((piStack_68 != (int *)0x0) && (*(short *)((int)piStack_68 + 6) != 0)) {
          puVar9 = (uint *)(piStack_68 + 1);
          do {
            uVar3 = *puVar9;
            uVar7 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
            LOCK();
            if (uVar3 == *puVar9) {
              *puVar9 = uVar7;
              uVar8 = uVar3;
            }
            else {
              uVar8 = *puVar9;
            }
            UNLOCK();
          } while (uVar8 != uVar3);
          if ((uVar7 & 0xffff) == 0) {
            (**(code **)(*piStack_68 + 0xc))();
          }
        }
        piStack_68 = (int *)0x0;
      }
LAB_00ae6c20:
      *(short *)(*param_2 + ((uint)uStack_2e + *(int *)(iStack_58 + iVar5 * 4)) * 2) = (short)iVar5;
      iStack_84 = iStack_84 + -1;
    } while (-1 < iStack_84);
  }
  uStack_54 = 0;
  if (-1 < iStack_50) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_58,iStack_50 * 4);
  }
  iStack_58 = 0;
  iStack_50 = 0x80000000;
  uStack_48 = 0;
  if (-1 < iStack_44) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_4c,iStack_44 * 4);
  }
  return;
LAB_00ae6b72:
  if ((piStack_68 != (int *)0x0) && (*(short *)((int)piStack_68 + 6) != 0)) {
    do {
      uVar7 = piStack_68[1];
      uVar8 = (uVar7 - 1 ^ uVar7) & 0xffff ^ uVar7;
      LOCK();
      uVar3 = piStack_68[1];
      if (uVar7 == uVar3) {
        piStack_68[1] = uVar8;
        uVar3 = uVar7;
      }
      else {
      }
      UNLOCK();
    } while (uVar3 != uVar7);
    if ((uVar8 & 0xffff) == 0) {
      (**(code **)(*piStack_68 + 0xc))();
    }
  }
  iVar5 = iVar5 + -1;
  piStack_68 = (int *)0x0;
  if (iVar5 < 0) goto LAB_00ae6c20;
  goto LAB_00ae6b41;
}

