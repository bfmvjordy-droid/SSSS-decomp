// rea decompile_all
// name: FUN_00ce3e00
// address: 0xce3e00
// body: available
// range: 0xce3e00-0xce6005 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ce5efe) */
/* WARNING: Removing unreachable block (ram,0x00ce5604) */
/* WARNING: Removing unreachable block (ram,0x00ce54e7) */
/* WARNING: Removing unreachable block (ram,0x00ce5990) */
/* WARNING: Removing unreachable block (ram,0x00ce45ec) */
/* WARNING: Removing unreachable block (ram,0x00ce4acf) */
/* WARNING: Removing unreachable block (ram,0x00ce4ff6) */

void FUN_00ce3e00(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  int iVar14;
  uint uVar15;
  int iVar16;
  float *pfVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  int *piVar21;
  undefined1 local_44c [4];
  float local_448;
  float local_444;
  float *local_440;
  float local_43c;
  float local_438;
  float *local_434;
  undefined4 local_430;
  float local_42c;
  float local_428;
  uint local_424;
  float local_420;
  float *local_41c;
  float local_418;
  float local_414;
  float *local_410;
  undefined4 local_40c;
  float local_408;
  float *local_404;
  float local_400;
  float local_3fc;
  float *local_3f8;
  float local_3f4;
  float local_3f0;
  float *local_3ec;
  undefined4 local_3e8;
  undefined1 local_3e4 [4];
  float local_3e0;
  float local_3dc;
  float *local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  float local_3c4;
  float *local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float *local_3b0;
  float *local_3ac;
  undefined4 local_3a8;
  float local_3a4;
  float *local_3a0;
  float local_39c;
  float local_398;
  float *local_394;
  float local_390;
  float local_38c;
  float local_388;
  float *local_384;
  float local_380;
  float local_37c;
  float *local_378;
  undefined4 local_374;
  float local_36c;
  int local_368;
  float *local_364;
  float local_360;
  float local_35c;
  float local_358;
  float *local_354;
  float local_350;
  float local_34c;
  float *local_348;
  undefined4 local_344;
  float local_334;
  float local_330 [4];
  float local_320;
  float local_31c;
  float local_318;
  float *local_314;
  float local_304;
  float local_300;
  float *local_2fc;
  float local_2f8;
  float *local_2f4;
  int local_2f0;
  int local_2ec;
  float *local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float *local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_27c;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float *local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_220;
  float local_21c;
  float local_218;
  float local_210;
  float local_20c;
  float *local_208;
  undefined4 local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float *local_1d4;
  float local_1d0;
  float local_1cc;
  float *local_1c8;
  float local_1c0;
  float local_1bc;
  float *local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float *local_1a4;
  float local_1a0;
  float local_19c;
  float *local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  float *local_168 [2];
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float *local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float *local_118;
  float *local_108 [2];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float *local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float *local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  
  fVar2 = *(float *)(in_ECX + 0xe0);
  fVar3 = *(float *)(in_ECX + 0xfc);
  local_3d4 = 0;
  local_3d0 = param_4;
  local_3cc = param_5;
  local_2f0 = 0;
  if (param_3 < 1) {
    return;
  }
  local_2ec = in_ECX;
  local_27c = fVar2;
  local_278 = fVar3;
  do {
    iVar9 = local_2ec;
    piVar11 = (int *)(*(int *)(local_2ec + 0xc0) + **(int **)(param_1 + local_2f0 * 4) * 8);
    pfVar6 = (float *)(local_2f0 * 0x20 + param_2);
    pfVar10 = local_330;
    for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
      *pfVar10 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar10 = pfVar10 + 1;
    }
    uVar7 = piVar11[1];
    piVar21 = (int *)(((uVar7 >> 0x15 & 0xf) + 1) * 0x20 + iVar9);
    pfVar6 = (float *)((uVar7 & 0xffff) * 0x20 + *piVar21);
    local_180 = pfVar6[4];
    local_190 = *pfVar6;
    local_17c = pfVar6[5];
    local_18c = pfVar6[1];
    local_178 = pfVar6[6];
    local_188 = pfVar6[2];
    local_184 = pfVar6[3];
    local_174 = 0;
    uVar7 = (uVar7 & 0xfe000000) + 0x2000000 ^ uVar7 & 0x1ffffff;
    piVar11[1] = uVar7;
    if (((uVar7 & 0xfe000000) == 0) || ((uVar7 & 0x1e00000) != 0x600000)) {
      uVar4 = *(ushort *)(piVar11 + 1);
      local_3b8 = (float)(uint)uVar4;
      iVar9 = *piVar21;
      local_330[0] = local_330[0] - fVar2;
      iVar14 = (int)local_3b8 * 0x20;
      local_200 = *(float *)(iVar9 + iVar14);
      local_1fc = *(float *)(iVar9 + 4 + iVar14);
      local_330[1] = local_330[1] - fVar2;
      local_1f8 = *(float *)(iVar9 + 8 + iVar14);
      local_1f4 = *(undefined4 *)(iVar9 + 0xc + iVar14);
      local_330[2] = local_330[2] - fVar2;
      local_330[3] = local_330[3] - fVar2;
      local_320 = local_320 + fVar2;
      local_31c = local_31c + fVar2;
      local_318 = local_318 + fVar2;
      local_314 = (float *)((float)local_314 + fVar2);
      local_1f0 = *(float *)(iVar9 + 0x10 + iVar14);
      local_1ec = *(float *)(iVar9 + 0x14 + iVar14);
      local_1e8 = *(float *)(iVar9 + 0x18 + iVar14);
      if (uVar4 == *(ushort *)(piVar21 + 6)) {
        *(undefined2 *)(piVar21 + 6) = 0;
      }
      else {
        puVar1 = (ushort *)(iVar9 + 0xc + iVar14);
        iVar20 = (uint)*(ushort *)(iVar9 + 0xc + iVar14) * 0x20 + iVar9;
        iVar16 = (uint)*(ushort *)(iVar20 + (0xf - (uint)(*(ushort *)(iVar20 + 0x1e) == uVar4)) * 2)
                 * 0x20 + iVar9;
        if (*(short *)(iVar20 + 0xc) == 0) {
          uVar5 = *(ushort *)(piVar21 + 6);
          *(short *)((uint)uVar5 * 0x20 + iVar9) = (short)piVar21[3];
          *(ushort *)(piVar21 + 3) = uVar5;
          *(short *)(piVar21 + 6) = (short)(iVar16 - *piVar21 >> 5);
          *(undefined4 *)(iVar16 + 0xc) = 0x3f000000;
        }
        else {
          local_2fc = (float *)0x0;
          local_304 = 0.0;
          *(uint *)(iVar16 + 0xc) = *(ushort *)(iVar20 + 0xc) | 0x3f000000;
          *(short *)(*piVar21 + 0x1c +
                    ((uint)(*(ushort *)((uint)*(ushort *)(iVar20 + 0xc) * 0x20 + 0x1e + *piVar21) ==
                           *puVar1) + (uint)*(ushort *)(iVar20 + 0xc) * 0x10) * 2) =
               (short)(iVar16 - *piVar21 >> 5);
          uVar5 = *puVar1;
          *(short *)((uint)uVar5 * 0x20 + *piVar21) = (short)piVar21[3];
          iVar9 = *piVar21;
          *(ushort *)(piVar21 + 3) = uVar5;
          iVar16 = (uint)*(ushort *)(iVar16 + 0xc) * 0x20 + iVar9;
          do {
            uVar5 = *(ushort *)(iVar16 + 0xc);
            local_2f8 = (float)(uint)uVar5;
            iVar16 = (iVar16 - iVar9 >> 5 & 0xffffU) * 0x20;
            pfVar6 = (float *)(iVar16 + iVar9);
            iVar16 = (uint)*(ushort *)(iVar16 + 0x1c + iVar9) * 0x20;
            local_360 = *(float *)(iVar16 + iVar9);
            iVar16 = iVar16 + iVar9;
            local_35c = *(float *)(iVar16 + 4);
            local_350 = *(float *)(iVar16 + 0x10);
            local_358 = *(float *)(iVar16 + 8);
            local_34c = *(float *)(iVar16 + 0x14);
            local_404 = *(float **)(iVar16 + 0x18);
            local_354 = *(float **)(iVar16 + 0xc);
            local_344 = 0;
            pfVar10 = (float *)((uint)*(ushort *)((int)pfVar6 + 0x1e) * 0x20 + iVar9);
            local_408 = *pfVar10;
            if (local_360 <= *pfVar10) {
              local_408 = local_360;
            }
            local_400 = pfVar10[1];
            if (local_35c <= pfVar10[1]) {
              local_400 = local_35c;
            }
            local_3fc = pfVar10[2];
            if (local_358 <= pfVar10[2]) {
              local_3fc = local_358;
            }
            local_3f8 = (float *)pfVar10[3];
            if ((float)local_354 <= pfVar10[3]) {
              local_3f8 = local_354;
            }
            local_3f4 = pfVar10[4];
            if (pfVar10[4] < local_350) {
              local_3f4 = local_350;
            }
            local_3f0 = pfVar10[5];
            if (pfVar10[5] < local_34c) {
              local_3f0 = local_34c;
            }
            local_3ec = (float *)pfVar10[6];
            if (pfVar10[6] < (float)local_404) {
              local_3ec = local_404;
            }
            local_3e8 = 0;
            *pfVar6 = local_408;
            pfVar6[1] = local_400;
            pfVar6[2] = local_3fc;
            pfVar6[4] = local_3f4;
            pfVar6[5] = local_3f0;
            pfVar6[6] = (float)local_3ec;
            if (local_1fc < local_400) {
              bVar18 = 0;
            }
            else {
              bVar18 = 2;
            }
            if (local_1f8 < local_3fc) {
              bVar12 = 0;
            }
            else {
              bVar12 = 4;
            }
            if (local_3f0 < local_1ec) {
              bVar19 = 0;
            }
            else {
              bVar19 = 2;
            }
            if ((float)local_3ec < local_1e8) {
              bVar13 = 0;
            }
            else {
              bVar13 = 4;
            }
            local_348 = local_404;
            local_1b0 = local_408;
            local_1ac = local_400;
            local_1a8 = local_3fc;
            local_1a4 = local_3f8;
            local_1a0 = local_3f4;
            local_19c = local_3f0;
            local_198 = local_3ec;
            if (((byte)((bVar13 | bVar19 | local_1f0 <= local_3f4) &
                       (bVar12 | bVar18 | local_408 <= local_200)) == 7) || (uVar5 == 0)) break;
            iVar9 = *piVar21;
            iVar16 = (int)local_2f8 * 0x20 + iVar9;
          } while (iVar16 != 0);
        }
      }
      iVar9 = *piVar21;
      *(float *)(iVar9 + iVar14) = local_330[0];
      iVar9 = iVar9 + iVar14;
      *(float *)(iVar9 + 4) = local_330[1];
      *(float *)(iVar9 + 8) = local_330[2];
      *(float *)(iVar9 + 0x10) = local_320;
      *(float *)(iVar9 + 0x14) = local_31c;
      *(float *)(iVar9 + 0x18) = local_318;
      iVar9 = *piVar21;
      local_380 = *(float *)(iVar9 + 0x10 + iVar14);
      local_390 = *(float *)(iVar9 + iVar14);
      local_424 = (uint)*(ushort *)(piVar21 + 6);
      local_37c = *(float *)(iVar9 + 0x14 + iVar14);
      iVar9 = iVar9 + iVar14;
      local_38c = *(float *)(iVar9 + 4);
      local_378 = *(float **)(iVar9 + 0x18);
      local_388 = *(float *)(iVar9 + 8);
      local_384 = *(float **)(iVar9 + 0xc);
      local_374 = 0;
      local_368 = iVar14;
      if (*(ushort *)(piVar21 + 6) == 0) {
        *(ushort *)(piVar21 + 6) = uVar4;
        *(undefined4 *)(iVar9 + 0xc) = 0x3f000000;
      }
      else {
        if ((short)piVar21[3] == 0) {
          piVar11 = (int *)FUN_00cea860(local_3e4,1);
          if (*piVar11 != 0) goto LAB_00ce5f59;
        }
        uVar4 = *(ushort *)(piVar21 + 3);
        local_3b0 = (float *)(uint)uVar4;
        iVar9 = *piVar21;
        *(undefined2 *)(piVar21 + 3) = *(undefined2 *)((int)local_3b0 * 0x20 + iVar9);
        local_3d8 = (float *)((int)local_3b0 * 0x20 + iVar9);
        pfVar6 = (float *)((local_424 & 0xffff) * 0x20 + iVar9);
        if (*(short *)(pfVar6 + 7) != 0) {
          local_230 = local_390 + local_380;
          local_22c = local_38c + local_37c;
          local_228 = local_388 + (float)local_378;
          local_220 = local_380 - local_390;
          local_21c = local_37c - local_38c;
          local_218 = (float)local_378 - local_388;
          local_204 = 0;
          local_304 = local_388;
          local_2fc = local_384;
          local_300 = 0.0;
          local_3a0 = (float *)0x0;
          do {
            local_210 = pfVar6[4];
            local_20c = pfVar6[5];
            local_208 = (float *)pfVar6[6];
            local_108[0] = (float *)((uint)*(ushort *)(pfVar6 + 7) * 0x20 + *piVar21);
            local_108[1] = (float *)((uint)*(ushort *)((int)pfVar6 + 0x1e) * 0x20 + *piVar21);
            local_3e0 = *pfVar6;
            if (local_390 <= *pfVar6) {
              local_3e0 = local_390;
            }
            local_3dc = pfVar6[1];
            if (local_38c <= pfVar6[1]) {
              local_3dc = local_38c;
            }
            local_3c4 = pfVar6[2];
            if (local_388 <= pfVar6[2]) {
              local_3c4 = local_388;
            }
            local_3c0 = (float *)pfVar6[3];
            if ((float)local_384 <= pfVar6[3]) {
              local_3c0 = local_384;
            }
            local_3bc = local_210;
            if (local_210 < local_380) {
              local_3bc = local_380;
            }
            local_3b4 = local_20c;
            if (local_20c < local_37c) {
              local_3b4 = local_37c;
            }
            local_3ac = local_208;
            if ((float)local_208 < (float)local_378) {
              local_3ac = local_378;
            }
            local_3a8 = 0;
            *pfVar6 = local_3e0;
            pfVar6[1] = local_3dc;
            pfVar6[2] = local_3c4;
            pfVar6[4] = local_3bc;
            pfVar6[5] = local_3b4;
            pfVar6[6] = (float)local_3ac;
            local_b0 = *local_108[0];
            local_ac = local_108[0][1];
            local_a8 = local_108[0][2];
            local_a4 = local_108[0][3];
            local_90 = *local_108[1];
            local_8c = local_108[1][1];
            local_88 = local_108[1][2];
            local_84 = local_108[1][3];
            local_c0 = local_b0 + local_108[0][4];
            local_bc = local_ac + local_108[0][5];
            local_b8 = local_a8 + local_108[0][6];
            local_30 = local_90 + local_108[1][4];
            local_2c = local_8c + local_108[1][5];
            local_298 = local_108[1][6] - local_88;
            fVar2 = (local_88 + local_108[1][6]) - local_228;
            local_2b0 = (local_108[0][4] - local_b0) + local_220;
            local_2ac = (local_108[0][5] - local_ac) + local_21c;
            local_2a8 = (local_108[0][6] - local_a8) + local_218;
            local_2a0 = (local_108[1][4] - local_90) + local_220;
            local_29c = (local_108[1][5] - local_8c) + local_21c;
            pfVar6 = local_108[((local_2c - local_22c) * (local_2c - local_22c) +
                                (local_30 - local_230) * (local_30 - local_230) + fVar2 * fVar2) *
                               (local_29c + local_2a0 + local_298 + local_218) <
                               (local_2ac + local_2b0 + local_2a8) *
                               ((local_b8 - local_228) * (local_b8 - local_228) +
                               (local_c0 - local_230) * (local_c0 - local_230) +
                               (local_bc - local_22c) * (local_bc - local_22c))];
          } while (*(short *)(pfVar6 + 7) != 0);
          iVar14 = local_368;
          local_2f8 = local_380;
          local_2e8 = local_378;
          local_2e4 = local_37c;
          local_100 = local_3e0;
          local_fc = local_3dc;
          local_f8 = local_3c4;
          local_f0 = local_3bc;
          local_ec = local_3b4;
          local_e8 = local_3ac;
        }
        uVar5 = *(ushort *)(pfVar6 + 3);
        if (uVar5 == 0) {
          *(ushort *)(piVar21 + 6) = uVar4;
        }
        else {
          iVar9 = *piVar21;
          *(ushort *)
           (iVar9 + 0x1c +
           ((uint)(*(short *)((uint)uVar5 * 0x20 + 0x1e + iVar9) ==
                  (short)((int)pfVar6 - iVar9 >> 5)) + (uint)uVar5 * 0x10) * 2) = uVar4;
          iVar14 = local_368;
        }
        local_3d8[3] = (float)(*(ushort *)(pfVar6 + 3) | 0x3f000000);
        *(short *)(local_3d8 + 7) = (short)((int)pfVar6 - *piVar21 >> 5);
        *(undefined2 *)((int)local_3d8 + 0x1e) = local_3b8._0_2_;
        pfVar6[3] = (float)((uint)local_3b0 | 0x3f000000);
        *(uint *)(*piVar21 + 0xc + iVar14) = (uint)local_3b0 | 0x3f000000;
        local_350 = pfVar6[4];
        local_360 = *pfVar6;
        local_34c = pfVar6[5];
        local_35c = pfVar6[1];
        local_348 = (float *)pfVar6[6];
        local_358 = pfVar6[2];
        local_354 = (float *)pfVar6[3];
        local_344 = 0;
        local_3a4 = local_390;
        if (local_360 <= local_390) {
          local_3a4 = local_360;
        }
        local_39c = local_38c;
        if (local_35c <= local_38c) {
          local_39c = local_35c;
        }
        local_398 = local_388;
        if (local_358 <= local_388) {
          local_398 = local_358;
        }
        local_394 = local_384;
        if ((float)local_354 <= (float)local_384) {
          local_394 = local_354;
        }
        local_36c = local_380;
        if (local_380 < local_350) {
          local_36c = local_350;
        }
        local_334 = local_37c;
        if (local_37c < local_34c) {
          local_334 = local_34c;
        }
        local_2f4 = local_378;
        if ((float)local_378 < (float)local_348) {
          local_2f4 = local_348;
        }
        local_404 = (float *)0x0;
        local_424 = 0;
        local_274 = 0;
        *local_3d8 = local_3a4;
        local_3d8[1] = local_39c;
        local_3d8[2] = local_398;
        local_3d8[4] = local_36c;
        local_3d8[5] = local_334;
        local_3d8[6] = (float)local_2f4;
        local_364 = local_3b0;
        local_e0 = local_3a4;
        local_dc = local_39c;
        local_d8 = local_398;
        local_d0 = local_36c;
        local_cc = local_334;
        local_c8 = local_2f4;
      }
LAB_00ce5f59:
      iVar9 = local_2ec;
      local_3c8 = *(undefined4 *)(param_1 + local_2f0 * 4);
      iVar14 = 1;
      iVar16 = local_2ec + 0x40;
      do {
        local_3d4 = *(undefined4 *)(iVar9 + ((uint)(iVar14 == 4) * 3 + 0x30) * 4);
        FUN_00d00990(iVar16,&local_190,local_330,&local_3d4);
        iVar14 = iVar14 + 1;
        iVar16 = iVar16 + 0x20;
      } while (iVar14 < 4);
      fVar2 = local_27c;
      fVar3 = local_278;
    }
    else {
      if (local_18c <= local_330[1]) {
        uVar7 = 0;
      }
      else {
        uVar7 = 2;
      }
      if (local_188 <= local_330[2]) {
        uVar15 = 0;
      }
      else {
        uVar15 = 4;
      }
      if (local_184 <= local_330[3]) {
        uVar8 = 0;
      }
      else {
        uVar8 = 8;
      }
      local_3b0 = (float *)(uVar8 | uVar15 | uVar7 | (uint)(local_330[0] < local_190));
      if (((local_178 < local_318 || local_17c < local_31c) || local_180 < local_320) ||
          ((uVar15 != 0 || uVar7 != 0) || local_330[0] < local_190 != 0)) {
        iVar9 = (int)*(char *)(*piVar11 + 5) + *piVar11;
        local_260 = fVar3 * *(float *)(*(char *)(iVar9 + 0x10) + 0x1b0 + iVar9);
        iVar9 = *(char *)(iVar9 + 0x10) + 0x1b0 + iVar9;
        local_25c = *(float *)(iVar9 + 4) * fVar3;
        fVar3 = *(float *)(iVar9 + 8) * fVar3;
        local_270 = local_260 + local_330[0];
        local_26c = local_25c + local_330[1];
        local_268 = fVar3 + local_330[2];
        local_264 = local_330[3] + fVar2;
        local_260 = local_260 + local_320;
        local_25c = local_31c + local_25c;
        local_258 = local_318 + fVar3;
        local_254 = (float *)((float)local_314 + fVar2);
        local_2e0 = local_330[0];
        if (local_270 <= local_330[0]) {
          local_2e0 = local_270;
        }
        local_2dc = local_330[1];
        if (local_26c <= local_330[1]) {
          local_2dc = local_26c;
        }
        local_2d8 = local_330[2];
        if (local_268 <= local_330[2]) {
          local_2d8 = local_268;
        }
        local_2d4 = local_330[3];
        if (local_264 <= local_330[3]) {
          local_2d4 = local_264;
        }
        local_2d0 = local_320;
        if (local_320 < local_260) {
          local_2d0 = local_260;
        }
        local_2cc = local_31c;
        if (local_31c < local_25c) {
          local_2cc = local_25c;
        }
        local_2c8 = local_318;
        if (local_318 < local_258) {
          local_2c8 = local_258;
        }
        local_2c4 = local_314;
        if ((float)local_314 < (float)local_254) {
          local_2c4 = local_254;
        }
        uVar4 = *(ushort *)(piVar11 + 1);
        local_3b0 = (float *)(uint)uVar4;
        local_3d8 = local_254;
        if (uVar4 == *(ushort *)(piVar21 + 6)) {
          *(undefined2 *)(piVar21 + 6) = 0;
        }
        else {
          iVar9 = *piVar21;
          iVar16 = (uint)uVar4 * 0x20 + iVar9;
          iVar20 = (uint)*(ushort *)((uint)uVar4 * 0x20 + 0xc + iVar9) * 0x20 + iVar9;
          iVar14 = (uint)*(ushort *)
                          (iVar20 + (0xf - (uint)(*(ushort *)(iVar20 + 0x1e) == uVar4)) * 2) * 0x20
                   + iVar9;
          if (*(short *)(iVar20 + 0xc) == 0) {
            uVar5 = *(ushort *)(piVar21 + 6);
            *(short *)((uint)uVar5 * 0x20 + iVar9) = (short)piVar21[3];
            *(ushort *)(piVar21 + 3) = uVar5;
            *(short *)(piVar21 + 6) = (short)(iVar14 - *piVar21 >> 5);
            *(undefined4 *)(iVar14 + 0xc) = 0x3f000000;
          }
          else {
            local_364 = (float *)0x0;
            *(uint *)(iVar14 + 0xc) = *(ushort *)(iVar20 + 0xc) | 0x3f000000;
            *(short *)(*piVar21 + 0x1c +
                      ((uint)(*(short *)((uint)*(ushort *)(iVar20 + 0xc) * 0x20 + 0x1e + *piVar21)
                             == *(short *)(iVar16 + 0xc)) + (uint)*(ushort *)(iVar20 + 0xc) * 0x10)
                      * 2) = (short)(iVar14 - *piVar21 >> 5);
            uVar5 = *(ushort *)(iVar16 + 0xc);
            *(short *)((uint)uVar5 * 0x20 + *piVar21) = (short)piVar21[3];
            iVar9 = *piVar21;
            *(ushort *)(piVar21 + 3) = uVar5;
            iVar14 = (uint)*(ushort *)(iVar14 + 0xc) * 0x20 + iVar9;
            do {
              uVar5 = *(ushort *)(iVar14 + 0xc);
              local_300 = (float)(uint)uVar5;
              uVar7 = iVar14 - iVar9 >> 5;
              pfVar6 = (float *)(uVar7 & 0xffff);
              pfVar10 = (float *)((int)pfVar6 * 0x20 + iVar9);
              iVar14 = (uint)*(ushort *)((int)pfVar6 * 0x20 + 0x1c + iVar9) * 0x20;
              fVar2 = *(float *)(iVar14 + iVar9);
              iVar14 = iVar14 + iVar9;
              pfVar17 = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + iVar9);
              local_360 = *pfVar17;
              local_350 = pfVar17[4];
              local_35c = pfVar17[1];
              local_34c = pfVar17[5];
              local_358 = pfVar17[2];
              local_3d8 = (float *)pfVar17[6];
              local_354 = (float *)pfVar17[3];
              local_344 = 0;
              local_1e0 = local_360;
              if (fVar2 <= local_360) {
                local_1e0 = fVar2;
              }
              local_1dc = local_35c;
              if (*(float *)(iVar14 + 4) <= local_35c) {
                local_1dc = *(float *)(iVar14 + 4);
              }
              local_1d8 = local_358;
              if (*(float *)(iVar14 + 8) <= local_358) {
                local_1d8 = *(float *)(iVar14 + 8);
              }
              local_1d4 = local_354;
              if ((float)*(float **)(iVar14 + 0xc) <= (float)local_354) {
                local_1d4 = *(float **)(iVar14 + 0xc);
              }
              local_1d0 = local_350;
              if (local_350 < *(float *)(iVar14 + 0x10)) {
                local_1d0 = *(float *)(iVar14 + 0x10);
              }
              local_1cc = local_34c;
              if (local_34c < *(float *)(iVar14 + 0x14)) {
                local_1cc = *(float *)(iVar14 + 0x14);
              }
              local_1c8 = local_3d8;
              if ((float)local_3d8 < (float)*(float **)(iVar14 + 0x18)) {
                local_1c8 = *(float **)(iVar14 + 0x18);
              }
              *pfVar10 = local_1e0;
              pfVar10[1] = local_1dc;
              pfVar10[2] = local_1d8;
              pfVar10[4] = local_1d0;
              pfVar10[5] = local_1cc;
              pfVar10[6] = (float)local_1c8;
              if (local_2dc < local_1dc) {
                bVar18 = 0;
              }
              else {
                bVar18 = 2;
              }
              if (local_2d8 < local_1d8) {
                bVar12 = 0;
              }
              else {
                bVar12 = 4;
              }
              if (local_1cc < local_2cc) {
                bVar19 = 0;
              }
              else {
                bVar19 = 2;
              }
              if ((float)local_1c8 < local_2c8) {
                bVar13 = 0;
              }
              else {
                bVar13 = 4;
              }
              local_3a0 = pfVar6;
              local_348 = local_3d8;
              if ((byte)((bVar13 | bVar19 | local_2d0 <= local_1d0) &
                        (bVar12 | bVar18 | local_1e0 <= local_2e0)) == 7) {
                local_3a0._0_2_ = (ushort)uVar7;
                uVar5 = (ushort)local_3a0;
                goto LAB_00ce4771;
              }
              if (uVar5 == 0) break;
              iVar9 = *piVar21;
              iVar14 = (int)local_300 * 0x20 + iVar9;
            } while (iVar14 != 0);
          }
        }
        uVar5 = *(ushort *)(piVar21 + 6);
LAB_00ce4771:
        local_3b8 = (float)(uint)uVar5;
        iVar14 = (int)local_3b0 * 0x20;
        pfVar6 = (float *)(*piVar21 + iVar14);
        *pfVar6 = local_2e0;
        pfVar6[1] = local_2dc;
        pfVar6[2] = local_2d8;
        pfVar6[4] = local_2d0;
        pfVar6[5] = local_2cc;
        pfVar6[6] = local_2c8;
        iVar9 = *piVar21;
        local_380 = *(float *)(iVar9 + 0x10 + iVar14);
        local_390 = *(float *)(iVar9 + iVar14);
        iVar9 = iVar9 + iVar14;
        local_37c = *(float *)(iVar9 + 0x14);
        local_38c = *(float *)(iVar9 + 4);
        local_378 = *(float **)(iVar9 + 0x18);
        local_388 = *(float *)(iVar9 + 8);
        local_384 = *(float **)(iVar9 + 0xc);
        local_374 = 0;
        local_368 = iVar14;
        if (uVar5 == 0) {
          *(ushort *)(piVar21 + 6) = uVar4;
          *(undefined4 *)(iVar9 + 0xc) = 0x3f000000;
        }
        else {
          if ((short)piVar21[3] == 0) {
            piVar11 = (int *)FUN_00cea860(local_44c,1);
            if (*piVar11 != 0) goto LAB_00ce5051;
          }
          uVar4 = *(ushort *)(piVar21 + 3);
          local_3d8 = (float *)(uint)uVar4;
          iVar9 = *piVar21;
          *(undefined2 *)(piVar21 + 3) = *(undefined2 *)((int)local_3d8 * 0x20 + iVar9);
          pfVar10 = (float *)((int)local_3d8 * 0x20 + iVar9);
          pfVar6 = (float *)(((uint)local_3b8 & 0xffff) * 0x20 + iVar9);
          if (*(short *)(pfVar6 + 7) != 0) {
            local_250 = local_380 + local_390;
            local_24c = local_37c + local_38c;
            local_248 = (float)local_378 + local_388;
            local_240 = local_380 - local_390;
            local_23c = local_37c - local_38c;
            local_238 = (float)local_378 - local_388;
            local_1b4 = 0;
            local_300 = local_38c;
            local_3b8 = local_388;
            local_2e8 = local_384;
            local_304 = 0.0;
            do {
              local_1c0 = pfVar6[4];
              local_1bc = pfVar6[5];
              local_3a0 = (float *)pfVar6[6];
              local_168[0] = (float *)((uint)*(ushort *)(pfVar6 + 7) * 0x20 + *piVar21);
              local_168[1] = (float *)((uint)*(ushort *)((int)pfVar6 + 0x1e) * 0x20 + *piVar21);
              local_160 = *pfVar6;
              if (local_390 <= *pfVar6) {
                local_160 = local_390;
              }
              local_448 = pfVar6[1];
              if (local_38c <= pfVar6[1]) {
                local_448 = local_38c;
              }
              local_444 = pfVar6[2];
              if (local_388 <= pfVar6[2]) {
                local_444 = local_388;
              }
              local_440 = (float *)pfVar6[3];
              if ((float)local_384 <= pfVar6[3]) {
                local_440 = local_384;
              }
              local_43c = local_1c0;
              if (local_1c0 < local_380) {
                local_43c = local_380;
              }
              local_438 = local_1bc;
              if (local_1bc < local_37c) {
                local_438 = local_37c;
              }
              local_434 = local_3a0;
              if ((float)local_3a0 < (float)local_378) {
                local_434 = local_378;
              }
              local_430 = 0;
              *pfVar6 = local_160;
              pfVar6[1] = local_448;
              pfVar6[2] = local_444;
              pfVar6[4] = local_43c;
              pfVar6[5] = local_438;
              pfVar6[6] = (float)local_434;
              local_70 = *local_168[0];
              local_6c = local_168[0][1];
              local_68 = local_168[0][2];
              local_64 = local_168[0][3];
              local_50 = *local_168[1];
              local_4c = local_168[1][1];
              local_48 = local_168[1][2];
              local_44 = local_168[1][3];
              local_140 = local_168[0][4] + local_70;
              local_13c = local_168[0][5] + local_6c;
              local_138 = local_168[0][6] + local_68;
              local_20 = local_50 + local_168[1][4];
              local_1c = local_4c + local_168[1][5];
              local_288 = local_168[1][6] - local_48;
              fVar2 = (local_48 + local_168[1][6]) - local_248;
              local_2c0 = local_240 + (local_168[0][4] - local_70);
              local_2bc = local_23c + (local_168[0][5] - local_6c);
              local_2b8 = local_238 + (local_168[0][6] - local_68);
              local_290 = local_240 + (local_168[1][4] - local_50);
              local_28c = local_23c + (local_168[1][5] - local_4c);
              pfVar6 = local_168[((local_1c - local_24c) * (local_1c - local_24c) +
                                  (local_20 - local_250) * (local_20 - local_250) + fVar2 * fVar2) *
                                 (local_290 + local_28c + local_238 + local_288) <
                                 (local_2c0 + local_2bc + local_2b8) *
                                 ((local_138 - local_248) * (local_138 - local_248) +
                                 (local_140 - local_250) * (local_140 - local_250) +
                                 (local_13c - local_24c) * (local_13c - local_24c))];
            } while (*(short *)(pfVar6 + 7) != 0);
            iVar14 = local_368;
            local_2fc = local_378;
            local_2f8 = local_37c;
            local_2e4 = local_380;
            local_1b8 = local_3a0;
            local_15c = local_448;
            local_158 = local_444;
            local_150 = local_43c;
            local_14c = local_438;
            local_148 = local_434;
          }
          uVar5 = *(ushort *)(pfVar6 + 3);
          if (uVar5 == 0) {
            *(ushort *)(piVar21 + 6) = uVar4;
          }
          else {
            iVar9 = *piVar21;
            *(ushort *)
             (iVar9 + 0x1c +
             ((uint)(*(short *)((uint)uVar5 * 0x20 + 0x1e + iVar9) ==
                    (short)((int)pfVar6 - iVar9 >> 5)) + (uint)uVar5 * 0x10) * 2) = uVar4;
            iVar14 = local_368;
          }
          pfVar10[3] = (float)(*(ushort *)(pfVar6 + 3) | 0x3f000000);
          *(short *)(pfVar10 + 7) = (short)((int)pfVar6 - *piVar21 >> 5);
          *(undefined2 *)((int)pfVar10 + 0x1e) = local_3b0._0_2_;
          pfVar6[3] = (float)((uint)local_3d8 | 0x3f000000);
          *(uint *)(*piVar21 + 0xc + iVar14) = (uint)local_3d8 | 0x3f000000;
          local_350 = pfVar6[4];
          local_360 = *pfVar6;
          local_34c = pfVar6[5];
          local_35c = pfVar6[1];
          local_348 = (float *)pfVar6[6];
          local_358 = pfVar6[2];
          local_354 = (float *)pfVar6[3];
          local_344 = 0;
          local_42c = local_390;
          if (local_360 <= local_390) {
            local_42c = local_360;
          }
          local_428 = local_38c;
          if (local_35c <= local_38c) {
            local_428 = local_35c;
          }
          local_420 = local_388;
          if (local_358 <= local_388) {
            local_420 = local_358;
          }
          local_41c = local_384;
          if ((float)local_354 <= (float)local_384) {
            local_41c = local_354;
          }
          local_418 = local_380;
          if (local_380 < local_350) {
            local_418 = local_350;
          }
          local_414 = local_37c;
          if (local_37c < local_34c) {
            local_414 = local_34c;
          }
          local_410 = local_378;
          if ((float)local_378 < (float)local_348) {
            local_410 = local_348;
          }
          local_404 = (float *)0x0;
          local_424 = 0;
          local_40c = 0;
          *pfVar10 = local_42c;
          pfVar10[1] = local_428;
          pfVar10[2] = local_420;
          pfVar10[4] = local_418;
          pfVar10[5] = local_414;
          pfVar10[6] = (float)local_410;
          local_364 = local_3d8;
          local_130 = local_42c;
          local_12c = local_428;
          local_128 = local_420;
          local_120 = local_418;
          local_11c = local_414;
          local_118 = local_410;
        }
LAB_00ce5051:
        local_330[0] = local_2e0;
        local_330[1] = local_2dc;
        local_330[2] = local_2d8;
        local_330[3] = local_2d4;
        local_320 = local_2d0;
        local_31c = local_2cc;
        local_318 = local_2c8;
        local_314 = local_2c4;
        goto LAB_00ce5f59;
      }
    }
    local_2f0 = local_2f0 + 1;
    if (param_3 <= local_2f0) {
      return;
    }
  } while( true );
}

