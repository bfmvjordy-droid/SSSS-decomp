// rea decompile_all
// name: FUN_00ebe4a0
// address: 0xebe4a0
// body: available
// range: 0xebe4a0-0xebf180 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00ebe4a0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7)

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
  byte bVar17;
  float fVar18;
  float fVar19;
  byte bVar20;
  float fVar21;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1c8;
  float local_1c4;
  float local_170;
  float local_14c;
  float local_120;
  float local_11c;
  float local_118;
  float local_40;
  
  local_1c4 = DAT_01b057d0;
  local_1f0 = *param_1;
  local_1ec = param_1[1];
  local_1c8 = 0.0;
  local_1e8 = param_1[2];
  fVar2 = param_1[6] * 0.0 + param_1[5] * 0.0 + param_1[4] * 0.0;
  if (fVar2 == 0.0) {
    local_14c = 0.0;
  }
  else {
    local_14c = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                       0x7f000000U - (int)fVar2);
    local_14c = (2.0 - local_14c * fVar2) * local_14c;
    local_14c = (2.0 - local_14c * fVar2) * local_14c;
    local_14c = (2.0 - local_14c * fVar2) * local_14c;
  }
  do {
    fVar5 = *param_4 - *param_3;
    fVar8 = param_4[1] - param_3[1];
    fVar10 = param_4[2] - param_3[2];
    fVar7 = *param_5 - *param_4;
    fVar9 = param_5[1] - param_4[1];
    fVar11 = param_5[2] - param_4[2];
    fVar12 = *param_3 - *param_5;
    fVar13 = param_3[1] - param_5[1];
    fVar14 = param_3[2] - param_5[2];
    fVar4 = local_1f0 - *param_3;
    fVar3 = local_1ec - param_3[1];
    fVar15 = local_1e8 - param_3[2];
    fVar21 = local_1f0 - *param_4;
    fVar2 = local_1ec - param_4[1];
    fVar16 = local_1e8 - param_4[2];
    local_120 = local_1f0 - *param_5;
    local_11c = local_1ec - param_5[1];
    local_118 = local_1e8 - param_5[2];
    fVar19 = fVar11 * fVar8 - fVar9 * fVar10;
    fVar6 = fVar10 * fVar7 - fVar11 * fVar5;
    fVar1 = fVar9 * fVar5 - fVar8 * fVar7;
    if ((fVar2 * fVar7 - fVar9 * fVar21) * fVar1 +
        (fVar11 * fVar21 - fVar16 * fVar7) * fVar6 + (fVar16 * fVar9 - fVar2 * fVar11) * fVar19 <=
        DAT_01b055e4) {
      bVar20 = 0;
    }
    else {
      bVar20 = 2;
    }
    if ((fVar14 * local_120 - local_118 * fVar12) * fVar6 +
        (local_118 * fVar13 - local_11c * fVar14) * fVar19 +
        (fVar12 * local_11c - fVar13 * local_120) * fVar1 <= DAT_01b055e8) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if ((byte)(bVar17 | bVar20 |
              DAT_01b055e0 <
              (fVar3 * fVar5 - fVar8 * fVar4) * fVar1 +
              (fVar10 * fVar4 - fVar15 * fVar5) * fVar6 + (fVar15 * fVar8 - fVar3 * fVar10) * fVar19
              ) == 7) {
      fVar2 = fVar1 * fVar1 + fVar6 * fVar6 + fVar19 * fVar19;
      if (fVar2 == 0.0) {
        fVar2 = 0.0;
      }
      else {
        fVar21 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                        0x7f000000U - (int)fVar2);
        fVar21 = (2.0 - fVar21 * fVar2) * fVar21;
        fVar2 = fVar21 * (2.0 - fVar21 * fVar2) * (fVar1 * fVar15 + fVar6 * fVar3 + fVar19 * fVar4);
      }
      local_120 = fVar2 * fVar19;
      local_11c = fVar6 * fVar2;
      local_118 = fVar1 * fVar2;
    }
    else {
      fVar19 = fVar10 * fVar10 + fVar8 * fVar8 + fVar5 * fVar5;
      fVar6 = fVar11 * fVar11 + fVar9 * fVar9 + fVar7 * fVar7;
      fVar1 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12;
      if (fVar19 == 0.0) {
        local_40 = 0.0;
      }
      else {
        fVar18 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                        0x7f000000U - (int)fVar19);
        fVar18 = (2.0 - fVar18 * fVar19) * fVar18;
        local_40 = fVar18 * (2.0 - fVar18 * fVar19) *
                   (fVar4 * fVar5 + fVar3 * fVar8 + fVar15 * fVar10);
      }
      if (fVar6 == 0.0) {
        fVar6 = 0.0;
      }
      else {
        fVar19 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                        0x7f000000U - (int)fVar6);
        fVar19 = fVar19 * (2.0 - fVar6 * fVar19);
        fVar6 = fVar19 * (2.0 - fVar6 * fVar19) * (fVar16 * fVar11 + fVar21 * fVar7 + fVar2 * fVar9)
        ;
      }
      if (fVar1 == 0.0) {
        fVar1 = 0.0;
      }
      else {
        fVar19 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                        0x7f000000U - (int)fVar1);
        fVar19 = fVar19 * (2.0 - fVar1 * fVar19);
        fVar1 = (2.0 - fVar1 * fVar19) * fVar19 *
                (local_11c * fVar13 + local_120 * fVar12 + local_118 * fVar14);
      }
      if (DAT_01b055f0 <= local_40) {
        local_170 = DAT_01b055f0;
      }
      else {
        local_170 = local_40;
      }
      if (DAT_01b055f4 <= fVar6) {
        fVar6 = DAT_01b055f4;
      }
      else {
      }
      if (DAT_01b055f8 <= fVar1) {
        fVar1 = DAT_01b055f8;
      }
      if (local_170 < DAT_01b055e0) {
        local_170 = DAT_01b055e0;
      }
      if (fVar6 < DAT_01b055e4) {
        fVar6 = DAT_01b055e4;
      }
      if (fVar1 < DAT_01b055e8) {
        fVar1 = DAT_01b055e8;
      }
      fVar4 = fVar4 - fVar5 * local_170;
      fVar3 = fVar3 - fVar8 * local_170;
      fVar15 = fVar15 - fVar10 * local_170;
      fVar21 = fVar21 - fVar7 * fVar6;
      fVar2 = fVar2 - fVar9 * fVar6;
      fVar16 = fVar16 - fVar11 * fVar6;
      local_120 = local_120 - fVar12 * fVar1;
      local_11c = local_11c - fVar13 * fVar1;
      local_118 = local_118 - fVar14 * fVar1;
      if (fVar4 * fVar4 + fVar3 * fVar3 + fVar15 * fVar15 <
          fVar16 * fVar16 + fVar2 * fVar2 + fVar21 * fVar21) {
        fVar16 = fVar15;
        fVar2 = fVar3;
        fVar21 = fVar4;
      }
      if (fVar16 * fVar16 + fVar2 * fVar2 + fVar21 * fVar21 <
          local_118 * local_118 + local_11c * local_11c + local_120 * local_120) {
        local_120 = fVar21;
        local_11c = fVar2;
        local_118 = fVar16;
      }
    }
    local_118 = local_1e8 - local_118;
    local_11c = local_1ec - local_11c;
    local_120 = local_1f0 - local_120;
    fVar4 = local_1f0 - local_120;
    fVar3 = local_1ec - local_11c;
    fVar2 = local_1e8 - local_118;
    fVar21 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
    if (0.0 < fVar21) {
      fVar5 = fVar21 * 0.5;
      fVar21 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
      fVar21 = fVar21 * 1.5 - fVar21 * fVar5 * fVar21 * fVar21;
      fVar21 = fVar21 * 1.5 - fVar21 * fVar5 * fVar21 * fVar21;
      fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar5;
    }
    else {
      fVar21 = 0.0;
    }
    fVar4 = fVar21 * fVar4;
    fVar3 = fVar3 * fVar21;
    fVar2 = fVar2 * fVar21;
    fVar5 = -(local_118 * fVar2 + local_11c * fVar3 + local_120 * fVar4);
    fVar21 = (fVar5 + local_1e8 * fVar2 + local_1ec * fVar3 + local_1f0 * fVar4) - *param_2;
    fVar1 = -fVar21 * local_14c;
    if (-fVar21 * local_14c < DAT_01b055e0) {
      fVar1 = DAT_01b055e0;
    }
    local_1c8 = local_1c8 + fVar1;
    local_1f0 = fVar1 * param_1[4] + local_1f0;
    local_1ec = fVar1 * param_1[5] + local_1ec;
    local_1e8 = fVar1 * param_1[6] + local_1e8;
    fVar1 = local_1c4 - fVar21;
    if (local_1c4 <= fVar21) {
      fVar21 = local_1c4;
    }
    local_1c4 = fVar21;
  } while (DAT_01b057f0 <= fVar1);
  fVar1 = param_1[7];
  if (((!NAN(local_1c8) && !NAN(fVar1)) && local_1c8 < fVar1 != (local_1c8 == fVar1)) &&
     (fVar21 < 0.0001)) {
    *param_6 = local_1c8;
    *param_7 = fVar4;
    param_7[1] = fVar3;
    param_7[2] = fVar2;
    param_7[3] = fVar5;
    return 1;
  }
  return 0;
}

