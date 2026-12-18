// rea decompile_all
// name: FUN_00e8faf0
// address: 0xe8faf0
// body: available
// range: 0xe8faf0-0xe90c69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e8faf0(undefined4 *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float *pfVar13;
  bool bVar14;
  float fVar15;
  int iVar16;
  int in_ECX;
  undefined4 uVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  float local_168;
  float local_164;
  float local_160 [4];
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_134;
  float local_130 [4];
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110 [4];
  float local_100 [4];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_28;
  float local_1c;
  float local_18;
  
  local_164 = -NAN;
  switch(*(undefined4 *)(in_ECX + 0x70)) {
  case 0:
    break;
  case 1:
    goto LAB_00e8fd01;
  case 2:
    goto switchD_00e8fb1d_caseD_2;
  case 3:
    goto switchD_00e8fb1d_caseD_3;
  case 4:
    goto switchD_00e8fb1d_caseD_4;
  default:
    *param_3 = 7;
    *param_1 = 1;
    return;
  }
  while( true ) {
    local_160[0] = -*(float *)(in_ECX + 0x30);
    local_160[1] = -*(float *)(in_ECX + 0x34);
    local_160[2] = -*(float *)(in_ECX + 0x38);
    local_160[3] = -*(float *)(in_ECX + 0x3c);
    fVar18 = *(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
             *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
             *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34);
    fVar20 = *(float *)(in_ECX + 0x54);
    if ((!NAN(fVar18) && !NAN(fVar20)) && fVar18 < fVar20 != (fVar18 == fVar20)) {
      local_160[0] = DAT_01b057a0;
      local_160[1] = DAT_01b057a4;
      local_160[2] = DAT_01b057a8;
      local_160[3] = DAT_01b057ac;
    }
    FUN_00ec4920(local_160,&local_f0);
    pfVar11 = *(float **)(in_ECX + 0x6c);
    *pfVar11 = local_f0;
    pfVar11[1] = local_ec;
    pfVar11[2] = local_e8;
    pfVar11[3] = local_e4;
    pfVar11 = *(float **)(in_ECX + 100);
    *pfVar11 = local_e0;
    pfVar11[1] = local_dc;
    pfVar11[2] = local_d8;
    pfVar11[3] = local_d4;
    puVar12 = *(undefined4 **)(in_ECX + 0x68);
    *puVar12 = local_d0;
    puVar12[1] = local_cc;
    puVar12[2] = local_c8;
    puVar12[3] = local_c4;
    pfVar11 = *(float **)(in_ECX + 0x6c);
    *(undefined4 *)(in_ECX + 0x70) = 1;
    fVar18 = pfVar11[2] * pfVar11[2] + *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1];
    fVar20 = *(float *)(in_ECX + 0x54);
    if ((!NAN(fVar18) && !NAN(fVar20)) && fVar18 < fVar20 != (fVar18 == fVar20)) {
      pfVar11 = *(float **)(in_ECX + 0x6c);
      local_164 = pfVar11[2] * pfVar11[2] + *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1];
      if (0.0 < local_164) {
        local_164 = SQRT(local_164);
      }
      else {
        local_164 = 0.0;
      }
      param_2[8] = local_e0;
      param_2[9] = local_dc;
      param_2[10] = local_d8;
      param_2[0xb] = local_d4;
      fVar20 = local_160[2] * local_160[2] +
               local_160[1] * local_160[1] + local_160[0] * local_160[0];
      if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
        fVar18 = fVar20 * 0.5;
        fVar20 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
        fVar20 = fVar20 * 1.5 - fVar20 * fVar18 * fVar20 * fVar20;
        fVar20 = fVar20 * 1.5 - fVar20 * fVar18 * fVar20 * fVar20;
        fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar18;
      }
      else {
        fVar20 = 0.0;
      }
      param_2[4] = fVar20 * local_160[0];
      param_2[5] = fVar20 * local_160[1];
      param_2[6] = local_160[2] * fVar20;
      param_2[7] = fVar20 * local_160[3];
      *param_2 = local_164;
      *param_3 = 1;
      *param_1 = 1;
      return;
    }
    local_164 = 0.0;
