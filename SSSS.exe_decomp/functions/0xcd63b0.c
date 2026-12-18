// rea decompile_all
// name: FUN_00cd63b0
// address: 0xcd63b0
// body: available
// range: 0xcd63b0-0xcd680d inclusive
// range: 0xcd6810-0xcd7154 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cd63b0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_120;
  int local_f0;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  int local_7c;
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
  
  if (param_1[6] != 0) {
    iVar1 = param_2[1];
    local_120 = 0;
    do {
      iVar17 = param_1[6];
      iVar12 = *param_1;
      iVar16 = iVar17 * 0x30;
      local_f0 = iVar12 + iVar16;
      uVar15 = 0;
      iVar18 = 0;
      if (0 < param_3[3]) {
        iVar13 = 0;
        do {
          pfVar10 = (float *)(param_3[2] + iVar13);
          fVar4 = *(float *)(param_3[2] + iVar13) * *(float *)(iVar12 + iVar16);
          fVar5 = pfVar10[1] * *(float *)(iVar12 + 4 + iVar16);
          fVar6 = pfVar10[2] * *(float *)(local_f0 + 8);
          local_70 = *pfVar10 * *(float *)(local_f0 + 0x10);
          local_6c = pfVar10[1] * *(float *)(local_f0 + 0x14);
          local_68 = pfVar10[2] * *(float *)(local_f0 + 0x18);
          local_40 = local_70;
          if (fVar4 <= local_70) {
            local_40 = fVar4;
          }
          local_3c = local_6c;
          if (fVar5 <= local_6c) {
            local_3c = fVar5;
          }
          local_38 = local_68;
          if (fVar6 <= local_68) {
            local_38 = fVar6;
          }
          if (local_70 < fVar4) {
            local_70 = fVar4;
          }
          if (local_6c < fVar5) {
            local_6c = fVar5;
          }
          if (local_68 < fVar6) {
            local_68 = fVar6;
          }
          fVar4 = local_40 + local_3c + local_38 + pfVar10[3];
          if ((int)((local_70 + local_6c + local_68 + pfVar10[3]) * fVar4) < 0) {
            uVar11 = 2;
          }
          else if (0.0 < fVar4) {
            uVar11 = 0;
          }
          else {
            uVar11 = 1;
          }
          uVar15 = uVar15 | uVar11;
          if (uVar11 == 0) goto LAB_00cd67b0;
          iVar18 = iVar18 + 1;
          iVar13 = iVar13 + 0x10;
        } while (iVar18 < param_3[3]);
      }
      if ((uVar15 & 2) == 0) {
        piVar2 = (int *)param_3[1];
        if (iVar17 != 0) {
          iVar12 = *piVar2;
          iVar18 = *(int *)(iVar12 + 0x24 + iVar16);
          if (iVar18 == 0) {
            iVar17 = *(int *)(iVar12 + 0x28 + iVar16);
            piVar2 = (int *)((int *)*param_3)[1];
            iVar12 = *(int *)*param_3;
            if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
            }
            *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar12 + iVar17 * 8);
            piVar2[1] = piVar2[1] + 1;
          }
          else {
            do {
              if (*(int *)(iVar12 + 0x24 + iVar18 * 0x30) == 0) {
                iVar16 = *(int *)*param_3;
                iVar12 = *(int *)(iVar12 + 0x28 + iVar18 * 0x30);
                piVar3 = (int *)((int *)*param_3)[1];
                if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                }
                *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar16 + iVar12 * 8);
                piVar3[1] = piVar3[1] + 1;
              }
              iVar12 = *piVar2;
              iVar16 = *(int *)(iVar12 + 0x24 + iVar18 * 0x30);
              if (iVar16 == 0) {
                iVar16 = *(int *)(iVar12 + 0x20 + iVar18 * 0x30);
                while ((iVar13 = iVar16, iVar13 != iVar17 &&
                       (*(int *)(iVar12 + 0x28 + iVar13 * 0x30) == iVar18))) {
                  iVar16 = *(int *)(iVar12 + 0x20 + iVar13 * 0x30);
                  iVar18 = iVar13;
                }
                if (iVar13 == 0) {
                  iVar16 = iVar18;
                }
                else {
                  iVar16 = *(int *)(iVar12 + 0x28 + iVar13 * 0x30);
                }
                if ((iVar13 == iVar17) && (iVar16 == iVar18)) {
                  iVar16 = 0;
                }
              }
              iVar18 = iVar16;
            } while (iVar16 != 0);
          }
        }
      }
      else {
LAB_00cd6810:
        while( true ) {
          iVar17 = *(int *)(local_f0 + 0x24);
          iVar12 = *(int *)(local_f0 + 0x28);
          if (iVar17 == 0) break;
          iVar16 = *param_1;
          local_d0 = *(float *)(iVar16 + iVar17 * 0x30);
          local_b0 = iVar16 + iVar17 * 0x30;
          local_cc = *(float *)(local_b0 + 4);
          local_c8 = *(float *)(local_b0 + 8);
          local_c4 = *(undefined4 *)(local_b0 + 0xc);
          local_c0 = *(float *)(local_b0 + 0x10);
          iVar18 = iVar12 * 0x30;
          local_bc = *(float *)(local_b0 + 0x14);
          local_b8 = *(float *)(local_b0 + 0x18);
          local_b4 = *(undefined4 *)(local_b0 + 0x1c);
          local_80 = (float *)(iVar18 + iVar16);
          local_a0 = *local_80;
          local_9c = local_80[1];
          local_98 = local_80[2];
          local_94 = local_80[3];
          local_90 = local_80[4];
          local_8c = local_80[5];
          local_88 = local_80[6];
          local_84 = local_80[7];
          uVar15 = 0;
          iVar16 = 0;
          local_ac = iVar17;
          local_7c = iVar12;
          if (0 < param_3[3]) {
            iVar13 = 0;
            do {
              pfVar10 = (float *)(param_3[2] + iVar13);
              fVar4 = *(float *)(param_3[2] + iVar13) * local_d0;
              fVar5 = pfVar10[1] * local_cc;
              fVar6 = pfVar10[2] * local_c8;
              local_50 = local_c0 * *pfVar10;
              local_4c = local_bc * pfVar10[1];
              local_48 = local_b8 * pfVar10[2];
              local_20 = local_50;
              if (fVar4 <= local_50) {
                local_20 = fVar4;
              }
              local_1c = local_4c;
              if (fVar5 <= local_4c) {
                local_1c = fVar5;
              }
              local_18 = local_48;
              if (fVar6 <= local_48) {
                local_18 = fVar6;
              }
              if (local_50 < fVar4) {
                local_50 = fVar4;
              }
              if (local_4c < fVar5) {
                local_4c = fVar5;
              }
              if (local_48 < fVar6) {
                local_48 = fVar6;
              }
              fVar4 = local_20 + local_1c + local_18 + pfVar10[3];
              if ((int)((local_50 + local_4c + local_48 + pfVar10[3]) * fVar4) < 0) {
                uVar11 = 2;
              }
              else if (0.0 < fVar4) {
                uVar11 = 0;
              }
              else {
                uVar11 = 1;
              }
              uVar15 = uVar15 | uVar11;
              if (uVar11 == 0) goto LAB_00cd6ca4;
              iVar16 = iVar16 + 1;
              iVar13 = iVar13 + 0x10;
            } while (iVar16 < param_3[3]);
          }
          if ((uVar15 & 2) == 0) {
            piVar2 = (int *)param_3[1];
            if (iVar17 != 0) {
              iVar16 = *piVar2;
              iVar13 = *(int *)(iVar16 + 0x24 + iVar17 * 0x30);
              if (iVar13 == 0) {
                piVar2 = (int *)((int *)*param_3)[1];
                iVar17 = *(int *)(iVar16 + 0x28 + iVar17 * 0x30);
                iVar16 = *(int *)*param_3;
                if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
                }
                *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar16 + iVar17 * 8);
                piVar2[1] = piVar2[1] + 1;
              }
              else {
                do {
                  if (*(int *)(iVar16 + 0x24 + iVar13 * 0x30) == 0) {
                    iVar14 = *(int *)*param_3;
                    iVar16 = *(int *)(iVar16 + 0x28 + iVar13 * 0x30);
                    piVar3 = (int *)((int *)*param_3)[1];
                    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                    }
                    *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar14 + iVar16 * 8);
                    piVar3[1] = piVar3[1] + 1;
                  }
                  iVar16 = *piVar2;
                  iVar14 = *(int *)(iVar16 + 0x24 + iVar13 * 0x30);
                  if (iVar14 == 0) {
                    iVar14 = *(int *)(iVar16 + 0x20 + iVar13 * 0x30);
                    while ((iVar9 = iVar14, iVar9 != iVar17 &&
                           (*(int *)(iVar16 + 0x28 + iVar9 * 0x30) == iVar13))) {
                      iVar14 = *(int *)(iVar16 + 0x20 + iVar9 * 0x30);
                      iVar13 = iVar9;
                    }
                    if (iVar9 == 0) {
                      iVar14 = iVar13;
                    }
                    else {
                      iVar14 = *(int *)(iVar16 + 0x28 + iVar9 * 0x30);
                    }
                    if ((iVar9 == iVar17) && (iVar14 == iVar13)) {
                      iVar14 = 0;
                    }
                  }
                  iVar13 = iVar14;
                } while (iVar14 != 0);
              }
            }
