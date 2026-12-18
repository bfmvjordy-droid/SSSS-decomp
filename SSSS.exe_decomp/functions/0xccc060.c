// rea decompile_all
// name: FUN_00ccc060
// address: 0xccc060
// body: available
// range: 0xccc060-0xccc7bc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccc060(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  int local_7c;
  
  if (param_1[6] != 0) {
    iVar2 = param_2[1];
    local_7c = 0;
    do {
      pfVar10 = (float *)(param_1[6] * 0x30 + *param_1);
      local_b0 = *pfVar10;
      local_ac = pfVar10[1];
      local_a8 = pfVar10[2];
      local_a0 = pfVar10[4];
      local_9c = pfVar10[5];
      local_98 = pfVar10[6];
      if ((float)param_3[4] <= local_a0) {
        if ((float)param_3[5] <= local_9c) {
          if ((float)param_3[6] <= local_98) {
            if (local_b0 <= (float)param_3[8]) {
              if (local_ac <= (float)param_3[9]) {
                bVar14 = local_a8 <= (float)param_3[10];
              }
              else {
                bVar14 = false;
              }
            }
            else {
              bVar14 = false;
            }
          }
          else {
            bVar14 = false;
          }
        }
        else {
          bVar14 = false;
        }
      }
      else {
        bVar14 = false;
      }
      if ((float)param_3[0xc] <= local_a0) {
        if ((float)param_3[0xd] <= local_9c) {
          if ((float)param_3[0xe] <= local_98) {
            if (local_b0 <= (float)param_3[0x10]) {
              if (local_ac <= (float)param_3[0x11]) {
                if (local_a8 <= (float)param_3[0x12]) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
              }
              else {
                bVar6 = false;
              }
            }
            else {
              bVar6 = false;
            }
          }
          else {
            bVar6 = false;
          }
        }
        else {
          bVar6 = false;
        }
      }
      else {
        bVar6 = false;
      }
      if (bVar6 || bVar14) {
LAB_00ccc1f8:
        while (pfVar10[9] != 0.0) {
          iVar3 = *param_1;
          fVar4 = pfVar10[10];
          iVar12 = (int)pfVar10[9] * 0x30;
          local_b0 = *(float *)(iVar12 + iVar3);
          pfVar10 = (float *)(iVar12 + iVar3);
          local_ac = pfVar10[1];
          local_a8 = pfVar10[2];
          local_a0 = pfVar10[4];
          pfVar11 = (float *)((int)fVar4 * 0x30 + iVar3);
          local_9c = pfVar10[5];
          local_98 = pfVar10[6];
          if ((float)param_3[4] <= local_a0) {
            if ((float)param_3[5] <= local_9c) {
              if ((float)param_3[6] <= local_98) {
                if (local_b0 <= (float)param_3[8]) {
                  if (local_ac <= (float)param_3[9]) {
                    bVar14 = local_a8 <= (float)param_3[10];
                  }
                  else {
                    bVar14 = false;
                  }
                }
                else {
                  bVar14 = false;
                }
              }
              else {
                bVar14 = false;
              }
            }
            else {
              bVar14 = false;
            }
          }
          else {
            bVar14 = false;
          }
          if ((float)param_3[0xc] <= local_a0) {
            if ((float)param_3[0xd] <= local_9c) {
              if ((float)param_3[0xe] <= local_98) {
                if (local_b0 <= (float)param_3[0x10]) {
                  if (local_ac <= (float)param_3[0x11]) {
                    if (local_a8 <= (float)param_3[0x12]) {
                      bVar6 = true;
                    }
                    else {
                      bVar6 = false;
                    }
                  }
                  else {
                    bVar6 = false;
                  }
                }
                else {
                  bVar6 = false;
                }
              }
              else {
                bVar6 = false;
              }
            }
            else {
              bVar6 = false;
            }
          }
          else {
            bVar6 = false;
          }
          if ((float)param_3[4] <= pfVar11[4]) {
            if ((float)param_3[5] <= pfVar11[5]) {
              if ((float)param_3[6] <= pfVar11[6]) {
                if (*pfVar11 <= (float)param_3[8]) {
                  if (pfVar11[1] <= (float)param_3[9]) {
                    bVar15 = pfVar11[2] <= (float)param_3[10];
                  }
                  else {
                    bVar15 = false;
                  }
                }
                else {
                  bVar15 = false;
                }
              }
              else {
                bVar15 = false;
              }
            }
            else {
              bVar15 = false;
            }
          }
          else {
            bVar15 = false;
          }
          if ((float)param_3[0xc] <= pfVar11[4]) {
            if ((float)param_3[0xd] <= pfVar11[5]) {
              if ((float)param_3[0xe] <= pfVar11[6]) {
                if (*pfVar11 <= (float)param_3[0x10]) {
                  if (pfVar11[1] <= (float)param_3[0x11]) {
                    if (pfVar11[2] <= (float)param_3[0x12]) {
                      bVar7 = true;
                    }
                    else {
                      bVar7 = false;
                    }
                  }
                  else {
                    bVar7 = false;
                  }
                }
                else {
                  bVar7 = false;
                }
              }
              else {
                bVar7 = false;
              }
            }
            else {
              bVar7 = false;
            }
          }
          else {
            bVar7 = false;
          }
          switch(-(bVar7 || bVar15) & 2U | (bVar6 || bVar14)) {
          default:
            goto switchD_00ccc53d_caseD_0;
          case 1:
            local_ac = pfVar10[1];
            local_b0 = *pfVar10;
            local_a8 = pfVar10[2];
            local_a0 = pfVar10[4];
            local_9c = pfVar10[5];
            local_98 = pfVar10[6];
            break;
          case 2:
            goto switchD_00ccc53d_caseD_2;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
            }
            iVar3 = param_2[1];
            param_2[1] = iVar3 + 1;
            *(float *)(*param_2 + iVar3 * 4) = fVar4;
          }
        }
        if ((float)param_3[0xc] <= local_a0) {
          if ((float)param_3[0xd] <= local_9c) {
            if ((float)param_3[0xe] <= local_98) {
              if (local_b0 <= (float)param_3[0x10]) {
                if (local_ac <= (float)param_3[0x11]) {
                  if (local_a8 <= (float)param_3[0x12]) {
                    cVar8 = '\x01';
                  }
                  else {
                    cVar8 = '\0';
                  }
                }
                else {
                  cVar8 = '\0';
                }
              }
              else {
                cVar8 = '\0';
              }
            }
            else {
              cVar8 = '\0';
            }
          }
          else {
            cVar8 = '\0';
          }
        }
        else {
          cVar8 = '\0';
        }
        if ((float)param_3[4] <= local_a0) {
          if ((float)param_3[5] <= local_9c) {
            if ((float)param_3[6] <= local_98) {
              if (local_b0 <= (float)param_3[8]) {
                if (local_ac <= (float)param_3[9]) {
                  if (local_a8 <= (float)param_3[10]) {
                    bVar9 = 1;
                  }
                  else {
                    bVar9 = 0;
                  }
                }
                else {
                  bVar9 = 0;
                }
              }
              else {
                bVar9 = 0;
              }
            }
            else {
              bVar9 = 0;
            }
          }
          else {
            bVar9 = 0;
          }
        }
        else {
          bVar9 = 0;
        }
        piVar5 = (int *)*param_3;
        iVar3 = *(int *)(*piVar5 + (int)pfVar10[10] * 8);
        if (iVar3 != piVar5[3]) {
          bVar9 = bVar9 | -cVar8 & 2U;
          if (bVar9 == 1) {
            piVar13 = (int *)piVar5[2];
            bVar14 = piVar13[1] == (piVar13[2] & 0x3fffffffU);
          }
          else {
            if (bVar9 != 2) goto switchD_00ccc53d_caseD_0;
            piVar13 = (int *)piVar5[1];
            bVar14 = piVar13[1] == (piVar13[2] & 0x3fffffffU);
          }
          if (bVar14) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar13,8);
          }
          piVar1 = (int *)(*piVar13 + piVar13[1] * 8);
          piVar13[1] = piVar13[1] + 1;
          iVar12 = piVar5[3];
          piVar1[1] = iVar3;
          *piVar1 = iVar12;
        }
switchD_00ccc53d_caseD_0:
        iVar3 = param_2[1];
        if (iVar2 < iVar3) {
          param_2[1] = iVar3 + -1;
          pfVar11 = (float *)(*(int *)(*param_2 + -4 + iVar3 * 4) * 0x30 + *param_1);
switchD_00ccc53d_caseD_2:
          pfVar10 = pfVar11;
          local_b0 = *pfVar10;
          local_ac = pfVar10[1];
          local_a8 = pfVar10[2];
          local_a0 = pfVar10[4];
          local_9c = pfVar10[5];
          local_98 = pfVar10[6];
          goto LAB_00ccc1f8;
        }
      }
      local_7c = local_7c + 1;
    } while (local_7c < 1);
  }
  return;
}

