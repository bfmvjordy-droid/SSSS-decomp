// rea decompile_all
// name: FUN_00cbab30
// address: 0xcbab30
// body: available
// range: 0xcbab30-0xcbbfbc inclusive
// range: 0xcbbfc0-0xcbc5ac inclusive
// range: 0xcbc5b0-0xcbcd6c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cbab30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  byte bVar18;
  float fVar19;
  int *piVar20;
  byte bVar21;
  int iVar22;
  undefined1 local_39c [4];
  float local_398;
  float local_394;
  float *local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float *local_37c;
  float *local_378;
  float local_374;
  float local_370;
  float *local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float *local_358;
  float local_354;
  float *local_350;
  float local_34c;
  float *local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float *local_334;
  float *local_330;
  float local_32c;
  undefined1 local_328 [4];
  float local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  float *local_310;
  float *local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float *local_2f8;
  float local_2f4;
  float *local_2f0;
  float local_2ec;
  float local_2e8;
  float *local_2e4;
  float local_2e0;
  float local_2dc;
  float *local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float *local_2c4;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float *local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float *local_294;
  float local_284;
  float local_280 [4];
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float *local_25c;
  int local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_234;
  float local_230;
  float local_22c;
  float *local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float *local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float *local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  int local_1c8;
  float *local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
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
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float *local_60 [4];
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_28;
  float local_18;
  
  fVar1 = *(float *)(in_ECX + 0xe0);
  fVar19 = *(float *)(in_ECX + 0xfc);
  local_320 = 0;
  local_31c = param_4;
  local_318 = param_5;
  local_258 = 0;
  local_1c8 = in_ECX;
  local_d4 = fVar1;
  local_a4 = fVar19;
  if (0 < param_3) {
    do {
      iVar15 = local_1c8;
      piVar10 = (int *)(*(int *)(local_1c8 + 0xc0) + **(int **)(param_1 + local_258 * 4) * 8);
      pfVar7 = (float *)(local_258 * 0x20 + param_2);
      pfVar17 = local_280;
      for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
        *pfVar17 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar17 = pfVar17 + 1;
      }
      uVar8 = piVar10[1];
      piVar20 = (int *)(((uVar8 >> 0x15 & 0xf) + 1) * 0x20 + iVar15);
      pfVar7 = (float *)((uVar8 & 0x1fffff) * 0x30 + *piVar20);
      local_120 = *pfVar7;
      local_11c = pfVar7[1];
      local_118 = pfVar7[2];
      local_114 = pfVar7[3];
      local_110 = pfVar7[4];
      local_10c = pfVar7[5];
      local_108 = pfVar7[6];
      local_104 = pfVar7[7];
      uVar8 = (uVar8 & 0xfe000000) + 0x2000000 ^ uVar8 & 0x1ffffff;
      piVar10[1] = uVar8;
      if (((uVar8 & 0xfe000000) == 0) || ((uVar8 & 0x1e00000) != 0x600000)) {
        local_2f8 = (float *)(uVar8 & 0x1fffff);
        local_280[0] = local_280[0] - fVar1;
        iVar15 = *piVar20;
        fVar19 = (float)((int)local_2f8 * 0x30);
        local_d0 = *(float *)((int)fVar19 + iVar15);
        local_280[1] = local_280[1] - fVar1;
        local_cc = *(float *)((int)fVar19 + 4 + iVar15);
        local_c8 = *(float *)((int)fVar19 + 8 + iVar15);
        local_c4 = *(undefined4 *)((int)fVar19 + 0xc + iVar15);
        local_280[2] = local_280[2] - fVar1;
        local_c0 = *(float *)((int)fVar19 + 0x10 + iVar15);
        local_bc = *(float *)((int)fVar19 + 0x14 + iVar15);
        local_280[3] = local_280[3] - fVar1;
        local_b8 = *(float *)((int)fVar19 + 0x18 + iVar15);
        local_b4 = *(undefined4 *)((int)fVar19 + 0x1c + iVar15);
        local_310 = (float *)piVar20[6];
        local_270 = local_270 + fVar1;
        local_26c = local_26c + fVar1;
        local_268 = local_268 + fVar1;
        local_264 = fVar1 + local_264;
        if (local_2f8 == local_310) {
          piVar20[6] = 0;
        }
        else {
          piVar10 = (int *)((int)fVar19 + 0x20 + iVar15);
          iVar14 = *piVar10 * 0x30 + iVar15;
          iVar13 = *(int *)(iVar14 + (10 - (uint)(*(float **)(iVar14 + 0x28) == local_2f8)) * 4) *
                   0x30 + iVar15;
          if (*(int *)(iVar14 + 0x20) == 0) {
            *(int *)(iVar15 + (int)local_310 * 0x30) = piVar20[3];
            piVar20[3] = (int)local_310;
            piVar20[6] = (iVar13 - *piVar20) / 0x30;
            *(undefined4 *)(iVar13 + 0x20) = 0;
          }
          else {
            *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar14 + 0x20);
            *(int *)(*piVar20 + 0x24 +
                    ((uint)(*(int *)(*piVar20 + 0x28 + *(int *)(iVar14 + 0x20) * 0x30) == *piVar10)
                    + *(int *)(iVar14 + 0x20) * 0xc) * 4) = (iVar13 - *piVar20) / 0x30;
            iVar15 = *piVar10;
            *(int *)(*piVar20 + iVar15 * 0x30) = piVar20[3];
            iVar14 = *piVar20;
            piVar20[3] = iVar15;
            iVar15 = *(int *)(iVar13 + 0x20) * 0x30 + iVar14;
            do {
              local_25c = *(float **)(iVar15 + 0x20);
              iVar15 = ((iVar15 - iVar14) / 0x30) * 0x30;
              pfVar7 = (float *)(iVar15 + iVar14);
              iVar15 = *(int *)(iVar15 + 0x24 + iVar14) * 0x30;
              local_2b0 = *(float *)(iVar15 + iVar14);
              iVar15 = iVar15 + iVar14;
              local_2ac = *(float *)(iVar15 + 4);
              local_2a8 = *(float **)(iVar15 + 8);
              local_2a4 = *(float *)(iVar15 + 0xc);
              local_2a0 = *(float *)(iVar15 + 0x10);
              local_29c = *(float *)(iVar15 + 0x14);
              local_298 = *(float *)(iVar15 + 0x18);
              local_350 = *(float **)(iVar15 + 0x1c);
              local_230 = *(float *)((int)pfVar7[10] * 0x30 + iVar14);
              iVar14 = (int)pfVar7[10] * 0x30 + iVar14;
              local_22c = *(float *)(iVar14 + 4);
              local_228 = *(float **)(iVar14 + 8);
              local_224 = *(float *)(iVar14 + 0xc);
              local_220 = *(float *)(iVar14 + 0x10);
              local_21c = *(float *)(iVar14 + 0x14);
              local_218 = *(float *)(iVar14 + 0x18);
              local_214 = *(float **)(iVar14 + 0x1c);
              local_354 = local_230;
              if (local_2b0 <= local_230) {
                local_354 = local_2b0;
              }
              local_34c = local_22c;
              if (local_2ac <= local_22c) {
                local_34c = local_2ac;
              }
              local_348 = local_228;
              if ((float)local_2a8 <= (float)local_228) {
                local_348 = local_2a8;
              }
              local_344 = local_224;
              if (local_2a4 <= local_224) {
                local_344 = local_2a4;
              }
              local_340 = local_220;
              if (local_220 < local_2a0) {
                local_340 = local_2a0;
              }
              local_33c = local_21c;
              if (local_21c < local_29c) {
                local_33c = local_29c;
              }
              local_338 = local_218;
              if (local_218 < local_298) {
                local_338 = local_298;
              }
              local_334 = local_214;
              if ((float)local_214 < (float)local_350) {
                local_334 = local_350;
              }
              *pfVar7 = local_354;
              pfVar7[1] = local_34c;
              pfVar7[2] = (float)local_348;
              pfVar7[3] = local_344;
              pfVar7[4] = local_340;
              pfVar7[5] = local_33c;
              pfVar7[6] = local_338;
              pfVar7[7] = (float)local_334;
              if (local_cc < local_34c) {
                bVar21 = 0;
              }
              else {
                bVar21 = 2;
              }
              if (local_c8 < (float)local_348) {
                bVar11 = 0;
              }
              else {
                bVar11 = 4;
              }
              if (local_33c < local_bc) {
                bVar18 = 0;
              }
              else {
                bVar18 = 2;
              }
              if (local_338 < local_b8) {
                bVar12 = 0;
              }
              else {
                bVar12 = 4;
              }
              local_294 = local_350;
              if (((byte)((bVar12 | bVar18 | local_c0 <= local_340) &
                         (bVar11 | bVar21 | local_354 <= local_d0)) == 7) ||
                 (local_25c == (float *)0x0)) break;
              iVar14 = *piVar20;
              iVar15 = (int)local_25c * 0x30 + iVar14;
            } while (iVar15 != 0);
          }
        }
        iVar15 = *piVar20;
        *(float *)(iVar15 + (int)fVar19) = local_280[0];
        *(float *)(iVar15 + 4 + (int)fVar19) = local_280[1];
        iVar15 = iVar15 + (int)fVar19;
        *(float *)(iVar15 + 8) = local_280[2];
        *(float *)(iVar15 + 0xc) = local_280[3];
        *(float *)(iVar15 + 0x10) = local_270;
        *(float *)(iVar15 + 0x14) = local_26c;
        *(float *)(iVar15 + 0x18) = local_268;
        *(float *)(iVar15 + 0x1c) = local_264;
        local_2e0 = *(float *)(*piVar20 + (int)fVar19);
        local_37c = (float *)piVar20[6];
        iVar15 = *piVar20 + (int)fVar19;
        local_2dc = *(float *)(iVar15 + 4);
        local_2d8 = *(float **)(iVar15 + 8);
        local_2d4 = *(float *)(iVar15 + 0xc);
        local_2d0 = *(float *)(iVar15 + 0x10);
        local_2cc = *(float *)(iVar15 + 0x14);
        local_2c8 = *(float *)(iVar15 + 0x18);
        local_2c4 = *(float **)(iVar15 + 0x1c);
        local_300 = fVar19;
        if (local_37c == (float *)0x0) {
          piVar20[6] = (int)local_2f8;
          *(undefined4 *)(iVar15 + 0x20) = 0;
        }
        else {
          if (piVar20[3] == 0) {
            piVar10 = (int *)FUN_00a8a120(local_328,1);
            if (*piVar10 != 0) goto LAB_00cbccca;
          }
          local_310 = (float *)piVar20[3];
          iVar15 = *piVar20;
          piVar20[3] = *(int *)((int)local_310 * 0x30 + iVar15);
          local_330 = (float *)((int)local_310 * 0x30 + iVar15);
          pfVar7 = (float *)((int)local_37c * 0x30 + iVar15);
          if (pfVar7[9] != 0.0) {
            local_a0 = local_2d0 + local_2e0;
            local_9c = local_2cc + local_2dc;
            local_98 = local_2c8 + (float)local_2d8;
            local_90 = local_2d0 - local_2e0;
            local_8c = local_2cc - local_2dc;
            local_88 = local_2c8 - (float)local_2d8;
            local_25c = local_2d8;
            local_1f4 = local_2d4;
            local_1fc = local_2d0;
            local_234 = local_2cc;
            local_200 = local_2c8;
            local_1f8 = local_2c4;
            do {
              local_60[0] = (float *)((int)pfVar7[9] * 0x30 + *piVar20);
              local_60[1] = (float *)((int)pfVar7[10] * 0x30 + *piVar20);
              local_32c = local_2e0;
              if (*pfVar7 <= local_2e0) {
                local_32c = *pfVar7;
              }
              *pfVar7 = local_32c;
              local_324 = local_2dc;
              if (pfVar7[1] <= local_2dc) {
                local_324 = pfVar7[1];
              }
              pfVar7[1] = local_324;
              local_30c = local_2d8;
              if (pfVar7[2] <= (float)local_2d8) {
                local_30c = (float *)pfVar7[2];
              }
              pfVar7[2] = (float)local_30c;
              local_308 = local_2d4;
              if (pfVar7[3] <= local_2d4) {
                local_308 = pfVar7[3];
              }
              pfVar7[3] = local_308;
              local_304 = local_2d0;
              if (local_2d0 < pfVar7[4]) {
                local_304 = pfVar7[4];
              }
              pfVar7[4] = local_304;
              local_2fc = local_2cc;
              if (local_2cc < pfVar7[5]) {
                local_2fc = pfVar7[5];
              }
              pfVar7[5] = local_2fc;
              local_2f4 = local_2c8;
              if (local_2c8 < pfVar7[6]) {
                local_2f4 = pfVar7[6];
              }
              pfVar7[6] = local_2f4;
              local_2f0 = local_2c4;
              if ((float)local_2c4 < pfVar7[7]) {
                local_2f0 = (float *)pfVar7[7];
              }
              pfVar7[7] = (float)local_2f0;
              local_1a0 = *local_60[0];
              local_19c = local_60[0][1];
              local_198 = local_60[0][2];
              local_194 = local_60[0][3];
              local_190 = local_60[0][4];
              local_18c = local_60[0][5];
              local_188 = local_60[0][6];
              local_184 = local_60[0][7];
              local_180 = *local_60[1];
              local_17c = local_60[1][1];
              local_178 = local_60[1][2];
              local_174 = local_60[1][3];
              local_170 = local_60[1][4];
              local_16c = local_60[1][5];
              local_168 = local_60[1][6];
              local_164 = local_60[1][7];
              local_28 = local_188 + local_198;
              local_50 = local_180 + local_170;
              local_4c = local_17c + local_16c;
              local_1a8 = local_168 - local_178;
              fVar1 = (local_190 + local_1a0) - local_a0;
              fVar2 = (local_18c + local_19c) - local_9c;
              fVar19 = (local_178 + local_168) - local_98;
              local_1e0 = local_90 + (local_190 - local_1a0);
              local_1dc = local_8c + (local_18c - local_19c);
              local_1d8 = local_88 + (local_188 - local_198);
              local_1b0 = local_90 + (local_170 - local_180);
              local_1ac = local_8c + (local_16c - local_17c);
              pfVar7 = local_60[((local_4c - local_9c) * (local_4c - local_9c) +
                                 (local_50 - local_a0) * (local_50 - local_a0) + fVar19 * fVar19) *
                                (local_1ac + local_1b0 + local_88 + local_1a8) <
                                (local_1dc + local_1e0 + local_1d8) *
                                ((local_28 - local_98) * (local_28 - local_98) +
                                fVar1 * fVar1 + fVar2 * fVar2)];
            } while (pfVar7[9] != 0.0);
            fVar19 = local_300;
          }
          if (pfVar7[8] == 0.0) {
            piVar20[6] = (int)local_310;
          }
          else {
            iVar15 = *piVar20;
            *(float **)
             (iVar15 + 0x24 +
             ((uint)(*(int *)(iVar15 + 0x28 + (int)pfVar7[8] * 0x30) ==
                    ((int)pfVar7 - iVar15) / 0x30) + (int)pfVar7[8] * 0xc) * 4) = local_310;
            fVar19 = local_300;
          }
          local_330[8] = pfVar7[8];
          local_330[9] = (float)(((int)pfVar7 - *piVar20) / 0x30);
          local_330[10] = (float)local_2f8;
          pfVar7[8] = (float)local_310;
          *(float **)((int)fVar19 + 0x20 + *piVar20) = local_310;
          local_2b0 = *pfVar7;
          local_2ac = pfVar7[1];
          local_2a8 = (float *)pfVar7[2];
          local_2a4 = pfVar7[3];
          local_2a0 = pfVar7[4];
          local_29c = pfVar7[5];
          local_298 = pfVar7[6];
          local_350 = (float *)pfVar7[7];
          local_2ec = local_2e0;
          if (local_2b0 <= local_2e0) {
            local_2ec = local_2b0;
          }
          *local_330 = local_2ec;
          local_2e8 = local_2dc;
          if (local_2ac <= local_2dc) {
            local_2e8 = local_2ac;
          }
          local_330[1] = local_2e8;
          local_2e4 = local_2d8;
          if ((float)local_2a8 <= (float)local_2d8) {
            local_2e4 = local_2a8;
          }
          local_330[2] = (float)local_2e4;
          local_2b8 = local_2d4;
          if (local_2a4 <= local_2d4) {
            local_2b8 = local_2a4;
          }
          local_330[3] = local_2b8;
          local_2b4 = local_2d0;
          if (local_2d0 < local_2a0) {
            local_2b4 = local_2a0;
          }
          local_330[4] = local_2b4;
          local_284 = local_2cc;
          if (local_2cc < local_29c) {
            local_284 = local_29c;
          }
          local_330[5] = local_284;
          local_254 = local_2c8;
          if (local_2c8 < local_298) {
            local_254 = local_298;
          }
          local_330[6] = local_254;
          local_37c = local_2c4;
          local_1c4 = local_2c4;
          if ((float)local_2c4 < (float)local_350) {
            local_1c4 = local_350;
          }
          local_330[7] = (float)local_1c4;
          local_294 = local_350;
        }
LAB_00cbccca:
        iVar13 = local_1c8;
        local_314 = *(undefined4 *)(param_1 + local_258 * 4);
        iVar14 = 1;
        iVar15 = local_1c8 + 0x40;
        do {
          local_320 = *(undefined4 *)(iVar13 + ((uint)(iVar14 == 4) * 3 + 0x30) * 4);
          FUN_00cd53f0(iVar15,&local_120,local_280,&local_320);
          iVar14 = iVar14 + 1;
          iVar15 = iVar15 + 0x20;
        } while (iVar14 < 4);
        fVar1 = local_d4;
        fVar19 = local_a4;
      }
      else if (((local_108 < local_268 || local_10c < local_26c) || local_110 < local_270) ||
               ((local_280[2] < local_118 || local_280[1] < local_11c) || local_280[0] < local_120))
      {
        iVar13 = (int)*(char *)(*piVar10 + 5) + *piVar10;
        iVar15 = *(char *)(iVar13 + 0x10) + 0x1b0 + iVar13;
        local_100 = *(float *)(*(char *)(iVar13 + 0x10) + 0x1b0 + iVar13) * fVar19;
        local_fc = *(float *)(iVar15 + 4) * fVar19;
        fVar19 = *(float *)(iVar15 + 8) * fVar19;
        local_f0 = local_100 + local_280[0];
        local_ec = local_fc + local_280[1];
        local_e8 = local_280[2] + fVar19;
        local_e4 = local_280[3] + fVar1;
        local_100 = local_100 + local_270;
        local_fc = local_26c + local_fc;
        local_f8 = local_268 + fVar19;
        local_f4 = local_264 + fVar1;
        local_250 = local_280[0];
        if (local_f0 <= local_280[0]) {
          local_250 = local_f0;
        }
        local_24c = local_280[1];
        if (local_ec <= local_280[1]) {
          local_24c = local_ec;
        }
        local_248 = local_280[2];
        if (local_e8 <= local_280[2]) {
          local_248 = local_e8;
        }
        local_244 = local_280[3];
        if (local_e4 <= local_280[3]) {
          local_244 = local_e4;
        }
        local_210 = local_270;
        if (local_270 < local_100) {
          local_210 = local_100;
        }
        local_20c = local_26c;
        if (local_26c < local_fc) {
          local_20c = local_fc;
        }
        local_208 = local_268;
        if (local_268 < local_f8) {
          local_208 = local_f8;
        }
        local_204 = local_264;
        if (local_264 < local_f4) {
          local_204 = local_f4;
        }
        local_2f8 = (float *)(piVar10[1] & 0x1fffff);
        local_300 = local_f4;
        if (local_2f8 == (float *)piVar20[6]) {
          piVar20[6] = 0;
        }
        else {
          iVar15 = *piVar20;
          iVar22 = (int)local_2f8 * 0x30 + iVar15;
          iVar13 = *(int *)((int)local_2f8 * 0x30 + 0x20 + iVar15) * 0x30 + iVar15;
          iVar14 = *(int *)(iVar13 + (10 - (uint)(*(float **)(iVar13 + 0x28) == local_2f8)) * 4) *
                   0x30 + iVar15;
          if (*(int *)(iVar13 + 0x20) == 0) {
            iVar13 = piVar20[6];
            *(int *)(iVar15 + iVar13 * 0x30) = piVar20[3];
            piVar20[3] = iVar13;
            piVar20[6] = (iVar14 - *piVar20) / 0x30;
            *(undefined4 *)(iVar14 + 0x20) = 0;
          }
          else {
            *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)(iVar13 + 0x20);
            *(int *)(*piVar20 + 0x24 +
                    ((uint)(*(int *)(*piVar20 + 0x28 + *(int *)(iVar13 + 0x20) * 0x30) ==
                           *(int *)(iVar22 + 0x20)) + *(int *)(iVar13 + 0x20) * 0xc) * 4) =
                 (iVar14 - *piVar20) / 0x30;
            iVar15 = *(int *)(iVar22 + 0x20);
            *(int *)(*piVar20 + iVar15 * 0x30) = piVar20[3];
            piVar20[3] = iVar15;
            iVar15 = *piVar20;
            iVar13 = *(int *)(iVar14 + 0x20) * 0x30 + iVar15;
            do {
              local_300 = *(float *)(iVar13 + 0x20);
              iVar13 = (iVar13 - iVar15) / 0x30;
              pfVar7 = (float *)(iVar13 * 0x30 + iVar15);
              iVar14 = *(int *)(iVar13 * 0x30 + 0x24 + iVar15) * 0x30;
              local_230 = *(float *)(iVar14 + iVar15);
              iVar14 = iVar14 + iVar15;
              local_22c = *(float *)(iVar14 + 4);
              local_228 = *(float **)(iVar14 + 8);
              local_224 = *(float *)(iVar14 + 0xc);
              local_220 = *(float *)(iVar14 + 0x10);
              local_21c = *(float *)(iVar14 + 0x14);
              local_218 = *(float *)(iVar14 + 0x18);
              local_310 = *(float **)(iVar14 + 0x1c);
              local_2b0 = *(float *)((int)pfVar7[10] * 0x30 + iVar15);
              iVar15 = (int)pfVar7[10] * 0x30 + iVar15;
              local_2ac = *(float *)(iVar15 + 4);
              local_2a8 = *(float **)(iVar15 + 8);
              local_2a4 = *(float *)(iVar15 + 0xc);
              local_2a0 = *(float *)(iVar15 + 0x10);
              local_29c = *(float *)(iVar15 + 0x14);
              local_298 = *(float *)(iVar15 + 0x18);
              local_294 = *(float **)(iVar15 + 0x1c);
              fVar1 = local_2b0;
              if (local_230 <= local_2b0) {
                fVar1 = local_230;
              }
              fVar19 = local_2ac;
              if (local_22c <= local_2ac) {
                fVar19 = local_22c;
              }
              pfVar17 = local_2a8;
              if ((float)local_228 <= (float)local_2a8) {
                pfVar17 = local_228;
              }
              fVar2 = local_2a4;
              if (local_224 <= local_2a4) {
                fVar2 = local_224;
              }
              fVar3 = local_2a0;
              if (local_2a0 < local_220) {
                fVar3 = local_220;
              }
              fVar4 = local_29c;
              if (local_29c < local_21c) {
                fVar4 = local_21c;
              }
              fVar5 = local_298;
              if (local_298 < local_218) {
                fVar5 = local_218;
              }
              pfVar6 = local_294;
              if ((float)local_294 < (float)local_310) {
                pfVar6 = local_310;
              }
              *pfVar7 = fVar1;
              pfVar7[1] = fVar19;
              pfVar7[2] = (float)pfVar17;
              pfVar7[3] = fVar2;
              pfVar7[4] = fVar3;
              pfVar7[5] = fVar4;
              pfVar7[6] = fVar5;
              pfVar7[7] = (float)pfVar6;
              if (local_24c < fVar19) {
                uVar8 = 0;
              }
              else {
                uVar8 = 2;
              }
              if (local_248 < (float)pfVar17) {
                uVar16 = 0;
              }
              else {
                uVar16 = 4;
              }
              if (local_244 < fVar2) {
                uVar9 = 0;
              }
              else {
                uVar9 = 8;
              }
              local_330 = (float *)(uVar9 | uVar16 | uVar8 | (uint)(fVar1 <= local_250));
              if (fVar4 < local_20c) {
                bVar21 = 0;
              }
              else {
                bVar21 = 2;
              }
              if (fVar5 < local_208) {
                bVar11 = 0;
              }
              else {
                bVar11 = 4;
              }
              local_214 = local_310;
              if ((byte)((bVar11 | bVar21 | local_210 <= fVar3) & (byte)local_330) == 7)
              goto LAB_00cbb525;
              if (local_300 == 0.0) break;
              iVar15 = *piVar20;
              iVar13 = (int)local_300 * 0x30 + iVar15;
            } while (iVar13 != 0);
          }
        }
        iVar13 = piVar20[6];
