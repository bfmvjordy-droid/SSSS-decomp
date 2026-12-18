// rea decompile_all
// name: FUN_00b39ae0
// address: 0xb39ae0
// body: available
// range: 0xb39ae0-0xb3a52c inclusive
// range: 0xb3a530-0xb3a5c6 inclusive
// range: 0xb3a5d0-0xb3a85e inclusive
// range: 0xb3a860-0xb3a96c inclusive
// range: 0xb3a970-0xb3aa7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b39ae0(undefined4 *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int *local_1f0;
  uint local_1ec;
  uint local_1e8;
  float *local_1e4;
  float *local_1e0;
  float *local_1dc;
  float *local_1d8;
  int local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  float *local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  float *local_1bc;
  undefined4 *local_1b8;
  int local_1b4;
  int local_1b0;
  undefined4 local_1ac;
  int local_1a8;
  undefined4 *local_1a4;
  undefined4 *local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  float *local_188;
  int local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float *local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float *local_144 [2];
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float *local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float *local_74;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_18;
  
  param_4[1] = 0;
  param_5[1] = 0;
  if ((int)(param_5[2] & 0x3fffffffU) < param_2) {
    iVar8 = (param_5[2] & 0x3fffffffU) * 2;
    if (iVar8 <= param_2) {
      iVar8 = param_2;
    }
    FUN_009afb80(&local_1e4,&PTR_vftable_01b05524,param_5,iVar8,4);
  }
  iVar8 = param_2 - param_5[1];
  if (0 < iVar8) {
    puVar15 = (undefined4 *)(*param_5 + param_5[1] * 4);
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar15 = 0xffffffff;
      puVar15 = puVar15 + 1;
    }
  }
  param_5[1] = param_2;
  if (param_2 != 0) {
    if (param_3 < param_2) {
      local_1d0 = 0;
      local_1d4 = 0;
      local_1cc = 0x80000000;
      local_1c8 = (float *)0x0;
      local_1bc = (float *)0x0;
      local_1c4 = 0;
      local_1c0 = 0;
      local_184 = 0;
      if (0 < param_2) {
        local_1b8 = param_1;
        do {
          pfVar7 = local_1c8;
          if (local_1c8 == (float *)0x0) {
            FUN_00a8a120(local_38,1);
            pfVar7 = local_1c8;
          }
          iVar12 = (int)pfVar7 * 0x30;
          local_1c8 = *(float **)(iVar12 + local_1d4);
          *(int *)(local_1d4 + 0x28 + iVar12) = local_184;
          *(undefined4 *)(local_1d4 + 0x24 + iVar12) = 0;
          *(undefined4 *)(local_1d4 + iVar12) = *local_1b8;
          iVar8 = local_1d4 + iVar12;
          *(undefined4 *)(iVar8 + 4) = local_1b8[1];
          *(undefined4 *)(iVar8 + 8) = local_1b8[2];
          *(undefined4 *)(iVar8 + 0xc) = local_1b8[3];
          *(undefined4 *)(iVar8 + 0x10) = local_1b8[4];
          *(undefined4 *)(iVar8 + 0x14) = local_1b8[5];
          *(undefined4 *)(iVar8 + 0x18) = local_1b8[6];
          *(undefined4 *)(iVar8 + 0x1c) = local_1b8[7];
          local_180 = *(float *)(iVar12 + local_1d4);
          local_17c = *(float *)(iVar12 + 4 + local_1d4);
          local_178 = *(float *)(iVar12 + 8 + local_1d4);
          local_174 = *(float *)(iVar12 + 0xc + local_1d4);
          local_170 = *(float *)(iVar12 + 0x10 + local_1d4);
          local_16c = *(float *)(iVar12 + 0x14 + local_1d4);
          local_168 = *(float *)(iVar12 + 0x18 + local_1d4);
          local_164 = *(float **)(iVar12 + 0x1c + local_1d4);
          local_1e0 = local_1bc;
          local_1e4 = pfVar7;
          if (local_1bc == (float *)0x0) {
            *(undefined4 *)(iVar12 + 0x20 + local_1d4) = 0;
            local_1bc = pfVar7;
          }
          else {
            if (local_1c8 == (float *)0x0) {
              piVar4 = (int *)FUN_00a8a120(local_34,1);
              if (*piVar4 != 0) goto LAB_00b3a445;
            }
            pfVar7 = *(float **)((int)local_1c8 * 0x30 + local_1d4);
            pfVar9 = (float *)((int)local_1e0 * 0x30 + local_1d4);
            pfVar16 = (float *)((int)local_1c8 * 0x30 + local_1d4);
            if (pfVar9[9] != 0.0) {
              local_60 = local_180 + local_170;
              local_5c = local_16c + local_17c;
              local_58 = local_168 + local_178;
              local_50 = local_170 - local_180;
              local_4c = local_16c - local_17c;
              local_48 = local_168 - local_178;
              local_a4 = local_17c;
              local_98 = local_178;
              local_a0 = local_174;
              local_94 = local_170;
              local_9c = local_16c;
              local_64 = local_168;
              do {
                local_144[0] = (float *)((int)pfVar9[9] * 0x30 + local_1d4);
                local_144[1] = (float *)((int)pfVar9[10] * 0x30 + local_1d4);
                local_f8 = local_180;
                if (*pfVar9 <= local_180) {
                  local_f8 = *pfVar9;
                }
                *pfVar9 = local_f8;
                local_134 = local_17c;
                if (pfVar9[1] <= local_17c) {
                  local_134 = pfVar9[1];
                }
                pfVar9[1] = local_134;
                local_158 = local_178;
                if (pfVar9[2] <= local_178) {
                  local_158 = pfVar9[2];
                }
                pfVar9[2] = local_158;
                local_154 = local_174;
                if (pfVar9[3] <= local_174) {
                  local_154 = pfVar9[3];
                }
                pfVar9[3] = local_154;
                local_14c = local_170;
                if (local_170 < pfVar9[4]) {
                  local_14c = pfVar9[4];
                }
                pfVar9[4] = local_14c;
                local_138 = local_16c;
                if (local_16c < pfVar9[5]) {
                  local_138 = pfVar9[5];
                }
                pfVar9[5] = local_138;
                local_fc = local_168;
                if (local_168 < pfVar9[6]) {
                  local_fc = pfVar9[6];
                }
                pfVar9[6] = local_fc;
                local_1e0 = (float *)pfVar9[7];
                local_f4 = local_164;
                if ((float)local_164 < (float)local_1e0) {
                  local_f4 = local_1e0;
                }
                pfVar9[7] = (float)local_f4;
                local_f0 = *local_144[0];
                local_ec = local_144[0][1];
                local_e8 = local_144[0][2];
                local_e4 = local_144[0][3];
                local_e0 = local_144[0][4];
                local_dc = local_144[0][5];
                local_d8 = local_144[0][6];
                local_d4 = local_144[0][7];
                local_d0 = *local_144[1];
                local_cc = local_144[1][1];
                local_c8 = local_144[1][2];
                local_c4 = local_144[1][3];
                local_c0 = local_144[1][4];
                local_bc = local_144[1][5];
                local_b8 = local_144[1][6];
                local_b4 = local_144[1][7];
                local_18 = local_d8 + local_e8;
                local_30 = local_c0 + local_d0;
                local_2c = local_cc + local_bc;
                fVar1 = (local_e0 + local_f0) - local_60;
                fVar5 = (local_dc + local_ec) - local_5c;
                fVar6 = (local_c8 + local_b8) - local_58;
                local_110 = (local_e0 - local_f0) + local_50;
                local_10c = local_4c + (local_dc - local_ec);
                local_108 = local_48 + (local_d8 - local_e8);
                local_130 = (local_c0 - local_d0) + local_50;
                local_12c = local_4c + (local_bc - local_cc);
                local_128 = local_48 + (local_b8 - local_c8);
                pfVar9 = local_144[(fVar6 * fVar6 +
                                   (local_30 - local_60) * (local_30 - local_60) +
                                   (local_2c - local_5c) * (local_2c - local_5c)) *
                                   (local_130 + local_12c + local_128) <
                                   ((local_18 - local_58) * (local_18 - local_58) +
                                   fVar1 * fVar1 + fVar5 * fVar5) *
                                   (local_110 + local_10c + local_108)];
              } while (pfVar9[9] != 0.0);
            }
            if (pfVar9[8] == 0.0) {
              local_1bc = local_1c8;
            }
            else {
              iVar8 = local_1d4 + (int)pfVar9[8] * 0x30;
              *(float **)
               (iVar8 + 0x24 +
               (uint)(*(int *)(iVar8 + 0x28) == ((int)pfVar9 - local_1d4) / 0x30) * 4) = local_1c8;
            }
            pfVar16[8] = pfVar9[8];
            pfVar16[9] = (float)(((int)pfVar9 - local_1d4) / 0x30);
            pfVar16[10] = (float)local_1e4;
            pfVar9[8] = (float)local_1c8;
            *(float **)(iVar12 + 0x20 + local_1d4) = local_1c8;
            local_90 = *pfVar9;
            local_8c = pfVar9[1];
            local_88 = pfVar9[2];
            local_84 = pfVar9[3];
            local_80 = pfVar9[4];
            local_7c = pfVar9[5];
            local_78 = pfVar9[6];
            local_1dc = (float *)pfVar9[7];
            local_114 = local_180;
            if (local_90 <= local_180) {
              local_114 = local_90;
            }
            *pfVar16 = local_114;
            local_100 = local_17c;
            if (local_8c <= local_17c) {
              local_100 = local_8c;
            }
            pfVar16[1] = local_100;
            local_150 = local_178;
            if (local_88 <= local_178) {
              local_150 = local_88;
            }
            pfVar16[2] = local_150;
            local_15c = local_174;
            if (local_84 <= local_174) {
              local_15c = local_84;
            }
            pfVar16[3] = local_15c;
            local_148 = local_170;
            if (local_170 < local_80) {
              local_148 = local_80;
            }
            pfVar16[4] = local_148;
            local_118 = local_16c;
            if (local_16c < local_7c) {
              local_118 = local_7c;
            }
            pfVar16[5] = local_118;
            local_13c = local_168;
            if (local_168 < local_78) {
              local_13c = local_78;
            }
            pfVar16[6] = local_13c;
            local_1e4 = local_164;
            local_188 = local_164;
            if ((float)local_164 < (float)local_1dc) {
              local_188 = local_1dc;
            }
            pfVar16[7] = (float)local_188;
            local_1d8 = local_1c8;
            local_1c8 = pfVar7;
            local_74 = local_1dc;
          }
LAB_00b3a445:
          local_1c4 = local_1c4 + 1;
          local_1b8 = local_1b8 + 8;
          local_184 = local_184 + 1;
        } while (local_184 < param_2);
      }
      FUN_00aa3700(&local_1e4,local_1bc,1,0x20,0x10);
      iVar8 = 0;
      if (local_1e4 == (float *)0x0) {
        FUN_00aa1f50();
      }
      local_1b4 = 0;
      local_1b0 = 0;
      local_1ac = 0x80000000;
      local_19c = 0x75bcd15;
      local_198 = 0xdfb38d3;
      local_194 = 0x149aa440;
      local_190 = 0x1b3a0c83;
      local_18c = 0;
      FUN_00b46070(0);
      FUN_00b44380(param_3);
      local_144[0] = local_1bc;
      if (local_1bc != (float *)0x0) {
        pfVar7 = *(float **)(local_1d4 + 0x24 + (int)local_1bc * 0x30);
        if (pfVar7 == (float *)0x0) {
          iVar8 = 1;
        }
        else {
          do {
            iVar12 = local_1d4 + (int)pfVar7 * 0x30;
            pfVar9 = *(float **)(iVar12 + 0x24);
            iVar8 = iVar8 + (uint)(pfVar9 == (float *)0x0);
            if (pfVar9 == (float *)0x0) {
              pfVar9 = *(float **)(iVar12 + 0x20);
              while ((pfVar16 = pfVar9, pfVar16 != local_1bc &&
                     (*(float **)(local_1d4 + 0x28 + (int)pfVar16 * 0x30) == pfVar7))) {
                pfVar9 = *(float **)(local_1d4 + 0x20 + (int)pfVar16 * 0x30);
                pfVar7 = pfVar16;
              }
              if (pfVar16 == (float *)0x0) {
                pfVar9 = pfVar7;
              }
              else {
                pfVar9 = *(float **)(local_1d4 + 0x28 + (int)pfVar16 * 0x30);
              }
              if ((pfVar16 == local_1bc) && (pfVar9 == pfVar7)) {
                pfVar9 = (float *)0x0;
              }
            }
            pfVar7 = pfVar9;
          } while (pfVar7 != (float *)0x0);
        }
      }
      if (local_1a0 == (undefined4 *)0x0) {
        FUN_00b44380(0x10);
      }
      iVar12 = (int)local_1a0 * 0x14;
      *(float **)(iVar12 + local_1b4) = local_144[0];
      *(int *)(iVar12 + 4 + local_1b4) = iVar8;
      iVar8 = (int)local_1a0;
      local_1a0 = (undefined4 *)*(undefined4 *)(iVar12 + 0x10 + local_1b4);
      FUN_00b3ea30(iVar8);
      while (local_1a8 = local_1a8 + 1, local_1a8 < param_3) {
        local_1b8 = local_1a4;
        if (local_1a4 != (undefined4 *)0x0) {
          do {
            puVar15 = *(undefined4 **)(local_1b4 + 0xc + (int)local_1b8 * 0x14);
            if (puVar15 == (undefined4 *)0x0) break;
            local_1b8 = puVar15;
          } while (puVar15 != (undefined4 *)0x0);
        }
        puVar15 = local_1b8;
        iVar8 = (int)local_1b8 * 0x14;
        local_144[1] = *(float **)(iVar8 + 4 + local_1b4);
        local_188 = (float *)(*(int *)(iVar8 + local_1b4) * 0x30 + local_1d4);
        if (local_188[9] == 0.0) break;
        FUN_00b3eab0(local_1b8);
        *(undefined4 **)(iVar8 + 0x10 + local_1b4) = local_1a0;
        local_1a8 = local_1a8 + -1;
        fVar1 = local_188[9];
        local_1d8 = (float *)0x0;
        puVar13 = puVar15;
        if (fVar1 != 0.0) {
          fVar5 = *(float *)(local_1d4 + 0x24 + (int)fVar1 * 0x30);
          if (fVar5 == 0.0) {
            local_1d8 = (float *)0x1;
          }
          else {
            do {
              iVar8 = local_1d4 + (int)fVar5 * 0x30;
              fVar6 = *(float *)(iVar8 + 0x24);
              local_1d8 = (float *)((int)local_1d8 + (uint)(fVar6 == 0.0));
              if (fVar6 == 0.0) {
                fVar6 = *(float *)(iVar8 + 0x20);
                while ((fVar2 = fVar6, fVar2 != fVar1 &&
                       (*(float *)(local_1d4 + 0x28 + (int)fVar2 * 0x30) == fVar5))) {
                  fVar6 = *(float *)(local_1d4 + 0x20 + (int)fVar2 * 0x30);
                  fVar5 = fVar2;
                }
                if (fVar2 == 0.0) {
                  fVar6 = fVar5;
                }
                else {
                  fVar6 = *(float *)(local_1d4 + 0x28 + (int)fVar2 * 0x30);
                }
                if ((fVar2 == fVar1) && (fVar6 == fVar5)) {
                  fVar6 = 0.0;
                }
              }
              fVar5 = fVar6;
            } while (fVar6 != 0.0);
            puVar13 = local_1b8;
          }
        }
        local_1a0 = puVar15;
        if (puVar13 == (undefined4 *)0x0) {
          FUN_00b44380(0x10);
        }
        iVar8 = (int)local_1a0 * 0x14;
        *(float *)(iVar8 + local_1b4) = fVar1;
        *(float **)(iVar8 + 4 + local_1b4) = local_1d8;
        puVar15 = local_1a0;
        local_1a0 = (undefined4 *)*(int *)(iVar8 + 0x10 + local_1b4);
        FUN_00b3ea30(puVar15);
        local_1a8 = local_1a8 + 1;
        fVar1 = local_188[10];
        iVar8 = 0;
        if (fVar1 != 0.0) {
          fVar5 = *(float *)(local_1d4 + 0x24 + (int)fVar1 * 0x30);
          if (fVar5 == 0.0) {
            iVar8 = 1;
          }
          else {
            do {
              fVar6 = *(float *)(local_1d4 + 0x24 + (int)fVar5 * 0x30);
              iVar8 = iVar8 + (uint)(fVar6 == 0.0);
              if (fVar6 == 0.0) {
                fVar6 = *(float *)(local_1d4 + (int)fVar5 * 0x30 + 0x20);
                while ((fVar2 = fVar6, fVar2 != fVar1 &&
                       (*(float *)(local_1d4 + 0x28 + (int)fVar2 * 0x30) == fVar5))) {
                  fVar6 = *(float *)(local_1d4 + 0x20 + (int)fVar2 * 0x30);
                  fVar5 = fVar2;
                }
                if (fVar2 == 0.0) {
                  fVar6 = fVar5;
                }
                else {
                  fVar6 = *(float *)(local_1d4 + 0x28 + (int)fVar2 * 0x30);
                }
                if ((fVar2 == fVar1) && (fVar6 == fVar5)) {
                  fVar6 = 0.0;
                }
              }
              fVar5 = fVar6;
            } while (fVar6 != 0.0);
          }
        }
        if (local_1a0 == (undefined4 *)0x0) {
          FUN_00b44380(0x10);
        }
        iVar12 = (int)local_1a0 * 0x14;
        *(float *)(iVar12 + local_1b4) = fVar1;
        *(int *)(iVar12 + 4 + local_1b4) = iVar8;
        iVar8 = (int)local_1a0;
        local_1a0 = (undefined4 *)*(undefined4 *)(iVar12 + 0x10 + local_1b4);
        FUN_00b3ea30(iVar8);
      }
      local_1f0 = (int *)0x0;
      pfVar7 = (float *)0x1;
      local_1e8 = 0x80000000;
      if (1 < local_1b0) {
        pfVar9 = (float *)(local_1b4 + 0x1c);
        do {
          if ((float *)*pfVar9 != pfVar7) {
            local_1d8 = pfVar7;
            if (pfVar7 != (float *)0x0) goto LAB_00b3a864;
            break;
          }
          pfVar7 = (float *)((int)pfVar7 + 1);
          pfVar9 = pfVar9 + 5;
        } while ((int)pfVar7 < local_1b0);
      }
LAB_00b3aa2b:
      local_1ec = 0;
      if (-1 < (int)local_1e8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1f0,local_1e8 * 4);
      }
      local_1f0 = (int *)0x0;
      local_1e8 = 0x80000000;
      FUN_00b45de0();
      FUN_00a41440();
    }
    else {
      if ((int)(param_4[2] & 0x3fffffffU) < param_2) {
        iVar8 = (param_4[2] & 0x3fffffffU) * 2;
        if (iVar8 <= param_2) {
          iVar8 = param_2;
        }
        FUN_009afb80(&local_1e4,&PTR_vftable_01b05524,param_4,iVar8,4);
      }
      iVar8 = 0;
      param_4[1] = param_2;
      if (0 < param_2) {
        do {
          *(int *)(*param_4 + iVar8 * 4) = iVar8;
          iVar8 = iVar8 + 1;
        } while (iVar8 < param_2);
        return;
      }
    }
  }
  return;
