// rea decompile_all
// name: FUN_00bb8850
// address: 0xbb8850
// body: available
// range: 0xbb8850-0xbb906d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00bb8850(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar1 = param_1[7];
  fVar3 = *param_1;
  fVar4 = param_1[1];
  fVar10 = param_1[4] * fVar1 + *param_1;
  fVar5 = param_1[2];
  fVar6 = param_1[3];
  fVar2 = param_1[5] * fVar1 + param_1[1];
  fVar1 = param_1[6] * fVar1 + param_1[2];
  fVar11 = -*param_2;
  fVar29 = -param_2[1];
  if (fVar4 < param_2[1]) {
    bVar16 = 0;
  }
  else {
    bVar16 = 2;
  }
  if (fVar5 < param_2[2]) {
    bVar17 = 0;
  }
  else {
    bVar17 = 4;
  }
  bVar16 = bVar17 | bVar16 | *param_2 <= fVar3;
  if ((NAN(fVar4) || NAN(fVar29)) || fVar4 < fVar29 == (fVar4 == fVar29)) {
    bVar17 = 0;
  }
  else {
    bVar17 = 2;
  }
  if (-param_2[2] < fVar5) {
    bVar19 = 0;
  }
  else {
    bVar19 = 4;
  }
  bVar17 = bVar19 | bVar17 | ((!NAN(fVar3) && !NAN(fVar11)) && fVar3 < fVar11 != (fVar3 == fVar11));
  if (fVar2 < param_2[1]) {
    bVar19 = 0;
  }
  else {
    bVar19 = 2;
  }
  if (fVar1 < param_2[2]) {
    bVar20 = 0;
  }
  else {
    bVar20 = 4;
  }
  if (fVar29 < fVar2) {
    bVar24 = 0;
  }
  else {
    bVar24 = 2;
  }
  if (-param_2[2] < fVar1) {
    bVar21 = 0;
  }
  else {
    bVar21 = 4;
  }
  if ((((bVar21 | bVar24 | ((!NAN(fVar10) && !NAN(fVar11)) && fVar10 < fVar11 != (fVar10 == fVar11))
        ) & bVar17) != 0 || ((bVar20 | bVar19 | *param_2 <= fVar10) & bVar16) != 0) ||
     (bVar17 == 0 && bVar16 == 0)) {
    return 0;
  }
  fVar1 = param_2[3];
  fVar2 = param_2[3];
  bVar7 = param_1[4] != 0.0;
  bVar8 = param_1[5] != 0.0;
  bVar9 = param_1[6] != 0.0;
  fVar10 = param_1[4];
  if (!bVar7) {
    fVar10 = DAT_01b057f0;
  }
  fVar11 = param_1[5];
  if (!bVar8) {
    fVar11 = DAT_01b057f4;
  }
  fVar29 = param_1[6];
  if (!bVar9) {
    fVar29 = DAT_01b057f8;
  }
  fVar14 = param_1[7];
  if (param_1[7] == 0.0) {
    fVar14 = DAT_01b057fc;
  }
  fVar26 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                  0x7f000000U - (int)fVar10);
  fVar26 = (2.0 - fVar26 * fVar10) * fVar26;
  fVar26 = (2.0 - fVar26 * fVar10) * fVar26;
  fVar26 = (2.0 - fVar26 * fVar10) * fVar26;
  fVar27 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                  0x7f000000U - (int)fVar11);
  fVar27 = fVar27 * (2.0 - fVar11 * fVar27);
  fVar27 = (2.0 - fVar11 * fVar27) * fVar27;
  fVar27 = fVar27 * (2.0 - fVar11 * fVar27);
  fVar28 = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                  0x7f000000U - (int)fVar29);
  fVar28 = fVar28 * (2.0 - fVar29 * fVar28);
  fVar28 = (2.0 - fVar29 * fVar28) * fVar28;
  fVar28 = fVar28 * (2.0 - fVar29 * fVar28);
  fVar29 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                  0x7f000000U - (int)fVar14);
  fVar29 = fVar29 * (2.0 - fVar14 * fVar29);
  fVar29 = (2.0 - fVar14 * fVar29) * fVar29;
  fVar29 = (2.0 - fVar14 * fVar29) * fVar29;
  fVar10 = fVar26 * (*param_2 - fVar3);
  fVar15 = fVar27 * (param_2[1] - fVar4);
  fVar14 = fVar28 * (param_2[2] - fVar5);
  fVar11 = -(fVar26 * (*param_2 + fVar3));
  fVar26 = -(fVar27 * (param_2[1] + fVar4));
  fVar4 = -(fVar28 * (param_2[2] + fVar5));
  fVar3 = fVar10;
  if (fVar11 <= fVar10) {
    fVar3 = fVar11;
  }
  fVar5 = fVar15;
  if (fVar26 <= fVar15) {
    fVar5 = fVar26;
  }
  fVar28 = fVar14;
  if (fVar4 <= fVar14) {
    fVar28 = fVar4;
  }
  fVar27 = fVar10;
  if (fVar10 < fVar11) {
    fVar27 = fVar11;
  }
  fVar12 = fVar15;
  if (fVar15 < fVar26) {
    fVar12 = fVar26;
  }
  fVar13 = fVar14;
  if (fVar14 < fVar4) {
    fVar13 = fVar4;
  }
  local_30 = DAT_01b057d0;
  local_2c = DAT_01b057d4;
  local_28 = DAT_01b057d8;
  local_40 = DAT_01b05820;
  local_3c = DAT_01b05824;
  local_38 = DAT_01b05828;
  if (bVar7) {
    local_40 = fVar3;
  }
  if (bVar8) {
    local_3c = fVar5;
  }
  if (bVar9) {
    local_38 = fVar28;
  }
  if (bVar7) {
    local_30 = fVar27;
  }
  if (bVar8) {
    local_2c = fVar12;
  }
  if (bVar9) {
    local_28 = fVar13;
  }
  fVar3 = local_3c;
  if (local_3c < local_40) {
    fVar3 = local_40;
  }
  fVar5 = local_38;
  if (local_38 < fVar3) {
    fVar5 = fVar3;
  }
  if (local_30 <= local_2c) {
    local_2c = local_30;
  }
  if (local_2c <= local_28) {
    local_28 = local_2c;
  }
  if (local_40 == fVar5) {
    iVar22 = 0;
  }
  else if (local_3c == fVar5) {
    iVar22 = 1;
  }
  else if (local_38 == fVar5) {
    iVar22 = 2;
  }
  else {
    iVar22 = -1;
  }
  fVar3 = (float)(&DAT_01b05790)[iVar22 * 4];
  if (fVar11 < fVar10) {
    fVar3 = -fVar3;
  }
  *param_4 = fVar3;
  fVar3 = (float)(&DAT_01b05794)[iVar22 * 4];
  if (fVar26 < fVar15) {
    fVar3 = -fVar3;
  }
  param_4[1] = fVar3;
  fVar3 = (float)(&DAT_01b05798)[iVar22 * 4];
  if (fVar4 < fVar14) {
    fVar3 = -fVar3;
  }
  param_4[2] = fVar3;
  fVar3 = (float)(&DAT_01b0579c)[iVar22 * 4];
  if (-(fVar29 * (fVar1 + fVar6)) < fVar29 * (fVar2 - fVar6)) {
    fVar3 = -fVar3;
  }
  param_4[3] = fVar3;
  if (local_28 < fVar5) {
    uVar25 = 0;
  }
  else {
    uVar25 = 0xf;
  }
  if (NAN(fVar5) || 0.0 < fVar5 == (fVar5 == 0.0)) {
    uVar23 = 0;
  }
  else {
    uVar23 = 0xf;
  }
  if (*param_3 <= fVar5) {
    uVar18 = 0;
  }
  else {
    uVar18 = 0xf;
  }
  uVar25 = uVar25 & uVar18 & uVar23;
  if (uVar25 == 0) {
    fVar5 = *param_3;
  }
  *param_3 = fVar5;
  return uVar25;
}

