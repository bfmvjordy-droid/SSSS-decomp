// rea decompile_all
// name: FUN_00bcc850
// address: 0xbcc850
// body: available
// range: 0xbcc850-0xbcda56 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00bcc850(uint *param_1,float *param_2,float *param_3,uint *param_4)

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
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 *puVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  LPVOID pvVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int in_ECX;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  
  pvVar32 = TlsGetValue(DAT_022a7d4c);
  puVar22 = *(undefined4 **)((int)pvVar32 + 4);
  if (puVar22 < *(undefined4 **)((int)pvVar32 + 0xc)) {
    *puVar22 = "TtrcSphereBundle";
    uVar27 = rdtsc();
    puVar22[1] = (int)uVar27;
    *(undefined4 **)((int)pvVar32 + 4) = puVar22 + 3;
  }
  fVar1 = *(float *)(in_ECX + 0x10);
  fVar11 = fVar1 * fVar1;
  uVar34 = *param_4;
  *param_1 = uVar34;
  fVar2 = param_2[0xc] - *param_2;
  fVar3 = param_2[0xd] - param_2[1];
  fVar14 = param_2[0xe] - param_2[2];
  fVar44 = param_2[0xf] - param_2[3];
  fVar17 = param_2[0x10] - param_2[4];
  fVar4 = param_2[0x11] - param_2[5];
  fVar5 = param_2[0x12] - param_2[6];
  fVar6 = param_2[0x13] - param_2[7];
  fVar7 = param_2[0x14] - param_2[8];
  fVar8 = param_2[0x15] - param_2[9];
  fVar9 = param_2[0x16] - param_2[10];
  fVar10 = param_2[0x17] - param_2[0xb];
  fVar16 = fVar7 * fVar7 + fVar17 * fVar17 + fVar2 * fVar2;
  fVar15 = fVar8 * fVar8 + fVar4 * fVar4 + fVar3 * fVar3;
  fVar13 = fVar9 * fVar9 + fVar5 * fVar5 + fVar14 * fVar14;
  fVar12 = fVar10 * fVar10 + fVar6 * fVar6 + fVar44 * fVar44;
  local_80 = param_2[8] * fVar7 + param_2[4] * fVar17 + *param_2 * fVar2;
  local_7c = param_2[9] * fVar8 + fVar4 * param_2[5] + param_2[1] * fVar3;
  local_78 = fVar9 * param_2[10] + param_2[6] * fVar5 + param_2[2] * fVar14;
  local_74 = param_2[0xb] * fVar10 + param_2[7] * fVar6 + param_2[3] * fVar44;
  local_b0 = local_80 * local_80;
  local_ac = local_7c * local_7c;
  local_a8 = local_78 * local_78;
  local_a4 = local_74 * local_74;
  bVar23 = fVar16 * fVar11 * 100.0 < local_b0;
  bVar24 = fVar11 * fVar15 * 100.0 < local_ac;
  bVar25 = local_a8 <= fVar11 * fVar13 * 100.0;
  bVar26 = local_a4 <= fVar11 * fVar12 * 100.0;
  local_d0 = -local_80;
  local_cc = -local_7c;
  local_c8 = -local_78;
  local_c4 = -local_74;
  if (!bVar23) {
    local_d0 = 0.0;
  }
  if (!bVar24) {
    local_cc = 0.0;
  }
  if (bVar25) {
    local_c8 = 0.0;
  }
  if (bVar26) {
    local_c4 = 0.0;
  }
  if (bVar23) {
    local_80 = 0.0;
  }
  if (bVar24) {
    local_7c = 0.0;
  }
  if (!bVar25) {
    local_78 = 0.0;
  }
  if (!bVar26) {
    local_74 = 0.0;
  }
  if (bVar23) {
    local_b0 = 0.0;
  }
  if (bVar24) {
    local_ac = 0.0;
  }
  if (!bVar25) {
    local_a8 = 0.0;
  }
  if (!bVar26) {
    local_a4 = 0.0;
  }
  fVar36 = (float)((int)((int)fVar16 + 0x7f800000U ^ (uint)fVar16) >> 0x1f &
                  0x7f000000U - (int)fVar16);
  fVar36 = (2.0 - fVar36 * fVar16) * fVar36;
  fVar36 = (2.0 - fVar36 * fVar16) * fVar36;
  fVar36 = (2.0 - fVar36 * fVar16) * fVar36;
  fVar37 = (float)((int)((int)fVar15 + 0x7f800000U ^ (uint)fVar15) >> 0x1f &
                  0x7f000000U - (int)fVar15);
  fVar37 = (2.0 - fVar37 * fVar15) * fVar37;
  fVar37 = (2.0 - fVar37 * fVar15) * fVar37;
  fVar37 = (2.0 - fVar37 * fVar15) * fVar37;
  fVar38 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                  0x7f000000U - (int)fVar13);
  fVar38 = (2.0 - fVar38 * fVar13) * fVar38;
  fVar38 = (2.0 - fVar38 * fVar13) * fVar38;
  fVar38 = (2.0 - fVar38 * fVar13) * fVar38;
  fVar39 = (float)((int)((int)fVar12 + 0x7f800000U ^ (uint)fVar12) >> 0x1f &
                  0x7f000000U - (int)fVar12);
  fVar39 = (2.0 - fVar39 * fVar12) * fVar39;
  fVar39 = (2.0 - fVar39 * fVar12) * fVar39;
  fVar39 = (2.0 - fVar39 * fVar12) * fVar39;
  fVar2 = fVar36 * local_d0;
  fVar3 = fVar37 * local_cc;
  fVar44 = fVar38 * local_c8;
  fVar4 = fVar39 * local_c4;
  fVar18 = DAT_01b055f0 - fVar2;
  fVar19 = DAT_01b055f4 - fVar3;
  fVar20 = DAT_01b055f8 - fVar44;
  fVar21 = DAT_01b055fc - fVar4;
  fVar5 = fVar2 * param_2[0xc] + *param_2 * fVar18;
  fVar6 = fVar3 * param_2[0xd] + param_2[1] * fVar19;
  fVar7 = fVar44 * param_2[0xe] + param_2[2] * fVar20;
  fVar8 = fVar4 * param_2[0xf] + param_2[3] * fVar21;
  fVar9 = fVar2 * param_2[0x10] + param_2[4] * fVar18;
  fVar10 = param_2[0x11] * fVar3 + fVar19 * param_2[5];
  fVar14 = param_2[0x12] * fVar44 + param_2[6] * fVar20;
  fVar17 = param_2[0x13] * fVar4 + param_2[7] * fVar21;
  fVar2 = fVar2 * param_2[0x14] + param_2[8] * fVar18;
  fVar3 = param_2[0x15] * fVar3 + param_2[9] * fVar19;
  fVar44 = param_2[0x16] * fVar44 + fVar20 * param_2[10];
  fVar4 = param_2[0x17] * fVar4 + param_2[0xb] * fVar21;
  fVar2 = ((fVar2 * fVar2 + fVar9 * fVar9 + fVar5 * fVar5) - fVar11) * -fVar16 + local_b0;
  local_ac = -fVar15 * ((fVar3 * fVar3 + fVar10 * fVar10 + fVar6 * fVar6) - fVar11) + local_ac;
  local_a8 = -fVar13 * ((fVar44 * fVar44 + fVar14 * fVar14 + fVar7 * fVar7) - fVar11) + local_a8;
  local_a4 = -fVar12 * ((fVar4 * fVar4 + fVar17 * fVar17 + fVar8 * fVar8) - fVar11) + local_a4;
  if (local_ac <= 0.0) {
    uVar41 = 0;
  }
  else {
    uVar41 = 2;
  }
  if (local_a8 <= 0.0) {
    uVar40 = 0;
  }
  else {
    uVar40 = 4;
  }
  if (local_a4 <= 0.0) {
    uVar33 = 0;
  }
  else {
    uVar33 = 8;
  }
  uVar34 = uVar34 & (uVar40 | uVar33 | (uint)(0.0 < fVar2) | uVar41);
  *param_1 = uVar34;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar3 = fVar2 * 0.5;
    fVar44 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar3 = fVar44 * 1.5 - fVar44 * fVar44 * fVar44 * fVar3;
    local_b0 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
    local_b0 = (2.0 - local_b0 * fVar3) * local_b0;
    local_b0 = (2.0 - local_b0 * fVar3) * local_b0;
    local_b0 = local_b0 * (2.0 - local_b0 * fVar3);
  }
  else {
    local_b0 = 0.0;
  }
  if (NAN(local_ac) || local_ac < 0.0 == (local_ac == 0.0)) {
    fVar3 = local_ac * 0.5;
    fVar44 = (float)(0x5f375a86U - ((int)local_ac >> 1) & (int)local_ac + 0x7f800000 >> 0x1f);
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar3 = fVar44 * 1.5 - fVar44 * fVar44 * fVar44 * fVar3;
    local_ac = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
    local_ac = (2.0 - local_ac * fVar3) * local_ac;
    local_ac = (2.0 - local_ac * fVar3) * local_ac;
    local_ac = local_ac * (2.0 - local_ac * fVar3);
  }
  else {
    local_ac = 0.0;
  }
  if (NAN(local_a8) || local_a8 < 0.0 == (local_a8 == 0.0)) {
    fVar3 = local_a8 * 0.5;
    fVar44 = (float)(0x5f375a86U - ((int)local_a8 >> 1) & (int)local_a8 + 0x7f800000 >> 0x1f);
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar3 = fVar44 * 1.5 - fVar44 * fVar44 * fVar44 * fVar3;
    local_a8 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
    local_a8 = (2.0 - local_a8 * fVar3) * local_a8;
    local_a8 = (2.0 - local_a8 * fVar3) * local_a8;
    local_a8 = local_a8 * (2.0 - local_a8 * fVar3);
  }
  else {
    local_a8 = 0.0;
  }
  if (NAN(local_a4) || local_a4 < 0.0 == (local_a4 == 0.0)) {
    fVar3 = local_a4 * 0.5;
    fVar44 = (float)(0x5f375a86U - ((int)local_a4 >> 1) & (int)local_a4 + 0x7f800000 >> 0x1f);
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar44 = fVar44 * 1.5 - fVar44 * fVar3 * fVar44 * fVar44;
    fVar3 = fVar44 * 1.5 - fVar44 * fVar44 * fVar44 * fVar3;
    local_a4 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                      0x7f000000U - (int)fVar3);
    local_a4 = (2.0 - local_a4 * fVar3) * local_a4;
    local_a4 = (2.0 - local_a4 * fVar3) * local_a4;
    local_a4 = local_a4 * (2.0 - local_a4 * fVar3);
  }
  else {
    local_a4 = 0.0;
  }
  if (0.0 < fVar2 == 0) {
    local_b0 = 0.0;
  }
  if (uVar41 == 0) {
    local_ac = 0.0;
  }
  if (uVar40 == 0) {
    local_a8 = 0.0;
  }
  if (uVar33 == 0) {
    local_a4 = 0.0;
  }
  local_b0 = (local_d0 - local_80) - local_b0;
  local_ac = (local_cc - local_7c) - local_ac;
  local_a8 = (local_c8 - local_78) - local_a8;
  local_a4 = (local_c4 - local_74) - local_a4;
  if (param_3[0x18] * fVar15 <= local_ac) {
    uVar41 = 0;
  }
  else {
    uVar41 = 2;
  }
  if (param_3[0x2c] * fVar13 <= local_a8) {
    uVar40 = 0;
  }
  else {
    uVar40 = 4;
  }
  if (param_3[0x40] * fVar12 <= local_a4) {
    uVar33 = 0;
  }
  else {
    uVar33 = 8;
  }
  if (NAN(local_ac) || 0.0 < local_ac == (local_ac == 0.0)) {
    uVar45 = 0;
  }
  else {
    uVar45 = 2;
  }
  if (NAN(local_a8) || 0.0 < local_a8 == (local_a8 == 0.0)) {
    uVar42 = 0;
  }
  else {
    uVar42 = 4;
  }
  if (NAN(local_a4) || 0.0 < local_a4 == (local_a4 == 0.0)) {
    uVar35 = 0;
  }
  else {
    uVar35 = 8;
  }
  fVar36 = local_b0 * fVar36;
  local_ac = local_ac * fVar37;
  uVar34 = (uVar35 | uVar42 | uVar45 | (uint)(!NAN(local_b0) && 0.0 < local_b0 != (local_b0 == 0.0))
           ) & uVar34 & (uVar33 | uVar40 | uVar41 | (uint)(local_b0 < param_3[4] * fVar16));
  local_a8 = local_a8 * fVar38;
  *param_1 = uVar34;
  local_a4 = local_a4 * fVar39;
  fVar31 = DAT_01b055f0 - fVar36;
  fVar30 = DAT_01b055f4 - local_ac;
  fVar29 = DAT_01b055f8 - local_a8;
  fVar28 = DAT_01b055fc - local_a4;
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar44 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  fVar8 = param_2[7];
  fVar9 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar12 = param_2[0xb];
  fVar13 = param_2[0xc];
  fVar14 = param_2[0xd];
  fVar15 = param_2[0xe];
  fVar16 = param_2[0xf];
  fVar17 = param_2[0x10];
  fVar39 = param_2[0x11];
  fVar38 = param_2[0x12];
  fVar37 = param_2[0x13];
  fVar18 = param_2[0x14];
  fVar19 = param_2[0x15];
  fVar20 = param_2[0x16];
  fVar21 = param_2[0x17];
  fVar43 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar43 = (2.0 - fVar1 * fVar43) * fVar43;
  fVar43 = (2.0 - fVar43 * fVar1) * fVar43;
  fVar43 = (2.0 - fVar43 * fVar1) * fVar43;
  if ((uVar34 & 1) != 0) {
    param_3[4] = fVar36;
    *param_3 = (fVar36 * fVar13 + fVar31 * fVar2) * fVar43;
    param_3[1] = (fVar36 * fVar17 + fVar31 * fVar5) * fVar43;
    param_3[2] = (fVar36 * fVar18 + fVar31 * fVar9) * fVar43;
    param_3[3] = 0.0;
    param_3[(int)param_3[0x10] + 8] = -NAN;
  }
  if ((uVar34 & 2) != 0) {
    param_3[0x14] = (local_ac * fVar14 + fVar3 * fVar30) * fVar43;
    param_3[0x18] = local_ac;
    param_3[0x15] = (fVar39 * local_ac + fVar30 * fVar6) * fVar43;
    param_3[0x16] = (fVar19 * local_ac + fVar10 * fVar30) * fVar43;
    param_3[0x17] = 0.0;
    param_3[(int)param_3[0x24] + 0x1c] = -NAN;
  }
  if ((uVar34 & 4) != 0) {
    param_3[0x28] = (local_a8 * fVar15 + fVar44 * fVar29) * fVar43;
    param_3[0x2c] = local_a8;
    param_3[0x29] = (fVar38 * local_a8 + fVar7 * fVar29) * fVar43;
    param_3[0x2a] = (fVar20 * local_a8 + fVar29 * fVar11) * fVar43;
    param_3[0x2b] = 0.0;
    param_3[(int)param_3[0x38] + 0x30] = -NAN;
  }
  if ((uVar34 & 8) != 0) {
    param_3[0x40] = local_a4;
    param_3[0x3c] = (local_a4 * fVar16 + fVar4 * fVar28) * fVar43;
    param_3[0x3d] = (fVar37 * local_a4 + fVar8 * fVar28) * fVar43;
    param_3[0x3e] = fVar43 * (fVar21 * local_a4 + fVar12 * fVar28);
    param_3[0x3f] = 0.0;
    param_3[(int)param_3[0x4c] + 0x44] = -NAN;
  }
  pvVar32 = TlsGetValue(DAT_022a7d4c);
  puVar22 = *(undefined4 **)((int)pvVar32 + 4);
  if (puVar22 < *(undefined4 **)((int)pvVar32 + 0xc)) {
    *puVar22 = &DAT_0186626c;
    uVar27 = rdtsc();
    puVar22[1] = (int)uVar27;
    *(undefined4 **)((int)pvVar32 + 4) = puVar22 + 3;
  }
  return param_1;
}

