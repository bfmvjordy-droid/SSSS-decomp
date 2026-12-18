// rea decompile_all
// name: FUN_00d01730
// address: 0xd01730
// body: available
// range: 0xd01730-0xd01766 inclusive
// range: 0xd01770-0xd01bb3 inclusive
// range: 0xd01bc0-0xd01f6c inclusive
// range: 0xd01f70-0xd0254f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d01730(int *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  ushort uVar9;
  byte bVar10;
  ushort uVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  int iVar19;
  uint local_1f8;
  int local_154;
  float *local_e0;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int local_b0;
  ushort local_ac;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  int local_80;
  ushort local_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((short)param_1[6] != 0) {
    iVar2 = param_2[1];
    local_154 = 0;
    do {
      uVar1 = *(ushort *)(param_1 + 6);
      local_e0 = (float *)((uint)uVar1 * 0x20 + *param_1);
      uVar15 = 0;
      iVar19 = 0;
      if (0 < param_3[3]) {
        iVar14 = 0;
        do {
          pfVar12 = (float *)(param_3[2] + iVar14);
          fVar5 = *(float *)(param_3[2] + iVar14) * *local_e0;
          fVar6 = local_e0[1] * pfVar12[1];
          fVar7 = local_e0[2] * pfVar12[2];
          local_40 = *pfVar12 * local_e0[4];
          local_3c = local_e0[5] * pfVar12[1];
          local_38 = local_e0[6] * pfVar12[2];
          local_70 = local_40;
          if (fVar5 <= local_40) {
            local_70 = fVar5;
          }
          local_6c = local_3c;
          if (fVar6 <= local_3c) {
            local_6c = fVar6;
          }
          local_68 = local_38;
          if (fVar7 <= local_38) {
            local_68 = fVar7;
          }
          if (local_40 < fVar5) {
            local_40 = fVar5;
          }
          if (local_3c < fVar6) {
            local_3c = fVar6;
          }
          if (local_38 < fVar7) {
            local_38 = fVar7;
          }
          fVar5 = local_70 + local_6c + local_68 + pfVar12[3];
          if ((int)((local_40 + local_3c + local_38 + pfVar12[3]) * fVar5) < 0) {
            uVar13 = 2;
          }
          else if (0.0 < fVar5) {
            uVar13 = 0;
          }
          else {
            uVar13 = 1;
          }
          uVar15 = uVar15 | uVar13;
          if (uVar13 == 0) goto LAB_00d01b59;
          iVar19 = iVar19 + 1;
          iVar14 = iVar14 + 0x10;
        } while (iVar19 < param_3[3]);
      }
      if ((uVar15 & 2) == 0) {
        piVar3 = (int *)param_3[1];
        if (uVar1 != 0) {
          iVar19 = *piVar3;
          iVar14 = (uint)uVar1 * 0x20;
          uVar17 = *(ushort *)(iVar14 + 0x1c + iVar19);
          if (uVar17 == 0) {
            piVar3 = (int *)((int *)*param_3)[1];
            uVar1 = *(ushort *)(iVar14 + iVar19 + 0x1e);
            iVar19 = *(int *)*param_3;
            if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
            }
            *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar19 + (uint)uVar1 * 8);
            piVar3[1] = piVar3[1] + 1;
          }
          else {
            do {
              local_1f8 = (uint)uVar17;
              iVar14 = local_1f8 * 0x20;
              if (*(short *)(iVar19 + 0x1c + iVar14) == 0) {
                iVar16 = *(int *)*param_3;
                uVar18 = *(ushort *)(iVar19 + 0x1e + iVar14);
                piVar4 = (int *)((int *)*param_3)[1];
                if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                }
                *(undefined4 *)(*piVar4 + piVar4[1] * 4) =
                     *(undefined4 *)(iVar16 + (uint)uVar18 * 8);
                piVar4[1] = piVar4[1] + 1;
              }
              iVar19 = *piVar3;
              uVar18 = *(ushort *)(iVar19 + 0x1c + iVar14);
              if (uVar18 == 0) {
                uVar18 = *(ushort *)(iVar19 + 0xc + iVar14);
                while (uVar11 = uVar18, uVar11 != uVar1) {
                  uVar17 = (ushort)local_1f8;
                  if (*(ushort *)((uint)uVar11 * 0x20 + 0x1e + iVar19) != uVar17) break;
                  local_1f8 = (uint)uVar11;
                  uVar17 = uVar11;
                  uVar18 = *(ushort *)((uint)uVar11 * 0x20 + 0xc + iVar19);
                }
                if (uVar11 == 0) {
                  uVar18 = uVar17;
                }
                else {
                  uVar18 = *(ushort *)((uint)uVar11 * 0x20 + 0x1e + iVar19);
                }
                if ((uVar11 == uVar1) && (uVar18 == uVar17)) {
                  uVar18 = 0;
                }
              }
              uVar17 = uVar18;
            } while (uVar18 != 0);
          }
        }
      }
      else {
LAB_00d01bc0:
        while( true ) {
          uVar1 = *(ushort *)(local_e0 + 7);
          if (uVar1 == 0) break;
          iVar19 = *param_1;
          iVar14 = (uint)uVar1 * 0x20;
          local_d0 = *(float *)(iVar14 + iVar19);
          local_b0 = iVar14 + iVar19;
          local_cc = *(float *)(local_b0 + 4);
          local_c0 = *(float *)(local_b0 + 0x10);
          local_bc = *(float *)(local_b0 + 0x14);
          local_c8 = *(float *)(local_b0 + 8);
          local_b8 = *(float *)(local_b0 + 0x18);
          local_c4 = *(undefined4 *)(local_b0 + 0xc);
          uVar17 = *(ushort *)((int)local_e0 + 0x1e);
          local_b4 = 0;
          local_80 = (uint)uVar17 * 0x20;
          local_a0 = *(float *)(local_80 + iVar19);
          local_80 = local_80 + iVar19;
          local_9c = *(float *)(local_80 + 4);
          local_90 = *(float *)(local_80 + 0x10);
          local_98 = *(float *)(local_80 + 8);
          local_8c = *(float *)(local_80 + 0x14);
          local_88 = *(float *)(local_80 + 0x18);
          local_94 = *(undefined4 *)(local_80 + 0xc);
          uVar15 = 0;
          iVar19 = 0;
          local_84 = 0;
          local_ac = uVar1;
          local_7c = uVar17;
          if (0 < param_3[3]) {
            iVar16 = 0;
            do {
              fVar5 = local_d0 * *(float *)(param_3[2] + iVar16);
              pfVar12 = (float *)(param_3[2] + iVar16);
              fVar6 = pfVar12[1] * local_cc;
              fVar7 = pfVar12[2] * local_c8;
              local_50 = local_c0 * *pfVar12;
              local_4c = local_bc * pfVar12[1];
              local_48 = local_b8 * pfVar12[2];
              local_20 = local_50;
              if (fVar5 <= local_50) {
                local_20 = fVar5;
              }
              local_1c = local_4c;
              if (fVar6 <= local_4c) {
                local_1c = fVar6;
              }
              local_18 = local_48;
              if (fVar7 <= local_48) {
                local_18 = fVar7;
              }
              if (local_50 < fVar5) {
                local_50 = fVar5;
              }
              if (local_4c < fVar6) {
                local_4c = fVar6;
              }
              if (local_48 < fVar7) {
                local_48 = fVar7;
              }
              fVar5 = local_20 + local_1c + local_18 + pfVar12[3];
              if ((int)((local_50 + local_4c + local_48 + pfVar12[3]) * fVar5) < 0) {
                uVar13 = 2;
              }
              else if (0.0 < fVar5) {
                uVar13 = 0;
              }
              else {
                uVar13 = 1;
              }
              uVar15 = uVar15 | uVar13;
              if (uVar13 == 0) goto LAB_00d02077;
              iVar19 = iVar19 + 1;
              iVar16 = iVar16 + 0x10;
            } while (iVar19 < param_3[3]);
          }
          if ((uVar15 & 2) == 0) {
            piVar3 = (int *)param_3[1];
            if (uVar1 != 0) {
              iVar19 = *piVar3;
              uVar18 = *(ushort *)(iVar19 + 0x1c + iVar14);
              if (uVar18 == 0) {
                piVar3 = (int *)((int *)*param_3)[1];
                uVar1 = *(ushort *)(iVar19 + 0x1e + iVar14);
                iVar19 = *(int *)*param_3;
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar19 + (uint)uVar1 * 8)
                ;
                piVar3[1] = piVar3[1] + 1;
              }
              else {
                do {
                  local_1f8 = (uint)uVar18;
                  iVar14 = local_1f8 * 0x20;
                  if (*(short *)(iVar19 + 0x1c + iVar14) == 0) {
                    piVar4 = (int *)((int *)*param_3)[1];
                    iVar16 = *(int *)*param_3;
                    uVar11 = *(ushort *)(iVar19 + 0x1e + iVar14);
                    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                    }
                    *(undefined4 *)(*piVar4 + piVar4[1] * 4) =
                         *(undefined4 *)(iVar16 + (uint)uVar11 * 8);
                    piVar4[1] = piVar4[1] + 1;
                  }
                  iVar19 = *piVar3;
                  uVar11 = *(ushort *)(iVar19 + 0x1c + iVar14);
                  if (uVar11 == 0) {
                    uVar11 = *(ushort *)(iVar19 + 0xc + iVar14);
                    while (uVar9 = uVar11, uVar9 != uVar1) {
                      uVar18 = (ushort)local_1f8;
                      if (*(ushort *)((uint)uVar9 * 0x20 + 0x1e + iVar19) != uVar18) break;
                      local_1f8 = (uint)uVar9;
                      uVar18 = uVar9;
                      uVar11 = *(ushort *)((uint)uVar9 * 0x20 + 0xc + iVar19);
                    }
                    if (uVar9 == 0) {
                      uVar11 = uVar18;
                    }
                    else {
                      uVar11 = *(ushort *)((uint)uVar9 * 0x20 + 0x1e + iVar19);
                    }
                    if ((uVar9 == uVar1) && (uVar11 == uVar18)) {
                      uVar11 = 0;
                    }
                  }
                  uVar18 = uVar11;
                } while (uVar11 != 0);
              }
            }
LAB_00d02077:
            bVar10 = 0;
          }
          else {
            bVar10 = 1;
          }
          uVar15 = 0;
          iVar19 = 0;
          if (0 < param_3[3]) {
            iVar14 = 0;
            do {
              fVar5 = local_a0 * *(float *)(param_3[2] + iVar14);
              pfVar12 = (float *)(param_3[2] + iVar14);
              fVar6 = local_9c * pfVar12[1];
              fVar7 = local_98 * pfVar12[2];
              local_60 = local_90 * *pfVar12;
              local_5c = local_8c * pfVar12[1];
              local_58 = local_88 * pfVar12[2];
              local_30 = local_60;
              if (fVar5 <= local_60) {
                local_30 = fVar5;
              }
              local_2c = local_5c;
              if (fVar6 <= local_5c) {
                local_2c = fVar6;
              }
              local_28 = local_58;
              if (fVar7 <= local_58) {
                local_28 = fVar7;
              }
              if (local_60 < fVar5) {
                local_60 = fVar5;
              }
              if (local_5c < fVar6) {
                local_5c = fVar6;
              }
              if (local_58 < fVar7) {
                local_58 = fVar7;
              }
              fVar5 = local_30 + local_2c + local_28 + pfVar12[3];
              if ((int)((local_60 + local_5c + local_58 + pfVar12[3]) * fVar5) < 0) {
                uVar13 = 2;
              }
              else if (0.0 < fVar5) {
                uVar13 = 0;
              }
              else {
                uVar13 = 1;
              }
              uVar15 = uVar15 | uVar13;
              if (uVar13 == 0) goto LAB_00d02444;
              iVar19 = iVar19 + 1;
              iVar14 = iVar14 + 0x10;
            } while (iVar19 < param_3[3]);
          }
          if ((uVar15 & 2) == 0) {
            piVar3 = (int *)param_3[1];
            if (uVar17 != 0) {
              iVar19 = *piVar3;
              iVar14 = (uint)uVar17 * 0x20;
              uVar1 = *(ushort *)(iVar14 + 0x1c + iVar19);
              if (uVar1 == 0) {
                piVar3 = (int *)((int *)*param_3)[1];
                uVar1 = *(ushort *)(iVar14 + 0x1e + iVar19);
                iVar19 = *(int *)*param_3;
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar19 + (uint)uVar1 * 8)
                ;
                piVar3[1] = piVar3[1] + 1;
              }
              else {
                local_1f8 = (uint)uVar1;
                do {
                  iVar14 = local_1f8 * 0x20;
                  if (*(short *)(iVar19 + 0x1c + iVar14) == 0) {
                    piVar4 = (int *)((int *)*param_3)[1];
                    iVar16 = *(int *)*param_3;
                    uVar1 = *(ushort *)(iVar19 + 0x1e + iVar14);
                    if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar4,4);
                    }
                    *(undefined4 *)(*piVar4 + piVar4[1] * 4) =
                         *(undefined4 *)(iVar16 + (uint)uVar1 * 8);
                    piVar4[1] = piVar4[1] + 1;
                  }
                  iVar19 = *piVar3;
                  uVar1 = *(ushort *)(iVar19 + 0x1c + iVar14);
                  uVar15 = (uint)uVar1;
                  if (uVar1 == 0) {
                    uVar1 = *(ushort *)(iVar19 + 0xc + iVar14);
                    while( true ) {
                      uVar15 = (uint)uVar1;
                      uVar18 = (ushort)local_1f8;
                      if ((uVar1 == uVar17) ||
                         (*(ushort *)(uVar15 * 0x20 + 0x1e + iVar19) != uVar18)) break;
                      uVar1 = *(ushort *)(uVar15 * 0x20 + 0xc + iVar19);
                      local_1f8 = uVar15;
                    }
                    if (uVar1 == 0) {
                      uVar11 = uVar18;
                    }
                    else {
                      uVar11 = *(ushort *)(uVar15 * 0x20 + 0x1e + iVar19);
                    }
                    uVar15 = (uint)uVar11;
                    if ((uVar1 == uVar17) && (uVar11 == uVar18)) {
                      uVar15 = 0;
                    }
                  }
                  local_1f8 = uVar15;
                } while ((short)uVar15 != 0);
              }
            }
