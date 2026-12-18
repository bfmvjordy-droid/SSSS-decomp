// rea decompile_all
// name: FUN_00b48e10
// address: 0xb48e10
// body: available
// range: 0xb48e10-0xb495d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float FUN_00b48e10(undefined4 *param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  int *in_ECX;
  float *pfVar11;
  int iVar12;
  undefined1 local_154 [4];
  int local_150 [2];
  int local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_e8;
  float *local_28 [9];
  
  if (in_ECX[3] == 0) {
    FUN_00b44580(local_150,1);
  }
  fVar2 = (float)in_ECX[3];
  iVar12 = (int)fVar2 * 0x30;
  iVar3 = *in_ECX;
  in_ECX[3] = *(int *)(iVar3 + iVar12);
  *(undefined4 *)(iVar3 + 0x24 + iVar12) = 0;
  *(undefined4 *)(iVar3 + 0x28 + iVar12) = param_2;
  *(undefined4 *)(iVar3 + iVar12) = *param_1;
  *(undefined4 *)(iVar3 + 4 + iVar12) = param_1[1];
  *(undefined4 *)(iVar3 + 8 + iVar12) = param_1[2];
  *(undefined4 *)(iVar3 + 0xc + iVar12) = param_1[3];
  *(undefined4 *)(iVar3 + 0x10 + iVar12) = param_1[4];
  *(undefined4 *)(iVar3 + 0x14 + iVar12) = param_1[5];
  iVar3 = iVar3 + 0x10 + iVar12;
  *(undefined4 *)(iVar3 + 8) = param_1[6];
  *(undefined4 *)(iVar3 + 0xc) = param_1[7];
  pfVar1 = (float *)(iVar12 + *in_ECX);
  local_140 = *pfVar1;
  local_148 = in_ECX[6];
  local_13c = pfVar1[1];
  local_138 = pfVar1[2];
  local_134 = pfVar1[3];
  local_130 = pfVar1[4];
  local_12c = pfVar1[5];
  local_128 = pfVar1[6];
  local_124 = pfVar1[7];
  if (local_148 == 0) {
    in_ECX[6] = (int)fVar2;
    pfVar1[8] = 0.0;
  }
  else {
    local_150[0] = iVar12;
    local_e8 = fVar2;
    if ((in_ECX[3] != 0) || (piVar10 = (int *)FUN_00b44580(local_154,1), *piVar10 == 0)) {
      fVar2 = (float)in_ECX[3];
      iVar3 = *in_ECX;
      in_ECX[3] = *(int *)(iVar3 + (int)fVar2 * 0x30);
      pfVar11 = (float *)(local_148 * 0x30 + iVar3);
      pfVar1 = (float *)(iVar3 + (int)fVar2 * 0x30);
      if (pfVar11[9] != 0.0) {
        do {
          local_28[0] = (float *)((int)pfVar11[9] * 0x30 + *in_ECX);
          local_28[1] = (float *)((int)pfVar11[10] * 0x30 + *in_ECX);
          fVar4 = local_140;
          if (*pfVar11 <= local_140) {
            fVar4 = *pfVar11;
          }
          *pfVar11 = fVar4;
          fVar4 = local_13c;
          if (pfVar11[1] <= local_13c) {
            fVar4 = pfVar11[1];
          }
          pfVar11[1] = fVar4;
          fVar4 = local_138;
          if (pfVar11[2] <= local_138) {
            fVar4 = pfVar11[2];
          }
          pfVar11[2] = fVar4;
          fVar4 = local_134;
          if (pfVar11[3] <= local_134) {
            fVar4 = pfVar11[3];
          }
          pfVar11[3] = fVar4;
          fVar4 = local_130;
          if (local_130 < pfVar11[4]) {
            fVar4 = pfVar11[4];
          }
          pfVar11[4] = fVar4;
          fVar4 = local_12c;
          if (local_12c < pfVar11[5]) {
            fVar4 = pfVar11[5];
          }
          pfVar11[5] = fVar4;
          fVar4 = local_128;
          if (local_128 < pfVar11[6]) {
            fVar4 = pfVar11[6];
          }
          pfVar11[6] = fVar4;
          fVar4 = local_124;
          if (local_124 < pfVar11[7]) {
            fVar4 = pfVar11[7];
          }
          pfVar11[7] = fVar4;
          fVar4 = (local_28[0][4] + *local_28[0]) - (local_130 + local_140);
          fVar9 = (local_28[0][5] + local_28[0][1]) - (local_12c + local_13c);
          fVar6 = (local_28[0][6] + local_28[0][2]) - (local_128 + local_138);
          fVar7 = (*local_28[1] + local_28[1][4]) - (local_130 + local_140);
          fVar8 = (local_28[1][1] + local_28[1][5]) - (local_12c + local_13c);
          fVar5 = (local_28[1][2] + local_28[1][6]) - (local_128 + local_138);
          pfVar11 = local_28[(fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5) *
                             ((local_12c - local_13c) + (local_28[1][5] - local_28[1][1]) +
                              (local_130 - local_140) + (local_28[1][4] - *local_28[1]) +
                             (local_128 - local_138) + (local_28[1][6] - local_28[1][2])) <
                             ((local_12c - local_13c) + (local_28[0][5] - local_28[0][1]) +
                              (local_130 - local_140) + (local_28[0][4] - *local_28[0]) +
                             (local_128 - local_138) + (local_28[0][6] - local_28[0][2])) *
                             (fVar6 * fVar6 + fVar4 * fVar4 + fVar9 * fVar9)];
        } while (pfVar11[9] != 0.0);
      }
      if (pfVar11[8] == 0.0) {
        in_ECX[6] = (int)fVar2;
      }
      else {
        iVar3 = *in_ECX;
        *(float *)(iVar3 + 0x24 +
                  ((uint)(*(int *)(iVar3 + 0x28 + (int)pfVar11[8] * 0x30) ==
                         ((int)pfVar11 - iVar3) / 0x30) + (int)pfVar11[8] * 0xc) * 4) = fVar2;
        iVar12 = local_150[0];
      }
      pfVar1[8] = pfVar11[8];
      pfVar1[9] = (float)(((int)pfVar11 - *in_ECX) / 0x30);
      pfVar1[10] = local_e8;
      pfVar11[8] = fVar2;
      *(float *)(iVar12 + 0x20 + *in_ECX) = fVar2;
      fVar2 = pfVar11[1];
      fVar4 = pfVar11[2];
      fVar5 = pfVar11[3];
      fVar6 = pfVar11[4];
      fVar7 = pfVar11[5];
      fVar8 = pfVar11[6];
      fVar9 = pfVar11[7];
      if (*pfVar11 <= local_140) {
        local_140 = *pfVar11;
      }
      *pfVar1 = local_140;
      if (fVar2 <= local_13c) {
        local_13c = fVar2;
      }
      pfVar1[1] = local_13c;
      if (fVar4 <= local_138) {
        local_138 = fVar4;
      }
      pfVar1[2] = local_138;
      if (fVar5 <= local_134) {
        local_134 = fVar5;
      }
      pfVar1[3] = local_134;
      if (local_130 < fVar6) {
        local_130 = fVar6;
      }
      pfVar1[4] = local_130;
      if (local_12c < fVar7) {
        local_12c = fVar7;
      }
      pfVar1[5] = local_12c;
      if (local_128 < fVar8) {
        local_128 = fVar8;
      }
      pfVar1[6] = local_128;
      if (local_124 < fVar9) {
        local_124 = fVar9;
      }
      pfVar1[7] = local_124;
      in_ECX[4] = in_ECX[4] + 1;
      return local_e8;
    }
  }
  in_ECX[4] = in_ECX[4] + 1;
  return fVar2;
}

