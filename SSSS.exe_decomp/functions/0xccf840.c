// rea decompile_all
// name: FUN_00ccf840
// address: 0xccf840
// body: available
// range: 0xccf840-0xcd13cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccf840(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  byte bVar21;
  uint local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  int local_138;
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
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_20 [2];
  float local_18;
  float local_14;
  
  uVar8 = (param_2[1] & 0xfe000000U) + 0x2000000 ^ param_2[1] & 0x1ffffffU;
  param_2[1] = uVar8;
  if (((uVar8 & 0xfe000000) == 0) || ((uVar8 & 0x1e00000) != 0x600000)) {
    local_f4 = (float *)(uVar8 & 0x1fffff);
    iVar10 = *param_1;
    iVar15 = (int)local_f4 * 0x30;
    local_c0 = *(float *)(iVar15 + iVar10);
    local_bc = *(float *)(iVar15 + 4 + iVar10);
    local_b8 = *(float *)(iVar15 + 8 + iVar10);
    local_b4 = *(float *)(iVar15 + 0xc + iVar10);
    local_b0 = *(float *)(iVar15 + 0x10 + iVar10);
    local_ac = *(float *)(iVar15 + 0x14 + iVar10);
    local_a8 = *(float *)(iVar15 + 0x18 + iVar10);
    local_a4 = *(undefined4 *)(iVar15 + 0x1c + iVar10);
    local_110 = (float)param_1[6];
    if (local_f4 == (float *)local_110) {
      param_1[6] = 0;
    }
    else {
      piVar12 = (int *)(iVar15 + 0x20 + iVar10);
      iVar20 = *piVar12 * 0x30 + iVar10;
      iVar18 = *(int *)(iVar20 + (10 - (uint)((float *)*(float *)(iVar20 + 0x28) == local_f4)) * 4)
               * 0x30 + iVar10;
      if (*(int *)(iVar20 + 0x20) == 0) {
        *(int *)(iVar10 + (int)local_110 * 0x30) = param_1[3];
        param_1[3] = (int)local_110;
        param_1[6] = (iVar18 - *param_1) / 0x30;
        *(undefined4 *)(iVar18 + 0x20) = 0;
      }
      else {
        *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)(iVar20 + 0x20);
        *(int *)(*param_1 + 0x24 +
                ((uint)(*(int *)(*param_1 + 0x28 + *(int *)(iVar20 + 0x20) * 0x30) == *piVar12) +
                *(int *)(iVar20 + 0x20) * 0xc) * 4) = (iVar18 - *param_1) / 0x30;
        iVar10 = *piVar12;
        *(int *)(*param_1 + iVar10 * 0x30) = param_1[3];
        iVar20 = *param_1;
        param_1[3] = iVar10;
        iVar10 = *(int *)(iVar18 + 0x20) * 0x30 + iVar20;
        do {
          local_144 = *(float *)(iVar10 + 0x20);
          iVar10 = ((iVar10 - iVar20) / 0x30) * 0x30;
          pfVar9 = (float *)(iVar10 + iVar20);
          iVar10 = *(int *)(iVar10 + 0x24 + iVar20) * 0x30;
          local_f0 = *(float *)(iVar10 + iVar20);
          iVar10 = iVar10 + iVar20;
          local_ec = *(float *)(iVar10 + 4);
          local_e8 = *(float *)(iVar10 + 8);
          local_e4 = *(float *)(iVar10 + 0xc);
          local_e0 = *(float *)(iVar10 + 0x10);
          local_dc = *(float *)(iVar10 + 0x14);
          local_d8 = *(float *)(iVar10 + 0x18);
          local_158 = *(float *)(iVar10 + 0x1c);
          local_a0 = *(float *)((int)pfVar9[10] * 0x30 + iVar20);
          iVar20 = (int)pfVar9[10] * 0x30 + iVar20;
          local_9c = *(float *)(iVar20 + 4);
          local_98 = *(float *)(iVar20 + 8);
          local_94 = *(float *)(iVar20 + 0xc);
          local_90 = *(float *)(iVar20 + 0x10);
          local_8c = *(float *)(iVar20 + 0x14);
          local_88 = *(float *)(iVar20 + 0x18);
          local_84 = *(float *)(iVar20 + 0x1c);
          local_154 = local_a0;
          if (local_f0 <= local_a0) {
            local_154 = local_f0;
          }
          local_150 = local_9c;
          if (local_ec <= local_9c) {
            local_150 = local_ec;
          }
          local_14c = local_98;
          if (local_e8 <= local_98) {
            local_14c = local_e8;
          }
          local_148 = local_94;
          if (local_e4 <= local_94) {
            local_148 = local_e4;
          }
          local_140 = local_90;
          if (local_90 < local_e0) {
            local_140 = local_e0;
          }
          local_13c = local_8c;
          if (local_8c < local_dc) {
            local_13c = local_dc;
          }
          local_134 = local_88;
          if (local_88 < local_d8) {
            local_134 = local_d8;
          }
          local_15c = local_84;
          if (local_84 < local_158) {
            local_15c = local_158;
          }
          *pfVar9 = local_154;
          pfVar9[1] = local_150;
          pfVar9[2] = local_14c;
          pfVar9[3] = local_148;
          pfVar9[4] = local_140;
          pfVar9[5] = local_13c;
          pfVar9[6] = local_134;
          pfVar9[7] = local_15c;
          if (local_bc < local_150) {
            bVar19 = 0;
          }
          else {
            bVar19 = 2;
          }
          if (local_b8 < local_14c) {
            bVar13 = 0;
          }
          else {
            bVar13 = 4;
          }
          if (local_13c < local_ac) {
            bVar21 = 0;
          }
          else {
            bVar21 = 2;
          }
          if (local_134 < local_a8) {
            bVar14 = 0;
          }
          else {
            bVar14 = 4;
          }
          local_d4 = local_158;
          if (((byte)((local_b0 <= local_140 | bVar14 | bVar21) &
                     (bVar13 | bVar19 | local_154 <= local_c0)) == 7) || (local_144 == 0.0)) break;
          iVar20 = *param_1;
          iVar10 = (int)local_144 * 0x30 + iVar20;
        } while (iVar10 != 0);
      }
    }
    iVar10 = *param_1;
    *(float *)(iVar10 + iVar15) = *param_3;
    *(float *)(iVar10 + 4 + iVar15) = param_3[1];
    iVar10 = iVar10 + iVar15;
    *(float *)(iVar10 + 8) = param_3[2];
    *(float *)(iVar10 + 0xc) = param_3[3];
    *(float *)(iVar10 + 0x10) = param_3[4];
    *(float *)(iVar10 + 0x14) = param_3[5];
    *(float *)(iVar10 + 0x18) = param_3[6];
    *(float *)(iVar10 + 0x1c) = param_3[7];
    pfVar9 = (float *)(iVar15 + *param_1);
    local_130 = *pfVar9;
    local_160 = param_1[6];
    local_12c = pfVar9[1];
    local_128 = pfVar9[2];
    local_124 = pfVar9[3];
    local_120 = pfVar9[4];
    local_11c = pfVar9[5];
    local_118 = pfVar9[6];
    local_114 = pfVar9[7];
    if (local_160 == 0) {
      param_1[6] = (int)local_f4;
      pfVar9[8] = 0.0;
    }
    else {
      local_138 = iVar15;
      if ((param_1[3] != 0) || (piVar12 = (int *)FUN_00a8a120(&local_158,1), *piVar12 == 0)) {
        fVar1 = (float)param_1[3];
        iVar10 = *param_1;
        param_1[3] = *(int *)((int)fVar1 * 0x30 + iVar10);
        pfVar17 = (float *)((int)fVar1 * 0x30 + iVar10);
        pfVar9 = (float *)(local_160 * 0x30 + iVar10);
        if (pfVar9[9] != 0.0) {
          do {
            local_20[0] = (float *)((int)pfVar9[9] * 0x30 + *param_1);
            local_20[1] = (float *)((int)pfVar9[10] * 0x30 + *param_1);
            fVar2 = local_130;
            if (*pfVar9 <= local_130) {
              fVar2 = *pfVar9;
            }
            *pfVar9 = fVar2;
            fVar2 = local_12c;
            if (pfVar9[1] <= local_12c) {
              fVar2 = pfVar9[1];
            }
            pfVar9[1] = fVar2;
            fVar2 = local_128;
            if (pfVar9[2] <= local_128) {
              fVar2 = pfVar9[2];
            }
            pfVar9[2] = fVar2;
            fVar2 = local_124;
            if (pfVar9[3] <= local_124) {
              fVar2 = pfVar9[3];
            }
            pfVar9[3] = fVar2;
            fVar2 = local_120;
            if (local_120 < pfVar9[4]) {
              fVar2 = pfVar9[4];
            }
            pfVar9[4] = fVar2;
            fVar2 = local_11c;
            if (local_11c < pfVar9[5]) {
              fVar2 = pfVar9[5];
            }
            pfVar9[5] = fVar2;
            fVar2 = local_118;
            if (local_118 < pfVar9[6]) {
              fVar2 = pfVar9[6];
            }
            pfVar9[6] = fVar2;
            fVar2 = local_114;
            if (local_114 < pfVar9[7]) {
              fVar2 = pfVar9[7];
            }
            pfVar9[7] = fVar2;
            fVar2 = (local_20[0][4] + *local_20[0]) - (local_120 + local_130);
            fVar7 = (local_20[0][5] + local_20[0][1]) - (local_11c + local_12c);
            fVar4 = (local_20[0][6] + local_20[0][2]) - (local_118 + local_128);
            fVar5 = (*local_20[1] + local_20[1][4]) - (local_120 + local_130);
            fVar6 = (local_20[1][1] + local_20[1][5]) - (local_11c + local_12c);
            fVar3 = (local_20[1][2] + local_20[1][6]) - (local_118 + local_128);
            pfVar9 = local_20[(fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3) *
                              ((local_11c - local_12c) + (local_20[1][5] - local_20[1][1]) +
                               (local_120 - local_130) + (local_20[1][4] - *local_20[1]) +
                              (local_118 - local_128) + (local_20[1][6] - local_20[1][2])) <
                              ((local_11c - local_12c) + (local_20[0][5] - local_20[0][1]) +
                               (local_120 - local_130) + (local_20[0][4] - *local_20[0]) +
                              (local_118 - local_128) + (local_20[0][6] - local_20[0][2])) *
                              (fVar4 * fVar4 + fVar2 * fVar2 + fVar7 * fVar7)];
          } while (pfVar9[9] != 0.0);
          iVar15 = local_138;
        }
        if (pfVar9[8] == 0.0) {
          param_1[6] = (int)fVar1;
        }
        else {
          iVar10 = *param_1;
          *(float *)(iVar10 + 0x24 +
                    ((uint)(*(int *)(iVar10 + 0x28 + (int)pfVar9[8] * 0x30) ==
                           ((int)pfVar9 - iVar10) / 0x30) + (int)pfVar9[8] * 0xc) * 4) = fVar1;
          iVar15 = local_138;
        }
        pfVar17[8] = pfVar9[8];
        pfVar17[9] = (float)(((int)pfVar9 - *param_1) / 0x30);
        pfVar17[10] = (float)local_f4;
        pfVar9[8] = fVar1;
        *(float *)(iVar15 + 0x20 + *param_1) = fVar1;
        fVar1 = pfVar9[1];
        fVar2 = pfVar9[2];
        fVar3 = pfVar9[3];
        fVar4 = pfVar9[4];
        fVar5 = pfVar9[5];
        fVar6 = pfVar9[6];
        fVar7 = pfVar9[7];
        if (*pfVar9 <= local_130) {
          local_130 = *pfVar9;
        }
        *pfVar17 = local_130;
        if (fVar1 <= local_12c) {
          local_12c = fVar1;
        }
        pfVar17[1] = local_12c;
        if (fVar2 <= local_128) {
          local_128 = fVar2;
        }
        pfVar17[2] = local_128;
        if (fVar3 <= local_124) {
          local_124 = fVar3;
        }
        pfVar17[3] = local_124;
        if (local_120 < fVar4) {
          local_120 = fVar4;
        }
        pfVar17[4] = local_120;
        if (local_11c < fVar5) {
          local_11c = fVar5;
        }
        pfVar17[5] = local_11c;
        if (local_118 < fVar6) {
          local_118 = fVar6;
        }
        pfVar17[6] = local_118;
        if (local_114 < fVar7) {
          local_114 = fVar7;
        }
        pfVar17[7] = local_114;
        return;
      }
    }
  }
  else {
    pfVar9 = (float *)((uVar8 & 0x1fffff) * 0x30 + *param_1);
    if (((pfVar9[6] < param_3[6] || pfVar9[5] < param_3[5]) || pfVar9[4] < param_3[4]) ||
        ((param_3[2] < pfVar9[2] || param_3[1] < pfVar9[1]) || *param_3 < *pfVar9)) {
      iVar10 = (int)*(char *)(*param_2 + 5) + *param_2;
      pfVar9 = (float *)(*(char *)(iVar10 + 0x10) + 0x1b0 + iVar10);
      fVar1 = *param_4;
      pfVar17 = (float *)(*param_3 + *pfVar9 * fVar1);
      fVar3 = pfVar9[1] * fVar1 + param_3[1];
      fVar2 = pfVar9[2] * fVar1 + param_3[2];
      fVar4 = *param_5 + param_3[3];
      local_d0 = param_3[4] + *pfVar9 * fVar1;
      local_cc = pfVar9[1] * fVar1 + param_3[5];
      local_c8 = param_3[6] + pfVar9[2] * fVar1;
      local_c4 = *param_5 + param_3[7];
      local_f4 = (float *)*param_3;
      if ((float)pfVar17 <= *param_3) {
        local_f4 = pfVar17;
      }
      local_fc = param_3[1];
      if (fVar3 <= param_3[1]) {
        local_fc = fVar3;
      }
      local_100 = param_3[2];
      if (fVar2 <= param_3[2]) {
        local_100 = fVar2;
      }
      local_f8 = param_3[3];
      if (fVar4 <= param_3[3]) {
        local_f8 = fVar4;
      }
      local_108 = param_3[4];
      if (param_3[4] < local_d0) {
        local_108 = local_d0;
      }
      local_10c = param_3[5];
      if (param_3[5] < local_cc) {
        local_10c = local_cc;
      }
      local_104 = param_3[6];
      if (param_3[6] < local_c8) {
        local_104 = local_c8;
      }
      local_b4 = param_3[7];
      if (param_3[7] < local_c4) {
        local_b4 = local_c4;
      }
      local_15c = (float)(param_2[1] & 0x1fffff);
      local_144 = local_c4;
      if (local_15c == (float)param_1[6]) {
        param_1[6] = 0;
      }
      else {
        iVar10 = *param_1;
        iVar20 = (int)local_15c * 0x30 + iVar10;
        iVar18 = *(int *)((int)local_15c * 0x30 + 0x20 + iVar10) * 0x30 + iVar10;
        iVar15 = *(int *)(iVar18 + (10 - (uint)(*(float *)(iVar18 + 0x28) == local_15c)) * 4) * 0x30
                 + iVar10;
        if (*(int *)(iVar18 + 0x20) == 0) {
          iVar18 = param_1[6];
          *(int *)(iVar10 + iVar18 * 0x30) = param_1[3];
          param_1[3] = iVar18;
          param_1[6] = (iVar15 - *param_1) / 0x30;
          *(undefined4 *)(iVar15 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar15 + 0x20) = *(undefined4 *)(iVar18 + 0x20);
          *(int *)(*param_1 + 0x24 +
                  ((uint)(*(int *)(*param_1 + 0x28 + *(int *)(iVar18 + 0x20) * 0x30) ==
                         *(int *)(iVar20 + 0x20)) + *(int *)(iVar18 + 0x20) * 0xc) * 4) =
               (iVar15 - *param_1) / 0x30;
          iVar10 = *(int *)(iVar20 + 0x20);
          *(int *)(*param_1 + iVar10 * 0x30) = param_1[3];
          param_1[3] = iVar10;
          iVar10 = *param_1;
          iVar15 = *(int *)(iVar15 + 0x20) * 0x30 + iVar10;
          do {
            local_144 = *(float *)(iVar15 + 0x20);
            local_138 = (iVar15 - iVar10) / 0x30;
            pfVar9 = (float *)(local_138 * 0x30 + iVar10);
            iVar15 = *(int *)(local_138 * 0x30 + 0x24 + iVar10) * 0x30;
            local_f0 = *(float *)(iVar15 + iVar10);
            iVar15 = iVar15 + iVar10;
            local_ec = *(float *)(iVar15 + 4);
            local_e8 = *(float *)(iVar15 + 8);
            local_e4 = *(float *)(iVar15 + 0xc);
            local_e0 = *(float *)(iVar15 + 0x10);
            local_dc = *(float *)(iVar15 + 0x14);
            local_d8 = *(float *)(iVar15 + 0x18);
            local_158 = *(float *)(iVar15 + 0x1c);
            local_a0 = *(float *)((int)pfVar9[10] * 0x30 + iVar10);
            iVar10 = (int)pfVar9[10] * 0x30 + iVar10;
            local_9c = *(float *)(iVar10 + 4);
            local_98 = *(float *)(iVar10 + 8);
            local_94 = *(float *)(iVar10 + 0xc);
            local_90 = *(float *)(iVar10 + 0x10);
            local_8c = *(float *)(iVar10 + 0x14);
            local_88 = *(float *)(iVar10 + 0x18);
            local_84 = *(float *)(iVar10 + 0x1c);
            fVar1 = local_a0;
            if (local_f0 <= local_a0) {
              fVar1 = local_f0;
            }
            local_150 = local_9c;
            if (local_ec <= local_9c) {
              local_150 = local_ec;
            }
            local_14c = local_98;
            if (local_e8 <= local_98) {
              local_14c = local_e8;
            }
            local_148 = local_94;
            if (local_e4 <= local_94) {
              local_148 = local_e4;
            }
            local_140 = local_90;
            if (local_90 < local_e0) {
              local_140 = local_e0;
            }
            local_13c = local_8c;
            if (local_8c < local_dc) {
              local_13c = local_dc;
            }
            local_134 = local_88;
            if (local_88 < local_d8) {
              local_134 = local_d8;
            }
            local_110 = local_84;
            if (local_84 < local_158) {
              local_110 = local_158;
            }
            *pfVar9 = fVar1;
            pfVar9[1] = local_150;
            pfVar9[2] = local_14c;
            pfVar9[3] = local_148;
            pfVar9[4] = local_140;
            pfVar9[5] = local_13c;
            pfVar9[6] = local_134;
            pfVar9[7] = local_110;
            if (local_fc < local_150) {
              uVar8 = 0;
            }
            else {
              uVar8 = 2;
            }
            if (local_100 < local_14c) {
              uVar16 = 0;
            }
            else {
              uVar16 = 4;
            }
            if (local_f8 < local_148) {
              uVar11 = 0;
            }
            else {
              uVar11 = 8;
            }
            local_160 = uVar11 | uVar16 | uVar8 | (uint)(fVar1 <= (float)local_f4);
            if (local_13c < local_10c) {
              bVar19 = 0;
            }
            else {
              bVar19 = 2;
            }
            if (local_134 < local_104) {
              bVar13 = 0;
            }
            else {
              bVar13 = 4;
            }
            local_d4 = local_158;
            if ((byte)((bVar13 | bVar19 | local_108 <= local_140) & (byte)local_160) == 7)
            goto LAB_00cd000e;
            if (local_144 == 0.0) break;
            iVar10 = *param_1;
            iVar15 = (int)local_144 * 0x30 + iVar10;
          } while (iVar15 != 0);
        }
      }
      local_138 = param_1[6];
LAB_00cd000e:
      local_154 = (float)((int)local_15c * 0x30);
      pfVar9 = (float *)(*param_1 + (int)local_154);
      *pfVar9 = (float)local_f4;
      pfVar9[1] = local_fc;
      pfVar9[2] = local_100;
      pfVar9[3] = local_f8;
      pfVar9[4] = local_108;
      pfVar9[5] = local_10c;
      pfVar9[6] = local_104;
      pfVar9[7] = local_b4;
      pfVar9 = (float *)(*param_1 + (int)local_154);
      local_130 = *pfVar9;
      local_12c = pfVar9[1];
      local_128 = pfVar9[2];
      local_124 = pfVar9[3];
      local_120 = pfVar9[4];
      local_11c = pfVar9[5];
      local_118 = pfVar9[6];
      local_114 = pfVar9[7];
      if (local_138 == 0) {
        param_1[6] = (int)local_15c;
        pfVar9[8] = 0.0;
        return;
      }
      if (param_1[3] == 0) {
        local_c0 = local_108;
        local_bc = local_10c;
        local_b8 = local_104;
        local_20[0] = local_f4;
        local_20[1] = (float *)local_fc;
        local_18 = local_100;
        local_14 = local_f8;
        piVar12 = (int *)FUN_00a8a120(&local_160,1);
        if (*piVar12 != 0) goto LAB_00cd13c7;
      }
      fVar1 = (float)param_1[3];
      iVar10 = *param_1;
      param_1[3] = *(int *)(iVar10 + (int)fVar1 * 0x30);
      pfVar17 = (float *)(local_138 * 0x30 + iVar10);
      pfVar9 = (float *)(iVar10 + (int)fVar1 * 0x30);
      if (pfVar17[9] != 0.0) {
        do {
          local_20[0] = (float *)((int)pfVar17[9] * 0x30 + *param_1);
          local_20[1] = (float *)((int)pfVar17[10] * 0x30 + *param_1);
          fVar2 = local_130;
          if (*pfVar17 <= local_130) {
            fVar2 = *pfVar17;
          }
          *pfVar17 = fVar2;
          fVar2 = local_12c;
          if (pfVar17[1] <= local_12c) {
            fVar2 = pfVar17[1];
          }
          pfVar17[1] = fVar2;
          fVar2 = local_128;
          if (pfVar17[2] <= local_128) {
            fVar2 = pfVar17[2];
          }
          pfVar17[2] = fVar2;
          fVar2 = local_124;
          if (pfVar17[3] <= local_124) {
            fVar2 = pfVar17[3];
          }
          pfVar17[3] = fVar2;
          fVar2 = local_120;
          if (local_120 < pfVar17[4]) {
            fVar2 = pfVar17[4];
          }
          pfVar17[4] = fVar2;
          fVar2 = local_11c;
          if (local_11c < pfVar17[5]) {
            fVar2 = pfVar17[5];
          }
          pfVar17[5] = fVar2;
          fVar2 = local_118;
          if (local_118 < pfVar17[6]) {
            fVar2 = pfVar17[6];
          }
          pfVar17[6] = fVar2;
          fVar2 = local_114;
          if (local_114 < pfVar17[7]) {
            fVar2 = pfVar17[7];
          }
          pfVar17[7] = fVar2;
          fVar2 = (*local_20[0] + local_20[0][4]) - (local_130 + local_120);
          fVar7 = (local_20[0][5] + local_20[0][1]) - (local_11c + local_12c);
          fVar4 = (local_20[0][6] + local_20[0][2]) - (local_118 + local_128);
          fVar5 = (*local_20[1] + local_20[1][4]) - (local_130 + local_120);
          fVar6 = (local_20[1][1] + local_20[1][5]) - (local_11c + local_12c);
          fVar3 = (local_20[1][2] + local_20[1][6]) - (local_118 + local_128);
          pfVar17 = local_20[(fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3) *
                             ((local_20[1][4] - *local_20[1]) + (local_120 - local_130) +
                              (local_11c - local_12c) + (local_20[1][5] - local_20[1][1]) +
                             (local_118 - local_128) + (local_20[1][6] - local_20[1][2])) <
                             ((local_20[0][4] - *local_20[0]) + (local_120 - local_130) +
                              (local_11c - local_12c) + (local_20[0][5] - local_20[0][1]) +
                             (local_118 - local_128) + (local_20[0][6] - local_20[0][2])) *
                             (fVar4 * fVar4 + fVar2 * fVar2 + fVar7 * fVar7)];
        } while (pfVar17[9] != 0.0);
      }
      if (pfVar17[8] == 0.0) {
        param_1[6] = (int)fVar1;
      }
      else {
        iVar10 = *param_1;
        *(float *)(iVar10 + 0x24 +
                  ((uint)(*(int *)(iVar10 + 0x28 + (int)pfVar17[8] * 0x30) ==
                         ((int)pfVar17 - iVar10) / 0x30) + (int)pfVar17[8] * 0xc) * 4) = fVar1;
      }
      pfVar9[8] = pfVar17[8];
      iVar10 = *param_1;
      pfVar9[10] = local_15c;
      pfVar9[9] = (float)(((int)pfVar17 - iVar10) / 0x30);
      pfVar17[8] = fVar1;
      *(float *)(*param_1 + 0x20 + (int)local_154) = fVar1;
      fVar1 = pfVar17[1];
      fVar2 = pfVar17[2];
      fVar3 = pfVar17[3];
      fVar4 = pfVar17[4];
      fVar5 = pfVar17[5];
      fVar6 = pfVar17[6];
      fVar7 = pfVar17[7];
      if (*pfVar17 <= local_130) {
        local_130 = *pfVar17;
      }
      *pfVar9 = local_130;
      if (fVar1 <= local_12c) {
        local_12c = fVar1;
      }
      pfVar9[1] = local_12c;
      if (fVar2 <= local_128) {
        local_128 = fVar2;
      }
      pfVar9[2] = local_128;
      if (fVar3 <= local_124) {
        local_124 = fVar3;
      }
      pfVar9[3] = local_124;
      if (local_120 < fVar4) {
        local_120 = fVar4;
      }
      pfVar9[4] = local_120;
      if (local_11c < fVar5) {
        local_11c = fVar5;
      }
      pfVar9[5] = local_11c;
      if (local_118 < fVar6) {
        local_118 = fVar6;
      }
      pfVar9[6] = local_118;
      if (local_114 < fVar7) {
        local_114 = fVar7;
      }
      pfVar9[7] = local_114;
      return;
    }
  }
LAB_00cd13c7:
  return;
}

