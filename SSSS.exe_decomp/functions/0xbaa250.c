// rea decompile_all
// name: FUN_00baa250
// address: 0xbaa250
// body: available
// range: 0xbaa250-0xbaab71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00baa250(int *param_1,int param_2)

{
  short *psVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 local_6c;
  undefined4 local_68;
  ushort local_64;
  ushort uStack_62;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24 [5];
  undefined4 *puStack_10;
  int iStack_c;
  undefined4 *local_8;
  int local_4;
  
  piVar5 = param_1;
  local_24[4] = *(int *)(in_ECX + 0xa4);
  iVar12 = param_1[1];
  local_24[1] = 0;
  local_24[3] = iVar12;
  local_4 = in_ECX;
  if (iVar12 + 1 == 0) {
    local_8 = (undefined4 *)0x0;
LAB_00baa2b7:
    local_44 = -0x80000000;
  }
  else {
    local_24[0] = (iVar12 + 1) * 0x10;
    local_8 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(local_24);
    local_44 = (int)(local_24[0] + (local_24[0] >> 0x1f & 0xfU)) >> 4;
    if (local_44 == 0) goto LAB_00baa2b7;
  }
  piVar5 = (int *)(**(int **)*piVar5 * 0x10 + *(int *)(in_ECX + 0xa0));
  local_6c = *piVar5;
  local_68 = piVar5[1];
  local_64 = (ushort)piVar5[2];
  uStack_62 = (ushort)((uint)piVar5[2] >> 0x10);
  if (iVar12 + 4 == 0) {
    iVar6 = 0;
LAB_00baa324:
    local_24[2] = 0x80000000;
  }
  else {
    puStack_10 = (undefined4 *)((iVar12 + 4) * 4);
    iVar6 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&puStack_10);
    local_24[2] = (int)((int)puStack_10 + ((int)puStack_10 >> 0x1f & 3U)) >> 2;
    if (local_24[2] == 0) goto LAB_00baa324;
  }
  iVar11 = 0;
  if (0 < iVar12) {
    while( true ) {
      iVar13 = **(int **)(*param_1 + iVar11 * 4);
      puVar7 = (ushort *)(iVar13 * 0x10 + *(int *)(in_ECX + 0xa0));
      *(short *)(iVar6 + 2 + iVar11 * 4) = (short)iVar13;
      *(ushort *)(iVar6 + iVar11 * 4) = puVar7[4];
      if (puVar7[4] <= local_64) {
        local_64 = puVar7[4];
      }
      if (*puVar7 <= (ushort)local_6c) {
        local_6c = CONCAT22(local_6c._2_2_,*puVar7);
      }
      if (puVar7[1] <= local_6c._2_2_) {
        local_6c = CONCAT22(puVar7[1],(ushort)local_6c);
      }
      if (uStack_62 <= puVar7[5]) {
        uStack_62 = puVar7[5];
      }
      if ((ushort)local_68 <= puVar7[2]) {
        local_68 = CONCAT22(local_68._2_2_,puVar7[2]);
      }
      if (local_68._2_2_ <= puVar7[3]) {
        local_68 = CONCAT22(puVar7[3],(ushort)local_68);
      }
      iVar11 = iVar11 + 1;
      if (iVar12 <= iVar11) break;
      in_ECX = local_4;
    }
  }
  if (iVar12 + 4 == 0) {
    param_1 = (int *)0x0;
LAB_00baa420:
    iStack_28 = -0x80000000;
  }
  else {
    iStack_c = (iVar12 + 4) * 4;
    param_1 = (int *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_c);
    iStack_28 = (int)(iStack_c + (iStack_c >> 0x1f & 3U)) >> 2;
    if (iStack_28 == 0) goto LAB_00baa420;
  }
  iVar11 = iStack_28;
  *(undefined2 *)(iVar6 + 4 + iVar12 * 4) = 0xffff;
  *(undefined2 *)(iVar6 + iVar12 * 4) = 0xffff;
  *(undefined2 *)(iVar6 + 8 + iVar12 * 4) = 0xffff;
  FUN_00e79b10(iVar6,iVar12 + 3U & 0xfffffffc,param_1);
  if (0 < iVar12) {
    puVar7 = (ushort *)(iVar6 + 2);
    puVar9 = local_8;
    do {
      puVar8 = (undefined4 *)((uint)*puVar7 * 0x10 + *(int *)(local_4 + 0xa0));
      puVar7 = puVar7 + 2;
      *puVar9 = *puVar8;
      puVar9[1] = puVar8[1];
      puVar9[2] = puVar8[2];
      puVar9[3] = puVar8[3];
      *(undefined4 *)puVar8[3] = 0;
      puVar9 = puVar9 + 4;
      iVar12 = iVar12 + -1;
      puVar8[3] = local_24 + 1;
    } while (iVar12 != 0);
    iVar11 = iStack_28;
    iVar12 = local_24[3];
  }
  *(undefined2 *)(local_8 + iVar12 * 4 + 2) = 0xffff;
  if (-1 < iVar11) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(param_1,iVar11 * 4);
  }
  if ((local_24[2] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar6,local_24[2] * 4);
  }
  iVar6 = *(int *)(local_4 + 0xd0) + iVar12;
  iStack_50 = 0;
  iStack_4c = 0;
  iStack_48 = -0x80000000;
  if (0 < iVar6) {
    FUN_009afb80(&param_1,&PTR_vftable_01b0551c,&iStack_50,iVar6,4);
  }
  iVar6 = local_24[4];
  if (local_24[4] == 0) {
    param_1 = (undefined4 *)0x0;
LAB_00baa58c:
    iStack_54 = -0x80000000;
  }
  else {
    param_1 = (int *)(local_24[4] * 4);
    puVar9 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&param_1);
    iStack_54 = (int)((int)param_1 + ((int)param_1 >> 0x1f & 3U)) >> 2;
    param_1 = puVar9;
    if (iStack_54 == 0) goto LAB_00baa58c;
  }
  iVar11 = 0;
  iVar12 = (iVar6 - iVar12) + 4;
  puStack_5c = param_1;
  iStack_58 = iVar6;
  iStack_c = 0;
  iStack_40 = iStack_54;
  if (iVar12 == 0) {
    local_24[2] = 0;
LAB_00baa5f1:
    iStack_3c = -0x80000000;
  }
  else {
    iStack_28 = iVar12 * 4;
    local_24[2] = (**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_28);
    iStack_3c = (int)(iStack_28 + (iStack_28 >> 0x1f & 3U)) >> 2;
    if (iStack_3c == 0) goto LAB_00baa5f1;
  }
  iVar12 = local_4;
  puStack_10 = (undefined4 *)(iVar6 + -1);
  *param_1 = 0;
  local_24[4] = 1;
  if (0 < (int)puStack_10) {
    iVar13 = (int)puStack_10 * 0x10;
    iVar6 = 0x10;
    do {
      iVar4 = *(int *)(local_4 + 0xa0);
      if (*(int **)(iVar13 + 0xc + iVar4) == local_24 + 1) {
        param_1[(int)puStack_10] = 0xffffffff;
        puStack_10 = (undefined4 *)((int)puStack_10 + -1);
        iVar13 = iVar13 + -0x10;
        local_24[4] = local_24[4] + -1;
        iVar6 = iVar6 + -0x10;
      }
      else {
        if (*(int **)(iVar6 + 0xc + iVar4) == local_24 + 1) {
          *(undefined4 *)(iVar6 + iVar4) = *(undefined4 *)(iVar13 + iVar4);
          *(undefined4 *)(iVar6 + 4 + iVar4) = *(undefined4 *)(iVar13 + 4 + iVar4);
          *(undefined4 *)(iVar6 + 8 + iVar4) = *(undefined4 *)(iVar13 + 8 + iVar4);
          *(undefined4 *)(iVar6 + 0xc + iVar4) = *(undefined4 *)(iVar13 + 0xc + iVar4);
          param_1[(int)puStack_10] = local_24[4];
          param_1[local_24[4]] = 0xffffffff;
          puStack_10 = (undefined4 *)((int)puStack_10 + -1);
          *(int *)(iStack_50 + iStack_4c * 4) = local_24[4];
          iStack_4c = iStack_4c + 1;
          puVar2 = (uint *)(iVar6 + 0xc + iVar4);
          iVar13 = iVar13 + -0x10;
          if ((~*(byte *)(iVar6 + 0xc + iVar4) & 1) != 0) {
            *(int *)*puVar2 = local_24[4];
            goto LAB_00baa6e8;
          }
          *(short *)((*puVar2 & 0xfffffffe) + *(int *)(local_4 + 0xd8)) = (short)local_24[4];
        }
        else {
          param_1[local_24[4]] = local_24[4];
LAB_00baa6e8:
          piStack_38 = (int *)(iVar6 + 4 + iVar4);
          if (((local_68 - *(int *)(iVar6 + iVar4) | *piStack_38 - local_6c) & 0x80008000U) == 0) {
            sVar3 = *(short *)(iVar6 + 8 + iVar4);
            if (((*(short *)(iVar6 + 10 + iVar4) - local_64 | uStack_62 - sVar3 |
                  (ushort)local_68 - *(short *)(iVar6 + iVar4) |
                 (short)*piStack_38 - (ushort)local_6c) & 0x8000) == 0) {
              *(short *)(local_24[2] + iStack_c * 4) = sVar3;
              *(short *)(local_24[2] + 2 + iStack_c * 4) = (short)local_24[4];
              iStack_c = iStack_c + 1;
              iVar11 = iStack_c;
              goto LAB_00baa768;
            }
          }
        }
        iVar11 = iStack_c;
      }
LAB_00baa768:
      local_24[4] = local_24[4] + 1;
      iVar6 = iVar6 + 0x10;
    } while (local_24[4] <= (int)puStack_10);
  }
  iVar6 = (int)puStack_10 + 1;
  piVar5 = (int *)(local_4 + 0xa0);
  uVar10 = *(uint *)(local_4 + 0xa8) & 0x3fffffff;
  if ((int)uVar10 < iVar6) {
    iVar13 = uVar10 * 2;
    if (iVar13 <= iVar6) {
      iVar13 = iVar6;
    }
    FUN_009afb80(&piStack_38,&PTR_vftable_01b05524,piVar5,iVar13,0x10);
  }
  iVar13 = 0;
  if (0 < iVar6 - *(int *)(iVar12 + 0xa4)) {
    do {
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar6 - *(int *)(iVar12 + 0xa4));
  }
  *(int *)(iVar12 + 0xa4) = iVar6;
  if (iVar11 + 1 == 0) {
    puStack_10 = (undefined4 *)0x0;
LAB_00baa80d:
    piStack_38 = (int *)0x80000000;
  }
  else {
    iStack_c = (iVar11 + 1) * 0x10;
    puStack_10 = (undefined4 *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_c);
    piStack_38 = (int *)((int)(iStack_c + (iStack_c >> 0x1f & 0xfU)) >> 4);
    if (piStack_38 == (int *)0x0) goto LAB_00baa80d;
  }
  if (iVar11 + 4 == 0) {
    local_24[4] = 0;
  }
  else {
    iStack_2c = (iVar11 + 4) * 4;
    local_24[4] = (**(code **)(PTR_vftable_01b0551c + 0xc))(&iStack_2c);
    iStack_34 = (int)(iStack_2c + (iStack_2c >> 0x1f & 3U)) >> 2;
    if (iStack_34 != 0) goto LAB_00baa85e;
  }
  iStack_34 = -0x80000000;
