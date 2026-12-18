// rea decompile_all
// name: FUN_00ccaa10
// address: 0xccaa10
// body: available
// range: 0xccaa10-0xccb5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ccaa10(float param_1,float *param_2)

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
  uint uVar10;
  int *piVar11;
  int *in_ECX;
  int iVar12;
  int iVar13;
  float *pfVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint local_150;
  undefined1 local_140 [4];
  int local_13c;
  float local_138;
  float local_134;
  float local_130;
  int local_12c;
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
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  uint local_d8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float *local_18 [5];
  
  if (param_1 == (float)in_ECX[6]) {
    in_ECX[6] = 0;
  }
  else {
    iVar13 = *in_ECX;
    iVar17 = (int)param_1 * 0x30 + iVar13;
    iVar8 = *(int *)((int)param_1 * 0x30 + 0x20 + iVar13) * 0x30 + iVar13;
    iVar12 = *(int *)(iVar8 + (10 - (uint)(*(float *)(iVar8 + 0x28) == param_1)) * 4) * 0x30 +
             iVar13;
    if (*(int *)(iVar8 + 0x20) == 0) {
      iVar8 = in_ECX[6];
      *(int *)(iVar13 + iVar8 * 0x30) = in_ECX[3];
      in_ECX[3] = iVar8;
      in_ECX[6] = (iVar12 - *in_ECX) / 0x30;
      *(undefined4 *)(iVar12 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar12 + 0x20) = *(undefined4 *)(iVar8 + 0x20);
      *(int *)(*in_ECX + 0x24 +
              ((uint)(*(int *)(*in_ECX + 0x28 + *(int *)(iVar8 + 0x20) * 0x30) ==
                     *(int *)(iVar17 + 0x20)) + *(int *)(iVar8 + 0x20) * 0xc) * 4) =
           (iVar12 - *in_ECX) / 0x30;
      iVar13 = *(int *)(iVar17 + 0x20);
      *(int *)(*in_ECX + iVar13 * 0x30) = in_ECX[3];
      in_ECX[3] = iVar13;
      iVar13 = *in_ECX;
      iVar8 = *(int *)(iVar12 + 0x20) * 0x30 + iVar13;
      do {
        iVar12 = *(int *)(iVar8 + 0x20);
        local_12c = (iVar8 - iVar13) / 0x30;
        pfVar9 = (float *)(local_12c * 0x30 + iVar13);
        iVar8 = *(int *)(local_12c * 0x30 + 0x24 + iVar13) * 0x30;
        local_100 = *(float *)(iVar8 + iVar13);
        iVar8 = iVar8 + iVar13;
        local_fc = *(float *)(iVar8 + 4);
        local_f8 = *(float *)(iVar8 + 8);
        local_f4 = *(float *)(iVar8 + 0xc);
        local_f0 = *(float *)(iVar8 + 0x10);
        local_ec = *(float *)(iVar8 + 0x14);
        local_e8 = *(float *)(iVar8 + 0x18);
        local_e4 = *(float *)(iVar8 + 0x1c);
        local_c0 = *(float *)((int)pfVar9[10] * 0x30 + iVar13);
        iVar13 = (int)pfVar9[10] * 0x30 + iVar13;
        local_bc = *(float *)(iVar13 + 4);
        local_b8 = *(float *)(iVar13 + 8);
        local_b4 = *(float *)(iVar13 + 0xc);
        local_b0 = *(float *)(iVar13 + 0x10);
        local_ac = *(float *)(iVar13 + 0x14);
        local_a8 = *(float *)(iVar13 + 0x18);
        local_a4 = *(float *)(iVar13 + 0x1c);
        fVar1 = local_c0;
        if (local_100 <= local_c0) {
          fVar1 = local_100;
        }
        fVar2 = local_bc;
        if (local_fc <= local_bc) {
          fVar2 = local_fc;
        }
        local_138 = local_b8;
        if (local_f8 <= local_b8) {
          local_138 = local_f8;
        }
        local_134 = local_b4;
        if (local_f4 <= local_b4) {
          local_134 = local_f4;
        }
        local_130 = local_b0;
        if (local_b0 < local_f0) {
          local_130 = local_f0;
        }
        local_128 = local_ac;
        if (local_ac < local_ec) {
          local_128 = local_ec;
        }
        fVar3 = local_a8;
        if (local_a8 < local_e8) {
          fVar3 = local_e8;
        }
        local_124 = local_a4;
        if (local_a4 < local_e4) {
          local_124 = local_e4;
        }
        *pfVar9 = fVar1;
        pfVar9[1] = fVar2;
        pfVar9[2] = local_138;
        pfVar9[3] = local_134;
        pfVar9[4] = local_130;
        pfVar9[5] = local_128;
        pfVar9[6] = fVar3;
        pfVar9[7] = local_124;
        local_150 = (uint)(fVar1 <= *param_2);
        if (param_2[1] < fVar2) {
          uVar18 = 0;
        }
        else {
          uVar18 = 2;
        }
        if (param_2[2] < local_138) {
          uVar16 = 0;
        }
        else {
          uVar16 = 4;
        }
        if (param_2[3] < local_134) {
          uVar10 = 0;
        }
        else {
          uVar10 = 8;
        }
        local_d8 = uVar10 | uVar16 | uVar18 | local_150;
        local_150._0_1_ = 2;
        if (local_128 < param_2[5]) {
          local_150._0_1_ = 0;
        }
        if (fVar3 < param_2[6]) {
          bVar15 = 0;
        }
        else {
          bVar15 = 4;
        }
        if ((byte)((bVar15 | (byte)local_150 | param_2[4] <= local_130) & (byte)local_d8) == 7)
        goto LAB_00ccae3c;
        if (iVar12 == 0) break;
        iVar13 = *in_ECX;
        iVar8 = iVar12 * 0x30 + iVar13;
      } while (iVar8 != 0);
    }
  }
  local_12c = in_ECX[6];
