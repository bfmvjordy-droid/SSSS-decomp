// rea decompile_all
// name: FUN_00c1d5a0
// address: 0xc1d5a0
// body: available
// range: 0xc1d5a0-0xc1dd0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1d5a0(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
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
  uint uVar18;
  float local_d0 [9];
  float local_ac;
  float local_50 [5];
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  
  fVar14 = *param_7;
  local_3c = param_7[1];
  local_38 = param_7[2];
  local_34 = param_7[3];
  local_d0[0] = param_7[4];
  local_d0[1] = param_7[5];
  local_d0[2] = param_7[6];
  local_24 = param_7[7];
  fVar1 = *param_5;
  local_50[0] = param_2[4] - *param_2;
  local_50[1] = param_2[5] - param_2[1];
  local_50[2] = param_2[6] - param_2[2];
  fVar2 = param_2[7];
  fVar3 = param_2[3];
  fVar12 = param_4[4] - *param_4;
  fVar11 = param_4[5] - param_4[1];
  fVar10 = param_4[6] - param_4[2];
  fVar8 = fVar10 * local_50[2] + fVar11 * local_50[1] + fVar12 * local_50[0];
  fVar9 = (param_4[2] - param_2[2]) * local_50[2] +
          (param_4[1] - param_2[1]) * local_50[1] + (*param_4 - *param_2) * local_50[0];
  fVar7 = (param_4[2] - param_2[2]) * fVar10 +
          (param_4[1] - param_2[1]) * fVar11 + (*param_4 - *param_2) * fVar12;
  fVar6 = local_50[0] * local_50[0] + local_50[1] * local_50[1] + local_50[2] * local_50[2];
  fVar4 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
  fVar16 = fVar4 * fVar6 - fVar8 * fVar8;
  fVar13 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar16) {
    fVar13 = fVar16;
  }
  fVar15 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar15 = (2.0 - fVar15 * fVar13) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar13) * fVar15;
  fVar16 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar16 = (2.0 - fVar16 * fVar4) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar4) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar4) * fVar16;
  fVar17 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6)
  ;
  fVar17 = (2.0 - fVar17 * fVar6) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar6) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar6) * fVar17;
  fVar6 = fVar4 * fVar9 - fVar7 * fVar8;
  if (fVar13 <= fVar6) {
    fVar6 = fVar13;
  }
  else {
  }
  if (fVar6 < DAT_01b055e0) {
    fVar6 = DAT_01b055e0;
  }
  fVar6 = fVar6 * (2.0 - fVar15 * fVar13) * fVar15;
  if (fVar13 <= DAT_01b057f0) {
    fVar6 = DAT_01b055f0;
  }
  fVar16 = fVar8 * fVar16 * fVar6 - fVar16 * fVar7;
  fVar6 = DAT_01b055f0;
  if (fVar16 < DAT_01b055f0) {
    fVar6 = fVar16;
  }
  if (fVar6 < DAT_01b055e0) {
    fVar6 = DAT_01b055e0;
  }
  fVar4 = fVar17 * fVar9 + fVar8 * fVar17 * fVar6;
  fVar16 = DAT_01b055f0;
  if (fVar4 < DAT_01b055f0) {
    fVar16 = fVar4;
  }
  if (fVar16 < DAT_01b055e0) {
    fVar16 = DAT_01b055e0;
  }
  fVar17 = fVar16 * local_50[0] + *param_2;
  fVar8 = fVar16 * local_50[1] + param_2[1];
  fVar7 = fVar16 * local_50[2] + param_2[2];
  fVar4 = param_2[3];
  fVar15 = fVar17 - (fVar12 * fVar6 + *param_4);
  fVar9 = fVar8 - (fVar6 * fVar11 + param_4[1]);
  fVar6 = fVar7 - (fVar6 * fVar10 + param_4[2]);
  local_ac = fVar6 * fVar6 + fVar9 * fVar9 + fVar15 * fVar15;
  fVar13 = *param_3 + fVar1;
  param_6 = fVar13 + param_6;
  if (local_ac <= param_6 * param_6) {
    if (0.0 < local_ac) {
      local_ac = SQRT(local_ac);
      local_d0[2] = fVar6;
      local_d0[1] = fVar9;
      local_d0[0] = fVar15;
    }
    else {
      local_ac = 0.0;
      local_d0[0] = fVar10 * local_50[1] - fVar11 * local_50[2];
      local_d0[1] = local_50[2] * fVar12 - local_50[0] * fVar10;
      local_d0[2] = local_50[0] * fVar11 - fVar12 * local_50[1];
      if (local_d0[2] * local_d0[2] + local_d0[0] * local_d0[0] + local_d0[1] * local_d0[1] <=
          DAT_01b057f0) {
        local_50[0] = ABS(local_50[0]);
        bVar5 = local_50[0] <= ABS(local_50[1]);
        if (!bVar5) {
          local_50[0] = ABS(local_50[1]);
        }
        uVar18 = 2;
        if (ABS(local_50[2]) < local_50[0]) {
          uVar18 = (uint)!bVar5;
        }
        local_d0[0] = 0.0;
        local_d0[1] = 0.0;
        local_d0[2] = 0.0;
        local_d0[bVar5] = local_50[uVar18];
        local_d0[uVar18] = -local_50[bVar5];
      }
      else if (local_d0[0] * fVar15 + local_d0[1] * fVar9 + local_d0[2] * fVar6 < 0.0) {
        local_d0[0] = -local_d0[0];
        local_d0[1] = -local_d0[1];
        local_d0[2] = -local_d0[2];
      }
    }
    fVar6 = 0.0;
    fVar14 = local_d0[2] * local_d0[2] + local_d0[1] * local_d0[1] + local_d0[0] * local_d0[0];
    if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
      fVar6 = fVar14 * 0.5;
      fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
      fVar14 = fVar14 * 1.5 - fVar14 * fVar6 * fVar14 * fVar14;
      fVar14 = fVar14 * 1.5 - fVar14 * fVar6 * fVar14 * fVar14;
      fVar6 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar6;
    }
    local_d0[0] = local_d0[0] * fVar6;
    local_d0[1] = local_d0[1] * fVar6;
    local_d0[2] = local_d0[2] * fVar6;
    local_24 = local_ac - fVar13;
    fVar1 = fVar1 - local_ac;
    fVar14 = fVar1 * local_d0[0] + fVar17;
    local_3c = local_d0[1] * fVar1 + fVar8;
    local_38 = local_d0[2] * fVar1 + fVar7;
    local_34 = fVar1 * local_24 + fVar16 * (fVar2 - fVar3) + fVar4;
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
  }
  *param_7 = fVar14;
  param_7[1] = local_3c;
  param_7[4] = local_d0[0];
  param_7[5] = local_d0[1];
  param_7[2] = local_38;
  param_7[6] = local_d0[2];
  param_7[3] = local_34;
  param_7[7] = local_24;
  return;
}