LAB_00baa85e:
  iVar12 = local_24[2];
  *(undefined2 *)(local_24[2] + 4 + iVar11 * 4) = 0xffff;
  *(undefined2 *)(local_24[2] + iVar11 * 4) = 0xffff;
  *(undefined2 *)(local_24[2] + 8 + iVar11 * 4) = 0xffff;
  FUN_00e79b10(local_24[2],iVar11 + 3U & 0xfffffffc,local_24[4]);
  if (0 < iVar11) {
    puVar7 = (ushort *)(iVar12 + 2);
    puVar9 = puStack_10;
    iStack_30 = iVar11;
    do {
      puVar8 = (undefined4 *)((uint)*puVar7 * 0x10 + *piVar5);
      puVar7 = puVar7 + 2;
      *puVar9 = *puVar8;
      puVar9[1] = puVar8[1];
      puVar9[2] = puVar8[2];
      puVar9[3] = puVar8[3];
      puVar9 = puVar9 + 4;
      iStack_30 = iStack_30 + -1;
    } while (iStack_30 != 0);
  }
  *(undefined2 *)(puStack_10 + iVar11 * 4 + 2) = 0xffff;
  if (-1 < iStack_34) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_24[4],iStack_34 * 4);
  }
  FUN_00ba8330(local_4,local_8,local_24[3],param_2);
  FUN_00ba80c0(local_8,local_24[3],puStack_10,iVar11,1,param_2);
  FUN_00bb1e10(*piVar5,&puStack_5c);
  FUN_00bb1eb0(*piVar5,&puStack_5c);
  FUN_00bb1f50(*piVar5,&puStack_5c);
  if (*(int *)(local_4 + 0xd0) != 0) {
    iStack_2c = local_24[3] * 2;
    iStack_30 = 0;
    if (0 < *(int *)(local_4 + 0xd0)) {
      param_2 = 0;
      do {
        puVar7 = (ushort *)(*(int *)(local_4 + 0xd8) + param_2);
        iVar12 = (uint)*puVar7 * 0x10 + *(int *)(local_4 + 0xa0);
        iVar6 = 0;
        psVar1 = (short *)(iVar12 + 4);
        *psVar1 = *psVar1 - (short)iStack_2c;
        psVar1 = (short *)(iVar12 + 6);
        *psVar1 = *psVar1 - (short)iStack_2c;
        iStack_34 = 0;
        if (0 < *(int *)(puVar7 + 4)) {
          do {
            if (-1 < param_1[*(ushort *)(*(int *)(puVar7 + 2) + iStack_34 * 2)]) {
              *(short *)(*(int *)(puVar7 + 2) + iVar6 * 2) =
                   (short)param_1[*(ushort *)(*(int *)(puVar7 + 2) + iStack_34 * 2)];
              iVar6 = iVar6 + 1;
            }
            iStack_34 = iStack_34 + 1;
          } while (iStack_34 < *(int *)(puVar7 + 4));
        }
        if ((int)(*(uint *)(puVar7 + 6) & 0x3fffffff) < iVar6) {
          iVar12 = (*(uint *)(puVar7 + 6) & 0x3fffffff) * 2;
          if (iVar12 <= iVar6) {
            iVar12 = iVar6;
          }
          FUN_009afb80(local_24 + 3,&PTR_vftable_01b05524,puVar7 + 2,iVar12,2);
        }
        else {
          local_24[3] = 0;
        }
        param_2 = param_2 + 0x10;
        iStack_30 = iStack_30 + 1;
        *(int *)(puVar7 + 4) = iVar6;
      } while (iStack_30 < *(int *)(local_4 + 0xd0));
    }
  }
  iVar12 = 0;
  if (0 < iStack_4c) {
    do {
      FUN_00ba6a80(*(undefined4 *)(iStack_50 + iVar12 * 4));
      iVar12 = iVar12 + 1;
    } while (iVar12 < iStack_4c);
  }
  if (-1 < (int)piStack_38) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(puStack_10,(int)piStack_38 << 4);
  }
  if (-1 < iStack_3c) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_24[2],iStack_3c * 4);
  }
  if (-1 < iStack_40) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(param_1,iStack_40 * 4);
  }
  iStack_4c = 0;
  if (-1 < iStack_48) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_50,iStack_48 * 4);
  }
  iStack_50 = 0;
  iStack_48 = 0x80000000;
  if (-1 < local_44) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_8,local_44 << 4);
  }
  return;
}

