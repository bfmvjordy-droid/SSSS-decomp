// rea decompile_all
// name: FUN_00ebf190
// address: 0xebf190
// body: available
// range: 0xebf190-0xebfd1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00ebf190(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint local_e8;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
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
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  local_60 = param_1[0xc] - *param_1;
  local_5c = param_1[0xd] - param_1[1];
  local_58 = param_1[0xe] - param_1[2];
  local_54 = param_1[0xf] - param_1[3];
  local_50 = param_1[0x10] - param_1[4];
  local_4c = param_1[0x11] - param_1[5];
  local_48 = param_1[0x12] - param_1[6];
  local_44 = param_1[0x13] - param_1[7];
  local_40 = param_1[0x14] - param_1[8];
  local_3c = param_1[0x15] - param_1[9];
  local_38 = param_1[0x16] - param_1[10];
  local_34 = param_1[0x17] - param_1[0xb];
  local_30 = (param_4[2] - param_2[2]) * (param_3[1] - param_2[1]) -
             (param_4[1] - param_2[1]) * (param_3[2] - param_2[2]);
  local_2c = (param_3[2] - param_2[2]) * (*param_4 - *param_2) -
             (param_4[2] - param_2[2]) * (*param_3 - *param_2);
  local_28 = (param_4[1] - param_2[1]) * (*param_3 - *param_2) -
             (param_3[1] - param_2[1]) * (*param_4 - *param_2);
  local_24 = 0;
  fVar18 = *param_2;
  fVar19 = param_2[1];
  fVar20 = param_2[2];
  fVar2 = local_2c * (param_1[4] - fVar19);
  fVar1 = local_2c * (param_1[5] - fVar19);
  fVar5 = local_28 * (param_1[8] - fVar20) + (*param_1 - fVar18) * local_30 + fVar2;
  fVar9 = fVar1 + (param_1[1] - fVar18) * local_30 + local_28 * (param_1[9] - fVar20);
  fVar8 = local_2c * (param_1[6] - fVar19) + (param_1[2] - fVar18) * local_30 +
          local_28 * (param_1[10] - fVar20);
  fVar7 = local_28 * (param_1[0xb] - fVar20) +
          local_2c * (param_1[7] - fVar19) + (param_1[3] - fVar18) * local_30;
  fVar6 = local_28 * local_40 + local_50 * local_2c + local_30 * local_60;
  fVar4 = local_4c * local_2c + local_5c * local_30 + local_28 * local_3c;
  fVar3 = local_58 * local_30 + local_48 * local_2c + local_28 * local_38;
  fVar10 = local_2c * local_44 + local_54 * local_30 + local_28 * local_34;
  fVar18 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6)
  ;
  fVar18 = (2.0 - fVar18 * fVar6) * fVar18;
  fVar18 = (2.0 - fVar18 * fVar6) * fVar18;
  fVar19 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar19 = fVar19 * (2.0 - fVar4 * fVar19);
  fVar19 = (2.0 - fVar4 * fVar19) * fVar19;
  fVar20 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3)
  ;
  fVar20 = fVar20 * (2.0 - fVar3 * fVar20);
  fVar20 = (2.0 - fVar3 * fVar20) * fVar20;
  fVar21 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                  0x7f000000U - (int)fVar10);
  fVar21 = fVar21 * (2.0 - fVar10 * fVar21);
  fVar21 = (2.0 - fVar10 * fVar21) * fVar21;
  fVar18 = -(fVar18 * (2.0 - fVar18 * fVar6) * fVar5);
  fVar19 = -(fVar19 * (2.0 - fVar4 * fVar19) * fVar9);
  fVar20 = -(fVar20 * (2.0 - fVar3 * fVar20) * fVar8);
  fVar21 = -((2.0 - fVar10 * fVar21) * fVar21 * fVar7);
  if (fVar9 + fVar4 == 0.0) {
    uVar24 = 2;
  }
  else {
    uVar24 = 0;
  }
  if (fVar3 + fVar8 == 0.0) {
    uVar22 = 4;
  }
  else {
    uVar22 = 0;
  }
  if (fVar10 + fVar7 == 0.0) {
    uVar14 = 8;
  }
  else {
    uVar14 = 0;
  }
  if (fVar9 == 0.0) {
    uVar25 = 0;
  }
  else {
    uVar25 = 2;
  }
  if (fVar8 == 0.0) {
    uVar23 = 0;
  }
  else {
    uVar23 = 4;
  }
  if (fVar7 == 0.0) {
    uVar15 = 0;
  }
  else {
    uVar15 = 8;
  }
  fVar11 = (fVar6 + fVar5) * fVar5;
  fVar4 = (fVar9 + fVar4) * fVar9;
  fVar12 = (fVar3 + fVar8) * fVar8;
  fVar13 = (fVar10 + fVar7) * fVar7;
  local_e8 = (uint)(!NAN(fVar11) && 0.0 < fVar11 != (fVar11 == 0.0));
  if (NAN(fVar4) || 0.0 < fVar4 == (fVar4 == 0.0)) {
    uVar28 = 0;
  }
  else {
    uVar28 = 2;
  }
  if (NAN(fVar12) || 0.0 < fVar12 == (fVar12 == 0.0)) {
    uVar26 = 0;
  }
  else {
    uVar26 = 4;
  }
  if (NAN(fVar13) || 0.0 < fVar13 == (fVar13 == 0.0)) {
    uVar16 = 0;
  }
  else {
    uVar16 = 8;
  }
  uVar26 = uVar16 | uVar26 | local_e8;
  local_e8 = (uint)(fVar18 < *param_7);
  if (param_7[1] <= fVar19) {
    uVar16 = 0;
  }
  else {
    uVar16 = 2;
  }
  if (param_7[2] <= fVar20) {
    uVar27 = 0;
  }
  else {
    uVar27 = 4;
  }
  if (param_7[3] <= fVar21) {
    uVar17 = 0;
  }
  else {
    uVar17 = 8;
  }
  uVar24 = (uVar17 | uVar27 | uVar16 | local_e8) & (uint)param_1[0x18] &
           ~((uVar23 | uVar15 | uVar25 | (uint)(fVar5 != 0.0) |
             uVar14 | uVar22 | uVar24 | (uint)(fVar6 + fVar5 == 0.0)) & (uVar26 | uVar28));
  if (uVar24 == 0) {
    return 0;
  }
  fVar4 = local_30 * local_30 + local_2c * local_2c + local_28 * local_28;
  fVar6 = -fVar4 * *param_5;
  local_90 = fVar18 * local_60 + *param_1;
  local_8c = fVar19 * local_5c + param_1[1];
  local_88 = local_58 * fVar20 + param_1[2];
  local_84 = fVar21 * local_54 + param_1[3];
  local_80 = local_50 * fVar18 + param_1[4];
  local_7c = local_4c * fVar19 + param_1[5];
  local_78 = local_48 * fVar20 + param_1[6];
  local_74 = fVar21 * local_44 + param_1[7];
  local_70 = local_40 * fVar18 + param_1[8];
  local_6c = fVar19 * local_3c + param_1[9];
  local_68 = fVar20 * local_38 + param_1[10];
  local_64 = fVar21 * local_34 + param_1[0xb];
  FUN_00ebe200(&local_90);
  if ((NAN(fVar6) || NAN(fVar1)) || fVar6 < fVar1 == (fVar6 == fVar1)) {
    uVar22 = 0;
  }
  else {
    uVar22 = 2;
  }
  if ((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) {
    uVar14 = 0;
  }
  else {
    uVar14 = 4;
  }
  if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
    uVar25 = 0;
  }
  else {
    uVar25 = 8;
  }
  FUN_00ebe200(&local_90);
  if ((NAN(fVar6) || NAN(fVar1)) || fVar6 < fVar1 == (fVar6 == fVar1)) {
    uVar23 = 0;
  }
  else {
    uVar23 = 2;
  }
  if ((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) {
    uVar15 = 0;
  }
  else {
    uVar15 = 4;
  }
  if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
    uVar28 = 0;
  }
  else {
    uVar28 = 8;
  }
  FUN_00ebe200(&local_90);
  if ((NAN(fVar6) || NAN(fVar1)) || fVar6 < fVar1 == (fVar6 == fVar1)) {
    uVar26 = 0;
  }
  else {
    uVar26 = 2;
  }
  if ((NAN(fVar6) || NAN(fVar3)) || fVar6 < fVar3 == (fVar6 == fVar3)) {
    uVar16 = 0;
  }
  else {
    uVar16 = 4;
  }
  if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
    uVar27 = 0;
  }
  else {
    uVar27 = 8;
  }
  uVar24 = uVar24 & (uVar22 | ((!NAN(fVar6) && !NAN(fVar2)) && fVar6 < fVar2 != (fVar6 == fVar2)) |
                     uVar25 | uVar14) &
           (((!NAN(fVar6) && !NAN(fVar2)) && fVar6 < fVar2 != (fVar6 == fVar2)) | uVar28 | uVar15 |
           uVar23) & (((!NAN(fVar6) && !NAN(fVar2)) && fVar6 < fVar2 != (fVar6 == fVar2)) | uVar27 |
                      uVar16 | uVar26);
  uVar22 = uVar24 & 1;
  if (uVar22 == 0) {
    fVar18 = *param_7;
  }
  *param_7 = fVar18;
  uVar14 = uVar24 & 2;
  if (uVar14 == 0) {
    fVar19 = param_7[1];
  }
  param_7[1] = fVar19;
  uVar25 = uVar24 & 4;
  if (uVar25 == 0) {
    fVar20 = param_7[2];
  }
  param_7[2] = fVar20;
  uVar23 = uVar24 & 8;
  if (uVar23 == 0) {
    fVar21 = param_7[3];
  }
  param_7[3] = fVar21;
  if (0.0 < fVar4) {
    fVar18 = fVar4 * 0.5;
    fVar19 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar19 = fVar19 * 1.5 - fVar19 * fVar18 * fVar19 * fVar19;
    fVar19 = fVar19 * 1.5 - fVar19 * fVar18 * fVar19 * fVar19;
    fVar18 = fVar19 * 1.5 - fVar19 * fVar19 * fVar19 * fVar18;
  }
  else {
    fVar18 = 0.0;
  }
  local_30 = local_30 * fVar18;
  local_2c = local_2c * fVar18;
  local_28 = local_28 * fVar18;
  fVar18 = local_30;
  if ((int)fVar5 < 0) {
    fVar18 = -local_30;
  }
  fVar19 = local_30;
  if ((int)fVar9 < 0) {
    fVar19 = -local_30;
  }
  fVar20 = local_30;
  if ((int)fVar8 < 0) {
    fVar20 = -local_30;
  }
  if ((int)fVar7 < 0) {
    local_30 = -local_30;
  }
  fVar21 = local_2c;
  if ((int)fVar5 < 0) {
    fVar21 = -local_2c;
  }
  fVar1 = local_2c;
  if ((int)fVar9 < 0) {
    fVar1 = -local_2c;
  }
  fVar2 = local_2c;
  if ((int)fVar8 < 0) {
    fVar2 = -local_2c;
  }
  if ((int)fVar7 < 0) {
    local_2c = -local_2c;
  }
  fVar3 = local_28;
  if ((int)fVar5 < 0) {
    fVar3 = -local_28;
  }
  fVar4 = local_28;
  if ((int)fVar9 < 0) {
    fVar4 = -local_28;
  }
  fVar5 = local_28;
  if ((int)fVar8 < 0) {
    fVar5 = -local_28;
  }
  if ((int)fVar7 < 0) {
    local_28 = -local_28;
  }
  if (uVar22 == 0) {
    fVar18 = *param_6;
  }
  *param_6 = fVar18;
  if (uVar14 == 0) {
    fVar19 = param_6[1];
  }
  param_6[1] = fVar19;
  if (uVar25 == 0) {
    fVar20 = param_6[2];
  }
  param_6[2] = fVar20;
  if (uVar23 == 0) {
    local_30 = param_6[3];
  }
  param_6[3] = local_30;
  if (uVar22 == 0) {
    fVar21 = param_6[4];
  }
  param_6[4] = fVar21;
  if (uVar14 == 0) {
    fVar1 = param_6[5];
  }
  param_6[5] = fVar1;
  if (uVar25 == 0) {
    fVar2 = param_6[6];
  }
  param_6[6] = fVar2;
  if (uVar23 == 0) {
    local_2c = param_6[7];
  }
  param_6[7] = local_2c;
  if (uVar22 == 0) {
    fVar3 = param_6[8];
  }
  param_6[8] = fVar3;
  if (uVar14 == 0) {
    fVar4 = param_6[9];
  }
  param_6[9] = fVar4;
  if (uVar25 == 0) {
    fVar5 = param_6[10];
  }
  param_6[10] = fVar5;
  if (uVar23 == 0) {
    local_28 = param_6[0xb];
  }
  param_6[0xb] = local_28;
  return uVar24;
}

