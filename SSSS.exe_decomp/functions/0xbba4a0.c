// rea decompile_all
// name: FUN_00bba4a0
// address: 0xbba4a0
// body: available
// range: 0xbba4a0-0xbbb439 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bbb291) */

void FUN_00bba4a0(char *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  bool bVar13;
  char cVar14;
  byte bVar15;
  LPVOID pvVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  float *pfVar23;
  int in_ECX;
  uint uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  float fVar28;
  float fVar29;
  byte bVar30;
  int local_1e0;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_180;
  float local_17c;
  float local_178;
  int local_174;
  float local_170 [8];
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  float local_ec;
  float local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  if (*(int *)(in_ECX + 0x58) == 0) {
    pvVar16 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar16 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar16 + 0xc)) {
      *puVar2 = "TtconvexVertCastRayGSK";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar16 + 4) = puVar2 + 3;
    }
    local_50 = *(float *)(in_ECX + 0x10);
    local_90 = DAT_01b05790;
    local_88 = DAT_01b05798;
    local_4c = (local_50 + 0.001) * (local_50 + 0.001);
    local_80 = DAT_01b057a0;
    local_78 = DAT_01b057a8;
    local_70 = DAT_01b057b0;
    local_48 = 0;
    local_44 = 0;
    local_8c = DAT_01b05794;
    local_60 = 0;
    local_5c = 0;
    local_68 = DAT_01b057b8;
    local_58 = 0;
    local_54 = 0;
    local_84 = DAT_01b0579c;
    local_a0 = param_2[4] - *param_2;
    local_7c = DAT_01b057a4;
    local_74 = DAT_01b057ac;
    local_9c = param_2[5] - param_2[1];
    local_6c = DAT_01b057b4;
    local_64 = DAT_01b057bc;
    local_b0 = *param_2;
    local_98 = param_2[6] - param_2[2];
    local_ac = param_2[1];
    local_a8 = param_2[2];
    local_a4 = param_2[3];
    local_94 = param_2[7] - param_2[3];
    local_170[4] = param_3[4];
    local_170[0] = 0.0;
    local_170[1] = 0.0;
    local_170[2] = 0.0;
    local_170[3] = 0.0;
    cVar14 = FUN_00e93a70(*(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x4c),&local_b0,
                          local_170);
    if (cVar14 != '\0') {
      param_3[4] = local_170[4];
      *param_3 = local_170[0];
      param_3[1] = local_170[1];
      param_3[2] = local_170[2];
      param_3[3] = local_170[3];
      param_3[(int)param_3[0x10] + 8] = -NAN;
    }
    pvVar16 = TlsGetValue(DAT_022a7d4c);
    puVar2 = *(undefined4 **)((int)pvVar16 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar16 + 0xc)) {
      *puVar2 = &DAT_0186626c;
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar16 + 4) = puVar2 + 3;
    }
    *param_1 = cVar14;
    return;
  }
  pvVar16 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar2 = "TtconvexVertCastRayPlaneEq";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar16 + 4) = puVar2 + 3;
  }
  local_bc = *(int *)(in_ECX + 0x54);
  local_e4 = *(int *)(in_ECX + 0x58);
  local_170[3] = DAT_01b055f0;
  fVar1 = 0.0;
  fVar29 = param_2[4] - *param_2;
  if (param_2[4] - *param_2 == 0.0) {
    fVar29 = fVar1;
  }
  fVar28 = param_2[5] - param_2[1];
  if (param_2[5] - param_2[1] == 0.0) {
    fVar28 = fVar1;
  }
  fVar18 = param_2[6] - param_2[2];
  if (param_2[6] - param_2[2] == 0.0) {
    fVar18 = fVar1;
  }
  if (DAT_01b055f0 == 0.0) {
    local_170[3] = 0.0;
  }
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = param_2[3];
  local_b4 = param_3[4];
  local_1ac = DAT_01b055d4;
  local_1a4 = DAT_01b055dc;
  local_1bc = DAT_01b05604;
  fVar1 = (float)(local_e4 + -4);
  local_170[0] = fVar29 * local_b4 + local_40;
  local_1b4 = DAT_01b0560c;
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_174 = 0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_104 = 0;
  local_170[1] = fVar28 * local_b4 + local_3c;
  local_140 = *(float *)((int)fVar1 * 0x10 + local_bc);
  iVar17 = (int)fVar1 * 0x10 + local_bc;
  local_13c = *(float *)(iVar17 + 4);
  local_170[2] = fVar18 * local_b4 + local_38;
  local_1b0 = DAT_01b055d0;
  local_138 = *(float *)(iVar17 + 8);
  local_1a8 = DAT_01b055d8;
  local_134 = *(float *)(iVar17 + 0xc);
  local_1c0 = DAT_01b05600;
  local_120 = *(float *)(iVar17 + 0x10);
  local_1b8 = DAT_01b05608;
  local_11c = *(float *)(iVar17 + 0x14);
  local_ec = (float)(local_e4 + -3);
  local_118 = *(float *)(iVar17 + 0x18);
  local_114 = *(float *)(iVar17 + 0x1c);
  local_e8 = (float)(local_e4 + -2);
  local_e4 = local_e4 + -1;
  local_e0 = DAT_01b055e0;
  local_dc = DAT_01b055e0;
  local_150 = *(float *)((int)local_e8 * 0x10 + local_bc);
  local_d8 = DAT_01b055e0;
  iVar17 = (int)local_e8 * 0x10 + local_bc;
  local_d4 = DAT_01b055e0;
  local_14c = *(float *)(iVar17 + 4);
  local_148 = *(float *)(iVar17 + 8);
  local_144 = *(float *)(iVar17 + 0xc);
  local_130 = *(float *)(local_e4 * 0x10 + local_bc);
  iVar17 = local_e4 * 0x10 + local_bc;
  local_12c = *(float *)(iVar17 + 4);
  local_128 = *(float *)(iVar17 + 8);
  local_124 = *(float *)(iVar17 + 0xc);
  local_100 = 0.0;
  local_fc = 1.4013e-45;
  local_f8 = 2.8026e-45;
  local_f4 = 3;
  local_1e0 = 0;
  pfVar23 = (float *)(local_bc + 0x20);
  fVar29 = fVar1;
  while( true ) {
    fVar9 = (local_138 * local_38 + local_13c * local_3c + local_140 * local_40 +
            local_134 * DAT_01b055f0) - DAT_01b055e0;
    fVar6 = (local_118 * local_38 + local_11c * local_3c + local_120 * local_40 +
            local_114 * DAT_01b055f0) - DAT_01b055e0;
    fVar20 = (local_148 * local_38 + local_14c * local_3c + local_150 * local_40 +
             local_144 * DAT_01b055f0) - DAT_01b055e0;
    fVar12 = (local_130 * local_40 + local_12c * local_3c + local_128 * local_38 +
             local_124 * DAT_01b055f0) - DAT_01b055e0;
    fVar8 = (local_140 * local_170[0] + local_13c * local_170[1] + local_138 * local_170[2] +
            local_134 * DAT_01b055f0) - DAT_01b055e0;
    fVar5 = (local_118 * local_170[2] + local_11c * local_170[1] + local_120 * local_170[0] +
            local_114 * DAT_01b055f0) - DAT_01b055e0;
    fVar19 = (local_148 * local_170[2] + local_14c * local_170[1] + local_150 * local_170[0] +
             local_144 * DAT_01b055f0) - DAT_01b055e0;
    fVar11 = (local_170[1] * local_12c + local_130 * local_170[0] + local_128 * local_170[2] +
             local_124 * DAT_01b055f0) - DAT_01b055e0;
    fVar7 = fVar9 - fVar8;
    fVar21 = fVar6 - fVar5;
    fVar18 = fVar20 - fVar19;
    fVar10 = fVar12 - fVar11;
    fVar28 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                    0x7f000000U - (int)fVar7);
    fVar28 = (2.0 - fVar28 * fVar7) * fVar28;
    fVar28 = (2.0 - fVar28 * fVar7) * fVar28;
    local_d0 = fVar28 * (2.0 - fVar28 * fVar7) * fVar9;
    local_b8 = (float)((int)((int)fVar21 + 0x7f800000U ^ (uint)fVar21) >> 0x1f &
                      0x7f000000U - (int)fVar21);
    fVar28 = local_b8 * (2.0 - fVar21 * local_b8);
    fVar28 = (2.0 - fVar21 * fVar28) * fVar28;
    local_cc = fVar28 * (2.0 - fVar21 * fVar28) * fVar6;
    local_c0 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                      0x7f000000U - (int)fVar18);
    fVar28 = local_c0 * (2.0 - fVar18 * local_c0);
    fVar28 = (2.0 - fVar18 * fVar28) * fVar28;
    local_c8 = fVar28 * (2.0 - fVar18 * fVar28) * fVar20;
    fVar28 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                    0x7f000000U - (int)fVar10);
    fVar28 = fVar28 * (2.0 - fVar10 * fVar28);
    fVar28 = (2.0 - fVar10 * fVar28) * fVar28;
    fVar28 = fVar28 * (2.0 - fVar10 * fVar28) * fVar12;
    if (fVar6 < 0.0) {
      bVar27 = 0;
    }
    else {
      bVar27 = 2;
    }
    if (fVar20 < 0.0) {
      bVar25 = 0;
    }
    else {
      bVar25 = 4;
    }
    if (fVar12 < 0.0) {
      bVar26 = 0;
    }
    else {
      bVar26 = 8;
    }
    bVar25 = (!NAN(fVar9) && 0.0 < fVar9 != (fVar9 == 0.0)) | bVar27 | bVar26 | bVar25;
    if (NAN(fVar5) || 0.0 < fVar5 == (fVar5 == 0.0)) {
      bVar27 = 0;
    }
    else {
      bVar27 = 2;
    }
    if (NAN(fVar19) || 0.0 < fVar19 == (fVar19 == 0.0)) {
      bVar26 = 0;
    }
    else {
      bVar26 = 4;
    }
    if (NAN(fVar11) || 0.0 < fVar11 == (fVar11 == 0.0)) {
      bVar30 = 0;
    }
    else {
      bVar30 = 8;
    }
    bVar27 = (!NAN(fVar8) && 0.0 < fVar8 != (fVar8 == 0.0)) | bVar30 | bVar26 | bVar27;
    if ((bVar25 & bVar27) != 0) {
      bVar3 = false;
      goto LAB_00bbb185;
    }
    if (local_cc <= local_1ac) {
      bVar26 = 0;
    }
    else {
      bVar26 = 2;
    }
    if (local_c8 <= local_1a8) {
      bVar30 = 0;
    }
    else {
      bVar30 = 4;
    }
    if (fVar28 <= local_1a4) {
      bVar15 = 0;
    }
    else {
      bVar15 = 8;
    }
    bVar26 = (local_1b0 < local_d0 | bVar26 | bVar15 | bVar30) & ~bVar27 & bVar25;
    if ((bVar26 & 1) != 0) {
      local_1b0 = local_d0;
    }
    if ((bVar26 & 2) != 0) {
      local_1ac = local_cc;
    }
    if ((bVar26 & 4) != 0) {
      local_1a8 = local_c8;
    }
    if ((bVar26 & 8) != 0) {
      local_1a4 = fVar28;
    }
    fVar18 = fVar29;
    if ((bVar26 & 1) == 0) {
      fVar18 = local_180;
    }
    fVar19 = local_ec;
    if ((bVar26 & 2) == 0) {
      fVar19 = local_17c;
    }
    fVar20 = local_e8;
    if ((bVar26 & 4) == 0) {
      fVar20 = local_178;
    }
    iVar17 = local_e4;
    if ((bVar26 & 8) == 0) {
      iVar17 = local_174;
    }
    if (local_1bc <= local_cc) {
      bVar26 = 0;
    }
    else {
      bVar26 = 2;
    }
    if (local_1b8 <= local_c8) {
      bVar30 = 0;
    }
    else {
      bVar30 = 4;
    }
    if (local_1b4 <= fVar28) {
      bVar15 = 0;
    }
    else {
      bVar15 = 8;
    }
    bVar27 = (local_d0 < local_1c0 | bVar15 | bVar30 | bVar26) & ~bVar25 & bVar27;
    if ((bVar27 & 1) != 0) {
      local_1c0 = local_d0;
    }
    if ((bVar27 & 2) != 0) {
      local_1bc = local_cc;
    }
    if ((bVar27 & 4) != 0) {
      local_1b8 = local_c8;
    }
    if ((bVar27 & 8) != 0) {
      local_1b4 = fVar28;
    }
    if ((bVar27 & 1) == 0) {
      fVar29 = local_110;
    }
    fVar28 = local_ec;
    if ((bVar27 & 2) == 0) {
      fVar28 = local_10c;
    }
    fVar21 = local_e8;
    if ((bVar27 & 4) == 0) {
      fVar21 = local_108;
    }
    iVar22 = local_e4;
    if ((bVar27 & 8) == 0) {
      iVar22 = local_104;
    }
    local_110 = fVar29;
    local_10c = fVar28;
    local_108 = fVar21;
    local_104 = iVar22;
    if ((int)fVar1 <= local_1e0) break;
    local_140 = pfVar23[-8];
    local_13c = pfVar23[-7];
    local_138 = pfVar23[-6];
    local_134 = pfVar23[-5];
    local_1e0 = local_1e0 + 4;
    local_120 = pfVar23[-4];
    local_11c = pfVar23[-3];
    local_118 = pfVar23[-2];
    local_114 = pfVar23[-1];
    local_150 = *pfVar23;
    local_14c = pfVar23[1];
    local_148 = pfVar23[2];
    local_144 = pfVar23[3];
    local_130 = pfVar23[4];
    local_12c = pfVar23[5];
    local_128 = pfVar23[6];
    local_124 = pfVar23[7];
    local_ec = local_fc;
    local_e8 = local_f8;
    local_e4 = local_f4;
    local_fc = (float)((int)local_fc + 4);
    local_f8 = (float)((int)local_f8 + 4);
    local_f4 = local_f4 + 4;
    pfVar23 = pfVar23 + 0x10;
    fVar29 = local_100;
    local_180 = fVar18;
    local_17c = fVar19;
    local_178 = fVar20;
    local_174 = iVar17;
    local_100 = (float)((int)local_100 + 4);
  }
  fVar29 = local_1ac;
  if (local_1ac < local_1b0) {
    fVar29 = local_1b0;
  }
  fVar1 = local_1a4;
  if (local_1a4 < local_1a8) {
    fVar1 = local_1a8;
  }
  if (fVar1 < fVar29) {
    fVar1 = fVar29;
  }
  if (local_1c0 <= local_1bc) {
    local_1bc = local_1c0;
  }
  if (local_1b8 <= local_1b4) {
    local_1b4 = local_1b8;
  }
  if (local_1bc <= local_1b4) {
    local_1b4 = local_1bc;
  }
  local_170[0] = fVar18;
  local_170[1] = fVar19;
  local_170[2] = fVar20;
  local_170[3] = (float)iVar17;
  bVar3 = NAN(local_1ac);
  bVar13 = local_1b0 < local_1ac == (local_1b0 == local_1ac);
  if ((NAN(local_1b0) || bVar3) || bVar13) {
    local_1ac = local_1b0;
  }
  uVar24 = 2;
  if ((NAN(local_1a8) || NAN(local_1a4)) || local_1a8 < local_1a4 == (local_1a8 == local_1a4)) {
    local_1a4 = local_1a8;
  }
  else {
    uVar24 = 3;
  }
  if (local_1a4 < local_1ac) {
    uVar24 = (uint)((!NAN(local_1b0) && !bVar3) && !bVar13);
  }
  pfVar23 = (float *)((int)local_170[uVar24] * 0x10 + local_bc);
  fVar29 = *pfVar23;
  fVar28 = pfVar23[1];
  fVar18 = pfVar23[2];
  local_170[3] = pfVar23[3];
  bVar13 = 0.0 < fVar1 != (fVar1 == 0.0);
  bVar3 = (!NAN(fVar1) && bVar13) && fVar1 <= local_1b4;
  if ((!NAN(fVar1) && bVar13) && fVar1 <= local_1b4) {
    param_3[4] = fVar1 * local_b4;
    *param_3 = fVar29;
    param_3[1] = fVar28;
    param_3[2] = fVar18;
    param_3[3] = local_170[3];
    param_3[(int)param_3[0x10] + 8] = -NAN;
  }
LAB_00bbb185:
  pvVar16 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar16 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar16 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar16 + 4) = puVar2 + 3;
  }
  *param_1 = bVar3;
  return;
}

