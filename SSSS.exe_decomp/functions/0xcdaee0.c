// rea decompile_all
// name: FUN_00cdaee0
// address: 0xcdaee0
// body: available
// range: 0xcdaee0-0xcdd4ec inclusive
// range: 0xcdd4f0-0xcde147 inclusive
// range: 0xcde150-0xcde7d0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cde745) */
/* WARNING: Removing unreachable block (ram,0x00cde26a) */
/* WARNING: Removing unreachable block (ram,0x00cddf85) */
/* WARNING: Removing unreachable block (ram,0x00cdb9d8) */
/* WARNING: Removing unreachable block (ram,0x00cdcac9) */
/* WARNING: Removing unreachable block (ram,0x00cdc1ff) */
/* WARNING: Removing unreachable block (ram,0x00cdc5f7) */
/* WARNING: Removing unreachable block (ram,0x00cdb58c) */
/* WARNING: Removing unreachable block (ram,0x00cdde6a) */
/* WARNING: Removing unreachable block (ram,0x00cdce1c) */
/* WARNING: Removing unreachable block (ram,0x00cdd610) */
/* WARNING: Removing unreachable block (ram,0x00cdd1ab) */
/* WARNING: Removing unreachable block (ram,0x00cdce47) */
/* WARNING: Removing unreachable block (ram,0x00cdbe7d) */
/* WARNING: Removing unreachable block (ram,0x00cdce72) */
/* WARNING: Removing unreachable block (ram,0x00cddabe) */
/* WARNING: Removing unreachable block (ram,0x00cdc31a) */