LAB_00e8fd01:
    while( true ) {
      pfVar11 = *(float **)(in_ECX + 0x6c);
      fVar18 = pfVar11[2] * pfVar11[2] + *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1];
      fVar20 = *(float *)(in_ECX + 0x54);
      if ((!NAN(fVar18) && !NAN(fVar20)) && fVar18 < fVar20 != (fVar18 == fVar20)) break;
      pfVar11 = *(float **)(in_ECX + 0x6c);
      local_164 = 1.4013e-45;
      FUN_00ec4920(pfVar11,&local_f0);
      pfVar13 = *(float **)(in_ECX + 0x6c);
      local_110[0] = local_f0 - *pfVar13;
      local_110[1] = local_ec - pfVar13[1];
      local_110[2] = local_e8 - pfVar13[2];
      local_50 = -*pfVar11;
      local_4c = -pfVar11[1];
      local_48 = -pfVar11[2];
      local_44 = -pfVar11[3];
      FUN_00ec4920(&local_50,&local_b0);
      pfVar11 = *(float **)(in_ECX + 0x6c);
      fVar18 = local_110[2] * local_110[2] +
               local_110[1] * local_110[1] + local_110[0] * local_110[0];
      fVar20 = (local_a8 - pfVar11[2]) * (local_a8 - pfVar11[2]) +
               (local_b0 - *pfVar11) * (local_b0 - *pfVar11) +
               (local_ac - pfVar11[1]) * (local_ac - pfVar11[1]);
      if ((NAN(fVar20) || NAN(fVar18)) || fVar20 < fVar18 == (fVar20 == fVar18)) {
        pfVar11[4] = local_b0;
        pfVar11[5] = local_ac;
        pfVar11[6] = local_a8;
        pfVar11[7] = local_a4;
        iVar16 = *(int *)(in_ECX + 100);
        *(undefined4 *)(iVar16 + 0x10) = local_a0;
        *(undefined4 *)(iVar16 + 0x14) = local_9c;
        *(undefined4 *)(iVar16 + 0x18) = local_98;
        *(undefined4 *)(iVar16 + 0x1c) = local_94;
        iVar16 = *(int *)(in_ECX + 0x68);
        *(undefined4 *)(iVar16 + 0x10) = local_90;
        *(undefined4 *)(iVar16 + 0x14) = local_8c;
        *(undefined4 *)(iVar16 + 0x18) = local_88;
        uVar17 = local_84;
      }
      else {
        pfVar11[4] = local_f0;
        pfVar11[5] = local_ec;
        pfVar11[6] = local_e8;
        pfVar11[7] = local_e4;
        iVar16 = *(int *)(in_ECX + 100);
        *(float *)(iVar16 + 0x10) = local_e0;
        *(float *)(iVar16 + 0x14) = local_dc;
        *(float *)(iVar16 + 0x18) = local_d8;
        *(float *)(iVar16 + 0x1c) = local_d4;
        iVar16 = *(int *)(in_ECX + 0x68);
        *(undefined4 *)(iVar16 + 0x10) = local_d0;
        *(undefined4 *)(iVar16 + 0x14) = local_cc;
        *(undefined4 *)(iVar16 + 0x18) = local_c8;
        uVar17 = local_c4;
      }
      *(undefined4 *)(iVar16 + 0x1c) = uVar17;
      *(undefined4 *)(in_ECX + 0x70) = 2;
