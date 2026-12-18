// rea decompile_all
// name: FUN_00e7d1c0
// address: 0xe7d1c0
// body: available
// range: 0xe7d1c0-0xe7e02c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00e7d1c0(float *param_1,float param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  uint local_f4;
  float local_f0 [6];
  float local_d8;
  float local_cc;
  float local_c8;
  int local_b8;
  float local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_b0[0] = param_1[4] - *param_1;
  local_b0[1] = param_1[5] - param_1[1];
  local_b0[2] = param_1[6] - param_1[2];
  local_b0[3] = param_1[7] - param_1[3];
  local_90 = param_3[4] - *param_3;
  local_8c = param_3[5] - param_3[1];
  local_88 = param_3[6] - param_3[2];
  local_84 = param_3[7] - param_3[3];
  local_34 = local_88 * local_b0[2] + local_8c * local_b0[1] + local_90 * local_b0[0];
  if (0.0 <= local_34) {
    local_30 = *param_1;
    local_2c = param_1[1];
    local_28 = param_1[2];
    local_24 = param_1[3];
    local_20 = param_1[4];
    local_1c = param_1[5];
    local_18 = param_1[6];
    local_14 = param_1[7];
  }
  else {
    local_30 = param_1[4];
    local_34 = -local_34;
    local_2c = param_1[5];
    local_28 = param_1[6];
    local_b0[0] = -local_b0[0];
    local_24 = param_1[7];
    local_b0[1] = -local_b0[1];
    local_20 = *param_1;
    local_1c = param_1[1];
    local_b0[2] = -local_b0[2];
    local_18 = param_1[2];
    local_14 = param_1[3];
    local_b0[3] = -local_b0[3];
  }
  local_d8 = (param_3[2] - local_28) * local_b0[2] +
             (param_3[1] - local_2c) * local_b0[1] + (*param_3 - local_30) * local_b0[0];
  local_b4 = (param_3[1] - local_2c) * local_8c + (*param_3 - local_30) * local_90 +
             (param_3[2] - local_28) * local_88;
  fVar16 = local_b0[2] * local_b0[2] + local_b0[1] * local_b0[1] + local_b0[0] * local_b0[0];
  fVar8 = local_88 * local_88 + local_8c * local_8c + local_90 * local_90;
  fVar7 = fVar16 * fVar8;
  fVar1 = ABS(fVar7 - local_34 * local_34);
  fVar15 = fVar8 * local_d8 - local_34 * local_b4;
  fVar11 = fVar1 * fVar15;
  fVar12 = fVar1 * fVar1;
  if ((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) {
    if (0.0 < fVar15) {
      if (fVar1 <= DAT_01b057f0 * _DAT_01b05660 * (ABS(fVar7) + local_34 * local_34))
      goto LAB_00e7d4b4;
      fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                      0x7f000000U - (int)fVar1);
      fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
      fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
      local_f4 = 0;
      fVar15 = (2.0 - fVar11 * fVar1) * fVar11 * fVar15;
    }
    else {
      local_f4 = 2;
      fVar15 = 0.0;
    }
  }
  else {
LAB_00e7d4b4:
    local_f4 = 1;
    fVar15 = DAT_01b055f0;
  }
  fVar11 = fVar15 * local_34 - local_b4;
  if ((NAN(fVar8) || NAN(fVar11)) || fVar8 < fVar11 == (fVar8 == fVar11)) {
    if (0.0 < fVar11) {
      fVar12 = (float)((int)((int)fVar8 + 0x7f800000U ^ (uint)fVar8) >> 0x1f &
                      0x7f000000U - (int)fVar8);
      fVar12 = (2.0 - fVar12 * fVar8) * fVar12;
      fVar12 = (2.0 - fVar12 * fVar8) * fVar12;
      fVar11 = (2.0 - fVar12 * fVar8) * fVar12 * fVar11;
      goto LAB_00e7d55f;
    }
    local_f4 = 8;
    fVar11 = 0.0;
  }
  else {
    local_f4 = 4;
    fVar11 = DAT_01b055f0;
  }
  fVar15 = 0.0;
  fVar12 = local_34 * fVar11 + local_d8;
  if (NAN(fVar12) || fVar12 < 0.0 == (fVar12 == 0.0)) {
    if ((NAN(fVar16) || NAN(fVar12)) || fVar16 < fVar12 == (fVar16 == fVar12)) {
      fVar15 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                      0x7f000000U - (int)fVar16);
      fVar15 = (2.0 - fVar15 * fVar16) * fVar15;
      fVar15 = (2.0 - fVar15 * fVar16) * fVar15;
      fVar15 = (2.0 - fVar15 * fVar16) * fVar15 * fVar12;
    }
    else {
      local_f4 = local_f4 | 1;
      fVar15 = DAT_01b055f0;
    }
  }
  else {
    local_f4 = local_f4 | 2;
  }
