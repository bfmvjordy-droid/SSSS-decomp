// rea decompile_all
// name: FUN_00ec2d70
// address: 0xec2d70
// body: available
// range: 0xec2d70-0xec3d9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec2d70(uint *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 uint param_6,float *param_7,float *param_8)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  byte bVar19;
  uint uVar20;
  byte bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  byte bVar27;
  byte bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar23 = *param_4 - *param_3;
  fVar30 = param_4[1] - param_3[1];
  fVar10 = param_4[2] - param_3[2];
  fVar29 = *param_3 - *param_5;
  fVar26 = param_3[1] - param_5[1];
  fVar12 = param_3[2] - param_5[2];
  fVar24 = fVar12 * fVar30 - fVar26 * fVar10;
  fVar18 = fVar29 * fVar10 - fVar12 * fVar23;
  fVar17 = fVar26 * fVar23 - fVar30 * fVar29;
  fVar25 = *param_2 - *param_3;
  fVar11 = param_2[1] - param_3[1];
  fVar32 = param_2[2] - param_3[2];
  fVar31 = *param_7;
  fVar13 = fVar32 * fVar17 + fVar11 * fVar18 + fVar24 * fVar25;
  fVar31 = (fVar31 * param_2[6] + fVar32) * fVar17 +
           (fVar31 * param_2[5] + fVar11) * fVar18 + fVar24 * (param_2[4] * fVar31 + fVar25);
  if (0.0 <= fVar31 * fVar13) {
LAB_00ec2e8c:
    *param_1 = 0;
    return;
  }
  fVar31 = fVar13 - fVar31;
  fVar22 = (float)((int)((int)fVar31 + 0x7f800000U ^ (uint)fVar31) >> 0x1f &
                  0x7f000000U - (int)fVar31);
  fVar22 = (2.0 - fVar31 * fVar22) * fVar22;
  fVar22 = (2.0 - fVar22 * fVar31) * fVar22;
  if ((int)fVar13 < 0) {
    *param_8 = -fVar24;
    param_8[1] = -fVar18;
    param_8[2] = -fVar17;
  }
  else {
    *param_8 = fVar24;
    param_8[1] = fVar18;
    param_8[2] = fVar17;
  }
  param_8[3] = 0.0;
  fVar1 = *param_5 - *param_4;
  fVar4 = param_5[1] - param_4[1];
  fVar5 = param_5[2] - param_4[2];
  fVar15 = param_2[6] * fVar30 - fVar10 * param_2[5];
  fVar14 = param_2[4] * fVar10 - param_2[6] * fVar23;
  fVar16 = fVar23 * param_2[5] - param_2[4] * fVar30;
  fVar6 = fVar4 * param_2[6] - fVar5 * param_2[5];
  fVar3 = fVar5 * param_2[4] - param_2[6] * fVar1;
  fVar2 = fVar1 * param_2[5] - fVar4 * param_2[4];
  fVar7 = param_2[6] * fVar26 - fVar12 * param_2[5];
  fVar8 = fVar12 * param_2[4] - param_2[6] * fVar29;
  fVar9 = fVar29 * param_2[5] - param_2[4] * fVar26;
  *param_7 = (2.0 - fVar22 * fVar31) * fVar22 * fVar13 * *param_7;
  fVar30 = fVar23 * fVar23 + fVar30 * fVar30 + fVar10 * fVar10;
  fVar23 = fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1;
  fVar31 = fVar12 * fVar12 + fVar29 * fVar29 + fVar26 * fVar26;
  fVar10 = param_2[6] * param_2[6] + param_2[5] * param_2[5] + param_2[4] * param_2[4];
  if (0.0 <= fVar13) {
    uVar20 = 0;
  }
  else {
    uVar20 = 0xf;
  }
  uVar20 = (uVar20 & 1) + 1;
  fVar26 = *param_2 * 2.0;
  fVar12 = param_2[1] * 2.0;
  fVar22 = param_2[2] * 2.0;
  fVar29 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
  fVar29 = fVar29 * 1.5 - fVar29 * fVar30 * 0.5 * fVar29 * fVar29;
  fVar30 = fVar29 * 1.5 - fVar29 * fVar29 * fVar29 * fVar30 * 0.5;
  fVar29 = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                  0x7f000000U - (int)fVar30);
  fVar29 = fVar29 * (2.0 - fVar30 * fVar29);
  fVar29 = fVar29 * (2.0 - fVar30 * fVar29);
  fVar30 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
  fVar30 = fVar30 * 1.5 - fVar30 * fVar23 * 0.5 * fVar30 * fVar30;
  fVar30 = fVar30 * 1.5 - fVar30 * fVar30 * fVar30 * fVar23 * 0.5;
  fVar23 = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                  0x7f000000U - (int)fVar30);
  fVar23 = fVar23 * (2.0 - fVar30 * fVar23);
  fVar23 = fVar23 * (2.0 - fVar30 * fVar23);
  fVar30 = (float)(0x5f375a86U - ((int)fVar31 >> 1) & (int)fVar31 + 0x7f800000 >> 0x1f);
  fVar30 = fVar30 * 1.5 - fVar30 * fVar31 * 0.5 * fVar30 * fVar30;
  fVar31 = fVar30 * 1.5 - fVar30 * fVar30 * fVar30 * fVar31 * 0.5;
  fVar30 = (float)((int)((int)fVar31 + 0x7f800000U ^ (uint)fVar31) >> 0x1f &
                  0x7f000000U - (int)fVar31);
  fVar30 = fVar30 * (2.0 - fVar31 * fVar30);
  fVar30 = fVar30 * (2.0 - fVar31 * fVar30);
  fVar31 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
  fVar31 = fVar31 * 1.5 - fVar31 * fVar10 * 0.5 * fVar31 * fVar31;
  fVar10 = fVar31 * 1.5 - fVar31 * fVar31 * fVar31 * fVar10 * 0.5;
  fVar31 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                  0x7f000000U - (int)fVar10);
  fVar31 = fVar31 * (2.0 - fVar10 * fVar31);
  fVar31 = fVar31 * (2.0 - fVar10 * fVar31);
  fVar10 = fVar32 * fVar32 + fVar11 * fVar11 + fVar25 * fVar25;
  fVar32 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
  fVar32 = fVar32 * 1.5 - fVar32 * fVar10 * 0.5 * fVar32 * fVar32;
  fVar32 = ((fVar32 * 1.5 - fVar32 * fVar32 * fVar32 * fVar10 * 0.5) * fVar10 * DAT_01b057f0 +
           _DAT_02480d7c) * 2.0;
  fVar25 = fVar32 * fVar31 * fVar29;
  fVar11 = fVar32 * fVar31 * fVar23;
  fVar32 = fVar32 * fVar31 * fVar30;
  fVar1 = (fVar22 - (param_3[2] + param_4[2])) * fVar16 +
          (fVar12 - (param_3[1] + param_4[1])) * fVar14 + (fVar26 - (*param_3 + *param_4)) * fVar15;
  fVar31 = (fVar22 - (param_5[2] + param_4[2])) * fVar2 +
           (fVar12 - (param_5[1] + param_4[1])) * fVar3 + (fVar26 - (*param_4 + *param_5)) * fVar6;
  fVar26 = (fVar22 - (param_5[2] + param_3[2])) * fVar9 +
           (fVar12 - (param_3[1] + param_5[1])) * fVar8 + (fVar26 - (*param_3 + *param_5)) * fVar7;
  if (fVar31 <= fVar11) {
    bVar27 = 0;
  }
  else {
    bVar27 = 2;
  }
  if (fVar26 <= fVar32) {
    bVar21 = 0;
  }
  else {
    bVar21 = 4;
  }
  bVar19 = 2;
  if (-fVar11 <= fVar31) {
    bVar19 = 0;
  }
  if (-fVar32 <= fVar26) {
    bVar28 = 0;
  }
  else {
    bVar28 = 4;
  }
  uVar20 = ((int)uVar20 >> (bVar28 | bVar19 | fVar1 < -fVar25) |
           (int)uVar20 >> (bVar21 | bVar27 | fVar25 < fVar1)) & (param_6 ^ 3) & uVar20;
  if ((param_6 & 8) != 0) {
    if (fVar23 < fVar29) {
      fVar23 = fVar29;
    }
    if (fVar30 < fVar23) {
      fVar30 = fVar23;
    }
    fVar31 = fVar17 * fVar17 + fVar18 * fVar18 + fVar24 * fVar24;
    fVar32 = (float)(0x5f375a86U - ((int)fVar31 >> 1) & (int)fVar31 + 0x7f800000 >> 0x1f);
    fVar32 = fVar32 * 1.5 - fVar32 * fVar31 * 0.5 * fVar32 * fVar32;
    if (_DAT_01b05700 * _DAT_01b05700 *
        (fVar32 * 1.5 - fVar32 * fVar32 * fVar32 * fVar31 * 0.5) * fVar31 <= fVar30 * fVar30) {
      fVar32 = fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15;
      fVar25 = fVar2 * fVar2 + fVar3 * fVar3 + fVar6 * fVar6;
      fVar31 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      fVar23 = 0.0;
      if (0.0 < fVar32) {
        fVar23 = fVar32 * 0.5;
        fVar32 = (float)(0x5f375a86U - ((int)fVar32 >> 1) & (int)fVar32 + 0x7f800000 >> 0x1f);
        fVar32 = fVar32 * 1.5 - fVar32 * fVar23 * fVar32 * fVar32;
        fVar32 = fVar32 * 1.5 - fVar32 * fVar23 * fVar32 * fVar32;
        fVar23 = fVar32 * 1.5 - fVar32 * fVar32 * fVar32 * fVar23;
      }
      fVar32 = 0.0;
      if (NAN(fVar25) || fVar25 < 0.0 == (fVar25 == 0.0)) {
        fVar32 = fVar25 * 0.5;
        fVar25 = (float)(0x5f375a86U - ((int)fVar25 >> 1) & (int)fVar25 + 0x7f800000 >> 0x1f);
        fVar25 = fVar25 * 1.5 - fVar25 * fVar32 * fVar25 * fVar25;
        fVar25 = fVar25 * 1.5 - fVar25 * fVar32 * fVar25 * fVar25;
        fVar32 = fVar25 * 1.5 - fVar25 * fVar25 * fVar25 * fVar32;
      }
      fVar25 = 0.0;
      if (NAN(fVar31) || fVar31 < 0.0 == (fVar31 == 0.0)) {
        fVar25 = fVar31 * 0.5;
        fVar31 = (float)(0x5f375a86U - ((int)fVar31 >> 1) & (int)fVar31 + 0x7f800000 >> 0x1f);
        fVar31 = fVar31 * 1.5 - fVar25 * fVar31 * fVar31 * fVar31;
        fVar31 = fVar31 * 1.5 - fVar25 * fVar31 * fVar31 * fVar31;
        fVar25 = fVar31 * 1.5 - fVar25 * fVar31 * fVar31 * fVar31;
      }
      fVar22 = fVar25 * fVar7 + fVar23 * fVar15;
      fVar4 = fVar25 * fVar8 + fVar23 * fVar14;
      fVar1 = fVar25 * fVar9 + fVar23 * fVar16;
      fVar12 = fVar6 * fVar32 + fVar23 * fVar15;
      fVar5 = fVar3 * fVar32 + fVar23 * fVar14;
      fVar31 = fVar32 * fVar2 + fVar23 * fVar16;
      fVar23 = fVar25 * fVar7 + fVar6 * fVar32;
      fVar11 = fVar25 * fVar8 + fVar3 * fVar32;
      fVar32 = fVar25 * fVar9 + fVar32 * fVar2;
      fVar17 = fVar22 * fVar22 + fVar4 * fVar4 + fVar1 * fVar1;
      fVar30 = fVar31 * fVar31 + fVar5 * fVar5 + fVar12 * fVar12;
      fVar25 = fVar32 * fVar32 + fVar11 * fVar11 + fVar23 * fVar23;
      fVar24 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar24 = fVar24 * 1.5 - fVar24 * fVar17 * 0.5 * fVar24 * fVar24;
      fVar18 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar17 * 0.5;
      fVar29 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                      0x7f000000U - (int)fVar18);
      fVar29 = (2.0 - fVar29 * fVar18) * fVar29;
      fVar24 = (float)(0x5f375a86U - ((int)fVar30 >> 1) & (int)fVar30 + 0x7f800000 >> 0x1f);
      fVar24 = fVar24 * 1.5 - fVar24 * fVar30 * 0.5 * fVar24 * fVar24;
      fVar17 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar30 * 0.5;
      fVar30 = (float)((int)((int)fVar17 + 0x7f800000U ^ (uint)fVar17) >> 0x1f &
                      0x7f000000U - (int)fVar17);
      fVar30 = (2.0 - fVar30 * fVar17) * fVar30;
      fVar24 = (float)(0x5f375a86U - ((int)fVar25 >> 1) & (int)fVar25 + 0x7f800000 >> 0x1f);
      fVar24 = fVar24 * 1.5 - fVar24 * fVar25 * 0.5 * fVar24 * fVar24;
      fVar24 = fVar24 * 1.5 - fVar24 * fVar24 * fVar24 * fVar25 * 0.5;
      fVar26 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                      0x7f000000U - (int)fVar24);
      fVar26 = (2.0 - fVar26 * fVar24) * fVar26;
      fVar25 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
      fVar25 = fVar25 * 1.5 - fVar25 * fVar10 * 0.5 * fVar25 * fVar25;
      fVar25 = DAT_01b05600 * DAT_01b057f0 *
               (fVar25 * 1.5 - fVar25 * fVar25 * fVar25 * fVar10 * 0.5) * fVar10 + _DAT_02480d7c;
      fVar10 = (param_2[2] - param_3[2]) * fVar1 +
               (param_2[1] - param_3[1]) * fVar4 + (*param_2 - *param_3) * fVar22;
      fVar12 = (param_2[2] - param_4[2]) * fVar31 +
               (param_2[1] - param_4[1]) * fVar5 + (*param_2 - *param_4) * fVar12;
      fVar31 = (param_2[2] - param_5[2]) * fVar32 +
               (param_2[1] - param_5[1]) * fVar11 + (*param_2 - *param_5) * fVar23;
      if ((int)fVar13 < 0) {
        fVar10 = -fVar10;
        fVar12 = -fVar12;
        fVar31 = -fVar31;
      }
      if ((fVar10 <= fVar29 * (2.0 - fVar29 * fVar18) * fVar25 &&
          fVar31 <= fVar25 * fVar26 * (2.0 - fVar26 * fVar24)) &&
          fVar12 <= fVar25 * fVar30 * (2.0 - fVar30 * fVar17)) {
        *param_1 = uVar20;
        return;
      }
      goto LAB_00ec2e8c;
    }
  }
  *param_1 = uVar20;
  return;
}