switchD_00e8fb1d_caseD_2:
      while( true ) {
        fVar18 = 0.0;
        pfVar11 = *(float **)(in_ECX + 0x6c);
        fVar1 = (*pfVar11 - pfVar11[4]) * (*pfVar11 - pfVar11[4]) +
                (pfVar11[1] - pfVar11[5]) * (pfVar11[1] - pfVar11[5]) +
                (pfVar11[2] - pfVar11[6]) * (pfVar11[2] - pfVar11[6]);
        fVar20 = *(float *)(in_ECX + 0x54);
        if ((!NAN(fVar1) && !NAN(fVar20)) && fVar1 < fVar20 != (fVar1 == fVar20)) break;
        pfVar11 = *(float **)(in_ECX + 0x6c);
        local_100[0] = *pfVar11 - pfVar11[4];
        local_164 = 2.8026e-45;
        local_100[1] = pfVar11[1] - pfVar11[5];
        local_100[2] = pfVar11[2] - pfVar11[6];
        local_100[3] = pfVar11[3] - pfVar11[7];
        fVar20 = ABS(local_100[0]);
        bVar14 = fVar20 <= ABS(local_100[1]);
        if (!bVar14) {
          fVar20 = ABS(local_100[1]);
        }
        uVar19 = 2;
        if (ABS(local_100[2]) < fVar20) {
          uVar19 = (uint)!bVar14;
        }
        local_130[0] = 0.0;
        local_130[1] = 0.0;
        local_130[2] = 0.0;
        local_130[bVar14] = local_100[uVar19];
        local_130[uVar19] = -local_100[bVar14];
        local_150 = local_130[2] * local_100[1] - local_130[1] * local_100[2];
        local_14c = local_130[0] * local_100[2] - local_100[0] * local_130[2];
        local_148 = local_100[0] * local_130[1] - local_130[0] * local_100[1];
        local_134 = local_130[2] * local_130[2] +
                    local_130[1] * local_130[1] + local_130[0] * local_130[0];
        if (NAN(local_134) || local_134 < 0.0 == (local_134 == 0.0)) {
          fVar1 = local_134 * 0.5;
          local_64 = (float)(0x5f375a86U - ((int)local_134 >> 1) &
                            (int)local_134 + 0x7f800000 >> 0x1f);
          fVar20 = local_64 * 1.5 - local_64 * fVar1 * local_64 * local_64;
          fVar20 = fVar20 * 1.5 - fVar20 * fVar1 * fVar20 * fVar20;
          local_130[3] = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar1;
        }
        else {
          local_130[3] = fVar18;
          local_134 = ABS(local_100[2]);
        }
        local_130[0] = local_130[3] * local_130[0];
        local_130[1] = local_130[3] * local_130[1];
        local_130[2] = local_130[3] * local_130[2];
        local_130[3] = local_130[3] * 0.0;
        fVar20 = local_148 * local_148 + local_14c * local_14c + local_150 * local_150;
        if (NAN(fVar20) || fVar20 < 0.0 == (fVar20 == 0.0)) {
          fVar1 = fVar20 * 0.5;
          local_60 = (float)(0x5f375a86U - ((int)fVar20 >> 1) & (int)fVar20 + 0x7f800000 >> 0x1f);
          fVar18 = local_60 * 1.5 - local_60 * fVar1 * local_60 * local_60;
          fVar18 = fVar18 * 1.5 - fVar18 * fVar1 * fVar18 * fVar18;
          fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar1;
          local_134 = fVar20;
        }
        else {
        }
        local_150 = fVar18 * local_150;
        local_14c = fVar18 * local_14c;
        local_148 = fVar18 * local_148;
        local_144 = fVar18 * 0.0;
        FUN_00ec49b0(&local_5c,local_130,pfVar11,&local_b0);
        FUN_00ec49b0(&local_54,&local_150,*(undefined4 *)(in_ECX + 0x6c),&local_f0);
        iVar16 = *(int *)(in_ECX + 0x6c);
        if (local_5c <= local_54) {
          *(float *)(iVar16 + 0x20) = local_f0;
          *(float *)(iVar16 + 0x24) = local_ec;
          *(float *)(iVar16 + 0x28) = local_e8;
          *(float *)(iVar16 + 0x2c) = local_e4;
          iVar16 = *(int *)(in_ECX + 100);
          *(float *)(iVar16 + 0x20) = local_e0;
          *(float *)(iVar16 + 0x24) = local_dc;
          *(float *)(iVar16 + 0x28) = local_d8;
          *(float *)(iVar16 + 0x2c) = local_d4;
          iVar16 = *(int *)(in_ECX + 0x68);
          *(undefined4 *)(iVar16 + 0x20) = local_d0;
          *(undefined4 *)(iVar16 + 0x24) = local_cc;
          *(undefined4 *)(iVar16 + 0x28) = local_c8;
          uVar17 = local_c4;
        }
        else {
          *(float *)(iVar16 + 0x20) = local_b0;
          *(float *)(iVar16 + 0x24) = local_ac;
          *(float *)(iVar16 + 0x28) = local_a8;
          *(float *)(iVar16 + 0x2c) = local_a4;
          iVar16 = *(int *)(in_ECX + 100);
          *(undefined4 *)(iVar16 + 0x20) = local_a0;
          *(undefined4 *)(iVar16 + 0x24) = local_9c;
          *(undefined4 *)(iVar16 + 0x28) = local_98;
          *(undefined4 *)(iVar16 + 0x2c) = local_94;
          iVar16 = *(int *)(in_ECX + 0x68);
          *(undefined4 *)(iVar16 + 0x20) = local_90;
          *(undefined4 *)(iVar16 + 0x24) = local_8c;
          *(undefined4 *)(iVar16 + 0x28) = local_88;
          uVar17 = local_84;
        }
        *(undefined4 *)(iVar16 + 0x2c) = uVar17;
        *(undefined4 *)(in_ECX + 0x70) = 3;
switchD_00e8fb1d_caseD_3:
        while( true ) {
          fVar20 = 0.0;
          pfVar11 = *(float **)(in_ECX + 0x6c);
          local_40 = pfVar11[4] - pfVar11[8];
          local_3c = pfVar11[5] - pfVar11[9];
          local_120 = (pfVar11[6] - pfVar11[10]) * (pfVar11[1] - pfVar11[5]) -
                      local_3c * (pfVar11[2] - pfVar11[6]);
          local_11c = local_40 * (pfVar11[2] - pfVar11[6]) -
                      (*pfVar11 - pfVar11[4]) * (pfVar11[6] - pfVar11[10]);
          local_118 = (*pfVar11 - pfVar11[4]) * local_3c - local_40 * (pfVar11[1] - pfVar11[5]);
          local_114 = 0.0;
          if (local_118 * local_118 + local_11c * local_11c + local_120 * local_120 == 0.0) break;
          local_164 = 4.2039e-45;
          fVar18 = local_118 * local_118 + local_11c * local_11c + local_120 * local_120;
          if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
            fVar1 = fVar18 * 0.5;
            local_58 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
            fVar20 = local_58 * 1.5 - local_58 * fVar1 * local_58 * local_58;
            fVar20 = fVar20 * 1.5 - fVar20 * fVar1 * fVar20 * fVar20;
            fVar20 = fVar20 * 1.5 - fVar20 * fVar20 * fVar20 * fVar1;
            local_134 = fVar18;
          }
          else {
          }
          local_120 = fVar20 * local_120;
          local_11c = fVar20 * local_11c;
          local_118 = fVar20 * local_118;
          local_114 = fVar20 * 0.0;
          FUN_00ec49b0(&local_168,&local_120,*(undefined4 *)(in_ECX + 0x6c),&local_b0);
          if (local_168 < *(float *)(in_ECX + 0x40)) {
            *param_2 = 0.0;
            param_2[4] = local_120;
            param_2[5] = local_11c;
            param_2[6] = local_118;
            param_2[7] = local_114;
            pfVar11 = *(float **)(in_ECX + 0x6c);
            fVar3 = (pfVar11[10] - pfVar11[2]) * (pfVar11[5] - pfVar11[1]) -
                    (pfVar11[9] - pfVar11[1]) * (pfVar11[6] - pfVar11[2]);
            fVar2 = (pfVar11[6] - pfVar11[2]) * (pfVar11[8] - *pfVar11) -
                    (pfVar11[10] - pfVar11[2]) * (pfVar11[4] - *pfVar11);
            fVar20 = (pfVar11[9] - pfVar11[1]) * (pfVar11[4] - *pfVar11) -
                     (pfVar11[5] - pfVar11[1]) * (pfVar11[8] - *pfVar11);
            fVar7 = *pfVar11 - DAT_01b055e0;
            fVar4 = pfVar11[1] - DAT_01b055e4;
            fVar8 = pfVar11[2] - DAT_01b055e8;
            fVar6 = pfVar11[4] - DAT_01b055e0;
            fVar5 = pfVar11[5] - DAT_01b055e4;
            fVar9 = pfVar11[6] - DAT_01b055e8;
            fVar18 = pfVar11[8] - DAT_01b055e0;
            fVar10 = pfVar11[9] - DAT_01b055e4;
            fVar15 = pfVar11[10] - DAT_01b055e8;
            fVar1 = (fVar18 * fVar2 - fVar10 * fVar3) * fVar9 +
                    (fVar15 * fVar3 - fVar20 * fVar18) * fVar5 +
                    (fVar10 * fVar20 - fVar15 * fVar2) * fVar6;
            fVar18 = (fVar2 * fVar7 - fVar4 * fVar3) * fVar15 +
                     (fVar8 * fVar3 - fVar20 * fVar7) * fVar10 +
                     (fVar4 * fVar20 - fVar8 * fVar2) * fVar18;
            fVar2 = fVar4 * (fVar9 * fVar3 - fVar20 * fVar6) +
                    (fVar5 * fVar20 - fVar9 * fVar2) * fVar7 +
                    (fVar2 * fVar6 - fVar5 * fVar3) * fVar8;
            fVar3 = fVar18 + fVar1 + fVar2;
            fVar20 = 0.0;
            if (fVar3 != 0.0) {
              fVar20 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                              0x7f000000U - (int)fVar3);
              fVar20 = (2.0 - fVar20 * fVar3) * fVar20;
              fVar20 = (2.0 - fVar20 * fVar3) * fVar20;
              fVar20 = fVar20 * (2.0 - fVar20 * fVar3);
            }
            pfVar11 = *(float **)(in_ECX + 100);
            fVar1 = fVar20 * fVar1;
            fVar18 = fVar18 * fVar20;
            fVar20 = fVar20 * fVar2;
            fVar2 = pfVar11[1];
            fVar3 = pfVar11[2];
            fVar4 = pfVar11[3];
            fVar5 = pfVar11[5];
            fVar6 = pfVar11[6];
            fVar7 = pfVar11[7];
            fVar8 = pfVar11[9];
            fVar9 = pfVar11[10];
            fVar10 = pfVar11[0xb];
            param_2[8] = fVar20 * pfVar11[8] + pfVar11[4] * fVar18 + *pfVar11 * fVar1;
            param_2[9] = fVar8 * fVar20 + fVar5 * fVar18 + fVar2 * fVar1;
            param_2[10] = fVar9 * fVar20 + fVar6 * fVar18 + fVar3 * fVar1;
            param_2[0xb] = fVar20 * fVar10 + fVar7 * fVar18 + fVar4 * fVar1;
            *param_3 = 1;
            *param_1 = 1;
            return;
          }
          iVar16 = *(int *)(in_ECX + 0x6c);
          *(float *)(iVar16 + 0x30) = local_b0;
          *(float *)(iVar16 + 0x34) = local_ac;
          *(float *)(iVar16 + 0x38) = local_a8;
          *(float *)(iVar16 + 0x3c) = local_a4;
          iVar16 = *(int *)(in_ECX + 100);
          *(undefined4 *)(iVar16 + 0x30) = local_a0;
          *(undefined4 *)(iVar16 + 0x34) = local_9c;
          *(undefined4 *)(iVar16 + 0x38) = local_98;
          *(undefined4 *)(iVar16 + 0x3c) = local_94;
          iVar16 = *(int *)(in_ECX + 0x68);
          *(undefined4 *)(iVar16 + 0x30) = local_90;
          *(undefined4 *)(iVar16 + 0x34) = local_8c;
          *(undefined4 *)(iVar16 + 0x38) = local_88;
          *(undefined4 *)(iVar16 + 0x3c) = local_84;
          *(undefined4 *)(in_ECX + 0x70) = 4;
