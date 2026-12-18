// rea decompile_all
// name: FUN_00a92c30
// address: 0xa92c30
// body: available
// range: 0xa92c30-0xa92e0c inclusive
// range: 0xa92e10-0xa93453 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float FUN_00a92c30(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int in_ECX;
  float *pfVar13;
  undefined1 local_148 [4];
  undefined1 local_144 [32];
  int local_124;
  int local_114;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float *local_28 [9];
  
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar1 == (int *)0x0) {
    *param_3 = 1;
    return 0.0;
  }
  if ((piVar1[3] == 0) && (piVar10 = (int *)FUN_00a8a120(local_148,1), *piVar10 != 0)) {
    *param_3 = 1;
    return -NAN;
  }
  local_f8 = (float)piVar1[3];
  local_114 = (int)local_f8 * 0x30;
  piVar1[3] = *(int *)(local_114 + *piVar1);
  *param_3 = 0;
  puVar11 = (undefined4 *)(*piVar1 + local_114);
  puVar11[10] = param_2;
  puVar11[9] = 0;
  *puVar11 = *param_1;
  puVar11[1] = param_1[1];
  puVar11[2] = param_1[2];
  puVar11[3] = param_1[3];
  puVar11[4] = param_1[4];
  puVar11[5] = param_1[5];
  puVar11[6] = param_1[6];
  puVar11[7] = param_1[7];
  local_124 = piVar1[6];
  pfVar12 = (float *)(*piVar1 + local_114);
  local_f0 = *pfVar12;
  local_ec = pfVar12[1];
  local_e8 = pfVar12[2];
  local_e4 = pfVar12[3];
  local_e0 = pfVar12[4];
  local_dc = pfVar12[5];
  local_d8 = pfVar12[6];
  local_d4 = pfVar12[7];
  if (local_124 == 0) {
    piVar1[6] = (int)local_f8;
    pfVar12[8] = 0.0;
    piVar1[4] = piVar1[4] + 1;
    return local_f8;
  }
  if ((piVar1[3] == 0) && (piVar10 = (int *)FUN_00a8a120(local_144,1), *piVar10 != 0)) {
    *param_3 = 1;
    return -NAN;
  }
  fVar2 = (float)piVar1[3];
  iVar3 = *piVar1;
  piVar1[3] = *(int *)(iVar3 + (int)fVar2 * 0x30);
  pfVar13 = (float *)((int)fVar2 * 0x30 + iVar3);
  pfVar12 = (float *)(local_124 * 0x30 + iVar3);
  if (pfVar12[9] != 0.0) {
    do {
      local_28[0] = (float *)((int)pfVar12[9] * 0x30 + *piVar1);
      local_28[1] = (float *)((int)pfVar12[10] * 0x30 + *piVar1);
      fVar4 = local_f0;
      if (*pfVar12 <= local_f0) {
        fVar4 = *pfVar12;
      }
      *pfVar12 = fVar4;
      fVar4 = local_ec;
      if (pfVar12[1] <= local_ec) {
        fVar4 = pfVar12[1];
      }
      pfVar12[1] = fVar4;
      fVar4 = local_e8;
      if (pfVar12[2] <= local_e8) {
        fVar4 = pfVar12[2];
      }
      pfVar12[2] = fVar4;
      fVar4 = local_e4;
      if (pfVar12[3] <= local_e4) {
        fVar4 = pfVar12[3];
      }
      pfVar12[3] = fVar4;
      fVar4 = local_e0;
      if (local_e0 < pfVar12[4]) {
        fVar4 = pfVar12[4];
      }
      pfVar12[4] = fVar4;
      fVar4 = local_dc;
      if (local_dc < pfVar12[5]) {
        fVar4 = pfVar12[5];
      }
      pfVar12[5] = fVar4;
      fVar4 = local_d8;
      if (local_d8 < pfVar12[6]) {
        fVar4 = pfVar12[6];
      }
      pfVar12[6] = fVar4;
      fVar4 = local_d4;
      if (local_d4 < pfVar12[7]) {
        fVar4 = pfVar12[7];
      }
      pfVar12[7] = fVar4;
      fVar4 = (local_28[0][4] + *local_28[0]) - (local_e0 + local_f0);
      fVar9 = (local_28[0][5] + local_28[0][1]) - (local_dc + local_ec);
      fVar6 = (local_28[0][6] + local_28[0][2]) - (local_d8 + local_e8);
      fVar7 = (*local_28[1] + local_28[1][4]) - (local_e0 + local_f0);
      fVar8 = (local_28[1][1] + local_28[1][5]) - (local_dc + local_ec);
      fVar5 = (local_28[1][2] + local_28[1][6]) - (local_d8 + local_e8);
      pfVar12 = local_28[(fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5) *
                         ((local_dc - local_ec) + (local_28[1][5] - local_28[1][1]) +
                          (local_e0 - local_f0) + (local_28[1][4] - *local_28[1]) +
                         (local_d8 - local_e8) + (local_28[1][6] - local_28[1][2])) <
                         ((local_dc - local_ec) + (local_28[0][5] - local_28[0][1]) +
                          (local_e0 - local_f0) + (local_28[0][4] - *local_28[0]) +
                         (local_d8 - local_e8) + (local_28[0][6] - local_28[0][2])) *
                         (fVar6 * fVar6 + fVar4 * fVar4 + fVar9 * fVar9)];
    } while (pfVar12[9] != 0.0);
  }
  if (pfVar12[8] == 0.0) {
    piVar1[6] = (int)fVar2;
  }
  else {
    iVar3 = *piVar1;
    *(float *)(iVar3 + 0x24 +
              ((uint)(*(int *)(iVar3 + 0x28 + (int)pfVar12[8] * 0x30) ==
                     ((int)pfVar12 - iVar3) / 0x30) + (int)pfVar12[8] * 0xc) * 4) = fVar2;
  }
  pfVar13[8] = pfVar12[8];
  iVar3 = *piVar1;
  pfVar13[10] = local_f8;
  pfVar13[9] = (float)(((int)pfVar12 - iVar3) / 0x30);
  pfVar12[8] = fVar2;
  *(float *)(*piVar1 + 0x20 + local_114) = fVar2;
  fVar2 = pfVar12[1];
  fVar4 = pfVar12[2];
  fVar5 = pfVar12[3];
  fVar6 = pfVar12[4];
  fVar7 = pfVar12[5];
  fVar8 = pfVar12[6];
  fVar9 = pfVar12[7];
  if (*pfVar12 <= local_f0) {
    local_f0 = *pfVar12;
  }
  *pfVar13 = local_f0;
  if (fVar2 <= local_ec) {
    local_ec = fVar2;
  }
  pfVar13[1] = local_ec;
  if (fVar4 <= local_e8) {
    local_e8 = fVar4;
  }
  pfVar13[2] = local_e8;
  if (fVar5 <= local_e4) {
    local_e4 = fVar5;
  }
  pfVar13[3] = local_e4;
  if (local_e0 < fVar6) {
    local_e0 = fVar6;
  }
  pfVar13[4] = local_e0;
  if (local_dc < fVar7) {
    local_dc = fVar7;
  }
  pfVar13[5] = local_dc;
  if (local_d8 < fVar8) {
    local_d8 = fVar8;
  }
  pfVar13[6] = local_d8;
  if (local_d4 < fVar9) {
    local_d4 = fVar9;
  }
  pfVar13[7] = local_d4;
  piVar1[4] = piVar1[4] + 1;
  return local_f8;
}

