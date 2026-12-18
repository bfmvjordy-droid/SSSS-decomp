// rea decompile_all
// name: FUN_00e89650
// address: 0xe89650
// body: available
// range: 0xe89650-0xe8abc4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00e89650(float *param_1,float *param_2,int param_3,float *param_4)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  byte bVar15;
  byte bVar16;
  float *in_ECX;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_110;
  float local_10c;
  float local_70;
  float local_6c;
  float local_68;
  
  if (param_3 == 0) {
    fVar2 = *in_ECX;
    fVar3 = in_ECX[1];
    fVar19 = in_ECX[2];
    fVar10 = param_1[4] - *param_2;
    fVar11 = param_1[5] - param_2[1];
    fVar12 = param_1[6] - param_2[2];
    fVar17 = (param_1[2] - param_2[2]) * param_4[2] +
             (param_1[1] - param_2[1]) * param_4[1] + (*param_1 - *param_2) * *param_4;
    fVar1 = fVar12 * param_4[2] + fVar11 * param_4[1] + fVar10 * *param_4;
    if (fVar1 * fVar17 < 0.0) {
      fVar1 = fVar17 - fVar1;
      fVar22 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar22 = (2.0 - fVar22 * fVar1) * fVar22;
      fVar22 = (2.0 - fVar22 * fVar1) * fVar22;
      fVar17 = fVar22 * (2.0 - fVar22 * fVar1) * fVar17;
      fVar4 = fVar17 * (param_1[4] - *param_1) + *param_1;
      fVar13 = (param_1[5] - param_1[1]) * fVar17 + param_1[1];
      fVar17 = (param_1[6] - param_1[2]) * fVar17 + param_1[2];
      fVar21 = (param_2[10] - param_2[2]) * (param_2[5] - param_2[1]) -
               (param_2[9] - param_2[1]) * (param_2[6] - param_2[2]);
      fVar23 = (param_2[6] - param_2[2]) * (param_2[8] - *param_2) -
               (param_2[10] - param_2[2]) * (param_2[4] - *param_2);
      fVar7 = (param_2[9] - param_2[1]) * (param_2[4] - *param_2) -
              (param_2[5] - param_2[1]) * (param_2[8] - *param_2);
      fVar5 = *param_2 - fVar4;
      fVar8 = param_2[1] - fVar13;
      fVar1 = param_2[2] - fVar17;
      fVar6 = param_2[4] - fVar4;
      fVar9 = param_2[5] - fVar13;
      fVar22 = param_2[6] - fVar17;
      fVar4 = param_2[8] - fVar4;
      fVar13 = param_2[9] - fVar13;
      fVar17 = param_2[10] - fVar17;
      if ((fVar23 * fVar5 - fVar8 * fVar21) * fVar17 +
          (fVar1 * fVar21 - fVar7 * fVar5) * fVar13 + (fVar8 * fVar7 - fVar1 * fVar23) * fVar4 <=
          0.0) {
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if ((fVar9 * fVar7 - fVar22 * fVar23) * fVar5 + (fVar22 * fVar21 - fVar7 * fVar6) * fVar8 +
          (fVar6 * fVar23 - fVar9 * fVar21) * fVar1 <= 0.0) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      if ((byte)(0.0 < (fVar23 * fVar4 - fVar13 * fVar21) * fVar22 +
                       (fVar17 * fVar21 - fVar7 * fVar4) * fVar9 +
                       (fVar13 * fVar7 - fVar17 * fVar23) * fVar6 | bVar15 | bVar16) == 7) {
        return 1;
      }
    }
    fVar17 = param_2[8] - param_2[4];
    fVar5 = param_2[9] - param_2[5];
    fVar9 = param_2[10] - param_2[6];
    fVar22 = *param_2 - param_2[8];
    fVar4 = param_2[1] - param_2[9];
    fVar6 = param_2[2] - param_2[10];
    fVar1 = fVar6 * fVar5 - fVar4 * fVar9;
    fVar13 = fVar9 * fVar22 - fVar6 * fVar17;
    fVar8 = fVar4 * fVar17 - fVar5 * fVar22;
    fVar17 = ((param_1[5] - param_2[5]) * fVar9 - (param_1[6] - param_2[6]) * fVar5) * fVar1 +
             ((param_1[6] - param_2[6]) * fVar17 - fVar9 * (param_1[4] - param_2[4])) * fVar13 +
             ((param_1[4] - param_2[4]) * fVar5 - (param_1[5] - param_2[5]) * fVar17) * fVar8;
    fVar22 = (fVar4 * (param_1[4] - param_2[8]) - (param_1[5] - param_2[9]) * fVar22) * fVar8 +
             ((param_1[6] - param_2[10]) * fVar22 - fVar6 * (param_1[4] - param_2[8])) * fVar13 +
             ((param_1[5] - param_2[9]) * fVar6 - (param_1[6] - param_2[10]) * fVar4) * fVar1;
    fVar1 = (fVar11 * (param_2[6] - param_2[2]) - fVar12 * (param_2[5] - param_2[1])) * fVar1 +
            (fVar12 * (param_2[4] - *param_2) - (param_2[6] - param_2[2]) * fVar10) * fVar13 +
            ((param_2[5] - param_2[1]) * fVar10 - fVar11 * (param_2[4] - *param_2)) * fVar8;
    if (0.0 <= fVar22) {
      bVar16 = 0;
    }
    else {
      bVar16 = 2;
    }
    if (0.0 <= fVar1) {
      bVar15 = 0;
    }
    else {
      bVar15 = 4;
    }
    *in_ECX = fVar17;
    bVar16 = bVar15 | bVar16 | fVar17 < 0.0;
    in_ECX[1] = fVar22;
    in_ECX[2] = fVar1;
    in_ECX[3] = 0.0;
    if (bVar16 == 7) {
      *param_1 = param_1[4];
      param_1[1] = param_1[5];
      param_1[2] = param_1[6];
      param_1[3] = param_1[7];
      return 0;
    }
    if (bVar16 == 6) goto LAB_00e8aba0;
    if (bVar16 != 5) {
      if (bVar16 == 3) {
        return 2;
      }
      if (bVar16 != 1) {
        if (bVar16 == 2) {
          if ((in_ECX[2] - fVar19) * fVar2 <= (*in_ECX - fVar2) * fVar19) {
            return 2;
          }
        }
        else if ((bVar16 == 4) && ((in_ECX[1] - fVar3) * fVar2 < (*in_ECX - fVar2) * fVar3))
        goto LAB_00e8a532;
LAB_00e8aba0:
        *param_2 = param_2[8];
        param_2[1] = param_2[9];
        param_2[2] = param_2[10];
        param_2[3] = param_2[0xb];
        return 2;
      }
      if ((in_ECX[2] - fVar19) * fVar3 < (in_ECX[1] - fVar3) * fVar19) {
        return 2;
      }
    }
  }
  else {
    fVar2 = param_2[4] - param_2[8];
    fVar13 = param_2[5] - param_2[9];
    fVar22 = param_2[6] - param_2[10];
    fVar12 = *param_2 - param_2[8];
    fVar10 = param_2[1] - param_2[9];
    fVar11 = param_2[2] - param_2[10];
    fVar1 = fVar11 * fVar13 - fVar22 * fVar10;
    fVar17 = fVar12 * fVar22 - fVar11 * fVar2;
    fVar3 = fVar2 * fVar10 - fVar12 * fVar13;
    fVar19 = (param_1[2] - param_2[2]) * fVar3 +
             (param_1[1] - param_2[1]) * fVar17 + fVar1 * (*param_1 - *param_2);
    fVar3 = fVar1 * (param_1[4] - *param_2) + (param_1[5] - param_2[1]) * fVar17 +
            (param_1[6] - param_2[2]) * fVar3;
    if (0.0 <= fVar3 * fVar19) {
      if (fVar3 * fVar3 <= fVar19 * fVar19) {
        fVar3 = param_1[4];
        fVar19 = param_1[5];
        fVar17 = param_1[6];
        fVar1 = param_1[7];
      }
      else {
        fVar3 = *param_1;
        fVar19 = param_1[1];
        fVar17 = param_1[2];
        fVar1 = param_1[3];
      }
      fVar8 = param_2[8] - param_2[4];
      fVar4 = param_2[9] - param_2[5];
      fVar9 = param_2[10] - param_2[6];
      local_70 = fVar11 * fVar4 - fVar10 * fVar9;
      local_6c = fVar9 * fVar12 - fVar11 * fVar8;
      local_68 = fVar10 * fVar8 - fVar4 * fVar12;
      fVar9 = ((fVar19 - param_2[5]) * fVar9 - (fVar17 - param_2[6]) * fVar4) * local_70 +
              ((fVar17 - param_2[6]) * fVar8 - fVar9 * (fVar3 - param_2[4])) * local_6c +
              ((fVar3 - param_2[4]) * fVar4 - (fVar19 - param_2[5]) * fVar8) * local_68;
      local_10c = (fVar10 * (fVar3 - param_2[8]) - (fVar19 - param_2[9]) * fVar12) * local_68 +
                  ((fVar17 - param_2[10]) * fVar12 - fVar11 * (fVar3 - param_2[8])) * local_6c +
                  ((fVar19 - param_2[9]) * fVar11 - (fVar17 - param_2[10]) * fVar10) * local_70;
      fVar8 = ((param_2[5] - param_2[1]) * (fVar3 - *param_2) -
              (fVar19 - param_2[1]) * (param_2[4] - *param_2)) * local_68 +
              ((fVar17 - param_2[2]) * (param_2[4] - *param_2) -
              (param_2[6] - param_2[2]) * (fVar3 - *param_2)) * local_6c +
              ((fVar19 - param_2[1]) * (param_2[6] - param_2[2]) -
              (fVar17 - param_2[2]) * (param_2[5] - param_2[1])) * local_70;
      if (0.0 <= local_10c) {
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if (0.0 <= fVar8) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      bVar16 = bVar16 | bVar15 | fVar9 < 0.0;
      local_110 = fVar9;
      if ((bVar16 == 7) &&
         ((in_ECX[10] - in_ECX[0x1a]) * local_68 +
          (in_ECX[9] - in_ECX[0x19]) * local_6c + (in_ECX[8] - in_ECX[0x18]) * local_70 < 0.0)) {
        fVar4 = param_2[1];
        fVar5 = *param_2;
        local_70 = -local_70;
        fVar6 = param_2[2];
        local_6c = -local_6c;
        fVar7 = param_2[3];
        local_68 = -local_68;
        *param_2 = param_2[4];
        param_2[1] = param_2[5];
        param_2[2] = param_2[6];
        param_2[3] = param_2[7];
        param_2[4] = fVar5;
        param_2[5] = fVar4;
        param_2[6] = fVar6;
        param_2[7] = fVar7;
        local_110 = local_10c;
        local_10c = fVar9;
      }
      *param_4 = local_70;
      param_4[1] = local_6c;
      param_4[2] = local_68;
      param_4[3] = 0.0;
      *in_ECX = local_110;
      in_ECX[1] = local_10c;
      in_ECX[2] = fVar8;
      in_ECX[3] = 0.0;
      if (bVar16 == 7) {
        *param_1 = fVar3;
        param_1[1] = fVar19;
        param_1[2] = fVar17;
        param_1[3] = fVar1;
        return 0;
      }
    }
    else {
      fVar3 = fVar19 - fVar3;
      fVar17 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
      fVar17 = (2.0 - fVar17 * fVar3) * fVar17;
      fVar17 = (2.0 - fVar17 * fVar3) * fVar17;
      fVar19 = (2.0 - fVar17 * fVar3) * fVar17 * fVar19;
      fVar4 = fVar19 * (param_1[4] - *param_1) + *param_1;
      fVar1 = (param_1[5] - param_1[1]) * fVar19 + param_1[1];
      fVar3 = (param_1[6] - param_1[2]) * fVar19 + param_1[2];
      fVar21 = (param_2[10] - param_2[2]) * (param_2[5] - param_2[1]) -
               (param_2[9] - param_2[1]) * (param_2[6] - param_2[2]);
      fVar23 = (param_2[6] - param_2[2]) * (param_2[8] - *param_2) -
               (param_2[10] - param_2[2]) * (param_2[4] - *param_2);
      fVar7 = (param_2[9] - param_2[1]) * (param_2[4] - *param_2) -
              (param_2[5] - param_2[1]) * (param_2[8] - *param_2);
      fVar5 = *param_2 - fVar4;
      fVar8 = param_2[1] - fVar1;
      fVar19 = param_2[2] - fVar3;
      fVar6 = param_2[4] - fVar4;
      fVar9 = param_2[5] - fVar1;
      fVar17 = param_2[6] - fVar3;
      fVar4 = param_2[8] - fVar4;
      fVar1 = param_2[9] - fVar1;
      fVar3 = param_2[10] - fVar3;
      if ((fVar23 * fVar5 - fVar8 * fVar21) * fVar3 +
          (fVar19 * fVar21 - fVar7 * fVar5) * fVar1 + (fVar8 * fVar7 - fVar19 * fVar23) * fVar4 <=
          0.0) {
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if ((fVar9 * fVar7 - fVar17 * fVar23) * fVar5 + (fVar17 * fVar21 - fVar7 * fVar6) * fVar8 +
          (fVar6 * fVar23 - fVar9 * fVar21) * fVar19 <= 0.0) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      if ((byte)(bVar15 | bVar16 |
                0.0 < (fVar23 * fVar4 - fVar1 * fVar21) * fVar17 +
                      (fVar3 * fVar21 - fVar7 * fVar4) * fVar9 +
                      (fVar1 * fVar7 - fVar3 * fVar23) * fVar6) == 7) {
        return 1;
      }
    }
    fVar9 = param_1[4] - *param_1;
    fVar6 = param_1[5] - param_1[1];
    fVar5 = param_1[6] - param_1[2];
    fVar4 = param_2[8] - *param_1;
    fVar21 = param_2[9] - param_1[1];
    fVar23 = param_2[10] - param_1[2];
    fVar17 = fVar5 * fVar22 + fVar6 * fVar13 + fVar9 * fVar2;
    fVar8 = fVar23 * fVar5 + fVar21 * fVar6 + fVar4 * fVar9;
    fVar7 = fVar21 * fVar13 + fVar4 * fVar2 + fVar23 * fVar22;
    fVar1 = fVar9 * fVar9 + fVar6 * fVar6 + fVar5 * fVar5;
    fVar3 = fVar13 * fVar13 + fVar2 * fVar2 + fVar22 * fVar22;
    fVar19 = fVar3 * fVar1 - fVar17 * fVar17;
    fVar14 = DAT_01b057f0;
    if (DAT_01b057f0 < fVar19) {
      fVar14 = fVar19;
    }
    fVar18 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                    0x7f000000U - (int)fVar14);
    fVar18 = (2.0 - fVar18 * fVar14) * fVar18;
    fVar18 = (2.0 - fVar18 * fVar14) * fVar18;
    fVar19 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                    0x7f000000U - (int)fVar3);
    fVar19 = (2.0 - fVar19 * fVar3) * fVar19;
    fVar19 = (2.0 - fVar19 * fVar3) * fVar19;
    fVar19 = (2.0 - fVar19 * fVar3) * fVar19;
    fVar20 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
    fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
    fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
    fVar3 = fVar3 * fVar8 - fVar7 * fVar17;
    if (fVar14 <= fVar3) {
      fVar3 = fVar14;
    }
    else {
    }
    if (fVar3 < DAT_01b055e0) {
      fVar3 = DAT_01b055e0;
    }
    fVar3 = fVar3 * (2.0 - fVar18 * fVar14) * fVar18;
    if (fVar14 <= DAT_01b057f0) {
      fVar3 = DAT_01b055f0;
    }
    fVar19 = fVar17 * fVar19 * fVar3 - fVar19 * fVar7;
    fVar3 = DAT_01b055f0;
    if (fVar19 < DAT_01b055f0) {
      fVar3 = fVar19;
    }
    if (fVar3 < DAT_01b055e0) {
      fVar3 = DAT_01b055e0;
    }
    fVar17 = fVar20 * fVar8 + fVar17 * fVar20 * fVar3;
    fVar19 = DAT_01b055f0;
    if (fVar17 < DAT_01b055f0) {
      fVar19 = fVar17;
    }
    if (fVar19 < DAT_01b055e0) {
      fVar19 = DAT_01b055e0;
    }
    fVar8 = (fVar19 * fVar9 + *param_1) - (fVar2 * fVar3 + param_2[8]);
    fVar17 = (fVar6 * fVar19 + param_1[1]) - (fVar13 * fVar3 + param_2[9]);
    fVar2 = (fVar5 * fVar19 + param_1[2]) - (fVar3 * fVar22 + param_2[10]);
    fVar19 = fVar9 * fVar12 + fVar6 * fVar10 + fVar5 * fVar11;
    fVar3 = fVar4 * fVar9 + fVar21 * fVar6 + fVar23 * fVar5;
    fVar4 = fVar23 * fVar11 + fVar21 * fVar10 + fVar4 * fVar12;
    fVar13 = fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11;
    fVar22 = fVar13 * fVar1 - fVar19 * fVar19;
    fVar7 = DAT_01b057f0;
    if (DAT_01b057f0 < fVar22) {
      fVar7 = fVar22;
    }
    fVar21 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                    0x7f000000U - (int)fVar7);
    fVar21 = (2.0 - fVar21 * fVar7) * fVar21;
    fVar21 = (2.0 - fVar21 * fVar7) * fVar21;
    fVar22 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                    0x7f000000U - (int)fVar13);
    fVar22 = (2.0 - fVar22 * fVar13) * fVar22;
    fVar22 = (2.0 - fVar22 * fVar13) * fVar22;
    fVar22 = (2.0 - fVar22 * fVar13) * fVar22;
    fVar23 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar23 = (2.0 - fVar23 * fVar1) * fVar23;
    fVar23 = (2.0 - fVar23 * fVar1) * fVar23;
    fVar23 = (2.0 - fVar23 * fVar1) * fVar23;
    fVar1 = fVar13 * fVar3 - fVar4 * fVar19;
    if (fVar7 <= fVar1) {
      fVar1 = fVar7;
    }
    else {
    }
    if (fVar1 < DAT_01b055e0) {
      fVar1 = DAT_01b055e0;
    }
    fVar1 = (2.0 - fVar21 * fVar7) * fVar21 * fVar1;
    if (fVar7 <= DAT_01b057f0) {
      fVar1 = DAT_01b055f0;
    }
    fVar22 = fVar19 * fVar22 * fVar1 - fVar22 * fVar4;
    fVar1 = DAT_01b055f0;
    if (fVar22 < DAT_01b055f0) {
      fVar1 = fVar22;
    }
    if (fVar1 < DAT_01b055e0) {
      fVar1 = DAT_01b055e0;
    }
    fVar19 = fVar23 * fVar3 + fVar19 * fVar23 * fVar1;
    fVar3 = DAT_01b055f0;
    if (fVar19 < DAT_01b055f0) {
      fVar3 = fVar19;
    }
    if (fVar3 < DAT_01b055e0) {
      fVar3 = DAT_01b055e0;
    }
    fVar19 = (fVar9 * fVar3 + *param_1) - (fVar12 * fVar1 + param_2[8]);
    fVar10 = (fVar6 * fVar3 + param_1[1]) - (fVar1 * fVar10 + param_2[9]);
    fVar3 = (fVar5 * fVar3 + param_1[2]) - (fVar1 * fVar11 + param_2[10]);
    if (fVar2 * fVar2 + fVar8 * fVar8 + fVar17 * fVar17 <=
        fVar3 * fVar3 + fVar10 * fVar10 + fVar19 * fVar19) {
      fVar2 = param_2[4];
      fVar3 = param_2[5];
      fVar19 = param_2[6];
      fVar17 = param_2[7];
    }
    else {
      fVar2 = *param_2;
      fVar3 = param_2[1];
      fVar19 = param_2[2];
      fVar17 = param_2[3];
    }
    *param_2 = fVar2;
    param_2[1] = fVar3;
    param_2[2] = fVar19;
    param_2[3] = fVar17;
  }
LAB_00e8a532:
  param_2[4] = param_2[8];
  param_2[5] = param_2[9];
  param_2[6] = param_2[10];
  param_2[7] = param_2[0xb];
  return 2;
}

