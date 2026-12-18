// rea decompile_all
// name: FUN_00c1f580
// address: 0xc1f580
// body: available
// range: 0xc1f580-0xc1fc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1f580(undefined4 *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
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
  float local_64;
  float local_50 [4];
  float local_40 [15];
  
  local_40[0] = *param_3 - *param_2;
  local_40[1] = param_3[1] - param_2[1];
  local_40[2] = param_3[2] - param_2[2];
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar10 = *param_6 - *param_5;
  fVar9 = param_6[1] - param_5[1];
  fVar14 = param_6[2] - param_5[2];
  fVar7 = fVar14 * local_40[2] + local_40[1] * fVar9 + fVar10 * local_40[0];
  fVar8 = (param_5[2] - param_2[2]) * local_40[2] +
          (param_5[1] - param_2[1]) * local_40[1] + (*param_5 - *param_2) * local_40[0];
  fVar5 = (param_5[2] - param_2[2]) * fVar14 +
          (param_5[1] - param_2[1]) * fVar9 + (*param_5 - *param_2) * fVar10;
  fVar4 = local_40[0] * local_40[0] + local_40[1] * local_40[1] + local_40[2] * local_40[2];
  fVar3 = fVar10 * fVar10 + fVar9 * fVar9 + fVar14 * fVar14;
  fVar16 = fVar3 * fVar4 - fVar7 * fVar7;
  fVar11 = DAT_01b057f0;
  if (DAT_01b057f0 < fVar16) {
    fVar11 = fVar16;
  }
  fVar15 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                  0x7f000000U - (int)fVar11);
  fVar15 = (2.0 - fVar15 * fVar11) * fVar15;
  fVar15 = (2.0 - fVar15 * fVar11) * fVar15;
  fVar16 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3)
  ;
  fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar3) * fVar16;
  fVar17 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar17 = (2.0 - fVar17 * fVar4) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar4) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar4) * fVar17;
  fVar4 = fVar3 * fVar8 - fVar5 * fVar7;
  if (fVar11 <= fVar4) {
    fVar4 = fVar11;
  }
  else {
  }
  if (fVar4 < DAT_01b055e0) {
    fVar4 = DAT_01b055e0;
  }
  fVar4 = fVar4 * (2.0 - fVar15 * fVar11) * fVar15;
  if (fVar11 <= DAT_01b057f0) {
    fVar4 = DAT_01b055f0;
  }
  fVar16 = fVar7 * fVar16 * fVar4 - fVar16 * fVar5;
  fVar4 = DAT_01b055f0;
  if (fVar16 < DAT_01b055f0) {
    fVar4 = fVar16;
  }
  if (fVar4 < DAT_01b055e0) {
    fVar4 = DAT_01b055e0;
  }
  fVar3 = fVar17 * fVar8 + fVar7 * fVar17 * fVar4;
  fVar16 = DAT_01b055f0;
  if (fVar3 < DAT_01b055f0) {
    fVar16 = fVar3;
  }
  if (fVar16 < DAT_01b055e0) {
    fVar16 = DAT_01b055e0;
  }
  fVar11 = fVar16 * local_40[0] + *param_2;
  fVar8 = local_40[1] * fVar16 + param_2[1];
  fVar7 = local_40[2] * fVar16 + param_2[2];
  fVar3 = param_2[3];
  fVar15 = fVar11 - (fVar10 * fVar4 + *param_5);
  fVar13 = fVar8 - (fVar9 * fVar4 + param_5[1]);
  fVar17 = fVar7 - (fVar14 * fVar4 + param_5[2]);
  local_64 = fVar17 * fVar17 + fVar13 * fVar13 + fVar15 * fVar15;
  fVar4 = *param_4;
  fVar5 = *param_7;
  fVar12 = fVar4 + fVar5 + *param_8;
  if (fVar12 * fVar12 < local_64) {
    *param_1 = 1;
    return;
  }
  if (0.0 < local_64) {
    local_64 = SQRT(local_64);
    local_50[2] = fVar17;
    local_50[1] = fVar13;
    local_50[0] = fVar15;
  }
  else {
    local_64 = 0.0;
    local_50[0] = fVar14 * local_40[1] - fVar9 * local_40[2];
    local_50[1] = local_40[2] * fVar10 - fVar14 * local_40[0];
    local_50[2] = fVar9 * local_40[0] - local_40[1] * fVar10;
    if (local_50[2] * local_50[2] + local_50[1] * local_50[1] + local_50[0] * local_50[0] <=
        DAT_01b057f0) {
      local_40[0] = ABS(local_40[0]);
      bVar6 = local_40[0] <= ABS(local_40[1]);
      if (!bVar6) {
        local_40[0] = ABS(local_40[1]);
      }
      uVar18 = 2;
      if (ABS(local_40[2]) < local_40[0]) {
        uVar18 = (uint)!bVar6;
      }
      local_50[0] = 0.0;
      local_50[1] = 0.0;
      local_50[2] = 0.0;
      local_50[bVar6] = local_40[uVar18];
      local_50[uVar18] = -local_40[bVar6];
    }
    else if (local_50[0] * fVar15 + local_50[1] * fVar13 + local_50[2] * fVar17 < 0.0) {
      local_50[0] = -local_50[0];
      local_50[1] = -local_50[1];
      local_50[2] = -local_50[2];
    }
  }
  fVar9 = 0.0;
  fVar14 = local_50[2] * local_50[2] + local_50[1] * local_50[1] + local_50[0] * local_50[0];
  if (NAN(fVar14) || fVar14 < 0.0 == (fVar14 == 0.0)) {
    fVar9 = fVar14 * 0.5;
    fVar14 = (float)(0x5f375a86U - ((int)fVar14 >> 1) & (int)fVar14 + 0x7f800000 >> 0x1f);
    fVar14 = fVar14 * 1.5 - fVar14 * fVar9 * fVar14 * fVar14;
    fVar14 = fVar14 * 1.5 - fVar14 * fVar9 * fVar14 * fVar14;
    fVar9 = fVar14 * 1.5 - fVar14 * fVar14 * fVar14 * fVar9;
  }
  *param_10 = local_50[0] * fVar9;
  param_10[1] = local_50[1] * fVar9;
  param_10[2] = local_50[2] * fVar9;
  fVar5 = local_64 - (fVar4 + fVar5);
  fVar4 = *param_7;
  param_10[3] = fVar5;
  fVar4 = fVar4 - local_64;
  *param_9 = fVar4 * local_50[0] * fVar9 + fVar11;
  param_9[1] = local_50[1] * fVar9 * fVar4 + fVar8;
  param_9[2] = local_50[2] * fVar9 * fVar4 + fVar7;
  param_9[3] = fVar4 * fVar5 + (fVar1 - fVar2) * fVar16 + fVar3;
  *param_1 = 0;
  return;
}