LAB_00b3a864:
  local_1ec = 0;
  iVar8 = *(int *)(local_1b4 + (int)local_1d8 * 0x14);
  iVar12 = local_1d4;
  if (iVar8 != 0) {
    iVar14 = *(int *)(local_1d4 + 0x24 + iVar8 * 0x30);
    uVar11 = local_1e8;
    if (iVar14 == 0) {
      if ((local_1e8 & 0x3fffffff) == 0) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_1f0,4);
      }
      local_1f0[local_1ec] = iVar8;
      local_1ec = local_1ec + 1;
      iVar12 = local_1d4;
    }
    else {
      do {
        if (*(int *)(iVar12 + 0x24 + iVar14 * 0x30) == 0) {
          if (local_1ec == (uVar11 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_1f0,4);
          }
          local_1f0[local_1ec] = iVar14;
          local_1ec = local_1ec + 1;
          uVar11 = local_1e8;
          iVar12 = local_1d4;
        }
        if (iVar14 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(iVar12 + 0x24 + iVar14 * 0x30);
          if (iVar10 == 0) {
            iVar10 = *(int *)(iVar12 + 0x20 + iVar14 * 0x30);
            while ((iVar3 = iVar10, iVar3 != iVar8 &&
                   (*(int *)(iVar12 + 0x28 + iVar3 * 0x30) == iVar14))) {
              iVar10 = *(int *)(iVar12 + 0x20 + iVar3 * 0x30);
              iVar14 = iVar3;
            }
            if (iVar3 == 0) {
              iVar10 = iVar14;
            }
            else {
              iVar10 = *(int *)(iVar12 + 0x28 + iVar3 * 0x30);
            }
            if ((iVar3 == iVar8) && (iVar10 == iVar14)) {
              iVar10 = 0;
            }
            uVar11 = local_1e8;
          }
          else {
          }
        }
        iVar14 = iVar10;
      } while (iVar10 != 0);
    }
  }
  iVar8 = 0;
  if (0 < (int)local_1ec) {
    while( true ) {
      local_1f0[iVar8] = *(int *)(iVar12 + 0x28 + local_1f0[iVar8] * 0x30);
      iVar8 = iVar8 + 1;
      if ((int)local_1ec <= iVar8) break;
      iVar12 = local_1d4;
    }
  }
  iVar8 = *local_1f0;
  if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_4,4);
  }
  *(int *)(*param_4 + param_4[1] * 4) = iVar8;
  param_4[1] = param_4[1] + 1;
  iVar12 = 1;
  if (1 < (int)local_1ec) {
    do {
      *(int *)(*param_5 + iVar8 * 4) = local_1f0[iVar12];
      iVar8 = local_1f0[iVar12];
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)local_1ec);
  }
  if (local_1d8 == (float *)0x0) goto LAB_00b3aa2b;
  pfVar7 = (float *)((int)local_1d8 + 1);
  if (local_1b0 <= (int)pfVar7) goto LAB_00b3aa2b;
  pfVar9 = (float *)(local_1b4 + 8 + (int)pfVar7 * 0x14);
  while ((float *)*pfVar9 == pfVar7) {
    pfVar7 = (float *)((int)pfVar7 + 1);
    pfVar9 = pfVar9 + 5;
    if (local_1b0 <= (int)pfVar7) goto LAB_00b3aa2b;
  }
  local_1d8 = pfVar7;
  if (pfVar7 == (float *)0x0) goto LAB_00b3aa2b;
  goto LAB_00b3a864;
}

