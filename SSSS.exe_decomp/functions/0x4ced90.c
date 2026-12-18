// rea decompile_all
// name: FUN_004ced90
// address: 0x4ced90
// body: available
// range: 0x4ced90-0x4cf871 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ced90(int *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float10 fVar12;
  int local_31c;
  float *local_318;
  float *local_314;
  float local_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float local_2e0;
  float afStack_2dc [6];
  int local_2c4;
  float local_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  int local_284;
  float local_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float local_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined4 local_260;
  float afStack_25c [4];
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float local_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190 [7];
  undefined4 local_174;
  float local_170 [3];
  float local_164;
  float local_160 [4];
  undefined4 local_150 [16];
  undefined1 local_110 [64];
  undefined4 local_d0 [16];
  undefined4 local_90 [16];
  undefined4 local_50 [19];
  
  iVar7 = *param_1;
  local_284 = *(int *)(iVar7 + 0x1c) + iVar7 + 0x18;
  local_2c4 = *(int *)(iVar7 + 0x20);
  if (local_2c4 != 0) {
    local_314 = (float *)(iVar7 + 0x20 + *(int *)(iVar7 + 0x24) + 0x18);
    do {
      pfVar10 = (float *)(*(short *)((int)local_314 + -0x12) * 0x20 + param_1[1]);
      pfVar8 = (float *)(*(short *)(local_314 + -5) * 0x20 + param_1[1]);
      pfVar3 = (float *)(*(short *)(local_314 + -5) * 0x30 + param_1[3]);
      pfVar9 = (float *)(*(short *)((int)local_314 + -0x12) * 0x30 + param_1[3]);
      if (pfVar9[8] == 0.0) {
        local_230 = *pfVar10;
        fStack_22c = pfVar10[1];
        fStack_228 = pfVar10[2];
        fStack_224 = pfVar10[3];
        local_310 = local_230 - *pfVar8;
        fStack_30c = fStack_22c - pfVar8[1];
        fStack_308 = fStack_228 - pfVar8[2];
        fStack_304 = fStack_224 - pfVar8[3];
        fVar12 = (float10)FUN_004133b0(fStack_30c * fStack_30c + local_310 * local_310 +
                                       fStack_308 * fStack_308);
        local_2f4 = (float)fVar12;
        if (local_2f4 <= 0.01) {
          afStack_25c[3] = *pfVar9;
          fStack_24c = pfVar9[1];
          fStack_248 = pfVar9[2];
          fStack_244 = pfVar9[3];
          local_310 = afStack_25c[3] - *pfVar3;
          fStack_30c = fStack_24c - pfVar3[1];
          fStack_308 = fStack_248 - pfVar3[2];
          fStack_304 = fStack_244 - pfVar3[3];
        }
        FUN_0041c000(&local_310);
        fVar1 = local_314[-4];
        if (fVar1 == 0.0) {
          if (local_2f4 <= local_314[-2]) {
            if (local_2f4 < local_314[-1]) {
              local_1e0 = *pfVar8;
              fVar1 = local_314[-1];
              fStack_1dc = pfVar8[1];
              fStack_1d8 = pfVar8[2];
              fStack_1d4 = pfVar8[3];
              local_310 = fVar1 * local_310;
              fStack_30c = fVar1 * fStack_30c;
              fStack_308 = fVar1 * fStack_308;
              fStack_304 = fVar1 * fStack_304;
              *pfVar10 = local_1e0 + local_310;
              pfVar10[1] = fStack_1dc + fStack_30c;
              pfVar10[2] = fStack_1d8 + fStack_308;
              pfVar10[3] = fStack_1d4 + fStack_304;
              fVar12 = (float10)FUN_004cd030();
              if ((float10)0.01 < fVar12) {
                fVar1 = pfVar8[6] * fStack_308 + local_310 * pfVar8[4] + pfVar8[5] * fStack_30c;
                pfVar10[4] = pfVar10[4] - fVar1 * local_310;
                pfVar10[5] = pfVar10[5] - fVar1 * fStack_30c;
                pfVar10[6] = pfVar10[6] - fVar1 * fStack_308;
                pfVar10[7] = pfVar10[7] - fVar1 * fStack_304;
              }
            }
          }
          else {
            fVar1 = local_314[-2];
            local_1b0 = *pfVar8;
            fStack_1ac = pfVar8[1];
            fStack_1a8 = pfVar8[2];
            fStack_1a4 = pfVar8[3];
            local_310 = fVar1 * local_310;
            fStack_30c = fVar1 * fStack_30c;
            fStack_308 = fVar1 * fStack_308;
            fStack_304 = fVar1 * fStack_304;
            *pfVar10 = local_1b0 + local_310;
            pfVar10[1] = fStack_1ac + fStack_30c;
            pfVar10[2] = fStack_1a8 + fStack_308;
            pfVar10[3] = fStack_1a4 + fStack_304;
            fVar12 = (float10)FUN_004133b0(pfVar8[5] * pfVar8[5] + pfVar8[4] * pfVar8[4] +
                                           pfVar8[6] * pfVar8[6]);
            if ((float10)0.01 < fVar12) {
              fVar1 = pfVar8[5] * fStack_30c + local_310 * pfVar8[4];
              fVar2 = fStack_308 * pfVar8[6];
LAB_004cf136:
              fVar2 = fVar2 + fVar1;
              pfVar10[4] = pfVar10[4] - fVar2 * local_310;
              pfVar10[5] = pfVar10[5] - fVar2 * fStack_30c;
              pfVar10[6] = pfVar10[6] - fVar2 * fStack_308;
              pfVar10[7] = pfVar10[7] - fVar2 * fStack_304;
            }
          }
        }
        else if (fVar1 == 2.8026e-45) {
          if (local_314[-2] < local_2f4) {
            local_200 = *pfVar8;
            fVar1 = local_314[-2];
            fStack_1fc = pfVar8[1];
            fStack_1f8 = pfVar8[2];
            fStack_1f4 = pfVar8[3];
            local_310 = fVar1 * local_310;
            fStack_30c = fVar1 * fStack_30c;
            fStack_308 = fVar1 * fStack_308;
            fStack_304 = fVar1 * fStack_304;
            *pfVar10 = local_200 + local_310;
            pfVar10[1] = fStack_1fc + fStack_30c;
            pfVar10[2] = fStack_1f8 + fStack_308;
            pfVar10[3] = fStack_1f4 + fStack_304;
            fVar12 = (float10)FUN_004cd030();
            if ((float10)0.01 < fVar12) {
              fVar1 = local_310 * pfVar8[4] + pfVar8[5] * fStack_30c;
              fVar2 = pfVar8[6] * fStack_308;
              goto LAB_004cf136;
            }
          }
        }
        else if (fVar1 == 1.4013e-45) {
          local_2c0 = local_310;
          fStack_2bc = fStack_30c;
          fStack_2b4 = fStack_304;
          fStack_2b8 = fStack_308;
          iVar7 = *(int *)(local_284 + 8 + *(short *)(local_314 + -5) * 0x30);
          if (iVar7 < 0) {
            iVar7 = *param_1;
            uVar4 = 0;
            if (*(uint *)(iVar7 + 0x10) != 0) {
              piVar6 = (int *)(*(int *)(iVar7 + 0x14) + iVar7 + 0x10);
              do {
                if (*piVar6 == (int)*(short *)(local_314 + -5)) goto LAB_004cf1d3;
                uVar4 = uVar4 + 1;
                piVar6 = piVar6 + 1;
              } while (uVar4 < *(uint *)(iVar7 + 0x10));
            }
            uVar4 = 0xffffffff;
LAB_004cf1d3:
            puVar5 = (undefined4 *)(uVar4 * 0x80 + 0x40 + param_1[4]);
            local_29c = 0.0;
            local_2a0 = 1.0;
            local_298 = 0.0;
            local_294 = 0.0;
            FUN_004424c0(&local_2a0,puVar5);
            local_2f0 = local_2a0;
            fStack_2e4 = local_294;
            puVar11 = local_d0;
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar11 = puVar11 + 1;
            }
            fStack_2ec = local_29c;
            fStack_2e8 = local_298;
          }
          else {
            fStack_1bc = pfVar8[1];
            fStack_1b8 = pfVar8[2];
            local_1c0 = *pfVar8;
            fStack_1b4 = pfVar8[3];
            pfVar9 = (float *)(iVar7 * 0x20 + param_1[1]);
            local_2f0 = local_1c0 - *pfVar9;
            fStack_2ec = fStack_1bc - pfVar9[1];
            fStack_2e8 = fStack_1b8 - pfVar9[2];
            fStack_2e4 = fStack_1b4 - pfVar9[3];
            fVar12 = (float10)FUN_004cd030();
            if (fVar12 <= (float10)0.01) {
              local_220 = *pfVar3;
              fStack_21c = pfVar3[1];
              fStack_218 = pfVar3[2];
              fStack_214 = pfVar3[3];
              pfVar3 = (float *)(iVar7 * 0x30 + param_1[3]);
              local_2f0 = local_220 - *pfVar3;
              fStack_2ec = fStack_21c - pfVar3[1];
              fStack_2e8 = fStack_218 - pfVar3[2];
              fStack_2e4 = fStack_214 - pfVar3[3];
            }
            FUN_0041c000(&local_2f0);
          }
          if (local_314[-1] == 0.0) {
            fVar12 = (float10)_CIacos();
            if (*local_314 < (float)fVar12) {
              fVar1 = *local_314 / (float)fVar12;
              local_280 = (local_310 - local_2f0) * fVar1 + local_2f0;
              fStack_27c = (fStack_30c - fStack_2ec) * fVar1 + fStack_2ec;
              fStack_278 = (fStack_308 - fStack_2e8) * fVar1 + fStack_2e8;
              fStack_274 = (fStack_304 - fStack_2e4) * fVar1 + fStack_2e4;
              FUN_0041c000(&local_280);
              fVar12 = (float10)FUN_004cd030();
              if ((float10)0.01 < fVar12) {
                fVar1 = pfVar10[6] * fStack_278 + local_280 * pfVar10[4] + pfVar10[5] * fStack_27c;
                pfVar10[4] = fVar1 * local_280;
                pfVar10[5] = fVar1 * fStack_27c;
                pfVar10[6] = fVar1 * fStack_278;
                pfVar10[7] = fVar1 * fStack_274;
              }
              local_210 = *pfVar8;
              fStack_20c = pfVar8[1];
              fStack_208 = pfVar8[2];
              fStack_204 = pfVar8[3];
              *pfVar10 = local_210 + local_2f4 * local_280;
              pfVar10[1] = fStack_20c + local_2f4 * fStack_27c;
              pfVar10[2] = fStack_208 + local_2f4 * fStack_278;
              pfVar10[3] = fStack_204 + local_2f4 * fStack_274;
            }
          }
          else if (local_314[-1] == 1.4013e-45) {
            FUN_00434d20(local_d0);
            FUN_004424c0(&local_2c0,local_110);
            pfVar3 = local_190;
            local_318 = local_314;
            local_31c = 0;
            do {
              FUN_004134b0(0,0,0,0);
              *(undefined4 *)((int)afStack_2dc + local_31c) = 0x3f800000;
              local_2f8 = fStack_2b8 * afStack_2dc[1] +
                          local_2e0 * local_2c0 + afStack_2dc[0] * fStack_2bc;
              local_1a0 = local_2c0 - local_2f8 * local_2e0;
              fStack_19c = fStack_2bc - local_2f8 * afStack_2dc[0];
              fStack_198 = fStack_2b8 - local_2f8 * afStack_2dc[1];
              fStack_194 = fStack_2b4 - local_2f8 * afStack_2dc[2];
              FUN_0041c000(&local_1a0);
              FUN_004cce20(&DAT_019f12f0,&local_1a0);
              FUN_004ccef0(&local_2e0,*local_318);
              FUN_004ccef0(&local_2e0,-*local_318);
              if (1.0 - local_164 < 1.0 - pfVar3[3]) {
                local_260 = 0;
                afStack_25c[0] = 0.0;
                afStack_25c[1] = 0.0;
                afStack_25c[2] = 0.0;
                *(undefined4 *)((int)afStack_25c + local_31c) = 0x3f800000;
                local_2f8 = afStack_25c[2] * pfVar3[3] +
                            afStack_25c[1] * pfVar3[2] + *pfVar3 * 0.0 + pfVar3[1] * afStack_25c[0];
                pfVar9 = local_170;
                if (local_2f8 < 0.0) {
                  pfVar9 = local_160;
                }
                fVar1 = pfVar9[1];
                *pfVar3 = *pfVar9;
                fVar2 = pfVar9[2];
                pfVar3[1] = fVar1;
                fVar1 = pfVar9[3];
                pfVar3[2] = fVar2;
                pfVar3[3] = fVar1;
                FUN_004298a0(pfVar3);
                FUN_004424c0(&local_2e0,local_110);
                fVar12 = (float10)FUN_004cd030();
                if ((float10)0.01 < fVar12) {
                  local_2f8 = pfVar10[6] * afStack_2dc[1] +
                              local_2e0 * pfVar10[4] + pfVar10[5] * afStack_2dc[0];
                  pfVar10[4] = local_2f8 * local_2e0;
                  pfVar10[5] = local_2f8 * afStack_2dc[0];
                  pfVar10[6] = local_2f8 * afStack_2dc[1];
                  pfVar10[7] = local_2f8 * afStack_2dc[2];
                }
              }
              local_318 = local_318 + 1;
              local_31c = local_31c + 4;
              pfVar3 = pfVar3 + 4;
            } while (local_31c < 8);
            local_1ec = local_190[5];
            local_1f0 = local_190[4];
            local_1e8 = local_190[6];
            local_1e4 = local_174;
            puVar5 = (undefined4 *)FUN_004299c0(local_190);
            local_1d0 = *puVar5;
            local_1cc = puVar5[1];
            local_1c8 = puVar5[2];
            local_1c4 = puVar5[3];
            FUN_004298a0(&local_1d0);
            puVar5 = local_90;
            puVar11 = local_150;
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar11 = puVar11 + 1;
            }
            FUN_0041c3c0(local_150,local_150,local_d0);
            puVar5 = local_150;
            puVar11 = local_50;
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar11 = puVar11 + 1;
            }
            local_2b0 = 1.0;
            local_2ac = 0.0;
            local_2a8 = 0.0;
            local_2a4 = 0.0;
            FUN_004424c0(&local_2b0,local_50);
            local_270 = local_2b0;
            fStack_26c = local_2ac;
            fStack_264 = local_2a4;
            fStack_268 = local_2a8;
            FUN_0041c000(&local_270);
            local_240 = *pfVar8;
            fStack_23c = pfVar8[1];
            fStack_238 = pfVar8[2];
            fStack_234 = pfVar8[3];
            *pfVar10 = local_240 + local_2f4 * local_270;
            pfVar10[1] = fStack_23c + local_2f4 * fStack_26c;
            pfVar10[2] = fStack_238 + local_2f4 * fStack_268;
            pfVar10[3] = fStack_234 + local_2f4 * fStack_264;
          }
        }
      }
      local_314 = local_314 + 0xc;
      local_2c4 = local_2c4 + -1;
    } while (local_2c4 != 0);
  }
  return;
}