LAB_00e7d55f:
  fVar12 = fVar15 * local_b0[0] + local_30;
  fVar5 = local_b0[1] * fVar15 + local_2c;
  fVar6 = local_b0[2] * fVar15 + local_28;
  fVar4 = local_b0[3] * fVar15 + local_24;
  local_f0[0] = fVar12 - (fVar11 * local_90 + *param_3);
  local_f0[1] = fVar5 - (local_8c * fVar11 + param_3[1]);
  local_f0[2] = fVar6 - (local_88 * fVar11 + param_3[2]);
  local_f0[3] = fVar4 - (local_84 * fVar11 + param_3[3]);
  param_2 = param_2 + param_4;
  fVar15 = param_5[7];
  if (param_5[7] < DAT_01b057f0) {
    fVar15 = DAT_01b057f0;
  }
  fVar9 = local_f0[2] * local_f0[2] + local_f0[1] * local_f0[1] + local_f0[0] * local_f0[0];
  fVar13 = 0.0;
  fVar11 = fVar13;
  if (0.0 < fVar9) {
    fVar11 = SQRT(fVar9);
  }
  fVar9 = fVar11 - param_2;
  param_5[4] = local_f0[0];
  param_5[5] = local_f0[1];
  param_5[6] = local_f0[2];
  param_5[7] = local_f0[3];
  if (fVar15 <= fVar9) {
    fVar16 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                    0x7f000000U - (int)fVar11);
    fVar16 = (2.0 - fVar16 * fVar11) * fVar16;
    fVar16 = (2.0 - fVar16 * fVar11) * fVar16;
    fVar16 = fVar16 * (2.0 - fVar16 * fVar11);
    param_5[4] = fVar16 * local_f0[0];
    param_5[5] = local_f0[1] * fVar16;
    param_5[6] = local_f0[2] * fVar16;
    param_5[7] = fVar9;
    return local_f4;
  }
  if (DAT_01b057f0 <= fVar11) {
    fVar15 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                    0x7f000000U - (int)fVar11);
    fVar15 = (2.0 - fVar15 * fVar11) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar11) * fVar15;
    fVar15 = (2.0 - fVar15 * fVar11) * fVar15;
    local_f0[0] = fVar15 * local_f0[0];
    local_f0[1] = local_f0[1] * fVar15;
    local_f0[2] = local_f0[2] * fVar15;
    local_f0[3] = local_f0[3] * fVar15;
  }
  else {
    fVar15 = ABS(local_b0[0]);
    bVar2 = fVar15 <= ABS(local_b0[1]);
    if (!bVar2) {
      fVar15 = ABS(local_b0[1]);
    }
    uVar10 = 2;
    if (ABS(local_b0[2]) < fVar15) {
      uVar10 = (uint)!bVar2;
    }
    local_f0[0] = 0.0;
    local_f0[1] = 0.0;
    local_f0[2] = 0.0;
    local_f0[bVar2] = local_b0[uVar10];
    local_f0[uVar10] = -local_b0[bVar2];
    fVar15 = local_f0[2] * local_f0[2] + local_f0[1] * local_f0[1] + local_f0[0] * local_f0[0];
    local_f0[3] = fVar13;
    if (NAN(fVar15) || fVar15 < 0.0 == (fVar15 == 0.0)) {
      fVar11 = fVar15 * 0.5;
      fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
      fVar15 = fVar15 * 1.5 - fVar15 * fVar11 * fVar15 * fVar15;
      fVar15 = fVar15 * 1.5 - fVar15 * fVar11 * fVar15 * fVar15;
      local_f0[3] = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar11;
    }
    local_f0[0] = local_f0[3] * local_f0[0];
    local_f0[1] = local_f0[1] * local_f0[3];
    local_f0[2] = local_f0[2] * local_f0[3];
    local_f0[3] = local_f0[3] * 0.0;
    fVar11 = fVar13;
  }
  fVar11 = param_4 - fVar11;
  param_5[4] = local_f0[0];
  param_5[5] = local_f0[1];
  param_5[6] = local_f0[2];
  param_5[7] = local_f0[3];
  *param_5 = fVar11 * param_5[4] + fVar12;
  param_5[1] = param_5[5] * fVar11 + fVar5;
  param_5[2] = param_5[6] * fVar11 + fVar6;
  param_5[3] = param_5[7] * fVar11 + fVar4;
  param_5[7] = fVar9;
  if (_DAT_01b05710 * fVar16 * fVar8 < fVar1) {
    return local_f4;
  }
  if (fVar7 != 0.0) {
    fVar13 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                    0x7f000000U - (int)fVar7);
    fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
    fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
    fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
  }
  local_f0[0] = local_30;
  local_f0[2] = local_28;
  local_a0 = *param_3;
  local_f0[1] = local_2c;
  local_98 = param_3[2];
  local_f0[3] = local_24;
  local_9c = param_3[1];
  local_b4 = -local_b4;
  local_94 = param_3[3];
  local_b8 = 0;
  uVar10 = 10;
  pfVar14 = param_5 + 0xe;
  pfVar3 = param_5;
  do {
    if ((local_f4 & uVar10) == 0) {
      if (local_b4 <= 0.0) {
        if (0.0 < local_d8) {
          if (fVar16 < local_d8) goto LAB_00e7de61;
LAB_00e7dbca:
          fVar15 = local_d8 * fVar13 * fVar8;
          local_f0[0] = local_b0[0] * fVar15 + local_f0[0];
          local_f0[1] = local_b0[1] * fVar15 + local_f0[1];
          local_f0[2] = local_b0[2] * fVar15 + local_f0[2];
          local_f0[3] = local_b0[3] * fVar15 + local_f0[3];
        }
      }
      else {
        if (fVar8 < local_b4) goto LAB_00e7de61;
        if (0.0 < local_d8) {
          if (fVar16 < local_d8) goto LAB_00e7de61;
          if (local_d8 * local_d8 * fVar13 * fVar8 < local_b4 * local_b4 * fVar13 * fVar16)
          goto LAB_00e7dbca;
        }
        fVar15 = local_b4 * fVar13 * fVar16;
        local_a0 = fVar15 * local_90 + local_a0;
        local_9c = local_8c * fVar15 + local_9c;
        local_98 = local_88 * fVar15 + local_98;
        local_94 = fVar15 * local_84 + local_94;
      }
      local_a0 = local_f0[0] - local_a0;
      local_cc = local_f0[1] - local_9c;
      local_98 = local_f0[2] - local_98;
      fVar15 = local_98 * local_98 + local_a0 * local_a0 + local_cc * local_cc;
      if (fVar15 < (param_2 + pfVar14[1]) * (param_2 + pfVar14[1])) {
        fVar11 = 0.0;
        fVar12 = fVar11;
        if (0.0 < fVar15) {
          fVar12 = SQRT(fVar15);
        }
        if (fVar15 <= DAT_01b057f0) {
          local_cc = param_5[5];
          local_a0 = param_5[4];
          local_c8 = param_5[6];
          fVar11 = param_5[7];
        }
        else {
          if (0.0 < fVar15) {
            fVar11 = fVar15 * 0.5;
            fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
            fVar15 = fVar15 * 1.5 - fVar15 * fVar11 * fVar15 * fVar15;
            fVar15 = fVar15 * 1.5 - fVar15 * fVar11 * fVar15 * fVar15;
            fVar11 = fVar15 * 1.5 - fVar15 * fVar15 * fVar15 * fVar11;
          }
          local_a0 = local_a0 * fVar11;
          local_cc = local_cc * fVar11;
          local_c8 = local_98 * fVar11;
          fVar11 = fVar11 * (local_f0[3] - local_94);
        }
        pfVar14[-2] = local_a0;
        fVar7 = param_4 - fVar12;
        pfVar14[-1] = local_cc;
        *pfVar14 = local_c8;
        pfVar14[1] = fVar11;
        fVar15 = pfVar14[-1];
        fVar11 = *pfVar14;
        fVar1 = pfVar14[1];
        pfVar3[8] = fVar7 * pfVar14[-2] + local_f0[0];
        pfVar3[9] = fVar15 * fVar7 + local_f0[1];
        pfVar3[10] = fVar7 * fVar11 + local_f0[2];
        pfVar3[0xb] = fVar7 * fVar1 + local_f0[3];
        pfVar14[1] = fVar12 - param_2;
      }
    }
LAB_00e7de61:
    if (local_b8 == 1) {
      return local_f4;
    }
    local_f0[0] = local_20;
    local_f0[1] = local_1c;
    local_b4 = (fVar8 - local_b4) - local_34;
    local_f0[2] = local_18;
    local_f0[3] = local_14;
    local_a0 = param_3[4];
    local_9c = param_3[5];
    local_d8 = (fVar16 - local_d8) - local_34;
    local_98 = param_3[6];
    local_94 = param_3[7];
    pfVar14 = pfVar14 + 8;
    local_b0[0] = -local_b0[0];
    local_b8 = local_b8 + 1;
    uVar10 = 5;
    local_b0[1] = -local_b0[1];
    local_b0[2] = -local_b0[2];
    local_b0[3] = -local_b0[3];
    local_90 = -local_90;
    local_8c = -local_8c;
    local_88 = -local_88;
    local_84 = -local_84;
    pfVar3 = pfVar3 + 8;
  } while( true );
}

