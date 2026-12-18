// rea decompile_all
// name: FUN_00cb23b0
// address: 0xcb23b0
// body: available
// range: 0xcb23b0-0xcb240d inclusive
// range: 0xcb2410-0xcb35c6 inclusive
// range: 0xcb35d0-0xcb419a inclusive
// range: 0xcb41a0-0xcb52f9 inclusive
// range: 0xcb5300-0xcb5d94 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cb4513) */
/* WARNING: Removing unreachable block (ram,0x00cb44da) */
/* WARNING: Removing unreachable block (ram,0x00cb454c) */

void FUN_00cb23b0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float *pfVar17;
  int *piVar18;
  byte bVar19;
  byte bVar20;
  int in_ECX;
  int iVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  int iVar29;
  float *pfVar30;
  float *pfVar31;
  int local_3a8;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  int local_330;
  int local_328;
  int local_320;
  float local_1e0 [4];
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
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
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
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
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float *local_78 [2];
  int local_70;
  float *local_6c [2];
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  undefined1 local_44 [4];
  float local_40;
  float local_3c;
  float local_28;
  float local_18;
  
  local_7c = *(float *)(in_ECX + 0xe0);
  piVar1 = (int *)(in_ECX + 0xa0);
  local_70 = in_ECX;
  if (param_4 == 0) {
    local_320 = 0;
    if (0 < param_1) {
      do {
        iVar24 = *(int *)(local_70 + 0xcc) + **(int **)(param_2 + local_320 * 4) * 8;
        pfVar17 = (float *)(local_320 * 0x20 + param_3);
        pfVar30 = pfVar17;
        pfVar31 = local_1e0;
        for (iVar21 = 8; iVar21 != 0; iVar21 = iVar21 + -1) {
          *pfVar31 = *pfVar30;
          pfVar30 = pfVar30 + 1;
          pfVar31 = pfVar31 + 1;
        }
        uVar16 = (*(uint *)(iVar24 + 4) & 0xfe000000) + 0x2000000 ^
                 *(uint *)(iVar24 + 4) & 0x1ffffff;
        *(uint *)(iVar24 + 4) = uVar16;
        if ((uVar16 & 0xfe000000) == 0) {
          iVar24 = *piVar1;
          fVar25 = (float)(uVar16 & 0x1fffff);
          iVar21 = (int)fVar25 * 0x30;
          iVar23 = iVar21 + iVar24;
          FUN_009f36e0(iVar23);
          if (fVar25 == *(float *)(in_ECX + 0xb8)) {
            *(undefined4 *)(in_ECX + 0xb8) = 0;
          }
          else {
            iVar29 = *(int *)(iVar23 + 0x20) * 0x30 + iVar24;
            iVar26 = *(int *)(iVar29 + (10 - (uint)(*(float *)(iVar29 + 0x28) == fVar25)) * 4) *
                     0x30 + iVar24;
            if (*(int *)(iVar29 + 0x20) == 0) {
              iVar23 = *(int *)(in_ECX + 0xb8);
              *(undefined4 *)(iVar24 + iVar23 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
              *(int *)(in_ECX + 0xac) = iVar23;
              *(int *)(in_ECX + 0xb8) = (iVar26 - *piVar1) / 0x30;
              *(undefined4 *)(iVar26 + 0x20) = 0;
            }
            else {
              *(undefined4 *)(iVar26 + 0x20) = *(undefined4 *)(iVar29 + 0x20);
              *(int *)(*piVar1 + 0x24 +
                      ((uint)(*(int *)(*piVar1 + 0x28 + *(int *)(iVar29 + 0x20) * 0x30) ==
                             *(int *)(iVar23 + 0x20)) + *(int *)(iVar29 + 0x20) * 0xc) * 4) =
                   (iVar26 - *piVar1) / 0x30;
              iVar24 = *(int *)(iVar23 + 0x20);
              *(undefined4 *)(*piVar1 + iVar24 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
              iVar23 = *piVar1;
              *(int *)(in_ECX + 0xac) = iVar24;
              iVar24 = *(int *)(iVar26 + 0x20) * 0x30 + iVar23;
              do {
                iVar29 = *(int *)(iVar24 + 0x20);
                iVar24 = ((iVar24 - iVar23) / 0x30) * 0x30;
                pfVar30 = (float *)(iVar24 + iVar23);
                iVar24 = *(int *)(iVar24 + 0x24 + iVar23) * 0x30;
                local_360 = *(float *)(iVar24 + iVar23);
                iVar24 = iVar24 + iVar23;
                local_35c = *(float *)(iVar24 + 4);
                local_358 = *(float *)(iVar24 + 8);
                local_354 = *(float *)(iVar24 + 0xc);
                local_350 = *(float *)(iVar24 + 0x10);
                local_34c = *(float *)(iVar24 + 0x14);
                local_348 = *(float *)(iVar24 + 0x18);
                local_344 = *(float *)(iVar24 + 0x1c);
                local_390 = *(float *)((int)pfVar30[10] * 0x30 + iVar23);
                iVar23 = (int)pfVar30[10] * 0x30 + iVar23;
                if (local_360 <= local_390) {
                  local_390 = local_360;
                }
                local_38c = *(float *)(iVar23 + 4);
                if (local_35c <= *(float *)(iVar23 + 4)) {
                  local_38c = local_35c;
                }
                local_388 = *(float *)(iVar23 + 8);
                if (local_358 <= *(float *)(iVar23 + 8)) {
                  local_388 = local_358;
                }
                local_384 = *(float *)(iVar23 + 0xc);
                if (local_354 <= *(float *)(iVar23 + 0xc)) {
                  local_384 = local_354;
                }
                local_380 = *(float *)(iVar23 + 0x10);
                if (*(float *)(iVar23 + 0x10) < local_350) {
                  local_380 = local_350;
                }
                local_37c = *(float *)(iVar23 + 0x14);
                if (*(float *)(iVar23 + 0x14) < local_34c) {
                  local_37c = local_34c;
                }
                local_378 = *(float *)(iVar23 + 0x18);
                if (*(float *)(iVar23 + 0x18) < local_348) {
                  local_378 = local_348;
                }
                local_374 = *(float *)(iVar23 + 0x1c);
                if (*(float *)(iVar23 + 0x1c) < local_344) {
                  local_374 = local_344;
                }
                *pfVar30 = local_390;
                pfVar30[1] = local_38c;
                pfVar30[2] = local_388;
                pfVar30[3] = local_384;
                pfVar30[4] = local_380;
                pfVar30[5] = local_37c;
                pfVar30[6] = local_378;
                pfVar30[7] = local_374;
                if (local_9c < local_38c) {
                  bVar27 = 0;
                }
                else {
                  bVar27 = 2;
                }
                if (local_98 < local_388) {
                  bVar20 = 0;
                }
                else {
                  bVar20 = 4;
                }
                if (local_37c < local_8c) {
                  bVar28 = 0;
                }
                else {
                  bVar28 = 2;
                }
                if (local_378 < local_88) {
                  bVar19 = 0;
                }
                else {
                  bVar19 = 4;
                }
                if (((byte)((bVar19 | bVar28 | local_90 <= local_380) &
                           (bVar27 | bVar20 | local_390 <= local_a0)) == 7) || (iVar29 == 0)) break;
                iVar23 = *piVar1;
                iVar24 = iVar29 * 0x30 + iVar23;
              } while (iVar24 != 0);
            }
          }
          FUN_009f36e0(pfVar17);
          iVar24 = *piVar1;
          iVar23 = *(int *)(in_ECX + 0xb8);
          FUN_009f36e0(iVar21 + iVar24);
          if (iVar23 == 0) {
            *(float *)(in_ECX + 0xb8) = fVar25;
            *(undefined4 *)(iVar21 + iVar24 + 0x20) = 0;
          }
          else if ((*(int *)(in_ECX + 0xac) != 0) ||
                  (piVar18 = (int *)FUN_00a8a120(local_64,1), *piVar18 == 0)) {
            fVar2 = *(float *)(in_ECX + 0xac);
            iVar24 = *piVar1;
            *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)((int)fVar2 * 0x30 + iVar24);
            pfVar30 = (float *)((int)fVar2 * 0x30 + iVar24);
            pfVar17 = (float *)(iVar23 * 0x30 + iVar24);
            if (pfVar17[9] != 0.0) {
              local_100 = local_390 + local_380;
              local_fc = local_38c + local_37c;
              local_f8 = local_388 + local_378;
              local_f0 = local_380 - local_390;
              local_ec = local_37c - local_38c;
              local_e8 = local_378 - local_388;
              do {
                local_78[0] = (float *)((int)pfVar17[9] * 0x30 + *piVar1);
                pfVar31 = (float *)((int)pfVar17[10] * 0x30 + *piVar1);
                fVar22 = local_390;
                if (*pfVar17 <= local_390) {
                  fVar22 = *pfVar17;
                }
                *pfVar17 = fVar22;
                fVar22 = local_38c;
                if (pfVar17[1] <= local_38c) {
                  fVar22 = pfVar17[1];
                }
                pfVar17[1] = fVar22;
                fVar22 = local_388;
                if (pfVar17[2] <= local_388) {
                  fVar22 = pfVar17[2];
                }
                pfVar17[2] = fVar22;
                fVar22 = local_384;
                if (pfVar17[3] <= local_384) {
                  fVar22 = pfVar17[3];
                }
                pfVar17[3] = fVar22;
                fVar22 = local_380;
                if (local_380 < pfVar17[4]) {
                  fVar22 = pfVar17[4];
                }
                pfVar17[4] = fVar22;
                fVar22 = local_37c;
                if (local_37c < pfVar17[5]) {
                  fVar22 = pfVar17[5];
                }
                pfVar17[5] = fVar22;
                fVar22 = local_378;
                if (local_378 < pfVar17[6]) {
                  fVar22 = pfVar17[6];
                }
                pfVar17[6] = fVar22;
                fVar22 = local_374;
                if (local_374 < pfVar17[7]) {
                  fVar22 = pfVar17[7];
                }
                pfVar17[7] = fVar22;
                local_78[1] = pfVar31;
                FUN_009f36e0(local_78[0]);
                FUN_009f36e0(pfVar31);
                local_28 = local_d8 + local_c8;
                local_40 = local_c0 + local_b0;
                local_3c = local_bc + local_ac;
                fVar22 = (local_e0 + local_d0) - local_100;
                fVar4 = (local_dc + local_cc) - local_fc;
                fVar3 = (local_b8 + local_a8) - local_f8;
                pfVar17 = local_78[((local_3c - local_fc) * (local_3c - local_fc) +
                                    (local_40 - local_100) * (local_40 - local_100) + fVar3 * fVar3)
                                   * ((local_ac - local_bc) + local_ec +
                                      (local_b0 - local_c0) + local_f0 +
                                     (local_a8 - local_b8) + local_e8) <
                                   ((local_cc - local_dc) + local_ec +
                                    (local_d0 - local_e0) + local_f0 +
                                   (local_c8 - local_d8) + local_e8) *
                                   ((local_28 - local_f8) * (local_28 - local_f8) +
                                   fVar22 * fVar22 + fVar4 * fVar4)];
              } while (pfVar17[9] != 0.0);
            }
            if (pfVar17[8] == 0.0) {
              *(float *)(in_ECX + 0xb8) = fVar2;
            }
            else {
              iVar24 = *piVar1;
              *(float *)(iVar24 + 0x24 +
                        ((uint)(*(int *)(iVar24 + 0x28 + (int)pfVar17[8] * 0x30) ==
                               ((int)pfVar17 - iVar24) / 0x30) + (int)pfVar17[8] * 0xc) * 4) = fVar2
              ;
            }
            pfVar30[8] = pfVar17[8];
            iVar24 = *piVar1;
            pfVar30[10] = fVar25;
            pfVar30[9] = (float)(((int)pfVar17 - iVar24) / 0x30);
            pfVar17[8] = fVar2;
            *(float *)(iVar21 + 0x20 + *piVar1) = fVar2;
            FUN_009f36e0(pfVar17);
            fVar25 = local_390;
            if (local_360 <= local_390) {
              fVar25 = local_360;
            }
            *pfVar30 = fVar25;
            fVar25 = local_38c;
            if (local_35c <= local_38c) {
              fVar25 = local_35c;
            }
            pfVar30[1] = fVar25;
            fVar25 = local_388;
            if (local_358 <= local_388) {
              fVar25 = local_358;
            }
            pfVar30[2] = fVar25;
            fVar25 = local_384;
            if (local_354 <= local_384) {
              fVar25 = local_354;
            }
            pfVar30[3] = fVar25;
            fVar25 = local_380;
            if (local_380 < local_350) {
              fVar25 = local_350;
            }
            pfVar30[4] = fVar25;
            fVar25 = local_37c;
            if (local_37c < local_34c) {
              fVar25 = local_34c;
            }
            pfVar30[5] = fVar25;
            fVar25 = local_378;
            if (local_378 < local_348) {
              fVar25 = local_348;
            }
            pfVar30[6] = fVar25;
            fVar25 = local_374;
            if (local_374 < local_344) {
              fVar25 = local_344;
            }
            pfVar30[7] = fVar25;
          }
        }
        else {
          pfVar17 = (float *)((uVar16 & 0x1fffff) * 0x30 + *piVar1);
          local_150 = *pfVar17;
          local_14c = pfVar17[1];
          local_148 = pfVar17[2];
          local_144 = pfVar17[3];
          local_140 = pfVar17[4];
          local_13c = pfVar17[5];
          local_138 = pfVar17[6];
          local_134 = pfVar17[7];
          if (((local_140 < local_1d0 ||
               ((local_1e0[2] < local_148 || local_1e0[1] < local_14c) || local_1e0[0] < local_150))
              || local_138 < local_1c8) || local_13c < local_1cc) {
            local_180 = local_1e0[0];
            local_17c = local_1e0[1];
            local_178 = local_1e0[2];
            local_174 = local_1e0[3] + local_7c;
            local_130 = local_1d0;
            local_12c = local_1cc;
            local_128 = local_1c8;
            local_124 = local_7c + local_1c4;
            local_160 = local_1e0[0];
            local_15c = local_1e0[1];
            local_158 = local_1e0[2];
            local_154 = local_1e0[3];
            if (local_174 <= local_1e0[3]) {
              local_154 = local_174;
            }
            local_170 = local_1d0;
            local_16c = local_1cc;
            local_168 = local_1c8;
            local_164 = local_1c4;
            if (local_1c4 < local_124) {
              local_164 = local_124;
            }
            fVar25 = (float)(*(uint *)(iVar24 + 4) & 0x1fffff);
            if (fVar25 == *(float *)(in_ECX + 0xb8)) {
              *(undefined4 *)(in_ECX + 0xb8) = 0;
            }
            else {
              iVar24 = *piVar1;
              iVar29 = (int)fVar25 * 0x30 + iVar24;
              iVar21 = *(int *)((int)fVar25 * 0x30 + 0x20 + iVar24) * 0x30 + iVar24;
              iVar23 = *(int *)(iVar21 + (10 - (uint)(*(float *)(iVar21 + 0x28) == fVar25)) * 4) *
                       0x30 + iVar24;
              if (*(int *)(iVar21 + 0x20) == 0) {
                iVar21 = *(int *)(in_ECX + 0xb8);
                *(undefined4 *)(iVar24 + iVar21 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
                *(int *)(in_ECX + 0xac) = iVar21;
                *(int *)(in_ECX + 0xb8) = (iVar23 - *piVar1) / 0x30;
                *(undefined4 *)(iVar23 + 0x20) = 0;
              }
              else {
                *(undefined4 *)(iVar23 + 0x20) = *(undefined4 *)(iVar21 + 0x20);
                *(int *)(*piVar1 + 0x24 +
                        ((uint)(*(int *)(*piVar1 + 0x28 + *(int *)(iVar21 + 0x20) * 0x30) ==
                               *(int *)(iVar29 + 0x20)) + *(int *)(iVar21 + 0x20) * 0xc) * 4) =
                     (iVar23 - *piVar1) / 0x30;
                iVar24 = *(int *)(iVar29 + 0x20);
                *(undefined4 *)(*piVar1 + iVar24 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
                *(int *)(in_ECX + 0xac) = iVar24;
                iVar24 = *piVar1;
                iVar21 = *(int *)(iVar23 + 0x20) * 0x30 + iVar24;
                do {
                  iVar23 = *(int *)(iVar21 + 0x20);
                  local_330 = (iVar21 - iVar24) / 0x30;
                  pfVar17 = (float *)(local_330 * 0x30 + iVar24);
                  iVar21 = *(int *)(local_330 * 0x30 + 0x24 + iVar24) * 0x30;
                  local_360 = *(float *)(iVar21 + iVar24);
                  iVar21 = iVar21 + iVar24;
                  local_35c = *(float *)(iVar21 + 4);
                  local_358 = *(float *)(iVar21 + 8);
                  local_354 = *(float *)(iVar21 + 0xc);
                  local_350 = *(float *)(iVar21 + 0x10);
                  local_34c = *(float *)(iVar21 + 0x14);
                  local_348 = *(float *)(iVar21 + 0x18);
                  local_344 = *(float *)(iVar21 + 0x1c);
                  fVar2 = *(float *)((int)pfVar17[10] * 0x30 + iVar24);
                  iVar24 = (int)pfVar17[10] * 0x30 + iVar24;
                  if (local_360 <= fVar2) {
                    fVar2 = local_360;
                  }
                  fVar22 = *(float *)(iVar24 + 4);
                  if (local_35c <= *(float *)(iVar24 + 4)) {
                    fVar22 = local_35c;
                  }
                  fVar3 = *(float *)(iVar24 + 8);
                  if (local_358 <= *(float *)(iVar24 + 8)) {
                    fVar3 = local_358;
                  }
                  fVar4 = *(float *)(iVar24 + 0xc);
                  if (local_354 <= *(float *)(iVar24 + 0xc)) {
                    fVar4 = local_354;
                  }
                  fVar5 = *(float *)(iVar24 + 0x10);
                  if (*(float *)(iVar24 + 0x10) < local_350) {
                    fVar5 = local_350;
                  }
                  fVar6 = *(float *)(iVar24 + 0x14);
                  if (*(float *)(iVar24 + 0x14) < local_34c) {
                    fVar6 = local_34c;
                  }
                  fVar7 = *(float *)(iVar24 + 0x18);
                  if (*(float *)(iVar24 + 0x18) < local_348) {
                    fVar7 = local_348;
                  }
                  fVar8 = *(float *)(iVar24 + 0x1c);
                  if (*(float *)(iVar24 + 0x1c) < local_344) {
                    fVar8 = local_344;
                  }
                  *pfVar17 = fVar2;
                  pfVar17[1] = fVar22;
                  pfVar17[2] = fVar3;
                  pfVar17[3] = fVar4;
                  pfVar17[4] = fVar5;
                  pfVar17[5] = fVar6;
                  pfVar17[6] = fVar7;
                  pfVar17[7] = fVar8;
                  if (local_1e0[1] < fVar22) {
                    bVar27 = 0;
                  }
                  else {
                    bVar27 = 2;
                  }
                  if (local_1e0[2] < fVar3) {
                    bVar20 = 0;
                  }
                  else {
                    bVar20 = 4;
                  }
                  if (fVar6 < local_1cc) {
                    bVar28 = 0;
                  }
                  else {
                    bVar28 = 2;
                  }
                  if (fVar7 < local_1c8) {
                    bVar19 = 0;
                  }
                  else {
                    bVar19 = 4;
                  }
                  if ((byte)((bVar19 | bVar28 | local_1d0 <= fVar5) &
                            (bVar20 | bVar27 | fVar2 <= local_1e0[0])) == 7) goto LAB_00cb4a3a;
                  if (iVar23 == 0) break;
                  iVar24 = *piVar1;
                  iVar21 = iVar23 * 0x30 + iVar24;
                } while (iVar21 != 0);
              }
            }
            local_330 = *(int *)(in_ECX + 0xb8);
LAB_00cb4a3a:
            iVar24 = (int)fVar25 * 0x30;
            pfVar17 = (float *)(*piVar1 + iVar24);
            *pfVar17 = local_1e0[0];
            pfVar17[1] = local_1e0[1];
            pfVar17[2] = local_1e0[2];
            pfVar17[3] = local_154;
            pfVar17[4] = local_1d0;
            pfVar17[5] = local_1cc;
            pfVar17[6] = local_1c8;
            pfVar17[7] = local_164;
            pfVar17 = (float *)(*piVar1 + iVar24);
            local_390 = *pfVar17;
            local_38c = pfVar17[1];
            local_388 = pfVar17[2];
            local_384 = pfVar17[3];
            local_380 = pfVar17[4];
            local_37c = pfVar17[5];
            local_378 = pfVar17[6];
            local_374 = pfVar17[7];
            if (local_330 == 0) {
              *(float *)(in_ECX + 0xb8) = fVar25;
              pfVar17[8] = 0.0;
            }
            else if ((*(int *)(in_ECX + 0xac) != 0) ||
                    (piVar18 = (int *)FUN_00a8a120(local_44,1), *piVar18 == 0)) {
              fVar2 = *(float *)(in_ECX + 0xac);
              iVar21 = *piVar1;
              *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)((int)fVar2 * 0x30 + iVar21);
              pfVar30 = (float *)((int)fVar2 * 0x30 + iVar21);
              pfVar17 = (float *)(local_330 * 0x30 + iVar21);
              if (pfVar17[9] != 0.0) {
                local_120 = local_390 + local_380;
                local_11c = local_38c + local_37c;
                local_118 = local_388 + local_378;
                local_110 = local_380 - local_390;
                local_10c = local_37c - local_38c;
                local_108 = local_378 - local_388;
                do {
                  local_6c[0] = (float *)((int)pfVar17[9] * 0x30 + *piVar1);
                  local_6c[1] = (float *)((int)pfVar17[10] * 0x30 + *piVar1);
                  fVar22 = local_390;
                  if (*pfVar17 <= local_390) {
                    fVar22 = *pfVar17;
                  }
                  *pfVar17 = fVar22;
                  fVar22 = local_38c;
                  if (pfVar17[1] <= local_38c) {
                    fVar22 = pfVar17[1];
                  }
                  pfVar17[1] = fVar22;
                  fVar22 = local_388;
                  if (pfVar17[2] <= local_388) {
                    fVar22 = pfVar17[2];
                  }
                  pfVar17[2] = fVar22;
                  fVar22 = local_384;
                  if (pfVar17[3] <= local_384) {
                    fVar22 = pfVar17[3];
                  }
                  pfVar17[3] = fVar22;
                  fVar22 = local_380;
                  if (local_380 < pfVar17[4]) {
                    fVar22 = pfVar17[4];
                  }
                  pfVar17[4] = fVar22;
                  fVar22 = local_37c;
                  if (local_37c < pfVar17[5]) {
                    fVar22 = pfVar17[5];
                  }
                  pfVar17[5] = fVar22;
                  fVar22 = local_378;
                  if (local_378 < pfVar17[6]) {
                    fVar22 = pfVar17[6];
                  }
                  pfVar17[6] = fVar22;
                  fVar22 = local_374;
                  if (local_374 < pfVar17[7]) {
                    fVar22 = pfVar17[7];
                  }
                  pfVar17[7] = fVar22;
                  local_1c0 = *local_6c[0];
                  local_1bc = local_6c[0][1];
                  local_1b8 = local_6c[0][2];
                  local_1b4 = local_6c[0][3];
                  local_1b0 = local_6c[0][4];
                  local_1ac = local_6c[0][5];
                  local_1a8 = local_6c[0][6];
                  local_1a4 = local_6c[0][7];
                  local_1a0 = *local_6c[1];
                  local_19c = local_6c[1][1];
                  local_198 = local_6c[1][2];
                  local_194 = local_6c[1][3];
                  local_190 = local_6c[1][4];
                  local_18c = local_6c[1][5];
                  local_188 = local_6c[1][6];
                  local_184 = local_6c[1][7];
                  local_18 = local_1b8 + local_1a8;
                  local_60 = local_1a0 + local_190;
                  local_5c = local_19c + local_18c;
                  fVar22 = (local_1b0 + local_1c0) - local_120;
                  fVar4 = (local_1bc + local_1ac) - local_11c;
                  fVar3 = (local_198 + local_188) - local_118;
                  pfVar17 = local_6c[((local_5c - local_11c) * (local_5c - local_11c) +
                                      (local_60 - local_120) * (local_60 - local_120) +
                                     fVar3 * fVar3) *
                                     ((local_18c - local_19c) + local_10c +
                                      local_110 + (local_190 - local_1a0) +
                                     (local_188 - local_198) + local_108) <
                                     ((local_1ac - local_1bc) + local_10c +
                                      local_110 + (local_1b0 - local_1c0) +
                                     (local_1a8 - local_1b8) + local_108) *
                                     ((local_18 - local_118) * (local_18 - local_118) +
                                     fVar22 * fVar22 + fVar4 * fVar4)];
                } while (pfVar17[9] != 0.0);
              }
              if (pfVar17[8] == 0.0) {
                *(float *)(in_ECX + 0xb8) = fVar2;
              }
              else {
                iVar21 = *piVar1;
                *(float *)(iVar21 + 0x24 +
                          ((uint)(*(int *)(iVar21 + 0x28 + (int)pfVar17[8] * 0x30) ==
                                 ((int)pfVar17 - iVar21) / 0x30) + (int)pfVar17[8] * 0xc) * 4) =
                     fVar2;
              }
              pfVar30[8] = pfVar17[8];
              iVar21 = *piVar1;
              pfVar30[10] = fVar25;
              pfVar30[9] = (float)(((int)pfVar17 - iVar21) / 0x30);
              pfVar17[8] = fVar2;
              *(float *)(*piVar1 + 0x20 + iVar24) = fVar2;
              local_360 = *pfVar17;
              local_35c = pfVar17[1];
              local_358 = pfVar17[2];
              local_354 = pfVar17[3];
              local_350 = pfVar17[4];
              local_34c = pfVar17[5];
              local_348 = pfVar17[6];
              local_344 = pfVar17[7];
              fVar25 = local_390;
              if (local_360 <= local_390) {
                fVar25 = local_360;
              }
              *pfVar30 = fVar25;
              fVar25 = local_38c;
              if (local_35c <= local_38c) {
                fVar25 = local_35c;
              }
              pfVar30[1] = fVar25;
              fVar25 = local_388;
              if (local_358 <= local_388) {
                fVar25 = local_358;
              }
              pfVar30[2] = fVar25;
              fVar25 = local_384;
              if (local_354 <= local_384) {
                fVar25 = local_354;
              }
              pfVar30[3] = fVar25;
              fVar25 = local_380;
              if (local_380 < local_350) {
                fVar25 = local_350;
              }
              pfVar30[4] = fVar25;
              fVar25 = local_37c;
              if (local_37c < local_34c) {
                fVar25 = local_34c;
              }
              pfVar30[5] = fVar25;
              fVar25 = local_378;
              if (local_378 < local_348) {
                fVar25 = local_348;
              }
              pfVar30[6] = fVar25;
              fVar25 = local_374;
              if (local_374 < local_344) {
                fVar25 = local_344;
              }
              pfVar30[7] = fVar25;
            }
          }
        }
        local_320 = local_320 + 1;
        if (param_1 <= local_320) {
          return;
        }
      } while( true );
    }
  }
  else {
    local_328 = 0;
    fVar25 = *(float *)(in_ECX + 0xfc) * *(float *)(in_ECX + 0xe8);
    if (0 < param_1) {
      do {
        iVar24 = *(int *)(local_70 + 0xcc) + **(int **)(param_2 + local_328 * 4) * 8;
        pfVar17 = (float *)(local_328 * 0x20 + param_3);
        pfVar30 = pfVar17;
        pfVar31 = local_1e0;
        for (iVar21 = 8; iVar21 != 0; iVar21 = iVar21 + -1) {
          *pfVar31 = *pfVar30;
          pfVar30 = pfVar30 + 1;
          pfVar31 = pfVar31 + 1;
        }
        uVar16 = (*(uint *)(iVar24 + 4) & 0xfe000000) + 0x2000000 ^
                 *(uint *)(iVar24 + 4) & 0x1ffffff;
        *(uint *)(iVar24 + 4) = uVar16;
        if ((uVar16 & 0xfe000000) == 0) {
          fVar22 = (float)(uVar16 & 0x1fffff);
          iVar24 = *piVar1;
          iVar21 = (int)fVar22 * 0x30;
          local_150 = *(float *)(iVar21 + iVar24);
          local_14c = *(float *)(iVar21 + 4 + iVar24);
          local_148 = *(float *)(iVar21 + 8 + iVar24);
          local_144 = *(float *)(iVar21 + 0xc + iVar24);
          local_140 = *(float *)(iVar21 + 0x10 + iVar24);
          local_13c = *(float *)(iVar21 + 0x14 + iVar24);
          local_138 = *(float *)(iVar21 + 0x18 + iVar24);
          local_134 = *(float *)(iVar21 + 0x1c + iVar24);
          fVar2 = *(float *)(in_ECX + 0xb8);
          if (fVar22 == fVar2) {
            *(undefined4 *)(in_ECX + 0xb8) = 0;
          }
          else {
            piVar18 = (int *)(iVar21 + 0x20 + iVar24);
            iVar29 = *piVar18 * 0x30 + iVar24;
            iVar23 = *(int *)(iVar29 + (10 - (uint)(*(float *)(iVar29 + 0x28) == fVar22)) * 4) *
                     0x30 + iVar24;
            if (*(int *)(iVar29 + 0x20) == 0) {
              *(undefined4 *)(iVar24 + (int)fVar2 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
              *(float *)(in_ECX + 0xac) = fVar2;
              *(int *)(in_ECX + 0xb8) = (iVar23 - *piVar1) / 0x30;
              *(undefined4 *)(iVar23 + 0x20) = 0;
            }
            else {
              *(undefined4 *)(iVar23 + 0x20) = *(undefined4 *)(iVar29 + 0x20);
              *(int *)(*piVar1 + 0x24 +
                      ((uint)(*(int *)(*piVar1 + 0x28 + *(int *)(iVar29 + 0x20) * 0x30) == *piVar18)
                      + *(int *)(iVar29 + 0x20) * 0xc) * 4) = (iVar23 - *piVar1) / 0x30;
              iVar24 = *piVar18;
              *(undefined4 *)(*piVar1 + iVar24 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
              iVar29 = *piVar1;
              *(int *)(in_ECX + 0xac) = iVar24;
              iVar24 = *(int *)(iVar23 + 0x20) * 0x30 + iVar29;
              do {
                iVar23 = *(int *)(iVar24 + 0x20);
                iVar24 = ((iVar24 - iVar29) / 0x30) * 0x30;
                pfVar30 = (float *)(iVar24 + iVar29);
                iVar24 = *(int *)(iVar24 + 0x24 + iVar29) * 0x30;
                fVar2 = *(float *)(iVar24 + iVar29);
                iVar24 = iVar24 + iVar29;
                fVar3 = *(float *)((int)pfVar30[10] * 0x30 + iVar29);
                iVar29 = (int)pfVar30[10] * 0x30 + iVar29;
                if (fVar2 <= fVar3) {
                  fVar3 = fVar2;
                }
                fVar2 = *(float *)(iVar29 + 4);
                if (*(float *)(iVar24 + 4) <= *(float *)(iVar29 + 4)) {
                  fVar2 = *(float *)(iVar24 + 4);
                }
                fVar4 = *(float *)(iVar29 + 8);
                if (*(float *)(iVar24 + 8) <= *(float *)(iVar29 + 8)) {
                  fVar4 = *(float *)(iVar24 + 8);
                }
                fVar5 = *(float *)(iVar29 + 0xc);
                if (*(float *)(iVar24 + 0xc) <= *(float *)(iVar29 + 0xc)) {
                  fVar5 = *(float *)(iVar24 + 0xc);
                }
                fVar6 = *(float *)(iVar29 + 0x10);
                if (*(float *)(iVar29 + 0x10) < *(float *)(iVar24 + 0x10)) {
                  fVar6 = *(float *)(iVar24 + 0x10);
                }
                fVar7 = *(float *)(iVar29 + 0x14);
                if (*(float *)(iVar29 + 0x14) < *(float *)(iVar24 + 0x14)) {
                  fVar7 = *(float *)(iVar24 + 0x14);
                }
                fVar8 = *(float *)(iVar29 + 0x18);
                if (*(float *)(iVar29 + 0x18) < *(float *)(iVar24 + 0x18)) {
                  fVar8 = *(float *)(iVar24 + 0x18);
                }
                fVar9 = *(float *)(iVar29 + 0x1c);
                if (*(float *)(iVar29 + 0x1c) < *(float *)(iVar24 + 0x1c)) {
                  fVar9 = *(float *)(iVar24 + 0x1c);
                }
                *pfVar30 = fVar3;
                pfVar30[1] = fVar2;
                pfVar30[2] = fVar4;
                pfVar30[3] = fVar5;
                pfVar30[4] = fVar6;
                pfVar30[5] = fVar7;
                pfVar30[6] = fVar8;
                pfVar30[7] = fVar9;
                if (local_14c < fVar2) {
                  bVar27 = 0;
                }
                else {
                  bVar27 = 2;
                }
                if (local_148 < fVar4) {
                  bVar20 = 0;
                }
                else {
                  bVar20 = 4;
                }
                if (fVar7 < local_13c) {
                  bVar28 = 0;
                }
                else {
                  bVar28 = 2;
                }
                if (fVar8 < local_138) {
                  bVar19 = 0;
                }
                else {
                  bVar19 = 4;
                }
                if (((byte)((bVar19 | bVar28 | local_140 <= fVar6) &
                           (bVar27 | bVar20 | fVar3 <= local_150)) == 7) || (iVar23 == 0)) break;
                iVar29 = *piVar1;
                iVar24 = iVar23 * 0x30 + iVar29;
              } while (iVar24 != 0);
            }
          }
          iVar24 = *piVar1;
          *(float *)(iVar24 + iVar21) = *pfVar17;
          *(float *)(iVar24 + 4 + iVar21) = pfVar17[1];
          iVar24 = iVar24 + iVar21;
          *(float *)(iVar24 + 8) = pfVar17[2];
          *(float *)(iVar24 + 0xc) = pfVar17[3];
          *(float *)(iVar24 + 0x10) = pfVar17[4];
          *(float *)(iVar24 + 0x14) = pfVar17[5];
          *(float *)(iVar24 + 0x18) = pfVar17[6];
          *(float *)(iVar24 + 0x1c) = pfVar17[7];
          pfVar17 = (float *)(iVar21 + *piVar1);
          fVar2 = *pfVar17;
          iVar24 = *(int *)(in_ECX + 0xb8);
          fVar3 = pfVar17[1];
          fVar4 = pfVar17[2];
          fVar5 = pfVar17[3];
          fVar6 = pfVar17[4];
          fVar7 = pfVar17[5];
          fVar8 = pfVar17[6];
          fVar9 = pfVar17[7];
          if (iVar24 == 0) {
LAB_00cb4152:
            *(float *)(in_ECX + 0xb8) = fVar22;
            pfVar17[8] = 0.0;
          }
          else if ((*(int *)(in_ECX + 0xac) != 0) ||
                  (piVar18 = (int *)FUN_00a8a120(local_44,1), *piVar18 == 0)) {
            fVar10 = *(float *)(in_ECX + 0xac);
            iVar23 = *piVar1;
            *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar23 + (int)fVar10 * 0x30);
            pfVar30 = (float *)(iVar24 * 0x30 + iVar23);
            pfVar17 = (float *)(iVar23 + (int)fVar10 * 0x30);
            if (pfVar30[9] != 0.0) {
              local_120 = fVar2 + fVar6;
              local_11c = fVar3 + fVar7;
              local_118 = fVar4 + fVar8;
              local_110 = fVar6 - fVar2;
              local_10c = fVar7 - fVar3;
              local_108 = fVar8 - fVar4;
              do {
                local_6c[0] = (float *)((int)pfVar30[9] * 0x30 + *piVar1);
                local_6c[1] = (float *)((int)pfVar30[10] * 0x30 + *piVar1);
                fVar11 = fVar2;
                if (*pfVar30 <= fVar2) {
                  fVar11 = *pfVar30;
                }
                *pfVar30 = fVar11;
                fVar11 = fVar3;
                if (pfVar30[1] <= fVar3) {
                  fVar11 = pfVar30[1];
                }
                pfVar30[1] = fVar11;
                fVar11 = fVar4;
                if (pfVar30[2] <= fVar4) {
                  fVar11 = pfVar30[2];
                }
                pfVar30[2] = fVar11;
                fVar11 = fVar5;
                if (pfVar30[3] <= fVar5) {
                  fVar11 = pfVar30[3];
                }
                pfVar30[3] = fVar11;
                fVar11 = fVar6;
                if (fVar6 < pfVar30[4]) {
                  fVar11 = pfVar30[4];
                }
                pfVar30[4] = fVar11;
                fVar11 = fVar7;
                if (fVar7 < pfVar30[5]) {
                  fVar11 = pfVar30[5];
                }
                pfVar30[5] = fVar11;
                fVar11 = fVar8;
                if (fVar8 < pfVar30[6]) {
                  fVar11 = pfVar30[6];
                }
                pfVar30[6] = fVar11;
                fVar11 = fVar9;
                if (fVar9 < pfVar30[7]) {
                  fVar11 = pfVar30[7];
                }
                pfVar30[7] = fVar11;
                local_1c0 = *local_6c[0];
                local_1bc = local_6c[0][1];
                local_1b8 = local_6c[0][2];
                local_1b4 = local_6c[0][3];
                local_1b0 = local_6c[0][4];
                local_1ac = local_6c[0][5];
                local_1a8 = local_6c[0][6];
                local_1a4 = local_6c[0][7];
                local_1a0 = *local_6c[1];
                local_19c = local_6c[1][1];
                local_198 = local_6c[1][2];
                local_194 = local_6c[1][3];
                local_190 = local_6c[1][4];
                local_18c = local_6c[1][5];
                local_188 = local_6c[1][6];
                local_184 = local_6c[1][7];
                local_18 = local_1b8 + local_1a8;
                local_60 = local_1a0 + local_190;
                local_5c = local_19c + local_18c;
                fVar11 = (local_1c0 + local_1b0) - local_120;
                fVar13 = (local_1bc + local_1ac) - local_11c;
                fVar12 = (local_198 + local_188) - local_118;
                pfVar30 = local_6c[((local_5c - local_11c) * (local_5c - local_11c) +
                                    (local_60 - local_120) * (local_60 - local_120) +
                                   fVar12 * fVar12) *
                                   ((local_18c - local_19c) + local_10c +
                                    (local_190 - local_1a0) + local_110 +
                                   (local_188 - local_198) + local_108) <
                                   ((local_1ac - local_1bc) + local_10c +
                                    (local_1b0 - local_1c0) + local_110 +
                                   (local_1a8 - local_1b8) + local_108) *
                                   ((local_18 - local_118) * (local_18 - local_118) +
                                   fVar11 * fVar11 + fVar13 * fVar13)];
              } while (pfVar30[9] != 0.0);
            }
            if (pfVar30[8] == 0.0) {
              *(float *)(in_ECX + 0xb8) = fVar10;
            }
            else {
              iVar24 = *piVar1;
              *(float *)(iVar24 + 0x24 +
                        ((uint)(*(int *)(iVar24 + 0x28 + (int)pfVar30[8] * 0x30) ==
                               ((int)pfVar30 - iVar24) / 0x30) + (int)pfVar30[8] * 0xc) * 4) =
                   fVar10;
            }
            pfVar17[8] = pfVar30[8];
            pfVar17[9] = (float)(((int)pfVar30 - *piVar1) / 0x30);
            pfVar17[10] = fVar22;
            pfVar30[8] = fVar10;
            *(float *)(iVar21 + 0x20 + *piVar1) = fVar10;
            fVar22 = pfVar30[1];
            fVar10 = pfVar30[2];
            fVar11 = pfVar30[3];
            fVar12 = pfVar30[4];
            fVar13 = pfVar30[5];
            fVar14 = pfVar30[6];
            fVar15 = pfVar30[7];
            if (*pfVar30 <= fVar2) {
              fVar2 = *pfVar30;
            }
            *pfVar17 = fVar2;
            if (fVar22 <= fVar3) {
              fVar3 = fVar22;
            }
            pfVar17[1] = fVar3;
            if (fVar10 <= fVar4) {
              fVar4 = fVar10;
            }
            pfVar17[2] = fVar4;
            if (fVar11 <= fVar5) {
              fVar5 = fVar11;
            }
            pfVar17[3] = fVar5;
            if (fVar6 < fVar12) {
              fVar6 = fVar12;
            }
            pfVar17[4] = fVar6;
            if (fVar7 < fVar13) {
              fVar7 = fVar13;
            }
            pfVar17[5] = fVar7;
            if (fVar8 < fVar14) {
              fVar8 = fVar14;
            }
            pfVar17[6] = fVar8;
            if (fVar9 < fVar15) {
              fVar9 = fVar15;
            }
            pfVar17[7] = fVar9;
          }
        }
        else {
          pfVar17 = (float *)((uVar16 & 0x1fffff) * 0x30 + *piVar1);
          local_a0 = *pfVar17;
          local_9c = pfVar17[1];
          local_98 = pfVar17[2];
          local_94 = pfVar17[3];
          local_90 = pfVar17[4];
          local_8c = pfVar17[5];
          local_88 = pfVar17[6];
          local_84 = pfVar17[7];
          if (((local_88 < local_1c8 || local_8c < local_1cc) || local_90 < local_1d0) ||
              ((local_1e0[2] < local_98 || local_1e0[1] < local_9c) || local_1e0[0] < local_a0)) {
            pfVar17 = (float *)(local_328 * 0x10 + param_4);
            local_170 = *pfVar17 * fVar25 + local_1e0[0];
            local_16c = local_1e0[1] + pfVar17[1] * fVar25;
            local_168 = local_1e0[2] + pfVar17[2] * fVar25;
            local_164 = local_1e0[3] + local_7c;
            local_160 = *pfVar17 * fVar25 + local_1d0;
            local_15c = pfVar17[1] * fVar25 + local_1cc;
            local_158 = local_1c8 + pfVar17[2] * fVar25;
            local_154 = local_7c + local_1c4;
            local_130 = local_1e0[0];
            if (local_170 <= local_1e0[0]) {
              local_130 = local_170;
            }
            local_12c = local_1e0[1];
            if (local_16c <= local_1e0[1]) {
              local_12c = local_16c;
            }
            local_128 = local_1e0[2];
            if (local_168 <= local_1e0[2]) {
              local_128 = local_168;
            }
            local_124 = local_1e0[3];
            if (local_164 <= local_1e0[3]) {
              local_124 = local_164;
            }
            local_180 = local_1d0;
            if (local_1d0 < local_160) {
              local_180 = local_160;
            }
            local_17c = local_1cc;
            if (local_1cc < local_15c) {
              local_17c = local_15c;
            }
            local_178 = local_1c8;
            if (local_1c8 < local_158) {
              local_178 = local_158;
            }
            local_174 = local_1c4;
            if (local_1c4 < local_154) {
              local_174 = local_154;
            }
            fVar22 = (float)(*(uint *)(iVar24 + 4) & 0x1fffff);
            if (fVar22 == *(float *)(in_ECX + 0xb8)) {
              *(undefined4 *)(in_ECX + 0xb8) = 0;
            }
            else {
              iVar24 = *piVar1;
              iVar29 = (int)fVar22 * 0x30 + iVar24;
              iVar21 = *(int *)((int)fVar22 * 0x30 + 0x20 + iVar24) * 0x30 + iVar24;
              iVar23 = *(int *)(iVar21 + (10 - (uint)(*(float *)(iVar21 + 0x28) == fVar22)) * 4) *
                       0x30 + iVar24;
              if (*(int *)(iVar21 + 0x20) == 0) {
                iVar21 = *(int *)(in_ECX + 0xb8);
                *(undefined4 *)(iVar24 + iVar21 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
                *(int *)(in_ECX + 0xac) = iVar21;
                *(int *)(in_ECX + 0xb8) = (iVar23 - *piVar1) / 0x30;
                *(undefined4 *)(iVar23 + 0x20) = 0;
              }
              else {
                *(undefined4 *)(iVar23 + 0x20) = *(undefined4 *)(iVar21 + 0x20);
                *(int *)(*piVar1 + 0x24 +
                        ((uint)(*(int *)(*piVar1 + 0x28 + *(int *)(iVar21 + 0x20) * 0x30) ==
                               *(int *)(iVar29 + 0x20)) + *(int *)(iVar21 + 0x20) * 0xc) * 4) =
                     (iVar23 - *piVar1) / 0x30;
                iVar24 = *(int *)(iVar29 + 0x20);
                *(undefined4 *)(*piVar1 + iVar24 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
                *(int *)(in_ECX + 0xac) = iVar24;
                iVar24 = *piVar1;
                iVar21 = *(int *)(iVar23 + 0x20) * 0x30 + iVar24;
                do {
                  iVar23 = *(int *)(iVar21 + 0x20);
                  local_3a8 = (iVar21 - iVar24) / 0x30;
                  pfVar17 = (float *)(local_3a8 * 0x30 + iVar24);
                  iVar21 = *(int *)(local_3a8 * 0x30 + 0x24 + iVar24) * 0x30;
                  fVar2 = *(float *)(iVar21 + iVar24);
                  iVar21 = iVar21 + iVar24;
                  fVar3 = *(float *)((int)pfVar17[10] * 0x30 + iVar24);
                  iVar24 = (int)pfVar17[10] * 0x30 + iVar24;
                  if (fVar2 <= fVar3) {
                    fVar3 = fVar2;
                  }
                  fVar2 = *(float *)(iVar24 + 4);
                  if (*(float *)(iVar21 + 4) <= *(float *)(iVar24 + 4)) {
                    fVar2 = *(float *)(iVar21 + 4);
                  }
                  fVar4 = *(float *)(iVar24 + 8);
                  if (*(float *)(iVar21 + 8) <= *(float *)(iVar24 + 8)) {
                    fVar4 = *(float *)(iVar21 + 8);
                  }
                  fVar5 = *(float *)(iVar24 + 0xc);
                  if (*(float *)(iVar21 + 0xc) <= *(float *)(iVar24 + 0xc)) {
                    fVar5 = *(float *)(iVar21 + 0xc);
                  }
                  fVar6 = *(float *)(iVar24 + 0x10);
                  if (*(float *)(iVar24 + 0x10) < *(float *)(iVar21 + 0x10)) {
                    fVar6 = *(float *)(iVar21 + 0x10);
                  }
                  fVar7 = *(float *)(iVar24 + 0x14);
                  if (*(float *)(iVar24 + 0x14) < *(float *)(iVar21 + 0x14)) {
                    fVar7 = *(float *)(iVar21 + 0x14);
                  }
                  fVar8 = *(float *)(iVar24 + 0x18);
                  if (*(float *)(iVar24 + 0x18) < *(float *)(iVar21 + 0x18)) {
                    fVar8 = *(float *)(iVar21 + 0x18);
                  }
                  fVar9 = *(float *)(iVar24 + 0x1c);
                  if (*(float *)(iVar24 + 0x1c) < *(float *)(iVar21 + 0x1c)) {
                    fVar9 = *(float *)(iVar21 + 0x1c);
                  }
                  *pfVar17 = fVar3;
                  pfVar17[1] = fVar2;
                  pfVar17[2] = fVar4;
                  pfVar17[3] = fVar5;
                  pfVar17[4] = fVar6;
                  pfVar17[5] = fVar7;
                  pfVar17[6] = fVar8;
                  pfVar17[7] = fVar9;
                  if (local_12c < fVar2) {
                    bVar27 = 0;
                  }
                  else {
                    bVar27 = 2;
                  }
                  if (local_128 < fVar4) {
                    bVar20 = 0;
                  }
                  else {
                    bVar20 = 4;
                  }
                  if (fVar7 < local_17c) {
                    bVar28 = 0;
                  }
                  else {
                    bVar28 = 2;
                  }
                  if (fVar8 < local_178) {
                    bVar19 = 0;
                  }
                  else {
                    bVar19 = 4;
                  }
                  if ((byte)((bVar19 | bVar28 | local_180 <= fVar6) &
                            (bVar20 | bVar27 | fVar3 <= local_130)) == 7) goto LAB_00cb2cce;
                  if (iVar23 == 0) break;
                  iVar24 = *piVar1;
                  iVar21 = iVar23 * 0x30 + iVar24;
                } while (iVar21 != 0);
              }
            }
            local_3a8 = *(int *)(in_ECX + 0xb8);
LAB_00cb2cce:
            iVar24 = (int)fVar22 * 0x30;
            pfVar17 = (float *)(*piVar1 + iVar24);
            *pfVar17 = local_130;
            pfVar17[1] = local_12c;
            pfVar17[2] = local_128;
            pfVar17[3] = local_124;
            pfVar17[4] = local_180;
            pfVar17[5] = local_17c;
            pfVar17[6] = local_178;
            pfVar17[7] = local_174;
            pfVar17 = (float *)(*piVar1 + iVar24);
            fVar2 = *pfVar17;
            fVar3 = pfVar17[1];
            fVar4 = pfVar17[2];
            fVar5 = pfVar17[3];
            fVar6 = pfVar17[4];
            fVar7 = pfVar17[5];
            fVar8 = pfVar17[6];
            fVar9 = pfVar17[7];
            if (local_3a8 == 0) goto LAB_00cb4152;
            if ((*(int *)(in_ECX + 0xac) != 0) ||
               (piVar18 = (int *)FUN_00a8a120(local_64,1), *piVar18 == 0)) {
              fVar10 = *(float *)(in_ECX + 0xac);
              iVar21 = *piVar1;
              *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)((int)fVar10 * 0x30 + iVar21);
              pfVar30 = (float *)((int)fVar10 * 0x30 + iVar21);
              pfVar17 = (float *)(local_3a8 * 0x30 + iVar21);
              if (pfVar17[9] != 0.0) {
                local_100 = fVar6 + fVar2;
                local_fc = fVar3 + fVar7;
                local_f8 = fVar4 + fVar8;
                local_f0 = fVar6 - fVar2;
                local_ec = fVar7 - fVar3;
                local_e8 = fVar8 - fVar4;
                do {
                  local_78[0] = (float *)((int)pfVar17[9] * 0x30 + *piVar1);
                  local_78[1] = (float *)((int)pfVar17[10] * 0x30 + *piVar1);
                  fVar11 = fVar2;
                  if (*pfVar17 <= fVar2) {
                    fVar11 = *pfVar17;
                  }
                  *pfVar17 = fVar11;
                  fVar11 = fVar3;
                  if (pfVar17[1] <= fVar3) {
                    fVar11 = pfVar17[1];
                  }
                  pfVar17[1] = fVar11;
                  fVar11 = fVar4;
                  if (pfVar17[2] <= fVar4) {
                    fVar11 = pfVar17[2];
                  }
                  pfVar17[2] = fVar11;
                  fVar11 = fVar5;
                  if (pfVar17[3] <= fVar5) {
                    fVar11 = pfVar17[3];
                  }
                  pfVar17[3] = fVar11;
                  fVar11 = fVar6;
                  if (fVar6 < pfVar17[4]) {
                    fVar11 = pfVar17[4];
                  }
                  pfVar17[4] = fVar11;
                  fVar11 = fVar7;
                  if (fVar7 < pfVar17[5]) {
                    fVar11 = pfVar17[5];
                  }
                  pfVar17[5] = fVar11;
                  fVar11 = fVar8;
                  if (fVar8 < pfVar17[6]) {
                    fVar11 = pfVar17[6];
                  }
                  pfVar17[6] = fVar11;
                  fVar11 = fVar9;
                  if (fVar9 < pfVar17[7]) {
                    fVar11 = pfVar17[7];
                  }
                  pfVar17[7] = fVar11;
                  local_e0 = *local_78[0];
                  local_dc = local_78[0][1];
                  local_d8 = local_78[0][2];
                  local_d4 = local_78[0][3];
                  local_d0 = local_78[0][4];
                  local_cc = local_78[0][5];
                  local_c8 = local_78[0][6];
                  local_c4 = local_78[0][7];
                  local_c0 = *local_78[1];
                  local_bc = local_78[1][1];
                  local_b8 = local_78[1][2];
                  local_b4 = local_78[1][3];
                  local_b0 = local_78[1][4];
                  local_ac = local_78[1][5];
                  local_a8 = local_78[1][6];
                  local_a4 = local_78[1][7];
                  local_28 = local_c8 + local_d8;
                  local_40 = local_c0 + local_b0;
                  local_3c = local_bc + local_ac;
                  fVar11 = (local_d0 + local_e0) - local_100;
                  fVar13 = (local_cc + local_dc) - local_fc;
                  fVar12 = (local_b8 + local_a8) - local_f8;
                  pfVar17 = local_78[((local_3c - local_fc) * (local_3c - local_fc) +
                                      (local_40 - local_100) * (local_40 - local_100) +
                                     fVar12 * fVar12) *
                                     ((local_ac - local_bc) + local_ec +
                                      local_f0 + (local_b0 - local_c0) +
                                     (local_a8 - local_b8) + local_e8) <
                                     ((local_cc - local_dc) + local_ec +
                                      local_f0 + (local_d0 - local_e0) +
                                     (local_c8 - local_d8) + local_e8) *
                                     ((local_28 - local_f8) * (local_28 - local_f8) +
                                     fVar11 * fVar11 + fVar13 * fVar13)];
                } while (pfVar17[9] != 0.0);
              }
              if (pfVar17[8] == 0.0) {
                *(float *)(in_ECX + 0xb8) = fVar10;
              }
              else {
                iVar21 = *piVar1;
                *(float *)(iVar21 + 0x24 +
                          ((uint)(*(int *)(iVar21 + 0x28 + (int)pfVar17[8] * 0x30) ==
                                 ((int)pfVar17 - iVar21) / 0x30) + (int)pfVar17[8] * 0xc) * 4) =
                     fVar10;
              }
              pfVar30[8] = pfVar17[8];
              iVar21 = *piVar1;
              pfVar30[10] = fVar22;
              pfVar30[9] = (float)(((int)pfVar17 - iVar21) / 0x30);
              pfVar17[8] = fVar10;
              *(float *)(*piVar1 + 0x20 + iVar24) = fVar10;
              fVar22 = pfVar17[1];
              fVar10 = pfVar17[2];
              fVar11 = pfVar17[3];
              fVar12 = pfVar17[4];
              fVar13 = pfVar17[5];
              fVar14 = pfVar17[6];
              fVar15 = pfVar17[7];
              if (*pfVar17 <= fVar2) {
                fVar2 = *pfVar17;
              }
              *pfVar30 = fVar2;
              if (fVar22 <= fVar3) {
                fVar3 = fVar22;
              }
              pfVar30[1] = fVar3;
              if (fVar10 <= fVar4) {
                fVar4 = fVar10;
              }
              pfVar30[2] = fVar4;
              if (fVar11 <= fVar5) {
                fVar5 = fVar11;
              }
              pfVar30[3] = fVar5;
              if (fVar6 < fVar12) {
                fVar6 = fVar12;
              }
              pfVar30[4] = fVar6;
              if (fVar7 < fVar13) {
                fVar7 = fVar13;
              }
              pfVar30[5] = fVar7;
              if (fVar8 < fVar14) {
                fVar8 = fVar14;
              }
              pfVar30[6] = fVar8;
              if (fVar9 < fVar15) {
                fVar9 = fVar15;
              }
              pfVar30[7] = fVar9;
            }
          }
        }
        local_328 = local_328 + 1;
        if (param_1 <= local_328) {
          return;
        }
      } while( true );
    }
  }
  return;
}

