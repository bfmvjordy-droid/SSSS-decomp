// rea decompile_all
// name: FUN_00cc0a00
// address: 0xcc0a00
// body: available
// range: 0xcc0a00-0xcc108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc0a00(undefined4 *param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int in_ECX;
  int iVar20;
  float *pfVar21;
  float *local_28 [9];
  
  if (param_3 == 0) {
    *(int *)(in_ECX + 0x318) = param_2;
    *(undefined4 *)(in_ECX + 0x20 + param_2 * 0x30) = 0;
    *param_1 = 0;
    return;
  }
  fVar13 = *(float *)(in_ECX + 0x300);
  if (fVar13 == 0.0) {
    *param_1 = 1;
    return;
  }
  iVar20 = (int)fVar13 * 0x30;
  pfVar21 = (float *)(param_3 * 0x30 + in_ECX);
  *(undefined4 *)(in_ECX + 0x300) = *(undefined4 *)(iVar20 + in_ECX);
  if (pfVar21[9] != 0.0) {
    fVar1 = param_4[4];
    fVar2 = *param_4;
    fVar3 = param_4[1];
    fVar4 = param_4[5];
    fVar5 = param_4[2];
    fVar6 = param_4[6];
    fVar7 = param_4[4];
    fVar8 = *param_4;
    fVar9 = param_4[5];
    fVar10 = param_4[1];
    fVar11 = param_4[6];
    fVar12 = param_4[2];
    do {
      local_28[0] = (float *)((int)pfVar21[9] * 0x30 + in_ECX);
      local_28[1] = (float *)((int)pfVar21[10] * 0x30 + in_ECX);
      fVar14 = *param_4;
      if (*pfVar21 <= *param_4) {
        fVar14 = *pfVar21;
      }
      *pfVar21 = fVar14;
      fVar14 = param_4[1];
      if (pfVar21[1] <= param_4[1]) {
        fVar14 = pfVar21[1];
      }
      pfVar21[1] = fVar14;
      fVar14 = param_4[2];
      if (pfVar21[2] <= param_4[2]) {
        fVar14 = pfVar21[2];
      }
      pfVar21[2] = fVar14;
      fVar14 = param_4[3];
      if (pfVar21[3] <= param_4[3]) {
        fVar14 = pfVar21[3];
      }
      pfVar21[3] = fVar14;
      fVar14 = param_4[4];
      if (param_4[4] < pfVar21[4]) {
        fVar14 = pfVar21[4];
      }
      pfVar21[4] = fVar14;
      fVar14 = param_4[5];
      if (param_4[5] < pfVar21[5]) {
        fVar14 = pfVar21[5];
      }
      pfVar21[5] = fVar14;
      fVar14 = param_4[6];
      if (param_4[6] < pfVar21[6]) {
        fVar14 = pfVar21[6];
      }
      pfVar21[6] = fVar14;
      fVar14 = param_4[7];
      if (param_4[7] < pfVar21[7]) {
        fVar14 = pfVar21[7];
      }
      pfVar21[7] = fVar14;
      fVar14 = (local_28[0][4] + *local_28[0]) - (fVar1 + fVar2);
      fVar19 = (local_28[0][5] + local_28[0][1]) - (fVar3 + fVar4);
      fVar16 = (local_28[0][6] + local_28[0][2]) - (fVar5 + fVar6);
      fVar17 = (*local_28[1] + local_28[1][4]) - (fVar1 + fVar2);
      fVar18 = (local_28[1][1] + local_28[1][5]) - (fVar3 + fVar4);
      fVar15 = (local_28[1][2] + local_28[1][6]) - (fVar5 + fVar6);
      pfVar21 = local_28[(fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15) *
                         ((fVar9 - fVar10) + (local_28[1][5] - local_28[1][1]) +
                          (fVar7 - fVar8) + (local_28[1][4] - *local_28[1]) +
                         (fVar11 - fVar12) + (local_28[1][6] - local_28[1][2])) <
                         ((fVar9 - fVar10) + (local_28[0][5] - local_28[0][1]) +
                          (fVar7 - fVar8) + (local_28[0][4] - *local_28[0]) +
                         (fVar11 - fVar12) + (local_28[0][6] - local_28[0][2])) *
                         (fVar16 * fVar16 + fVar14 * fVar14 + fVar19 * fVar19)];
    } while (pfVar21[9] != 0.0);
  }
  if (pfVar21[8] == 0.0) {
    *(float *)(in_ECX + 0x318) = fVar13;
  }
  else {
    *(float *)(in_ECX + 0x24 +
              ((uint)(*(int *)(in_ECX + 0x28 + (int)pfVar21[8] * 0x30) ==
                     ((int)pfVar21 - in_ECX) / 0x30) + (int)pfVar21[8] * 0xc) * 4) = fVar13;
  }
  *(float *)(iVar20 + 0x20 + in_ECX) = pfVar21[8];
  *(int *)(iVar20 + 0x24 + in_ECX) = ((int)pfVar21 - in_ECX) / 0x30;
  *(int *)(iVar20 + 0x28 + in_ECX) = param_2;
  pfVar21[8] = fVar13;
  *(float *)(in_ECX + 0x20 + param_2 * 0x30) = fVar13;
  fVar13 = pfVar21[1];
  fVar1 = pfVar21[2];
  fVar2 = pfVar21[3];
  fVar3 = pfVar21[4];
  fVar4 = pfVar21[5];
  fVar5 = pfVar21[6];
  fVar6 = pfVar21[7];
  fVar7 = *param_4;
  if (*pfVar21 <= *param_4) {
    fVar7 = *pfVar21;
  }
  *(float *)(iVar20 + in_ECX) = fVar7;
  fVar7 = param_4[1];
  if (fVar13 <= param_4[1]) {
    fVar7 = fVar13;
  }
  *(float *)(iVar20 + 4 + in_ECX) = fVar7;
  fVar13 = param_4[2];
  if (fVar1 <= param_4[2]) {
    fVar13 = fVar1;
  }
  *(float *)(iVar20 + 8 + in_ECX) = fVar13;
  fVar13 = param_4[3];
  if (fVar2 <= param_4[3]) {
    fVar13 = fVar2;
  }
  *(float *)(iVar20 + 0xc + in_ECX) = fVar13;
  pfVar21 = (float *)(iVar20 + 0x10 + in_ECX);
  fVar13 = param_4[4];
  if (param_4[4] < fVar3) {
    fVar13 = fVar3;
  }
  *pfVar21 = fVar13;
  fVar13 = param_4[5];
  if (param_4[5] < fVar4) {
    fVar13 = fVar4;
  }
  pfVar21[1] = fVar13;
  fVar13 = param_4[6];
  if (param_4[6] < fVar5) {
    fVar13 = fVar5;
  }
  pfVar21[2] = fVar13;
  fVar13 = param_4[7];
  if (param_4[7] < fVar6) {
    fVar13 = fVar6;
  }
  pfVar21[3] = fVar13;
  *param_1 = 0;
  return;
}

