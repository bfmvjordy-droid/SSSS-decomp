// rea decompile_all
// name: FUN_00c930f0
// address: 0xc930f0
// body: available
// range: 0xc930f0-0xc93d5c inclusive
// range: 0xc93d60-0xc93eb4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c930f0(int param_1,char param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  LPVOID pvVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  undefined4 unaff_ESI;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  uint3 unaff_EDI;
  bool bVar23;
  char cVar24;
  int *piVar25;
  byte bVar26;
  undefined4 *puVar27;
  undefined4 *puStack_c4;
  undefined4 *puStack_bc;
  int iStack_b8;
  int *piStack_b4;
  undefined4 *local_b0;
  int local_ac;
  int iStack_a8;
  short *psStack_a4;
  uint *puStack_9c;
  int *piStack_98;
  uint local_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint local_7c;
  int *local_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  uint local_60;
  uint uStack_5c;
  undefined4 *puStack_58;
  uint *puStack_54;
  uint local_50 [2];
  int iStack_48;
  int iStack_44;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 uStack_30;
  int iStack_2c;
  int local_28;
  undefined4 uStack_20;
  LPVOID local_10;
  int *local_c;
  
  local_10 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)local_10 + 4);
  if (puVar16 < *(undefined4 **)((int)local_10 + 0xc)) {
    *puVar16 = "TtBuildJacTask";
    uVar3 = rdtsc();
    puVar16[1] = (int)uVar3;
    *(undefined4 **)((int)local_10 + 4) = puVar16 + 3;
  }
  uVar19 = *(uint *)(param_1 + 0x50);
  local_28 = uVar19 * 4;
  uVar18 = *(uint *)(param_1 + 0x1c);
  local_68 = (undefined4 *)0x0;
  local_64 = (undefined4 *)0x0;
  local_60 = 0x80000000;
  local_50[0] = uVar19;
  if (0 < (int)uVar18) {
    FUN_009afb80(&local_40,&PTR_vftable_01b0551c,&local_68,uVar18 & ((int)uVar18 < 0) - 1,8);
  }
  uVar18 = *(uint *)(param_1 + 0x1c);
  local_7c = 0;
  local_78 = (int *)0x0;
  local_74 = -0x80000000;
  if (0 < (int)uVar18) {
    FUN_009afb80(&local_40,&PTR_vftable_01b0551c,&local_7c,uVar18 & ((int)uVar18 < 0) - 1,8);
  }
  uVar18 = *(uint *)(param_1 + 0x1c);
  local_38 = 0;
  local_40 = uVar18;
  if (uVar18 == 0) {
    local_3c = 0;
  }
  else {
    pvVar7 = TlsGetValue(DAT_022a13a8);
    local_3c = *(int *)((int)pvVar7 + 0xc);
    uVar14 = uVar18 * 0x10 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar7 + 8) < (int)uVar14) ||
       (*(uint *)((int)pvVar7 + 0x10) < uVar14 + local_3c)) {
      local_3c = FUN_009bc150(uVar14);
    }
    else {
      *(uint *)((int)pvVar7 + 0xc) = uVar14 + local_3c;
    }
  }
  local_34 = uVar18 | 0x80000000;
  iVar8 = 0x40;
  local_b0 = (undefined4 *)0x0;
  if (0x40 < (int)uVar19) {
    do {
      iVar8 = iVar8 * 2;
    } while (iVar8 < (int)uVar19);
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  piVar10 = (int *)(iVar8 * 0x10);
  piVar25 = piVar10;
  local_c = piVar10;
  local_74 = (**(code **)(**(int **)((int)pvVar7 + 0x28) + 4))();
  pvVar7 = TlsGetValue(DAT_022a13a8);
  iVar8 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0xc);
  if (iVar8 != 0) {
    FUN_009de940(local_78,piVar10);
  }
  iVar8 = 0;
  if (0 < (int)uVar19) {
    do {
      FUN_009dde90(&PTR_vftable_01b05524,piStack_b4[iVar8],iVar8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar19);
  }
  local_90 = 0x80;
  sVar6 = 0;
  for (piVar10 = piStack_b4; piVar10 < piStack_98; piVar10 = piVar10 + 1) {
    iVar8 = *piVar10;
    if (local_90 != *(uint *)(iVar8 + 0xa0)) {
      *(uint *)(iVar8 + 0xa0) = local_90;
    }
    uVar19 = *(uint *)(iVar8 + 0xa8);
    local_90 = local_90 + 0x80;
    uVar18 = (uint)*(ushort *)(iVar8 + 0xac) * 0x30 + uVar19;
    for (; uVar19 < uVar18; uVar19 = uVar19 + 0x30) {
      iVar8 = 1 - (uint)*(byte *)(uVar19 + 0x20);
      *(short *)((int)local_50 + (uint)*(byte *)(uVar19 + 0x20) * 2 + -0xc) = sVar6;
      local_60 = uVar19;
      uVar4 = FUN_009ddf50(*(undefined4 *)(uVar19 + 4 + iVar8 * 4),0xffff);
      iStack_b8 = iStack_b8 + (uint)*(byte *)(uVar19 + 0x21);
      bVar26 = *(byte *)(uVar19 + 0x13);
      *(undefined2 *)((int)local_50 + iVar8 * 2 + -0xc) = uVar4;
      if (bVar26 < 4) {
        puVar12 = (uint *)(iStack_70 + iStack_6c * 8);
        if (puVar12 != (uint *)0x0) {
          *puVar12 = local_60;
          puVar12[1] = uStack_5c;
        }
        iStack_6c = iStack_6c + 1;
      }
      else {
        puVar12 = (uint *)(iStack_84 + iStack_80 * 8);
        if (puVar12 != (uint *)0x0) {
          *puVar12 = local_60;
          puVar12[1] = uStack_5c;
        }
        iStack_80 = iStack_80 + 1;
      }
    }
    sVar6 = sVar6 + 1;
  }
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar16 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar16 = "MiNumEntities";
    *(undefined4 **)((int)pvVar7 + 4) = puVar16 + 2;
    puVar16[1] = (float)(int)puStack_58;
  }
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar16 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    iVar8 = *(int *)(param_1 + 0x1c);
    *puVar16 = "MiNumConstraints";
    *(undefined4 **)((int)pvVar7 + 4) = puVar16 + 2;
    puVar16[1] = (float)iVar8;
  }
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar16 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    iVar8 = *(int *)(param_1 + 0x10);
    *puVar16 = "MiNumJacobians";
    *(undefined4 **)((int)pvVar7 + 4) = puVar16 + 2;
    puVar16[1] = (float)iVar8;
  }
  bVar23 = iStack_b8 != 0;
  local_ac = 0;
  *(bool *)(param_3 + 0x59) = bVar23;
  *(bool *)(param_3 + 0x58) = bVar23;
  puStack_c4 = *(undefined4 **)(param_3 + 0x3c);
  puVar27 = *(undefined4 **)(param_3 + 0x40);
  puVar16 = (undefined4 *)
            CONCAT13((char)((uint)unaff_ESI >> 0x18),CONCAT12(!bVar23,(short)unaff_ESI));
  psStack_a4 = (short *)0xffffffff;
  iStack_a8 = -1;
  *(undefined2 *)(param_5 + 1) = 0;
  local_64 = (undefined4 *)0x0;
  local_28 = 0;
  pvVar7 = TlsGetValue(DAT_022a13a8);
  uVar19 = *(int *)((int)pvVar7 + 0xc) + 0x480;
  if ((*(int *)((int)pvVar7 + 8) < 0x480) || (*(uint *)((int)pvVar7 + 0x10) < uVar19)) {
    FUN_009bc150(0x480);
  }
  else {
    *(uint *)((int)pvVar7 + 0xc) = uVar19;
  }
  pvVar7 = TlsGetValue(DAT_022a13a8);
  puVar9 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x28) + 4))(uStack_30);
  uVar19 = (uint)unaff_EDI;
  iStack_b8 = 0;
  do {
    if (iStack_b8 == 0) {
      piVar10 = &local_74;
      local_b0 = (undefined4 *)0x0;
    }
    else {
      piVar10 = &iStack_88;
    }
    iVar8 = piVar10[1];
    while (iVar8 != 0) {
      if (0 < (int)uStack_5c) {
        puVar13 = puVar9;
        for (uVar18 = uStack_5c; uVar18 != 0; uVar18 = uVar18 - 1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
      }
      iStack_a8 = iStack_a8 + 1;
      piStack_b4 = (int *)0x1;
      piVar22 = (int *)*piVar10;
      piVar17 = piVar22 + piVar10[1] * 2;
      local_78 = piVar22;
      puVar13 = puStack_bc;
      iVar8 = iStack_2c;
      while( true ) {
        puStack_bc = puVar13;
        iStack_2c = iVar8;
        if (piVar17 <= piVar22) break;
        local_50[0] = 0;
        if (*(ushort *)(piVar22 + 1) == 0xffff) {
          puStack_54 = local_50;
        }
        else {
          puStack_54 = puVar9 + *(ushort *)(piVar22 + 1);
        }
        if (*(ushort *)((int)piVar22 + 6) == 0xffff) {
          puStack_9c = local_50;
        }
        else {
          puStack_9c = puVar9 + *(ushort *)((int)piVar22 + 6);
        }
        if ((iVar8 == 0x90) || ((char)(uVar19 >> 0x18) != '\0')) {
          local_64 = puVar16;
          puStack_58 = puVar27;
          pvVar7 = TlsGetValue(DAT_022a13a8);
          puVar11 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x1000);
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)0x0;
          }
          else {
            puVar11[5] = 0;
            puVar11[4] = 0;
            *puVar11 = 0;
          }
          if (local_b0 == (undefined4 *)0x0) {
            *param_4 = puVar11;
            param_4[1] = 0;
          }
          else {
            *local_b0 = puVar11;
            local_b0[4] = puVar27;
          }
          param_4[1] = param_4[1] + 1;
          puVar11[1] = param_3;
          puVar11[5] = iVar8;
          puVar11[2] = *(undefined4 *)(param_3 + 0x30);
          puVar11[3] = puVar27;
          if (0 < iVar8) {
            local_b0 = (undefined4 *)iStack_2c;
            piVar15 = piStack_98;
            puVar2 = puVar11;
            do {
              iVar8 = iStack_44;
              puVar1 = (undefined4 *)*piVar15;
              if ((*(byte *)((int)puVar1 + 0x12) & 0xb) != 0) {
                iStack_44 = iStack_44 + 1;
                piVar20 = (int *)(iVar8 * 0x10 + iStack_48);
                *piVar20 = (int)puVar1;
                piVar20[1] = piVar15[1];
                piVar20[2] = (int)(puVar2 + 6);
              }
              puVar2[6] = puVar1[3];
              *(undefined2 *)(puVar2 + 0xb) = *(undefined2 *)(puVar1 + 4);
              puVar2[7] = *puVar1;
              puVar2[8] = puVar1[9];
              *(undefined2 *)((int)puVar2 + 0x2e) = *(undefined2 *)(puVar1 + 10);
              iVar8 = piVar15[1];
              *(short *)((int)puVar2 + 0x32) = *(short *)((int)piVar15 + 6) + 1;
              *(short *)(puVar2 + 0xc) = (short)iVar8 + 1;
              puVar2[9] = puVar1[1] + 0xf0;
              puVar2[10] = puVar1[2] + 0xf0;
              puVar27 = (undefined4 *)((int)puVar27 + puVar1[6]);
              puVar16 = puVar16 + puVar1[7];
              piVar15 = piVar15 + 2;
              local_b0 = (undefined4 *)((int)local_b0 + -1);
              puVar2 = puVar2 + 7;
            } while (local_b0 != (undefined4 *)0x0);
          }
          puVar27 = puVar27 + 4;
          puVar16 = (undefined4 *)((int)puVar16 + 0xfU & 0xfffffff0);
          iStack_2c = 0;
          puVar11[4] = puVar27;
          bVar26 = (byte)(uVar19 >> 0x10);
          if (bVar26 != 0) {
            pvVar7 = TlsGetValue(DAT_022a13a8);
            puStack_bc = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x30);
            if (puStack_bc == (undefined4 *)0x0) {
              puStack_bc = (undefined4 *)0x0;
            }
            else {
              *puStack_bc = 0;
              *(undefined1 *)(puStack_bc + 7) = 0;
              *(undefined2 *)((int)puStack_bc + 0x1e) = 0;
              puStack_bc[8] = 0;
            }
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = puStack_bc;
            }
            if (iStack_a8 != local_ac) {
              if (iStack_a8 == 0) {
                *param_5 = puStack_bc;
              }
              if (puVar13 != (undefined4 *)0x0) {
                sVar6 = *psStack_a4;
                for (; (local_68 != (undefined4 *)0x0 && (local_68 != puStack_c4));
                    local_68 = (undefined4 *)*local_68) {
                  *(short *)((int)local_68 + 0x1e) = sVar6;
                  local_68[8] = puStack_c4;
                }
                *(undefined1 *)(puVar13 + 7) = 1;
                psStack_a4 = (short *)((int)puVar13 + 0x1e);
              }
              local_68 = puStack_c4;
              puStack_c4 = puStack_bc;
              local_ac = iStack_a8;
            }
            *psStack_a4 = *psStack_a4 + 1;
            puStack_bc[1] = param_3;
            puStack_bc[2] = *(undefined4 *)(param_3 + 0x30);
            puStack_bc[3] = puStack_58;
            puStack_bc[4] = local_64;
            puStack_bc[5] = (int)puVar27 - (int)puStack_58;
            puStack_bc[6] = (int)puVar16 - (int)local_64;
          }
          piStack_b4 = (int *)((int)piStack_b4 + (uint)bVar26);
          uVar19 = uVar19 & 0xffffff;
          local_b0 = puVar11;
        }
        if ((param_2 != '\0') && (1 < (int)piStack_b4)) {
          if (piVar22 < piVar17) {
            do {
              *local_78 = *piVar22;
              local_78[1] = piVar22[1];
              piVar22 = piVar22 + 2;
              local_78 = local_78 + 2;
            } while (piVar22 < piVar17);
          }
          break;
        }
        if (*(char *)(*piVar22 + 0x21) == '\x01') {
          iVar8 = *(int *)*piVar22;
          iVar21 = 0;
          if (0 < *(int *)(iVar8 + 0x3c)) {
            do {
              uVar5 = FUN_009ddf50(*(undefined4 *)(*(int *)(iVar8 + 0x38) + iVar21 * 4),0xffff);
              if (((uVar5 != 0xffff) && ((int *)puVar9[uVar5] != (int *)0x0)) &&
                 ((int *)puVar9[uVar5] != piStack_b4)) goto LAB_00c9395d;
              iVar21 = iVar21 + 1;
            } while (iVar21 < *(int *)(iVar8 + 0x3c));
          }
LAB_00c938c2:
          piVar15 = piStack_98 + iStack_2c * 2;
          if (piVar15 != (int *)0x0) {
            *piVar15 = *piVar22;
            piVar15[1] = piVar22[1];
          }
          iStack_2c = iStack_2c + 1;
          if (*(char *)(*piVar22 + 0x21) == '\x01') {
            iVar8 = *(int *)*piVar22;
            iVar21 = 0;
            if (0 < *(int *)(iVar8 + 0x3c)) {
              do {
                uVar5 = FUN_009ddf50(*(undefined4 *)(*(int *)(iVar8 + 0x38) + iVar21 * 4),0xffff);
                if (uVar5 == 0xffff) {
                  puVar12 = local_50;
                }
                else {
                  puVar12 = puVar9 + uVar5;
                }
                iVar21 = iVar21 + 1;
                *puVar12 = (uint)piStack_b4;
              } while (iVar21 < *(int *)(iVar8 + 0x3c));
            }
            uVar19 = CONCAT13((char)(uVar19 >> 0x10),(int3)uVar19);
          }
          else {
            *puStack_54 = (uint)piStack_b4;
            *puStack_9c = (uint)piStack_b4;
          }
        }
        else {
          if ((((int *)*puStack_54 == (int *)0x0) || ((int *)*puStack_54 == piStack_b4)) &&
             (((int *)*puStack_9c == (int *)0x0 || ((int *)*puStack_9c == piStack_b4))))
          goto LAB_00c938c2;
LAB_00c9395d:
          *local_78 = *piVar22;
          local_78[1] = piVar22[1];
          local_78 = local_78 + 2;
        }
        piVar22 = piVar22 + 2;
        puVar13 = puStack_bc;
        iVar8 = iStack_2c;
      }
      if (iStack_2c != 0) {
        local_64 = puVar27;
        puStack_58 = puVar16;
        pvVar7 = TlsGetValue(DAT_022a13a8);
        puVar13 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x1000);
        if (puVar13 == (undefined4 *)0x0) {
          puVar13 = (undefined4 *)0x0;
        }
        else {
          puVar13[5] = 0;
          puVar13[4] = 0;
          *puVar13 = 0;
        }
        if (local_b0 == (undefined4 *)0x0) {
          *param_4 = puVar13;
          param_4[1] = 0;
        }
        else {
          *local_b0 = puVar13;
          local_b0[4] = puVar27;
        }
        param_4[1] = param_4[1] + 1;
        puVar13[1] = param_3;
        puVar13[5] = iStack_2c;
        puVar13[2] = *(undefined4 *)(param_3 + 0x30);
        puVar13[3] = puVar27;
        if (0 < iStack_2c) {
          iStack_8c = iStack_2c;
          piVar17 = piStack_98;
          puVar11 = puVar13;
          do {
            iVar8 = iStack_44;
            puVar2 = (undefined4 *)*piVar17;
            if ((*(byte *)((int)puVar2 + 0x12) & 0xb) != 0) {
              iStack_44 = iStack_44 + 1;
              piVar22 = (int *)(iVar8 * 0x10 + iStack_48);
              *piVar22 = (int)puVar2;
              piVar22[1] = piVar17[1];
              piVar22[2] = (int)(puVar11 + 6);
            }
            puVar11[6] = puVar2[3];
            *(undefined2 *)(puVar11 + 0xb) = *(undefined2 *)(puVar2 + 4);
            puVar11[7] = *puVar2;
            puVar11[8] = puVar2[9];
            *(undefined2 *)((int)puVar11 + 0x2e) = *(undefined2 *)(puVar2 + 10);
            iVar8 = piVar17[1];
            *(short *)((int)puVar11 + 0x32) = *(short *)((int)piVar17 + 6) + 1;
            *(short *)(puVar11 + 0xc) = (short)iVar8 + 1;
            puVar11[9] = puVar2[1] + 0xf0;
            puVar11[10] = puVar2[2] + 0xf0;
            puVar27 = (undefined4 *)((int)puVar27 + puVar2[6]);
            puVar16 = puVar16 + puVar2[7];
            piVar17 = piVar17 + 2;
            iStack_8c = iStack_8c + -1;
            puVar11 = puVar11 + 7;
          } while (iStack_8c != 0);
        }
        puVar27 = puVar27 + 4;
        puVar16 = (undefined4 *)((int)puVar16 + 0xfU & 0xfffffff0);
        iStack_2c = 0;
        puVar13[4] = puVar27;
        local_b0 = puVar13;
        if ((char)(uVar19 >> 0x10) != '\0') {
          pvVar7 = TlsGetValue(DAT_022a13a8);
          puVar13 = (undefined4 *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x30);
          if (puVar13 == (undefined4 *)0x0) {
            puVar13 = (undefined4 *)0x0;
          }
          else {
            *puVar13 = 0;
            *(undefined1 *)(puVar13 + 7) = 0;
            *(undefined2 *)((int)puVar13 + 0x1e) = 0;
            puVar13[8] = 0;
          }
          if (puStack_bc != (undefined4 *)0x0) {
            *puStack_bc = puVar13;
          }
          if (iStack_a8 != local_ac) {
            if (iStack_a8 == 0) {
              *param_5 = puVar13;
            }
            if (puStack_bc != (undefined4 *)0x0) {
              sVar6 = *psStack_a4;
              for (; (local_68 != (undefined4 *)0x0 && (local_68 != puStack_c4));
                  local_68 = (undefined4 *)*local_68) {
                *(short *)((int)local_68 + 0x1e) = sVar6;
                local_68[8] = puStack_c4;
              }
              *(undefined1 *)(puStack_bc + 7) = 1;
              psStack_a4 = (short *)((int)puStack_bc + 0x1e);
            }
            local_68 = puStack_c4;
            puStack_c4 = puVar13;
            local_ac = iStack_a8;
          }
          *psStack_a4 = *psStack_a4 + 1;
          puVar13[1] = param_3;
          puVar13[2] = *(undefined4 *)(param_3 + 0x30);
          puVar13[3] = local_64;
          puVar13[4] = puStack_58;
          puVar13[5] = (int)puVar27 - (int)local_64;
          puVar13[6] = (int)puVar16 - (int)puStack_58;
          puStack_bc = puVar13;
        }
      }
      iVar8 = (int)local_78 - *piVar10 >> 3;
      piVar10[1] = iVar8;
    }
    iStack_b8 = iStack_b8 + 1;
    if (1 < iStack_b8) {
      pvVar7 = TlsGetValue(DAT_022a13a8);
      uVar19 = local_34;
      (**(code **)(**(int **)((int)pvVar7 + 0x28) + 8))(puVar9);
      cVar24 = (char)(uVar19 >> 0x10);
      if (piStack_98 != (int *)0x0) {
        FUN_009de110(&PTR_vftable_01b05524);
        FUN_009ddb80();
        pvVar7 = TlsGetValue(DAT_022a13a8);
        (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 8))(piStack_98,0xc);
      }
      pvVar7 = TlsGetValue(DAT_022a13a8);
      (**(code **)(**(int **)((int)pvVar7 + 0x28) + 8))(iStack_84,uStack_20);
      puVar12 = puStack_54;
      if (cVar24 != '\0') {
        iVar8 = *piStack_b4;
        for (piVar10 = local_78; (piVar10 != (int *)0x0 && (piVar10 != piVar25));
            piVar10 = (int *)*piVar10) {
          *(short *)((int)piVar10 + 0x1e) = (short)iVar8;
          piVar10[8] = (int)piVar25;
        }
        *(undefined1 *)(puVar16 + 7) = 1;
        sVar6 = (*(ushort *)(param_3 + 0x54) >> 7) + 1;
        *(uint *)(param_3 + 0x34) =
             (*(ushort *)(param_3 + 0x54) + 1) * 0x80 + *(int *)(param_3 + 0x30);
        *(short *)(param_3 + 0x38) = sVar6;
        *(short *)(param_3 + 0x3a) = sVar6;
      }
      param_4[3] = 0;
      param_4[2] = 0;
      if (puStack_54 != (uint *)0x0) {
        pvVar7 = TlsGetValue(DAT_022a13a8);
        iVar8 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))((int)puVar12 * 8);
        iVar21 = 0;
        param_4[3] = puVar12;
        param_4[2] = iVar8;
        if (0 < (int)puVar12) {
          puVar16 = puStack_58;
          do {
            *(undefined4 *)(iVar8 + iVar21 * 8) = *puVar16;
            *(undefined4 *)(iVar8 + 4 + iVar21 * 8) = puVar16[2];
            iVar21 = iVar21 + 1;
            puVar16 = puVar16 + 4;
          } while (iVar21 < (int)puVar12);
        }
      }
      puVar16 = puStack_58;
      pvVar7 = TlsGetValue(DAT_022a13a8);
      if (((*(int *)((int)pvVar7 + 8) < 0x480) || (iStack_a8 + 0x480 != *(int *)((int)pvVar7 + 0xc))
          ) || (*(int *)((int)pvVar7 + 0x14) == iStack_a8)) {
        FUN_009bc380(iStack_a8,0x480);
      }
      else {
        *(int *)((int)pvVar7 + 0xc) = iStack_a8;
      }
      pvVar7 = TlsGetValue(DAT_022a13a8);
      uVar19 = uStack_5c * 0x10 + 0x7f & 0xffffff80;
      if (((*(int *)((int)pvVar7 + 8) < (int)uVar19) ||
          (uVar19 + (int)puVar16 != *(int *)((int)pvVar7 + 0xc))) ||
         (*(undefined4 **)((int)pvVar7 + 0x14) == puVar16)) {
        FUN_009bc380(puVar16,uVar19);
      }
      else {
        *(undefined4 **)((int)pvVar7 + 0xc) = puVar16;
      }
      if ((local_50[0] & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(puVar16,local_50[0] << 4);
      }
      if ((local_90 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(piStack_98,local_90 * 8);
      }
      iStack_80 = 0;
      if ((local_7c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b0551c + 0x10))(iStack_84,local_7c * 8);
      }
      puVar16 = *(undefined4 **)(iStack_2c + 4);
      if (puVar16 < *(undefined4 **)(iStack_2c + 0xc)) {
        *puVar16 = &DAT_0186626c;
        uVar3 = rdtsc();
        puVar16[1] = (int)uVar3;
        *(undefined4 **)(iStack_2c + 4) = puVar16 + 3;
      }
      return;
    }
  } while( true );
}

