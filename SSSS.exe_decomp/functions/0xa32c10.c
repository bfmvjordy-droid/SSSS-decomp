// rea decompile_all
// name: FUN_00a32c10
// address: 0xa32c10
// body: available
// range: 0xa32c10-0xa34258 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a3361c) */
/* WARNING: Removing unreachable block (ram,0x00a336f6) */
/* WARNING: Removing unreachable block (ram,0x00a336f1) */
/* WARNING: Removing unreachable block (ram,0x00a336f8) */
/* WARNING: Removing unreachable block (ram,0x00a32ea1) */
/* WARNING: Removing unreachable block (ram,0x00a32f7d) */
/* WARNING: Removing unreachable block (ram,0x00a32f78) */
/* WARNING: Removing unreachable block (ram,0x00a32f7f) */
/* WARNING: Removing unreachable block (ram,0x00a33d59) */
/* WARNING: Removing unreachable block (ram,0x00a33e1b) */
/* WARNING: Removing unreachable block (ram,0x00a33e16) */
/* WARNING: Removing unreachable block (ram,0x00a33e1d) */

void FUN_00a32c10(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  double *pdVar17;
  bool bVar18;
  uint local_404;
  int local_400;
  int local_3f8;
  int local_3f4;
  uint local_3e8;
  uint local_3d0;
  uint local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3b4;
  int local_3b0;
  int local_3ac;
  uint local_3a8;
  int local_3a4;
  uint local_3a0;
  uint local_39c;
  uint local_398;
  uint local_380;
  uint local_37c;
  uint local_378;
  uint local_360;
  uint local_35c;
  uint local_358;
  int local_350;
  int local_34c;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  undefined4 local_330;
  int local_32c;
  uint local_328;
  uint local_324;
  undefined4 local_310;
  int local_30c;
  uint local_308;
  uint local_304;
  undefined4 local_300;
  int local_2fc;
  uint local_2f8;
  uint local_2f4;
  undefined4 local_2f0;
  int local_2ec;
  uint local_2e8;
  uint local_2e4;
  undefined4 local_2c0 [4];
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  double local_2a0;
  double local_298;
  double local_290;
  double local_288;
  undefined4 local_270;
  int local_26c;
  uint local_268;
  uint local_264;
  undefined4 local_260 [4];
  uint local_250;
  int local_248;
  uint local_244;
  double local_240;
  double local_238;
  double local_230;
  undefined4 local_210;
  int local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [4];
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  double local_1e0;
  double local_1d8;
  double local_1d0;
  double local_1c8;
  undefined4 local_1c0 [4];
  int local_1b0;
  uint local_1a8;
  uint local_1a4;
  double local_1a0;
  double local_198;
  double local_190;
  undefined4 local_180 [4];
  int local_170;
  uint local_168;
  uint local_164;
  double local_160;
  double local_158;
  double local_150;
  undefined4 local_130;
  int local_12c;
  uint local_128;
  uint local_124;
  undefined4 local_120 [4];
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  undefined1 local_c0 [16];
  uint local_b0;
  int local_ac;
  undefined1 local_a0 [16];
  uint local_90;
  int local_8c;
  undefined1 local_40 [16];
  uint local_30;
  int local_2c;
  
  if (((param_2 != 0) && (*(int *)(in_ECX + 0x14) != 0)) && (param_1 != 0)) {
    local_3f4 = *(int *)(*(int *)(in_ECX + 0x10) + 0xc);
    if (0 < local_3f4) {
      local_400 = 0;
      do {
        piVar3 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 8) + local_400);
        if (*piVar3 != 0xfffffff) {
          local_3b4 = 0;
          do {
            uVar12 = piVar3[local_3b4];
            uVar1 = *(uint *)(param_2 + (uVar12 & 0xefffffff) * 4);
            puVar9 = (undefined4 *)(uVar12 * 0x40 + *(int *)(*(int *)(in_ECX + 0x14) + 0x20));
            if ((uVar12 & 0x10000000) == 0) {
              puVar14 = puVar9;
              puVar10 = local_2c0;
              for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar10 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar10 = puVar10 + 1;
              }
              puVar9 = puVar9 + 8;
              pdVar17 = &local_2a0;
              for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
                *(undefined4 *)pdVar17 = *puVar9;
                puVar9 = puVar9 + 1;
                pdVar17 = (double *)((int)pdVar17 + 4);
              }
            }
            else {
              FUN_009f5650(puVar9,local_40,0xe);
              bVar18 = local_30 != 0;
              local_30 = -local_30;
              local_2c = -(local_2c + (uint)bVar18);
              local_2f8 = (uint)puVar9[6] >> 0xb | puVar9[7] << 0x15;
              local_2f4 = (uint)puVar9[7] >> 0xb | puVar9[4] << 0x15;
              local_300 = 0;
              local_2fc = puVar9[6] << 0x15;
              FUN_009fb5f0(&local_300);
              uVar12 = ~local_3a0;
              local_3a0 = uVar12 + 1;
              local_3cc = ~local_39c + (uint)(0xfffffffe < uVar12);
              local_398 = ~local_398 + (uint)(local_3a0 == 0 && local_3cc == 0);
              local_2a0 = -*(double *)(puVar9 + 8);
              local_298 = -*(double *)(puVar9 + 10);
              local_2ac = local_2c << 0xe | local_30 >> 0x12;
              local_290 = -*(double *)(puVar9 + 0xc);
              local_288 = -*(double *)(puVar9 + 0xe);
              local_2b0 = local_30 << 0xe | local_398 & 0x7ff;
              local_39c = local_3cc;
              local_2a8 = local_3a0;
              local_2a4 = local_3cc;
            }
            puVar10 = (undefined4 *)(uVar1 * 0x40 + *(int *)(param_1 + 0x20));
            puVar9 = puVar10;
            puVar14 = local_260;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar14 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar14 = puVar14 + 1;
            }
            puVar9 = puVar10 + 8;
            pdVar17 = &local_240;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined4 *)pdVar17 = *puVar9;
              puVar9 = puVar9 + 1;
              pdVar17 = (double *)((int)pdVar17 + 4);
            }
            uVar4 = local_2a4 >> 0xb | local_2b0 << 0x15;
            uVar12 = (int)uVar4 >> 0x1f;
            uVar8 = (uint)((int)uVar4 < 0) * -0x800 | uVar12 >> 0x15;
            uVar5 = local_244 >> 0xb | local_250 << 0x15;
            local_3b0 = local_248;
            uVar4 = (int)uVar5 >> 0x1f;
            uVar5 = (uint)((int)uVar5 < 0) * -0x800 | uVar4 >> 0x15;
            local_3a8 = uVar4 << 0xb | local_250 & 0x7ff;
            uVar4 = (int)uVar8 >> 0x1f & 0xf;
            local_3d0 = 0;
            local_404 = (uint)(local_2a0 < 0.0);
            local_3e8 = 2;
            if (0.0 <= local_298) {
              local_3e8 = 0;
            }
            if (0.0 <= local_290) {
              uVar15 = 0;
            }
            else {
              uVar15 = 4;
            }
            uVar4 = uVar4 ^ ((uVar15 | local_3e8 | local_404) ^ uVar4) & 7;
            if ((local_2a8 == 0 && ((uVar12 & 0x1fffff) == 0 && (local_2b0 & 0x7ff) == 0)) &&
                ((local_2a4 >> 0xb == 0 && (local_2a4 & 0x7ff) == 0) && uVar8 == 0)) {
              uVar12 = 0xf;
            }
            else {
              uVar12 = 0;
            }
            local_404 = (uint)(local_2a0 == 0.0);
            local_3e8 = 2;
            if (local_298 != 0.0) {
              local_3e8 = 0;
            }
            if (local_290 == 0.0) {
              uVar8 = 4;
            }
            else {
              uVar8 = 0;
            }
            uVar8 = uVar8 | local_404;
            uVar15 = (int)uVar5 >> 0x1f & 0xf;
            local_404 = (uint)(local_240 < 0.0);
            if (0.0 <= local_238) {
              uVar11 = 0;
            }
            else {
              uVar11 = 2;
            }
            if (0.0 <= local_230) {
              uVar16 = 0;
            }
            else {
              uVar16 = 4;
            }
            uVar15 = uVar15 ^ ((uVar16 | local_404 | uVar11) ^ uVar15) & 7;
            if ((local_248 == 0 && local_3a8 == 0) &&
                ((local_244 >> 0xb == 0 && (local_244 & 0x7ff) == 0) && uVar5 == 0)) {
              uVar5 = 0xf;
            }
            else {
              uVar5 = 0;
            }
            if (local_238 == 0.0) {
              uVar11 = 2;
            }
            else {
              uVar11 = 0;
            }
            if (local_230 == 0.0) {
              uVar16 = 4;
            }
            else {
              uVar16 = 0;
            }
            iVar7 = local_3b4 + 1;
            piVar3[local_3b4] =
                 -(uint)(((((uVar16 | local_240 == 0.0 | uVar11) ^ uVar5) & 7 ^ uVar5 | uVar15) &
                          (((uVar8 | local_3e8) ^ uVar12) & 7 ^ uVar12 | uVar4) |
                         ~uVar15 & ~uVar4 & 0xf) != 0xf) & 0x10000000 | uVar1 & 0xefffffff;
            local_3b4 = iVar7;
          } while (iVar7 < 3);
        }
        local_400 = local_400 + 0x40;
        local_3f4 = local_3f4 + -1;
      } while (local_3f4 != 0);
    }
    local_3f8 = *(int *)(*(int *)(in_ECX + 0x10) + 0x18);
    if (0 < local_3f8) {
      local_400 = 0;
      do {
        piVar3 = (int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + local_400);
        if ((*piVar3 != -1) && (uVar12 = piVar3[4], uVar12 != 0xfffffff)) {
          uVar1 = *(uint *)(param_2 + (uVar12 & 0xefffffff) * 4);
          puVar9 = (undefined4 *)(uVar12 * 0x40 + *(int *)(*(int *)(in_ECX + 0x14) + 0x20));
          if ((uVar12 & 0x10000000) == 0) {
            puVar14 = puVar9;
            puVar10 = local_200;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar9 = puVar9 + 8;
            pdVar17 = &local_1e0;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined4 *)pdVar17 = *puVar9;
              puVar9 = puVar9 + 1;
              pdVar17 = (double *)((int)pdVar17 + 4);
            }
          }
          else {
            FUN_009f5650(puVar9,local_a0,0xe);
            bVar18 = local_90 != 0;
            local_90 = -local_90;
            local_8c = -(local_8c + (uint)bVar18);
            local_2e8 = (uint)puVar9[6] >> 0xb | puVar9[7] << 0x15;
            local_2e4 = (uint)puVar9[7] >> 0xb | puVar9[4] << 0x15;
            local_2f0 = 0;
            local_2ec = puVar9[6] << 0x15;
            FUN_009fb5f0(&local_2f0);
            local_3d0 = ~local_380 + 1;
            local_3cc = ~local_37c + (uint)(0xfffffffe < ~local_380);
            local_378 = ~local_378 + (uint)(local_3d0 == 0 && local_3cc == 0);
            local_1e0 = -*(double *)(puVar9 + 8);
            local_1d8 = -*(double *)(puVar9 + 10);
            local_1ec = local_8c << 0xe | local_90 >> 0x12;
            local_1d0 = -*(double *)(puVar9 + 0xc);
            local_1c8 = -*(double *)(puVar9 + 0xe);
            local_1f0 = local_90 << 0xe | local_378 & 0x7ff;
            local_380 = local_3d0;
            local_37c = local_3cc;
            local_1e8 = local_3d0;
            local_1e4 = local_3cc;
          }
          puVar10 = (undefined4 *)(uVar1 * 0x40 + *(int *)(param_1 + 0x20));
          puVar9 = puVar10;
          puVar14 = local_180;
          for (iVar7 = 8; uVar12 = local_164, iVar2 = local_170, iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar14 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar14 = puVar14 + 1;
          }
          puVar9 = puVar10 + 8;
          pdVar17 = &local_160;
          for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
            *(undefined4 *)pdVar17 = *puVar9;
            puVar9 = puVar9 + 1;
            pdVar17 = (double *)((int)pdVar17 + 4);
          }
          local_128 = local_1e8 >> 0xb | local_1e4 << 0x15;
          local_12c = local_1e8 << 0x15;
          local_124 = local_1e4 >> 0xb | local_1f0 << 0x15;
          local_330 = 0;
          local_130 = 0;
          FUN_009fb5f0(&local_130);
          local_268 = local_168 >> 0xb | uVar12 << 0x15;
          local_26c = local_168 << 0x15;
          local_264 = uVar12 >> 0xb | iVar2 << 0x15;
          local_270 = 0;
          FUN_009fb5f0(&local_270);
          uVar12 = local_344 >> 0x1f & 0xf;
          if (0.0 <= local_1d8) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if (0.0 <= local_1d0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 4;
          }
          uVar12 = uVar12 ^ ((uVar5 | uVar4 | (uint)(local_1e0 < 0.0)) ^ uVar12) & 7;
          if ((local_350 == 0 && local_348 == 0) && (local_34c == 0 && local_344 == 0)) {
            uVar4 = 0xf;
          }
          else {
            uVar4 = 0;
          }
          if (local_1d8 == 0.0) {
            uVar5 = 2;
          }
          else {
            uVar5 = 0;
          }
          if (local_1d0 == 0.0) {
            uVar8 = 4;
          }
          else {
            uVar8 = 0;
          }
          uVar15 = local_334 >> 0x1f & 0xf;
          if (0.0 <= local_158) {
            uVar11 = 0;
          }
          else {
            uVar11 = 2;
          }
          if (0.0 <= local_150) {
            uVar16 = 0;
          }
          else {
            uVar16 = 4;
          }
          uVar15 = uVar15 ^ ((uVar16 | local_160 < 0.0 | uVar11) ^ uVar15) & 7;
          if ((local_340 == 0 && local_338 == 0) && (local_33c == 0 && local_334 == 0)) {
            uVar11 = 0xf;
          }
          else {
            uVar11 = 0;
          }
          if (local_158 == 0.0) {
            uVar16 = 2;
          }
          else {
            uVar16 = 0;
          }
          if (local_150 == 0.0) {
            uVar13 = 4;
          }
          else {
            uVar13 = 0;
          }
          piVar3[4] = -(uint)(((((uVar13 | local_160 == 0.0 | uVar16) ^ uVar11) & 7 ^ uVar11 |
                               uVar15) & (((uVar8 | local_1e0 == 0.0 | uVar5) ^ uVar4) & 7 ^ uVar4 |
                                         uVar12) | ~uVar15 & ~uVar12 & 0xf) != 0xf) & 0x10000000 |
                      uVar1 & 0xefffffff;
        }
        local_400 = local_400 + 0x24;
        local_3f8 = local_3f8 + -1;
      } while (local_3f8 != 0);
    }
    local_3f8 = *(int *)(*(int *)(in_ECX + 0x10) + 0x24);
    if (0 < local_3f8) {
      local_400 = 0;
      do {
        puVar6 = (uint *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x20) + local_400);
        uVar12 = *puVar6;
        if (uVar12 != 0xfffffff) {
          uVar1 = *(uint *)(param_2 + (uVar12 & 0xefffffff) * 4);
          puVar9 = (undefined4 *)(uVar12 * 0x40 + *(int *)(*(int *)(in_ECX + 0x14) + 0x20));
          if ((uVar12 & 0x10000000) == 0) {
            puVar14 = puVar9;
            puVar10 = local_120;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar9 = puVar9 + 8;
            pdVar17 = &local_100;
            for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined4 *)pdVar17 = *puVar9;
              puVar9 = puVar9 + 1;
              pdVar17 = (double *)((int)pdVar17 + 4);
            }
          }
          else {
            FUN_009f5650(puVar9,local_c0,0xe);
            bVar18 = local_b0 != 0;
            local_b0 = -local_b0;
            local_ac = -(local_ac + (uint)bVar18);
            local_308 = (uint)puVar9[6] >> 0xb | puVar9[7] << 0x15;
            local_304 = (uint)puVar9[7] >> 0xb | puVar9[4] << 0x15;
            local_310 = 0;
            local_30c = puVar9[6] << 0x15;
            FUN_009fb5f0(&local_310);
            uVar12 = ~local_360;
            local_360 = uVar12 + 1;
            local_35c = ~local_35c + (uint)(0xfffffffe < uVar12);
            local_358 = ~local_358 + (uint)(local_360 == 0 && local_35c == 0);
            local_100 = -*(double *)(puVar9 + 8);
            local_f8 = -*(double *)(puVar9 + 10);
            local_10c = local_ac << 0xe | local_b0 >> 0x12;
            local_f0 = -*(double *)(puVar9 + 0xc);
            local_e8 = -*(double *)(puVar9 + 0xe);
            local_110 = local_b0 << 0xe | local_358 & 0x7ff;
            local_108 = local_360;
            local_104 = local_35c;
          }
          puVar10 = (undefined4 *)(uVar1 * 0x40 + *(int *)(param_1 + 0x20));
          puVar9 = puVar10;
          puVar14 = local_1c0;
          for (iVar7 = 8; uVar12 = local_1a4, iVar2 = local_1b0, iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar14 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar14 = puVar14 + 1;
          }
          puVar9 = puVar10 + 8;
          pdVar17 = &local_1a0;
          for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
            *(undefined4 *)pdVar17 = *puVar9;
            puVar9 = puVar9 + 1;
            pdVar17 = (double *)((int)pdVar17 + 4);
          }
          local_208 = local_108 >> 0xb | local_104 << 0x15;
          local_20c = local_108 << 0x15;
          local_204 = local_104 >> 0xb | local_110 << 0x15;
          local_210 = 0;
          FUN_009fb5f0(&local_210);
          local_328 = local_1a8 >> 0xb | uVar12 << 0x15;
          local_32c = local_1a8 << 0x15;
          local_324 = uVar12 >> 0xb | iVar2 << 0x15;
          local_330 = 0;
          FUN_009fb5f0(&local_330);
          uVar12 = local_3c4 >> 0x1f & 0xf;
          if (0.0 <= local_f8) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if (0.0 <= local_f0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 4;
          }
          uVar12 = uVar12 ^ ((uVar5 | uVar4 | (uint)(local_100 < 0.0)) ^ uVar12) & 7;
          if ((local_3c8 == 0 && local_3d0 == 0) && (local_3c4 == 0 && local_3cc == 0)) {
            uVar4 = 0xf;
          }
          else {
            uVar4 = 0;
          }
          if (local_f8 == 0.0) {
            uVar5 = 2;
          }
          else {
            uVar5 = 0;
          }
          if (local_f0 == 0.0) {
            uVar8 = 4;
          }
          else {
            uVar8 = 0;
          }
          uVar15 = local_3a4 >> 0x1f & 0xf;
          if (0.0 <= local_198) {
            uVar11 = 0;
          }
          else {
            uVar11 = 2;
          }
          if (0.0 <= local_190) {
            uVar16 = 0;
          }
          else {
            uVar16 = 4;
          }
          uVar15 = uVar15 ^ ((uVar16 | local_1a0 < 0.0 | uVar11) ^ uVar15) & 7;
          if ((local_3a8 == 0 && local_3b0 == 0) && (local_3a4 == 0 && local_3ac == 0)) {
            uVar11 = 0xf;
          }
          else {
            uVar11 = 0;
          }
          if (local_198 == 0.0) {
            uVar16 = 2;
          }
          else {
            uVar16 = 0;
          }
          if (local_190 == 0.0) {
            uVar13 = 4;
          }
          else {
            uVar13 = 0;
          }
          *puVar6 = -(uint)(((((uVar13 | local_1a0 == 0.0 | uVar16) ^ uVar11) & 7 ^ uVar11 | uVar15)
                             & (((uVar8 | local_100 == 0.0 | uVar5) ^ uVar4) & 7 ^ uVar4 | uVar12) |
                            ~uVar15 & ~uVar12 & 0xf) != 0xf) & 0x10000000 | uVar1 & 0xefffffff;
        }
        local_400 = local_400 + 0x20;
        local_3f8 = local_3f8 + -1;
      } while (local_3f8 != 0);
    }
  }
  if ((param_1 != 0) && (*(short *)(param_1 + 6) != 0)) {
    do {
      uVar1 = *(uint *)(param_1 + 4);
      LOCK();
      uVar12 = *(uint *)(param_1 + 4);
      if (uVar1 == uVar12) {
        *(uint *)(param_1 + 4) = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
        uVar12 = uVar1;
      }
      else {
      }
      UNLOCK();
    } while (uVar12 != uVar1);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_00536040();
  }
  *(int *)(in_ECX + 0x14) = param_1;
  return;
}

