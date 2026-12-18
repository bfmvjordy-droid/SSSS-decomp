// rea decompile_all
// name: FUN_00a92400
// address: 0xa92400
// body: available
// range: 0xa92400-0xa92bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float FUN_00a92400(undefined4 *param_1,undefined4 param_2)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  undefined1 local_158 [28];
  int local_13c;
  int local_128 [6];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_e4;
  float *local_28 [9];
  
  piVar2 = *(int **)(in_ECX + 0xc);
  if (piVar2[3] == 0) {
    FUN_00a8a120(local_128,1);
  }
  fVar3 = (float)piVar2[3];
  iVar13 = (int)fVar3 * 0x30;
  iVar10 = *piVar2;
  piVar2[3] = *(int *)(iVar10 + iVar13);
  *(undefined4 *)(iVar10 + 0x24 + iVar13) = 0;
  *(undefined4 *)(iVar10 + 0x28 + iVar13) = param_2;
  *(undefined4 *)(iVar10 + iVar13) = *param_1;
  *(undefined4 *)(iVar10 + 4 + iVar13) = param_1[1];
  *(undefined4 *)(iVar10 + 8 + iVar13) = param_1[2];
  *(undefined4 *)(iVar10 + 0xc + iVar13) = param_1[3];
  *(undefined4 *)(iVar10 + 0x10 + iVar13) = param_1[4];
  *(undefined4 *)(iVar10 + 0x14 + iVar13) = param_1[5];
  iVar10 = iVar10 + 0x10 + iVar13;
  *(undefined4 *)(iVar10 + 8) = param_1[6];
  *(undefined4 *)(iVar10 + 0xc) = param_1[7];
  local_110 = *(float *)(*piVar2 + iVar13);
  local_13c = piVar2[6];
  iVar10 = *piVar2 + iVar13;
  local_10c = *(float *)(iVar10 + 4);
  local_108 = *(float *)(iVar10 + 8);
  local_104 = *(float *)(iVar10 + 0xc);
  local_100 = *(float *)(iVar10 + 0x10);
  local_fc = *(float *)(iVar10 + 0x14);
  local_f8 = *(float *)(iVar10 + 0x18);
  local_f4 = *(float *)(iVar10 + 0x1c);
  if (local_13c == 0) {
    piVar2[6] = (int)fVar3;
    *(undefined4 *)(iVar10 + 0x20) = 0;
  }
  else {
    local_128[0] = iVar13;
    local_e4 = fVar3;
    if ((piVar2[3] != 0) || (piVar11 = (int *)FUN_00a8a120(local_158,1), *piVar11 == 0)) {
      fVar3 = (float)piVar2[3];
      iVar10 = *piVar2;
      piVar2[3] = *(int *)(iVar10 + (int)fVar3 * 0x30);
      pfVar12 = (float *)(local_13c * 0x30 + iVar10);
      pfVar1 = (float *)(iVar10 + (int)fVar3 * 0x30);
      if (pfVar12[9] != 0.0) {
        do {
          local_28[0] = (float *)((int)pfVar12[9] * 0x30 + *piVar2);
          local_28[1] = (float *)((int)pfVar12[10] * 0x30 + *piVar2);
          fVar4 = local_110;
          if (*pfVar12 <= local_110) {
            fVar4 = *pfVar12;
          }
          *pfVar12 = fVar4;
          fVar4 = local_10c;
          if (pfVar12[1] <= local_10c) {
            fVar4 = pfVar12[1];
          }
          pfVar12[1] = fVar4;
          fVar4 = local_108;
          if (pfVar12[2] <= local_108) {
            fVar4 = pfVar12[2];
          }
          pfVar12[2] = fVar4;
          fVar4 = local_104;
          if (pfVar12[3] <= local_104) {
            fVar4 = pfVar12[3];
          }
          pfVar12[3] = fVar4;
          fVar4 = local_100;
          if (local_100 < pfVar12[4]) {
            fVar4 = pfVar12[4];
          }
          pfVar12[4] = fVar4;
          fVar4 = local_fc;
          if (local_fc < pfVar12[5]) {
            fVar4 = pfVar12[5];
          }
          pfVar12[5] = fVar4;
          fVar4 = local_f8;
          if (local_f8 < pfVar12[6]) {
            fVar4 = pfVar12[6];
          }
          pfVar12[6] = fVar4;
          fVar4 = local_f4;
          if (local_f4 < pfVar12[7]) {
            fVar4 = pfVar12[7];
          }
          pfVar12[7] = fVar4;
          fVar4 = (local_28[0][4] + *local_28[0]) - (local_100 + local_110);
          fVar9 = (local_28[0][5] + local_28[0][1]) - (local_fc + local_10c);
          fVar6 = (local_28[0][6] + local_28[0][2]) - (local_f8 + local_108);
          fVar7 = (*local_28[1] + local_28[1][4]) - (local_100 + local_110);
          fVar8 = (local_28[1][1] + local_28[1][5]) - (local_fc + local_10c);
          fVar5 = (local_28[1][2] + local_28[1][6]) - (local_f8 + local_108);
          pfVar12 = local_28[(fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5) *
                             ((local_fc - local_10c) + (local_28[1][5] - local_28[1][1]) +
                              (local_100 - local_110) + (local_28[1][4] - *local_28[1]) +
                             (local_f8 - local_108) + (local_28[1][6] - local_28[1][2])) <
                             ((local_fc - local_10c) + (local_28[0][5] - local_28[0][1]) +
                              (local_100 - local_110) + (local_28[0][4] - *local_28[0]) +
                             (local_f8 - local_108) + (local_28[0][6] - local_28[0][2])) *
                             (fVar6 * fVar6 + fVar4 * fVar4 + fVar9 * fVar9)];
        } while (pfVar12[9] != 0.0);
      }
      if (pfVar12[8] == 0.0) {
        piVar2[6] = (int)fVar3;
      }
      else {
        iVar10 = *piVar2;
        *(float *)(iVar10 + 0x24 +
                  ((uint)(*(int *)(iVar10 + 0x28 + (int)pfVar12[8] * 0x30) ==
                         ((int)pfVar12 - iVar10) / 0x30) + (int)pfVar12[8] * 0xc) * 4) = fVar3;
        iVar13 = local_128[0];
      }
      pfVar1[8] = pfVar12[8];
      pfVar1[9] = (float)(((int)pfVar12 - *piVar2) / 0x30);
      pfVar1[10] = local_e4;
      pfVar12[8] = fVar3;
      *(float *)(*piVar2 + 0x20 + iVar13) = fVar3;
      fVar3 = pfVar12[1];
      fVar4 = pfVar12[2];
      fVar5 = pfVar12[3];
      fVar6 = pfVar12[4];
      fVar7 = pfVar12[5];
      fVar8 = pfVar12[6];
      fVar9 = pfVar12[7];
      if (*pfVar12 <= local_110) {
        local_110 = *pfVar12;
      }
      *pfVar1 = local_110;
      if (fVar3 <= local_10c) {
        local_10c = fVar3;
      }
      pfVar1[1] = local_10c;
      if (fVar4 <= local_108) {
        local_108 = fVar4;
      }
      pfVar1[2] = local_108;
      if (fVar5 <= local_104) {
        local_104 = fVar5;
      }
      pfVar1[3] = local_104;
      if (local_100 < fVar6) {
        local_100 = fVar6;
      }
      pfVar1[4] = local_100;
      if (local_fc < fVar7) {
        local_fc = fVar7;
      }
      pfVar1[5] = local_fc;
      if (local_f8 < fVar8) {
        local_f8 = fVar8;
      }
      pfVar1[6] = local_f8;
      if (local_f4 < fVar9) {
        local_f4 = fVar9;
      }
      pfVar1[7] = local_f4;
      piVar2[4] = piVar2[4] + 1;
      return local_e4;
    }
  }
  piVar2[4] = piVar2[4] + 1;
  return fVar3;
}