LAB_00cd6ca4:
            bVar8 = 0;
          }
          else {
            bVar8 = 1;
          }
          uVar15 = 0;
          iVar17 = 0;
          if (0 < param_3[3]) {
            iVar16 = 0;
            do {
              pfVar10 = (float *)(param_3[2] + iVar16);
              fVar4 = *(float *)(param_3[2] + iVar16) * local_a0;
              fVar5 = local_9c * pfVar10[1];
              fVar6 = local_98 * pfVar10[2];
              local_60 = *pfVar10 * local_90;
              local_5c = local_8c * pfVar10[1];
              local_58 = local_88 * pfVar10[2];
              local_30 = local_60;
              if (fVar4 <= local_60) {
                local_30 = fVar4;
              }
              local_2c = local_5c;
              if (fVar5 <= local_5c) {
                local_2c = fVar5;
              }
              local_28 = local_58;
              if (fVar6 <= local_58) {
                local_28 = fVar6;
              }
              if (local_60 < fVar4) {
                local_60 = fVar4;
              }
              if (local_5c < fVar5) {
                local_5c = fVar5;
              }
              if (local_58 < fVar6) {
                local_58 = fVar6;
              }
              fVar4 = local_30 + local_2c + local_28 + pfVar10[3];
              if ((int)((local_60 + local_5c + local_58 + pfVar10[3]) * fVar4) < 0) {
                uVar11 = 2;
              }
              else if (0.0 < fVar4) {
                uVar11 = 0;
              }
              else {
                uVar11 = 1;
              }
              uVar15 = uVar15 | uVar11;
              if (uVar11 == 0) goto LAB_00cd704d;
              iVar17 = iVar17 + 1;
              iVar16 = iVar16 + 0x10;
            } while (iVar17 < param_3[3]);
          }
          if ((uVar15 & 2) == 0) {
            piVar2 = (int *)param_3[1];
            if (iVar12 != 0) {
              iVar17 = *piVar2;
              iVar16 = *(int *)(iVar17 + 0x24 + iVar18);
              if (iVar16 == 0) {
                piVar2 = (int *)((int *)*param_3)[1];
                iVar17 = *(int *)(iVar17 + 0x28 + iVar18);
                iVar16 = *(int *)*param_3;
                if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
                  FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
                }
                *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar16 + iVar17 * 8);
                piVar2[1] = piVar2[1] + 1;
              }
              else {
                do {
                  if (*(int *)(iVar17 + 0x24 + iVar16 * 0x30) == 0) {
                    iVar18 = *(int *)*param_3;
                    iVar17 = *(int *)(iVar17 + 0x28 + iVar16 * 0x30);
                    piVar3 = (int *)((int *)*param_3)[1];
                    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
                      FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
                    }
                    *(undefined4 *)(*piVar3 + piVar3[1] * 4) = *(undefined4 *)(iVar18 + iVar17 * 8);
                    piVar3[1] = piVar3[1] + 1;
                  }
                  iVar17 = *piVar2;
                  iVar18 = *(int *)(iVar17 + 0x24 + iVar16 * 0x30);
                  if (iVar18 == 0) {
                    iVar18 = *(int *)(iVar17 + 0x20 + iVar16 * 0x30);
                    while ((iVar13 = iVar18, iVar13 != iVar12 &&
                           (*(int *)(iVar17 + 0x28 + iVar13 * 0x30) == iVar16))) {
                      iVar18 = *(int *)(iVar17 + 0x20 + iVar13 * 0x30);
                      iVar16 = iVar13;
                    }
                    if (iVar13 == 0) {
                      iVar18 = iVar16;
                    }
                    else {
                      iVar18 = *(int *)(iVar17 + 0x28 + iVar13 * 0x30);
                    }
                    if ((iVar13 == iVar12) && (iVar18 == iVar16)) {
                      iVar18 = 0;
                    }
                  }
                  iVar16 = iVar18;
                } while (iVar18 != 0);
              }
            }
LAB_00cd704d:
            cVar7 = '\0';
          }
          else {
            cVar7 = '\x01';
          }
          switch(-cVar7 & 2U | bVar8) {
          default:
            goto switchD_00cd706a_caseD_0;
          case 2:
            FUN_00a95610(&local_a0);
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
            }
            iVar17 = param_2[1];
            param_2[1] = iVar17 + 1;
            *(int *)(*param_2 + iVar17 * 4) = iVar12;
          case 1:
            FUN_00a95610(&local_d0);
          }
        }
        piVar2 = (int *)((int *)*param_3)[1];
        iVar17 = *(int *)*param_3;
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar17 + iVar12 * 8);
        piVar2[1] = piVar2[1] + 1;
switchD_00cd706a_caseD_0:
        iVar17 = param_2[1];
        if (iVar1 < iVar17) {
          param_2[1] = iVar17 + -1;
          local_f0 = *(int *)(*param_2 + -4 + iVar17 * 4) * 0x30 + *param_1;
          goto LAB_00cd6810;
        }
      }
LAB_00cd67b0:
      local_120 = local_120 + 1;
    } while (local_120 < 1);
  }
  return;
}

