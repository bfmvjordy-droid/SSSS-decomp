// rea decompile_all
// name: FUN_00efccd0
// address: 0xefccd0
// body: available
// range: 0xefccd0-0xefd4f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efccd0(int *param_1,uint param_2,int param_3,char *param_4,undefined1 *param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  float fVar15;
  float *pfVar16;
  ushort *puVar17;
  uint uVar18;
  float fVar19;
  uint local_78;
  float *local_70;
  uint local_64;
  float *local_60;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  *param_5 = 0;
  if (*param_4 != '\0') {
    iVar3 = *param_1;
    iVar4 = param_1[1];
    iVar10 = 0;
    if (0 < param_1[2]) {
      do {
        *(undefined2 *)(param_1[1] + 6 + iVar10 * 8) = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_1[2]);
    }
    local_50 = 0.0;
    if (0 < param_1[2]) {
      do {
        puVar1 = (ushort *)(param_1[1] + (int)local_50 * 8);
        if (*(short *)(param_1[1] + 6 + (int)local_50 * 8) != 1) {
          puVar17 = (ushort *)(iVar4 + (uint)puVar1[1] * 8);
          puVar1[3] = 1;
          puVar17[3] = 1;
          uVar11 = (uint)*puVar1;
          uVar12 = (uint)*puVar17;
          pfVar13 = (float *)(uVar12 * 0x10 + iVar3);
          pfVar16 = (float *)(uVar11 * 0x10 + iVar3);
          fVar19 = *pfVar13 - *pfVar16;
          uVar14 = 0;
          uVar18 = 0x80000000;
          local_3c = pfVar13[1] - pfVar16[1];
          local_38 = pfVar13[2] - pfVar16[2];
          local_4c = 0;
          local_44 = 0x80000000;
          local_48 = 0;
          local_58 = 1e-06;
          local_54 = local_3c * local_3c + fVar19 * fVar19 + local_38 * local_38;
          local_64 = uVar11;
          local_60 = (float *)uVar12;
          local_40 = fVar19;
          if ((((uVar12 != uVar11) && (pfVar16[3] == 0.0)) && (pfVar13[3] == 0.0)) &&
             (local_78 = param_2, (int)param_2 < param_3 + 1)) {
            local_70 = (float *)(iVar3 + 4 + param_2 * 0x10);
            do {
              if (((uVar11 != local_78) && (uVar12 != local_78)) && (local_70[2] == 0.0)) {
                fVar5 = local_70[-1] - *pfVar16;
                fVar8 = *local_70 - pfVar16[1];
                fVar15 = local_70[1] - pfVar16[2];
                fVar7 = fVar5 * fVar19 + fVar8 * local_3c + fVar15 * local_38;
                fVar6 = local_3c * fVar15 - fVar8 * local_38;
                fVar15 = local_38 * fVar5 - fVar15 * fVar19;
                fVar5 = fVar8 * fVar19 - local_3c * fVar5;
                if (fVar5 * fVar5 + fVar15 * fVar15 + fVar6 * fVar6 < *(float *)(param_4 + 8)) {
                  uVar18 = uVar18 & 0x3fffffff;
                  if (local_58 <= fVar7) {
                    if (fVar7 <= local_54) {
                      if (uVar14 == uVar18) {
                        FUN_009afc20(&PTR_vftable_01b05524,&local_4c,4);
                        uVar14 = local_48;
                        fVar19 = local_40;
                      }
                      *(uint *)(local_4c + uVar14 * 4) = local_78;
                      uVar14 = local_48 + 1;
                      uVar18 = local_44;
                      local_48 = uVar14;
                    }
                    else {
                      if (uVar14 == uVar18) {
                        FUN_009afc20(&PTR_vftable_01b05524,&local_4c,4);
                        uVar14 = local_48;
                        fVar19 = local_40;
                      }
                      *(float **)(local_4c + uVar14 * 4) = local_60;
                      uVar14 = local_48 + 1;
                      local_60 = (float *)local_78;
                      uVar18 = local_44;
                      local_54 = fVar7;
                      local_48 = uVar14;
                    }
                  }
                  else {
                    if (uVar14 == uVar18) {
                      FUN_009afc20(&PTR_vftable_01b05524,&local_4c,4);
                      uVar14 = local_48;
                      fVar19 = local_40;
                    }
                    *(uint *)(local_4c + uVar14 * 4) = local_64;
                    uVar14 = local_48 + 1;
                    local_64 = local_78;
                    uVar18 = local_44;
                    local_58 = fVar7;
                    local_48 = uVar14;
                  }
                }
              }
              local_70 = local_70 + 4;
              local_78 = local_78 + 1;
            } while ((int)local_78 < param_3 + 1);
          }
          iVar10 = 0;
          if (0 < (int)uVar14) {
            do {
              uVar18 = *(uint *)(local_4c + iVar10 * 4);
              if ((uVar18 != local_64) && ((float *)uVar18 != local_60)) {
                *(undefined4 *)(iVar3 + 0xc + uVar18 * 0x10) = 0x3f800000;
                *param_5 = 1;
                uVar14 = local_48;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)uVar14);
            uVar18 = local_44;
          }
          local_48 = 0;
          if (-1 < (int)uVar18) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,uVar18 * 4);
          }
        }
        local_50 = (float)((int)local_50 + 1);
      } while ((int)local_50 < param_1[2]);
    }
    iVar10 = 0;
    if (0 < param_1[2]) {
      do {
        *(undefined2 *)(param_1[1] + 6 + iVar10 * 8) = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < param_1[2]);
    }
    if ((2 < (int)(param_3 - param_2)) && (2 < param_1[2])) {
      local_64 = param_2;
      if ((int)param_2 < param_3 + 1) {
        local_70 = (float *)(iVar3 + 0xc + param_2 * 0x10);
        do {
          if (*local_70 == 0.0) {
            uVar14 = 0x80000000;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0x80000000;
            local_50 = 0.0;
            if (0 < param_1[2]) {
              do {
                if (*(short *)(param_1[1] + 6 + (int)local_50 * 8) != 1) {
                  if (*(ushort *)(param_1[1] + (int)local_50 * 8) == local_64) {
                    *(undefined2 *)(param_1[1] + 6 + (int)local_50 * 8) = 1;
                    puVar1 = (ushort *)
                             (iVar4 + (uint)*(ushort *)(param_1[1] + 2 + (int)local_50 * 8) * 8);
                    puVar17 = puVar1;
                    do {
                      uVar14 = local_48;
                      *(undefined2 *)(iVar4 + 6 + (uint)puVar17[2] * 8) = 1;
                      uVar18 = (uint)*puVar17;
                      puVar2 = (ushort *)(iVar4 + (uint)puVar17[2] * 8);
                      uVar11 = (uint)*(ushort *)(iVar4 + (uint)puVar2[2] * 8);
                      pfVar13 = (float *)((uint)*puVar2 * 0x10 + iVar3);
                      local_40 = *(float *)(iVar3 + uVar18 * 0x10) - *pfVar13;
                      local_3c = *(float *)(iVar3 + 4 + uVar18 * 0x10) - pfVar13[1];
                      local_38 = *(float *)(iVar3 + 8 + uVar18 * 0x10) - pfVar13[2];
                      local_30 = *(float *)(iVar3 + uVar11 * 0x10) - *pfVar13;
                      local_2c = *(float *)(iVar3 + 4 + uVar11 * 0x10) - pfVar13[1];
                      local_28 = *(float *)(iVar3 + 8 + uVar11 * 0x10) - pfVar13[2];
                      iVar10 = local_48 + 1;
                      if ((int)(local_44 & 0x3fffffff) < iVar10) {
                        iVar9 = (local_44 & 0x3fffffff) * 2;
                        if (iVar10 < iVar9) {
                          iVar10 = iVar9;
                        }
                        FUN_009afb80(&local_54,&PTR_vftable_01b05524,&local_4c,iVar10,0x10);
                      }
                      else {
                        local_54 = 0.0;
                      }
                      local_48 = local_48 + 1;
                      pfVar13 = (float *)(uVar14 * 0x10 + local_4c);
                      fVar5 = local_28 * local_3c - local_2c * local_38;
                      *pfVar13 = fVar5;
                      fVar6 = local_38 * local_30 - local_28 * local_40;
                      pfVar13[1] = fVar6;
                      fVar15 = local_2c * local_40 - local_3c * local_30;
                      pfVar13[2] = fVar15;
                      pfVar13[3] = 0.0;
                      fVar19 = fVar15 * fVar15 + fVar6 * fVar6 + fVar5 * fVar5;
                      if (NAN(fVar19) || fVar19 < 0.0 == (fVar19 == 0.0)) {
                        fVar7 = fVar19 * 0.5;
                        fVar19 = (float)(0x5f375a86U - ((int)fVar19 >> 1) &
                                        (int)fVar19 + 0x7f800000 >> 0x1f);
                        fVar19 = fVar19 * 1.5 - fVar19 * fVar7 * fVar19 * fVar19;
                        fVar19 = fVar19 * 1.5 - fVar19 * fVar7 * fVar19 * fVar19;
                        fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar7;
                      }
                      else {
                        fVar19 = 0.0;
                      }
                      *pfVar13 = fVar5 * fVar19;
                      pfVar13[1] = fVar6 * fVar19;
                      pfVar13[2] = fVar15 * fVar19;
                      pfVar13[3] = fVar19 * 0.0;
                      puVar17 = (ushort *)
                                (iVar4 + (uint)*(ushort *)(iVar4 + 2 + (uint)puVar17[2] * 8) * 8);
                    } while (puVar17 != puVar1);
                    uVar14 = local_44;
                  }
                  else {
                    uVar14 = local_44;
                  }
                }
                fVar19 = 0.0;
                local_50 = (float)((int)local_50 + 1);
              } while ((int)local_50 < param_1[2]);
              if (0 < (int)local_48) {
                pfVar13 = (float *)(local_4c + 8);
                uVar18 = local_48;
                fVar5 = fVar19;
                fVar6 = fVar19;
                do {
                  fVar15 = 0.0;
                  uVar18 = uVar18 + -1;
                  fVar6 = pfVar13[-2] + fVar6;
                  fVar5 = pfVar13[-1] + fVar5;
                  fVar19 = fVar19 + *pfVar13;
                  pfVar13 = pfVar13 + 4;
                } while (uVar18 != 0);
                fVar7 = fVar19 * fVar19 + fVar5 * fVar5 + fVar6 * fVar6;
                local_18 = fVar19;
                if (*(float *)(param_4 + 0xc) < fVar7) {
                  if (NAN(fVar7) || fVar7 < 0.0 == (fVar7 == 0.0)) {
                    fVar8 = fVar7 * 0.5;
                    fVar15 = (float)(0x5f375a86U - ((int)fVar7 >> 1) &
                                    (int)fVar7 + 0x7f800000 >> 0x1f);
                    fVar15 = fVar15 * 1.5 - fVar15 * fVar8 * fVar15 * fVar15;
                    fVar15 = fVar15 * 1.5 - fVar15 * fVar8 * fVar15 * fVar15;
                    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar8;
                    local_50 = fVar7;
                  }
                  else {
                  }
                  iVar10 = 0;
                  if (0 < (int)local_48) {
                    local_60 = (float *)(local_4c + 8);
                    do {
                      if (fVar15 * fVar19 * *local_60 +
                          local_60[-1] * fVar5 * fVar15 + local_60[-2] * fVar15 * fVar6 <
                          1.0 - *(float *)(param_4 + 0xc)) goto LAB_00efd487;
                      local_60 = local_60 + 4;
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < (int)local_48);
                  }
                  *local_70 = 1.0;
                  *param_5 = 1;
                }
              }
            }
LAB_00efd487:
            local_48 = 0;
            if (-1 < (int)uVar14) {
              (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,uVar14 << 4);
            }
          }
          local_70 = local_70 + 4;
          local_64 = local_64 + 1;
        } while ((int)local_64 < param_3 + 1);
      }
    }
  }
  return;
}

