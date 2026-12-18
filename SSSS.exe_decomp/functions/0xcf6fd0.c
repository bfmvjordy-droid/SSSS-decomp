// rea decompile_all
// name: FUN_00cf6fd0
// address: 0xcf6fd0
// body: available
// range: 0xcf6fd0-0xcf8417 inclusive
// range: 0xcf8420-0xcf89e2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cf8522) */
/* WARNING: Removing unreachable block (ram,0x00cf8143) */
/* WARNING: Removing unreachable block (ram,0x00cf79b7) */
/* WARNING: Removing unreachable block (ram,0x00cf7599) */
/* WARNING: Removing unreachable block (ram,0x00cf7de4) */
/* WARNING: Removing unreachable block (ram,0x00cf825a) */
/* WARNING: Removing unreachable block (ram,0x00cf8991) */

void FUN_00cf6fd0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  float *pfVar18;
  byte bVar19;
  byte bVar20;
  ushort uVar21;
  float fVar22;
  uint local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float *local_14c [2];
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  float local_12c;
  uint local_128;
  float local_124;
  float *local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float *local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  uVar9 = (param_2[1] & 0xfe000000U) + 0x2000000 ^ param_2[1] & 0x1ffffffU;
  param_2[1] = uVar9;
  if (((uVar9 & 0xfe000000) == 0) || ((uVar9 & 0x1e00000) != 0x600000)) {
    uVar21 = *(ushort *)(param_2 + 1);
    local_13c = (float)(uint)uVar21;
    iVar11 = *param_1;
    fVar22 = (float)((int)local_13c * 0x20);
    local_70 = *(float *)((int)fVar22 + iVar11);
    local_6c = *(float *)((int)fVar22 + 4 + iVar11);
    local_60 = *(float *)((int)fVar22 + 0x10 + iVar11);
    local_68 = *(float *)((int)fVar22 + 8 + iVar11);
    local_5c = *(float *)((int)fVar22 + 0x14 + iVar11);
    local_64 = *(undefined4 *)((int)fVar22 + 0xc + iVar11);
    local_58 = *(float *)((int)fVar22 + 0x18 + iVar11);
    if (uVar21 == *(ushort *)(param_1 + 6)) {
      *(undefined2 *)(param_1 + 6) = 0;
    }
    else {
      puVar1 = (ushort *)((int)fVar22 + 0xc + iVar11);
      iVar17 = (uint)*(ushort *)((int)fVar22 + 0xc + iVar11) * 0x20 + iVar11;
      iVar12 = (uint)*(ushort *)(iVar17 + (0xf - (uint)(*(ushort *)(iVar17 + 0x1e) == uVar21)) * 2)
               * 0x20 + iVar11;
      if (*(short *)(iVar17 + 0xc) == 0) {
        uVar2 = *(ushort *)(param_1 + 6);
        *(short *)((uint)uVar2 * 0x20 + iVar11) = (short)param_1[3];
        *(ushort *)(param_1 + 3) = uVar2;
        *(short *)(param_1 + 6) = (short)(iVar12 - *param_1 >> 5);
        *(undefined4 *)(iVar12 + 0xc) = 0x3f000000;
      }
      else {
        local_c4 = 0;
        local_130 = 0;
        *(uint *)(iVar12 + 0xc) = *(ushort *)(iVar17 + 0xc) | 0x3f000000;
        *(short *)(*param_1 + 0x1c +
                  ((uint)(*(ushort *)((uint)*(ushort *)(iVar17 + 0xc) * 0x20 + 0x1e + *param_1) ==
                         *puVar1) + (uint)*(ushort *)(iVar17 + 0xc) * 0x10) * 2) =
             (short)(iVar12 - *param_1 >> 5);
        uVar2 = *puVar1;
        *(short *)((uint)uVar2 * 0x20 + *param_1) = (short)param_1[3];
        iVar11 = *param_1;
        *(ushort *)(param_1 + 3) = uVar2;
        iVar12 = (uint)*(ushort *)(iVar12 + 0xc) * 0x20 + iVar11;
        do {
          uVar2 = *(ushort *)(iVar12 + 0xc);
          local_140 = (float)(uint)uVar2;
          iVar12 = (iVar12 - iVar11 >> 5 & 0xffffU) * 0x20;
          pfVar10 = (float *)(iVar12 + iVar11);
          iVar12 = (uint)*(ushort *)(iVar12 + 0x1c + iVar11) * 0x20;
          local_120 = *(float **)(iVar12 + iVar11);
          iVar12 = iVar12 + iVar11;
          local_11c = *(float *)(iVar12 + 4);
          local_110 = *(float *)(iVar12 + 0x10);
          local_118 = *(float *)(iVar12 + 8);
          local_10c = *(float *)(iVar12 + 0x14);
          local_16c = *(float *)(iVar12 + 0x18);
          local_114 = *(float *)(iVar12 + 0xc);
          local_104 = 0;
          pfVar13 = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + iVar11);
          local_14c[0] = (float *)*pfVar13;
          if ((float)local_120 <= *pfVar13) {
            local_14c[0] = local_120;
          }
          local_168 = pfVar13[1];
          if (local_11c <= pfVar13[1]) {
            local_168 = local_11c;
          }
          local_15c = pfVar13[2];
          if (local_118 <= pfVar13[2]) {
            local_15c = local_118;
          }
          local_158 = pfVar13[3];
          if (local_114 <= pfVar13[3]) {
            local_158 = local_114;
          }
          local_150 = pfVar13[4];
          if (pfVar13[4] < local_110) {
            local_150 = local_110;
          }
          local_144 = pfVar13[5];
          if (pfVar13[5] < local_10c) {
            local_144 = local_10c;
          }
          local_124 = pfVar13[6];
          if (pfVar13[6] < local_16c) {
            local_124 = local_16c;
          }
          local_164 = 0.0;
          *pfVar10 = (float)local_14c[0];
          pfVar10[1] = local_168;
          pfVar10[2] = local_15c;
          pfVar10[4] = local_150;
          pfVar10[5] = local_144;
          pfVar10[6] = local_124;
          if (local_6c < local_168) {
            bVar19 = 0;
          }
          else {
            bVar19 = 2;
          }
          if (local_68 < local_15c) {
            bVar15 = 0;
          }
          else {
            bVar15 = 4;
          }
          if (local_144 < local_5c) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if (local_124 < local_58) {
            bVar16 = 0;
          }
          else {
            bVar16 = 4;
          }
          local_108 = local_16c;
          local_a0 = local_14c[0];
          local_9c = local_168;
          local_98 = local_15c;
          local_94 = local_158;
          local_90 = local_150;
          local_8c = local_144;
          local_88 = local_124;
          if (((byte)((bVar16 | bVar20 | local_60 <= local_150) &
                     (bVar15 | bVar19 | (float)local_14c[0] <= local_70)) == 7) || (uVar2 == 0))
          break;
          iVar11 = *param_1;
          iVar12 = (int)local_140 * 0x20 + iVar11;
        } while (iVar12 != 0);
      }
    }
    pfVar10 = (float *)(*param_1 + (int)fVar22);
    *pfVar10 = *param_3;
    pfVar10[1] = param_3[1];
    pfVar10[2] = param_3[2];
    pfVar10[4] = param_3[4];
    pfVar10[5] = param_3[5];
    pfVar10[6] = param_3[6];
    iVar11 = *param_1;
    local_e0 = *(float *)(iVar11 + 0x10 + (int)fVar22);
    local_f0 = *(float *)(iVar11 + (int)fVar22);
    local_170 = (uint)*(ushort *)(param_1 + 6);
    local_dc = *(float *)(iVar11 + 0x14 + (int)fVar22);
    iVar11 = iVar11 + (int)fVar22;
    local_ec = *(float *)(iVar11 + 4);
    local_d8 = *(float *)(iVar11 + 0x18);
    local_e8 = *(float *)(iVar11 + 8);
    local_e4 = *(float *)(iVar11 + 0xc);
    local_d4 = 0;
    if (*(ushort *)(param_1 + 6) == 0) {
      *(ushort *)(param_1 + 6) = uVar21;
      *(undefined4 *)(iVar11 + 0xc) = 0x3f000000;
    }
    else {
      local_154 = fVar22;
      if (((short)param_1[3] != 0) || (piVar14 = (int *)FUN_00cea860(&local_16c,1), *piVar14 == 0))
      {
        uVar21 = *(ushort *)(param_1 + 3);
        uVar9 = (uint)uVar21;
        iVar11 = *param_1;
        *(undefined2 *)(param_1 + 3) = *(undefined2 *)(uVar9 * 0x20 + iVar11);
        pfVar13 = (float *)(uVar9 * 0x20 + iVar11);
        pfVar10 = (float *)((local_170 & 0xffff) * 0x20 + iVar11);
        if (*(short *)(pfVar10 + 7) != 0) {
          do {
            local_14c[0] = (float *)((uint)*(ushort *)(pfVar10 + 7) * 0x20 + *param_1);
            local_14c[1] = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + *param_1);
            fVar22 = *pfVar10;
            if (local_f0 <= *pfVar10) {
              fVar22 = local_f0;
            }
            fVar4 = pfVar10[1];
            if (local_ec <= pfVar10[1]) {
              fVar4 = local_ec;
            }
            fVar5 = pfVar10[2];
            if (local_e8 <= pfVar10[2]) {
              fVar5 = local_e8;
            }
            fVar6 = pfVar10[4];
            if (pfVar10[4] < local_e0) {
              fVar6 = local_e0;
            }
            fVar7 = pfVar10[5];
            if (pfVar10[5] < local_dc) {
              fVar7 = local_dc;
            }
            fVar8 = pfVar10[6];
            if (pfVar10[6] < local_d8) {
              fVar8 = local_d8;
            }
            *pfVar10 = fVar22;
            pfVar10[1] = fVar4;
            pfVar10[2] = fVar5;
            pfVar10[4] = fVar6;
            pfVar10[5] = fVar7;
            pfVar10[6] = fVar8;
            fVar7 = (*local_14c[0] + local_14c[0][4]) - (local_f0 + local_e0);
            fVar4 = (local_14c[0][1] + local_14c[0][5]) - (local_ec + local_dc);
            fVar8 = (local_14c[0][2] + local_14c[0][6]) - (local_e8 + local_d8);
            fVar6 = (*local_14c[1] + local_14c[1][4]) - (local_f0 + local_e0);
            fVar5 = (local_14c[1][1] + local_14c[1][5]) - (local_ec + local_dc);
            fVar22 = (local_14c[1][2] + local_14c[1][6]) - (local_e8 + local_d8);
            pfVar10 = local_14c[(fVar5 * fVar5 + fVar6 * fVar6 + fVar22 * fVar22) *
                                ((local_14c[1][5] - local_14c[1][1]) + (local_dc - local_ec) +
                                 (local_14c[1][4] - *local_14c[1]) + (local_e0 - local_f0) +
                                (local_14c[1][6] - local_14c[1][2]) + (local_d8 - local_e8)) <
                                ((local_14c[0][5] - local_14c[0][1]) + (local_dc - local_ec) +
                                 (local_14c[0][4] - *local_14c[0]) + (local_e0 - local_f0) +
                                (local_14c[0][6] - local_14c[0][2]) + (local_d8 - local_e8)) *
                                (fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4)];
          } while (*(short *)(pfVar10 + 7) != 0);
          fVar22 = local_154;
        }
        uVar2 = *(ushort *)(pfVar10 + 3);
        if (uVar2 == 0) {
          *(ushort *)(param_1 + 6) = uVar21;
        }
        else {
          iVar11 = *param_1;
          *(ushort *)
           (iVar11 + 0x1c +
           ((uint)(*(short *)((uint)uVar2 * 0x20 + 0x1e + iVar11) ==
                  (short)((int)pfVar10 - iVar11 >> 5)) + (uint)uVar2 * 0x10) * 2) = uVar21;
          fVar22 = local_154;
        }
        pfVar13[3] = (float)(*(ushort *)(pfVar10 + 3) | 0x3f000000);
        *(short *)(pfVar13 + 7) = (short)((int)pfVar10 - *param_1 >> 5);
        *(undefined2 *)((int)pfVar13 + 0x1e) = local_13c._0_2_;
        pfVar10[3] = (float)(uVar9 | 0x3f000000);
        *(uint *)((int)fVar22 + 0xc + *param_1) = uVar9 | 0x3f000000;
        if (*pfVar10 <= local_f0) {
          local_f0 = *pfVar10;
        }
        if (pfVar10[1] <= local_ec) {
          local_ec = pfVar10[1];
        }
        if (pfVar10[2] <= local_e8) {
          local_e8 = pfVar10[2];
        }
        if (local_e0 < pfVar10[4]) {
          local_e0 = pfVar10[4];
        }
        if (local_dc < pfVar10[5]) {
          local_dc = pfVar10[5];
        }
        if (local_d8 < pfVar10[6]) {
          local_d8 = pfVar10[6];
        }
        *pfVar13 = local_f0;
        pfVar13[1] = local_ec;
        pfVar13[2] = local_e8;
        pfVar13[4] = local_e0;
        pfVar13[5] = local_dc;
        pfVar13[6] = local_d8;
        return;
      }
    }
  }
  else {
    pfVar10 = (float *)((uint)*(ushort *)(param_2 + 1) * 0x20 + *param_1);
    local_120 = (float *)*pfVar10;
    local_11c = pfVar10[1];
    local_118 = pfVar10[2];
    local_114 = pfVar10[3];
    if (((pfVar10[6] < param_3[6] || pfVar10[5] < param_3[5]) || pfVar10[4] < param_3[4]) ||
        ((param_3[2] < local_118 || param_3[1] < local_11c) || *param_3 < (float)local_120)) {
      iVar11 = (int)*(char *)(*param_2 + 5) + *param_2;
      pfVar10 = (float *)(*(char *)(iVar11 + 0x10) + 0x1b0 + iVar11);
      fVar22 = *param_4;
      local_b0 = *param_3 + *pfVar10 * fVar22;
      local_ac = pfVar10[1] * fVar22 + param_3[1];
      local_a8 = pfVar10[2] * fVar22 + param_3[2];
      local_a4 = *param_5 + param_3[3];
      local_c0 = param_3[4] + *pfVar10 * fVar22;
      local_bc = pfVar10[1] * fVar22 + param_3[5];
      local_b8 = param_3[6] + pfVar10[2] * fVar22;
      local_b4 = *param_5 + param_3[7];
      local_cc = *param_3;
      if (local_b0 <= *param_3) {
        local_cc = local_b0;
      }
      local_c8 = param_3[1];
      if (local_ac <= param_3[1]) {
        local_c8 = local_ac;
      }
      local_f4 = param_3[2];
      if (local_a8 <= param_3[2]) {
        local_f4 = local_a8;
      }
      local_12c = param_3[3];
      if (local_a4 <= param_3[3]) {
        local_12c = local_a4;
      }
      local_134 = param_3[4];
      if (param_3[4] < local_c0) {
        local_134 = local_c0;
      }
      local_13c = param_3[5];
      if (param_3[5] < local_bc) {
        local_13c = local_bc;
      }
      local_154 = param_3[6];
      if (param_3[6] < local_b8) {
        local_154 = local_b8;
      }
      local_160 = param_3[7];
      local_164 = local_160;
      if (local_160 < local_b4) {
        local_164 = local_b4;
      }
      uVar21 = *(ushort *)(param_2 + 1);
      local_124 = (float)(uint)uVar21;
      if (uVar21 == *(ushort *)(param_1 + 6)) {
        *(undefined2 *)(param_1 + 6) = 0;
      }
      else {
        iVar11 = *param_1;
        iVar17 = (uint)uVar21 * 0x20 + iVar11;
        iVar11 = (uint)*(ushort *)((uint)uVar21 * 0x20 + 0xc + iVar11) * 0x20 + iVar11;
        iVar12 = (uint)*(ushort *)
                        (iVar11 + (0xf - (uint)(*(ushort *)(iVar11 + 0x1e) == uVar21)) * 2) * 0x20 +
                 *param_1;
        if (*(short *)(iVar11 + 0xc) == 0) {
          uVar2 = *(ushort *)(param_1 + 6);
          local_170 = (uint)uVar2;
          *(short *)(local_170 * 0x20 + *param_1) = (short)param_1[3];
          *(ushort *)(param_1 + 3) = uVar2;
          *(short *)(param_1 + 6) = (short)(iVar12 - *param_1 >> 5);
          *(undefined4 *)(iVar12 + 0xc) = 0x3f000000;
        }
        else {
          local_130 = 0;
          *(uint *)(iVar12 + 0xc) = *(ushort *)(iVar11 + 0xc) | 0x3f000000;
          local_c4 = 0;
          *(short *)(*param_1 + 0x1c +
                    ((uint)(*(short *)((uint)*(ushort *)(iVar11 + 0xc) * 0x20 + 0x1e + *param_1) ==
                           *(short *)(iVar17 + 0xc)) + (uint)*(ushort *)(iVar11 + 0xc) * 0x10) * 2)
               = (short)(iVar12 - *param_1 >> 5);
          uVar2 = *(ushort *)(iVar17 + 0xc);
          *(short *)((uint)uVar2 * 0x20 + *param_1) = (short)param_1[3];
          iVar11 = *param_1;
          *(ushort *)(param_1 + 3) = uVar2;
          iVar12 = (uint)*(ushort *)(iVar12 + 0xc) * 0x20 + iVar11;
          do {
            uVar2 = *(ushort *)(iVar12 + 0xc);
            local_16c = (float)(uint)uVar2;
            local_170 = iVar12 - iVar11 >> 5 & 0xffff;
            pfVar13 = (float *)(local_170 * 0x20 + iVar11);
            iVar12 = (uint)*(ushort *)(local_170 * 0x20 + 0x1c + iVar11) * 0x20;
            pfVar10 = *(float **)(iVar12 + iVar11);
            iVar12 = iVar12 + iVar11;
            local_138 = *(float *)(iVar12 + 0x18);
            pfVar18 = (float *)((uint)*(ushort *)((int)pfVar13 + 0x1e) * 0x20 + iVar11);
            local_a0 = (float *)*pfVar18;
            local_90 = pfVar18[4];
            local_9c = pfVar18[1];
            local_8c = pfVar18[5];
            local_98 = pfVar18[2];
            local_140 = pfVar18[6];
            local_94 = pfVar18[3];
            local_84 = 0;
            local_14c[0] = local_a0;
            if ((float)pfVar10 <= (float)local_a0) {
              local_14c[0] = pfVar10;
            }
            local_11c = local_9c;
            if (*(float *)(iVar12 + 4) <= local_9c) {
              local_11c = *(float *)(iVar12 + 4);
            }
            local_15c = local_98;
            if (*(float *)(iVar12 + 8) <= local_98) {
              local_15c = *(float *)(iVar12 + 8);
            }
            local_158 = local_94;
            if (*(float *)(iVar12 + 0xc) <= local_94) {
              local_158 = *(float *)(iVar12 + 0xc);
            }
            local_150 = local_90;
            if (local_90 < *(float *)(iVar12 + 0x10)) {
              local_150 = *(float *)(iVar12 + 0x10);
            }
            local_144 = local_8c;
            if (local_8c < *(float *)(iVar12 + 0x14)) {
              local_144 = *(float *)(iVar12 + 0x14);
            }
            local_108 = local_140;
            if (local_140 < local_138) {
              local_108 = local_138;
            }
            local_160 = 0.0;
            *pfVar13 = (float)local_14c[0];
            pfVar13[1] = local_11c;
            pfVar13[2] = local_15c;
            pfVar13[4] = local_150;
            pfVar13[5] = local_144;
            pfVar13[6] = local_108;
            if (local_c8 < local_11c) {
              bVar19 = 0;
            }
            else {
              bVar19 = 2;
            }
            if (local_f4 < local_15c) {
              bVar15 = 0;
            }
            else {
              bVar15 = 4;
            }
            if (local_144 < local_13c) {
              bVar20 = 0;
            }
            else {
              bVar20 = 2;
            }
            if (local_108 < local_154) {
              bVar16 = 0;
            }
            else {
              bVar16 = 4;
            }
            local_120 = local_14c[0];
            local_118 = local_15c;
            local_114 = local_158;
            local_110 = local_150;
            local_10c = local_144;
            local_88 = local_140;
            if ((byte)((bVar16 | bVar20 | local_134 <= local_150) &
                      (bVar15 | bVar19 | (float)local_14c[0] <= local_cc)) == 7) {
              local_128 = local_170;
              goto LAB_00cf7710;
            }
            if (uVar2 == 0) break;
            iVar11 = *param_1;
            iVar12 = (int)local_16c * 0x20 + iVar11;
          } while (iVar12 != 0);
        }
      }
      local_128 = (uint)*(ushort *)(param_1 + 6);
LAB_00cf7710:
      local_168 = (float)((int)local_124 * 0x20);
      pfVar10 = (float *)(*param_1 + (int)local_168);
      *pfVar10 = local_cc;
      pfVar10[1] = local_c8;
      pfVar10[2] = local_f4;
      pfVar10[4] = local_134;
      pfVar10[5] = local_13c;
      pfVar10[6] = local_154;
      iVar11 = *param_1;
      local_e0 = *(float *)(iVar11 + 0x10 + (int)local_168);
      local_ec = *(float *)(iVar11 + 4 + (int)local_168);
      pfVar10 = (float *)(iVar11 + (int)local_168);
      local_dc = pfVar10[5];
      local_f0 = *pfVar10;
      local_d8 = pfVar10[6];
      local_e8 = pfVar10[2];
      local_e4 = pfVar10[3];
      local_d4 = 0;
      if ((short)local_128 == 0) {
        *(ushort *)(param_1 + 6) = uVar21;
        pfVar10[3] = 0.5;
        return;
      }
      if (((short)param_1[3] != 0) || (piVar14 = (int *)FUN_00cea860(&local_170,1), *piVar14 == 0))
      {
        uVar2 = *(ushort *)(param_1 + 3);
        uVar9 = (uint)uVar2;
        iVar11 = *param_1;
        *(undefined2 *)(param_1 + 3) = *(undefined2 *)(uVar9 * 0x20 + iVar11);
        pfVar13 = (float *)(uVar9 * 0x20 + iVar11);
        pfVar10 = (float *)((local_128 & 0xffff) * 0x20 + iVar11);
        if (*(short *)(pfVar10 + 7) != 0) {
          do {
            local_14c[0] = (float *)((uint)*(ushort *)(pfVar10 + 7) * 0x20 + *param_1);
            local_14c[1] = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + *param_1);
            fVar22 = *pfVar10;
            if (local_f0 <= *pfVar10) {
              fVar22 = local_f0;
            }
            fVar4 = pfVar10[1];
            if (local_ec <= pfVar10[1]) {
              fVar4 = local_ec;
            }
            fVar5 = pfVar10[2];
            if (local_e8 <= pfVar10[2]) {
              fVar5 = local_e8;
            }
            fVar6 = pfVar10[4];
            if (pfVar10[4] < local_e0) {
              fVar6 = local_e0;
            }
            fVar7 = pfVar10[5];
            if (pfVar10[5] < local_dc) {
              fVar7 = local_dc;
            }
            fVar8 = pfVar10[6];
            if (pfVar10[6] < local_d8) {
              fVar8 = local_d8;
            }
            *pfVar10 = fVar22;
            pfVar10[1] = fVar4;
            pfVar10[2] = fVar5;
            pfVar10[4] = fVar6;
            pfVar10[5] = fVar7;
            pfVar10[6] = fVar8;
            fVar7 = (local_14c[0][4] + *local_14c[0]) - (local_e0 + local_f0);
            fVar4 = (local_14c[0][5] + local_14c[0][1]) - (local_dc + local_ec);
            fVar8 = (local_14c[0][6] + local_14c[0][2]) - (local_d8 + local_e8);
            fVar6 = (*local_14c[1] + local_14c[1][4]) - (local_e0 + local_f0);
            fVar5 = (local_14c[1][1] + local_14c[1][5]) - (local_dc + local_ec);
            fVar22 = (local_14c[1][2] + local_14c[1][6]) - (local_d8 + local_e8);
            pfVar10 = local_14c[(fVar5 * fVar5 + fVar6 * fVar6 + fVar22 * fVar22) *
                                ((local_e0 - local_f0) + (local_14c[1][4] - *local_14c[1]) +
                                 (local_dc - local_ec) + (local_14c[1][5] - local_14c[1][1]) +
                                (local_d8 - local_e8) + (local_14c[1][6] - local_14c[1][2])) <
                                ((local_e0 - local_f0) + (local_14c[0][4] - *local_14c[0]) +
                                 (local_dc - local_ec) + (local_14c[0][5] - local_14c[0][1]) +
                                (local_d8 - local_e8) + (local_14c[0][6] - local_14c[0][2])) *
                                (fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4)];
            uVar21 = local_124._0_2_;
          } while (*(short *)(pfVar10 + 7) != 0);
        }
        uVar3 = *(ushort *)(pfVar10 + 3);
        if (uVar3 == 0) {
          *(ushort *)(param_1 + 6) = uVar2;
        }
        else {
          iVar11 = *param_1;
          *(ushort *)
           (iVar11 + 0x1c +
           ((uint)(*(short *)((uint)uVar3 * 0x20 + 0x1e + iVar11) ==
                  (short)((int)pfVar10 - iVar11 >> 5)) + (uint)uVar3 * 0x10) * 2) = uVar2;
          uVar21 = local_124._0_2_;
        }
        pfVar13[3] = (float)(*(ushort *)(pfVar10 + 3) | 0x3f000000);
        iVar11 = *param_1;
        *(ushort *)((int)pfVar13 + 0x1e) = uVar21;
        *(short *)(pfVar13 + 7) = (short)((int)pfVar10 - iVar11 >> 5);
        pfVar10[3] = (float)(uVar9 | 0x3f000000);
        *(uint *)(*param_1 + 0xc + (int)local_168) = uVar9 | 0x3f000000;
        if (*pfVar10 <= local_f0) {
          local_f0 = *pfVar10;
        }
        if (pfVar10[1] <= local_ec) {
          local_ec = pfVar10[1];
        }
        if (pfVar10[2] <= local_e8) {
          local_e8 = pfVar10[2];
        }
        if (local_e0 < pfVar10[4]) {
          local_e0 = pfVar10[4];
        }
        if (local_dc < pfVar10[5]) {
          local_dc = pfVar10[5];
        }
        if (local_d8 < pfVar10[6]) {
          local_d8 = pfVar10[6];
        }
        *pfVar13 = local_f0;
        pfVar13[1] = local_ec;
        pfVar13[2] = local_e8;
        pfVar13[4] = local_e0;
        pfVar13[5] = local_dc;
        pfVar13[6] = local_d8;
        return;
      }
    }
  }
  return;
}

