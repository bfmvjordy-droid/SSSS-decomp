// rea decompile_all
// name: FUN_00b3aeb0
// address: 0xb3aeb0
// body: available
// range: 0xb3aeb0-0xb3bb0b inclusive
// range: 0xb3bb10-0xb3c122 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b3c09d) */
/* WARNING: Removing unreachable block (ram,0x00b3ba87) */

void FUN_00b3aeb0(int param_1,float param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  LPVOID pvVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  int local_2e0;
  undefined4 local_2dc;
  uint local_2d8;
  float local_2d4;
  int local_2d0;
  undefined4 local_2cc;
  float local_2c8;
  char local_2c1;
  int local_2c0;
  undefined4 local_2bc;
  int local_2b8;
  undefined4 local_2b4;
  undefined4 *local_2b0;
  int *local_2ac;
  float *local_2a8;
  undefined4 *local_2a4;
  undefined4 *local_2a0;
  float *local_29c;
  float *local_298;
  float local_294;
  float local_290;
  undefined4 *local_28c;
  int local_288;
  int local_284;
  float local_280;
  int local_27c;
  int local_278;
  int local_274;
  int *local_270;
  float *local_26c;
  undefined4 *local_268;
  undefined4 *local_264;
  undefined4 *local_260;
  int *local_25c;
  float *local_258;
  undefined4 *local_254;
  undefined4 *local_250;
  float *local_24c;
  float *local_248;
  float local_244;
  float *local_23c;
  float local_238;
  float *local_234;
  float *local_230;
  int *local_22c;
  undefined4 *local_228;
  undefined4 *local_224;
  float *local_220;
  float *local_21c;
  undefined4 *local_218;
  int *local_214;
  float *local_210;
  undefined4 *local_20c;
  float local_208;
  float *local_204;
  undefined4 *local_200;
  undefined4 *local_1fc;
  int *local_1f8;
  float *local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float *local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1b8;
  float *local_1b4;
  undefined4 *local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  float *local_1a4;
  int local_184;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_fc;
  float local_f8;
  float local_f4;
  char local_f0 [4];
  float local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  int local_7c [2];
  float *local_74 [2];
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  char *local_50;
  undefined4 local_4c;
  undefined4 *local_40;
  int *local_3c;
  float *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  float *local_2c;
  float *local_28;
  float local_24;
  float local_18;
  
  local_280 = DAT_01b057f0;
  local_290 = param_2;
  if (param_2 < DAT_01b057f0) {
    local_290 = DAT_01b057f0;
  }
  local_f4 = local_290 * local_290;
  local_27c = 0;
  local_f8 = local_290 + local_290;
  if (*(int *)(param_1 + 0xc) < 1) {
    return;
  }
  do {
    local_2c1 = '\0';
    FUN_00ecc040(param_1,param_2);
    FUN_00b970c0();
    FUN_00b96430(param_1);
    local_2dc = 0;
    local_2e0 = 0;
    local_2d8 = 0x80000000;
    local_2d4 = 0.0;
    local_2c8 = 0.0;
    local_2d0 = 0;
    local_2cc = 0;
    FUN_00a8a120(local_68,*(undefined4 *)(param_1 + 0xc));
    local_2c0 = 0;
    local_2bc = 0;
    local_2b8 = -0x80000000;
    local_2b4 = 0;
    FUN_00a20620(0,*(undefined4 *)(param_1 + 0xc),0);
    local_278 = local_184;
    local_274 = 0;
    if ((((local_184 != 0) &&
         (uVar19 = *(uint *)(*(int *)(local_184 + 8) + 8),
         uVar2 = *(uint *)(*(int *)(local_184 + 0xc) + 8), uVar2 <= uVar19)) && (uVar2 < uVar19)) &&
       ((*(uint *)(local_184 + 0x14) & 0xfffffffc) != 0)) {
      FUN_00b44490();
    }
    uVar19 = (uint)&local_278 & -(uint)(local_278 != 0);
    iVar14 = local_2c0;
    fVar4 = local_290;
    while (local_290 = fVar4, uVar19 != 0) {
      if ((*(uint *)(local_278 + 0x14 + local_274 * 4) & 0xfffffffc) == 0) {
        local_7c[0] = *(int *)(*(int *)(local_278 + 8 + local_274 * 4) + 8);
        local_7c[1] = *(undefined4 *)
                       (*(int *)(local_278 + 8 + (9 >> ((char)local_274 * '\x02' & 0x1fU) & 3U) * 4)
                       + 8);
        local_28c = (undefined4 *)0x0;
        do {
          iVar3 = local_7c[(int)local_28c];
          if ((*(uint *)(iVar14 + (iVar3 >> 5) * 4) >> ((byte)iVar3 & 0x1f) & 1) == 0) {
            puVar1 = (uint *)(iVar14 + (iVar3 >> 5) * 4);
            *puVar1 = *puVar1 | 1 << ((byte)iVar3 & 0x1f);
            pfVar12 = (float *)(iVar3 * 0x10 + *(int *)(param_1 + 8));
            local_2b0 = (undefined4 *)(*pfVar12 - fVar4);
            local_2ac = (int *)(pfVar12[1] - fVar4);
            local_2a8 = (float *)(pfVar12[2] - fVar4);
            local_2a4 = (undefined4 *)(pfVar12[3] - fVar4);
            local_2a0 = (undefined4 *)(*pfVar12 + fVar4);
            local_29c = (float *)(pfVar12[1] + fVar4);
            local_298 = (float *)(pfVar12[2] + fVar4);
            local_294 = pfVar12[3] + fVar4;
            fVar13 = local_2d4;
            if (local_2d4 == 0.0) {
              FUN_00a8a120(local_64,1);
              fVar13 = local_2d4;
              fVar4 = local_290;
            }
            fVar6 = local_2c8;
            iVar20 = (int)fVar13 * 0x30;
            local_2d4 = *(float *)(iVar20 + local_2e0);
            *(undefined4 **)(local_2e0 + iVar20) = local_2b0;
            *(int **)(local_2e0 + 4 + iVar20) = local_2ac;
            iVar14 = local_2e0 + iVar20;
            *(float **)(iVar14 + 8) = local_2a8;
            *(undefined4 **)(iVar14 + 0xc) = local_2a4;
            *(undefined4 **)(iVar14 + 0x10) = local_2a0;
            *(float **)(iVar14 + 0x14) = local_29c;
            *(float **)(iVar14 + 0x18) = local_298;
            *(undefined4 *)(iVar14 + 0x24) = 0;
            *(int *)(iVar14 + 0x28) = iVar3;
            *(float *)(iVar14 + 0x1c) = local_294;
            local_2b0 = *(undefined4 **)(local_2e0 + iVar20);
            local_2ac = *(int **)(local_2e0 + 4 + iVar20);
            local_2a8 = *(float **)(local_2e0 + 8 + iVar20);
            local_2a4 = *(undefined4 **)(local_2e0 + 0xc + iVar20);
            local_2a0 = *(undefined4 **)(local_2e0 + 0x10 + iVar20);
            local_29c = *(float **)(local_2e0 + 0x14 + iVar20);
            local_298 = *(float **)(local_2e0 + 0x18 + iVar20);
            local_294 = *(float *)(local_2e0 + 0x1c + iVar20);
            if (local_2c8 == 0.0) {
              *(undefined4 *)(local_2e0 + 0x20 + iVar20) = 0;
              local_2c8 = fVar13;
            }
            else {
              if (local_2d4 == 0.0) {
                piVar15 = (int *)FUN_00a8a120(local_6c,1);
                fVar4 = local_2d4;
                if (*piVar15 == 0) goto LAB_00b3b1f5;
              }
              else {
LAB_00b3b1f5:
                fVar4 = *(float *)(local_2e0 + (int)local_2d4 * 0x30);
                pfVar12 = (float *)((int)fVar6 * 0x30 + local_2e0);
                puVar16 = (undefined4 *)(local_2e0 + (int)local_2d4 * 0x30);
                if (pfVar12[9] != 0.0) {
                  local_a0 = (float)local_2b0 + (float)local_2a0;
                  local_9c = (float)local_29c + (float)local_2ac;
                  local_98 = (float)local_298 + (float)local_2a8;
                  local_90 = (float)local_2a0 - (float)local_2b0;
                  local_8c = (float)local_29c - (float)local_2ac;
                  local_88 = (float)local_298 - (float)local_2a8;
                  local_270 = local_2ac;
                  local_26c = local_2a8;
                  local_268 = local_2a4;
                  local_264 = local_2a0;
                  local_23c = local_29c;
                  local_234 = local_298;
                  do {
                    local_74[0] = (float *)((int)pfVar12[9] * 0x30 + local_2e0);
                    local_74[1] = (float *)((int)pfVar12[10] * 0x30 + local_2e0);
                    local_1b0 = local_2b0;
                    if (*pfVar12 <= (float)local_2b0) {
                      local_1b0 = (undefined4 *)*pfVar12;
                    }
                    *pfVar12 = (float)local_1b0;
                    local_214 = local_2ac;
                    if (pfVar12[1] <= (float)local_2ac) {
                      local_214 = (int *)pfVar12[1];
                    }
                    pfVar12[1] = (float)local_214;
                    local_1d4 = local_2a8;
                    if (pfVar12[2] <= (float)local_2a8) {
                      local_1d4 = (float *)pfVar12[2];
                    }
                    pfVar12[2] = (float)local_1d4;
                    local_20c = local_2a4;
                    if (pfVar12[3] <= (float)local_2a4) {
                      local_20c = (undefined4 *)pfVar12[3];
                    }
                    pfVar12[3] = (float)local_20c;
                    local_228 = local_2a0;
                    if ((float)local_2a0 < pfVar12[4]) {
                      local_228 = (undefined4 *)pfVar12[4];
                    }
                    pfVar12[4] = (float)local_228;
                    local_220 = local_29c;
                    if ((float)local_29c < pfVar12[5]) {
                      local_220 = (float *)pfVar12[5];
                    }
                    pfVar12[5] = (float)local_220;
                    local_210 = local_298;
                    if ((float)local_298 < pfVar12[6]) {
                      local_210 = (float *)pfVar12[6];
                    }
                    pfVar12[6] = (float)local_210;
                    local_208 = local_294;
                    if (local_294 < pfVar12[7]) {
                      local_208 = pfVar12[7];
                    }
                    pfVar12[7] = local_208;
                    local_140 = *local_74[0];
                    local_13c = local_74[0][1];
                    local_138 = local_74[0][2];
                    local_134 = local_74[0][3];
                    local_130 = local_74[0][4];
                    local_12c = local_74[0][5];
                    local_128 = local_74[0][6];
                    local_124 = local_74[0][7];
                    local_120 = *local_74[1];
                    local_11c = local_74[1][1];
                    local_118 = local_74[1][2];
                    local_114 = local_74[1][3];
                    local_110 = local_74[1][4];
                    local_10c = local_74[1][5];
                    local_108 = local_74[1][6];
                    local_104 = local_74[1][7];
                    local_18 = local_138 + local_128;
                    local_60 = local_120 + local_110;
                    local_5c = local_11c + local_10c;
                    fVar6 = (local_140 + local_130) - local_a0;
                    fVar8 = (local_13c + local_12c) - local_9c;
                    fVar11 = (local_138 + local_128) - local_98;
                    fVar9 = (local_120 + local_110) - local_a0;
                    fVar7 = (local_11c + local_10c) - local_9c;
                    fVar10 = (local_118 + local_108) - local_98;
                    local_1d0 = (local_130 - local_140) + local_90;
                    local_1cc = local_8c + (local_12c - local_13c);
                    local_1c8 = local_88 + (local_128 - local_138);
                    local_1f0 = (local_110 - local_120) + local_90;
                    local_1ec = local_8c + (local_10c - local_11c);
                    local_1e8 = local_88 + (local_108 - local_118);
                    pfVar12 = local_74[(fVar10 * fVar10 + fVar9 * fVar9 + fVar7 * fVar7) *
                                       (local_1f0 + local_1ec + local_1e8) <
                                       (fVar11 * fVar11 + fVar6 * fVar6 + fVar8 * fVar8) *
                                       (local_1d0 + local_1cc + local_1c8)];
                  } while (pfVar12[9] != 0.0);
                }
                if (pfVar12[8] == 0.0) {
                  local_2c8 = local_2d4;
                }
                else {
                  iVar14 = local_2e0 + (int)pfVar12[8] * 0x30;
                  *(float *)(iVar14 + 0x24 +
                            (uint)(*(int *)(iVar14 + 0x28) == ((int)pfVar12 - local_2e0) / 0x30) * 4
                            ) = local_2d4;
                }
                puVar16[8] = pfVar12[8];
                puVar16[9] = ((int)pfVar12 - local_2e0) / 0x30;
                puVar16[10] = fVar13;
                pfVar12[8] = local_2d4;
                *(float *)(local_2e0 + 0x20 + iVar20) = local_2d4;
                local_260 = (undefined4 *)*pfVar12;
                local_25c = (int *)pfVar12[1];
                local_258 = (float *)pfVar12[2];
                local_254 = (undefined4 *)pfVar12[3];
                local_250 = (undefined4 *)pfVar12[4];
                local_24c = (float *)pfVar12[5];
                local_248 = (float *)pfVar12[6];
                local_244 = pfVar12[7];
                local_200 = local_2b0;
                if ((float)local_260 <= (float)local_2b0) {
                  local_200 = local_260;
                }
                *puVar16 = local_200;
                local_1f8 = local_2ac;
                if ((float)local_25c <= (float)local_2ac) {
                  local_1f8 = local_25c;
                }
                puVar16[1] = local_1f8;
                local_1b4 = local_2a8;
                if ((float)local_258 <= (float)local_2a8) {
                  local_1b4 = local_258;
                }
                puVar16[2] = local_1b4;
                local_1ac = local_2a4;
                if ((float)local_254 <= (float)local_2a4) {
                  local_1ac = local_254;
                }
                puVar16[3] = local_1ac;
                local_218 = local_2a0;
                if ((float)local_2a0 < (float)local_250) {
                  local_218 = local_250;
                }
                puVar16[4] = local_218;
                local_230 = local_29c;
                if ((float)local_29c < (float)local_24c) {
                  local_230 = local_24c;
                }
                puVar16[5] = local_230;
                local_204 = local_298;
                if ((float)local_298 < (float)local_248) {
                  local_204 = local_248;
                }
                puVar16[6] = local_204;
                local_1b8 = local_294;
                if (local_294 < local_244) {
                  local_1b8 = local_244;
                }
                puVar16[7] = local_1b8;
                local_238 = local_2d4;
              }
              local_2d4 = fVar4;
              fVar4 = local_290;
            }
            local_2d0 = local_2d0 + 1;
            iVar14 = local_2c0;
          }
          local_28c = (undefined4 *)((int)local_28c + 1);
        } while ((int)local_28c < 2);
      }
      FUN_00b44490();
      fVar4 = local_290;
      uVar19 = (uint)&local_278 & -(uint)(local_278 != 0);
    }
    local_2bc = 0;
    if (-1 < local_2b8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iVar14,local_2b8 * 4);
    }
    local_2c0 = 0;
    local_2b8 = 0x80000000;
    FUN_00aa3700(&local_fc,local_2c8,1,0x20,0x10);
    if (local_fc == 0) {
      FUN_00aa1f50();
    }
    FUN_00a20620(0,*(undefined4 *)(param_1 + 0x18),0);
    local_288 = local_184;
    local_284 = 0;
    if (((local_184 != 0) &&
        (uVar19 = *(uint *)(*(int *)(local_184 + 8) + 8),
        uVar2 = *(uint *)(*(int *)(local_184 + 0xc) + 8), uVar2 <= uVar19)) &&
       ((uVar2 < uVar19 && ((*(uint *)(local_184 + 0x14) & 0xfffffffc) != 0)))) {
      FUN_00b44490();
    }
    if (((uint)&local_288 & -(uint)(local_288 != 0)) == 0) {
LAB_00b3ba72:
      local_2dc = 0;
      if ((local_2d8 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2e0,(local_2d8 & 0x3fffffff) * 0x30);
      }
      local_2e0 = 0;
      local_2d8 = 0x80000000;
      FUN_00b50730();
      return;
    }
    do {
      iVar14 = local_288;
      if (((*(uint *)((*(int *)(local_288 + 0x20) >> 5) * 4) >>
            ((byte)*(int *)(local_288 + 0x20) & 0x1f) & 1) == 0) &&
         ((*(uint *)(local_288 + 0x14 + local_284 * 4) & 0xfffffffc) == 0)) {
        iVar3 = *(int *)(*(int *)(local_288 + 8 + local_284 * 4) + 8);
        bVar18 = (char)local_284 * '\x02';
        local_270 = (int *)(local_288 + 8 + (9 >> (bVar18 & 0x1f) & 3U) * 4);
        iVar20 = *(int *)(*local_270 + 8);
        iVar5 = *(int *)(param_1 + 8);
        fVar4 = *(float *)(iVar5 + iVar3 * 0x10) - *(float *)(iVar5 + iVar20 * 0x10);
        fVar6 = *(float *)(iVar5 + 4 + iVar3 * 0x10) - *(float *)(iVar5 + 4 + iVar20 * 0x10);
        fVar13 = *(float *)(iVar5 + 8 + iVar3 * 0x10) - *(float *)(iVar5 + 8 + iVar20 * 0x10);
        fVar4 = fVar4 * fVar4 + fVar6 * fVar6 + fVar13 * fVar13;
        if (0.0 < fVar4) {
          fVar4 = SQRT(fVar4);
        }
        else {
          fVar4 = 0.0;
        }
        if (local_f8 < fVar4) {
          iVar5 = *(int *)(param_1 + 8);
          puVar16 = *(undefined4 **)(iVar5 + iVar3 * 0x10);
          local_260 = *(undefined4 **)(iVar5 + iVar20 * 0x10);
          if ((float)puVar16 <= (float)local_260) {
            local_260 = puVar16;
          }
          local_234 = (float *)(iVar5 + 4 + iVar3 * 0x10);
          local_23c = (float *)(iVar5 + 4 + iVar20 * 0x10);
          local_25c = (int *)*local_23c;
          if (*local_234 <= *local_23c) {
            local_25c = (int *)*local_234;
          }
          local_264 = (undefined4 *)(iVar5 + 8 + iVar3 * 0x10);
          local_268 = (undefined4 *)(iVar5 + 8 + iVar20 * 0x10);
          local_258 = (float *)*local_268;
          if ((float)*local_264 <= (float)*local_268) {
            local_258 = (float *)*local_264;
          }
          local_26c = (float *)(iVar5 + 0xc + iVar3 * 0x10);
          pfVar12 = (float *)(iVar5 + 0xc + iVar20 * 0x10);
          local_254 = (undefined4 *)*pfVar12;
          if (*local_26c <= (float)local_254) {
            local_254 = (undefined4 *)*local_26c;
          }
          puVar16 = *(undefined4 **)(iVar5 + iVar3 * 0x10);
          local_250 = *(undefined4 **)(iVar5 + iVar20 * 0x10);
          if ((float)local_250 < (float)puVar16) {
            local_250 = puVar16;
          }
          local_24c = (float *)*local_23c;
          if (*local_23c < *local_234) {
            local_24c = (float *)*local_234;
          }
          local_248 = (float *)*local_268;
          if ((float)*local_268 < (float)*local_264) {
            local_248 = (float *)*local_264;
          }
          local_280 = *pfVar12;
          if (local_280 < *local_26c) {
            local_280 = *local_26c;
          }
          local_ec = local_f4;
          local_f0[0] = '\0';
          local_e0 = local_284;
          local_dc = *(int *)(*(int *)(local_288 + 8 + local_284 * 4) + 8);
          local_d8 = *(int *)(*local_270 + 8);
          local_4c = 1;
          local_d4 = *(int *)(*(int *)(local_288 + 8 + (0x12 >> (bVar18 & 0x1f) & 3U) * 4) + 8);
          puVar16 = (undefined4 *)(local_dc * 0x10 + *(int *)(param_1 + 8));
          local_d0 = *puVar16;
          local_cc = puVar16[1];
          local_c8 = puVar16[2];
          local_c4 = puVar16[3];
          puVar16 = (undefined4 *)(local_d8 * 0x10 + *(int *)(param_1 + 8));
          local_c0 = *puVar16;
          local_bc = puVar16[1];
          local_b8 = puVar16[2];
          local_b4 = puVar16[3];
          puVar16 = (undefined4 *)(local_d4 * 0x10 + *(int *)(param_1 + 8));
          local_2a8 = (float *)0x80000000;
          local_b0 = *puVar16;
          local_ac = puVar16[1];
          local_a8 = puVar16[2];
          local_a4 = puVar16[3];
          local_50 = local_f0;
          local_2b0 = (undefined4 *)0x0;
          local_2ac = (int *)0x0;
          local_2a0 = (undefined4 *)0x40;
          local_244 = local_280;
          local_22c = local_25c;
          local_224 = local_250;
          local_21c = local_248;
          local_1fc = local_260;
          local_1f4 = local_24c;
          local_1a8 = local_254;
          local_1a4 = local_258;
          local_e8 = param_1;
          local_e4 = local_288;
          local_40 = local_260;
          local_3c = local_25c;
          local_38 = local_258;
          local_34 = local_254;
          local_30 = local_250;
          local_2c = local_24c;
          local_28 = local_248;
          local_24 = local_280;
          pvVar17 = TlsGetValue(DAT_022a13a8);
          puVar16 = *(undefined4 **)((int)pvVar17 + 0xc);
          if ((*(int *)((int)pvVar17 + 8) < 0x100) ||
             (*(undefined4 **)((int)pvVar17 + 0x10) < puVar16 + 0x40)) {
            puVar16 = (undefined4 *)FUN_009bc150(0x100);
          }
          else {
            *(undefined4 **)((int)pvVar17 + 0xc) = puVar16 + 0x40;
          }
          local_2a8 = (float *)0x80000040;
          local_2b0 = puVar16;
          local_2a4 = puVar16;
          FUN_00b4ab40(&local_2e0,&local_2b0,&local_50);
          puVar16 = local_2a0;
          if (local_2a4 == local_2b0) {
            local_2ac = (int *)0x0;
          }
          local_28c = local_2a4;
          pvVar17 = TlsGetValue(DAT_022a13a8);
          uVar19 = (int)puVar16 * 4 + 0x7fU & 0xffffff80;
          if (((*(int *)((int)pvVar17 + 8) < (int)uVar19) ||
              (uVar19 + (int)local_28c != *(int *)((int)pvVar17 + 0xc))) ||
             (*(undefined4 **)((int)pvVar17 + 0x14) == local_28c)) {
            FUN_009bc380(local_28c,uVar19);
          }
          else {
            *(undefined4 **)((int)pvVar17 + 0xc) = local_28c;
          }
          local_2ac = (int *)0x0;
          if (-1 < (int)local_2a8) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2b0,(int)local_2a8 * 4);
          }
          if (local_f0[0] != '\0') {
            puVar1 = (uint *)((*(int *)(iVar14 + 0x20) >> 5) * 4);
            local_2c1 = '\x01';
            *puVar1 = *puVar1 | 1 << ((byte)*(int *)(iVar14 + 0x20) & 0x1f);
          }
        }
      }
      FUN_00b44490();
    } while (((uint)&local_288 & -(uint)(local_288 != 0)) != 0);
    if (local_2c1 == '\0') goto LAB_00b3ba72;
    local_2dc = 0;
    if ((local_2d8 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2e0,(local_2d8 & 0x3fffffff) * 0x30);
    }
    local_2e0 = 0;
    local_2d8 = 0x80000000;
    FUN_00b50730();
    local_27c = local_27c + 1;
    if (*(int *)(param_1 + 0xc) <= local_27c) {
      return;
    }
  } while( true );
}

