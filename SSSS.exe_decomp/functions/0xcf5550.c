// rea decompile_all
// name: FUN_00cf5550
// address: 0xcf5550
// body: available
// range: 0xcf5550-0xcf5659 inclusive
// range: 0xcf5660-0xcf577c inclusive
// range: 0xcf5780-0xcf59ed inclusive
// range: 0xcf59f0-0xcf5b1e inclusive
// range: 0xcf5b20-0xcf5c4d inclusive
// range: 0xcf5c50-0xcf61e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf5550(int *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  float10 fVar16;
  byte local_148;
  byte local_144;
  float local_140;
  byte local_138;
  float local_130;
  byte local_125;
  float *local_110;
  float *local_10c;
  int local_f0;
  float *local_e0;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  ushort local_9c;
  undefined4 *local_8c;
  float local_88;
  float local_84;
  uint local_80;
  uint local_7c;
  int local_78;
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
  ushort local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  ushort local_1c;
  
  if ((short)param_1[6] != 0) {
    local_74 = param_2[1];
    local_78 = 0;
    do {
      local_a0 = (undefined4 *)((uint)*(ushort *)(param_1 + 6) * 0x20 + *param_1);
      local_9c = *(ushort *)(param_1 + 6);
      local_c0 = *local_a0;
      local_b0 = local_a0[4];
      local_bc = local_a0[1];
      local_ac = local_a0[5];
      local_b4 = local_a0[3];
      local_a8 = local_a0[6];
      local_b8 = local_a0[2];
      local_a4 = 0;
      bVar10 = (byte)(0x484c4840 >> (*(byte *)(param_3 + 0x56) & 0x1f)) & 3;
      uVar13 = (uint)bVar10;
      bVar12 = '\x01' << bVar10;
      local_148 = *(byte *)(param_3 + 0x56) >> bVar10;
      if (*(short *)(local_a0 + 7) == 0) {
        local_144 = 0;
        if (local_148 != 0) {
          local_e0 = (float *)(param_3 + uVar13 * 0xc + 0xb);
          iVar11 = (int)&local_c0 + (uVar13 * -0x30 - (int)param_3);
          do {
            if ((local_148 & 1) != 0) {
              pfVar9 = local_e0 + -7;
              local_140 = 0.0;
              iVar14 = 3;
              local_130 = *local_e0;
              do {
                fVar3 = (*(float *)(iVar11 + -0x10 + (int)pfVar9) - *pfVar9) * pfVar9[8];
                fVar4 = (*(float *)(iVar11 + (int)pfVar9) - *pfVar9) * pfVar9[8];
                if (fVar3 <= fVar4) {
                  if (fVar3 < local_140) {
                    fVar3 = local_140;
                  }
                  if (local_130 <= fVar4) {
                    fVar4 = local_130;
                  }
                  local_84 = fVar4;
                  local_140 = fVar3;
                }
                else {
                  fVar5 = fVar4;
                  if (fVar4 < local_140) {
                    fVar5 = local_140;
                  }
                  fVar4 = fVar3;
                  if (local_130 <= fVar3) {
                    fVar4 = local_130;
                  }
                  local_140 = fVar5;
                }
                pfVar9 = pfVar9 + 1;
                iVar14 = iVar14 + -1;
                local_130 = fVar4;
              } while (iVar14 != 0);
              if (local_140 <= fVar4) {
                local_144 = local_144 | bVar12;
              }
            }
            local_e0 = local_e0 + 0xc;
            iVar11 = iVar11 + -0x30;
            bVar12 = bVar12 * '\x02';
            local_148 = local_148 >> 1;
          } while (local_148 != 0);
        }
      }
      else {
        if (local_148 != 0) {
          pfVar9 = (float *)(param_3 + uVar13 * 0xc + 0xb);
          iVar11 = (int)&local_c0 + (uVar13 * -0x30 - (int)param_3);
          do {
            pfVar7 = pfVar9 + -7;
            local_140 = 0.0;
            local_110 = (float *)0x3;
            local_130 = *pfVar9;
            do {
              fVar3 = (*(float *)(iVar11 + -0x10 + (int)pfVar7) - *pfVar7) * pfVar7[8];
              fVar4 = (*(float *)(iVar11 + (int)pfVar7) - *pfVar7) * pfVar7[8];
              if (fVar3 <= fVar4) {
                if (fVar3 < local_140) {
                  fVar3 = local_140;
                }
                if (local_130 <= fVar4) {
                  fVar4 = local_130;
                }
                local_140 = fVar3;
              }
              else {
                fVar5 = fVar4;
                if (fVar4 < local_140) {
                  fVar5 = local_140;
                }
                fVar4 = fVar3;
                if (local_130 <= fVar3) {
                  fVar4 = local_130;
                }
                local_140 = fVar5;
              }
              pfVar7 = pfVar7 + 1;
              local_110 = (float *)((int)local_110 + -1);
              local_130 = fVar4;
            } while (local_110 != (float *)0x0);
            if (local_140 <= fVar4) {
              local_144 = local_148 << ((byte)uVar13 & 0x1f);
              goto LAB_00cf585f;
            }
            uVar13 = uVar13 + 1;
            iVar11 = iVar11 + -0x30;
            pfVar9 = pfVar9 + 0xc;
            local_148 = local_148 >> 1;
          } while (local_148 != 0);
        }
        local_144 = 0;
      }
LAB_00cf585f:
      *(byte *)(param_3 + 0x56) = local_144;
      puVar15 = local_a0;
      if (local_144 != 0) {
LAB_00cf5870:
        while( true ) {
          uVar1 = *(ushort *)(puVar15 + 7);
          if (uVar1 == 0) break;
          iVar11 = *param_1;
          local_80 = (uint)uVar1;
          local_4c = uVar1;
          iVar14 = (uint)uVar1 * 0x20;
          local_70 = *(undefined4 *)(iVar14 + iVar11);
          local_6c = *(undefined4 *)(iVar14 + 4 + iVar11);
          local_50 = (undefined4 *)(iVar14 + iVar11);
          local_68 = local_50[2];
          local_60 = local_50[4];
          local_1c = *(ushort *)((int)puVar15 + 0x1e);
          local_5c = local_50[5];
          local_58 = local_50[6];
          local_54 = 0;
          local_20 = (undefined4 *)((uint)local_1c * 0x20 + iVar11);
          local_40 = *local_20;
          local_7c = (uint)local_1c;
          local_30 = local_20[4];
          local_3c = local_20[1];
          local_2c = local_20[5];
          local_64 = local_50[3];
          local_28 = local_20[6];
          local_34 = local_20[3];
          local_24 = 0;
          local_38 = local_20[2];
          bVar10 = (byte)(0x484c4840 >> (*(byte *)(param_3 + 0x56) & 0x1f)) & 3;
          bVar12 = *(byte *)(param_3 + 0x56) >> bVar10;
          uVar13 = (uint)bVar10;
          local_8c = (undefined4 *)uVar13;
          local_148 = bVar12;
          if (*(short *)(local_50 + 7) == 0) {
            local_138 = 0;
            if (bVar12 != 0) {
              local_10c = (float *)(param_3 + uVar13 * 0xc + 0xb);
              iVar11 = (int)&local_70 + (uVar13 * -0x30 - (int)param_3);
              local_144 = '\x01' << bVar10;
              do {
                if ((local_148 & 1) != 0) {
                  local_140 = 0.0;
                  pfVar9 = local_10c + -7;
                  local_110 = (float *)0x3;
                  local_130 = *local_10c;
                  do {
                    fVar3 = (*(float *)(iVar11 + -0x10 + (int)pfVar9) - *pfVar9) * pfVar9[8];
                    fVar4 = (*(float *)(iVar11 + (int)pfVar9) - *pfVar9) * pfVar9[8];
                    if (fVar3 <= fVar4) {
                      if (fVar3 < local_140) {
                        fVar3 = local_140;
                      }
                      if (local_130 <= fVar4) {
                        fVar4 = local_130;
                      }
                      local_140 = fVar3;
                    }
                    else {
                      fVar5 = fVar4;
                      if (fVar4 < local_140) {
                        fVar5 = local_140;
                      }
                      fVar4 = fVar3;
                      if (local_130 <= fVar3) {
                        fVar4 = local_130;
                      }
                      local_140 = fVar5;
                    }
                    pfVar9 = pfVar9 + 1;
                    local_110 = (float *)((int)local_110 + -1);
                    local_130 = fVar4;
                  } while (local_110 != (float *)0x0);
                  if (local_140 <= fVar4) {
                    local_138 = local_138 | local_144;
                  }
                }
                local_10c = local_10c + 0xc;
                local_144 = local_144 << 1;
                iVar11 = iVar11 + -0x30;
                local_148 = local_148 >> 1;
              } while (local_148 != 0);
            }
            local_125 = local_138;
          }
          else {
            if (bVar12 != 0) {
              local_10c = (float *)(param_3 + uVar13 * 0xc + 0xb);
              local_e0 = (float *)((int)&local_70 + (uVar13 * -0x30 - (int)param_3));
              uVar8 = uVar13;
              do {
                local_140 = 0.0;
                pfVar9 = local_10c + -7;
                local_f0 = 3;
                local_130 = *local_10c;
                do {
                  fVar3 = (*(float *)((int)local_e0 + -0x10 + (int)pfVar9) - *pfVar9) * pfVar9[8];
                  fVar4 = (*(float *)((int)local_e0 + (int)pfVar9) - *pfVar9) * pfVar9[8];
                  if (fVar3 <= fVar4) {
                    if (fVar3 < local_140) {
                      fVar3 = local_140;
                    }
                    if (local_130 <= fVar4) {
                      fVar4 = local_130;
                    }
                    local_140 = fVar3;
                  }
                  else {
                    fVar5 = fVar4;
                    if (fVar4 < local_140) {
                      fVar5 = local_140;
                    }
                    fVar4 = fVar3;
                    if (local_130 <= fVar3) {
                      fVar4 = local_130;
                    }
                    local_140 = fVar5;
                  }
                  pfVar9 = pfVar9 + 1;
                  local_f0 = local_f0 + -1;
                  local_130 = fVar4;
                } while (local_f0 != 0);
                if (local_140 <= fVar4) {
                  local_125 = local_148 << ((byte)uVar8 & 0x1f);
                  goto LAB_00cf5be8;
                }
                local_e0 = (float *)((int)local_e0 + -0x30);
                local_10c = local_10c + 0xc;
                uVar8 = uVar8 + 1;
                local_148 = local_148 >> 1;
              } while (local_148 != 0);
            }
            local_125 = 0;
          }
LAB_00cf5be8:
          if (*(short *)(local_20 + 7) == 0) {
            local_144 = 0;
            if (bVar12 != 0) {
              local_110 = (float *)(param_3 + uVar13 * 0xc + 0xb);
              iVar11 = (int)&local_70 + (uVar13 * -0x30 - (int)param_3);
              local_148 = bVar12;
              local_138 = '\x01' << bVar10;
              do {
                if ((local_148 & 1) != 0) {
                  local_140 = 0.0;
                  iVar14 = 3;
                  pfVar9 = local_110;
                  local_130 = *local_110;
                  do {
                    pfVar7 = pfVar9 + 1;
                    fVar3 = (*(float *)((int)pfVar7 + iVar11) - pfVar9[-7]) * *pfVar7;
                    fVar4 = (*(float *)((int)pfVar9 + iVar11 + 0x14) - pfVar9[-7]) * *pfVar7;
                    if (fVar3 <= fVar4) {
                      if (fVar3 < local_140) {
                        fVar3 = local_140;
                      }
                      if (local_130 <= fVar4) {
                        fVar4 = local_130;
                      }
                      local_88 = fVar4;
                      local_140 = fVar3;
                    }
                    else {
                      fVar5 = fVar4;
                      if (fVar4 < local_140) {
                        fVar5 = local_140;
                      }
                      fVar4 = fVar3;
                      if (local_130 <= fVar3) {
                        fVar4 = local_130;
                      }
                      local_140 = fVar5;
                    }
                    iVar14 = iVar14 + -1;
                    pfVar9 = pfVar7;
                    local_130 = fVar4;
                  } while (iVar14 != 0);
                  if (local_140 <= fVar4) {
                    local_144 = local_144 | local_138;
                  }
                }
                local_138 = local_138 << 1;
                local_110 = local_110 + 0xc;
                iVar11 = iVar11 + -0x30;
                local_148 = local_148 >> 1;
              } while (local_148 != 0);
            }
          }
          else {
            if (bVar12 != 0) {
              local_10c = (float *)(param_3 + uVar13 * 0xc + 0xb);
              iVar11 = (int)&local_70 + (uVar13 * -0x30 - (int)param_3);
              local_148 = bVar12;
              do {
                local_140 = 0.0;
                local_110 = (float *)0x3;
                pfVar9 = local_10c;
                local_130 = *local_10c;
                do {
                  pfVar7 = pfVar9 + 1;
                  fVar3 = (*(float *)(iVar11 + (int)pfVar7) - pfVar9[-7]) * *pfVar7;
                  fVar4 = (*(float *)(iVar11 + 0x10 + (int)pfVar7) - pfVar9[-7]) * *pfVar7;
                  if (fVar3 <= fVar4) {
                    if (fVar3 < local_140) {
                      fVar3 = local_140;
                    }
                    if (local_130 <= fVar4) {
                      fVar4 = local_130;
                    }
                    local_140 = fVar3;
                  }
                  else {
                    fVar5 = fVar4;
                    if (fVar4 < local_140) {
                      fVar5 = local_140;
                    }
                    fVar4 = fVar3;
                    if (local_130 <= fVar3) {
                      fVar4 = local_130;
                    }
                    local_140 = fVar5;
                  }
                  local_110 = (float *)((int)local_110 + -1);
                  pfVar9 = pfVar7;
                  local_130 = fVar4;
                } while (local_110 != (float *)0x0);
                if (local_140 <= fVar4) {
                  local_144 = local_148 << ((byte)uVar13 & 0x1f);
                  goto LAB_00cf5e44;
                }
                local_10c = local_10c + 0xc;
                uVar13 = uVar13 + 1;
                iVar11 = iVar11 + -0x30;
                local_148 = local_148 >> 1;
              } while (local_148 != 0);
            }
            local_144 = 0;
          }
LAB_00cf5e44:
          bVar12 = -(local_144 != 0) & 2U | local_125 != 0;
          if (bVar12 == 1) {
            *(byte *)(param_3 + 0x56) = local_125;
          }
          else if (bVar12 == 2) {
            *(byte *)(param_3 + 0x56) = local_144;
          }
          else if (bVar12 == 3) {
            *(byte *)(param_3 + 0x56) = local_125;
            iVar11 = param_3[0x54];
            if (iVar11 < 0x80) {
              *(byte *)((int)param_3 + iVar11 + 0xd0) = local_144;
              param_3[0x54] = param_3[0x54] + 1;
            }
            else {
              param_3[0x54] = iVar11 + 1;
            }
          }
          puVar15 = local_50;
          switch(bVar12) {
          default:
            goto switchD_00cf5eb4_caseD_0;
          case 1:
            local_c0 = local_70;
            local_bc = local_6c;
            local_b8 = local_68;
            local_b4 = local_64;
            local_b0 = local_60;
            local_ac = local_5c;
            local_a8 = local_58;
            local_a4 = 0;
            local_9c = uVar1;
            break;
          case 2:
            local_c0 = local_40;
            local_bc = local_3c;
            local_b8 = local_38;
            local_b4 = local_34;
            local_b0 = local_30;
            local_ac = local_2c;
            local_a8 = local_28;
            local_a4 = 0;
            local_9c = local_1c;
            puVar15 = local_20;
            break;
          case 3:
            if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
              FUN_009afc20(&PTR_vftable_01b05524,param_2,2);
            }
            iVar11 = param_2[1];
            param_2[1] = iVar11 + 1;
            *(undefined2 *)(*param_2 + iVar11 * 2) = (undefined2)local_7c;
            local_b8 = local_68;
            local_c0 = local_70;
            local_bc = local_6c;
            local_ac = local_5c;
            local_b4 = local_64;
            local_b0 = local_60;
            local_a8 = local_58;
            local_a4 = local_54;
            local_9c = (ushort)local_80;
          }
        }
        bVar12 = (byte)(0x484c4840 >> (*(byte *)(param_3 + 0x56) & 0x1f)) & 3;
        iVar11 = (uint)bVar12 + param_3[0x55];
        for (bVar10 = *(byte *)(param_3 + 0x56) >> bVar12; bVar10 != 0; bVar10 = bVar10 >> 1) {
          if ((bVar10 & 1) != 0) {
            piVar2 = (int *)*param_3;
            local_8c = (undefined4 *)(*piVar2 + (uint)*(ushort *)((int)puVar15 + 0x1e) * 8);
            fVar16 = (float10)(**(code **)(**(int **)(piVar2[1] + iVar11 * 4) + 4))
                                        (*local_8c,piVar2[4] * iVar11);
            param_3[(uint)bVar12 * 0xc + 0xb] = (int)(float)fVar16;
          }
          bVar12 = bVar12 + 1;
          iVar11 = iVar11 + 1;
        }
switchD_00cf5eb4_caseD_0:
        if (local_74 < param_2[1]) {
          iVar11 = param_3[0x54];
          uVar6 = *(undefined1 *)((int)param_3 + 0x159);
          param_3[0x54] = iVar11 + -1;
          if (iVar11 < 0x81) {
            uVar6 = *(undefined1 *)((int)param_3 + iVar11 + 0xcf);
          }
          *(undefined1 *)(param_3 + 0x56) = uVar6;
          iVar11 = param_2[1];
          param_2[1] = iVar11 + -1;
          local_9c = *(ushort *)(*param_2 + -2 + iVar11 * 2);
          puVar15 = (undefined4 *)((uint)local_9c * 0x20 + *param_1);
          local_b0 = puVar15[4];
          local_ac = puVar15[5];
          local_c0 = *puVar15;
          local_a8 = puVar15[6];
          local_bc = puVar15[1];
          local_b8 = puVar15[2];
          local_a4 = 0;
          local_b4 = puVar15[3];
          goto LAB_00cf5870;
        }
      }
      local_78 = local_78 + 1;
    } while (local_78 < 1);
  }
  return;
}

