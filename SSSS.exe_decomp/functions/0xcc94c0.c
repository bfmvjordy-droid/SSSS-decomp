// rea decompile_all
// name: FUN_00cc94c0
// address: 0xcc94c0
// body: available
// range: 0xcc94c0-0xcc95c8 inclusive
// range: 0xcc95d0-0xcc9a7c inclusive
// range: 0xcc9a80-0xcc9bad inclusive
// range: 0xcc9bb0-0xcca140 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc94c0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  byte bVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  float10 fVar16;
  byte local_14c;
  byte local_148;
  byte local_141;
  float local_140;
  byte local_138;
  float *local_128;
  float *local_114;
  float local_110;
  float *local_fc;
  int local_f0;
  float *local_e8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  int local_9c;
  float local_84;
  int local_80;
  int local_7c;
  float local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  int local_1c;
  
  if (param_1[6] != 0) {
    local_74 = param_2[1];
    local_80 = 0;
    do {
      local_9c = param_1[6];
      local_a0 = (undefined4 *)(param_1[6] * 0x30 + *param_1);
      local_c0 = *local_a0;
      local_b8 = local_a0[2];
      local_bc = local_a0[1];
      local_b4 = local_a0[3];
      local_ac = local_a0[5];
      local_b0 = local_a0[4];
      local_a8 = local_a0[6];
      local_a4 = local_a0[7];
      bVar9 = (byte)(0x484c4840 >> (*(byte *)(param_3 + 0x56) & 0x1f)) & 3;
      uVar12 = (uint)bVar9;
      bVar11 = '\x01' << bVar9;
      local_14c = *(byte *)(param_3 + 0x56) >> bVar9;
      if (local_a0[9] == 0) {
        local_148 = 0;
        if (local_14c != 0) {
          local_128 = (float *)(param_3 + uVar12 * 0xc + 0xb);
          iVar10 = (int)&local_c0 + (uVar12 * -0x30 - (int)param_3);
          do {
            if ((local_14c & 1) != 0) {
              pfVar7 = local_128 + -7;
              local_110 = 0.0;
              iVar14 = 3;
              local_140 = *local_128;
              do {
                fVar2 = (*(float *)(iVar10 + -0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
                fVar3 = (*(float *)(iVar10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
                if (fVar2 <= fVar3) {
                  if (fVar2 < local_110) {
                    fVar2 = local_110;
                  }
                  if (local_140 <= fVar3) {
                    fVar3 = local_140;
                  }
                  local_78 = fVar3;
                  local_110 = fVar2;
                }
                else {
                  fVar4 = fVar3;
                  if (fVar3 < local_110) {
                    fVar4 = local_110;
                  }
                  fVar3 = fVar2;
                  if (local_140 <= fVar2) {
                    fVar3 = local_140;
                  }
                  local_110 = fVar4;
                }
                pfVar7 = pfVar7 + 1;
                iVar14 = iVar14 + -1;
                local_140 = fVar3;
              } while (iVar14 != 0);
              if (local_110 <= fVar3) {
                local_148 = local_148 | bVar11;
              }
            }
            local_128 = local_128 + 0xc;
            iVar10 = iVar10 + -0x30;
            bVar11 = bVar11 * '\x02';
            local_14c = local_14c >> 1;
          } while (local_14c != 0);
        }
      }
      else {
        if (local_14c != 0) {
          pfVar7 = (float *)(param_3 + uVar12 * 0xc + 0xb);
          iVar10 = (int)&local_c0 + (uVar12 * -0x30 - (int)param_3);
          do {
            pfVar6 = pfVar7 + -7;
            local_110 = 0.0;
            local_128 = (float *)0x3;
            local_140 = *pfVar7;
            do {
              fVar2 = (*(float *)(iVar10 + -0x10 + (int)pfVar6) - *pfVar6) * pfVar6[8];
              fVar3 = (*(float *)(iVar10 + (int)pfVar6) - *pfVar6) * pfVar6[8];
              if (fVar2 <= fVar3) {
                if (fVar2 < local_110) {
                  fVar2 = local_110;
                }
                if (local_140 <= fVar3) {
                  fVar3 = local_140;
                }
                local_110 = fVar2;
              }
              else {
                fVar4 = fVar3;
                if (fVar3 < local_110) {
                  fVar4 = local_110;
                }
                fVar3 = fVar2;
                if (local_140 <= fVar2) {
                  fVar3 = local_140;
                }
                local_110 = fVar4;
              }
              pfVar6 = pfVar6 + 1;
              local_128 = (float *)((int)local_128 + -1);
              local_140 = fVar3;
            } while (local_128 != (float *)0x0);
            if (local_110 <= fVar3) {
              local_148 = local_14c << ((byte)uVar12 & 0x1f);
              goto LAB_00cc97c0;
            }
            uVar12 = uVar12 + 1;
            iVar10 = iVar10 + -0x30;
            pfVar7 = pfVar7 + 0xc;
            local_14c = local_14c >> 1;
          } while (local_14c != 0);
        }
        local_148 = 0;
      }
LAB_00cc97c0:
      *(byte *)(param_3 + 0x56) = local_148;
      puVar15 = local_a0;
      if (local_148 != 0) {
LAB_00cc97d1:
        while (iVar10 = puVar15[9], iVar10 != 0) {
          iVar14 = *param_1;
          local_4c = iVar10;
          iVar13 = iVar10 * 0x30;
          local_6c = *(undefined4 *)(iVar13 + 4 + iVar14);
          local_70 = *(undefined4 *)(iVar13 + iVar14);
          local_50 = (undefined4 *)(iVar13 + iVar14);
          local_64 = local_50[3];
          local_5c = local_50[5];
          local_54 = local_50[7];
          local_68 = local_50[2];
          local_7c = puVar15[10];
          local_60 = local_50[4];
          local_1c = local_7c;
          local_58 = local_50[6];
          local_20 = (undefined4 *)(local_7c * 0x30 + iVar14);
          local_40 = *local_20;
          local_3c = local_20[1];
          local_38 = local_20[2];
          local_34 = local_20[3];
          local_30 = local_20[4];
          local_2c = local_20[5];
          local_28 = local_20[6];
          local_24 = local_20[7];
          bVar9 = (byte)(0x484c4840 >> (*(byte *)(param_3 + 0x56) & 0x1f)) & 3;
          uVar12 = (uint)bVar9;
          bVar11 = *(byte *)(param_3 + 0x56) >> bVar9;
          local_14c = bVar11;
          if (local_50[9] == 0) {
            local_138 = 0;
            if (bVar11 != 0) {
              local_fc = (float *)(param_3 + uVar12 * 0xc + 0xb);
              local_114 = (float *)((int)&local_70 + (uVar12 * -0x30 - (int)param_3));
              local_148 = '\x01' << bVar9;
              do {
                if ((local_14c & 1) != 0) {
                  local_140 = 0.0;
                  pfVar7 = local_fc + -7;
                  local_e8 = (float *)0x3;
                  local_128 = (float *)*local_fc;
                  do {
                    fVar2 = (*(float *)((int)pfVar7 + (int)local_114 + -0x10) - *pfVar7) * pfVar7[8]
                    ;
                    pfVar6 = (float *)((*(float *)((int)pfVar7 + (int)local_114) - *pfVar7) *
                                      pfVar7[8]);
                    if (fVar2 <= (float)pfVar6) {
                      if (fVar2 < local_140) {
                        fVar2 = local_140;
                      }
                      if ((float)local_128 <= (float)pfVar6) {
                        pfVar6 = local_128;
                      }
                      local_140 = fVar2;
                    }
                    else {
                      fVar3 = (float)pfVar6;
                      if ((float)pfVar6 < local_140) {
                        fVar3 = local_140;
                      }
                      pfVar6 = (float *)fVar2;
                      if ((float)local_128 <= fVar2) {
                        pfVar6 = local_128;
                      }
                      local_140 = fVar3;
                    }
                    pfVar7 = pfVar7 + 1;
                    local_e8 = (float *)((int)local_e8 + -1);
                    local_128 = pfVar6;
                  } while (local_e8 != (float *)0x0);
                  if (local_140 <= (float)pfVar6) {
                    local_138 = local_138 | local_148;
                  }
                }
                local_148 = local_148 << 1;
                local_114 = (float *)((int)local_114 + -0x30);
                local_fc = local_fc + 0xc;
                local_14c = local_14c >> 1;
              } while (local_14c != 0);
            }
            local_148 = local_138;
          }
          else {
            if (bVar11 != 0) {
              local_114 = (float *)(param_3 + uVar12 * 0xc + 0xb);
              local_fc = (float *)((int)&local_70 + (uVar12 * -0x30 - (int)param_3));
              local_140 = (float)uVar12;
              do {
                local_110 = 0.0;
                pfVar7 = local_114 + -7;
                local_f0 = 3;
                local_128 = (float *)*local_114;
                do {
                  fVar2 = (*(float *)((int)local_fc + -0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
                  pfVar6 = (float *)((*(float *)((int)local_fc + (int)pfVar7) - *pfVar7) * pfVar7[8]
                                    );
                  if (fVar2 <= (float)pfVar6) {
                    if (fVar2 < local_110) {
                      fVar2 = local_110;
                    }
                    if ((float)local_128 <= (float)pfVar6) {
                      pfVar6 = local_128;
                    }
                    local_110 = fVar2;
                  }
                  else {
                    fVar3 = (float)pfVar6;
                    if ((float)pfVar6 < local_110) {
                      fVar3 = local_110;
                    }
                    pfVar6 = (float *)fVar2;
                    if ((float)local_128 <= fVar2) {
                      pfVar6 = local_128;
                    }
                    local_110 = fVar3;
                  }
                  pfVar7 = pfVar7 + 1;
                  local_f0 = local_f0 + -1;
                  local_128 = pfVar6;
                } while (local_f0 != 0);
                if (local_110 <= (float)pfVar6) {
                  local_148 = local_14c << (SUB41(local_140,0) & 0x1f);
                  goto LAB_00cc9b51;
                }
                local_140 = (float)((int)local_140 + 1);
                local_fc = (float *)((int)local_fc + -0x30);
                local_114 = local_114 + 0xc;
                local_14c = local_14c >> 1;
              } while (local_14c != 0);
            }
            local_148 = 0;
          }
LAB_00cc9b51:
          if (local_20[9] == 0) {
            local_141 = 0;
            if (bVar11 != 0) {
              local_e8 = (float *)(param_3 + uVar12 * 0xc + 0xb);
              iVar14 = (int)&local_70 + (uVar12 * -0x30 - (int)param_3);
              local_14c = bVar11;
              local_138 = '\x01' << bVar9;
              do {
                if ((local_14c & 1) != 0) {
                  local_140 = 0.0;
                  iVar13 = 3;
                  pfVar7 = local_e8;
                  local_128 = (float *)*local_e8;
                  do {
                    pfVar8 = pfVar7 + 1;
                    fVar2 = (*(float *)(iVar14 + (int)pfVar8) - pfVar7[-7]) * *pfVar8;
                    pfVar6 = (float *)((*(float *)(iVar14 + 0x10 + (int)pfVar8) - pfVar7[-7]) *
                                      *pfVar8);
                    if (fVar2 <= (float)pfVar6) {
                      if (fVar2 < local_140) {
                        fVar2 = local_140;
                      }
                      if ((float)local_128 <= (float)pfVar6) {
                        pfVar6 = local_128;
                      }
                      local_84 = (float)pfVar6;
                      local_140 = fVar2;
                    }
                    else {
                      fVar3 = (float)pfVar6;
                      if ((float)pfVar6 < local_140) {
                        fVar3 = local_140;
                      }
                      pfVar6 = (float *)fVar2;
                      if ((float)local_128 <= fVar2) {
                        pfVar6 = local_128;
                      }
                      local_140 = fVar3;
                    }
                    iVar13 = iVar13 + -1;
                    pfVar7 = pfVar8;
                    local_128 = pfVar6;
                  } while (iVar13 != 0);
                  if (local_140 <= (float)pfVar6) {
                    local_141 = local_141 | local_138;
                  }
                }
                local_138 = local_138 << 1;
                local_e8 = local_e8 + 0xc;
                iVar14 = iVar14 + -0x30;
                local_14c = local_14c >> 1;
              } while (local_14c != 0);
            }
          }
          else {
            if (bVar11 != 0) {
              local_114 = (float *)(param_3 + uVar12 * 0xc + 0xb);
              iVar14 = (int)&local_70 + (uVar12 * -0x30 - (int)param_3);
              local_14c = bVar11;
              do {
                local_140 = 0.0;
                local_e8 = (float *)0x3;
                pfVar7 = local_114;
                local_128 = (float *)*local_114;
                do {
                  pfVar8 = pfVar7 + 1;
                  fVar2 = (*(float *)(iVar14 + (int)pfVar8) - pfVar7[-7]) * *pfVar8;
                  pfVar6 = (float *)((*(float *)(iVar14 + 0x10 + (int)pfVar8) - pfVar7[-7]) *
                                    *pfVar8);
                  if (fVar2 <= (float)pfVar6) {
                    if (fVar2 < local_140) {
                      fVar2 = local_140;
                    }
                    if ((float)local_128 <= (float)pfVar6) {
                      pfVar6 = local_128;
                    }
                    local_140 = fVar2;
                  }
                  else {
                    fVar3 = (float)pfVar6;
                    if ((float)pfVar6 < local_140) {
                      fVar3 = local_140;
                    }
                    pfVar6 = (float *)fVar2;
                    if ((float)local_128 <= fVar2) {
                      pfVar6 = local_128;
                    }
                    local_140 = fVar3;
                  }
                  local_e8 = (float *)((int)local_e8 + -1);
                  pfVar7 = pfVar8;
                  local_128 = pfVar6;
                } while (local_e8 != (float *)0x0);
                if (local_140 <= (float)pfVar6) {
                  local_141 = local_14c << ((byte)uVar12 & 0x1f);
                  goto LAB_00cc9da4;
                }
                local_114 = local_114 + 0xc;
                uVar12 = uVar12 + 1;
                iVar14 = iVar14 + -0x30;
                local_14c = local_14c >> 1;
              } while (local_14c != 0);
            }
            local_141 = 0;
          }
LAB_00cc9da4:
          bVar11 = -(local_141 != 0) & 2U | local_148 != 0;
          if (bVar11 == 1) {
            *(byte *)(param_3 + 0x56) = local_148;
          }
          else if (bVar11 == 2) {
            *(byte *)(param_3 + 0x56) = local_141;
          }
          else if (bVar11 == 3) {
            *(byte *)(param_3 + 0x56) = local_148;
            iVar14 = param_3[0x54];
            if (iVar14 < 0x80) {
              *(byte *)(iVar14 + 0xd0 + (int)param_3) = local_141;
              param_3[0x54] = param_3[0x54] + 1;
            }
            else {
              param_3[0x54] = iVar14 + 1;
            }
          }
          puVar15 = local_50;
          switch(bVar11) {
          default:
            goto switchD_00cc9e1b_caseD_0;
          case 1:
            local_c0 = local_70;
            local_bc = local_6c;
            local_b8 = local_68;
            local_b4 = local_64;
            local_b0 = local_60;
            local_ac = local_5c;
            local_a8 = local_58;
            local_a4 = local_54;
            local_9c = iVar10;
            break;
          case 2:
            local_c0 = local_40;
            local_bc = local_3c;
            local_b8 = local_38;
            local_b4 = local_34;
            local_b0 = local_30;
            local_ac = local_2c;
            local_a8 = local_28;
            local_a4 = local_24;
            local_9c = local_7c;
            puVar15 = local_20;
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
            }
            iVar14 = param_2[1];
            param_2[1] = iVar14 + 1;
            *(int *)(*param_2 + iVar14 * 4) = local_7c;
            local_c0 = local_70;
            local_bc = local_6c;
            local_b8 = local_68;
            local_b4 = local_64;
            local_b0 = local_60;
            local_ac = local_5c;
            local_a8 = local_58;
            local_a4 = local_54;
            local_9c = iVar10;
          }
        }
        bVar11 = (byte)(0x484c4840 >> (*(byte *)(param_3 + 0x56) & 0x1f)) & 3;
        iVar10 = (uint)bVar11 + param_3[0x55];
        for (bVar9 = *(byte *)(param_3 + 0x56) >> bVar11; bVar9 != 0; bVar9 = bVar9 >> 1) {
          if ((bVar9 & 1) != 0) {
            piVar1 = (int *)*param_3;
            fVar16 = (float10)(**(code **)(**(int **)(piVar1[1] + iVar10 * 4) + 4))
                                        (*(undefined4 *)(*piVar1 + puVar15[10] * 8),
                                         piVar1[4] * iVar10);
            param_3[(uint)bVar11 * 0xc + 0xb] = (int)(float)fVar16;
          }
          bVar11 = bVar11 + 1;
          iVar10 = iVar10 + 1;
        }
switchD_00cc9e1b_caseD_0:
        if (local_74 < param_2[1]) {
          iVar10 = param_3[0x54];
          uVar5 = *(undefined1 *)((int)param_3 + 0x159);
          param_3[0x54] = iVar10 + -1;
          if (iVar10 < 0x81) {
            uVar5 = *(undefined1 *)((int)param_3 + iVar10 + 0xcf);
          }
          *(undefined1 *)(param_3 + 0x56) = uVar5;
          iVar10 = param_2[1];
          param_2[1] = iVar10 + -1;
          local_9c = *(int *)(*param_2 + -4 + iVar10 * 4);
          puVar15 = (undefined4 *)(local_9c * 0x30 + *param_1);
          local_c0 = *puVar15;
          local_bc = puVar15[1];
          local_b8 = puVar15[2];
          local_b4 = puVar15[3];
          local_b0 = puVar15[4];
          local_ac = puVar15[5];
          local_a8 = puVar15[6];
          local_a4 = puVar15[7];
          goto LAB_00cc97d1;
        }
      }
      local_80 = local_80 + 1;
    } while (local_80 < 1);
  }
  return;
}

