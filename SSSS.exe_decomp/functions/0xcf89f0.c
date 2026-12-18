// rea decompile_all
// name: FUN_00cf89f0
// address: 0xcf89f0
// body: available
// range: 0xcf89f0-0xcfa520 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cfa046) */
/* WARNING: Removing unreachable block (ram,0x00cf9c6b) */
/* WARNING: Removing unreachable block (ram,0x00cf9438) */
/* WARNING: Removing unreachable block (ram,0x00cf900b) */
/* WARNING: Removing unreachable block (ram,0x00cf986b) */
/* WARNING: Removing unreachable block (ram,0x00cf9d84) */
/* WARNING: Removing unreachable block (ram,0x00cfa4bd) */

undefined4
FUN_00cf89f0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  int *piVar16;
  byte bVar17;
  int iVar18;
  float *pfVar19;
  uint uVar20;
  byte bVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  float fVar25;
  uint local_198;
  float local_194;
  uint local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  uint local_170;
  float *local_16c [2];
  int local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float *local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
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
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float *local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar10 = (param_2[1] & 0xfe000000U) + 0x2000000 ^ param_2[1] & 0x1ffffffU;
  param_2[1] = uVar10;
  if (((uVar10 & 0xfe000000) == 0) || ((uVar10 & 0x1e00000) != 0x600000)) {
    fVar25 = *param_6;
    *param_4 = *param_4 - fVar25;
    param_4[1] = param_4[1] - fVar25;
    param_4[2] = param_4[2] - fVar25;
    param_4[3] = param_4[3] - fVar25;
    fVar25 = *param_6;
    param_4[4] = param_4[4] + fVar25;
    param_4[5] = param_4[5] + fVar25;
    param_4[6] = param_4[6] + fVar25;
    param_4[7] = fVar25 + param_4[7];
    uVar2 = *(ushort *)(param_2 + 1);
    local_114 = (float)(uint)uVar2;
    iVar11 = *param_1;
    fVar25 = (float)((int)local_114 * 0x20);
    local_90 = *(float *)(iVar11 + (int)fVar25);
    local_8c = *(float *)(iVar11 + 4 + (int)fVar25);
    local_80 = *(float *)(iVar11 + 0x10 + (int)fVar25);
    local_88 = *(float *)(iVar11 + 8 + (int)fVar25);
    local_7c = *(float *)(iVar11 + 0x14 + (int)fVar25);
    local_84 = *(undefined4 *)(iVar11 + 0xc + (int)fVar25);
    local_78 = *(float *)(iVar11 + 0x18 + (int)fVar25);
    if (uVar2 == *(ushort *)(param_1 + 6)) {
      *(undefined2 *)(param_1 + 6) = 0;
    }
    else {
      puVar1 = (ushort *)(iVar11 + 0xc + (int)fVar25);
      iVar18 = (uint)*puVar1 * 0x20 + iVar11;
      local_164 = (uint)*(ushort *)
                         (iVar18 + (0xf - (uint)(*(ushort *)(iVar18 + 0x1e) == uVar2)) * 2) * 0x20 +
                  iVar11;
      if (*(short *)(iVar18 + 0xc) == 0) {
        uVar3 = *(ushort *)(param_1 + 6);
        *(short *)((uint)uVar3 * 0x20 + iVar11) = (short)param_1[3];
        *(ushort *)(param_1 + 3) = uVar3;
        *(short *)(param_1 + 6) = (short)(local_164 - *param_1 >> 5);
        *(undefined4 *)(local_164 + 0xc) = 0x3f000000;
      }
      else {
        local_d4 = 0;
        *(uint *)(local_164 + 0xc) = *(ushort *)(iVar18 + 0xc) | 0x3f000000;
        *(short *)(*param_1 + 0x1c +
                  ((uint)(*(ushort *)((uint)*(ushort *)(iVar18 + 0xc) * 0x20 + 0x1e + *param_1) ==
                         *puVar1) + (uint)*(ushort *)(iVar18 + 0xc) * 0x10) * 2) =
             (short)(local_164 - *param_1 >> 5);
        uVar3 = *puVar1;
        *(short *)((uint)uVar3 * 0x20 + *param_1) = (short)param_1[3];
        iVar11 = *param_1;
        *(ushort *)(param_1 + 3) = uVar3;
        puVar1 = (ushort *)(local_164 + 0xc);
        local_164 = 0;
        iVar18 = (uint)*puVar1 * 0x20 + iVar11;
        do {
          uVar3 = *(ushort *)(iVar18 + 0xc);
          local_170 = (uint)uVar3;
          iVar18 = (iVar18 - iVar11 >> 5 & 0xffffU) * 0x20;
          pfVar15 = (float *)(iVar18 + iVar11);
          iVar18 = (uint)*(ushort *)(iVar18 + 0x1c + iVar11) * 0x20;
          local_150 = *(float **)(iVar18 + iVar11);
          iVar18 = iVar18 + iVar11;
          local_14c = *(float *)(iVar18 + 4);
          local_140 = *(float *)(iVar18 + 0x10);
          local_148 = *(float *)(iVar18 + 8);
          local_13c = *(float *)(iVar18 + 0x14);
          local_194 = *(float *)(iVar18 + 0x18);
          local_144 = *(float *)(iVar18 + 0xc);
          local_134 = 0;
          pfVar13 = (float *)((uint)*(ushort *)((int)pfVar15 + 0x1e) * 0x20 + iVar11);
          local_16c[0] = (float *)*pfVar13;
          if ((float)local_150 <= *pfVar13) {
            local_16c[0] = local_150;
          }
          local_18c = pfVar13[1];
          if (local_14c <= pfVar13[1]) {
            local_18c = local_14c;
          }
          local_184 = pfVar13[2];
          if (local_148 <= pfVar13[2]) {
            local_184 = local_148;
          }
          local_180 = pfVar13[3];
          if (local_144 <= pfVar13[3]) {
            local_180 = local_144;
          }
          local_178 = pfVar13[4];
          if (pfVar13[4] < local_140) {
            local_178 = local_140;
          }
          local_17c = pfVar13[5];
          if (pfVar13[5] < local_13c) {
            local_17c = local_13c;
          }
          local_174 = pfVar13[6];
          if (pfVar13[6] < local_194) {
            local_174 = local_194;
          }
          local_190 = 0;
          *pfVar15 = (float)local_16c[0];
          pfVar15[1] = local_18c;
          pfVar15[2] = local_184;
          pfVar15[4] = local_178;
          pfVar15[5] = local_17c;
          pfVar15[6] = local_174;
          if (local_8c < local_18c) {
            bVar23 = 0;
          }
          else {
            bVar23 = 2;
          }
          if (local_88 < local_184) {
            bVar17 = 0;
          }
          else {
            bVar17 = 4;
          }
          if (local_17c < local_7c) {
            bVar24 = 0;
          }
          else {
            bVar24 = 2;
          }
          if (local_174 < local_78) {
            bVar21 = 0;
          }
          else {
            bVar21 = 4;
          }
          local_138 = local_194;
          local_c0 = local_16c[0];
          local_bc = local_18c;
          local_b8 = local_184;
          local_b4 = local_180;
          local_b0 = local_178;
          local_ac = local_17c;
          local_a8 = local_174;
          if (((byte)((bVar21 | bVar24 | local_80 <= local_178) &
                     (bVar17 | bVar23 | (float)local_16c[0] <= local_90)) == 7) || (uVar3 == 0))
          break;
          iVar11 = *param_1;
          iVar18 = local_170 * 0x20 + iVar11;
        } while (iVar18 != 0);
      }
    }
    iVar11 = *param_1;
    *(float *)(iVar11 + (int)fVar25) = *param_4;
    iVar11 = iVar11 + (int)fVar25;
    *(float *)(iVar11 + 4) = param_4[1];
    *(float *)(iVar11 + 8) = param_4[2];
    *(float *)(iVar11 + 0x10) = param_4[4];
    *(float *)(iVar11 + 0x14) = param_4[5];
    *(float *)(iVar11 + 0x18) = param_4[6];
    iVar11 = *param_1;
    local_100 = *(float *)(iVar11 + 0x10 + (int)fVar25);
    local_110 = *(float *)(iVar11 + (int)fVar25);
    local_198 = (uint)*(ushort *)(param_1 + 6);
    local_fc = *(float *)(iVar11 + 0x14 + (int)fVar25);
    iVar11 = iVar11 + (int)fVar25;
    local_10c = *(float *)(iVar11 + 4);
    local_f8 = *(float *)(iVar11 + 0x18);
    local_108 = *(float *)(iVar11 + 8);
    local_104 = *(float *)(iVar11 + 0xc);
    local_f4 = 0;
    if (*(ushort *)(param_1 + 6) == 0) {
      *(ushort *)(param_1 + 6) = uVar2;
      *(undefined4 *)(iVar11 + 0xc) = 0x3f000000;
    }
    else {
      local_188 = fVar25;
      if (((short)param_1[3] != 0) || (piVar16 = (int *)FUN_00cea860(&local_194,1), *piVar16 == 0))
      {
        uVar2 = *(ushort *)(param_1 + 3);
        uVar10 = (uint)uVar2;
        iVar11 = *param_1;
        *(undefined2 *)(param_1 + 3) = *(undefined2 *)(uVar10 * 0x20 + iVar11);
        pfVar13 = (float *)(uVar10 * 0x20 + iVar11);
        pfVar15 = (float *)((local_198 & 0xffff) * 0x20 + iVar11);
        if (*(short *)(pfVar15 + 7) != 0) {
          do {
            local_16c[0] = (float *)((uint)*(ushort *)(pfVar15 + 7) * 0x20 + *param_1);
            local_16c[1] = (float *)((uint)*(ushort *)((int)pfVar15 + 0x1e) * 0x20 + *param_1);
            fVar4 = *pfVar15;
            if (local_110 <= *pfVar15) {
              fVar4 = local_110;
            }
            fVar5 = pfVar15[1];
            if (local_10c <= pfVar15[1]) {
              fVar5 = local_10c;
            }
            fVar6 = pfVar15[2];
            if (local_108 <= pfVar15[2]) {
              fVar6 = local_108;
            }
            fVar7 = pfVar15[4];
            if (pfVar15[4] < local_100) {
              fVar7 = local_100;
            }
            fVar8 = pfVar15[5];
            if (pfVar15[5] < local_fc) {
              fVar8 = local_fc;
            }
            fVar9 = pfVar15[6];
            if (pfVar15[6] < local_f8) {
              fVar9 = local_f8;
            }
            *pfVar15 = fVar4;
            pfVar15[1] = fVar5;
            pfVar15[2] = fVar6;
            pfVar15[4] = fVar7;
            pfVar15[5] = fVar8;
            pfVar15[6] = fVar9;
            fVar8 = (*local_16c[0] + local_16c[0][4]) - (local_110 + local_100);
            fVar5 = (local_16c[0][1] + local_16c[0][5]) - (local_10c + local_fc);
            fVar9 = (local_16c[0][2] + local_16c[0][6]) - (local_108 + local_f8);
            fVar7 = (*local_16c[1] + local_16c[1][4]) - (local_110 + local_100);
            fVar6 = (local_16c[1][1] + local_16c[1][5]) - (local_10c + local_fc);
            fVar4 = (local_16c[1][2] + local_16c[1][6]) - (local_108 + local_f8);
            pfVar15 = local_16c[(fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4) *
                                ((local_16c[1][5] - local_16c[1][1]) + (local_fc - local_10c) +
                                 (local_16c[1][4] - *local_16c[1]) + (local_100 - local_110) +
                                (local_16c[1][6] - local_16c[1][2]) + (local_f8 - local_108)) <
                                ((local_16c[0][5] - local_16c[0][1]) + (local_fc - local_10c) +
                                 (local_16c[0][4] - *local_16c[0]) + (local_100 - local_110) +
                                (local_16c[0][6] - local_16c[0][2]) + (local_f8 - local_108)) *
                                (fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5)];
          } while (*(short *)(pfVar15 + 7) != 0);
        }
        uVar3 = *(ushort *)(pfVar15 + 3);
        if (uVar3 == 0) {
          *(ushort *)(param_1 + 6) = uVar2;
        }
        else {
          iVar11 = *param_1;
          *(ushort *)
           (iVar11 + 0x1c +
           ((uint)(*(short *)((uint)uVar3 * 0x20 + 0x1e + iVar11) ==
                  (short)((int)pfVar15 - iVar11 >> 5)) + (uint)uVar3 * 0x10) * 2) = uVar2;
          fVar25 = local_188;
        }
        pfVar13[3] = (float)(*(ushort *)(pfVar15 + 3) | 0x3f000000);
        *(short *)(pfVar13 + 7) = (short)((int)pfVar15 - *param_1 >> 5);
        *(undefined2 *)((int)pfVar13 + 0x1e) = local_114._0_2_;
        pfVar15[3] = (float)(uVar10 | 0x3f000000);
        *(uint *)(*param_1 + 0xc + (int)fVar25) = uVar10 | 0x3f000000;
        if (*pfVar15 <= local_110) {
          local_110 = *pfVar15;
        }
        if (pfVar15[1] <= local_10c) {
          local_10c = pfVar15[1];
        }
        if (pfVar15[2] <= local_108) {
          local_108 = pfVar15[2];
        }
        if (local_100 < pfVar15[4]) {
          local_100 = pfVar15[4];
        }
        if (local_fc < pfVar15[5]) {
          local_fc = pfVar15[5];
        }
        if (local_f8 < pfVar15[6]) {
          local_f8 = pfVar15[6];
        }
        *pfVar13 = local_110;
        pfVar13[1] = local_10c;
        pfVar13[2] = local_108;
        pfVar13[4] = local_100;
        pfVar13[5] = local_fc;
        pfVar13[6] = local_f8;
        return 1;
      }
    }
    return 1;
  }
  if (((param_4[6] <= param_3[6] && param_4[5] <= param_3[5]) && param_4[4] <= param_3[4]) &&
      ((param_3[2] <= param_4[2] && param_3[1] <= param_4[1]) && *param_3 <= *param_4)) {
    return 0;
  }
  iVar11 = (int)*(char *)(*param_2 + 5) + *param_2;
  local_e8 = *param_5;
  local_f0 = local_e8 * *(float *)(*(char *)(iVar11 + 0x10) + 0x1b0 + iVar11);
  iVar11 = *(char *)(iVar11 + 0x10) + 0x1b0 + iVar11;
  local_ec = *(float *)(iVar11 + 4) * local_e8;
  local_e8 = *(float *)(iVar11 + 8) * local_e8;
  local_d0 = *param_4 + local_f0;
  local_cc = param_4[1] + local_ec;
  local_c8 = local_e8 + param_4[2];
  local_c4 = *param_6 + param_4[3];
  local_f0 = param_4[4] + local_f0;
  local_ec = local_ec + param_4[5];
  local_e8 = param_4[6] + local_e8;
  local_e4 = *param_6 + param_4[7];
  local_114 = *param_4;
  if (local_d0 <= *param_4) {
    local_114 = local_d0;
  }
  local_118 = param_4[1];
  if (local_cc <= param_4[1]) {
    local_118 = local_cc;
  }
  local_11c = param_4[2];
  if (local_c8 <= param_4[2]) {
    local_11c = local_c8;
  }
  local_154 = param_4[3];
  if (local_c4 <= param_4[3]) {
    local_154 = local_c4;
  }
  local_120 = param_4[4];
  if (param_4[4] < local_f0) {
    local_120 = local_f0;
  }
  local_160 = param_4[5];
  if (param_4[5] < local_ec) {
    local_160 = local_ec;
  }
  local_15c = param_4[6];
  if (param_4[6] < local_e8) {
    local_15c = local_e8;
  }
  local_188 = param_4[7];
  if (param_4[7] < local_e4) {
    local_188 = local_e4;
  }
  uVar2 = *(ushort *)(param_2 + 1);
  local_174 = (float)(uint)uVar2;
  if (uVar2 == *(ushort *)(param_1 + 6)) {
    *(undefined2 *)(param_1 + 6) = 0;
  }
  else {
    iVar11 = *param_1;
    iVar18 = (uint)uVar2 * 0x20 + iVar11;
    iVar11 = (uint)*(ushort *)((uint)uVar2 * 0x20 + 0xc + iVar11) * 0x20 + iVar11;
    local_124 = (float)((uint)*(ushort *)
                               (iVar11 + (0xf - (uint)(*(ushort *)(iVar11 + 0x1e) == uVar2)) * 2) *
                        0x20 + *param_1);
    if (*(short *)(iVar11 + 0xc) == 0) {
      uVar3 = *(ushort *)(param_1 + 6);
      *(short *)((uint)uVar3 * 0x20 + *param_1) = (short)param_1[3];
      *(ushort *)(param_1 + 3) = uVar3;
      *(short *)(param_1 + 6) = (short)((int)local_124 - *param_1 >> 5);
      *(undefined4 *)((int)local_124 + 0xc) = 0x3f000000;
      local_198 = (uint)uVar3;
    }
    else {
      local_164 = 0;
      local_d4 = 0;
      *(uint *)((int)local_124 + 0xc) = *(ushort *)(iVar11 + 0xc) | 0x3f000000;
      *(short *)(*param_1 + 0x1c +
                ((uint)(*(short *)((uint)*(ushort *)(iVar11 + 0xc) * 0x20 + 0x1e + *param_1) ==
                       *(short *)(iVar18 + 0xc)) + (uint)*(ushort *)(iVar11 + 0xc) * 0x10) * 2) =
           (short)((int)local_124 - *param_1 >> 5);
      uVar3 = *(ushort *)(iVar18 + 0xc);
      *(short *)((uint)uVar3 * 0x20 + *param_1) = (short)param_1[3];
      iVar11 = *param_1;
      *(ushort *)(param_1 + 3) = uVar3;
      iVar18 = (uint)*(ushort *)((int)local_124 + 0xc) * 0x20 + iVar11;
      do {
        uVar3 = *(ushort *)(iVar18 + 0xc);
        local_194 = (float)(uint)uVar3;
        uVar10 = iVar18 - iVar11 >> 5;
        uVar12 = uVar10 & 0xffff;
        pfVar13 = (float *)(uVar12 * 0x20 + iVar11);
        iVar18 = (uint)*(ushort *)(uVar12 * 0x20 + 0x1c + iVar11) * 0x20;
        pfVar15 = *(float **)(iVar18 + iVar11);
        iVar18 = iVar18 + iVar11;
        local_158 = *(float *)(iVar18 + 0x18);
        pfVar19 = (float *)((uint)*(ushort *)((int)pfVar13 + 0x1e) * 0x20 + iVar11);
        local_c0 = (float *)*pfVar19;
        local_b0 = pfVar19[4];
        local_bc = pfVar19[1];
        local_ac = pfVar19[5];
        local_b8 = pfVar19[2];
        local_a8 = pfVar19[6];
        local_b4 = pfVar19[3];
        local_a4 = 0;
        local_16c[0] = local_c0;
        if ((float)pfVar15 <= (float)local_c0) {
          local_16c[0] = pfVar15;
        }
        local_14c = local_bc;
        if (*(float *)(iVar18 + 4) <= local_bc) {
          local_14c = *(float *)(iVar18 + 4);
        }
        local_184 = local_b8;
        if (*(float *)(iVar18 + 8) <= local_b8) {
          local_184 = *(float *)(iVar18 + 8);
        }
        local_180 = local_b4;
        if (*(float *)(iVar18 + 0xc) <= local_b4) {
          local_180 = *(float *)(iVar18 + 0xc);
        }
        local_178 = local_b0;
        if (local_b0 < *(float *)(iVar18 + 0x10)) {
          local_178 = *(float *)(iVar18 + 0x10);
        }
        local_17c = local_ac;
        if (local_ac < *(float *)(iVar18 + 0x14)) {
          local_17c = *(float *)(iVar18 + 0x14);
        }
        local_138 = local_a8;
        if (local_a8 < local_158) {
          local_138 = local_158;
        }
        *pfVar13 = (float)local_16c[0];
        pfVar13[1] = local_14c;
        pfVar13[2] = local_184;
        pfVar13[4] = local_178;
        pfVar13[5] = local_17c;
        pfVar13[6] = local_138;
        if (local_118 < local_14c) {
          uVar22 = 0;
        }
        else {
          uVar22 = 2;
        }
        if (local_11c < local_184) {
          uVar20 = 0;
        }
        else {
          uVar20 = 4;
        }
        if (local_154 < local_180) {
          uVar14 = 0;
        }
        else {
          uVar14 = 8;
        }
        local_170 = uVar14 | uVar20 | uVar22 | (uint)((float)local_16c[0] <= local_114);
        if (local_17c < local_160) {
          bVar23 = 0;
        }
        else {
          bVar23 = 2;
        }
        if (local_138 < local_15c) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        local_198 = uVar12;
        local_150 = local_16c[0];
        local_148 = local_184;
        local_144 = local_180;
        local_140 = local_178;
        local_13c = local_17c;
        local_124 = local_138;
        if ((byte)((bVar17 | bVar23 | local_120 <= local_178) & (byte)local_170) == 7) {
          local_198._0_2_ = (ushort)uVar10;
          uVar3 = (ushort)local_198;
          goto LAB_00cf9185;
        }
        if (uVar3 == 0) break;
        iVar11 = *param_1;
        iVar18 = (int)local_194 * 0x20 + iVar11;
      } while (iVar18 != 0);
    }
  }
  uVar3 = *(ushort *)(param_1 + 6);
