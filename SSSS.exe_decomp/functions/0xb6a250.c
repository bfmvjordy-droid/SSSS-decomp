// rea decompile_all
// name: FUN_00b6a250
// address: 0xb6a250
// body: available
// range: 0xb6a250-0xb6ab7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00b6a250(float *param_1,float *param_2,float *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  float *pfVar18;
  byte bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  int local_ac;
  uint local_a8;
  uint local_a4;
  float local_70 [6];
  uint local_58;
  uint local_54;
  
  fVar21 = param_2[8] - param_2[4];
  fVar4 = param_2[9] - param_2[5];
  pfVar18 = param_2 + 2;
  fVar20 = param_2[10] - param_2[6];
  fVar5 = *param_2 - param_2[8];
  fVar6 = param_2[1] - param_2[9];
  fVar7 = *pfVar18 - param_2[10];
  fVar1 = param_2[4] - *param_2;
  fVar2 = param_2[5] - param_2[1];
  fVar22 = param_2[6] - *pfVar18;
  if (param_4 == '\0') {
    fVar8 = fVar7 * fVar4 - fVar6 * fVar20;
    fVar9 = fVar20 * fVar5 - fVar7 * fVar21;
    fVar10 = fVar6 * fVar21 - fVar4 * fVar5;
    if (0.0 <= ((*param_1 - param_2[8]) * fVar6 - (param_1[1] - param_2[9]) * fVar5) * fVar10 +
               ((param_1[2] - param_2[10]) * fVar5 - fVar7 * (*param_1 - param_2[8])) * fVar9 +
               ((param_1[1] - param_2[9]) * fVar7 - (param_1[2] - param_2[10]) * fVar6) * fVar8) {
      bVar17 = 0;
    }
    else {
      bVar17 = 2;
    }
    if (0.0 <= ((*param_1 - *param_2) * fVar2 - (param_1[1] - param_2[1]) * fVar1) * fVar10 +
               ((param_1[2] - *pfVar18) * fVar1 - fVar22 * (*param_1 - *param_2)) * fVar9 +
               ((param_1[1] - param_2[1]) * fVar22 - (param_1[2] - *pfVar18) * fVar2) * fVar8) {
      bVar19 = 0;
    }
    else {
      bVar19 = 4;
    }
    if ((byte)(bVar19 | bVar17 |
              ((*param_1 - param_2[4]) * fVar4 - (param_1[1] - param_2[5]) * fVar21) * fVar10 +
              ((param_1[2] - param_2[6]) * fVar21 - fVar20 * (*param_1 - param_2[4])) * fVar9 +
              ((param_1[1] - param_2[5]) * fVar20 - (param_1[2] - param_2[6]) * fVar4) * fVar8 < 0.0
              ) != 7) {
      return 3;
    }
  }
  fVar8 = (param_2[0xe] - param_2[6]) * fVar4 - (param_2[0xd] - param_2[5]) * fVar20;
  fVar10 = fVar20 * (param_2[0xc] - param_2[4]) - (param_2[0xe] - param_2[6]) * fVar21;
  fVar4 = (param_2[0xd] - param_2[5]) * fVar21 - fVar4 * (param_2[0xc] - param_2[4]);
  fVar20 = (param_2[0xe] - param_2[10]) * fVar6 - (param_2[0xd] - param_2[9]) * fVar7;
  fVar7 = fVar7 * (param_2[0xc] - param_2[8]) - (param_2[0xe] - param_2[10]) * fVar5;
  fVar9 = (param_2[0xd] - param_2[9]) * fVar5 - fVar6 * (param_2[0xc] - param_2[8]);
  fVar21 = (param_2[0xe] - *pfVar18) * fVar2 - (param_2[0xd] - param_2[1]) * fVar22;
  fVar22 = fVar22 * (param_2[0xc] - *param_2) - (param_2[0xe] - *pfVar18) * fVar1;
  fVar2 = fVar1 * (param_2[0xd] - param_2[1]) - fVar2 * (param_2[0xc] - *param_2);
  fVar1 = *param_3;
  fVar5 = (*param_1 - param_2[0xc]) * fVar1;
  fVar12 = (param_1[1] - param_2[0xd]) * fVar1;
  fVar1 = (param_1[2] - param_2[0xe]) * fVar1;
  fVar11 = fVar1 * fVar4 + fVar12 * fVar10 + fVar5 * fVar8;
  fVar6 = fVar1 * fVar9 + fVar12 * fVar7 + fVar20 * fVar5;
  fVar5 = fVar12 * fVar22 + fVar21 * fVar5 + fVar1 * fVar2;
  fVar1 = fVar4 * fVar4 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar4 = fVar9 * fVar9 + fVar7 * fVar7 + fVar20 * fVar20;
  fVar2 = fVar22 * fVar22 + fVar21 * fVar21 + fVar2 * fVar2;
  fVar20 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
  fVar21 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar21 = fVar21 * (2.0 - fVar4 * fVar21);
  fVar21 = (2.0 - fVar4 * fVar21) * fVar21;
  fVar22 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar22 = fVar22 * (2.0 - fVar2 * fVar22);
  fVar22 = (2.0 - fVar2 * fVar22) * fVar22;
  local_70[0] = fVar11 * ABS(fVar11) * (2.0 - fVar20 * fVar1) * fVar20;
  local_70[1] = ABS(fVar6) * fVar6 * fVar21 * (2.0 - fVar4 * fVar21);
  local_70[2] = ABS(fVar5) * fVar5 * fVar22 * (2.0 - fVar2 * fVar22);
  if (fVar1 == 0.0) {
    local_70[0] = DAT_01b057d0;
  }
  if (fVar4 == 0.0) {
    local_70[1] = DAT_01b057d4;
  }
  if (fVar2 == 0.0) {
    local_70[2] = DAT_01b057d8;
  }
  bVar3 = local_70[0] < local_70[1] != (local_70[0] == local_70[1]);
  fVar1 = local_70[0];
  if ((!NAN(local_70[0]) && !NAN(local_70[1])) && bVar3) {
    fVar1 = local_70[1];
  }
  uVar14 = (uint)((!NAN(local_70[0]) && !NAN(local_70[1])) && bVar3);
  if (fVar1 <= local_70[2]) {
    uVar14 = 2;
  }
  fVar1 = local_70[1];
  if (local_70[1] < local_70[0]) {
    fVar1 = local_70[0];
  }
  fVar2 = local_70[2];
  if (local_70[2] < fVar1) {
    fVar2 = fVar1;
  }
  if (1.0000001e-06 <= fVar2) {
    local_70[uVar14] = DAT_01b05820;
    if (local_70[1] < local_70[0]) {
      local_70[1] = local_70[0];
    }
    if (local_70[2] < local_70[1]) {
      local_70[2] = local_70[1];
    }
    if (local_70[2] * 1.1 < fVar2) {
      return uVar14;
    }
    if (NAN(fVar6) || 0.0 < fVar6 == (fVar6 == 0.0)) {
      uVar14 = 0;
    }
    else {
      uVar14 = 2;
    }
    if (NAN(fVar5) || 0.0 < fVar5 == (fVar5 == 0.0)) {
      uVar13 = 0;
    }
    else {
      uVar13 = 4;
    }
    local_a4 = uVar13 | uVar14 | (uint)(!NAN(fVar11) && 0.0 < fVar11 != (fVar11 == 0.0)) | 8;
    local_a8 = 1;
    local_54 = 2;
    local_58 = 4;
    local_ac = 3;
    iVar16 = 0x20;
    iVar23 = 0x10;
    uVar14 = local_a8;
    do {
      local_a8 = uVar14;
      iVar15 = iVar16;
      if (((local_a4 & local_a8) != 0) && ((local_a4 & local_54) != 0)) {
        fVar1 = pfVar18[-2] - *(float *)(iVar15 + (int)param_2);
        fVar5 = pfVar18[-1] - *(float *)(iVar15 + 4 + (int)param_2);
        fVar6 = *pfVar18 - *(float *)(iVar15 + 8 + (int)param_2);
        fVar21 = *(float *)(iVar23 + (int)param_2) - *(float *)(iVar15 + (int)param_2);
        fVar22 = *(float *)(iVar23 + 4 + (int)param_2) - *(float *)(iVar15 + 4 + (int)param_2);
        fVar2 = *(float *)(iVar23 + 8 + (int)param_2) - *(float *)(iVar15 + 8 + (int)param_2);
        fVar20 = *param_1 - *(float *)(iVar15 + (int)param_2);
        fVar7 = param_1[1] - *(float *)(iVar15 + 4 + (int)param_2);
        fVar8 = param_1[2] - *(float *)(iVar15 + 8 + (int)param_2);
        fVar4 = param_2[0xc] - *(float *)(iVar15 + (int)param_2);
        fVar9 = param_2[0xd] - *(float *)(iVar15 + 4 + (int)param_2);
        fVar10 = param_2[0xe] - *(float *)(iVar15 + 8 + (int)param_2);
        if ((fVar4 * fVar1 + fVar9 * fVar5 + fVar10 * fVar6) *
            (fVar8 * fVar2 + fVar20 * fVar21 + fVar7 * fVar22) <=
            (fVar8 * fVar6 + fVar7 * fVar5 + fVar20 * fVar1) *
            (fVar9 * fVar22 + fVar4 * fVar21 + fVar10 * fVar2)) {
          local_a4 = local_a4 & ~local_a8;
        }
        else {
          local_a4 = local_a4 & ~local_54;
        }
      }
      local_54 = local_58;
      iVar16 = (-8 - (int)param_2) + (int)pfVar18;
      pfVar18 = pfVar18 + 4;
      local_ac = local_ac + -1;
      iVar23 = iVar15;
      uVar14 = local_a8 << 1 | (uint)((int)local_a8 < 0);
      local_58 = local_a8;
    } while (local_ac != 0);
    if ((local_a4 & 7) != 0) {
      return (uint)(byte)(&DAT_019eebe0)[local_a4];
    }
  }
  return 0xffffffff;
}

