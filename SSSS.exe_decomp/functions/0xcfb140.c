// rea decompile_all
// name: FUN_00cfb140
// address: 0xcfb140
// body: available
// range: 0xcfb140-0xcfb870 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cfb140(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  char cVar13;
  bool bVar14;
  byte bVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int *piVar19;
  bool bVar20;
  bool bVar21;
  float local_b0;
  float local_ac;
  float local_a8;
  int local_80;
  
  if ((short)param_1[6] != 0) {
    iVar9 = param_2[1];
    local_80 = 0;
    do {
      pfVar16 = (float *)((uint)*(ushort *)(param_1 + 6) * 0x20 + *param_1);
      fVar2 = pfVar16[4];
      local_ac = pfVar16[1];
      fVar3 = pfVar16[5];
      local_b0 = *pfVar16;
      fVar4 = pfVar16[6];
      local_a8 = pfVar16[2];
      if ((float)param_3[4] <= fVar2) {
        if ((float)param_3[5] <= fVar3) {
          if ((float)param_3[6] <= fVar4) {
            if (local_b0 <= (float)param_3[8]) {
              if (local_ac <= (float)param_3[9]) {
                bVar21 = local_a8 <= (float)param_3[10];
              }
              else {
                bVar21 = false;
              }
            }
            else {
              bVar21 = false;
            }
          }
          else {
            bVar21 = false;
          }
        }
        else {
          bVar21 = false;
        }
      }
      else {
        bVar21 = false;
      }
      if ((float)param_3[0xc] <= fVar2) {
        if ((float)param_3[0xd] <= fVar3) {
          if ((float)param_3[0xe] <= fVar4) {
            if (local_b0 <= (float)param_3[0x10]) {
              if (local_ac <= (float)param_3[0x11]) {
                if (local_a8 <= (float)param_3[0x12]) {
                  bVar14 = true;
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
      }
      else {
        bVar14 = false;
      }
      if (bVar14 || bVar21) {
LAB_00cfb2d3:
        while (*(ushort *)(pfVar16 + 7) != 0) {
          uVar8 = *(ushort *)((int)pfVar16 + 0x1e);
          iVar10 = *param_1;
          iVar18 = (uint)*(ushort *)(pfVar16 + 7) * 0x20;
          local_b0 = *(float *)(iVar18 + iVar10);
          pfVar16 = (float *)(iVar18 + iVar10);
          fVar2 = pfVar16[4];
          fVar3 = pfVar16[5];
          pfVar17 = (float *)((uint)uVar8 * 0x20 + iVar10);
          fVar4 = pfVar16[6];
          local_ac = pfVar16[1];
          fVar5 = pfVar17[4];
          local_a8 = pfVar16[2];
          fVar6 = pfVar17[5];
          fVar7 = pfVar17[6];
          if ((float)param_3[4] <= fVar2) {
            if ((float)param_3[5] <= fVar3) {
              if ((float)param_3[6] <= fVar4) {
                if ((((float)param_3[8] < local_b0) || ((float)param_3[9] < local_ac)) ||
                   ((float)param_3[10] < local_a8)) {
                  bVar21 = false;
                }
                else {
                  bVar21 = true;
                }
              }
              else {
                bVar21 = false;
              }
            }
            else {
              bVar21 = false;
            }
          }
          else {
            bVar21 = false;
          }
          if ((float)param_3[0xc] <= fVar2) {
            if ((float)param_3[0xd] <= fVar3) {
              if ((float)param_3[0xe] <= fVar4) {
                if (local_b0 <= (float)param_3[0x10]) {
                  if (local_ac <= (float)param_3[0x11]) {
                    if (local_a8 <= (float)param_3[0x12]) {
                      bVar14 = true;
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
          }
          else {
            bVar14 = false;
          }
          if ((float)param_3[4] <= fVar5) {
            if ((float)param_3[5] <= fVar6) {
              if ((float)param_3[6] <= fVar7) {
                if (*pfVar17 <= (float)param_3[8]) {
                  if (pfVar17[1] <= (float)param_3[9]) {
                    bVar20 = pfVar17[2] <= (float)param_3[10];
                  }
                  else {
                    bVar20 = false;
                  }
                }
                else {
                  bVar20 = false;
                }
              }
              else {
                bVar20 = false;
              }
            }
            else {
              bVar20 = false;
            }
          }
          else {
            bVar20 = false;
          }
          if ((float)param_3[0xc] <= fVar5) {
            if ((float)param_3[0xd] <= fVar6) {
              if ((float)param_3[0xe] <= fVar7) {
                if (*pfVar17 <= (float)param_3[0x10]) {
                  if (pfVar17[1] <= (float)param_3[0x11]) {
                    if (pfVar17[2] <= (float)param_3[0x12]) {
                      bVar12 = true;
                    }
                    else {
                      bVar12 = false;
                    }
                  }
                  else {
                    bVar12 = false;
                  }
                }
                else {
                  bVar12 = false;
                }
              }
              else {
                bVar12 = false;
              }
            }
            else {
              bVar12 = false;
            }
          }
          else {
            bVar12 = false;
          }
          switch(-(bVar12 || bVar20) & 2U | (bVar14 || bVar21)) {
          default:
            goto switchD_00cfb5a3_caseD_0;
          case 1:
            local_b0 = *pfVar16;
            local_ac = pfVar16[1];
            local_a8 = pfVar16[2];
            break;
          case 2:
            local_b0 = *pfVar17;
            local_ac = pfVar17[1];
            local_a8 = pfVar17[2];
            pfVar16 = pfVar17;
            fVar2 = fVar5;
            fVar3 = fVar6;
            fVar4 = fVar7;
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
            }
            iVar10 = param_2[1];
            param_2[1] = iVar10 + 1;
            *(ushort *)(*param_2 + iVar10 * 2) = uVar8;
          }
        }
        if ((float)param_3[0xc] <= fVar2) {
          if ((float)param_3[0xd] <= fVar3) {
            if ((float)param_3[0xe] <= fVar4) {
              if (local_b0 <= (float)param_3[0x10]) {
                if (local_ac <= (float)param_3[0x11]) {
                  if (local_a8 <= (float)param_3[0x12]) {
                    cVar13 = '\x01';
                  }
                  else {
                    cVar13 = '\0';
                  }
                }
                else {
                  cVar13 = '\0';
                }
              }
              else {
                cVar13 = '\0';
              }
            }
            else {
              cVar13 = '\0';
            }
          }
          else {
            cVar13 = '\0';
          }
        }
        else {
          cVar13 = '\0';
        }
        if ((float)param_3[4] <= fVar2) {
          if ((float)param_3[5] <= fVar3) {
            if ((float)param_3[6] <= fVar4) {
              if (local_b0 <= (float)param_3[8]) {
                if (local_ac <= (float)param_3[9]) {
                  if (local_a8 <= (float)param_3[10]) {
                    bVar15 = 1;
                  }
                  else {
                    bVar15 = 0;
                  }
                }
                else {
                  bVar15 = 0;
                }
              }
              else {
                bVar15 = 0;
              }
            }
            else {
              bVar15 = 0;
            }
          }
          else {
            bVar15 = 0;
          }
        }
        else {
          bVar15 = 0;
        }
        piVar11 = (int *)*param_3;
        iVar10 = *(int *)(*piVar11 + (uint)*(ushort *)((int)pfVar16 + 0x1e) * 8);
        if (iVar10 != piVar11[3]) {
          bVar15 = bVar15 | -cVar13 & 2U;
          if (bVar15 == 1) {
            piVar19 = (int *)piVar11[2];
            bVar21 = piVar19[1] == (piVar19[2] & 0x3fffffffU);
          }
          else {
            if (bVar15 != 2) goto switchD_00cfb5a3_caseD_0;
            piVar19 = (int *)piVar11[1];
            bVar21 = piVar19[1] == (piVar19[2] & 0x3fffffffU);
          }
          if (bVar21) {
            FUN_009afc20(&PTR_vftable_01b05524,piVar19,8);
          }
          piVar1 = (int *)(*piVar19 + piVar19[1] * 8);
          piVar19[1] = piVar19[1] + 1;
          iVar18 = piVar11[3];
          piVar1[1] = iVar10;
          *piVar1 = iVar18;
        }
switchD_00cfb5a3_caseD_0:
        iVar10 = param_2[1];
        if (iVar9 < iVar10) {
          param_2[1] = iVar10 + -1;
          pfVar16 = (float *)((uint)*(ushort *)(*param_2 + -2 + iVar10 * 2) * 0x20 + *param_1);
          local_b0 = *pfVar16;
          local_ac = pfVar16[1];
          local_a8 = pfVar16[2];
          fVar2 = pfVar16[4];
          fVar3 = pfVar16[5];
          fVar4 = pfVar16[6];
          goto LAB_00cfb2d3;
        }
      }
      local_80 = local_80 + 1;
    } while (local_80 < 1);
  }
  return;
}

