// rea decompile_all
// name: FUN_00a99690
// address: 0xa99690
// body: available
// range: 0xa99690-0xa99d34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a99690(undefined4 *param_1,float param_2,int param_3,float *param_4)

{
  float *pfVar1;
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
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int *piVar22;
  int *in_ECX;
  float *pfVar23;
  undefined1 local_fc [12];
  int *local_f0;
  float *local_28 [9];
  
  if (param_3 == 0) {
    in_ECX[6] = (int)param_2;
    *(undefined4 *)(*in_ECX + 0x20 + (int)param_2 * 0x30) = 0;
    *param_1 = 0;
    return;
  }
  local_f0 = in_ECX;
  if ((in_ECX[3] == 0) && (piVar22 = (int *)FUN_00a8a120(local_fc,1), *piVar22 != 0)) {
    *param_1 = 1;
    return;
  }
  fVar14 = (float)in_ECX[3];
  iVar15 = *in_ECX;
  in_ECX[3] = *(int *)(iVar15 + (int)fVar14 * 0x30);
  pfVar23 = (float *)(param_3 * 0x30 + iVar15);
  pfVar1 = (float *)(iVar15 + (int)fVar14 * 0x30);
  if (pfVar23[9] != 0.0) {
    fVar2 = param_4[4];
    fVar3 = *param_4;
    fVar4 = param_4[1];
    fVar5 = param_4[5];
    fVar6 = param_4[6];
    fVar7 = param_4[2];
    fVar8 = param_4[4];
    fVar9 = *param_4;
    fVar10 = param_4[5];
    fVar11 = param_4[1];
    fVar12 = param_4[6];
    fVar13 = param_4[2];
    do {
      local_28[0] = (float *)((int)pfVar23[9] * 0x30 + *in_ECX);
      local_28[1] = (float *)((int)pfVar23[10] * 0x30 + *in_ECX);
      fVar16 = *param_4;
      if (*pfVar23 <= *param_4) {
        fVar16 = *pfVar23;
      }
      *pfVar23 = fVar16;
      fVar16 = param_4[1];
      if (pfVar23[1] <= param_4[1]) {
        fVar16 = pfVar23[1];
      }
      pfVar23[1] = fVar16;
      fVar16 = param_4[2];
      if (pfVar23[2] <= param_4[2]) {
        fVar16 = pfVar23[2];
      }
      pfVar23[2] = fVar16;
      fVar16 = param_4[3];
      if (pfVar23[3] <= param_4[3]) {
        fVar16 = pfVar23[3];
      }
      pfVar23[3] = fVar16;
      fVar16 = param_4[4];
      if (param_4[4] < pfVar23[4]) {
        fVar16 = pfVar23[4];
      }
      pfVar23[4] = fVar16;
      fVar16 = param_4[5];
      if (param_4[5] < pfVar23[5]) {
        fVar16 = pfVar23[5];
      }
      pfVar23[5] = fVar16;
      fVar16 = param_4[6];
      if (param_4[6] < pfVar23[6]) {
        fVar16 = pfVar23[6];
      }
      pfVar23[6] = fVar16;
      fVar16 = param_4[7];
      if (param_4[7] < pfVar23[7]) {
        fVar16 = pfVar23[7];
      }
      pfVar23[7] = fVar16;
      fVar16 = (local_28[0][4] + *local_28[0]) - (fVar2 + fVar3);
      fVar21 = (local_28[0][5] + local_28[0][1]) - (fVar4 + fVar5);
      fVar18 = (local_28[0][6] + local_28[0][2]) - (fVar6 + fVar7);
      fVar19 = (*local_28[1] + local_28[1][4]) - (fVar2 + fVar3);
      fVar20 = (local_28[1][1] + local_28[1][5]) - (fVar4 + fVar5);
      fVar17 = (local_28[1][2] + local_28[1][6]) - (fVar6 + fVar7);
      pfVar23 = local_28[(fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17) *
                         ((fVar10 - fVar11) + (local_28[1][5] - local_28[1][1]) +
                          (fVar8 - fVar9) + (local_28[1][4] - *local_28[1]) +
                         (fVar12 - fVar13) + (local_28[1][6] - local_28[1][2])) <
                         ((fVar10 - fVar11) + (local_28[0][5] - local_28[0][1]) +
                          (fVar8 - fVar9) + (local_28[0][4] - *local_28[0]) +
                         (fVar12 - fVar13) + (local_28[0][6] - local_28[0][2])) *
                         (fVar18 * fVar18 + fVar16 * fVar16 + fVar21 * fVar21)];
      in_ECX = local_f0;
    } while (pfVar23[9] != 0.0);
  }
  if (pfVar23[8] == 0.0) {
    in_ECX[6] = (int)fVar14;
    local_f0 = in_ECX;
  }
  else {
    iVar15 = *in_ECX;
    *(float *)(iVar15 + 0x24 +
              ((uint)(*(int *)(iVar15 + 0x28 + (int)pfVar23[8] * 0x30) ==
                     ((int)pfVar23 - iVar15) / 0x30) + (int)pfVar23[8] * 0xc) * 4) = fVar14;
  }
  pfVar1[8] = pfVar23[8];
  pfVar1[9] = (float)(((int)pfVar23 - *local_f0) / 0x30);
  pfVar1[10] = param_2;
  pfVar23[8] = fVar14;
  *(float *)(*local_f0 + 0x20 + (int)param_2 * 0x30) = fVar14;
  fVar14 = pfVar23[1];
  fVar2 = pfVar23[2];
  fVar3 = pfVar23[3];
  fVar4 = pfVar23[4];
  fVar5 = pfVar23[5];
  fVar6 = pfVar23[6];
  fVar7 = pfVar23[7];
  fVar8 = *param_4;
  if (*pfVar23 <= *param_4) {
    fVar8 = *pfVar23;
  }
  *pfVar1 = fVar8;
  fVar8 = param_4[1];
  if (fVar14 <= param_4[1]) {
    fVar8 = fVar14;
  }
  pfVar1[1] = fVar8;
  fVar14 = param_4[2];
  if (fVar2 <= param_4[2]) {
    fVar14 = fVar2;
  }
  pfVar1[2] = fVar14;
  fVar14 = param_4[3];
  if (fVar3 <= param_4[3]) {
    fVar14 = fVar3;
  }
  pfVar1[3] = fVar14;
  fVar14 = param_4[4];
  if (param_4[4] < fVar4) {
    fVar14 = fVar4;
  }
  pfVar1[4] = fVar14;
  fVar14 = param_4[5];
  if (param_4[5] < fVar5) {
    fVar14 = fVar5;
  }
  pfVar1[5] = fVar14;
  fVar14 = param_4[6];
  if (param_4[6] < fVar6) {
    fVar14 = fVar6;
  }
  pfVar1[6] = fVar14;
  fVar14 = param_4[7];
  if (param_4[7] < fVar7) {
    fVar14 = fVar7;
  }
  pfVar1[7] = fVar14;
  *param_1 = 0;
  return;
}