LAB_00cbb525:
        local_37c = (float *)((int)local_2f8 * 0x30);
        pfVar7 = (float *)(*piVar20 + (int)local_37c);
        *pfVar7 = local_250;
        pfVar7[1] = local_24c;
        pfVar7[2] = local_248;
        pfVar7[3] = local_244;
        pfVar7[4] = local_210;
        pfVar7[5] = local_20c;
        pfVar7[6] = local_208;
        pfVar7[7] = local_204;
        pfVar7 = (float *)(*piVar20 + (int)local_37c);
        local_2e0 = *pfVar7;
        local_2dc = pfVar7[1];
        local_2d8 = (float *)pfVar7[2];
        local_2d4 = pfVar7[3];
        local_2d0 = pfVar7[4];
        local_2cc = pfVar7[5];
        local_2c8 = pfVar7[6];
        local_2c4 = (float *)pfVar7[7];
        if (iVar13 == 0) {
          piVar20[6] = (int)local_2f8;
          pfVar7[8] = 0.0;
        }
        else if ((piVar20[3] != 0) || (piVar10 = (int *)FUN_00a8a120(local_39c,1), *piVar10 == 0)) {
          local_310 = (float *)piVar20[3];
          iVar15 = *piVar20;
          piVar20[3] = *(int *)(iVar15 + (int)local_310 * 0x30);
          pfVar17 = (float *)(iVar13 * 0x30 + iVar15);
          pfVar7 = (float *)(iVar15 + (int)local_310 * 0x30);
          if (pfVar17[9] != 0.0) {
            local_80 = local_2e0 + local_2d0;
            local_7c = local_2cc + local_2dc;
            local_78 = local_2c8 + (float)local_2d8;
            local_70 = local_2d0 - local_2e0;
            local_6c = local_2cc - local_2dc;
            local_68 = local_2c8 - (float)local_2d8;
            local_300 = local_2dc;
            local_1f8 = local_2d8;
            local_200 = local_2d4;
            local_234 = local_2d0;
            local_1fc = local_2cc;
            local_1f4 = local_2c8;
            local_25c = local_2c4;
            do {
              local_60[2] = (float *)((int)pfVar17[9] * 0x30 + *piVar20);
              local_60[3] = (float *)((int)pfVar17[10] * 0x30 + *piVar20);
              local_398 = local_2e0;
              if (*pfVar17 <= local_2e0) {
                local_398 = *pfVar17;
              }
              *pfVar17 = local_398;
              local_394 = local_2dc;
              if (pfVar17[1] <= local_2dc) {
                local_394 = pfVar17[1];
              }
              pfVar17[1] = local_394;
              local_390 = local_2d8;
              if (pfVar17[2] <= (float)local_2d8) {
                local_390 = (float *)pfVar17[2];
              }
              pfVar17[2] = (float)local_390;
              local_38c = local_2d4;
              if (pfVar17[3] <= local_2d4) {
                local_38c = pfVar17[3];
              }
              pfVar17[3] = local_38c;
              local_388 = local_2d0;
              if (local_2d0 < pfVar17[4]) {
                local_388 = pfVar17[4];
              }
              pfVar17[4] = local_388;
              local_384 = local_2cc;
              if (local_2cc < pfVar17[5]) {
                local_384 = pfVar17[5];
              }
              pfVar17[5] = local_384;
              local_380 = local_2c8;
              if (local_2c8 < pfVar17[6]) {
                local_380 = pfVar17[6];
              }
              pfVar17[6] = local_380;
              local_330 = (float *)pfVar17[7];
              local_378 = local_2c4;
              if ((float)local_2c4 < (float)local_330) {
                local_378 = local_330;
              }
              pfVar17[7] = (float)local_378;
              local_160 = *local_60[2];
              local_15c = local_60[2][1];
              local_158 = local_60[2][2];
              local_154 = local_60[2][3];
              local_150 = local_60[2][4];
              local_14c = local_60[2][5];
              local_148 = local_60[2][6];
              local_144 = local_60[2][7];
              local_140 = *local_60[3];
              local_13c = local_60[3][1];
              local_138 = local_60[3][2];
              local_134 = local_60[3][3];
              local_130 = local_60[3][4];
              local_12c = local_60[3][5];
              local_128 = local_60[3][6];
              local_124 = local_60[3][7];
              local_18 = local_148 + local_158;
              local_40 = local_140 + local_130;
              local_3c = local_13c + local_12c;
              local_1b8 = local_128 - local_138;
              fVar1 = (local_160 + local_150) - local_80;
              fVar2 = (local_14c + local_15c) - local_7c;
              fVar19 = (local_138 + local_128) - local_78;
              local_1f0 = (local_150 - local_160) + local_70;
              local_1ec = local_6c + (local_14c - local_15c);
              local_1e8 = local_68 + (local_148 - local_158);
              local_1c0 = (local_130 - local_140) + local_70;
              local_1bc = local_6c + (local_12c - local_13c);
              pfVar17 = local_60[(((local_3c - local_7c) * (local_3c - local_7c) +
                                   (local_40 - local_80) * (local_40 - local_80) + fVar19 * fVar19)
                                  * (local_1c0 + local_1bc + local_68 + local_1b8) <
                                 (local_1f0 + local_1ec + local_1e8) *
                                 ((local_18 - local_78) * (local_18 - local_78) +
                                 fVar1 * fVar1 + fVar2 * fVar2)) + 2];
            } while (pfVar17[9] != 0.0);
          }
          if (pfVar17[8] == 0.0) {
            piVar20[6] = (int)local_310;
          }
          else {
            iVar15 = *piVar20;
            *(float **)
             (iVar15 + 0x24 +
             ((uint)(*(int *)(iVar15 + 0x28 + (int)pfVar17[8] * 0x30) ==
                    ((int)pfVar17 - iVar15) / 0x30) + (int)pfVar17[8] * 0xc) * 4) = local_310;
          }
          pfVar7[8] = pfVar17[8];
          pfVar7[9] = (float)(((int)pfVar17 - *piVar20) / 0x30);
          pfVar7[10] = (float)local_2f8;
          pfVar17[8] = (float)local_310;
          *(float **)(*piVar20 + 0x20 + (int)local_37c) = local_310;
          local_2b0 = *pfVar17;
          local_2ac = pfVar17[1];
          local_2a8 = (float *)pfVar17[2];
          local_2a4 = pfVar17[3];
          local_2a0 = pfVar17[4];
          local_29c = pfVar17[5];
          local_298 = pfVar17[6];
          local_350 = (float *)pfVar17[7];
          local_374 = local_2e0;
          if (local_2b0 <= local_2e0) {
            local_374 = local_2b0;
          }
          *pfVar7 = local_374;
          local_370 = local_2dc;
          if (local_2ac <= local_2dc) {
            local_370 = local_2ac;
          }
          pfVar7[1] = local_370;
          local_36c = local_2d8;
          if ((float)local_2a8 <= (float)local_2d8) {
            local_36c = local_2a8;
          }
          pfVar7[2] = (float)local_36c;
          local_368 = local_2d4;
          if (local_2a4 <= local_2d4) {
            local_368 = local_2a4;
          }
          pfVar7[3] = local_368;
          local_364 = local_2d0;
          if (local_2d0 < local_2a0) {
            local_364 = local_2a0;
          }
          pfVar7[4] = local_364;
          local_360 = local_2cc;
          if (local_2cc < local_29c) {
            local_360 = local_29c;
          }
          pfVar7[5] = local_360;
          local_35c = local_2c8;
          if (local_2c8 < local_298) {
            local_35c = local_298;
          }
          pfVar7[6] = local_35c;
          local_37c = local_2c4;
          local_358 = local_2c4;
          if ((float)local_2c4 < (float)local_350) {
            local_358 = local_350;
          }
          pfVar7[7] = (float)local_358;
          local_294 = local_350;
        }
        local_280[0] = local_250;
        local_280[1] = local_24c;
        local_280[2] = local_248;
        local_280[3] = local_244;
        local_270 = local_210;
        local_26c = local_20c;
        local_268 = local_208;
        local_264 = local_204;
        goto LAB_00cbccca;
      }
      local_258 = local_258 + 1;
    } while (local_258 < param_3);
  }
  return;
}

