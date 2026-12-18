// rea decompile_all
// name: FUN_008f80b9
// address: 0x8f80b9
// body: available
// range: 0x8f80b9-0x8f9503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f80b9(int param_1,int param_2,int param_3,uint param_4,int param_5,int *param_6,
                 uint *param_7,undefined4 param_8,uint *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puVar9;
  ushort uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  short sVar18;
  undefined2 uVar19;
  int in_ECX;
  undefined2 *in_EDX;
  uint uVar20;
  int unaff_EBX;
  undefined4 uVar21;
  byte *pbVar22;
  char *pcVar23;
  byte *local_c4 [2];
  uint *local_bc;
  uint *local_b8;
  int *local_b4;
  undefined1 *local_b0;
  uint local_ac;
  int *local_a8;
  int *local_a4;
  int local_9c;
  int local_98;
  uint local_94;
  int local_90;
  undefined1 *local_8c;
  int *local_88;
  int *local_84;
  undefined2 *local_80;
  int *local_7c;
  int local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  int local_60;
  int local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_98 = 0;
  local_90 = param_1;
  local_b4 = param_6;
  local_b8 = param_7;
  local_bc = param_9;
  local_78 = param_3;
  local_9c = 1;
  local_80 = in_EDX;
  local_74 = in_ECX;
  local_88 = (int *)FUN_008db513();
  local_a8 = (int *)0x0;
  local_a4 = (int *)0x0;
  *(int *)(unaff_EBX + 0x40) = *(int *)(unaff_EBX + 0x40) + param_3;
  if (*(int *)(unaff_EBX + 0x44) == 0) {
    uVar13 = param_4;
  }
  else {
    uVar13 = *(int *)(unaff_EBX + 0x44) + param_3;
  }
  *(uint *)(unaff_EBX + 0x44) = uVar13;
  *(undefined1 *)(in_EDX + 0x36) = *(undefined1 *)(unaff_EBX + 0xe6);
  if (((*local_b4 == 0) && (*(short *)(in_ECX + 0x10c) == 0)) && (*(char *)(in_ECX + 0x40) == '\0'))
  {
    *(int *)(in_EDX + 0x10) = in_ECX;
    *(int *)(in_EDX + 0x12) = unaff_EBX;
    iVar11 = FUN_008efd83();
    *local_b4 = iVar11;
    *(undefined4 *)(in_EDX + 0x10) = 0;
    *(undefined4 *)(in_EDX + 0x12) = 0;
  }
  if (((*(char *)(unaff_EBX + 0xe) == '\x01') && (*local_b4 == 0)) ||
     ((*(char *)(unaff_EBX + 0xe) == '\x02' && (*(char *)(in_ECX + 0x100) == '\0')))) {
    local_9c = 0;
  }
  if (*(ushort *)(unaff_EBX + 0x10) != 0xffff) {
    local_6c = *(int *)(in_ECX + 0x30) + param_3;
    FUN_008e7a9b(*(undefined4 *)(unaff_EBX + 0x4c),*(ushort *)(unaff_EBX + 0x10) + 2000,
                 (float)(int)local_6c);
  }
  if (*(int *)(unaff_EBX + 0x50) != 0) {
    FUN_008f62d1(local_88,*(undefined4 *)(in_EDX + 0x20),*(undefined4 *)(unaff_EBX + 0x4c));
  }
  if ((*(int *)(unaff_EBX + 0x38) != 3) && (*(int *)(unaff_EBX + 0x38) != 0)) {
    if (*(char *)(unaff_EBX + 0xc) == '\0') {
      if (-1 < *(int *)(unaff_EBX + 0x40)) {
        local_98 = 1;
      }
    }
    else {
      FUN_008f6fc0(0);
      *(undefined4 *)(unaff_EBX + 0x38) = 3;
    }
    if ((((*(char *)(unaff_EBX + 0xd) != '\0') && (*(int *)(unaff_EBX + 0x3c) != 3)) &&
        (*(int *)(unaff_EBX + 0x3c) != 0)) && (iVar11 = *(int *)(unaff_EBX + 0x44), -1 < iVar11)) {
      local_84 = (int *)0x1;
      do {
        puVar9 = local_80;
        *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + 2;
        pbVar17 = *(byte **)(unaff_EBX + 0x1c);
        bVar1 = pbVar17[-2];
        bVar2 = pbVar17[-1];
        local_6c = (uint)CONCAT11(bVar1,bVar2);
        *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 1;
        local_70 = (uint)*pbVar17;
        if (local_6c < 0x4b2) {
          if (local_6c == 0x4b1) {
            uVar13 = (uint)(*pbVar17 >> 2);
            if (uVar13 != 0) {
              local_88 = (int *)uVar13;
              do {
                *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + 2;
                puVar14 = *(undefined1 **)(unaff_EBX + 0x1c);
                local_6c = (uint)CONCAT11(puVar14[-2],puVar14[-1]);
                *(undefined1 **)(unaff_EBX + 0x1c) = puVar14 + 2;
                local_8c = (undefined1 *)(uint)CONCAT11(*puVar14,puVar14[1]);
                if (CONCAT11(*puVar14,puVar14[1]) != 0) {
                  piVar16 = *(int **)(unaff_EBX + 0x2c);
                  if (piVar16 != (int *)0x0) {
                    do {
                      iVar11 = *piVar16;
                      if ((*(int *)(iVar11 + 8) == 1) && (*(uint *)(iVar11 + 0x10) == local_6c))
                      break;
                      piVar16 = (int *)piVar16[1];
                      iVar11 = 0;
                    } while (piVar16 != (int *)0x0);
                    if (iVar11 != 0) goto LAB_008f866f;
                  }
                  iVar11 = FUN_008f60db();
                  if (iVar11 != 0) {
                    *(uint *)(iVar11 + 0x10) = local_6c & 0xffff;
                    *(int *)(iVar11 + 0x14) = (int)(short)local_8c;
                    *(undefined4 *)(iVar11 + 8) = 1;
                    *(byte **)(iVar11 + 0xc) = pbVar17 + -2;
                    *(int *)(iVar11 + 0x2c) = unaff_EBX;
                    if (*(int *)(unaff_EBX + 0x30) == 0) {
                      *(int *)(unaff_EBX + 0x2c) = iVar11;
                    }
                    else {
                      *(undefined4 *)(iVar11 + 4) = 0;
                      *(int *)(*(int *)(unaff_EBX + 0x30) + 4) = iVar11;
                    }
                    *(int *)(unaff_EBX + 0x34) = *(int *)(unaff_EBX + 0x34) + 1;
                    *(int *)(unaff_EBX + 0x30) = iVar11;
                  }
                }
LAB_008f866f:
                local_88 = (int *)((int)local_88 - 1);
              } while (local_88 != (int *)0x0);
              local_88 = (int *)0x0;
            }
          }
          else {
            if (local_6c == 0) goto LAB_008f879f;
            if (local_6c == 0x3e6) {
              local_7c = (int *)0x0;
              local_94 = 0;
              uVar21 = FUN_008d30f8(*(undefined4 *)(*(int *)(in_EDX + 0x20) + 0x44));
              local_6c = param_4;
              if (param_4 == param_3 + *(int *)(local_74 + 0x2c)) {
                local_6c = *(int *)(unaff_EBX + 0x44) - *(int *)(local_74 + 0x2c);
              }
              *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + 2;
              puVar14 = *(undefined1 **)(unaff_EBX + 0x1c);
              local_ac = (uint)CONCAT11(puVar14[-2],puVar14[-1]);
              *(undefined1 **)(unaff_EBX + 0x1c) = puVar14 + 2;
              local_8c = (undefined1 *)(uint)CONCAT11(*puVar14,puVar14[1]);
              if (param_5 != 0) {
                if (local_8c == (undefined1 *)0xffff) {
                  iVar11 = local_ac - 1;
                }
                else {
                  iVar11 = local_ac - 2;
                }
                DAT_01ff47d4 = FUN_008efa8f(uVar21,0,iVar11);
              }
              local_70 = (uint)DAT_01ff47d4;
              local_b0 = (undefined1 *)0x0;
              if (0 < (int)local_ac) {
                puVar12 = *(undefined1 **)(unaff_EBX + 0x1c);
                do {
                  *(undefined1 **)(unaff_EBX + 0x1c) = puVar12 + 4;
                  local_88 = (int *)CONCAT31(CONCAT21(CONCAT11(*puVar12,puVar12[1]),puVar12[2]),
                                             puVar12[3]);
                  if (local_94 == 0) {
                    if ((local_8c != (undefined1 *)0xffff) && (local_8c == local_b0)) {
                      local_70 = local_70 + 1;
                    }
                    if (local_b0 == (undefined1 *)(local_70 & 0xffff)) {
                      local_94 = 1;
                      local_7c = local_88;
                    }
                  }
                  local_b0 = local_b0 + 1;
                  puVar12 = puVar12 + 4;
                } while ((int)local_b0 < (int)local_ac);
              }
              puVar14[1] = (char)local_70;
              *puVar14 = (char)(local_70 >> 8);
              *(int *)(unaff_EBX + 0x44) =
                   (int)local_7c + *(int *)(unaff_EBX + 0x44) + (*(int *)(in_EDX + 6) - local_6c);
              param_4 = *(int *)(in_EDX + 6) + (int)local_7c;
            }
            else {
              if (local_6c != 999) {
                if (local_6c != 0x4b0) goto LAB_008f86a4;
                *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 3;
                local_6c = (uint)CONCAT11(pbVar17[1],pbVar17[2]);
                *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 7;
                piVar16 = *(int **)(unaff_EBX + 0x2c);
                if (piVar16 != (int *)0x0) {
                  do {
                    iVar11 = *piVar16;
                    if ((*(int *)(iVar11 + 8) == 1) && (*(uint *)(iVar11 + 0x10) == local_6c))
                    break;
                    piVar16 = (int *)piVar16[1];
                    iVar11 = 0;
                  } while (piVar16 != (int *)0x0);
                  if (iVar11 != 0) {
                    if ((*(int *)(iVar11 + 0x14) == 0) || (param_2 != 0)) {
                      iVar15 = *(int *)(unaff_EBX + 0x2c);
                      if (iVar11 == iVar15) {
                        iVar15 = *(int *)(iVar15 + 4);
                        *(int *)(unaff_EBX + 0x2c) = iVar15;
                        if (iVar15 == 0) {
                          *(undefined4 *)(unaff_EBX + 0x30) = 0;
                        }
                      }
                      else if (iVar15 != 0) {
                        do {
                          iVar7 = *(int *)(iVar15 + 4);
                          if (iVar7 == iVar11) break;
                          iVar15 = iVar7;
                        } while (iVar7 != 0);
                        if ((iVar15 != 0) &&
                           (*(undefined4 *)(iVar15 + 4) = *(undefined4 *)(*(int *)(iVar15 + 4) + 4),
                           iVar11 == *(int *)(unaff_EBX + 0x30))) {
                          *(int *)(unaff_EBX + 0x30) = iVar15;
                        }
                      }
                      *(undefined4 *)(iVar11 + 4) = 0;
                      *(int *)(unaff_EBX + 0x34) = *(int *)(unaff_EBX + 0x34) + -1;
                      FUN_008f6117(iVar11);
                    }
                    else {
                      param_4 = param_4 - CONCAT31(CONCAT21(CONCAT11(pbVar17[3],pbVar17[4]),
                                                            pbVar17[5]),pbVar17[6]);
                      *(undefined4 *)(unaff_EBX + 0x1c) = *(undefined4 *)(iVar11 + 0xc);
                      if (0 < *(int *)(iVar11 + 0x14)) {
                        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
                      }
                    }
                  }
                }
                goto LAB_008f88c7;
              }
              *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 5;
              iVar15 = CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
              local_6c = param_4;
              if (param_4 == param_3 + *(int *)(local_74 + 0x2c)) {
                param_4 = iVar11 - *(int *)(local_74 + 0x2c);
              }
              *(uint *)(unaff_EBX + 0x44) = (iVar11 - param_4) + iVar15 + *(int *)(in_EDX + 6);
              param_4 = *(int *)(in_EDX + 6) + iVar15;
            }
            param_2 = 1;
          }
        }
        else if (local_6c == 2000) {
          if (local_9c == 0) {
            if (*(char *)(unaff_EBX + 0xe) == '\x01') {
              *(short *)(local_74 + 0x10c) = *(short *)(local_74 + 0x10c) + 1;
              *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + local_70;
            }
          }
          else {
            *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 3;
            bVar5 = pbVar17[1];
            bVar6 = pbVar17[2];
            *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 5;
            bVar3 = pbVar17[3];
            bVar4 = pbVar17[4];
            if (CONCAT11(bVar1,bVar2) == 0x7d3) {
              *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 7;
            }
            *in_EDX = CONCAT11(bVar3,bVar4);
            *(int *)(in_EDX + 0xe) = unaff_EBX;
            *(undefined1 *)((int)in_EDX + 5) = 1;
            iVar11 = *(int *)(local_74 + 0x2c);
            if (param_4 == param_3 + iVar11) {
              iVar11 = iVar11 - *(int *)(unaff_EBX + 0x44);
              *(int *)(in_EDX + 8) = iVar11;
              if (iVar11 < 0) {
                *(undefined4 *)(in_EDX + 8) = 1;
              }
            }
            else {
              *(int *)(in_EDX + 8) = iVar11;
            }
            local_6c = *(uint *)(in_EDX + 6);
            if (param_2 != 0) {
              if (*(int *)(local_74 + 0x2c) < *(int *)(unaff_EBX + 0x44)) {
                *(int *)(in_EDX + 6) = *(int *)(unaff_EBX + 0x44) - *(int *)(local_74 + 0x2c);
                *(undefined4 *)(in_EDX + 8) = 1;
              }
              else {
                *(undefined4 *)(in_EDX + 6) = 0;
                *(int *)(in_EDX + 8) = *(int *)(local_74 + 0x2c) - *(int *)(unaff_EBX + 0x44);
              }
            }
            in_EDX[0x3c] = *(undefined2 *)(unaff_EBX + 0xd4);
            FUN_008f7f0f(local_90,local_74,CONCAT11(bVar5,bVar6));
            *(uint *)(in_EDX + 6) = local_6c;
          }
        }
        else if (local_6c == 0x7d1) {
          *(byte **)(unaff_EBX + 0x1c) = pbVar17 + 5;
          *(int *)(unaff_EBX + 0x44) =
               iVar11 - CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
        }
        else if (local_6c == 4000) {
LAB_008f879f:
          local_84 = (int *)0x0;
          *(undefined4 *)(unaff_EBX + 0x3c) = 3;
        }
        else if (local_6c == 0xfd2) {
          if (param_5 != 0) {
            FUN_008f687e(local_90);
            in_EDX = puVar9;
          }
          if (*(char *)(local_90 + 0x35) != '\0') {
            if (1 < *(byte *)(local_74 + 0x103)) {
              FUN_0091ebd3(1,"W2012073100:Not support type of previous behavior when block jump(%d)"
                           ,*(byte *)(local_74 + 0x103));
              goto LAB_008f88c7;
            }
            goto LAB_008f879f;
          }
          if (param_5 == 0) {
LAB_008f8754:
            in_EDX = local_80;
            if (DAT_026ba8a0 != 0) {
              FUN_00905227(*(int *)(local_80 + 0x1c) + 0x520,*(undefined2 *)(unaff_EBX + 10),
                           local_c4);
              pbVar17 = local_c4[0];
              goto LAB_008f8797;
            }
          }
          else {
            DAT_026ba8a0 = *(short *)(local_74 + 0x114);
            FUN_008f6947(local_74);
            if (DAT_026ba8a0 != 0) {
              param_4 = param_4 - *(int *)(local_74 + 0x104);
              goto LAB_008f8754;
            }
          }
          local_84 = (int *)0x0;
          *(undefined4 *)(unaff_EBX + 0x3c) = 3;
          in_EDX = local_80;
        }
        else {
LAB_008f86a4:
          pbVar17 = pbVar17 + 1 + local_70;
LAB_008f8797:
          *(byte **)(unaff_EBX + 0x1c) = pbVar17;
        }
LAB_008f88c7:
        iVar11 = *(int *)(unaff_EBX + 0x44);
        if (iVar11 < 0) {
          local_84 = (int *)0x0;
        }
      } while (local_84 != (int *)0x0);
    }
    if (local_98 != 0) {
LAB_008f88e9:
      iVar11 = local_90;
      *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 2;
      pbVar17 = *(byte **)(unaff_EBX + 0x18);
      bVar1 = pbVar17[-2];
      bVar2 = pbVar17[-1];
      pbVar22 = pbVar17 + 1;
      *(byte **)(unaff_EBX + 0x18) = pbVar22;
      uVar20 = (uint)*pbVar17;
      uVar13 = (uint)CONCAT11(bVar1,bVar2);
      local_70 = uVar20;
      if (0x7c5 < uVar13) {
        if (uVar13 == 0x7c6) {
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
          iVar11 = CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 7;
          local_70 = (uint)CONCAT11(pbVar17[5],pbVar17[6]);
          for (piVar16 = local_a8; piVar16 != (int *)0x0; piVar16 = (int *)piVar16[1]) {
            iVar15 = *piVar16;
            if ((*(int *)(iVar15 + 8) == 5) && (*(uint *)(iVar15 + 0x10) == local_70))
            goto LAB_008f94f5;
          }
          piVar16 = (int *)FUN_008f60db();
          if (piVar16 != (int *)0x0) {
            piVar16[4] = local_70 & 0xffff;
            uVar19 = 0xffff;
            goto LAB_008f94c1;
          }
        }
        else if (uVar13 == 0x7c7) {
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
          bVar1 = pbVar17[1];
          bVar2 = pbVar17[2];
          bVar5 = pbVar17[3];
          bVar6 = pbVar17[4];
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 7;
          iVar11 = CONCAT31(CONCAT21(CONCAT11(bVar1,bVar2),bVar5),bVar6);
          local_70 = (uint)CONCAT11(pbVar17[5],pbVar17[6]);
          for (piVar16 = local_a8; piVar16 != (int *)0x0; piVar16 = (int *)piVar16[1]) {
            iVar15 = *piVar16;
            if ((*(int *)(iVar15 + 8) == 4) && (*(uint *)(iVar15 + 0x10) == local_70)) {
              *(int *)(iVar15 + 0x24) = iVar11;
              goto LAB_008f8d72;
            }
          }
          piVar16 = (int *)FUN_008f60db();
          if (piVar16 != (int *)0x0) {
            piVar16[7] = 0;
            piVar16[2] = 5;
            piVar16[4] = local_70 & 0xffff;
            piVar16[9] = iVar11;
            goto LAB_008f94d3;
          }
        }
        else if (uVar13 == 2000) {
          if (*(char *)(unaff_EBX + 0xd) == '\0') {
            if (local_9c != 0) {
              *(byte **)(unaff_EBX + 0x18) = pbVar17 + 3;
              bVar1 = pbVar17[1];
              bVar2 = pbVar17[2];
              *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
              *in_EDX = CONCAT11(pbVar17[3],pbVar17[4]);
              local_6c = *(uint *)(in_EDX + 6);
              *(int *)(in_EDX + 0xe) = unaff_EBX;
              *(undefined1 *)((int)in_EDX + 5) = 0;
              if (param_2 != 0) {
                *(undefined4 *)(in_EDX + 6) = *(undefined4 *)(unaff_EBX + 0x40);
              }
              in_EDX[0x3c] = *(undefined2 *)(unaff_EBX + 0xd4);
              FUN_008f7f0f(local_90,local_74,CONCAT11(bVar1,bVar2));
              *(uint *)(in_EDX + 6) = local_6c;
              goto LAB_008f8d72;
            }
LAB_008f92f6:
            if (*(char *)(unaff_EBX + 0xe) == '\x01') {
              *(short *)(local_74 + 0x10c) = *(short *)(local_74 + 0x10c) + 1;
            }
          }
LAB_008f9309:
          *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + uVar20;
        }
        else if (uVar13 == 0x7d1) {
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
          *(int *)(unaff_EBX + 0x40) =
               *(int *)(unaff_EBX + 0x40) -
               CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
        }
        else {
          if (uVar13 != 0x7d3) {
            if (uVar13 == 4000) {
              FUN_008efb95(*(undefined4 *)(in_EDX + 0x20),0,local_74);
              FUN_008f6fc0(0);
              goto LAB_008f91a0;
            }
            if (uVar13 != 0xfd2) goto LAB_008f9045;
            if (param_5 != 0) {
              in_EDX = local_80;
              if (*(char *)(unaff_EBX + 0xd) == '\0') {
                FUN_008f687e(local_90);
              }
              else {
                FUN_008f6902();
                *local_b8 = (uint)*(byte *)(iVar11 + 0x35);
              }
            }
            puVar9 = local_80;
            if (*local_b8 == 0) {
              if (param_5 == 0) {
LAB_008f9147:
                if (DAT_026ba8a2 != 0) {
                  FUN_00905227(*(int *)(in_EDX + 0x1c) + 0x520,*(undefined2 *)(unaff_EBX + 10),
                               local_c4);
                  pbVar17 = local_c4[0];
                  goto LAB_008f917f;
                }
              }
              else {
                DAT_026ba8a2 = *(short *)(local_74 + 0x112);
                if (*(char *)(unaff_EBX + 0xd) == '\0') {
                  FUN_008f6947(local_74);
                  in_EDX = puVar9;
                }
                else if (0 < *(short *)(local_74 + 0x112)) {
                  *(short *)(local_74 + 0x112) = *(short *)(local_74 + 0x112) + -1;
                }
                if (DAT_026ba8a2 != 0) {
                  local_78 = local_78 - *(int *)(local_74 + 0x104);
                  goto LAB_008f9147;
                }
              }
              uVar21 = 0;
            }
            else {
              uVar13 = (uint)*(byte *)(local_74 + 0x103);
              if (uVar13 == 0) {
                uVar21 = 1;
              }
              else {
                if (uVar13 != 1) {
                  pcVar23 = "W2011092910:Not support type of previous behavior when block jump(%d)";
                  goto LAB_008f9054;
                }
                uVar21 = 2;
              }
            }
            FUN_008f6fc0(uVar21);
            goto LAB_008f91a0;
          }
          if (local_9c == 0) {
            if (*(char *)(unaff_EBX + 0xd) == '\0') goto LAB_008f92f6;
            goto LAB_008f9309;
          }
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 3;
          bVar1 = pbVar17[1];
          bVar2 = pbVar17[2];
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
          bVar5 = pbVar17[4];
          bVar6 = pbVar17[3];
          local_6c = (uint)CONCAT11(bVar6,bVar5);
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 7;
          local_70 = (uint)CONCAT11(pbVar17[5],pbVar17[6]);
          local_7c = local_a8;
          if (local_a8 != (int *)0x0) {
            do {
              iVar11 = *local_7c;
              if (((*(int *)(iVar11 + 8) == 5) || (*(int *)(iVar11 + 8) == 4)) &&
                 (*(uint *)(iVar11 + 0x10) == local_70)) break;
              local_7c = (int *)local_7c[1];
              iVar11 = 0;
            } while (local_7c != (int *)0x0);
            if (iVar11 != 0) {
              *(uint *)(iVar11 + 0x18) = CONCAT22(CONCAT11(bVar1,bVar2),CONCAT11(bVar6,bVar5));
              if ((param_2 == 0) || (uVar13 = *(uint *)(iVar11 + 0x1c), uVar13 == 0)) {
                *(undefined4 *)(iVar11 + 0x10) = 0;
              }
              else {
                *(short *)(iVar11 + 0x20) =
                     (short)(((int)*(short *)(iVar11 + 0x20) * uVar13 - *(int *)(unaff_EBX + 0x40))
                            / uVar13);
                *(uint *)(iVar11 + 0x10) = uVar13 - *(uint *)(unaff_EBX + 0x40) % uVar13;
              }
              piVar16 = local_a8;
              if (local_7c == local_a8) {
                local_a8 = (int *)local_a8[1];
                if (local_a8 == (int *)0x0) {
                  local_a4 = (int *)0x0;
                }
              }
              else {
                do {
                  piVar8 = (int *)piVar16[1];
                  if (piVar8 == local_7c) break;
                  piVar16 = piVar8;
                } while (piVar8 != (int *)0x0);
                if (piVar16 != (int *)0x0) {
                  piVar16[1] = *(int *)(piVar16[1] + 4);
                  if (local_7c == local_a4) {
                    local_a4 = piVar16;
                  }
                }
              }
              local_7c[1] = 0;
              if (*(int *)(unaff_EBX + 0x24) == 0) {
                *(int *)(unaff_EBX + 0x20) = iVar11;
              }
              else {
                *(undefined4 *)(iVar11 + 4) = 0;
                *(int *)(*(int *)(unaff_EBX + 0x24) + 4) = iVar11;
              }
              *(int *)(unaff_EBX + 0x28) = *(int *)(unaff_EBX + 0x28) + 1;
              *(int *)(unaff_EBX + 0x24) = iVar11;
            }
          }
        }
        goto LAB_008f8d72;
      }
      if (uVar13 == 0x7c5) {
        *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
        bVar1 = pbVar17[1];
        bVar2 = pbVar17[2];
        bVar5 = pbVar17[3];
        bVar6 = pbVar17[4];
        *(byte **)(unaff_EBX + 0x18) = pbVar17 + 7;
        iVar11 = CONCAT31(CONCAT21(CONCAT11(bVar1,bVar2),bVar5),bVar6);
        local_70 = (uint)CONCAT11(pbVar17[5],pbVar17[6]);
        *(byte **)(unaff_EBX + 0x18) = pbVar17 + 9;
        local_6c = (uint)CONCAT11(pbVar17[7],pbVar17[8]);
        for (piVar16 = local_a8; piVar16 != (int *)0x0; piVar16 = (int *)piVar16[1]) {
          iVar15 = *piVar16;
          if ((*(int *)(iVar15 + 8) == 5) && (*(uint *)(iVar15 + 0x10) == local_70))
          goto LAB_008f94f5;
        }
        piVar16 = (int *)FUN_008f60db();
        if (piVar16 != (int *)0x0) {
          piVar16[4] = local_70 & 0xffff;
          uVar19 = (undefined2)local_6c;
LAB_008f94c1:
          *(undefined2 *)(piVar16 + 8) = uVar19;
          piVar16[9] = 0;
          piVar16[7] = iVar11;
          piVar16[2] = 4;
LAB_008f94d3:
          piVar16[0xb] = unaff_EBX;
          if (local_a4 == (int *)0x0) {
            local_a8 = piVar16;
            local_a4 = piVar16;
          }
          else {
            piVar16[1] = 0;
            local_a4[1] = (int)piVar16;
            local_a4 = piVar16;
          }
        }
        goto LAB_008f8d72;
      }
      if (uVar13 < 1000) {
        if (uVar13 == 999) {
          *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
          local_78 = CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
          *(int *)(unaff_EBX + 0x40) =
               *(int *)(unaff_EBX + 0x40) + (local_78 - param_3) + *(int *)(in_EDX + 6);
          local_78 = *(int *)(in_EDX + 6) + local_78;
        }
        else {
          if (uVar13 == 0) {
LAB_008f91a0:
            local_98 = 0;
            *(undefined4 *)(unaff_EBX + 0x38) = 3;
            goto LAB_008f8d72;
          }
          if (uVar13 == 0x62) {
            if (param_5 == 0) goto LAB_008f8da7;
            iVar11 = *(int *)(*(int *)(in_EDX + 0x20) + 0x74);
            local_6c = 0;
            if (iVar11 == 0) {
              iVar11 = FUN_008fd1ef();
              if (iVar11 != 0) {
                iVar15 = FUN_008fd24b();
                if (iVar15 == 0) {
                  FUN_008fd599(iVar11);
                  iVar11 = 0;
                }
                else {
                  if (*(int *)(iVar11 + 0x1c) == 0) {
                    *(int *)(iVar11 + 0x18) = iVar15;
                  }
                  else {
                    *(undefined4 *)(iVar15 + 4) = 0;
                    *(int *)(*(int *)(iVar11 + 0x1c) + 4) = iVar15;
                  }
                  *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                  *(int *)(iVar11 + 0x1c) = iVar15;
                  *(int *)(iVar11 + 0x3c) = iVar15;
                  local_6c = 1;
                }
                if (iVar11 != 0) goto LAB_008f8b25;
              }
              uVar20 = local_70 & 0xffff;
              goto LAB_008f9309;
            }
LAB_008f8b25:
            *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 4;
            iVar15 = *(int *)(unaff_EBX + 0x18);
            local_88 = (int *)CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar15 + -4),
                                                         *(undefined1 *)(iVar15 + -3)),
                                                *(undefined1 *)(iVar15 + -2)),
                                       *(undefined1 *)(iVar15 + -1));
            if ((*(float *)(*(int *)(iVar11 + 0x3c) + 0xc) != (float)local_88) && (local_6c == 0)) {
              iVar15 = *(int *)(local_74 + 0x30);
              iVar7 = *(int *)(unaff_EBX + 0x40);
              *(undefined4 *)(iVar11 + 0x28) = 0;
              *(int *)(iVar11 + 0x2c) = (iVar15 - iVar7) + local_78;
            }
            *(int **)(*(int *)(iVar11 + 0x3c) + 0xc) = local_88;
            *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 1;
            *(undefined1 *)(*(int *)(iVar11 + 0x3c) + 0x10) =
                 *(undefined1 *)(*(int *)(unaff_EBX + 0x18) + -1);
            *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 1;
            *(undefined1 *)(*(int *)(iVar11 + 0x3c) + 0x11) =
                 *(undefined1 *)(*(int *)(unaff_EBX + 0x18) + -1);
            *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 4;
            iVar15 = *(int *)(unaff_EBX + 0x18);
            *(uint *)(*(int *)(iVar11 + 0x3c) + 0x14) =
                 CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar15 + -4),
                                            *(undefined1 *)(iVar15 + -3)),
                                   *(undefined1 *)(iVar15 + -2)),*(undefined1 *)(iVar15 + -1));
            *(int *)(*(int *)(in_EDX + 0x20) + 0x74) = iVar11;
            goto LAB_008f8d72;
          }
          if (uVar13 != 0x3e6) goto LAB_008f9045;
          local_70 = 0;
          local_94 = 0;
          local_6c = FUN_008d30f8(*(undefined4 *)(*(int *)(in_EDX + 0x20) + 0x44));
          *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 2;
          local_8c = *(undefined1 **)(unaff_EBX + 0x18);
          uVar13 = (uint)CONCAT11(local_8c[-2],local_8c[-1]);
          *(undefined1 **)(unaff_EBX + 0x18) = local_8c + 2;
          local_7c = (int *)(uint)CONCAT11(*local_8c,local_8c[1]);
          if (*(char *)(unaff_EBX + 0xd) == '\0') {
            if (param_5 != 0) {
              iVar11 = uVar13 - 2;
              if (local_7c == (int *)0xffff) {
                iVar11 = uVar13 - 1;
              }
              DAT_01ff47d4 = FUN_008efa8f(local_6c,0,iVar11);
            }
            local_84 = (int *)0x0;
            uVar10 = DAT_01ff47d4;
            if (uVar13 != 0) {
              puVar14 = *(undefined1 **)(unaff_EBX + 0x18);
              do {
                *(undefined1 **)(unaff_EBX + 0x18) = puVar14 + 4;
                local_6c = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar14[1]),puVar14[2]),puVar14[3]);
                if (local_94 == 0) {
                  if ((local_7c != (int *)0xffff) && (local_7c == local_84)) {
                    uVar10 = uVar10 + 1;
                  }
                  if (local_84 == (int *)(uint)uVar10) {
                    local_94 = 1;
                    local_70 = local_6c;
                  }
                }
                local_84 = (int *)((int)local_84 + 1);
                puVar14 = puVar14 + 4;
              } while ((int)local_84 < (int)uVar13);
            }
            *local_8c = (char)(uVar10 >> 8);
            local_8c[1] = (char)uVar10;
          }
          else {
            iVar11 = (int)local_7c + 1;
            puVar14 = local_8c + 2;
            do {
              *(undefined1 **)(unaff_EBX + 0x18) = puVar14 + 4;
              local_70 = CONCAT31(CONCAT21(CONCAT11(*puVar14,puVar14[1]),puVar14[2]),puVar14[3]);
              iVar11 = iVar11 + -1;
              puVar14 = puVar14 + 4;
            } while (iVar11 != 0);
          }
          *(int *)(unaff_EBX + 0x40) =
               *(int *)(unaff_EBX + 0x40) + (local_70 - param_3) + *(int *)(in_EDX + 6);
          local_78 = *(int *)(in_EDX + 6) + local_70;
        }
        param_2 = 1;
      }
      else if (uVar13 == 0x4b0) {
        *(byte **)(unaff_EBX + 0x18) = pbVar17 + 3;
        local_6c = (uint)CONCAT11(pbVar17[1],pbVar17[2]);
        *(byte **)(unaff_EBX + 0x18) = pbVar17 + 7;
        piVar16 = *(int **)(unaff_EBX + 0x20);
        if (piVar16 != (int *)0x0) {
          do {
            iVar11 = *piVar16;
            if ((*(int *)(iVar11 + 8) == 1) && (*(uint *)(iVar11 + 0x10) == local_6c)) break;
            piVar16 = (int *)piVar16[1];
            iVar11 = 0;
          } while (piVar16 != (int *)0x0);
          if (iVar11 != 0) {
            if ((*(int *)(iVar11 + 0x14) == 0) || (param_2 != 0)) {
              iVar15 = *(int *)(unaff_EBX + 0x20);
              if (iVar11 == iVar15) {
                iVar15 = *(int *)(iVar15 + 4);
                *(int *)(unaff_EBX + 0x20) = iVar15;
                if (iVar15 == 0) {
                  *(undefined4 *)(unaff_EBX + 0x24) = 0;
                }
              }
              else if (iVar15 != 0) {
                do {
                  iVar7 = *(int *)(iVar15 + 4);
                  if (iVar7 == iVar11) break;
                  iVar15 = iVar7;
                } while (iVar7 != 0);
                if ((iVar15 != 0) &&
                   (*(undefined4 *)(iVar15 + 4) = *(undefined4 *)(*(int *)(iVar15 + 4) + 4),
                   iVar11 == *(int *)(unaff_EBX + 0x24))) {
                  *(int *)(unaff_EBX + 0x24) = iVar15;
                }
              }
              *(undefined4 *)(iVar11 + 4) = 0;
              *(int *)(unaff_EBX + 0x28) = *(int *)(unaff_EBX + 0x28) + -1;
              FUN_008f6117(iVar11);
            }
            else {
              local_78 = local_78 -
                         CONCAT31(CONCAT21(CONCAT11(pbVar17[3],pbVar17[4]),pbVar17[5]),pbVar17[6]);
              *(undefined4 *)(unaff_EBX + 0x18) = *(undefined4 *)(iVar11 + 0xc);
              if (0 < *(int *)(iVar11 + 0x14)) {
                *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + -1;
              }
            }
          }
        }
      }
      else if (uVar13 == 0x4b1) {
        uVar13 = (uint)(*pbVar17 >> 2);
        if (uVar13 != 0) {
          local_8c = (undefined1 *)uVar13;
          do {
            *(int *)(unaff_EBX + 0x18) = *(int *)(unaff_EBX + 0x18) + 2;
            puVar14 = *(undefined1 **)(unaff_EBX + 0x18);
            local_6c = (uint)CONCAT11(puVar14[-2],puVar14[-1]);
            *(undefined1 **)(unaff_EBX + 0x18) = puVar14 + 2;
            local_94 = (uint)CONCAT11(*puVar14,puVar14[1]);
            if (CONCAT11(*puVar14,puVar14[1]) != 0) {
              piVar16 = *(int **)(unaff_EBX + 0x20);
              if (piVar16 != (int *)0x0) {
                do {
                  iVar11 = *piVar16;
                  if ((*(int *)(iVar11 + 8) == 1) && (*(uint *)(iVar11 + 0x10) == local_6c)) break;
                  piVar16 = (int *)piVar16[1];
                  iVar11 = 0;
                } while (piVar16 != (int *)0x0);
                if (iVar11 != 0) goto LAB_008f8e6a;
              }
              iVar11 = FUN_008f60db();
              if (iVar11 != 0) {
                *(uint *)(iVar11 + 0x10) = local_6c & 0xffff;
                *(int *)(iVar11 + 0x14) = (int)(short)local_94;
                *(undefined4 *)(iVar11 + 8) = 1;
                *(byte **)(iVar11 + 0xc) = pbVar17 + -2;
                *(int *)(iVar11 + 0x2c) = unaff_EBX;
                if (*(int *)(unaff_EBX + 0x24) == 0) {
                  *(int *)(unaff_EBX + 0x20) = iVar11;
                }
                else {
                  *(undefined4 *)(iVar11 + 4) = 0;
                  *(int *)(*(int *)(unaff_EBX + 0x24) + 4) = iVar11;
                }
                *(int *)(unaff_EBX + 0x28) = *(int *)(unaff_EBX + 0x28) + 1;
                *(int *)(unaff_EBX + 0x24) = iVar11;
              }
            }
LAB_008f8e6a:
            local_8c = (undefined1 *)((int)local_8c - 1);
          } while (local_8c != (undefined1 *)0x0);
          local_8c = (undefined1 *)0x0;
        }
      }
      else if (uVar13 - 0x4e2 < 4) {
        if (param_5 == 0) {
LAB_008f8da7:
          pbVar17 = pbVar22 + uVar20;
LAB_008f917f:
          *(byte **)(unaff_EBX + 0x18) = pbVar17;
        }
        else {
          uVar21 = 0;
          local_6c = 0;
          sVar18 = -1;
          if (uVar13 == 0x4e3) {
            *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
            uVar21 = CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
LAB_008f8cea:
            if (sVar18 != -1) {
              FUN_00905859(*(int *)(local_80 + 0x1c) + 0x6e0,sVar18,&local_ac);
              local_6c = local_ac;
            }
          }
          else {
            if (uVar13 == 0x4e4) {
              *(byte **)(unaff_EBX + 0x18) = pbVar17 + 3;
              sVar18 = CONCAT11(pbVar17[1],pbVar17[2]);
              goto LAB_008f8cea;
            }
            if (uVar13 == 0x4e5) {
              *(byte **)(unaff_EBX + 0x18) = pbVar17 + 5;
              uVar21 = CONCAT31(CONCAT21(CONCAT11(pbVar17[1],pbVar17[2]),pbVar17[3]),pbVar17[4]);
              *(byte **)(unaff_EBX + 0x18) = pbVar17 + 7;
              sVar18 = CONCAT11(pbVar17[5],pbVar17[6]);
              goto LAB_008f8cea;
            }
          }
          if (DAT_01ff3dcc != (code *)0x0) {
            FUN_0091f250(&local_60,0,0x20);
            iVar11 = local_74;
            local_58 = *(undefined4 *)(*(int *)(local_74 + 4) + 0x44);
            local_50 = FUN_008f4679(*(int *)(local_74 + 4));
            local_4c = 0;
            local_60 = (*(int *)(iVar11 + 0x30) - *(int *)(unaff_EBX + 0x40)) + local_78;
            local_5c = local_60 >> 0x1f;
            local_54 = local_6c;
            local_48 = uVar21;
            (*DAT_01ff3dcc)(DAT_01ff3dd0,&local_60);
          }
          in_EDX = local_80;
        }
      }
      else {
LAB_008f9045:
        *(byte **)(unaff_EBX + 0x18) = pbVar22 + uVar20;
        pcVar23 = "W2010012501:Not support command(%d)";
LAB_008f9054:
        FUN_0091ebd3(1,pcVar23,uVar13);
      }
      goto LAB_008f8d72;
    }
  }
LAB_008f8d8b:
  *local_bc = param_4;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
LAB_008f94f5:
  *(undefined4 *)(iVar15 + 8) = 4;
  *(int *)(iVar15 + 0x14) = iVar11;
LAB_008f8d72:
  if (*(int *)(unaff_EBX + 0x40) < 0) {
    local_98 = 0;
  }
  if (local_98 == 0) goto LAB_008f8d8b;
  goto LAB_008f88e9;
}

