// rea decompile_all
// name: FUN_00b481f0
// address: 0xb481f0
// body: available
// range: 0xb481f0-0xb48e0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b481f0(float param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  byte bVar11;
  byte bVar12;
  int *in_ECX;
  int iVar13;
  float *pfVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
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
  
  iVar8 = *in_ECX;
  iVar17 = (int)param_1 * 0x30;
  local_f0 = *(float *)(iVar8 + iVar17);
  local_ec = *(float *)(iVar8 + 4 + iVar17);
  local_e8 = *(float *)(iVar8 + 8 + iVar17);
  local_e4 = *(undefined4 *)(iVar8 + 0xc + iVar17);
  local_e0 = *(float *)(iVar8 + 0x10 + iVar17);
  local_dc = *(float *)(iVar8 + 0x14 + iVar17);
  local_d8 = *(float *)(iVar8 + 0x18 + iVar17);
  local_d4 = *(undefined4 *)(iVar8 + 0x1c + iVar17);
  fVar1 = (float)in_ECX[6];
  if (param_1 == fVar1) {
    in_ECX[6] = 0;
  }
  else {
    local_148 = (int *)(iVar8 + 0x20 + iVar17);
    iVar18 = *local_148 * 0x30 + iVar8;
    iVar13 = *(int *)(iVar18 + (10 - (uint)(*(float *)(iVar18 + 0x28) == param_1)) * 4) * 0x30 +
             iVar8;
    if (*(int *)(iVar18 + 0x20) == 0) {
      *(int *)(iVar8 + (int)fVar1 * 0x30) = in_ECX[3];
      in_ECX[3] = (int)fVar1;
      in_ECX[6] = (iVar13 - *in_ECX) / 0x30;
      *(undefined4 *)(iVar13 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar18 + 0x20);
      *(int *)(*in_ECX + 0x24 +
              ((uint)(*(int *)(*in_ECX + 0x28 + *(int *)(iVar18 + 0x20) * 0x30) == *local_148) +
              *(int *)(iVar18 + 0x20) * 0xc) * 4) = (iVar13 - *in_ECX) / 0x30;
      iVar8 = *local_148;
      *(int *)(*in_ECX + iVar8 * 0x30) = in_ECX[3];
      iVar18 = *in_ECX;
      in_ECX[3] = iVar8;
      iVar8 = *(int *)(iVar13 + 0x20) * 0x30 + iVar18;
      do {
        iVar13 = *(int *)(iVar8 + 0x20);
        iVar8 = ((iVar8 - iVar18) / 0x30) * 0x30;
        pfVar9 = (float *)(iVar8 + iVar18);
        iVar8 = *(int *)(iVar8 + 0x24 + iVar18) * 0x30;
        local_120 = *(float *)(iVar8 + iVar18);
        iVar8 = iVar8 + iVar18;
        local_11c = *(float *)(iVar8 + 4);
        local_118 = *(float *)(iVar8 + 8);
        local_114 = *(float *)(iVar8 + 0xc);
        local_110 = *(float *)(iVar8 + 0x10);
        local_10c = *(float *)(iVar8 + 0x14);
        local_108 = *(float *)(iVar8 + 0x18);
        local_104 = *(int **)(iVar8 + 0x1c);
        local_c0 = *(float *)((int)pfVar9[10] * 0x30 + iVar18);
        iVar18 = (int)pfVar9[10] * 0x30 + iVar18;
        local_bc = *(float *)(iVar18 + 4);
        local_b8 = *(float *)(iVar18 + 8);
        local_b4 = *(float *)(iVar18 + 0xc);
        local_b0 = *(float *)(iVar18 + 0x10);
        local_ac = *(float *)(iVar18 + 0x14);
        local_a8 = *(float *)(iVar18 + 0x18);
        local_15c = *(int **)(iVar18 + 0x1c);
        fVar1 = local_c0;
        if (local_120 <= local_c0) {
          fVar1 = local_120;
        }
        fVar2 = local_bc;
        if (local_11c <= local_bc) {
          fVar2 = local_11c;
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
        *pfVar9 = fVar1;
        pfVar9[1] = fVar2;
        pfVar9[2] = local_158;
        pfVar9[3] = local_154;
        pfVar9[4] = local_150;
        pfVar9[5] = local_14c;
        pfVar9[6] = local_144;
        pfVar9[7] = (float)local_148;
        if (local_ec < fVar2) {
          bVar15 = 0;
        }
        else {
          bVar15 = 2;
        }
        if (local_e8 < local_158) {
          bVar11 = 0;
        }
        else {
          bVar11 = 4;
        }
        if (local_14c < local_dc) {
          bVar16 = 0;
        }
        else {
          bVar16 = 2;
        }
        if (local_144 < local_d8) {
          bVar12 = 0;
        }
        else {
          bVar12 = 4;
        }
        local_a4 = local_15c;
        if (((byte)((bVar12 | bVar16 | local_e0 <= local_150) &
                   (bVar11 | bVar15 | fVar1 <= local_f0)) == 7) || (iVar13 == 0)) break;
        iVar18 = *in_ECX;
        iVar8 = iVar13 * 0x30 + iVar18;
      } while (iVar8 != 0);
    }
  }
  iVar8 = *in_ECX;
  *(undefined4 *)(iVar8 + iVar17) = *param_2;
  *(undefined4 *)(iVar8 + 4 + iVar17) = param_2[1];
  iVar8 = iVar8 + iVar17;
  *(undefined4 *)(iVar8 + 8) = param_2[2];
  *(undefined4 *)(iVar8 + 0xc) = param_2[3];
  *(undefined4 *)(iVar8 + 0x10) = param_2[4];
  *(undefined4 *)(iVar8 + 0x14) = param_2[5];
  *(undefined4 *)(iVar8 + 0x18) = param_2[6];
  *(undefined4 *)(iVar8 + 0x1c) = param_2[7];
  local_140 = *(float *)(*in_ECX + iVar17);
  iVar8 = in_ECX[6];
  iVar13 = *in_ECX + iVar17;
  local_13c = *(float *)(iVar13 + 4);
  local_138 = *(float *)(iVar13 + 8);
  local_134 = *(float *)(iVar13 + 0xc);
  local_130 = *(float *)(iVar13 + 0x10);
  local_12c = *(float *)(iVar13 + 0x14);
  local_128 = *(float *)(iVar13 + 0x18);
  local_124 = *(float *)(iVar13 + 0x1c);
  if (iVar8 == 0) {
    in_ECX[6] = (int)param_1;
    *(undefined4 *)(iVar13 + 0x20) = 0;
  }
  else {
    local_f4 = iVar17;
    if ((in_ECX[3] != 0) || (piVar10 = (int *)FUN_00b44580(local_160,1), *piVar10 == 0)) {
      fVar1 = (float)in_ECX[3];
      iVar13 = *in_ECX;
      in_ECX[3] = *(int *)(iVar13 + (int)fVar1 * 0x30);
      pfVar14 = (float *)(iVar8 * 0x30 + iVar13);
      pfVar9 = (float *)(iVar13 + (int)fVar1 * 0x30);
      if (pfVar14[9] != 0.0) {
        do {
          local_18[0] = (float *)((int)pfVar14[9] * 0x30 + *in_ECX);
          local_18[1] = (float *)((int)pfVar14[10] * 0x30 + *in_ECX);
          fVar2 = local_140;
          if (*pfVar14 <= local_140) {
            fVar2 = *pfVar14;
          }
          *pfVar14 = fVar2;
          fVar2 = local_13c;
          if (pfVar14[1] <= local_13c) {
            fVar2 = pfVar14[1];
          }
          pfVar14[1] = fVar2;
          fVar2 = local_138;
          if (pfVar14[2] <= local_138) {
            fVar2 = pfVar14[2];
          }
          pfVar14[2] = fVar2;
          fVar2 = local_134;
          if (pfVar14[3] <= local_134) {
            fVar2 = pfVar14[3];
          }
          pfVar14[3] = fVar2;
          fVar2 = local_130;
          if (local_130 < pfVar14[4]) {
            fVar2 = pfVar14[4];
          }
          pfVar14[4] = fVar2;
          fVar2 = local_12c;
          if (local_12c < pfVar14[5]) {
            fVar2 = pfVar14[5];
          }
          pfVar14[5] = fVar2;
          fVar2 = local_128;
          if (local_128 < pfVar14[6]) {
            fVar2 = pfVar14[6];
          }
          pfVar14[6] = fVar2;
          fVar2 = local_124;
          if (local_124 < pfVar14[7]) {
            fVar2 = pfVar14[7];
          }
          pfVar14[7] = fVar2;
          fVar2 = (*local_18[0] + local_18[0][4]) - (local_140 + local_130);
          fVar7 = (local_18[0][1] + local_18[0][5]) - (local_13c + local_12c);
          fVar4 = (local_18[0][2] + local_18[0][6]) - (local_138 + local_128);
          fVar5 = (*local_18[1] + local_18[1][4]) - (local_140 + local_130);
          fVar6 = (local_18[1][1] + local_18[1][5]) - (local_13c + local_12c);
          fVar3 = (local_18[1][2] + local_18[1][6]) - (local_138 + local_128);
          pfVar14 = local_18[(fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3) *
                             ((local_18[1][5] - local_18[1][1]) + (local_12c - local_13c) +
                              (local_18[1][4] - *local_18[1]) + (local_130 - local_140) +
                             (local_18[1][6] - local_18[1][2]) + (local_128 - local_138)) <
                             ((local_18[0][5] - local_18[0][1]) + (local_12c - local_13c) +
                              (local_18[0][4] - *local_18[0]) + (local_130 - local_140) +
                             (local_18[0][6] - local_18[0][2]) + (local_128 - local_138)) *
                             (fVar4 * fVar4 + fVar2 * fVar2 + fVar7 * fVar7)];
        } while (pfVar14[9] != 0.0);
        iVar17 = local_f4;
      }
      if (pfVar14[8] == 0.0) {
        in_ECX[6] = (int)fVar1;
      }
      else {
        iVar8 = *in_ECX;
        *(float *)(iVar8 + 0x24 +
                  ((uint)(*(int *)(iVar8 + 0x28 + (int)pfVar14[8] * 0x30) ==
                         ((int)pfVar14 - iVar8) / 0x30) + (int)pfVar14[8] * 0xc) * 4) = fVar1;
        iVar17 = local_f4;
      }
      pfVar9[8] = pfVar14[8];
      pfVar9[9] = (float)(((int)pfVar14 - *in_ECX) / 0x30);
      pfVar9[10] = param_1;
      pfVar14[8] = fVar1;
      *(float *)(iVar17 + 0x20 + *in_ECX) = fVar1;
      fVar1 = pfVar14[1];
      fVar2 = pfVar14[2];
      fVar3 = pfVar14[3];
      fVar4 = pfVar14[4];
      fVar5 = pfVar14[5];
      fVar6 = pfVar14[6];
      fVar7 = pfVar14[7];
      if (*pfVar14 <= local_140) {
        local_140 = *pfVar14;
      }
      *pfVar9 = local_140;
      if (fVar1 <= local_13c) {
        local_13c = fVar1;
      }
      pfVar9[1] = local_13c;
      if (fVar2 <= local_138) {
        local_138 = fVar2;
      }
      pfVar9[2] = local_138;
      if (fVar3 <= local_134) {
        local_134 = fVar3;
      }
      pfVar9[3] = local_134;
      if (local_130 < fVar4) {
        local_130 = fVar4;
      }
      pfVar9[4] = local_130;
      if (local_12c < fVar5) {
        local_12c = fVar5;
      }
      pfVar9[5] = local_12c;
      if (local_128 < fVar6) {
        local_128 = fVar6;
      }
      pfVar9[6] = local_128;
      if (local_124 < fVar7) {
        local_124 = fVar7;
      }
      pfVar9[7] = local_124;
      return;
    }
  }
  return;
}

