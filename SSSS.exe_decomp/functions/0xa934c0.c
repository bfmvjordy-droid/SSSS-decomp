// rea decompile_all
// name: FUN_00a934c0
// address: 0xa934c0
// body: available
// range: 0xa934c0-0xa940dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a934c0(float param_1,undefined4 *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  int iVar14;
  float *pfVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  undefined1 local_160 [4];
  int *local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  int *local_148;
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
  int *local_104;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  int *local_a4;
  float *local_18 [5];
  
  piVar1 = *(int **)(in_ECX + 0xc);
  iVar9 = *piVar1;
  iVar18 = (int)param_1 * 0x30;
  local_f0 = *(float *)(iVar9 + iVar18);
  local_ec = *(float *)(iVar9 + 4 + iVar18);
  local_e8 = *(float *)(iVar9 + 8 + iVar18);
  local_e4 = *(undefined4 *)(iVar9 + 0xc + iVar18);
  local_e0 = *(float *)(iVar9 + 0x10 + iVar18);
  local_dc = *(float *)(iVar9 + 0x14 + iVar18);
  local_d8 = *(float *)(iVar9 + 0x18 + iVar18);
  local_d4 = *(undefined4 *)(iVar9 + 0x1c + iVar18);
  fVar2 = (float)piVar1[6];
  if (param_1 == fVar2) {
    piVar1[6] = 0;
  }
  else {
    local_148 = (int *)(iVar9 + 0x20 + iVar18);
    iVar19 = *local_148 * 0x30 + iVar9;
    iVar14 = *(int *)(iVar19 + (10 - (uint)(*(float *)(iVar19 + 0x28) == param_1)) * 4) * 0x30 +
             iVar9;
    if (*(int *)(iVar19 + 0x20) == 0) {
      *(int *)(iVar9 + (int)fVar2 * 0x30) = piVar1[3];
      piVar1[3] = (int)fVar2;
      piVar1[6] = (iVar14 - *piVar1) / 0x30;
      *(undefined4 *)(iVar14 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar14 + 0x20) = *(undefined4 *)(iVar19 + 0x20);
      *(int *)(*piVar1 + 0x24 +
              ((uint)(*(int *)(*piVar1 + 0x28 + *(int *)(iVar19 + 0x20) * 0x30) == *local_148) +
              *(int *)(iVar19 + 0x20) * 0xc) * 4) = (iVar14 - *piVar1) / 0x30;
      iVar9 = *local_148;
      *(int *)(*piVar1 + iVar9 * 0x30) = piVar1[3];
      iVar19 = *piVar1;
      piVar1[3] = iVar9;
      iVar9 = *(int *)(iVar14 + 0x20) * 0x30 + iVar19;
      do {
        iVar14 = *(int *)(iVar9 + 0x20);
        iVar9 = ((iVar9 - iVar19) / 0x30) * 0x30;
        pfVar10 = (float *)(iVar9 + iVar19);
        iVar9 = *(int *)(iVar9 + 0x24 + iVar19) * 0x30;
        local_120 = *(float *)(iVar9 + iVar19);
        iVar9 = iVar9 + iVar19;
        local_11c = *(float *)(iVar9 + 4);
        local_118 = *(float *)(iVar9 + 8);
        local_114 = *(float *)(iVar9 + 0xc);
        local_110 = *(float *)(iVar9 + 0x10);
        local_10c = *(float *)(iVar9 + 0x14);
        local_108 = *(float *)(iVar9 + 0x18);
        local_104 = *(int **)(iVar9 + 0x1c);
        local_c0 = *(float *)((int)pfVar10[10] * 0x30 + iVar19);
        iVar19 = (int)pfVar10[10] * 0x30 + iVar19;
        local_bc = *(float *)(iVar19 + 4);
        local_b8 = *(float *)(iVar19 + 8);
        local_b4 = *(float *)(iVar19 + 0xc);
        local_b0 = *(float *)(iVar19 + 0x10);
        local_ac = *(float *)(iVar19 + 0x14);
        local_a8 = *(float *)(iVar19 + 0x18);
        local_15c = *(int **)(iVar19 + 0x1c);
        fVar2 = local_c0;
        if (local_120 <= local_c0) {
          fVar2 = local_120;
        }
        fVar3 = local_bc;
        if (local_11c <= local_bc) {
          fVar3 = local_11c;
        }
        local_158 = local_b8;
        if (local_118 <= local_b8) {
          local_158 = local_118;
        }
        local_154 = local_b4;
        if (local_114 <= local_b4) {
          local_154 = local_114;
        }
        local_150 = local_b0;
        if (local_b0 < local_110) {
          local_150 = local_110;
        }
        local_14c = local_ac;
        if (local_ac < local_10c) {
          local_14c = local_10c;
        }
        local_144 = local_a8;
        if (local_a8 < local_108) {
          local_144 = local_108;
        }
        local_148 = local_15c;
        if ((float)local_15c < (float)local_104) {
          local_148 = local_104;
        }
        *pfVar10 = fVar2;
        pfVar10[1] = fVar3;
        pfVar10[2] = local_158;
        pfVar10[3] = local_154;
        pfVar10[4] = local_150;
        pfVar10[5] = local_14c;
        pfVar10[6] = local_144;
        pfVar10[7] = (float)local_148;
        if (local_ec < fVar3) {
          bVar16 = 0;
        }
        else {
          bVar16 = 2;
        }
        if (local_e8 < local_158) {
          bVar12 = 0;
        }
        else {
          bVar12 = 4;
        }
        if (local_14c < local_dc) {
          bVar17 = 0;
        }
        else {
          bVar17 = 2;
        }
        if (local_144 < local_d8) {
          bVar13 = 0;
        }
        else {
          bVar13 = 4;
        }
        local_a4 = local_15c;
        if (((byte)((bVar13 | bVar17 | local_e0 <= local_150) &
                   (bVar12 | bVar16 | fVar2 <= local_f0)) == 7) || (iVar14 == 0)) break;
        iVar19 = *piVar1;
        iVar9 = iVar14 * 0x30 + iVar19;
      } while (iVar9 != 0);
    }
  }
  iVar9 = *piVar1;
  *(undefined4 *)(iVar9 + iVar18) = *param_2;
  *(undefined4 *)(iVar9 + 4 + iVar18) = param_2[1];
  iVar9 = iVar9 + iVar18;
  *(undefined4 *)(iVar9 + 8) = param_2[2];
  *(undefined4 *)(iVar9 + 0xc) = param_2[3];
  *(undefined4 *)(iVar9 + 0x10) = param_2[4];
  *(undefined4 *)(iVar9 + 0x14) = param_2[5];
  *(undefined4 *)(iVar9 + 0x18) = param_2[6];
  *(undefined4 *)(iVar9 + 0x1c) = param_2[7];
  local_140 = *(float *)(*piVar1 + iVar18);
  iVar9 = piVar1[6];
  iVar14 = *piVar1 + iVar18;
  local_13c = *(float *)(iVar14 + 4);
  local_138 = *(float *)(iVar14 + 8);
  local_134 = *(float *)(iVar14 + 0xc);
  local_130 = *(float *)(iVar14 + 0x10);
  local_12c = *(float *)(iVar14 + 0x14);
  local_128 = *(float *)(iVar14 + 0x18);
  local_124 = *(float *)(iVar14 + 0x1c);
  if (iVar9 == 0) {
    piVar1[6] = (int)param_1;
    *(undefined4 *)(iVar14 + 0x20) = 0;
  }
  else {
    local_f4 = iVar18;
    if ((piVar1[3] != 0) || (piVar11 = (int *)FUN_00a8a120(local_160,1), *piVar11 == 0)) {
      fVar2 = (float)piVar1[3];
      iVar14 = *piVar1;
      piVar1[3] = *(int *)(iVar14 + (int)fVar2 * 0x30);
      pfVar15 = (float *)(iVar9 * 0x30 + iVar14);
      pfVar10 = (float *)(iVar14 + (int)fVar2 * 0x30);
      if (pfVar15[9] != 0.0) {
        do {
          local_18[0] = (float *)((int)pfVar15[9] * 0x30 + *piVar1);
          local_18[1] = (float *)((int)pfVar15[10] * 0x30 + *piVar1);
          fVar3 = local_140;
          if (*pfVar15 <= local_140) {
            fVar3 = *pfVar15;
          }
          *pfVar15 = fVar3;
          fVar3 = local_13c;
          if (pfVar15[1] <= local_13c) {
            fVar3 = pfVar15[1];
          }
          pfVar15[1] = fVar3;
          fVar3 = local_138;
          if (pfVar15[2] <= local_138) {
            fVar3 = pfVar15[2];
          }
          pfVar15[2] = fVar3;
          fVar3 = local_134;
          if (pfVar15[3] <= local_134) {
            fVar3 = pfVar15[3];
          }
          pfVar15[3] = fVar3;
          fVar3 = local_130;
          if (local_130 < pfVar15[4]) {
            fVar3 = pfVar15[4];
          }
          pfVar15[4] = fVar3;
          fVar3 = local_12c;
          if (local_12c < pfVar15[5]) {
            fVar3 = pfVar15[5];
          }
          pfVar15[5] = fVar3;
          fVar3 = local_128;
          if (local_128 < pfVar15[6]) {
            fVar3 = pfVar15[6];
          }
          pfVar15[6] = fVar3;
          fVar3 = local_124;
          if (local_124 < pfVar15[7]) {
            fVar3 = pfVar15[7];
          }
          pfVar15[7] = fVar3;
          fVar3 = (*local_18[0] + local_18[0][4]) - (local_140 + local_130);
          fVar8 = (local_18[0][1] + local_18[0][5]) - (local_13c + local_12c);
          fVar5 = (local_18[0][2] + local_18[0][6]) - (local_138 + local_128);
          fVar6 = (local_18[1][4] + *local_18[1]) - (local_140 + local_130);
          fVar7 = (local_18[1][1] + local_18[1][5]) - (local_13c + local_12c);
          fVar4 = (local_18[1][2] + local_18[1][6]) - (local_138 + local_128);
          pfVar15 = local_18[(fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4) *
                             ((local_18[1][5] - local_18[1][1]) + (local_12c - local_13c) +
                              (local_18[1][4] - *local_18[1]) + (local_130 - local_140) +
                             (local_18[1][6] - local_18[1][2]) + (local_128 - local_138)) <
                             ((local_18[0][5] - local_18[0][1]) + (local_12c - local_13c) +
                              (local_18[0][4] - *local_18[0]) + (local_130 - local_140) +
                             (local_18[0][6] - local_18[0][2]) + (local_128 - local_138)) *
                             (fVar5 * fVar5 + fVar3 * fVar3 + fVar8 * fVar8)];
        } while (pfVar15[9] != 0.0);
        iVar18 = local_f4;
      }
      if (pfVar15[8] == 0.0) {
        piVar1[6] = (int)fVar2;
      }
      else {
        iVar9 = *piVar1;
        *(float *)(iVar9 + 0x24 +
                  ((uint)(*(int *)(iVar9 + 0x28 + (int)pfVar15[8] * 0x30) ==
                         ((int)pfVar15 - iVar9) / 0x30) + (int)pfVar15[8] * 0xc) * 4) = fVar2;
        iVar18 = local_f4;
      }
      pfVar10[8] = pfVar15[8];
      pfVar10[9] = (float)(((int)pfVar15 - *piVar1) / 0x30);
      pfVar10[10] = param_1;
      pfVar15[8] = fVar2;
      *(float *)(iVar18 + 0x20 + *piVar1) = fVar2;
      fVar2 = pfVar15[1];
      fVar3 = pfVar15[2];
      fVar4 = pfVar15[3];
      fVar5 = pfVar15[4];
      fVar6 = pfVar15[5];
      fVar7 = pfVar15[6];
      fVar8 = pfVar15[7];
      if (*pfVar15 <= local_140) {
        local_140 = *pfVar15;
      }
      *pfVar10 = local_140;
      if (fVar2 <= local_13c) {
        local_13c = fVar2;
      }
      pfVar10[1] = local_13c;
      if (fVar3 <= local_138) {
        local_138 = fVar3;
      }
      pfVar10[2] = local_138;
      if (fVar4 <= local_134) {
        local_134 = fVar4;
      }
      pfVar10[3] = local_134;
      if (local_130 < fVar5) {
        local_130 = fVar5;
      }
      pfVar10[4] = local_130;
      if (local_12c < fVar6) {
        local_12c = fVar6;
      }
      pfVar10[5] = local_12c;
      if (local_128 < fVar7) {
        local_128 = fVar7;
      }
      pfVar10[6] = local_128;
      if (local_124 < fVar8) {
        local_124 = fVar8;
      }
      pfVar10[7] = local_124;
      return;
    }
  }
  return;
}

