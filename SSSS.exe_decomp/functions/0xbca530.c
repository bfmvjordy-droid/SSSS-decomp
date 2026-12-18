// rea decompile_all
// name: FUN_00bca530
// address: 0xbca530
// body: available
// range: 0xbca530-0xbcafdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bcaae5) */

void FUN_00bca530(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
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
  LPVOID pvVar21;
  uint uVar22;
  int in_ECX;
  float fVar23;
  uint uVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  pvVar21 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar2 = "TtrcCylinder";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar21 + 4) = puVar2 + 3;
  }
  local_90 = param_2[4] - *param_2;
  local_8c = param_2[5] - param_2[1];
  local_88 = param_2[6] - param_2[2];
  local_84 = DAT_01b055f0;
  fVar9 = 0.0;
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
  fVar3 = *param_2;
  fVar23 = *(float *)(in_ECX + 0x10);
  fVar4 = param_2[1];
  fVar10 = *(float *)(in_ECX + 0x14) + fVar23;
  fVar5 = param_2[2];
  fVar8 = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  fVar7 = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  fVar1 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  fVar27 = fVar1 * fVar1 + fVar7 * fVar7 + fVar8 * fVar8;
  if (NAN(fVar27) || fVar27 < 0.0 == (fVar27 == 0.0)) {
    fVar9 = fVar27 * 0.5;
    fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f);
    fVar27 = fVar27 * 1.5 - fVar27 * fVar9 * fVar27 * fVar27;
    fVar27 = fVar27 * 1.5 - fVar27 * fVar9 * fVar27 * fVar27;
    fVar9 = fVar27 * 1.5 - fVar27 * fVar27 * fVar27 * fVar9;
  }
  fVar11 = fVar9 * fVar8 * fVar23;
  fVar8 = *(float *)(in_ECX + 0x20) - fVar11;
  fVar12 = fVar7 * fVar9 * fVar23;
  fVar27 = *(float *)(in_ECX + 0x24) - fVar12;
  fVar1 = fVar1 * fVar9 * fVar23;
  fVar7 = *(float *)(in_ECX + 0x28) - fVar1;
  fVar23 = (*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x2c)) * fVar9 * fVar23;
  fVar9 = *(float *)(in_ECX + 0x2c) - fVar23;
  fVar11 = *(float *)(in_ECX + 0x30) + fVar11;
  fVar12 = *(float *)(in_ECX + 0x34) + fVar12;
  fVar1 = *(float *)(in_ECX + 0x38) + fVar1;
  fVar14 = fVar11 - fVar8;
  fVar16 = fVar12 - fVar27;
  fVar13 = fVar1 - fVar7;
  fVar28 = fVar13 * fVar13 + fVar16 * fVar16 + fVar14 * fVar14;
  if (0.0 < fVar28) {
    fVar15 = fVar28 * 0.5;
    fVar28 = (float)(0x5f375a86U - ((int)fVar28 >> 1) & (int)fVar28 + 0x7f800000 >> 0x1f);
    fVar28 = fVar28 * 1.5 - fVar28 * fVar15 * fVar28 * fVar28;
    fVar28 = fVar28 * 1.5 - fVar28 * fVar15 * fVar28 * fVar28;
    local_a4 = fVar28 * 1.5 - fVar28 * fVar28 * fVar28 * fVar15;
  }
  else {
    local_a4 = 0.0;
  }
  fVar14 = local_a4 * fVar14;
  fVar16 = fVar16 * local_a4;
  fVar13 = fVar13 * local_a4;
  local_a4 = ((*(float *)(in_ECX + 0x3c) + fVar23) - fVar9) * local_a4;
  fVar15 = (param_2[2] - fVar7) * fVar13 +
           (param_2[1] - fVar27) * fVar16 + (*param_2 - fVar8) * fVar14;
  fVar28 = (param_2[2] - fVar1) * fVar13 +
           (param_2[1] - fVar12) * fVar16 + (*param_2 - fVar11) * fVar14;
  fVar23 = fVar13 * local_88 + fVar16 * local_8c + fVar14 * local_90;
  if (fVar23 == 0.0) {
    fVar25 = 1.8446726e+19;
  }
  else {
    fVar25 = (float)((int)((int)fVar23 + 0x7f800000U ^ (uint)fVar23) >> 0x1f &
                    0x7f000000U - (int)fVar23);
    fVar25 = fVar25 * (2.0 - fVar23 * fVar25);
    fVar25 = (2.0 - fVar23 * fVar25) * fVar25;
    fVar25 = fVar25 * (2.0 - fVar23 * fVar25);
  }
  local_e4 = DAT_01b057d0;
  local_dc = DAT_01b057d0;
  if ((int)fVar15 < 0) {
    local_e4 = -DAT_01b057d0;
  }
  if ((int)fVar28 < 0) {
    local_dc = -DAT_01b057d0;
  }
  if (fVar23 != 0.0) {
    local_e4 = -fVar15 * fVar25;
    local_dc = -fVar28 * fVar25;
  }
  if (local_e4 <= local_dc) {
    fVar28 = local_dc;
    fVar15 = local_e4;
  }
  else {
    fVar28 = local_e4;
    fVar15 = local_dc;
  }
  if (fVar15 != fVar28) {
    local_a8 = fVar13;
    local_ac = fVar16;
    local_b0 = fVar14;
    if (local_e4 < local_dc) {
      local_a8 = -fVar13;
      local_ac = -fVar16;
      local_b0 = -fVar14;
    }
    fVar25 = fVar3 - fVar8;
    fVar18 = fVar4 - fVar27;
    fVar19 = fVar5 - fVar7;
    fVar17 = fVar13 * fVar19 + fVar18 * fVar16 + fVar25 * fVar14;
    fVar20 = (local_88 * local_88 + local_8c * local_8c + local_90 * local_90) - fVar23 * fVar23;
    fVar23 = (local_88 * fVar19 + fVar25 * local_90 + fVar18 * local_8c) - fVar17 * fVar23;
    fVar10 = fVar10 * fVar10;
    if (DAT_01b057f0 <= fVar20) {
      fVar10 = fVar23 * fVar23 -
               (((fVar25 * fVar25 + fVar18 * fVar18 + fVar19 * fVar19) - fVar17 * fVar17) - fVar10)
               * fVar20;
      fVar1 = 0.0;
      if (fVar10 < 0.0) goto LAB_00bcafa1;
      if (0.0 < fVar10) {
        fVar1 = SQRT(fVar10);
      }
      local_e8 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                        0x7f000000U - (int)fVar20);
      local_e8 = (2.0 - local_e8 * fVar20) * local_e8;
      local_e8 = (2.0 - local_e8 * fVar20) * local_e8;
      local_e8 = local_e8 * (2.0 - local_e8 * fVar20);
      fVar10 = -(fVar1 + fVar23) * local_e8;
      local_e8 = (fVar1 - fVar23) * local_e8;
      if (fVar10 <= local_e8) {
        local_d4 = local_e8;
        local_e8 = fVar10;
      }
      else {
        local_d4 = fVar10;
      }
      fVar8 = (local_90 * local_e8 + fVar3) - fVar8;
      fVar27 = (local_8c * local_e8 + fVar4) - fVar27;
      fVar7 = (local_88 * local_e8 + fVar5) - fVar7;
      fVar3 = fVar13 * fVar7 + fVar16 * fVar27 + fVar8 * fVar14;
      fVar8 = fVar8 - fVar3 * fVar14;
      fVar27 = fVar27 - fVar16 * fVar3;
      fVar7 = fVar7 - fVar13 * fVar3;
      fVar23 = fVar7 * fVar7 + fVar27 * fVar27 + fVar8 * fVar8;
      if (0.0 < fVar23) {
        fVar4 = fVar23 * 0.5;
        fVar23 = (float)(0x5f375a86U - ((int)fVar23 >> 1) & (int)fVar23 + 0x7f800000 >> 0x1f);
        fVar23 = fVar23 * 1.5 - fVar23 * fVar4 * fVar23 * fVar23;
        fVar23 = fVar23 * 1.5 - fVar23 * fVar4 * fVar23 * fVar23;
        fVar23 = fVar23 * 1.5 - fVar23 * fVar23 * fVar23 * fVar4;
      }
      else {
        fVar23 = 0.0;
      }
      if (fVar15 <= local_e8) {
        local_b0 = fVar23 * fVar8;
        local_ac = fVar23 * fVar27;
        local_a8 = fVar23 * fVar7;
        local_a4 = fVar23 * (((local_84 * local_e8 + param_2[3]) - fVar9) - local_a4 * fVar3);
      }
    }
    else {
      if (local_e4 < local_dc) {
        fVar1 = fVar7;
        fVar12 = fVar27;
        fVar11 = fVar8;
      }
      fVar11 = (local_90 * fVar15 + fVar3) - fVar11;
      fVar12 = (local_8c * fVar15 + fVar4) - fVar12;
      fVar1 = (local_88 * fVar15 + fVar5) - fVar1;
      if (fVar10 < fVar1 * fVar1 + fVar11 * fVar11 + fVar12 * fVar12) goto LAB_00bcafa1;
      local_e8 = DAT_01b05820;
      local_d4 = DAT_01b057d0;
    }
    if (local_e8 < fVar15) {
      local_e8 = fVar15;
    }
    if (fVar28 <= local_d4) {
      local_d4 = fVar28;
    }
    if ((NAN(local_e8) || NAN(local_d4)) || local_e8 < local_d4 == (local_e8 == local_d4)) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0xf;
    }
    if (NAN(local_e8) || 0.0 < local_e8 == (local_e8 == 0.0)) {
      uVar26 = 0;
    }
    else {
      uVar26 = 0xf;
    }
    if (param_3[4] <= local_e8) {
      uVar22 = 0;
    }
    else {
      uVar22 = 0xf;
    }
    if ((uVar24 & uVar22 & uVar26) != 0) {
      param_3[4] = local_e8;
      *param_3 = local_b0;
      param_3[1] = local_ac;
      param_3[2] = local_a8;
      param_3[3] = local_a4;
      param_3[(int)param_3[0x10] + 8] = -NAN;
      pvVar21 = TlsGetValue(DAT_022a7d4c);
      puVar2 = *(undefined4 **)((int)pvVar21 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar21 + 0xc)) {
        *puVar2 = &DAT_0186626c;
        uVar6 = rdtsc();
        puVar2[1] = (int)uVar6;
        *(undefined4 **)((int)pvVar21 + 4) = puVar2 + 3;
      }
      *param_1 = 1;
      return;
    }
  }
LAB_00bcafa1:
  pvVar21 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar21 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar21 + 0xc)) {
    *puVar2 = &DAT_0186626c;
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar21 + 4) = puVar2 + 3;
  }
  *param_1 = 0;
  return;
}