void FUN_00cdaee0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  byte bVar23;
  byte bVar24;
  int in_ECX;
  int iVar25;
  int iVar26;
  float *pfVar27;
  byte bVar28;
  float *pfVar29;
  byte bVar30;
  int iVar31;
  uint local_3f4;
  uint local_3bc;
  int local_3b0;
  int local_354;
  float local_250 [4];
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float *local_144 [2];
  int local_13c;
  float *local_138 [2];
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
  float local_104;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined1 local_c4 [4];
  float local_c0;
  float local_bc;
  undefined1 local_a4 [4];
  float local_a0;
  float local_9c;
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
  float local_28;
  float local_24;
  
  local_174 = *(float *)(in_ECX + 0xe0);
  piVar1 = (int *)(in_ECX + 0xa0);
  local_13c = in_ECX;
  if (param_4 == 0) {
    local_354 = 0;
    if (0 < param_1) {
      do {
        iVar21 = *(int *)(local_13c + 0xcc) + **(int **)(param_2 + local_354 * 4) * 8;
        pfVar29 = (float *)(local_354 * 0x20 + param_3);
        pfVar20 = pfVar29;
        pfVar27 = local_250;
        for (iVar25 = 8; iVar25 != 0; iVar25 = iVar25 + -1) {
          *pfVar27 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          pfVar27 = pfVar27 + 1;
        }
        uVar19 = (*(uint *)(iVar21 + 4) & 0xfe000000) + 0x2000000 ^
                 *(uint *)(iVar21 + 4) & 0x1ffffff;
        *(uint *)(iVar21 + 4) = uVar19;
        if ((uVar19 & 0xfe000000) == 0) {
          uVar6 = *(ushort *)(iVar21 + 4);
          iVar21 = *piVar1;
          iVar25 = (uint)uVar6 * 0x20;
          local_130 = *(float *)(iVar25 + iVar21);
          local_12c = *(float *)(iVar25 + 4 + iVar21);
          local_120 = *(float *)(iVar25 + 0x10 + iVar21);
          local_128 = *(float *)(iVar25 + 8 + iVar21);
          local_11c = *(float *)(iVar25 + 0x14 + iVar21);
          local_124 = *(float *)(iVar25 + 0xc + iVar21);
          local_118 = *(float *)(iVar25 + 0x18 + iVar21);
          if (uVar6 == *(ushort *)(in_ECX + 0xb8)) {
            *(undefined2 *)(in_ECX + 0xb8) = 0;
          }
          else {
            puVar2 = (ushort *)(iVar25 + 0xc + iVar21);
            iVar31 = (uint)*(ushort *)(iVar25 + 0xc + iVar21) * 0x20 + iVar21;
            iVar26 = (uint)*(ushort *)
                            (iVar31 + (0xf - (uint)(*(ushort *)(iVar31 + 0x1e) == uVar6)) * 2) *
                     0x20 + iVar21;
            if (*(short *)(iVar31 + 0xc) == 0) {
              uVar7 = *(ushort *)(in_ECX + 0xb8);
              *(undefined2 *)((uint)uVar7 * 0x20 + iVar21) = *(undefined2 *)(in_ECX + 0xac);
              *(ushort *)(in_ECX + 0xac) = uVar7;
              *(short *)(in_ECX + 0xb8) = (short)(iVar26 - *piVar1 >> 5);
              *(undefined4 *)(iVar26 + 0xc) = 0x3f000000;
            }
            else {
              *(uint *)(iVar26 + 0xc) = *(ushort *)(iVar31 + 0xc) | 0x3f000000;
              *(short *)(*piVar1 + 0x1c +
                        ((uint)(*(ushort *)((uint)*(ushort *)(iVar31 + 0xc) * 0x20 + 0x1e + *piVar1)
                               == *puVar2) + (uint)*(ushort *)(iVar31 + 0xc) * 0x10) * 2) =
                   (short)(iVar26 - *piVar1 >> 5);
              uVar7 = *puVar2;
              *(undefined2 *)((uint)uVar7 * 0x20 + *piVar1) = *(undefined2 *)(in_ECX + 0xac);
              iVar21 = *piVar1;
              *(ushort *)(in_ECX + 0xac) = uVar7;
              iVar26 = (uint)*(ushort *)(iVar26 + 0xc) * 0x20 + iVar21;
              do {
                uVar7 = *(ushort *)(iVar26 + 0xc);
                iVar26 = (iVar26 - iVar21 >> 5 & 0xffffU) * 0x20;
                pfVar20 = (float *)(iVar26 + iVar21);
                iVar26 = (uint)*(ushort *)(iVar26 + 0x1c + iVar21) * 0x20;
                fVar3 = *(float *)(iVar26 + iVar21);
                iVar26 = iVar26 + iVar21;
                iVar31 = (uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20;
                local_1b0 = *(float *)(iVar31 + iVar21);
                iVar31 = iVar31 + iVar21;
                if (fVar3 <= local_1b0) {
                  local_1b0 = fVar3;
                }
                local_1ac = *(float *)(iVar31 + 4);
                if (*(float *)(iVar26 + 4) <= *(float *)(iVar31 + 4)) {
                  local_1ac = *(float *)(iVar26 + 4);
                }
                local_1a8 = *(float *)(iVar31 + 8);
                if (*(float *)(iVar26 + 8) <= *(float *)(iVar31 + 8)) {
                  local_1a8 = *(float *)(iVar26 + 8);
                }
                local_1a4 = *(float *)(iVar31 + 0xc);
                if (*(float *)(iVar26 + 0xc) <= *(float *)(iVar31 + 0xc)) {
                  local_1a4 = *(float *)(iVar26 + 0xc);
                }
                local_1a0 = *(float *)(iVar31 + 0x10);
                if (*(float *)(iVar31 + 0x10) < *(float *)(iVar26 + 0x10)) {
                  local_1a0 = *(float *)(iVar26 + 0x10);
                }
                local_19c = *(float *)(iVar31 + 0x14);
                if (*(float *)(iVar31 + 0x14) < *(float *)(iVar26 + 0x14)) {
                  local_19c = *(float *)(iVar26 + 0x14);
                }
                local_198 = *(float *)(iVar31 + 0x18);
                if (*(float *)(iVar31 + 0x18) < *(float *)(iVar26 + 0x18)) {
                  local_198 = *(float *)(iVar26 + 0x18);
                }
                *pfVar20 = local_1b0;
                pfVar20[1] = local_1ac;
                pfVar20[2] = local_1a8;
                pfVar20[4] = local_1a0;
                pfVar20[5] = local_19c;
                pfVar20[6] = local_198;
                if (local_12c < local_1ac) {
                  bVar28 = 0;
                }
                else {
                  bVar28 = 2;
                }
                if (local_128 < local_1a8) {
                  bVar23 = 0;
                }
                else {
                  bVar23 = 4;
                }
                if (local_19c < local_11c) {
                  bVar30 = 0;
                }
                else {
                  bVar30 = 2;
                }
                if (local_198 < local_118) {
                  bVar24 = 0;
                }
                else {
                  bVar24 = 4;
                }
                if (((byte)((bVar24 | bVar30 | local_120 <= local_1a0) &
                           (bVar28 | bVar23 | local_1b0 <= local_130)) == 7) || (uVar7 == 0)) break;
                iVar21 = *piVar1;
                iVar26 = (uint)uVar7 * 0x20 + iVar21;
              } while (iVar26 != 0);
            }
          }
          iVar21 = *piVar1;
          *(float *)(iVar21 + iVar25) = *pfVar29;
          iVar21 = iVar21 + iVar25;
          *(float *)(iVar21 + 4) = pfVar29[1];
          *(float *)(iVar21 + 8) = pfVar29[2];
          *(float *)(iVar21 + 0x10) = pfVar29[4];
          *(float *)(iVar21 + 0x14) = pfVar29[5];
          *(float *)(iVar21 + 0x18) = pfVar29[6];
          iVar21 = *piVar1;
          fVar3 = *(float *)(iVar21 + 0x10 + iVar25);
          fVar10 = *(float *)(iVar21 + iVar25);
          uVar7 = *(ushort *)(in_ECX + 0xb8);
          fVar4 = *(float *)(iVar21 + 0x14 + iVar25);
          iVar21 = iVar21 + iVar25;
          fVar11 = *(float *)(iVar21 + 4);
          fVar5 = *(float *)(iVar21 + 0x18);
          fVar12 = *(float *)(iVar21 + 8);
          if (uVar7 == 0) {
            *(ushort *)(in_ECX + 0xb8) = uVar6;
            *(undefined4 *)(iVar21 + 0xc) = 0x3f000000;
          }
          else if ((*(short *)(in_ECX + 0xac) != 0) ||
                  (piVar22 = (int *)FUN_00cea860(local_c4,1), *piVar22 == 0)) {
            uVar8 = *(ushort *)(in_ECX + 0xac);
            uVar19 = (uint)uVar8;
            iVar21 = *piVar1;
            *(undefined2 *)(in_ECX + 0xac) = *(undefined2 *)(uVar19 * 0x20 + iVar21);
            pfVar27 = (float *)(uVar19 * 0x20 + iVar21);
            pfVar20 = (float *)((uint)uVar7 * 0x20 + iVar21);
            if (*(short *)(pfVar20 + 7) != 0) {
              local_200 = fVar10 + fVar3;
              local_1fc = fVar4 + fVar11;
              local_1f8 = fVar5 + fVar12;
              local_1f0 = fVar3 - fVar10;
              local_1ec = fVar4 - fVar11;
              local_1e8 = fVar5 - fVar12;
              local_1b4 = 0;
              do {
                local_1c0 = pfVar20[4];
                local_1bc = pfVar20[5];
                local_1b8 = pfVar20[6];
                local_144[0] = (float *)((uint)*(ushort *)(pfVar20 + 7) * 0x20 + *piVar1);
                local_144[1] = (float *)((uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20 + *piVar1);
                fVar9 = *pfVar20;
                if (fVar10 <= *pfVar20) {
                  fVar9 = fVar10;
                }
                fVar13 = pfVar20[1];
                if (fVar11 <= pfVar20[1]) {
                  fVar13 = fVar11;
                }
                fVar14 = pfVar20[2];
                if (fVar12 <= pfVar20[2]) {
                  fVar14 = fVar12;
                }
                fVar15 = local_1c0;
                if (local_1c0 < fVar3) {
                  fVar15 = fVar3;
                }
                fVar16 = local_1bc;
                if (local_1bc < fVar4) {
                  fVar16 = fVar4;
                }
                fVar17 = local_1b8;
                if (local_1b8 < fVar5) {
                  fVar17 = fVar5;
                }
                *pfVar20 = fVar9;
                pfVar20[1] = fVar13;
                pfVar20[2] = fVar14;
                pfVar20[4] = fVar15;
                pfVar20[5] = fVar16;
                pfVar20[6] = fVar17;
                local_50 = *local_144[0];
                local_4c = local_144[0][1];
                local_48 = local_144[0][2];
                local_44 = local_144[0][3];
                local_30 = *local_144[1];
                local_160 = local_50 + local_144[0][4];
                local_2c = local_144[1][1];
                local_28 = local_144[1][2];
                local_15c = local_144[0][5] + local_4c;
                local_24 = local_144[1][3];
                local_158 = local_144[0][6] + local_48;
                local_a0 = local_30 + local_144[1][4];
                local_9c = local_2c + local_144[1][5];
                fVar9 = (local_28 + local_144[1][6]) - local_1f8;
                pfVar20 = local_144[((local_9c - local_1fc) * (local_9c - local_1fc) +
                                     (local_a0 - local_200) * (local_a0 - local_200) + fVar9 * fVar9
                                    ) * ((local_144[1][4] - local_30) + local_1f0 +
                                         local_1ec + (local_144[1][5] - local_2c) +
                                        local_1e8 + (local_144[1][6] - local_28)) <
                                    ((local_144[0][4] - local_50) + local_1f0 +
                                     local_1ec + (local_144[0][5] - local_4c) +
                                    local_1e8 + (local_144[0][6] - local_48)) *
                                    ((local_158 - local_1f8) * (local_158 - local_1f8) +
                                    (local_160 - local_200) * (local_160 - local_200) +
                                    (local_15c - local_1fc) * (local_15c - local_1fc))];
              } while (*(short *)(pfVar20 + 7) != 0);
            }
            uVar7 = *(ushort *)(pfVar20 + 3);
            if (uVar7 == 0) {
              *(ushort *)(in_ECX + 0xb8) = uVar8;
            }
            else {
              iVar21 = *piVar1;
              *(ushort *)
               (iVar21 + 0x1c +
               ((uint)(*(short *)((uint)uVar7 * 0x20 + 0x1e + iVar21) ==
                      (short)((int)pfVar20 - iVar21 >> 5)) + (uint)uVar7 * 0x10) * 2) = uVar8;
            }
            pfVar27[3] = (float)(*(ushort *)(pfVar20 + 3) | 0x3f000000);
            *(short *)(pfVar27 + 7) = (short)((int)pfVar20 - *piVar1 >> 5);
            *(ushort *)((int)pfVar27 + 0x1e) = uVar6;
            pfVar20[3] = (float)(uVar19 | 0x3f000000);
            *(uint *)(*piVar1 + 0xc + iVar25) = uVar19 | 0x3f000000;
            if (*pfVar20 <= fVar10) {
              fVar10 = *pfVar20;
            }
            if (pfVar20[1] <= fVar11) {
              fVar11 = pfVar20[1];
            }
            if (pfVar20[2] <= fVar12) {
              fVar12 = pfVar20[2];
            }
            if (fVar3 < pfVar20[4]) {
              fVar3 = pfVar20[4];
            }
            if (fVar4 < pfVar20[5]) {
              fVar4 = pfVar20[5];
            }
            if (fVar5 < pfVar20[6]) {
              fVar5 = pfVar20[6];
            }
            local_224 = 0.0;
            *pfVar27 = fVar10;
            pfVar27[1] = fVar11;
            pfVar27[2] = fVar12;
            pfVar27[4] = fVar3;
            pfVar27[5] = fVar4;
            pfVar27[6] = fVar5;
          }
        }
        else {
          pfVar20 = (float *)((uint)*(ushort *)(iVar21 + 4) * 0x20 + *piVar1);
          local_90 = *pfVar20;
          local_8c = pfVar20[1];
          local_88 = pfVar20[2];
          local_84 = pfVar20[3];
          if (((pfVar20[4] < local_240 ||
               ((local_250[2] < local_88 || local_250[1] < local_8c) || local_250[0] < local_90)) ||
              pfVar20[6] < local_238) || pfVar20[5] < local_23c) {
            local_210 = local_250[0];
            local_20c = local_250[1];
            local_208 = local_250[2];
            local_204 = local_250[3] + local_174;
            local_220 = local_240;
            local_21c = local_23c;
            local_218 = local_238;
            local_214 = local_174 + local_234;
            uVar6 = *(ushort *)(iVar21 + 4);
            if (uVar6 == *(ushort *)(in_ECX + 0xb8)) {
              *(undefined2 *)(in_ECX + 0xb8) = 0;
            }
            else {
              iVar21 = *piVar1;
              iVar31 = (uint)uVar6 * 0x20 + iVar21;
              iVar26 = (uint)*(ushort *)((uint)uVar6 * 0x20 + 0xc + iVar21) * 0x20 + iVar21;
              iVar25 = (uint)*(ushort *)
                              (iVar26 + (0xf - (uint)(*(ushort *)(iVar26 + 0x1e) == uVar6)) * 2) *
                       0x20 + iVar21;
              if (*(short *)(iVar26 + 0xc) == 0) {
                uVar7 = *(ushort *)(in_ECX + 0xb8);
                *(undefined2 *)((uint)uVar7 * 0x20 + iVar21) = *(undefined2 *)(in_ECX + 0xac);
                *(ushort *)(in_ECX + 0xac) = uVar7;
                *(short *)(in_ECX + 0xb8) = (short)(iVar25 - *piVar1 >> 5);
                *(undefined4 *)(iVar25 + 0xc) = 0x3f000000;
              }
              else {
                *(uint *)(iVar25 + 0xc) = *(ushort *)(iVar26 + 0xc) | 0x3f000000;
                *(short *)(*piVar1 + 0x1c +
                          ((uint)(*(short *)((uint)*(ushort *)(iVar26 + 0xc) * 0x20 + 0x1e + *piVar1
                                            ) == *(short *)(iVar31 + 0xc)) +
                          (uint)*(ushort *)(iVar26 + 0xc) * 0x10) * 2) =
                     (short)(iVar25 - *piVar1 >> 5);
                uVar7 = *(ushort *)(iVar31 + 0xc);
                *(undefined2 *)((uint)uVar7 * 0x20 + *piVar1) = *(undefined2 *)(in_ECX + 0xac);
                iVar21 = *piVar1;
                *(ushort *)(in_ECX + 0xac) = uVar7;
                iVar25 = (uint)*(ushort *)(iVar25 + 0xc) * 0x20 + iVar21;
                do {
                  uVar7 = *(ushort *)(iVar25 + 0xc);
                  local_3bc = iVar25 - iVar21 >> 5 & 0xffff;
                  pfVar20 = (float *)(local_3bc * 0x20 + iVar21);
                  iVar25 = (uint)*(ushort *)(local_3bc * 0x20 + 0x1c + iVar21) * 0x20;
                  fVar3 = *(float *)(iVar25 + iVar21);
                  iVar25 = iVar25 + iVar21;
                  pfVar27 = (float *)((uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20 + iVar21);
                  local_1e0 = *pfVar27;
                  if (fVar3 <= *pfVar27) {
                    local_1e0 = fVar3;
                  }
                  local_1dc = pfVar27[1];
                  if (*(float *)(iVar25 + 4) <= pfVar27[1]) {
                    local_1dc = *(float *)(iVar25 + 4);
                  }
                  local_1d8 = pfVar27[2];
                  if (*(float *)(iVar25 + 8) <= pfVar27[2]) {
                    local_1d8 = *(float *)(iVar25 + 8);
                  }
                  local_1d4 = pfVar27[3];
                  if (*(float *)(iVar25 + 0xc) <= pfVar27[3]) {
                    local_1d4 = *(float *)(iVar25 + 0xc);
                  }
                  local_1d0 = pfVar27[4];
                  if (pfVar27[4] < *(float *)(iVar25 + 0x10)) {
                    local_1d0 = *(float *)(iVar25 + 0x10);
                  }
                  local_1cc = pfVar27[5];
                  if (pfVar27[5] < *(float *)(iVar25 + 0x14)) {
                    local_1cc = *(float *)(iVar25 + 0x14);
                  }
                  local_1c8 = pfVar27[6];
                  if (pfVar27[6] < *(float *)(iVar25 + 0x18)) {
                    local_1c8 = *(float *)(iVar25 + 0x18);
                  }
                  *pfVar20 = local_1e0;
                  pfVar20[1] = local_1dc;
                  pfVar20[2] = local_1d8;
                  pfVar20[4] = local_1d0;
                  pfVar20[5] = local_1cc;
                  pfVar20[6] = local_1c8;
                  if (local_250[1] < local_1dc) {
                    bVar28 = 0;
                  }
                  else {
                    bVar28 = 2;
                  }
                  if (local_250[2] < local_1d8) {
                    bVar23 = 0;
                  }
                  else {
                    bVar23 = 4;
                  }
                  if (local_1cc < local_23c) {
                    bVar30 = 0;
                  }
                  else {
                    bVar30 = 2;
                  }
                  if (local_1c8 < local_238) {
                    bVar24 = 0;
                  }
                  else {
                    bVar24 = 4;
                  }
                  if ((byte)((bVar24 | bVar30 | local_240 <= local_1d0) &
                            (bVar28 | bVar23 | local_1e0 <= local_250[0])) == 7) goto LAB_00cdd343;
                  if (uVar7 == 0) break;
                  iVar21 = *piVar1;
                  iVar25 = (uint)uVar7 * 0x20 + iVar21;
                } while (iVar25 != 0);
              }
            }
            local_3bc = (uint)*(ushort *)(in_ECX + 0xb8);
LAB_00cdd343:
            iVar25 = (uint)uVar6 * 0x20;
            pfVar20 = (float *)(*piVar1 + iVar25);
            *pfVar20 = local_250[0];
            pfVar20[1] = local_250[1];
            pfVar20[2] = local_250[2];
            pfVar20[4] = local_240;
            pfVar20[5] = local_23c;
            pfVar20[6] = local_238;
            iVar21 = *piVar1;
            fVar3 = *(float *)(iVar21 + 0x10 + iVar25);
            fVar10 = *(float *)(iVar21 + iVar25);
            iVar21 = iVar21 + iVar25;
            fVar4 = *(float *)(iVar21 + 0x14);
            fVar11 = *(float *)(iVar21 + 4);
            fVar5 = *(float *)(iVar21 + 0x18);
            fVar12 = *(float *)(iVar21 + 8);
            fVar9 = *(float *)(iVar21 + 0xc);
            if ((short)local_3bc == 0) {
              *(ushort *)(in_ECX + 0xb8) = uVar6;
              *(undefined4 *)(iVar21 + 0xc) = 0x3f000000;
            }
            else if ((*(short *)(in_ECX + 0xac) != 0) ||
                    (piVar22 = (int *)FUN_00cea860(local_a4,1), *piVar22 == 0)) {
              uVar7 = *(ushort *)(in_ECX + 0xac);
              uVar19 = (uint)uVar7;
              iVar21 = *piVar1;
              *(undefined2 *)(in_ECX + 0xac) = *(undefined2 *)(uVar19 * 0x20 + iVar21);
              pfVar27 = (float *)(uVar19 * 0x20 + iVar21);
              pfVar20 = (float *)(local_3bc * 0x20 + iVar21);
              if (*(short *)(pfVar20 + 7) != 0) {
                local_184 = 0;
                do {
                  local_190 = pfVar20[4];
                  local_18c = pfVar20[5];
                  local_188 = pfVar20[6];
                  local_138[0] = (float *)((uint)*(ushort *)(pfVar20 + 7) * 0x20 + *piVar1);
                  local_138[1] = (float *)((uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20 + *piVar1);
                  fVar13 = *pfVar20;
                  if (fVar10 <= *pfVar20) {
                    fVar13 = fVar10;
                  }
                  fVar14 = pfVar20[1];
                  if (fVar11 <= pfVar20[1]) {
                    fVar14 = fVar11;
                  }
                  fVar15 = pfVar20[2];
                  if (fVar12 <= pfVar20[2]) {
                    fVar15 = fVar12;
                  }
                  local_22c = pfVar20[3];
                  if (fVar9 <= pfVar20[3]) {
                    local_22c = fVar9;
                  }
                  fVar16 = local_190;
                  if (local_190 < fVar3) {
                    fVar16 = fVar3;
                  }
                  fVar17 = local_18c;
                  if (local_18c < fVar4) {
                    fVar17 = fVar4;
                  }
                  fVar18 = local_188;
                  if (local_188 < fVar5) {
                    fVar18 = fVar5;
                  }
                  *pfVar20 = fVar13;
                  pfVar20[1] = fVar14;
                  pfVar20[2] = fVar15;
                  pfVar20[4] = fVar16;
                  pfVar20[5] = fVar17;
                  pfVar20[6] = fVar18;
                  local_110 = *local_138[0];
                  local_10c = local_138[0][1];
                  local_108 = local_138[0][2];
                  local_104 = local_138[0][3];
                  local_f0 = *local_138[1];
                  local_170 = local_138[0][4] + local_110;
                  local_ec = local_138[1][1];
                  local_e8 = local_138[1][2];
                  local_16c = local_138[0][5] + local_10c;
                  local_e4 = local_138[1][3];
                  local_168 = local_138[0][6] + local_108;
                  local_c0 = local_f0 + local_138[1][4];
                  local_bc = local_ec + local_138[1][5];
                  fVar17 = local_170 - (fVar3 + fVar10);
                  fVar14 = local_16c - (fVar4 + fVar11);
                  fVar18 = local_168 - (fVar5 + fVar12);
                  fVar16 = local_c0 - (fVar3 + fVar10);
                  fVar15 = local_bc - (fVar4 + fVar11);
                  fVar13 = (local_e8 + local_138[1][6]) - (fVar5 + fVar12);
                  pfVar20 = local_138[(fVar15 * fVar15 + fVar16 * fVar16 + fVar13 * fVar13) *
                                      ((fVar3 - fVar10) + (local_138[1][4] - local_f0) +
                                       (fVar4 - fVar11) + (local_138[1][5] - local_ec) +
                                      (fVar5 - fVar12) + (local_138[1][6] - local_e8)) <
                                      ((fVar3 - fVar10) + (local_138[0][4] - local_110) +
                                       (fVar4 - fVar11) + (local_138[0][5] - local_10c) +
                                      (fVar5 - fVar12) + (local_138[0][6] - local_108)) *
                                      (fVar18 * fVar18 + fVar17 * fVar17 + fVar14 * fVar14)];
                } while (*(short *)(pfVar20 + 7) != 0);
              }
              uVar8 = *(ushort *)(pfVar20 + 3);
              if (uVar8 == 0) {
                *(ushort *)(in_ECX + 0xb8) = uVar7;
              }
              else {
                iVar21 = *piVar1;
                *(ushort *)
                 (iVar21 + 0x1c +
                 ((uint)(*(short *)((uint)uVar8 * 0x20 + 0x1e + iVar21) ==
                        (short)((int)pfVar20 - iVar21 >> 5)) + (uint)uVar8 * 0x10) * 2) = uVar7;
              }
              pfVar27[3] = (float)(*(ushort *)(pfVar20 + 3) | 0x3f000000);
              *(short *)(pfVar27 + 7) = (short)((int)pfVar20 - *piVar1 >> 5);
              *(ushort *)((int)pfVar27 + 0x1e) = uVar6;
              pfVar20[3] = (float)(uVar19 | 0x3f000000);
              *(uint *)(iVar25 + 0xc + *piVar1) = uVar19 | 0x3f000000;
              if (*pfVar20 <= fVar10) {
                fVar10 = *pfVar20;
              }
              if (pfVar20[1] <= fVar11) {
                fVar11 = pfVar20[1];
              }
              if (pfVar20[2] <= fVar12) {
                fVar12 = pfVar20[2];
              }
              if (fVar3 < pfVar20[4]) {
                fVar3 = pfVar20[4];
              }
              if (fVar4 < pfVar20[5]) {
                fVar4 = pfVar20[5];
              }
              if (fVar5 < pfVar20[6]) {
                fVar5 = pfVar20[6];
              }
              local_228 = 0.0;
              *pfVar27 = fVar10;
              pfVar27[1] = fVar11;
              pfVar27[2] = fVar12;
              pfVar27[4] = fVar3;
              pfVar27[5] = fVar4;
              pfVar27[6] = fVar5;
            }
          }
        }
        local_354 = local_354 + 1;
      } while (local_354 < param_1);
    }
  }
  else {
    local_3b0 = 0;
    local_224 = *(float *)(in_ECX + 0xfc) * *(float *)(in_ECX + 0xe8);
    if (0 < param_1) {
      do {
        fVar3 = local_224;
        iVar21 = *(int *)(local_13c + 0xcc) + **(int **)(param_2 + local_3b0 * 4) * 8;
        pfVar29 = (float *)(param_3 + local_3b0 * 0x20);
        pfVar20 = pfVar29;
        pfVar27 = local_250;
        for (iVar25 = 8; iVar25 != 0; iVar25 = iVar25 + -1) {
          *pfVar27 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          pfVar27 = pfVar27 + 1;
        }
        uVar19 = (*(uint *)(iVar21 + 4) & 0xfe000000) + 0x2000000 ^
                 *(uint *)(iVar21 + 4) & 0x1ffffff;
        *(uint *)(iVar21 + 4) = uVar19;
        if ((uVar19 & 0xfe000000) == 0) {
          uVar6 = *(ushort *)(iVar21 + 4);
          iVar21 = *piVar1;
          iVar25 = (uint)uVar6 * 0x20;
          local_1e0 = *(float *)(iVar21 + iVar25);
          local_1dc = *(float *)(iVar21 + 4 + iVar25);
          local_1d0 = *(float *)(iVar21 + 0x10 + iVar25);
          local_1d8 = *(float *)(iVar21 + 8 + iVar25);
          local_1cc = *(float *)(iVar21 + 0x14 + iVar25);
          local_1d4 = *(float *)(iVar21 + 0xc + iVar25);
          local_1c8 = *(float *)(iVar21 + 0x18 + iVar25);
          if (uVar6 == *(ushort *)(in_ECX + 0xb8)) {
            *(undefined2 *)(in_ECX + 0xb8) = 0;
          }
          else {
            puVar2 = (ushort *)(iVar21 + 0xc + iVar25);
            iVar31 = (uint)*(ushort *)(iVar21 + 0xc + iVar25) * 0x20 + iVar21;
            iVar26 = (uint)*(ushort *)
                            (iVar31 + (0xf - (uint)(*(ushort *)(iVar31 + 0x1e) == uVar6)) * 2) *
                     0x20 + iVar21;
            if (*(short *)(iVar31 + 0xc) == 0) {
              uVar7 = *(ushort *)(in_ECX + 0xb8);
              *(undefined2 *)((uint)uVar7 * 0x20 + iVar21) = *(undefined2 *)(in_ECX + 0xac);
              *(ushort *)(in_ECX + 0xac) = uVar7;
              *(short *)(in_ECX + 0xb8) = (short)(iVar26 - *piVar1 >> 5);
              *(undefined4 *)(iVar26 + 0xc) = 0x3f000000;
            }
            else {
              *(uint *)(iVar26 + 0xc) = *(ushort *)(iVar31 + 0xc) | 0x3f000000;
              *(short *)(*piVar1 + 0x1c +
                        ((uint)(*(ushort *)((uint)*(ushort *)(iVar31 + 0xc) * 0x20 + 0x1e + *piVar1)
                               == *puVar2) + (uint)*(ushort *)(iVar31 + 0xc) * 0x10) * 2) =
                   (short)(iVar26 - *piVar1 >> 5);
              uVar7 = *puVar2;
              *(undefined2 *)((uint)uVar7 * 0x20 + *piVar1) = *(undefined2 *)(in_ECX + 0xac);
              iVar21 = *piVar1;
              *(ushort *)(in_ECX + 0xac) = uVar7;
              iVar26 = (uint)*(ushort *)(iVar26 + 0xc) * 0x20 + iVar21;
              do {
                uVar7 = *(ushort *)(iVar26 + 0xc);
                iVar26 = (iVar26 - iVar21 >> 5 & 0xffffU) * 0x20;
                pfVar20 = (float *)(iVar26 + iVar21);
                iVar26 = (uint)*(ushort *)(iVar26 + 0x1c + iVar21) * 0x20;
                fVar3 = *(float *)(iVar26 + iVar21);
                iVar26 = iVar26 + iVar21;
                iVar31 = (uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20;
                local_1b0 = *(float *)(iVar31 + iVar21);
                iVar31 = iVar31 + iVar21;
                if (fVar3 <= local_1b0) {
                  local_1b0 = fVar3;
                }
                local_1ac = *(float *)(iVar31 + 4);
                if (*(float *)(iVar26 + 4) <= *(float *)(iVar31 + 4)) {
                  local_1ac = *(float *)(iVar26 + 4);
                }
                local_1a8 = *(float *)(iVar31 + 8);
                if (*(float *)(iVar26 + 8) <= *(float *)(iVar31 + 8)) {
                  local_1a8 = *(float *)(iVar26 + 8);
                }
                local_1a4 = *(float *)(iVar31 + 0xc);
                if (*(float *)(iVar26 + 0xc) <= *(float *)(iVar31 + 0xc)) {
                  local_1a4 = *(float *)(iVar26 + 0xc);
                }
                local_1a0 = *(float *)(iVar31 + 0x10);
                if (*(float *)(iVar31 + 0x10) < *(float *)(iVar26 + 0x10)) {
                  local_1a0 = *(float *)(iVar26 + 0x10);
                }
                local_19c = *(float *)(iVar31 + 0x14);
                if (*(float *)(iVar31 + 0x14) < *(float *)(iVar26 + 0x14)) {
                  local_19c = *(float *)(iVar26 + 0x14);
                }
                local_198 = *(float *)(iVar31 + 0x18);
                if (*(float *)(iVar31 + 0x18) < *(float *)(iVar26 + 0x18)) {
                  local_198 = *(float *)(iVar26 + 0x18);
                }
                *pfVar20 = local_1b0;
                pfVar20[1] = local_1ac;
                pfVar20[2] = local_1a8;
                pfVar20[4] = local_1a0;
                pfVar20[5] = local_19c;
                pfVar20[6] = local_198;
                if (local_1dc < local_1ac) {
                  bVar28 = 0;
                }
                else {
                  bVar28 = 2;
                }
                if (local_1d8 < local_1a8) {
                  bVar23 = 0;
                }
                else {
                  bVar23 = 4;
                }
                if (local_19c < local_1cc) {
                  bVar30 = 0;
                }
                else {
                  bVar30 = 2;
                }
                if (local_198 < local_1c8) {
                  bVar24 = 0;
                }
                else {
                  bVar24 = 4;
                }
                if (((byte)((bVar24 | bVar30 | local_1d0 <= local_1a0) &
                           (bVar28 | bVar23 | local_1b0 <= local_1e0)) == 7) || (uVar7 == 0)) break;
                iVar21 = *piVar1;
                iVar26 = (uint)uVar7 * 0x20 + iVar21;
              } while (iVar26 != 0);
            }
          }
          iVar21 = *piVar1;
          *(float *)(iVar21 + iVar25) = *pfVar29;
          iVar21 = iVar21 + iVar25;
          *(float *)(iVar21 + 4) = pfVar29[1];
          *(float *)(iVar21 + 8) = pfVar29[2];
          *(float *)(iVar21 + 0x10) = pfVar29[4];
          *(float *)(iVar21 + 0x14) = pfVar29[5];
          *(float *)(iVar21 + 0x18) = pfVar29[6];
          iVar21 = *piVar1;
          fVar3 = *(float *)(iVar21 + 0x10 + iVar25);
          fVar10 = *(float *)(iVar21 + iVar25);
          uVar7 = *(ushort *)(in_ECX + 0xb8);
          fVar4 = *(float *)(iVar21 + 0x14 + iVar25);
          iVar21 = iVar21 + iVar25;
          fVar11 = *(float *)(iVar21 + 4);
          fVar5 = *(float *)(iVar21 + 0x18);
          fVar12 = *(float *)(iVar21 + 8);
          if (uVar7 == 0) {
            *(ushort *)(in_ECX + 0xb8) = uVar6;
            *(undefined4 *)(iVar21 + 0xc) = 0x3f000000;
          }
          else if ((*(short *)(in_ECX + 0xac) != 0) ||
                  (piVar22 = (int *)FUN_00cea860(local_a4,1), *piVar22 == 0)) {
            uVar8 = *(ushort *)(in_ECX + 0xac);
            uVar19 = (uint)uVar8;
            iVar21 = *piVar1;
            *(undefined2 *)(in_ECX + 0xac) = *(undefined2 *)(uVar19 * 0x20 + iVar21);
            pfVar27 = (float *)(uVar19 * 0x20 + iVar21);
            pfVar20 = (float *)((uint)uVar7 * 0x20 + iVar21);
            if (*(short *)(pfVar20 + 7) != 0) {
              local_184 = 0;
              do {
                local_190 = pfVar20[4];
                local_18c = pfVar20[5];
                local_188 = pfVar20[6];
                local_138[0] = (float *)((uint)*(ushort *)(pfVar20 + 7) * 0x20 + *piVar1);
                local_138[1] = (float *)((uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20 + *piVar1);
                fVar9 = *pfVar20;
                if (fVar10 <= *pfVar20) {
                  fVar9 = fVar10;
                }
                fVar13 = pfVar20[1];
                if (fVar11 <= pfVar20[1]) {
                  fVar13 = fVar11;
                }
                fVar14 = pfVar20[2];
                if (fVar12 <= pfVar20[2]) {
                  fVar14 = fVar12;
                }
                fVar15 = local_190;
                if (local_190 < fVar3) {
                  fVar15 = fVar3;
                }
                fVar16 = local_18c;
                if (local_18c < fVar4) {
                  fVar16 = fVar4;
                }
                fVar17 = local_188;
                if (local_188 < fVar5) {
                  fVar17 = fVar5;
                }
                *pfVar20 = fVar9;
                pfVar20[1] = fVar13;
                pfVar20[2] = fVar14;
                pfVar20[4] = fVar15;
                pfVar20[5] = fVar16;
                pfVar20[6] = fVar17;
                local_110 = *local_138[0];
                local_10c = local_138[0][1];
                local_108 = local_138[0][2];
                local_104 = local_138[0][3];
                local_f0 = *local_138[1];
                local_170 = local_138[0][4] + local_110;
                local_ec = local_138[1][1];
                local_e8 = local_138[1][2];
                local_16c = local_138[0][5] + local_10c;
                local_e4 = local_138[1][3];
                local_168 = local_138[0][6] + local_108;
                local_c0 = local_f0 + local_138[1][4];
                local_bc = local_ec + local_138[1][5];
                fVar16 = local_170 - (fVar3 + fVar10);
                fVar13 = local_16c - (fVar4 + fVar11);
                fVar17 = local_168 - (fVar5 + fVar12);
                fVar15 = local_c0 - (fVar3 + fVar10);
                fVar14 = local_bc - (fVar4 + fVar11);
                fVar9 = (local_e8 + local_138[1][6]) - (fVar5 + fVar12);
                pfVar20 = local_138[(fVar14 * fVar14 + fVar15 * fVar15 + fVar9 * fVar9) *
                                    ((fVar3 - fVar10) + (local_138[1][4] - local_f0) +
                                     (fVar4 - fVar11) + (local_138[1][5] - local_ec) +
                                    (fVar5 - fVar12) + (local_138[1][6] - local_e8)) <
                                    ((fVar3 - fVar10) + (local_138[0][4] - local_110) +
                                     (fVar4 - fVar11) + (local_138[0][5] - local_10c) +
                                    (fVar5 - fVar12) + (local_138[0][6] - local_108)) *
                                    (fVar17 * fVar17 + fVar16 * fVar16 + fVar13 * fVar13)];
              } while (*(short *)(pfVar20 + 7) != 0);
            }
            uVar7 = *(ushort *)(pfVar20 + 3);
            if (uVar7 == 0) {
              *(ushort *)(in_ECX + 0xb8) = uVar8;
            }
            else {
              iVar21 = *piVar1;
              *(ushort *)
               (iVar21 + 0x1c +
               ((uint)(*(short *)((uint)uVar7 * 0x20 + 0x1e + iVar21) ==
                      (short)((int)pfVar20 - iVar21 >> 5)) + (uint)uVar7 * 0x10) * 2) = uVar8;
            }
            pfVar27[3] = (float)(*(ushort *)(pfVar20 + 3) | 0x3f000000);
            *(short *)(pfVar27 + 7) = (short)((int)pfVar20 - *piVar1 >> 5);
            *(ushort *)((int)pfVar27 + 0x1e) = uVar6;
            pfVar20[3] = (float)(uVar19 | 0x3f000000);
            *(uint *)(*piVar1 + 0xc + iVar25) = uVar19 | 0x3f000000;
            if (*pfVar20 <= fVar10) {
              fVar10 = *pfVar20;
            }
            if (pfVar20[1] <= fVar11) {
              fVar11 = pfVar20[1];
            }
            if (pfVar20[2] <= fVar12) {
              fVar12 = pfVar20[2];
            }
            if (fVar3 < pfVar20[4]) {
              fVar3 = pfVar20[4];
            }
            if (fVar4 < pfVar20[5]) {
              fVar4 = pfVar20[5];
            }
            if (fVar5 < pfVar20[6]) {
              fVar5 = pfVar20[6];
            }
            *pfVar27 = fVar10;
            pfVar27[1] = fVar11;
            pfVar27[2] = fVar12;
            pfVar27[4] = fVar3;
            pfVar27[5] = fVar4;
            pfVar27[6] = fVar5;
          }
        }
        else {
          pfVar20 = (float *)((uint)*(ushort *)(iVar21 + 4) * 0x20 + *piVar1);
          local_130 = *pfVar20;
          local_12c = pfVar20[1];
          local_128 = pfVar20[2];
          local_124 = pfVar20[3];
          if (((pfVar20[6] < local_238 || pfVar20[5] < local_23c) || pfVar20[4] < local_240) ||
              ((local_250[1] < local_12c || local_250[2] < local_128) || local_250[0] < local_130))
          {
            pfVar20 = (float *)(local_3b0 * 0x10 + param_4);
            local_220 = *pfVar20 * fVar3 + local_250[0];
            local_21c = pfVar20[1] * fVar3 + local_250[1];
            local_218 = pfVar20[2] * fVar3 + local_250[2];
            local_214 = local_250[3] + local_174;
            local_210 = local_240 + *pfVar20 * fVar3;
            local_20c = pfVar20[1] * fVar3 + local_23c;
            local_208 = local_238 + pfVar20[2] * fVar3;
            local_204 = local_234 + local_174;
            fVar3 = local_250[0];
            if (local_220 <= local_250[0]) {
              fVar3 = local_220;
            }
            fVar4 = local_250[1];
            if (local_21c <= local_250[1]) {
              fVar4 = local_21c;
            }
            fVar5 = local_250[2];
            if (local_218 <= local_250[2]) {
              fVar5 = local_218;
            }
            fVar10 = local_240;
            if (local_240 < local_210) {
              fVar10 = local_210;
            }
            fVar11 = local_23c;
            if (local_23c < local_20c) {
              fVar11 = local_20c;
            }
            fVar12 = local_238;
            if (local_238 < local_208) {
              fVar12 = local_208;
            }
            uVar6 = *(ushort *)(iVar21 + 4);
            if (uVar6 == *(ushort *)(in_ECX + 0xb8)) {
              *(undefined2 *)(in_ECX + 0xb8) = 0;
            }
            else {
              iVar21 = *piVar1;
              iVar31 = (uint)uVar6 * 0x20 + iVar21;
              iVar26 = (uint)*(ushort *)((uint)uVar6 * 0x20 + 0xc + iVar21) * 0x20 + iVar21;
              iVar25 = (uint)*(ushort *)
                              (iVar26 + (0xf - (uint)(*(ushort *)(iVar26 + 0x1e) == uVar6)) * 2) *
                       0x20 + iVar21;
              if (*(short *)(iVar26 + 0xc) == 0) {
                uVar7 = *(ushort *)(in_ECX + 0xb8);
                *(undefined2 *)((uint)uVar7 * 0x20 + iVar21) = *(undefined2 *)(in_ECX + 0xac);
                *(ushort *)(in_ECX + 0xac) = uVar7;
                *(short *)(in_ECX + 0xb8) = (short)(iVar25 - *piVar1 >> 5);
                *(undefined4 *)(iVar25 + 0xc) = 0x3f000000;
              }
              else {
                *(uint *)(iVar25 + 0xc) = *(ushort *)(iVar26 + 0xc) | 0x3f000000;
                *(short *)(*piVar1 + 0x1c +
                          ((uint)(*(short *)((uint)*(ushort *)(iVar26 + 0xc) * 0x20 + 0x1e + *piVar1
                                            ) == *(short *)(iVar31 + 0xc)) +
                          (uint)*(ushort *)(iVar26 + 0xc) * 0x10) * 2) =
                     (short)(iVar25 - *piVar1 >> 5);
                uVar7 = *(ushort *)(iVar31 + 0xc);
                *(undefined2 *)((uint)uVar7 * 0x20 + *piVar1) = *(undefined2 *)(in_ECX + 0xac);
                iVar21 = *piVar1;
                *(ushort *)(in_ECX + 0xac) = uVar7;
                iVar25 = (uint)*(ushort *)(iVar25 + 0xc) * 0x20 + iVar21;
                do {
                  uVar7 = *(ushort *)(iVar25 + 0xc);
                  local_3f4 = iVar25 - iVar21 >> 5 & 0xffff;
                  pfVar20 = (float *)(local_3f4 * 0x20 + iVar21);
                  iVar25 = (uint)*(ushort *)(local_3f4 * 0x20 + 0x1c + iVar21) * 0x20;
                  fVar9 = *(float *)(iVar25 + iVar21);
                  iVar25 = iVar25 + iVar21;
                  pfVar27 = (float *)((uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20 + iVar21);
                  local_200 = *pfVar27;
                  if (fVar9 <= *pfVar27) {
                    local_200 = fVar9;
                  }
                  local_1fc = pfVar27[1];
                  if (*(float *)(iVar25 + 4) <= pfVar27[1]) {
                    local_1fc = *(float *)(iVar25 + 4);
                  }
                  local_1f8 = pfVar27[2];
                  if (*(float *)(iVar25 + 8) <= pfVar27[2]) {
                    local_1f8 = *(float *)(iVar25 + 8);
                  }
                  local_1f4 = pfVar27[3];
                  if (*(float *)(iVar25 + 0xc) <= pfVar27[3]) {
                    local_1f4 = *(float *)(iVar25 + 0xc);
                  }
                  local_1f0 = pfVar27[4];
                  if (pfVar27[4] < *(float *)(iVar25 + 0x10)) {
                    local_1f0 = *(float *)(iVar25 + 0x10);
                  }
                  local_1ec = pfVar27[5];
                  if (pfVar27[5] < *(float *)(iVar25 + 0x14)) {
                    local_1ec = *(float *)(iVar25 + 0x14);
                  }
                  local_1e8 = pfVar27[6];
                  if (pfVar27[6] < *(float *)(iVar25 + 0x18)) {
                    local_1e8 = *(float *)(iVar25 + 0x18);
                  }
                  *pfVar20 = local_200;
                  pfVar20[1] = local_1fc;
                  pfVar20[2] = local_1f8;
                  pfVar20[4] = local_1f0;
                  pfVar20[5] = local_1ec;
                  pfVar20[6] = local_1e8;
                  if (fVar4 < local_1fc) {
                    bVar28 = 0;
                  }
                  else {
                    bVar28 = 2;
                  }
                  if (fVar5 < local_1f8) {
                    bVar23 = 0;
                  }
                  else {
                    bVar23 = 4;
                  }
                  if (local_1ec < fVar11) {
                    bVar30 = 0;
                  }
                  else {
                    bVar30 = 2;
                  }
                  if (local_1e8 < fVar12) {
                    bVar24 = 0;
                  }
                  else {
                    bVar24 = 4;
                  }
                  if ((byte)((bVar24 | bVar30 | fVar10 <= local_1f0) &
                            (bVar28 | bVar23 | local_200 <= fVar3)) == 7) goto LAB_00cdb718;
                  if (uVar7 == 0) break;
                  iVar21 = *piVar1;
                  iVar25 = (uint)uVar7 * 0x20 + iVar21;
                } while (iVar25 != 0);
              }
            }
            local_3f4 = (uint)*(ushort *)(in_ECX + 0xb8);
LAB_00cdb718:
            iVar25 = (uint)uVar6 * 0x20;
            pfVar20 = (float *)(*piVar1 + iVar25);
            *pfVar20 = fVar3;
            pfVar20[1] = fVar4;
            pfVar20[2] = fVar5;
            pfVar20[4] = fVar10;
            pfVar20[5] = fVar11;
            pfVar20[6] = fVar12;
            iVar21 = *piVar1;
            fVar3 = *(float *)(iVar21 + 0x10 + iVar25);
            fVar10 = *(float *)(iVar21 + iVar25);
            iVar21 = iVar21 + iVar25;
            fVar4 = *(float *)(iVar21 + 0x14);
            fVar11 = *(float *)(iVar21 + 4);
            fVar5 = *(float *)(iVar21 + 0x18);
            fVar12 = *(float *)(iVar21 + 8);
            fVar9 = *(float *)(iVar21 + 0xc);
            if ((short)local_3f4 == 0) {
              *(ushort *)(in_ECX + 0xb8) = uVar6;
              *(undefined4 *)(iVar21 + 0xc) = 0x3f000000;
            }
            else if ((*(short *)(in_ECX + 0xac) != 0) ||
                    (piVar22 = (int *)FUN_00cea860(local_c4,1), *piVar22 == 0)) {
              uVar7 = *(ushort *)(in_ECX + 0xac);
              uVar19 = (uint)uVar7;
              iVar21 = *piVar1;
              *(undefined2 *)(in_ECX + 0xac) = *(undefined2 *)(uVar19 * 0x20 + iVar21);
              pfVar27 = (float *)(uVar19 * 0x20 + iVar21);
              pfVar20 = (float *)(local_3f4 * 0x20 + iVar21);
              if (*(short *)(pfVar20 + 7) != 0) {
                local_1b4 = 0;
                do {
                  local_1c0 = pfVar20[4];
                  local_1bc = pfVar20[5];
                  local_1b8 = pfVar20[6];
                  local_144[0] = (float *)((uint)*(ushort *)(pfVar20 + 7) * 0x20 + *piVar1);
                  local_144[1] = (float *)((uint)*(ushort *)((int)pfVar20 + 0x1e) * 0x20 + *piVar1);
                  fVar13 = *pfVar20;
                  if (fVar10 <= *pfVar20) {
                    fVar13 = fVar10;
                  }
                  fVar14 = pfVar20[1];
                  if (fVar11 <= pfVar20[1]) {
                    fVar14 = fVar11;
                  }
                  fVar15 = pfVar20[2];
                  if (fVar12 <= pfVar20[2]) {
                    fVar15 = fVar12;
                  }
                  local_228 = pfVar20[3];
                  if (fVar9 <= pfVar20[3]) {
                    local_228 = fVar9;
                  }
                  fVar16 = local_1c0;
                  if (local_1c0 < fVar3) {
                    fVar16 = fVar3;
                  }
                  fVar17 = local_1bc;
                  if (local_1bc < fVar4) {
                    fVar17 = fVar4;
                  }
                  fVar18 = local_1b8;
                  if (local_1b8 < fVar5) {
                    fVar18 = fVar5;
                  }
                  *pfVar20 = fVar13;
                  pfVar20[1] = fVar14;
                  pfVar20[2] = fVar15;
                  pfVar20[4] = fVar16;
                  pfVar20[5] = fVar17;
                  pfVar20[6] = fVar18;
                  local_90 = *local_144[0];
                  local_8c = local_144[0][1];
                  local_88 = local_144[0][2];
                  local_84 = local_144[0][3];
                  local_70 = *local_144[1];
                  local_160 = local_90 + local_144[0][4];
                  local_6c = local_144[1][1];
                  local_68 = local_144[1][2];
                  local_15c = local_144[0][5] + local_8c;
                  local_64 = local_144[1][3];
                  local_158 = local_144[0][6] + local_88;
                  local_a0 = local_70 + local_144[1][4];
                  local_9c = local_6c + local_144[1][5];
                  fVar17 = local_160 - (fVar10 + fVar3);
                  fVar14 = local_15c - (fVar4 + fVar11);
                  fVar18 = local_158 - (fVar5 + fVar12);
                  fVar16 = local_a0 - (fVar10 + fVar3);
                  fVar15 = local_9c - (fVar4 + fVar11);
                  fVar13 = (local_68 + local_144[1][6]) - (fVar5 + fVar12);
                  pfVar20 = local_144[(fVar15 * fVar15 + fVar16 * fVar16 + fVar13 * fVar13) *
                                      ((local_144[1][4] - local_70) + (fVar3 - fVar10) +
                                       (fVar4 - fVar11) + (local_144[1][5] - local_6c) +
                                      (fVar5 - fVar12) + (local_144[1][6] - local_68)) <
                                      ((local_144[0][4] - local_90) + (fVar3 - fVar10) +
                                       (fVar4 - fVar11) + (local_144[0][5] - local_8c) +
                                      (fVar5 - fVar12) + (local_144[0][6] - local_88)) *
                                      (fVar18 * fVar18 + fVar17 * fVar17 + fVar14 * fVar14)];
                } while (*(short *)(pfVar20 + 7) != 0);
              }
              uVar8 = *(ushort *)(pfVar20 + 3);
              if (uVar8 == 0) {
                *(ushort *)(in_ECX + 0xb8) = uVar7;
              }
              else {
                iVar21 = *piVar1;
                *(ushort *)
                 (iVar21 + 0x1c +
                 ((uint)(*(short *)((uint)uVar8 * 0x20 + 0x1e + iVar21) ==
                        (short)((int)pfVar20 - iVar21 >> 5)) + (uint)uVar8 * 0x10) * 2) = uVar7;
              }
              pfVar27[3] = (float)(*(ushort *)(pfVar20 + 3) | 0x3f000000);
              *(short *)(pfVar27 + 7) = (short)((int)pfVar20 - *piVar1 >> 5);
              *(ushort *)((int)pfVar27 + 0x1e) = uVar6;
              pfVar20[3] = (float)(uVar19 | 0x3f000000);
              *(uint *)(*piVar1 + 0xc + iVar25) = uVar19 | 0x3f000000;
              if (*pfVar20 <= fVar10) {
                fVar10 = *pfVar20;
              }
              if (pfVar20[1] <= fVar11) {
                fVar11 = pfVar20[1];
              }
              if (pfVar20[2] <= fVar12) {
                fVar12 = pfVar20[2];
              }
              local_22c = fVar9;
              if (pfVar20[3] <= fVar9) {
                local_22c = pfVar20[3];
              }
              if (fVar3 < pfVar20[4]) {
                fVar3 = pfVar20[4];
              }
              if (fVar4 < pfVar20[5]) {
                fVar4 = pfVar20[5];
              }
              if (fVar5 < pfVar20[6]) {
                fVar5 = pfVar20[6];
              }
              *pfVar27 = fVar10;
              pfVar27[1] = fVar11;
              pfVar27[2] = fVar12;
              pfVar27[4] = fVar3;
              pfVar27[5] = fVar4;
              pfVar27[6] = fVar5;
            }
          }
        }
        local_3b0 = local_3b0 + 1;
        if (param_1 <= local_3b0) {
          return;
        }
      } while( true );
    }
  }
  return;
}

