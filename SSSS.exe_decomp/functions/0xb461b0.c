// rea decompile_all
// name: FUN_00b461b0
// address: 0xb461b0
// body: available
// range: 0xb461b0-0xb462bc inclusive
// range: 0xb462c0-0xb4667d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00b461b0(int param_1)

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
  int iVar15;
  float *pfVar16;
  int *in_ECX;
  byte bVar17;
  byte bVar18;
  float *pfVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  iVar23 = *in_ECX;
  fVar1 = *(float *)(param_1 * 0x30 + iVar23);
  iVar22 = param_1 * 0x30 + iVar23;
  fVar2 = *(float *)(iVar22 + 4);
  fVar3 = *(float *)(iVar22 + 8);
  fVar4 = *(float *)(iVar22 + 0x10);
  fVar5 = *(float *)(iVar22 + 0x14);
  fVar6 = *(float *)(iVar22 + 0x18);
  if (param_1 == in_ECX[6]) {
    in_ECX[6] = 0;
  }
  else {
    iVar15 = *(int *)(iVar22 + 0x20) * 0x30 + iVar23;
    iVar24 = *(int *)(iVar15 + (10 - (uint)(*(int *)(iVar15 + 0x28) == param_1)) * 4) * 0x30 +
             iVar23;
    if (*(int *)(iVar15 + 0x20) == 0) {
      iVar22 = in_ECX[6];
      *(int *)(iVar23 + iVar22 * 0x30) = in_ECX[3];
      in_ECX[3] = iVar22;
      in_ECX[6] = (iVar24 - *in_ECX) / 0x30;
      *(undefined4 *)(iVar24 + 0x20) = 0;
      return in_ECX[6];
    }
    *(undefined4 *)(iVar24 + 0x20) = *(undefined4 *)(iVar15 + 0x20);
    *(int *)(*in_ECX + 0x24 +
            ((uint)(*(int *)(*in_ECX + 0x28 + *(int *)(iVar15 + 0x20) * 0x30) ==
                   *(int *)(iVar22 + 0x20)) + *(int *)(iVar15 + 0x20) * 0xc) * 4) =
         (iVar24 - *in_ECX) / 0x30;
    iVar23 = *(int *)(iVar22 + 0x20);
    *(int *)(*in_ECX + iVar23 * 0x30) = in_ECX[3];
    in_ECX[3] = iVar23;
    iVar23 = *in_ECX;
    iVar22 = *(int *)(iVar24 + 0x20) * 0x30 + iVar23;
    while( true ) {
      iVar15 = *(int *)(iVar22 + 0x20);
      iVar22 = (iVar22 - iVar23) / 0x30;
      iVar24 = iVar22 * 0x30;
      pfVar16 = (float *)(iVar24 + iVar23);
      iVar24 = *(int *)(iVar24 + 0x24 + iVar23) * 0x30;
      fVar7 = *(float *)(iVar24 + iVar23);
      iVar24 = iVar24 + iVar23;
      pfVar19 = (float *)((int)pfVar16[10] * 0x30 + iVar23);
      fVar8 = *pfVar19;
      if (fVar7 <= *pfVar19) {
        fVar8 = fVar7;
      }
      fVar7 = pfVar19[1];
      if (*(float *)(iVar24 + 4) <= pfVar19[1]) {
        fVar7 = *(float *)(iVar24 + 4);
      }
      fVar9 = pfVar19[2];
      if (*(float *)(iVar24 + 8) <= pfVar19[2]) {
        fVar9 = *(float *)(iVar24 + 8);
      }
      fVar10 = pfVar19[3];
      if (*(float *)(iVar24 + 0xc) <= pfVar19[3]) {
        fVar10 = *(float *)(iVar24 + 0xc);
      }
      fVar11 = pfVar19[4];
      if (pfVar19[4] < *(float *)(iVar24 + 0x10)) {
        fVar11 = *(float *)(iVar24 + 0x10);
      }
      fVar12 = pfVar19[5];
      if (pfVar19[5] < *(float *)(iVar24 + 0x14)) {
        fVar12 = *(float *)(iVar24 + 0x14);
      }
      fVar13 = pfVar19[6];
      if (pfVar19[6] < *(float *)(iVar24 + 0x18)) {
        fVar13 = *(float *)(iVar24 + 0x18);
      }
      fVar14 = pfVar19[7];
      if (pfVar19[7] < *(float *)(iVar24 + 0x1c)) {
        fVar14 = *(float *)(iVar24 + 0x1c);
      }
      *pfVar16 = fVar8;
      pfVar16[1] = fVar7;
      pfVar16[2] = fVar9;
      pfVar16[3] = fVar10;
      pfVar16[4] = fVar11;
      pfVar16[5] = fVar12;
      pfVar16[6] = fVar13;
      pfVar16[7] = fVar14;
      if (fVar2 < fVar7) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if (fVar3 < fVar9) {
        bVar17 = 0;
      }
      else {
        bVar17 = 4;
      }
      if (fVar12 < fVar5) {
        bVar21 = 0;
      }
      else {
        bVar21 = 2;
      }
      if (fVar13 < fVar6) {
        bVar18 = 0;
      }
      else {
        bVar18 = 4;
      }
      if ((byte)((bVar18 | bVar21 | fVar4 <= fVar11) & (bVar17 | bVar20 | fVar8 <= fVar1)) == 7) {
        return iVar22;
      }
      if (iVar15 == 0) break;
      iVar23 = *in_ECX;
      iVar22 = iVar15 * 0x30 + iVar23;
      if (iVar22 == 0) {
        return in_ECX[6];
      }
    }
  }
  return in_ECX[6];
}

