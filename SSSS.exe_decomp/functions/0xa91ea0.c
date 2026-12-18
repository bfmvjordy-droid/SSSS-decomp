// rea decompile_all
// name: FUN_00a91ea0
// address: 0xa91ea0
// body: available
// range: 0xa91ea0-0xa923a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a91ea0(int param_1)

{
  int *piVar1;
  int *piVar2;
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
  int iVar17;
  float *pfVar18;
  byte bVar19;
  byte bVar20;
  int in_ECX;
  int iVar21;
  int iVar22;
  byte bVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  
  piVar2 = *(int **)(in_ECX + 0xc);
  iVar17 = *piVar2;
  iVar26 = param_1 * 0x30;
  fVar3 = *(float *)(iVar17 + iVar26);
  fVar4 = *(float *)(iVar17 + 4 + iVar26);
  fVar5 = *(float *)(iVar17 + 8 + iVar26);
  fVar6 = *(float *)(iVar17 + 0x10 + iVar26);
  fVar7 = *(float *)(iVar17 + 0x14 + iVar26);
  fVar8 = *(float *)(iVar17 + 0x18 + iVar26);
  iVar22 = piVar2[6];
  if (param_1 == iVar22) {
    piVar2[6] = 0;
  }
  else {
    piVar1 = (int *)(iVar17 + 0x20 + iVar26);
    iVar25 = *piVar1 * 0x30 + iVar17;
    iVar21 = *(int *)(iVar25 + (10 - (uint)(*(int *)(iVar25 + 0x28) == param_1)) * 4) * 0x30 +
             iVar17;
    if (*(int *)(iVar25 + 0x20) == 0) {
      *(int *)(iVar17 + iVar22 * 0x30) = piVar2[3];
      piVar2[3] = iVar22;
      piVar2[6] = (iVar21 - *piVar2) / 0x30;
      *(undefined4 *)(iVar21 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar21 + 0x20) = *(undefined4 *)(iVar25 + 0x20);
      *(int *)(*piVar2 + 0x24 +
              ((uint)(*(int *)(*piVar2 + 0x28 + *(int *)(iVar25 + 0x20) * 0x30) == *piVar1) +
              *(int *)(iVar25 + 0x20) * 0xc) * 4) = (iVar21 - *piVar2) / 0x30;
      iVar17 = *piVar1;
      *(int *)(*piVar2 + iVar17 * 0x30) = piVar2[3];
      iVar22 = *piVar2;
      piVar2[3] = iVar17;
      iVar17 = *(int *)(iVar21 + 0x20) * 0x30 + iVar22;
      do {
        iVar21 = *(int *)(iVar17 + 0x20);
        iVar17 = ((iVar17 - iVar22) / 0x30) * 0x30;
        pfVar18 = (float *)(iVar17 + iVar22);
        iVar17 = *(int *)(iVar17 + 0x24 + iVar22) * 0x30;
        fVar9 = *(float *)(iVar17 + iVar22);
        iVar17 = iVar17 + iVar22;
        fVar10 = *(float *)((int)pfVar18[10] * 0x30 + iVar22);
        iVar22 = (int)pfVar18[10] * 0x30 + iVar22;
        if (fVar9 <= fVar10) {
          fVar10 = fVar9;
        }
        fVar9 = *(float *)(iVar22 + 4);
        if (*(float *)(iVar17 + 4) <= *(float *)(iVar22 + 4)) {
          fVar9 = *(float *)(iVar17 + 4);
        }
        fVar11 = *(float *)(iVar22 + 8);
        if (*(float *)(iVar17 + 8) <= *(float *)(iVar22 + 8)) {
          fVar11 = *(float *)(iVar17 + 8);
        }
        fVar12 = *(float *)(iVar22 + 0xc);
        if (*(float *)(iVar17 + 0xc) <= *(float *)(iVar22 + 0xc)) {
          fVar12 = *(float *)(iVar17 + 0xc);
        }
        fVar13 = *(float *)(iVar22 + 0x10);
        if (*(float *)(iVar22 + 0x10) < *(float *)(iVar17 + 0x10)) {
          fVar13 = *(float *)(iVar17 + 0x10);
        }
        fVar14 = *(float *)(iVar22 + 0x14);
        if (*(float *)(iVar22 + 0x14) < *(float *)(iVar17 + 0x14)) {
          fVar14 = *(float *)(iVar17 + 0x14);
        }
        fVar15 = *(float *)(iVar22 + 0x18);
        if (*(float *)(iVar22 + 0x18) < *(float *)(iVar17 + 0x18)) {
          fVar15 = *(float *)(iVar17 + 0x18);
        }
        fVar16 = *(float *)(iVar22 + 0x1c);
        if (*(float *)(iVar22 + 0x1c) < *(float *)(iVar17 + 0x1c)) {
          fVar16 = *(float *)(iVar17 + 0x1c);
        }
        *pfVar18 = fVar10;
        pfVar18[1] = fVar9;
        pfVar18[2] = fVar11;
        pfVar18[3] = fVar12;
        pfVar18[4] = fVar13;
        pfVar18[5] = fVar14;
        pfVar18[6] = fVar15;
        pfVar18[7] = fVar16;
        if (fVar4 < fVar9) {
          bVar23 = 0;
        }
        else {
          bVar23 = 2;
        }
        if (fVar5 < fVar11) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        if (fVar14 < fVar7) {
          bVar24 = 0;
        }
        else {
          bVar24 = 2;
        }
        if (fVar15 < fVar8) {
          bVar20 = 0;
        }
        else {
          bVar20 = 4;
        }
        if (((byte)((bVar20 | bVar24 | fVar6 <= fVar13) & (bVar19 | bVar23 | fVar10 <= fVar3)) == 7)
           || (iVar21 == 0)) break;
        iVar22 = *piVar2;
        iVar17 = iVar21 * 0x30 + iVar22;
      } while (iVar17 != 0);
    }
  }
  *(int *)(iVar26 + *piVar2) = piVar2[3];
  piVar2[4] = piVar2[4] + -1;
  piVar2[3] = param_1;
  return;
}

