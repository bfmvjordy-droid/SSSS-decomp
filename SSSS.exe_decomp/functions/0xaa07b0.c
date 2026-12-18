// rea decompile_all
// name: FUN_00aa07b0
// address: 0xaa07b0
// body: available
// range: 0xaa07b0-0xaa0fa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float FUN_00aa07b0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *in_ECX;
  float *pfVar12;
  undefined1 local_158 [4];
  int local_154 [2];
  int local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float *local_28 [9];
  
  if ((in_ECX[3] == 0) && (piVar9 = (int *)FUN_00a8a120(local_154,1), *piVar9 != 0)) {
    *param_3 = 1;
    return -NAN;
  }
  local_148 = (float)in_ECX[3];
  local_154[0] = (int)local_148 * 0x30;
  in_ECX[3] = *(int *)(local_154[0] + *in_ECX);
  *param_3 = 0;
  puVar10 = (undefined4 *)(*in_ECX + local_154[0]);
  puVar10[10] = param_2;
  puVar10[9] = 0;
  *puVar10 = *param_1;
  puVar10[1] = param_1[1];
  puVar10[2] = param_1[2];
  puVar10[3] = param_1[3];
  puVar10[4] = param_1[4];
  puVar10[5] = param_1[5];
  puVar10[6] = param_1[6];
  puVar10[7] = param_1[7];
  local_14c = in_ECX[6];
  pfVar11 = (float *)(*in_ECX + local_154[0]);
  local_140 = *pfVar11;
  local_13c = pfVar11[1];
  local_138 = pfVar11[2];
  local_134 = pfVar11[3];
  local_130 = pfVar11[4];
  local_12c = pfVar11[5];
  local_128 = pfVar11[6];
  local_124 = pfVar11[7];
  if (local_14c == 0) {
    in_ECX[6] = (int)local_148;
    pfVar11[8] = 0.0;
    in_ECX[4] = in_ECX[4] + 1;
    return local_148;
  }
  if ((in_ECX[3] == 0) && (piVar9 = (int *)FUN_00a8a120(local_158,1), *piVar9 != 0)) {
    *param_3 = 1;
    return -NAN;
  }
  fVar1 = (float)in_ECX[3];
  iVar2 = *in_ECX;
  in_ECX[3] = *(int *)(iVar2 + (int)fVar1 * 0x30);
  pfVar12 = (float *)((int)fVar1 * 0x30 + iVar2);
  pfVar11 = (float *)(local_14c * 0x30 + iVar2);
  if (pfVar11[9] != 0.0) {
    do {
      local_28[0] = (float *)((int)pfVar11[9] * 0x30 + *in_ECX);
      local_28[1] = (float *)((int)pfVar11[10] * 0x30 + *in_ECX);
      fVar3 = local_140;
      if (*pfVar11 <= local_140) {
        fVar3 = *pfVar11;
      }
      *pfVar11 = fVar3;
      fVar3 = local_13c;
      if (pfVar11[1] <= local_13c) {
        fVar3 = pfVar11[1];
      }
      pfVar11[1] = fVar3;
      fVar3 = local_138;
      if (pfVar11[2] <= local_138) {
        fVar3 = pfVar11[2];
      }
      pfVar11[2] = fVar3;
      fVar3 = local_134;
      if (pfVar11[3] <= local_134) {
        fVar3 = pfVar11[3];
      }
      pfVar11[3] = fVar3;
      fVar3 = local_130;
      if (local_130 < pfVar11[4]) {
        fVar3 = pfVar11[4];
      }
      pfVar11[4] = fVar3;
      fVar3 = local_12c;
      if (local_12c < pfVar11[5]) {
        fVar3 = pfVar11[5];
      }
      pfVar11[5] = fVar3;
      fVar3 = local_128;
      if (local_128 < pfVar11[6]) {
        fVar3 = pfVar11[6];
      }
      pfVar11[6] = fVar3;
      fVar3 = local_124;
      if (local_124 < pfVar11[7]) {
        fVar3 = pfVar11[7];
      }
      pfVar11[7] = fVar3;
      fVar3 = (local_28[0][4] + *local_28[0]) - (local_130 + local_140);
      fVar8 = (local_28[0][5] + local_28[0][1]) - (local_12c + local_13c);
      fVar5 = (local_28[0][6] + local_28[0][2]) - (local_128 + local_138);
      fVar6 = (*local_28[1] + local_28[1][4]) - (local_130 + local_140);
      fVar7 = (local_28[1][1] + local_28[1][5]) - (local_12c + local_13c);
      fVar4 = (local_28[1][2] + local_28[1][6]) - (local_128 + local_138);
      pfVar11 = local_28[(fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4) *
                         ((local_12c - local_13c) + (local_28[1][5] - local_28[1][1]) +
                          (local_130 - local_140) + (local_28[1][4] - *local_28[1]) +
                         (local_128 - local_138) + (local_28[1][6] - local_28[1][2])) <
                         ((local_12c - local_13c) + (local_28[0][5] - local_28[0][1]) +
                          (local_130 - local_140) + (local_28[0][4] - *local_28[0]) +
                         (local_128 - local_138) + (local_28[0][6] - local_28[0][2])) *
                         (fVar5 * fVar5 + fVar3 * fVar3 + fVar8 * fVar8)];
    } while (pfVar11[9] != 0.0);
  }
  if (pfVar11[8] == 0.0) {
    in_ECX[6] = (int)fVar1;
  }
  else {
    iVar2 = *in_ECX;
    *(float *)(iVar2 + 0x24 +
              ((uint)(*(int *)(iVar2 + 0x28 + (int)pfVar11[8] * 0x30) ==
                     ((int)pfVar11 - iVar2) / 0x30) + (int)pfVar11[8] * 0xc) * 4) = fVar1;
  }
  pfVar12[8] = pfVar11[8];
  iVar2 = *in_ECX;
  pfVar12[10] = local_148;
  pfVar12[9] = (float)(((int)pfVar11 - iVar2) / 0x30);
  pfVar11[8] = fVar1;
  *(float *)(local_154[0] + 0x20 + *in_ECX) = fVar1;
  fVar1 = pfVar11[1];
  fVar3 = pfVar11[2];
  fVar4 = pfVar11[3];
  fVar5 = pfVar11[4];
  fVar6 = pfVar11[5];
  fVar7 = pfVar11[6];
  fVar8 = pfVar11[7];
  if (*pfVar11 <= local_140) {
    local_140 = *pfVar11;
  }
  *pfVar12 = local_140;
  if (fVar1 <= local_13c) {
    local_13c = fVar1;
  }
  pfVar12[1] = local_13c;
  if (fVar3 <= local_138) {
    local_138 = fVar3;
  }
  pfVar12[2] = local_138;
  if (fVar4 <= local_134) {
    local_134 = fVar4;
  }
  pfVar12[3] = local_134;
  if (local_130 < fVar5) {
    local_130 = fVar5;
  }
  pfVar12[4] = local_130;
  if (local_12c < fVar6) {
    local_12c = fVar6;
  }
  pfVar12[5] = local_12c;
  if (local_128 < fVar7) {
    local_128 = fVar7;
  }
  pfVar12[6] = local_128;
  if (local_124 < fVar8) {
    local_124 = fVar8;
  }
  pfVar12[7] = local_124;
  in_ECX[4] = in_ECX[4] + 1;
  return local_148;
}

