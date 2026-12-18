// rea decompile_all
// name: FUN_00bb7ab0
// address: 0xbb7ab0
// body: available
// range: 0xbb7ab0-0xbb84c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb7ab0(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  byte bVar16;
  LPVOID pvVar17;
  uint uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  int in_ECX;
  uint uVar23;
  byte bVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  pvVar17 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar4 = "TtrcBox";
    uVar11 = rdtsc();
    puVar4[1] = (int)uVar11;
    *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
  }
  fVar1 = *(float *)(in_ECX + 0x10);
  fVar2 = *(float *)(in_ECX + 0x20) + fVar1;
  fVar3 = *(float *)(in_ECX + 0x24) + fVar1;
  fVar12 = *(float *)(in_ECX + 0x28) + fVar1;
  fVar1 = *(float *)(in_ECX + 0x2c) + fVar1;
  local_90 = param_2[4] - *param_2;
  local_8c = param_2[5] - param_2[1];
  local_88 = param_2[6] - param_2[2];
  local_84 = DAT_01b055f0;
  if (local_90 == 0.0) {
    local_90 = 0.0;
  }
  if (local_8c == 0.0) {
    local_8c = 0.0;
  }
  if (local_88 == 0.0) {
    local_88 = 0.0;
  }
  if (DAT_01b055f0 == 0.0) {
    local_84 = 0.0;
  }
  fVar5 = param_2[1];
  fVar6 = *param_2;
  fVar30 = local_90 * local_84 + *param_2;
  fVar7 = param_2[2];
  fVar31 = local_8c * local_84 + param_2[1];
  fVar13 = local_88 * local_84 + param_2[2];
  fVar28 = -fVar2;
  if (fVar5 < fVar3) {
    bVar24 = 0;
  }
  else {
    bVar24 = 2;
  }
  if (fVar7 < fVar12) {
    bVar19 = 0;
  }
  else {
    bVar19 = 4;
  }
  if (-fVar3 < fVar5) {
    bVar16 = 0;
  }
  else {
    bVar16 = 2;
  }
  if (-fVar12 < fVar7) {
    bVar20 = 0;
  }
  else {
    bVar20 = 4;
  }
  bVar16 = bVar20 | bVar16 | ((!NAN(fVar6) && !NAN(fVar28)) && fVar6 < fVar28 != (fVar6 == fVar28));
  if (fVar31 < fVar3) {
    bVar20 = 0;
  }
  else {
    bVar20 = 2;
  }
  if (fVar13 < fVar12) {
    bVar21 = 0;
  }
  else {
    bVar21 = 4;
  }
  if (-fVar3 < fVar31) {
    bVar25 = 0;
  }
  else {
    bVar25 = 2;
  }
  if (-fVar12 < fVar13) {
    bVar22 = 0;
  }
  else {
    bVar22 = 4;
  }
  if ((((bVar22 | bVar25 | ((!NAN(fVar30) && !NAN(fVar28)) && fVar30 < fVar28 != (fVar30 == fVar28))
        ) & bVar16) == 0 &&
       (byte)((bVar21 | bVar20 | fVar2 <= fVar30) & (bVar19 | bVar24 | fVar2 <= fVar6)) == 0) &&
     (bVar16 != 0 || ((bVar19 != 0 || bVar24 != 0) || fVar2 <= fVar6))) {
    bVar8 = local_90 != 0.0;
    bVar9 = local_8c != 0.0;
    bVar10 = local_88 != 0.0;
    if (bVar8) {
    }
    else {
      local_90 = DAT_01b057f0;
    }
    if (bVar9) {
    }
    else {
      local_8c = DAT_01b057f4;
    }
    if (bVar10) {
    }
    else {
      local_88 = DAT_01b057f8;
    }
    if (local_84 == 0.0) {
      local_84 = DAT_01b057fc;
    }
    else {
    }
    fVar28 = (float)((int)((int)local_90 + 0x7f800000U ^ (uint)local_90) >> 0x1f &
                    0x7f000000U - (int)local_90);
    fVar28 = (2.0 - fVar28 * local_90) * fVar28;
    fVar28 = (2.0 - fVar28 * local_90) * fVar28;
    fVar28 = (2.0 - fVar28 * local_90) * fVar28;
    fVar29 = (float)((int)((int)local_8c + 0x7f800000U ^ (uint)local_8c) >> 0x1f &
                    0x7f000000U - (int)local_8c);
    fVar29 = fVar29 * (2.0 - local_8c * fVar29);
    fVar29 = (2.0 - local_8c * fVar29) * fVar29;
    fVar29 = fVar29 * (2.0 - local_8c * fVar29);
    fVar30 = (float)((int)((int)local_88 + 0x7f800000U ^ (uint)local_88) >> 0x1f &
                    0x7f000000U - (int)local_88);
    fVar30 = fVar30 * (2.0 - local_88 * fVar30);
    fVar30 = (2.0 - local_88 * fVar30) * fVar30;
    fVar30 = fVar30 * (2.0 - local_88 * fVar30);
    fVar31 = (float)((int)((int)local_84 + 0x7f800000U ^ (uint)local_84) >> 0x1f &
                    0x7f000000U - (int)local_84);
    fVar31 = fVar31 * (2.0 - local_84 * fVar31);
    fVar31 = (2.0 - local_84 * fVar31) * fVar31;
    fVar31 = (2.0 - local_84 * fVar31) * fVar31;
    fVar13 = fVar28 * (fVar2 - fVar6);
    fVar15 = fVar29 * (fVar3 - fVar5);
    fVar14 = fVar30 * (fVar12 - fVar7);
    fVar6 = -(fVar28 * (fVar6 + fVar2));
    fVar5 = -(fVar29 * (fVar5 + fVar3));
    fVar3 = -(fVar30 * (fVar7 + fVar12));
    fVar2 = fVar13;
    if (fVar6 <= fVar13) {
      fVar2 = fVar6;
    }
    fVar12 = fVar15;
    if (fVar5 <= fVar15) {
      fVar12 = fVar5;
    }
    fVar7 = fVar14;
    if (fVar3 <= fVar14) {
      fVar7 = fVar3;
    }
    fVar28 = fVar13;
    if (fVar13 < fVar6) {
      fVar28 = fVar6;
    }
    fVar30 = fVar15;
    if (fVar15 < fVar5) {
      fVar30 = fVar5;
    }
    fVar29 = fVar14;
    if (fVar14 < fVar3) {
      fVar29 = fVar3;
    }
    local_90 = DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_d0 = DAT_01b05820;
    local_cc = DAT_01b05824;
    local_c8 = DAT_01b05828;
    if (bVar8) {
      local_d0 = fVar2;
    }
    if (bVar9) {
      local_cc = fVar12;
    }
    if (bVar10) {
      local_c8 = fVar7;
    }
    if (bVar8) {
      local_90 = fVar28;
    }
    if (bVar9) {
      local_8c = fVar30;
    }
    if (bVar10) {
      local_88 = fVar29;
    }
    fVar2 = local_cc;
    if (local_cc < local_d0) {
      fVar2 = local_d0;
    }
    fVar12 = local_c8;
    if (local_c8 < fVar2) {
      fVar12 = fVar2;
    }
    if (local_90 <= local_8c) {
      local_8c = local_90;
    }
    if (local_8c <= local_88) {
      local_88 = local_8c;
    }
    if (local_d0 == fVar12) {
      iVar26 = 0;
    }
    else if (local_cc == fVar12) {
      iVar26 = 1;
    }
    else if (local_c8 == fVar12) {
      iVar26 = 2;
    }
    else {
      iVar26 = -1;
    }
    fVar2 = (float)(&DAT_01b05790)[iVar26 * 4];
    if (fVar6 < fVar13) {
      fVar2 = -fVar2;
    }
    fVar6 = (float)(&DAT_01b05794)[iVar26 * 4];
    if (fVar5 < fVar15) {
      fVar6 = -fVar6;
    }
    fVar5 = (float)(&DAT_01b05798)[iVar26 * 4];
    if (fVar3 < fVar14) {
      fVar5 = -fVar5;
    }
    fVar3 = (float)(&DAT_01b0579c)[iVar26 * 4];
    if (-(fVar31 * (param_2[3] + fVar1)) < fVar31 * (fVar1 - param_2[3])) {
      fVar3 = -fVar3;
    }
    if (local_88 < fVar12) {
      uVar23 = 0;
    }
    else {
      uVar23 = 0xf;
    }
    if (NAN(fVar12) || 0.0 < fVar12 == (fVar12 == 0.0)) {
      uVar27 = 0;
    }
    else {
      uVar27 = 0xf;
    }
    if (param_3[4] <= fVar12) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0xf;
    }
    if ((uVar23 & uVar18 & uVar27) != 0) {
      param_3[4] = fVar12;
      *param_3 = fVar2;
      param_3[1] = fVar6;
      param_3[2] = fVar5;
      param_3[3] = fVar3;
      param_3[(int)param_3[0x10] + 8] = -NAN;
      pvVar17 = TlsGetValue(DAT_022a7d4c);
      puVar4 = *(undefined4 **)((int)pvVar17 + 4);
      if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
        *puVar4 = &DAT_0186626c;
        uVar11 = rdtsc();
        puVar4[1] = (int)uVar11;
        *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
      }
      *param_1 = 1;
      return;
    }
  }
  pvVar17 = TlsGetValue(DAT_022a7d4c);
  puVar4 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar4 = &DAT_0186626c;
    uVar11 = rdtsc();
    puVar4[1] = (int)uVar11;
    *(undefined4 **)((int)pvVar17 + 4) = puVar4 + 3;
  }
  *param_1 = 0;
  return;
}