LAB_00cf9185:
  local_190 = (uint)uVar3;
  local_18c = (float)((int)local_174 * 0x20);
  pfVar15 = (float *)(*param_1 + (int)local_18c);
  *pfVar15 = local_114;
  pfVar15[1] = local_118;
  pfVar15[2] = local_11c;
  pfVar15[4] = local_120;
  pfVar15[5] = local_160;
  pfVar15[6] = local_15c;
  local_100 = *(float *)(*param_1 + 0x10 + (int)local_18c);
  pfVar15 = (float *)(*param_1 + (int)local_18c);
  local_110 = *pfVar15;
  local_fc = pfVar15[5];
  local_10c = pfVar15[1];
  local_f8 = pfVar15[6];
  local_108 = pfVar15[2];
  local_104 = pfVar15[3];
  local_f4 = 0;
  local_30 = local_114;
  local_2c = local_118;
  local_28 = local_11c;
  local_24 = local_154;
  local_20 = local_120;
  local_1c = local_160;
  local_18 = local_15c;
  local_14 = local_188;
  if (uVar3 == 0) {
    *(ushort *)(param_1 + 6) = uVar2;
    pfVar15[3] = 0.5;
  }
  else if (((short)param_1[3] != 0) || (piVar16 = (int *)FUN_00cea860(&local_198,1), *piVar16 == 0))
  {
    uVar2 = *(ushort *)(param_1 + 3);
    uVar10 = (uint)uVar2;
    iVar11 = *param_1;
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)(uVar10 * 0x20 + iVar11);
    pfVar13 = (float *)(uVar10 * 0x20 + iVar11);
    pfVar15 = (float *)((local_190 & 0xffff) * 0x20 + iVar11);
    if (*(short *)(pfVar15 + 7) != 0) {
      do {
        local_16c[0] = (float *)((uint)*(ushort *)(pfVar15 + 7) * 0x20 + *param_1);
        local_16c[1] = (float *)((uint)*(ushort *)((int)pfVar15 + 0x1e) * 0x20 + *param_1);
        fVar25 = *pfVar15;
        if (local_110 <= *pfVar15) {
          fVar25 = local_110;
        }
        fVar4 = pfVar15[1];
        if (local_10c <= pfVar15[1]) {
          fVar4 = local_10c;
        }
        fVar5 = pfVar15[2];
        if (local_108 <= pfVar15[2]) {
          fVar5 = local_108;
        }
        fVar6 = pfVar15[4];
        if (pfVar15[4] < local_100) {
          fVar6 = local_100;
        }
        fVar7 = pfVar15[5];
        if (pfVar15[5] < local_fc) {
          fVar7 = local_fc;
        }
        fVar8 = pfVar15[6];
        if (pfVar15[6] < local_f8) {
          fVar8 = local_f8;
        }
        *pfVar15 = fVar25;
        pfVar15[1] = fVar4;
        pfVar15[2] = fVar5;
        pfVar15[4] = fVar6;
        pfVar15[5] = fVar7;
        pfVar15[6] = fVar8;
        fVar7 = (local_16c[0][4] + *local_16c[0]) - (local_100 + local_110);
        fVar4 = (local_16c[0][5] + local_16c[0][1]) - (local_fc + local_10c);
        fVar8 = (local_16c[0][6] + local_16c[0][2]) - (local_f8 + local_108);
        fVar6 = (*local_16c[1] + local_16c[1][4]) - (local_100 + local_110);
        fVar5 = (local_16c[1][1] + local_16c[1][5]) - (local_fc + local_10c);
        fVar25 = (local_16c[1][2] + local_16c[1][6]) - (local_f8 + local_108);
        pfVar15 = local_16c[(fVar5 * fVar5 + fVar6 * fVar6 + fVar25 * fVar25) *
                            ((local_100 - local_110) + (local_16c[1][4] - *local_16c[1]) +
                             (local_fc - local_10c) + (local_16c[1][5] - local_16c[1][1]) +
                            (local_f8 - local_108) + (local_16c[1][6] - local_16c[1][2])) <
                            ((local_100 - local_110) + (local_16c[0][4] - *local_16c[0]) +
                             (local_fc - local_10c) + (local_16c[0][5] - local_16c[0][1]) +
                            (local_f8 - local_108) + (local_16c[0][6] - local_16c[0][2])) *
                            (fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4)];
      } while (*(short *)(pfVar15 + 7) != 0);
    }
    uVar3 = *(ushort *)(pfVar15 + 3);
    if (uVar3 == 0) {
      *(ushort *)(param_1 + 6) = uVar2;
    }
    else {
      iVar11 = *param_1;
      *(ushort *)
       (iVar11 + 0x1c +
       ((uint)(*(short *)((uint)uVar3 * 0x20 + 0x1e + iVar11) == (short)((int)pfVar15 - iVar11 >> 5)
              ) + (uint)uVar3 * 0x10) * 2) = uVar2;
    }
    pfVar13[3] = (float)(*(ushort *)(pfVar15 + 3) | 0x3f000000);
    *(short *)(pfVar13 + 7) = (short)((int)pfVar15 - *param_1 >> 5);
    *(undefined2 *)((int)pfVar13 + 0x1e) = local_174._0_2_;
    pfVar15[3] = (float)(uVar10 | 0x3f000000);
    *(uint *)(*param_1 + 0xc + (int)local_18c) = uVar10 | 0x3f000000;
    if (*pfVar15 <= local_110) {
      local_110 = *pfVar15;
    }
    if (pfVar15[1] <= local_10c) {
      local_10c = pfVar15[1];
    }
    if (pfVar15[2] <= local_108) {
      local_108 = pfVar15[2];
    }
    if (local_100 < pfVar15[4]) {
      local_100 = pfVar15[4];
    }
    if (local_fc < pfVar15[5]) {
      local_fc = pfVar15[5];
    }
    if (local_f8 < pfVar15[6]) {
      local_f8 = pfVar15[6];
    }
    *pfVar13 = local_110;
    pfVar13[1] = local_10c;
    pfVar13[2] = local_108;
    pfVar13[4] = local_100;
    pfVar13[5] = local_fc;
    pfVar13[6] = local_f8;
  }
  *param_4 = local_30;
  param_4[1] = local_2c;
  param_4[2] = local_28;
  param_4[4] = local_20;
  param_4[3] = local_24;
  param_4[5] = local_1c;
  param_4[6] = local_18;
  param_4[7] = local_14;
  return 1;
}

