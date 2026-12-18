// rea decompile_all
// name: FUN_00cd13d0
// address: 0xcd13d0
// body: available
// range: 0xcd13d0-0xcd3036 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00cd13d0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  float *pfVar15;
  byte bVar16;
  float fVar17;
  byte bVar18;
  int iVar19;
  int local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  int local_15c;
  float *local_158 [2];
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
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float *local_100;
  float local_fc;
  float local_f8;
  float local_f4;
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
  undefined4 local_b4;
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
  float local_84;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar7 = (param_2[1] & 0xfe000000U) + 0x2000000 ^ param_2[1] & 0x1ffffffU;
  param_2[1] = uVar7;
  if (((uVar7 & 0xfe000000) != 0) && ((uVar7 & 0x1e00000) == 0x600000)) {
    if (((param_4[6] <= param_3[6] && param_4[5] <= param_3[5]) && param_4[4] <= param_3[4]) &&
        ((param_3[2] <= param_4[2] && param_3[1] <= param_4[1]) && *param_3 <= *param_4)) {
      return 0;
    }
    iVar8 = (int)*(char *)(*param_2 + 5) + *param_2;
    local_a8 = *param_5;
    local_b0 = local_a8 * *(float *)(*(char *)(iVar8 + 0x10) + 0x1b0 + iVar8);
    iVar8 = *(char *)(iVar8 + 0x10) + 0x1b0 + iVar8;
    local_ac = *(float *)(iVar8 + 4) * local_a8;
    local_a8 = *(float *)(iVar8 + 8) * local_a8;
    local_d0 = *param_4 + local_b0;
    local_cc = param_4[1] + local_ac;
    local_c8 = local_a8 + param_4[2];
    local_c4 = *param_6 + param_4[3];
    local_b0 = param_4[4] + local_b0;
    local_ac = local_ac + param_4[5];
    local_a8 = param_4[6] + local_a8;
    local_a4 = *param_6 + param_4[7];
    local_144 = *param_4;
    if (local_d0 <= *param_4) {
      local_144 = local_d0;
    }
    local_148 = param_4[1];
    if (local_cc <= param_4[1]) {
      local_148 = local_cc;
    }
    local_114 = param_4[2];
    if (local_c8 <= param_4[2]) {
      local_114 = local_c8;
    }
    local_118 = param_4[3];
    if (local_c4 <= param_4[3]) {
      local_118 = local_c4;
    }
    local_10c = param_4[4];
    if (param_4[4] < local_b0) {
      local_10c = local_b0;
    }
    local_110 = param_4[5];
    if (param_4[5] < local_ac) {
      local_110 = local_ac;
    }
    local_108 = param_4[6];
    if (param_4[6] < local_a8) {
      local_108 = local_a8;
    }
    local_d4 = param_4[7];
    if (param_4[7] < local_a4) {
      local_d4 = local_a4;
    }
    local_14c = (float)param_1[6];
    local_17c = (float)(param_2[1] & 0x1fffff);
    if (local_17c == local_14c) {
      param_1[6] = 0;
      local_164 = local_a4;
    }
    else {
      iVar8 = *param_1;
      iVar19 = (int)local_17c * 0x30 + iVar8;
      iVar8 = *(int *)((int)local_17c * 0x30 + 0x20 + iVar8) * 0x30 + iVar8;
      local_164 = (float)(*(int *)(iVar8 + (10 - (uint)(*(float *)(iVar8 + 0x28) == local_17c)) * 4)
                          * 0x30 + *param_1);
      if (*(int *)(iVar8 + 0x20) == 0) {
        *(int *)(*param_1 + (int)local_14c * 0x30) = param_1[3];
        param_1[3] = (int)local_14c;
        param_1[6] = ((int)local_164 - *param_1) / 0x30;
        *(undefined4 *)((int)local_164 + 0x20) = 0;
      }
      else {
        *(undefined4 *)((int)local_164 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
        *(int *)(*param_1 + 0x24 +
                ((uint)(*(int *)(*param_1 + 0x28 + *(int *)(iVar8 + 0x20) * 0x30) ==
                       *(int *)(iVar19 + 0x20)) + *(int *)(iVar8 + 0x20) * 0xc) * 4) =
             ((int)local_164 - *param_1) / 0x30;
        iVar8 = *(int *)(iVar19 + 0x20);
        *(int *)(*param_1 + iVar8 * 0x30) = param_1[3];
        param_1[3] = iVar8;
        iVar8 = *param_1;
        iVar19 = *(int *)((int)local_164 + 0x20) * 0x30 + iVar8;
        do {
          local_164 = *(float *)(iVar19 + 0x20);
          local_180 = (iVar19 - iVar8) / 0x30;
          pfVar9 = (float *)(local_180 * 0x30 + iVar8);
          iVar19 = *(int *)(local_180 * 0x30 + 0x24 + iVar8) * 0x30;
          local_100 = *(float **)(iVar19 + iVar8);
          iVar19 = iVar19 + iVar8;
          local_fc = *(float *)(iVar19 + 4);
          local_f8 = *(float *)(iVar19 + 8);
          local_f4 = *(float *)(iVar19 + 0xc);
          local_f0 = *(float *)(iVar19 + 0x10);
          local_ec = *(float *)(iVar19 + 0x14);
          local_e8 = *(float *)(iVar19 + 0x18);
          local_160 = *(float *)(iVar19 + 0x1c);
          local_a0 = *(float **)((int)pfVar9[10] * 0x30 + iVar8);
          iVar8 = (int)pfVar9[10] * 0x30 + iVar8;
          local_9c = *(float *)(iVar8 + 4);
          local_98 = *(float *)(iVar8 + 8);
          local_94 = *(float *)(iVar8 + 0xc);
          local_90 = *(float *)(iVar8 + 0x10);
          local_8c = *(float *)(iVar8 + 0x14);
          local_88 = *(float *)(iVar8 + 0x18);
          local_84 = *(float *)(iVar8 + 0x1c);
          local_158[0] = local_a0;
          if ((float)local_100 <= (float)local_a0) {
            local_158[0] = local_100;
          }
          fVar17 = local_9c;
          if (local_fc <= local_9c) {
            fVar17 = local_fc;
          }
          local_170 = local_98;
          if (local_f8 <= local_98) {
            local_170 = local_f8;
          }
          local_168 = local_94;
          if (local_f4 <= local_94) {
            local_168 = local_f4;
          }
          local_16c = local_90;
          if (local_90 < local_f0) {
            local_16c = local_f0;
          }
          local_150 = local_8c;
          if (local_8c < local_ec) {
            local_150 = local_ec;
          }
          local_14c = local_88;
          if (local_88 < local_e8) {
            local_14c = local_e8;
          }
          local_104 = local_84;
          if (local_84 < local_160) {
            local_104 = local_160;
          }
          *pfVar9 = (float)local_158[0];
          pfVar9[1] = fVar17;
          pfVar9[2] = local_170;
          pfVar9[3] = local_168;
          pfVar9[4] = local_16c;
          pfVar9[5] = local_150;
          pfVar9[6] = local_14c;
          pfVar9[7] = local_104;
          if (local_148 < fVar17) {
            uVar7 = 0;
          }
          else {
            uVar7 = 2;
          }
          if (local_114 < local_170) {
            uVar14 = 0;
          }
          else {
            uVar14 = 4;
          }
          if (local_118 < local_168) {
            uVar10 = 0;
          }
          else {
            uVar10 = 8;
          }
          local_178 = (float)(uVar10 | uVar14 | uVar7 | (uint)((float)local_158[0] <= local_144));
          if (local_150 < local_110) {
            bVar18 = 0;
          }
          else {
            bVar18 = 2;
          }
          if (local_14c < local_108) {
            bVar12 = 0;
          }
          else {
            bVar12 = 4;
          }
          local_e4 = local_160;
          if ((byte)((bVar12 | bVar18 | local_10c <= local_16c) & SUB41(local_178,0)) == 7) {
            local_15c = local_180;
            goto LAB_00cd1b9c;
          }
          if (local_164 == 0.0) break;
          iVar8 = *param_1;
          iVar19 = (int)local_164 * 0x30 + iVar8;
        } while (iVar19 != 0);
      }
    }
    local_15c = param_1[6];
LAB_00cd1b9c:
    local_174 = (float)((int)local_17c * 0x30);
    pfVar9 = (float *)(*param_1 + (int)local_174);
    *pfVar9 = local_144;
    pfVar9[1] = local_148;
    pfVar9[2] = local_114;
    pfVar9[3] = local_118;
    pfVar9[4] = local_10c;
    pfVar9[5] = local_110;
    pfVar9[6] = local_108;
    pfVar9[7] = local_d4;
    pfVar9 = (float *)(*param_1 + (int)local_174);
    local_140 = *pfVar9;
    local_13c = pfVar9[1];
    local_138 = pfVar9[2];
    local_134 = pfVar9[3];
    local_130 = pfVar9[4];
    local_12c = pfVar9[5];
    local_128 = pfVar9[6];
    local_124 = pfVar9[7];
    local_e0 = local_10c;
    local_dc = local_110;
    local_d8 = local_108;
    local_20 = local_144;
    local_1c = local_148;
    local_18 = local_114;
    local_14 = local_118;
    if (local_15c == 0) {
      param_1[6] = (int)local_17c;
      pfVar9[8] = 0.0;
    }
    else if ((param_1[3] != 0) || (piVar11 = (int *)FUN_00a8a120(&local_180,1), *piVar11 == 0)) {
      fVar17 = (float)param_1[3];
      iVar8 = *param_1;
      param_1[3] = *(int *)(iVar8 + (int)fVar17 * 0x30);
      pfVar15 = (float *)(local_15c * 0x30 + iVar8);
      pfVar9 = (float *)(iVar8 + (int)fVar17 * 0x30);
      if (pfVar15[9] != 0.0) {
        do {
          local_158[0] = (float *)((int)pfVar15[9] * 0x30 + *param_1);
          local_158[1] = (float *)((int)pfVar15[10] * 0x30 + *param_1);
          fVar1 = local_140;
          if (*pfVar15 <= local_140) {
            fVar1 = *pfVar15;
          }
          *pfVar15 = fVar1;
          fVar1 = local_13c;
          if (pfVar15[1] <= local_13c) {
            fVar1 = pfVar15[1];
          }
          pfVar15[1] = fVar1;
          fVar1 = local_138;
          if (pfVar15[2] <= local_138) {
            fVar1 = pfVar15[2];
          }
          pfVar15[2] = fVar1;
          fVar1 = local_134;
          if (pfVar15[3] <= local_134) {
            fVar1 = pfVar15[3];
          }
          pfVar15[3] = fVar1;
          fVar1 = local_130;
          if (local_130 < pfVar15[4]) {
            fVar1 = pfVar15[4];
          }
          pfVar15[4] = fVar1;
          fVar1 = local_12c;
          if (local_12c < pfVar15[5]) {
            fVar1 = pfVar15[5];
          }
          pfVar15[5] = fVar1;
          fVar1 = local_128;
          if (local_128 < pfVar15[6]) {
            fVar1 = pfVar15[6];
          }
          pfVar15[6] = fVar1;
          fVar1 = local_124;
          if (local_124 < pfVar15[7]) {
            fVar1 = pfVar15[7];
          }
          pfVar15[7] = fVar1;
          fVar1 = (*local_158[0] + local_158[0][4]) - (local_140 + local_130);
          fVar6 = (local_158[0][5] + local_158[0][1]) - (local_12c + local_13c);
          fVar3 = (local_158[0][6] + local_158[0][2]) - (local_128 + local_138);
          fVar4 = (local_158[1][4] + *local_158[1]) - (local_140 + local_130);
          fVar5 = (local_158[1][1] + local_158[1][5]) - (local_12c + local_13c);
          fVar2 = (local_158[1][2] + local_158[1][6]) - (local_128 + local_138);
          pfVar15 = local_158[(fVar5 * fVar5 + fVar4 * fVar4 + fVar2 * fVar2) *
                              ((local_158[1][4] - *local_158[1]) + (local_130 - local_140) +
                               (local_12c - local_13c) + (local_158[1][5] - local_158[1][1]) +
                              (local_128 - local_138) + (local_158[1][6] - local_158[1][2])) <
                              ((local_158[0][4] - *local_158[0]) + (local_130 - local_140) +
                               (local_12c - local_13c) + (local_158[0][5] - local_158[0][1]) +
                              (local_128 - local_138) + (local_158[0][6] - local_158[0][2])) *
                              (fVar3 * fVar3 + fVar1 * fVar1 + fVar6 * fVar6)];
        } while (pfVar15[9] != 0.0);
      }
      if (pfVar15[8] == 0.0) {
        param_1[6] = (int)fVar17;
      }
      else {
        iVar8 = *param_1;
        *(float *)(iVar8 + 0x24 +
                  ((uint)(*(int *)(iVar8 + 0x28 + (int)pfVar15[8] * 0x30) ==
                         ((int)pfVar15 - iVar8) / 0x30) + (int)pfVar15[8] * 0xc) * 4) = fVar17;
      }
      pfVar9[8] = pfVar15[8];
      pfVar9[9] = (float)(((int)pfVar15 - *param_1) / 0x30);
      pfVar9[10] = local_17c;
      pfVar15[8] = fVar17;
      *(float *)(*param_1 + 0x20 + (int)local_174) = fVar17;
      fVar17 = pfVar15[1];
      fVar1 = pfVar15[2];
      fVar2 = pfVar15[3];
      fVar3 = pfVar15[4];
      fVar4 = pfVar15[5];
      fVar5 = pfVar15[6];
      fVar6 = pfVar15[7];
      if (*pfVar15 <= local_140) {
        local_140 = *pfVar15;
      }
      *pfVar9 = local_140;
      if (fVar17 <= local_13c) {
        local_13c = fVar17;
      }
      pfVar9[1] = local_13c;
      if (fVar1 <= local_138) {
        local_138 = fVar1;
      }
      pfVar9[2] = local_138;
      if (fVar2 <= local_134) {
        local_134 = fVar2;
      }
      pfVar9[3] = local_134;
      if (local_130 < fVar3) {
        local_130 = fVar3;
      }
      pfVar9[4] = local_130;
      if (local_12c < fVar4) {
        local_12c = fVar4;
      }
      pfVar9[5] = local_12c;
      if (local_128 < fVar5) {
        local_128 = fVar5;
      }
      pfVar9[6] = local_128;
      if (local_124 < fVar6) {
        local_124 = fVar6;
      }
      pfVar9[7] = local_124;
    }
    *param_4 = local_20;
    param_4[1] = local_1c;
    param_4[4] = local_e0;
    param_4[2] = local_18;
    param_4[3] = local_14;
    param_4[5] = local_dc;
    param_4[6] = local_d8;
    param_4[7] = local_d4;
    return 1;
  }
  fVar17 = *param_6;
  *param_4 = *param_4 - fVar17;
  param_4[1] = param_4[1] - fVar17;
  param_4[2] = param_4[2] - fVar17;
  param_4[3] = param_4[3] - fVar17;
  fVar17 = *param_6;
  param_4[4] = param_4[4] + fVar17;
  param_4[5] = param_4[5] + fVar17;
  param_4[6] = param_4[6] + fVar17;
  param_4[7] = fVar17 + param_4[7];
  iVar8 = *param_1;
  local_114 = (float)(param_2[1] & 0x1fffff);
  fVar17 = (float)((int)local_114 * 0x30);
  local_d0 = *(float *)((int)fVar17 + iVar8);
  local_cc = *(float *)((int)fVar17 + 4 + iVar8);
  local_c8 = *(float *)((int)fVar17 + 8 + iVar8);
  local_c4 = *(float *)((int)fVar17 + 0xc + iVar8);
  local_c0 = *(float *)((int)fVar17 + 0x10 + iVar8);
  local_bc = *(float *)((int)fVar17 + 0x14 + iVar8);
  local_b8 = *(float *)((int)fVar17 + 0x18 + iVar8);
  local_b4 = *(undefined4 *)((int)fVar17 + 0x1c + iVar8);
  local_14c = (float)param_1[6];
  if (local_114 == local_14c) {
    param_1[6] = 0;
  }
  else {
    piVar11 = (int *)((int)fVar17 + 0x20 + iVar8);
    iVar19 = *(int *)((int)fVar17 + 0x20 + iVar8) * 0x30 + iVar8;
    local_17c = (float)(*(int *)(iVar19 + (10 - (uint)(*(float *)(iVar19 + 0x28) == local_114)) * 4)
                        * 0x30 + iVar8);
    if (*(int *)(iVar19 + 0x20) == 0) {
      *(int *)(iVar8 + (int)local_14c * 0x30) = param_1[3];
      param_1[3] = (int)local_14c;
      param_1[6] = ((int)local_17c - *param_1) / 0x30;
      *(undefined4 *)((int)local_17c + 0x20) = 0;
    }
    else {
      *(undefined4 *)((int)local_17c + 0x20) = *(undefined4 *)(iVar19 + 0x20);
      *(int *)(*param_1 + 0x24 +
              ((uint)(*(int *)(*param_1 + 0x28 + *(int *)(iVar19 + 0x20) * 0x30) == *piVar11) +
              *(int *)(iVar19 + 0x20) * 0xc) * 4) = ((int)local_17c - *param_1) / 0x30;
      iVar8 = *piVar11;
      *(int *)(*param_1 + iVar8 * 0x30) = param_1[3];
      iVar19 = *param_1;
      param_1[3] = iVar8;
      iVar8 = *(int *)((int)local_17c + 0x20) * 0x30 + iVar19;
      do {
        local_160 = *(float *)(iVar8 + 0x20);
        iVar8 = ((iVar8 - iVar19) / 0x30) * 0x30;
        pfVar9 = (float *)(iVar8 + iVar19);
        iVar8 = *(int *)(iVar8 + 0x24 + iVar19) * 0x30;
        local_100 = *(float **)(iVar8 + iVar19);
        iVar8 = iVar8 + iVar19;
        local_fc = *(float *)(iVar8 + 4);
        local_f8 = *(float *)(iVar8 + 8);
        local_f4 = *(float *)(iVar8 + 0xc);
        local_f0 = *(float *)(iVar8 + 0x10);
        local_ec = *(float *)(iVar8 + 0x14);
        local_e8 = *(float *)(iVar8 + 0x18);
        local_178 = *(float *)(iVar8 + 0x1c);
        local_a0 = *(float **)((int)pfVar9[10] * 0x30 + iVar19);
        iVar19 = (int)pfVar9[10] * 0x30 + iVar19;
        local_9c = *(float *)(iVar19 + 4);
        local_98 = *(float *)(iVar19 + 8);
        local_94 = *(float *)(iVar19 + 0xc);
        local_90 = *(float *)(iVar19 + 0x10);
        local_8c = *(float *)(iVar19 + 0x14);
        local_88 = *(float *)(iVar19 + 0x18);
        local_84 = *(float *)(iVar19 + 0x1c);
        local_158[0] = local_a0;
        if ((float)local_100 <= (float)local_a0) {
          local_158[0] = local_100;
        }
        local_174 = local_9c;
        if (local_fc <= local_9c) {
          local_174 = local_fc;
        }
        local_170 = local_98;
        if (local_f8 <= local_98) {
          local_170 = local_f8;
        }
        local_168 = local_94;
        if (local_f4 <= local_94) {
          local_168 = local_f4;
        }
        local_16c = local_90;
        if (local_90 < local_f0) {
          local_16c = local_f0;
        }
        local_150 = local_8c;
        if (local_8c < local_ec) {
          local_150 = local_ec;
        }
        local_148 = local_88;
        if (local_88 < local_e8) {
          local_148 = local_e8;
        }
        local_17c = local_84;
        if (local_84 < local_178) {
          local_17c = local_178;
        }
        *pfVar9 = (float)local_158[0];
        pfVar9[1] = local_174;
        pfVar9[2] = local_170;
        pfVar9[3] = local_168;
        pfVar9[4] = local_16c;
        pfVar9[5] = local_150;
        pfVar9[6] = local_148;
        pfVar9[7] = local_17c;
        if (local_cc < local_174) {
          bVar18 = 0;
        }
        else {
          bVar18 = 2;
        }
        if (local_c8 < local_170) {
          bVar12 = 0;
        }
        else {
          bVar12 = 4;
        }
        if (local_150 < local_bc) {
          bVar16 = 0;
        }
        else {
          bVar16 = 2;
        }
        if (local_148 < local_b8) {
          bVar13 = 0;
        }
        else {
          bVar13 = 4;
        }
        local_e4 = local_178;
        if (((byte)((local_c0 <= local_16c | bVar13 | bVar16) &
                   (bVar12 | bVar18 | (float)local_158[0] <= local_d0)) == 7) || (local_160 == 0.0))
        break;
        iVar19 = *param_1;
        iVar8 = (int)local_160 * 0x30 + iVar19;
      } while (iVar8 != 0);
    }
  }
  iVar8 = *param_1;
  *(float *)(iVar8 + (int)fVar17) = *param_4;
  *(float *)(iVar8 + 4 + (int)fVar17) = param_4[1];
  iVar8 = iVar8 + (int)fVar17;
  *(float *)(iVar8 + 8) = param_4[2];
  *(float *)(iVar8 + 0xc) = param_4[3];
  *(float *)(iVar8 + 0x10) = param_4[4];
  *(float *)(iVar8 + 0x14) = param_4[5];
  *(float *)(iVar8 + 0x18) = param_4[6];
  *(float *)(iVar8 + 0x1c) = param_4[7];
  local_140 = *(float *)(*param_1 + (int)fVar17);
  local_180 = param_1[6];
  iVar8 = *param_1 + (int)fVar17;
  local_13c = *(float *)(iVar8 + 4);
  local_138 = *(float *)(iVar8 + 8);
  local_134 = *(float *)(iVar8 + 0xc);
  local_130 = *(float *)(iVar8 + 0x10);
  local_12c = *(float *)(iVar8 + 0x14);
  local_128 = *(float *)(iVar8 + 0x18);
  local_124 = *(float *)(iVar8 + 0x1c);
  if (local_180 == 0) {
    param_1[6] = (int)local_114;
    *(undefined4 *)(iVar8 + 0x20) = 0;
    return 1;
  }
  local_144 = fVar17;
  if ((param_1[3] == 0) && (piVar11 = (int *)FUN_00a8a120(&local_178,1), *piVar11 != 0)) {
    return 1;
  }
  fVar1 = (float)param_1[3];
  iVar8 = *param_1;
  pfVar15 = (float *)((int)fVar1 * 0x30 + iVar8);
  pfVar9 = (float *)(local_180 * 0x30 + iVar8);
  param_1[3] = *(int *)((int)fVar1 * 0x30 + iVar8);
  if (pfVar9[9] != 0.0) {
    do {
      local_158[0] = (float *)((int)pfVar9[9] * 0x30 + *param_1);
      local_158[1] = (float *)((int)pfVar9[10] * 0x30 + *param_1);
      fVar17 = local_140;
      if (*pfVar9 <= local_140) {
        fVar17 = *pfVar9;
      }
      *pfVar9 = fVar17;
      fVar17 = local_13c;
      if (pfVar9[1] <= local_13c) {
        fVar17 = pfVar9[1];
      }
      pfVar9[1] = fVar17;
      fVar17 = local_138;
      if (pfVar9[2] <= local_138) {
        fVar17 = pfVar9[2];
      }
      pfVar9[2] = fVar17;
      fVar17 = local_134;
      if (pfVar9[3] <= local_134) {
        fVar17 = pfVar9[3];
      }
      pfVar9[3] = fVar17;
      fVar17 = local_130;
      if (local_130 < pfVar9[4]) {
        fVar17 = pfVar9[4];
      }
      pfVar9[4] = fVar17;
      fVar17 = local_12c;
      if (local_12c < pfVar9[5]) {
        fVar17 = pfVar9[5];
      }
      pfVar9[5] = fVar17;
      fVar17 = local_128;
      if (local_128 < pfVar9[6]) {
        fVar17 = pfVar9[6];
      }
      pfVar9[6] = fVar17;
      fVar17 = local_124;
      if (local_124 < pfVar9[7]) {
        fVar17 = pfVar9[7];
      }
      pfVar9[7] = fVar17;
      fVar17 = (local_158[0][4] + *local_158[0]) - (local_130 + local_140);
      fVar6 = (local_158[0][5] + local_158[0][1]) - (local_12c + local_13c);
      fVar3 = (local_158[0][6] + local_158[0][2]) - (local_128 + local_138);
      fVar4 = (*local_158[1] + local_158[1][4]) - (local_130 + local_140);
      fVar5 = (local_158[1][1] + local_158[1][5]) - (local_12c + local_13c);
      fVar2 = (local_158[1][2] + local_158[1][6]) - (local_128 + local_138);
      pfVar9 = local_158[(fVar5 * fVar5 + fVar4 * fVar4 + fVar2 * fVar2) *
                         ((local_12c - local_13c) + (local_158[1][5] - local_158[1][1]) +
                          (local_130 - local_140) + (local_158[1][4] - *local_158[1]) +
                         (local_128 - local_138) + (local_158[1][6] - local_158[1][2])) <
                         ((local_12c - local_13c) + (local_158[0][5] - local_158[0][1]) +
                          (local_130 - local_140) + (local_158[0][4] - *local_158[0]) +
                         (local_128 - local_138) + (local_158[0][6] - local_158[0][2])) *
                         (fVar3 * fVar3 + fVar17 * fVar17 + fVar6 * fVar6)];
    } while (pfVar9[9] != 0.0);
    fVar17 = local_144;
  }
  if (pfVar9[8] == 0.0) {
    param_1[6] = (int)fVar1;
  }
  else {
    iVar8 = *param_1;
    *(float *)(iVar8 + 0x24 +
              ((uint)(*(int *)(iVar8 + 0x28 + (int)pfVar9[8] * 0x30) == ((int)pfVar9 - iVar8) / 0x30
                     ) + (int)pfVar9[8] * 0xc) * 4) = fVar1;
    fVar17 = local_144;
  }
  pfVar15[8] = pfVar9[8];
  pfVar15[9] = (float)(((int)pfVar9 - *param_1) / 0x30);
  pfVar15[10] = local_114;
  pfVar9[8] = fVar1;
  *(float *)((int)fVar17 + 0x20 + *param_1) = fVar1;
  fVar17 = pfVar9[1];
  fVar1 = pfVar9[2];
  fVar2 = pfVar9[3];
  fVar3 = pfVar9[4];
  fVar4 = pfVar9[5];
  fVar5 = pfVar9[6];
  fVar6 = pfVar9[7];
  if (*pfVar9 <= local_140) {
    local_140 = *pfVar9;
  }
  *pfVar15 = local_140;
  if (fVar17 <= local_13c) {
    local_13c = fVar17;
  }
  pfVar15[1] = local_13c;
  if (fVar1 <= local_138) {
    local_138 = fVar1;
  }
  pfVar15[2] = local_138;
  if (fVar2 <= local_134) {
    local_134 = fVar2;
  }
  pfVar15[3] = local_134;
  if (local_130 < fVar3) {
    local_130 = fVar3;
  }
  pfVar15[4] = local_130;
  if (local_12c < fVar4) {
    local_12c = fVar4;
  }
  pfVar15[5] = local_12c;
  if (local_128 < fVar5) {
    local_128 = fVar5;
  }
  pfVar15[6] = local_128;
  if (local_124 < fVar6) {
    local_124 = fVar6;
  }
  pfVar15[7] = local_124;
  return 1;
}