LAB_00d02444:
            cVar8 = '\0';
          }
          else {
            cVar8 = '\x01';
          }
          switch(-cVar8 & 2U | bVar10) {
          default:
            goto switchD_00d02461_caseD_0;
          case 2:
            FUN_00ce7230(&local_a0);
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
            }
            iVar19 = param_2[1];
            param_2[1] = iVar19 + 1;
            *(ushort *)(*param_2 + iVar19 * 2) = uVar17;
          case 1:
            FUN_00ce7230(&local_d0);
          }
        }
        piVar3 = (int *)((int *)*param_3)[1];
        iVar19 = *(int *)*param_3;
        uVar1 = *(ushort *)((int)local_e0 + 0x1e);
        if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
        }
        *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar19 + (uint)uVar1 * 8);
        piVar3[1] = piVar3[1] + 1;
switchD_00d02461_caseD_0:
        iVar19 = param_2[1];
        if (iVar2 < iVar19) {
          param_2[1] = iVar19 + -1;
          local_e0 = (float *)((uint)*(ushort *)(*param_2 + -2 + iVar19 * 2) * 0x20 + *param_1);
          goto LAB_00d01bc0;
        }
      }
LAB_00d01b59:
      local_154 = local_154 + 1;
    } while (local_154 < 1);
  }
  return;
}

