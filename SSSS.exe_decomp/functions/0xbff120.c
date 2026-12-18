// rea decompile_all
// name: FUN_00bff120
// address: 0xbff120
// body: available
// range: 0xbff120-0xbff989 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bff120(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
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
  float *pfVar16;
  int iVar17;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  
  fVar12 = (param_2[4] - *param_2) * _DAT_01b056e0;
  fVar13 = (param_2[5] - param_2[1]) * _DAT_01b056e0;
  fVar14 = (param_2[6] - param_2[2]) * _DAT_01b056e0;
  fVar4 = (*param_2 - param_2[4]) * _DAT_01b056e0 + param_2[4];
  fVar5 = (param_2[1] - param_2[5]) * _DAT_01b056e0 + param_2[5];
  fVar3 = (param_2[2] - param_2[6]) * _DAT_01b056e0 + param_2[6];
  fVar1 = (param_2[3] - param_2[7]) * _DAT_01b056e0 + param_2[7];
  fVar11 = (float)param_1[100] +
           fVar3 * (float)param_1[0x60] +
           (float)param_1[0x5c] * fVar5 + (float)param_1[0x58] * fVar4;
  fVar15 = (float)param_1[0x65] +
           (float)param_1[0x61] * fVar3 +
           (float)param_1[0x5d] * fVar5 + (float)param_1[0x59] * fVar4;
  fVar10 = (float)param_1[0x66] +
           (float)param_1[0x62] * fVar3 +
           (float)param_1[0x5e] * fVar5 + (float)param_1[0x5a] * fVar4;
  local_90 = fVar10 * (float)param_1[0x50] +
             fVar15 * (float)param_1[0x4c] + (float)param_1[0x48] * fVar11 + (float)param_1[0x54];
  local_8c = (float)param_1[0x51] * fVar10 +
             (float)param_1[0x4d] * fVar15 + (float)param_1[0x49] * fVar11 + (float)param_1[0x55];
  local_88 = (float)param_1[0x52] * fVar10 +
             (float)param_1[0x4e] * fVar15 + (float)param_1[0x4a] * fVar11 + (float)param_1[0x56];
  local_84 = (float)param_1[0x53] * fVar10 +
             (float)param_1[0x4f] * fVar15 + (float)param_1[0x4b] * fVar11 + (float)param_1[0x57];
  local_a0 = local_90;
  if (fVar4 <= local_90) {
    local_a0 = fVar4;
  }
  local_9c = local_8c;
  if (fVar5 <= local_8c) {
    local_9c = fVar5;
  }
  local_98 = local_88;
  if (fVar3 <= local_88) {
    local_98 = fVar3;
  }
  local_94 = local_84;
  if (fVar1 <= local_84) {
    local_94 = fVar1;
  }
  if (local_90 < fVar4) {
    local_90 = fVar4;
  }
  if (local_8c < fVar5) {
    local_8c = fVar5;
  }
  if (local_88 < fVar3) {
    local_88 = fVar3;
  }
  if (local_84 < fVar1) {
    local_84 = fVar1;
  }
  iVar2 = *param_1;
  iVar17 = 0;
  if (0 < param_1[0x44]) {
    pfVar16 = (float *)(param_1 + 10);
    do {
      fVar1 = pfVar16[9];
      fVar3 = fVar1 * (fVar11 - *(float *)(iVar2 + 0x80)) + *(float *)(iVar2 + 0x80);
      fVar7 = (fVar15 - *(float *)(iVar2 + 0x84)) * fVar1 + *(float *)(iVar2 + 0x84);
      fVar1 = fVar1 * (fVar10 - *(float *)(iVar2 + 0x88)) + *(float *)(iVar2 + 0x88);
      fVar6 = pfVar16[2] * fVar1 + pfVar16[-2] * fVar7 + pfVar16[-6] * fVar3 + pfVar16[6];
      fVar5 = pfVar16[3] * fVar1 + pfVar16[-1] * fVar7 + pfVar16[-5] * fVar3 + pfVar16[7];
      fVar4 = pfVar16[8] + pfVar16[4] * fVar1 + fVar7 * *pfVar16 + pfVar16[-4] * fVar3;
      fVar1 = pfVar16[5] * fVar1 + pfVar16[1] * fVar7 + pfVar16[-3] * fVar3 + pfVar16[9];
      fVar3 = fVar6;
      if (local_a0 <= fVar6) {
        fVar3 = local_a0;
      }
      fVar7 = fVar5;
      if (local_9c <= fVar5) {
        fVar7 = local_9c;
      }
      fVar8 = fVar4;
      if (local_98 <= fVar4) {
        fVar8 = local_98;
      }
      fVar9 = fVar1;
      if (local_94 <= fVar1) {
        fVar9 = local_94;
      }
      if (fVar6 < local_90) {
        fVar6 = local_90;
      }
      if (fVar5 < local_8c) {
        fVar5 = local_8c;
      }
      if (fVar4 < local_88) {
        fVar4 = local_88;
      }
      if (fVar1 < local_84) {
        fVar1 = local_84;
      }
      iVar17 = iVar17 + 1;
      pfVar16 = pfVar16 + 0x10;
      local_a0 = fVar3;
      local_9c = fVar7;
      local_98 = fVar8;
      local_94 = fVar9;
      local_90 = fVar6;
      local_8c = fVar5;
      local_88 = fVar4;
      local_84 = fVar1;
    } while (iVar17 < param_1[0x44]);
  }
  fVar1 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12;
  if (0.0 < fVar1) {
    fVar1 = SQRT(fVar1);
  }
  else {
    fVar1 = 0.0;
  }
  fVar3 = fVar1 * 0.73205084;
  if (*(float *)(*param_1 + 0x9c) <= fVar1 * 0.73205084) {
    fVar3 = *(float *)(*param_1 + 0x9c);
  }
  fVar3 = fVar3 * fVar1;
  fVar10 = fVar3 + (param_2[7] - param_2[3]) * _DAT_01b056e0;
  fVar11 = fVar12 + fVar3;
  if (fVar1 <= fVar12 + fVar3) {
    fVar11 = fVar1;
  }
  fVar12 = fVar13 + fVar3;
  if (fVar1 <= fVar13 + fVar3) {
    fVar12 = fVar1;
  }
  fVar13 = fVar14 + fVar3;
  if (fVar1 <= fVar14 + fVar3) {
    fVar13 = fVar1;
  }
  if (fVar1 <= fVar10) {
    fVar10 = fVar1;
  }
  *param_3 = local_a0 - fVar11;
  param_3[1] = local_9c - fVar12;
  param_3[2] = local_98 - fVar13;
  param_3[3] = local_94 - fVar10;
  param_3[4] = fVar11 + local_90;
  param_3[5] = local_8c + fVar12;
  param_3[6] = fVar13 + local_88;
  param_3[7] = fVar10 + local_84;
  fVar12 = *param_3;
  if (*param_2 <= *param_3) {
    fVar12 = *param_2;
  }
  *param_3 = fVar12;
  fVar12 = param_3[1];
  if (param_2[1] <= param_3[1]) {
    fVar12 = param_2[1];
  }
  param_3[1] = fVar12;
  fVar12 = param_3[2];
  if (param_2[2] <= param_3[2]) {
    fVar12 = param_2[2];
  }
  param_3[2] = fVar12;
  fVar12 = param_3[3];
  if (param_2[3] <= param_3[3]) {
    fVar12 = param_2[3];
  }
  param_3[3] = fVar12;
  fVar12 = param_3[4];
  if (param_3[4] < param_2[4]) {
    fVar12 = param_2[4];
  }
  param_3[4] = fVar12;
  fVar12 = param_3[5];
  if (param_3[5] < param_2[5]) {
    fVar12 = param_2[5];
  }
  param_3[5] = fVar12;
  fVar12 = param_3[6];
  if (param_3[6] < param_2[6]) {
    fVar12 = param_2[6];
  }
  param_3[6] = fVar12;
  fVar12 = param_3[7];
  if (param_3[7] < param_2[7]) {
    fVar12 = param_2[7];
  }
  param_3[7] = fVar12;
  return;
}