switchD_00e8fb1d_caseD_4:
          pfVar11 = *(float **)(in_ECX + 0x6c);
          local_1c = pfVar11[5] - pfVar11[9];
          local_18 = pfVar11[6] - pfVar11[10];
          fVar2 = local_18 * (pfVar11[1] - pfVar11[5]) - local_1c * (pfVar11[2] - pfVar11[6]);
          fVar1 = (pfVar11[2] - pfVar11[6]) * (pfVar11[4] - pfVar11[8]) -
                  local_18 * (*pfVar11 - pfVar11[4]);
          fVar20 = local_1c * (*pfVar11 - pfVar11[4]) -
                   (pfVar11[1] - pfVar11[5]) * (pfVar11[4] - pfVar11[8]);
          local_28 = pfVar11[0xe] - pfVar11[2];
          fVar18 = local_28 * fVar20 +
                   (pfVar11[0xd] - pfVar11[1]) * fVar1 + fVar2 * (pfVar11[0xc] - *pfVar11);
          if ((fVar2 * fVar2 + fVar1 * fVar1 + fVar20 * fVar20) * *(float *)(in_ECX + 0x54) <
              fVar18 * fVar18) {
            *param_3 = 1;
            *param_1 = 0;
            return;
          }
          if (2 < (int)local_164) goto LAB_00e90c15;
          *(undefined4 *)(in_ECX + 0x70) = 3;
        }
        if (1 < (int)local_164) {
          pfVar11 = *(float **)(in_ECX + 0x6c);
          local_110[0] = *pfVar11 - pfVar11[4];
          local_110[1] = pfVar11[1] - pfVar11[5];
          local_110[2] = pfVar11[2] - pfVar11[6];
          fVar18 = ABS(*pfVar11 - pfVar11[4]);
          fVar1 = ABS(pfVar11[1] - pfVar11[5]);
          bVar14 = fVar18 <= fVar1;
          if (!bVar14) {
            fVar18 = fVar1;
          }
          uVar19 = 2;
          if (ABS(pfVar11[2] - pfVar11[6]) < fVar18) {
            uVar19 = (uint)!bVar14;
          }
          local_160[0] = 0.0;
          local_160[1] = 0.0;
          local_160[2] = 0.0;
          local_160[bVar14] = local_110[uVar19];
          local_160[uVar19] = -local_110[bVar14];
          fVar18 = local_160[2] * local_160[2] +
                   local_160[1] * local_160[1] + local_160[0] * local_160[0];
          if (NAN(fVar18) || fVar18 < 0.0 == (fVar18 == 0.0)) {
            fVar20 = fVar18 * 0.5;
            fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
            fVar18 = fVar18 * 1.5 - fVar18 * fVar20 * fVar18 * fVar18;
            fVar18 = fVar18 * 1.5 - fVar18 * fVar20 * fVar18 * fVar18;
            fVar20 = fVar18 * 1.5 - fVar18 * fVar18 * fVar18 * fVar20;
          }
          param_2[4] = fVar20 * local_160[0];
          param_2[5] = fVar20 * local_160[1];
          param_2[6] = fVar20 * local_160[2];
          param_2[7] = fVar20 * 0.0;
          *param_2 = 0.0;
          pfVar11 = *(float **)(in_ECX + 0x6c);
          pfVar13 = *(float **)(in_ECX + 100);
          fVar8 = ABS(*pfVar11) + ABS(pfVar11[1]) + ABS(pfVar11[2]);
          fVar20 = fVar8 + fVar8 + DAT_01b057f0;
          fVar18 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                          0x7f000000U - (int)fVar20);
          fVar18 = (2.0 - fVar18 * fVar20) * fVar18;
          fVar18 = (2.0 - fVar18 * fVar20) * fVar18;
          fVar8 = fVar18 * (2.0 - fVar18 * fVar20) * fVar8;
          fVar20 = pfVar13[5];
          fVar18 = pfVar13[1];
          fVar1 = pfVar13[6];
          fVar2 = pfVar13[2];
          fVar3 = pfVar13[7];
          fVar4 = pfVar13[3];
          fVar5 = pfVar13[1];
          fVar6 = pfVar13[2];
          fVar7 = pfVar13[3];
          param_2[8] = (pfVar13[4] - *pfVar13) * fVar8 + *pfVar13;
          param_2[9] = fVar8 * (fVar20 - fVar18) + fVar5;
          param_2[10] = (fVar1 - fVar2) * fVar8 + fVar6;
          param_2[0xb] = (fVar3 - fVar4) * fVar8 + fVar7;
          *param_3 = 1;
          *param_1 = 1;
          return;
        }
        *(undefined4 *)(in_ECX + 0x70) = 2;
      }
      if (0 < (int)local_164) {
        *param_3 = 7;
        *param_1 = 1;
        return;
      }
      *(undefined4 *)(in_ECX + 0x70) = 1;
    }
    if (-1 < (int)local_164) break;
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
LAB_00e90c15:
  *param_3 = 7;
  *param_1 = 1;
  return;
}