LAB_00ccae3c:
  iVar13 = *in_ECX;
  local_13c = (int)param_1 * 0x30;
  *(float *)(iVar13 + local_13c) = *param_2;
  iVar13 = iVar13 + local_13c;
  *(float *)(iVar13 + 4) = param_2[1];
  *(float *)(iVar13 + 8) = param_2[2];
  *(float *)(iVar13 + 0xc) = param_2[3];
  *(float *)(iVar13 + 0x10) = param_2[4];
  *(float *)(iVar13 + 0x14) = param_2[5];
  *(float *)(iVar13 + 0x18) = param_2[6];
  *(float *)(iVar13 + 0x1c) = param_2[7];
  local_120 = *(float *)(*in_ECX + local_13c);
  iVar13 = *in_ECX + local_13c;
  local_11c = *(float *)(iVar13 + 4);
  local_118 = *(float *)(iVar13 + 8);
  local_114 = *(float *)(iVar13 + 0xc);
  local_110 = *(float *)(iVar13 + 0x10);
  local_10c = *(float *)(iVar13 + 0x14);
  local_108 = *(float *)(iVar13 + 0x18);
  local_104 = *(float *)(iVar13 + 0x1c);
  if (local_12c == 0) {
    in_ECX[6] = (int)param_1;
    *(undefined4 *)(iVar13 + 0x20) = 0;
  }
  else if ((in_ECX[3] != 0) || (piVar11 = (int *)FUN_00a8a120(local_140,1), *piVar11 == 0)) {
    fVar1 = (float)in_ECX[3];
    iVar13 = *in_ECX;
    in_ECX[3] = *(int *)(iVar13 + (int)fVar1 * 0x30);
    pfVar14 = (float *)(local_12c * 0x30 + iVar13);
    pfVar9 = (float *)(iVar13 + (int)fVar1 * 0x30);
    if (pfVar14[9] != 0.0) {
      do {
        local_18[0] = (float *)((int)pfVar14[9] * 0x30 + *in_ECX);
        local_18[1] = (float *)((int)pfVar14[10] * 0x30 + *in_ECX);
        fVar2 = local_120;
        if (*pfVar14 <= local_120) {
          fVar2 = *pfVar14;
        }
        *pfVar14 = fVar2;
        fVar2 = local_11c;
        if (pfVar14[1] <= local_11c) {
          fVar2 = pfVar14[1];
        }
        pfVar14[1] = fVar2;
        fVar2 = local_118;
        if (pfVar14[2] <= local_118) {
          fVar2 = pfVar14[2];
        }
        pfVar14[2] = fVar2;
        fVar2 = local_114;
        if (pfVar14[3] <= local_114) {
          fVar2 = pfVar14[3];
        }
        pfVar14[3] = fVar2;
        fVar2 = local_110;
        if (local_110 < pfVar14[4]) {
          fVar2 = pfVar14[4];
        }
        pfVar14[4] = fVar2;
        fVar2 = local_10c;
        if (local_10c < pfVar14[5]) {
          fVar2 = pfVar14[5];
        }
        pfVar14[5] = fVar2;
        fVar2 = local_108;
        if (local_108 < pfVar14[6]) {
          fVar2 = pfVar14[6];
        }
        pfVar14[6] = fVar2;
        fVar2 = local_104;
        if (local_104 < pfVar14[7]) {
          fVar2 = pfVar14[7];
        }
        pfVar14[7] = fVar2;
        fVar2 = (*local_18[0] + local_18[0][4]) - (local_110 + local_120);
        fVar7 = (local_18[0][1] + local_18[0][5]) - (local_10c + local_11c);
        fVar4 = (local_18[0][2] + local_18[0][6]) - (local_118 + local_108);
        fVar5 = (*local_18[1] + local_18[1][4]) - (local_110 + local_120);
        fVar6 = (local_18[1][1] + local_18[1][5]) - (local_10c + local_11c);
        fVar3 = (local_18[1][2] + local_18[1][6]) - (local_118 + local_108);
        pfVar14 = local_18[(fVar6 * fVar6 + fVar5 * fVar5 + fVar3 * fVar3) *
                           ((local_18[1][5] - local_18[1][1]) + (local_10c - local_11c) +
                            (local_18[1][4] - *local_18[1]) + (local_110 - local_120) +
                           (local_18[1][6] - local_18[1][2]) + (local_108 - local_118)) <
                           ((local_18[0][5] - local_18[0][1]) + (local_10c - local_11c) +
                            (local_18[0][4] - *local_18[0]) + (local_110 - local_120) +
                           (local_18[0][6] - local_18[0][2]) + (local_108 - local_118)) *
                           (fVar4 * fVar4 + fVar2 * fVar2 + fVar7 * fVar7)];
      } while (pfVar14[9] != 0.0);
    }
    if (pfVar14[8] == 0.0) {
      in_ECX[6] = (int)fVar1;
    }
    else {
      iVar13 = *in_ECX;
      *(float *)(iVar13 + 0x24 +
                ((uint)(*(int *)(iVar13 + 0x28 + (int)pfVar14[8] * 0x30) ==
                       ((int)pfVar14 - iVar13) / 0x30) + (int)pfVar14[8] * 0xc) * 4) = fVar1;
    }
    pfVar9[8] = pfVar14[8];
    iVar13 = *in_ECX;
    pfVar9[10] = param_1;
    pfVar9[9] = (float)(((int)pfVar14 - iVar13) / 0x30);
    pfVar14[8] = fVar1;
    *(float *)(local_13c + 0x20 + *in_ECX) = fVar1;
    fVar1 = pfVar14[1];
    fVar2 = pfVar14[2];
    fVar3 = pfVar14[3];
    fVar4 = pfVar14[4];
    fVar5 = pfVar14[5];
    fVar6 = pfVar14[6];
    fVar7 = pfVar14[7];
    if (*pfVar14 <= local_120) {
      local_120 = *pfVar14;
    }
    *pfVar9 = local_120;
    if (fVar1 <= local_11c) {
      local_11c = fVar1;
    }
    pfVar9[1] = local_11c;
    if (fVar2 <= local_118) {
      local_118 = fVar2;
    }
    pfVar9[2] = local_118;
    if (fVar3 <= local_114) {
      local_114 = fVar3;
    }
    pfVar9[3] = local_114;
    if (local_110 < fVar4) {
      local_110 = fVar4;
    }
    pfVar9[4] = local_110;
    if (local_10c < fVar5) {
      local_10c = fVar5;
    }
    pfVar9[5] = local_10c;
    if (local_108 < fVar6) {
      local_108 = fVar6;
    }
    pfVar9[6] = local_108;
    if (local_104 < fVar7) {
      local_104 = fVar7;
    }
    pfVar9[7] = local_104;
    return;
  }
  return;
}

