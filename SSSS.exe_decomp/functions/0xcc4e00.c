// rea decompile_all
// name: FUN_00cc4e00
// address: 0xcc4e00
// body: available
// range: 0xcc4e00-0xcc5573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00cc4e00(float *param_1,float param_2)

{
  int iVar1;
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
  int in_ECX;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  float *local_28 [9];
  
  iVar1 = *(int *)(in_ECX + 0x300);
  *(undefined4 *)(in_ECX + 0x300) = *(undefined4 *)(iVar1 * 0x30 + in_ECX);
  pfVar19 = (float *)(iVar1 * 0x30 + in_ECX);
  pfVar19[10] = param_2;
  pfVar19[9] = 0.0;
  *pfVar19 = *param_1;
  pfVar19[1] = param_1[1];
  pfVar19[2] = param_1[2];
  pfVar19[3] = param_1[3];
  pfVar19[4] = param_1[4];
  pfVar19[5] = param_1[5];
  pfVar19[6] = param_1[6];
  pfVar19[7] = param_1[7];
  fVar2 = *pfVar19;
  fVar3 = pfVar19[1];
  fVar4 = pfVar19[2];
  fVar5 = pfVar19[3];
  fVar6 = pfVar19[4];
  fVar7 = pfVar19[5];
  fVar8 = pfVar19[6];
  fVar9 = pfVar19[7];
  if (*(int *)(in_ECX + 0x318) == 0) {
    *(int *)(in_ECX + 0x318) = iVar1;
    pfVar19[8] = 0.0;
  }
  else {
    fVar10 = *(float *)(in_ECX + 0x300);
    if (fVar10 != 0.0) {
      iVar17 = (int)fVar10 * 0x30;
      pfVar18 = (float *)(*(int *)(in_ECX + 0x318) * 0x30 + in_ECX);
      *(undefined4 *)(in_ECX + 0x300) = *(undefined4 *)(iVar17 + in_ECX);
      if (pfVar18[9] != 0.0) {
        do {
          local_28[0] = (float *)((int)pfVar18[9] * 0x30 + in_ECX);
          local_28[1] = (float *)((int)pfVar18[10] * 0x30 + in_ECX);
          fVar11 = fVar2;
          if (*pfVar18 <= fVar2) {
            fVar11 = *pfVar18;
          }
          *pfVar18 = fVar11;
          fVar11 = fVar3;
          if (pfVar18[1] <= fVar3) {
            fVar11 = pfVar18[1];
          }
          pfVar18[1] = fVar11;
          fVar11 = fVar4;
          if (pfVar18[2] <= fVar4) {
            fVar11 = pfVar18[2];
          }
          pfVar18[2] = fVar11;
          fVar11 = fVar5;
          if (pfVar18[3] <= fVar5) {
            fVar11 = pfVar18[3];
          }
          pfVar18[3] = fVar11;
          fVar11 = fVar6;
          if (fVar6 < pfVar18[4]) {
            fVar11 = pfVar18[4];
          }
          pfVar18[4] = fVar11;
          fVar11 = fVar7;
          if (fVar7 < pfVar18[5]) {
            fVar11 = pfVar18[5];
          }
          pfVar18[5] = fVar11;
          fVar11 = fVar8;
          if (fVar8 < pfVar18[6]) {
            fVar11 = pfVar18[6];
          }
          pfVar18[6] = fVar11;
          fVar11 = fVar9;
          if (fVar9 < pfVar18[7]) {
            fVar11 = pfVar18[7];
          }
          pfVar18[7] = fVar11;
          fVar11 = (local_28[0][4] + *local_28[0]) - (fVar6 + fVar2);
          fVar16 = (local_28[0][5] + local_28[0][1]) - (fVar7 + fVar3);
          fVar13 = (local_28[0][6] + local_28[0][2]) - (fVar8 + fVar4);
          fVar14 = (*local_28[1] + local_28[1][4]) - (fVar6 + fVar2);
          fVar15 = (local_28[1][1] + local_28[1][5]) - (fVar7 + fVar3);
          fVar12 = (local_28[1][2] + local_28[1][6]) - (fVar8 + fVar4);
          pfVar18 = local_28[(fVar15 * fVar15 + fVar14 * fVar14 + fVar12 * fVar12) *
                             ((fVar7 - fVar3) + (local_28[1][5] - local_28[1][1]) +
                              (fVar6 - fVar2) + (local_28[1][4] - *local_28[1]) +
                             (fVar8 - fVar4) + (local_28[1][6] - local_28[1][2])) <
                             ((fVar7 - fVar3) + (local_28[0][5] - local_28[0][1]) +
                              (fVar6 - fVar2) + (local_28[0][4] - *local_28[0]) +
                             (fVar8 - fVar4) + (local_28[0][6] - local_28[0][2])) *
                             (fVar13 * fVar13 + fVar11 * fVar11 + fVar16 * fVar16)];
        } while (pfVar18[9] != 0.0);
      }
      if (pfVar18[8] == 0.0) {
        *(float *)(in_ECX + 0x318) = fVar10;
      }
      else {
        *(float *)(in_ECX + 0x24 +
                  ((uint)(*(int *)(in_ECX + 0x28 + (int)pfVar18[8] * 0x30) ==
                         ((int)pfVar18 - in_ECX) / 0x30) + (int)pfVar18[8] * 0xc) * 4) = fVar10;
      }
      *(float *)(iVar17 + 0x20 + in_ECX) = pfVar18[8];
      *(int *)(iVar17 + 0x24 + in_ECX) = ((int)pfVar18 - in_ECX) / 0x30;
      *(int *)(iVar17 + 0x28 + in_ECX) = iVar1;
      pfVar18[8] = fVar10;
      pfVar19[8] = fVar10;
      fVar10 = pfVar18[1];
      fVar11 = pfVar18[2];
      fVar12 = pfVar18[3];
      fVar13 = pfVar18[4];
      fVar14 = pfVar18[5];
      fVar15 = pfVar18[6];
      fVar16 = pfVar18[7];
      if (*pfVar18 <= fVar2) {
        fVar2 = *pfVar18;
      }
      *(float *)(iVar17 + in_ECX) = fVar2;
      if (fVar10 <= fVar3) {
        fVar3 = fVar10;
      }
      *(float *)(iVar17 + 4 + in_ECX) = fVar3;
      if (fVar11 <= fVar4) {
        fVar4 = fVar11;
      }
      *(float *)(iVar17 + 8 + in_ECX) = fVar4;
      if (fVar12 <= fVar5) {
        fVar5 = fVar12;
      }
      *(float *)(iVar17 + 0xc + in_ECX) = fVar5;
      pfVar19 = (float *)(iVar17 + 0x10 + in_ECX);
      if (fVar6 < fVar13) {
        fVar6 = fVar13;
      }
      *pfVar19 = fVar6;
      if (fVar7 < fVar14) {
        fVar7 = fVar14;
      }
      pfVar19[1] = fVar7;
      if (fVar8 < fVar15) {
        fVar8 = fVar15;
      }
      pfVar19[2] = fVar8;
      if (fVar9 < fVar16) {
        fVar9 = fVar16;
      }
      pfVar19[3] = fVar9;
      *(int *)(in_ECX + 0x310) = *(int *)(in_ECX + 0x310) + 1;
      return iVar1;
    }
  }
  *(int *)(in_ECX + 0x310) = *(int *)(in_ECX + 0x310) + 1;
  return iVar1;
}

