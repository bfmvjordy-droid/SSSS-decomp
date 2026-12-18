// rea decompile_all
// name: FUN_00a9aef0
// address: 0xa9aef0
// body: available
// range: 0xa9aef0-0xa9b3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9aef0(int param_1)

{
  int *piVar1;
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
  int iVar16;
  float *pfVar17;
  int *in_ECX;
  byte bVar18;
  byte bVar19;
  float *pfVar20;
  int iVar21;
  byte bVar22;
  byte bVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  
  iVar16 = *in_ECX;
  iVar21 = param_1 * 0x30;
  fVar2 = *(float *)(iVar16 + iVar21);
  fVar3 = *(float *)(iVar16 + 4 + iVar21);
  fVar4 = *(float *)(iVar16 + 8 + iVar21);
  fVar5 = *(float *)(iVar16 + 0x10 + iVar21);
  fVar6 = *(float *)(iVar16 + 0x14 + iVar21);
  fVar7 = *(float *)(iVar16 + 0x18 + iVar21);
  iVar25 = in_ECX[6];
  if (param_1 == iVar25) {
    in_ECX[6] = 0;
  }
  else {
    piVar1 = (int *)(iVar16 + 0x20 + iVar21);
    iVar24 = *piVar1 * 0x30 + iVar16;
    iVar26 = *(int *)(iVar24 + (10 - (uint)(*(int *)(iVar24 + 0x28) == param_1)) * 4) * 0x30 +
             iVar16;
    if (*(int *)(iVar24 + 0x20) == 0) {
      *(int *)(iVar16 + iVar25 * 0x30) = in_ECX[3];
      in_ECX[3] = iVar25;
      in_ECX[6] = (iVar26 - *in_ECX) / 0x30;
      *(undefined4 *)(iVar26 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar26 + 0x20) = *(undefined4 *)(iVar24 + 0x20);
      *(int *)(*in_ECX + 0x24 +
              ((uint)(*(int *)(*in_ECX + 0x28 + *(int *)(iVar24 + 0x20) * 0x30) == *piVar1) +
              *(int *)(iVar24 + 0x20) * 0xc) * 4) = (iVar26 - *in_ECX) / 0x30;
      iVar16 = *piVar1;
      *(int *)(*in_ECX + iVar16 * 0x30) = in_ECX[3];
      iVar25 = *in_ECX;
      in_ECX[3] = iVar16;
      iVar16 = *(int *)(iVar26 + 0x20) * 0x30 + iVar25;
      do {
        iVar24 = *(int *)(iVar16 + 0x20);
        iVar16 = ((iVar16 - iVar25) / 0x30) * 0x30;
        pfVar17 = (float *)(iVar16 + iVar25);
        iVar16 = *(int *)(iVar16 + 0x24 + iVar25) * 0x30;
        fVar8 = *(float *)(iVar16 + iVar25);
        iVar16 = iVar16 + iVar25;
        pfVar20 = (float *)((int)pfVar17[10] * 0x30 + iVar25);
        fVar9 = *pfVar20;
        if (fVar8 <= *pfVar20) {
          fVar9 = fVar8;
        }
        fVar8 = pfVar20[1];
        if (*(float *)(iVar16 + 4) <= pfVar20[1]) {
          fVar8 = *(float *)(iVar16 + 4);
        }
        fVar10 = pfVar20[2];
        if (*(float *)(iVar16 + 8) <= pfVar20[2]) {
          fVar10 = *(float *)(iVar16 + 8);
        }
        fVar11 = pfVar20[3];
        if (*(float *)(iVar16 + 0xc) <= pfVar20[3]) {
          fVar11 = *(float *)(iVar16 + 0xc);
        }
        fVar12 = pfVar20[4];
        if (pfVar20[4] < *(float *)(iVar16 + 0x10)) {
          fVar12 = *(float *)(iVar16 + 0x10);
        }
        fVar13 = pfVar20[5];
        if (pfVar20[5] < *(float *)(iVar16 + 0x14)) {
          fVar13 = *(float *)(iVar16 + 0x14);
        }
        fVar14 = pfVar20[6];
        if (pfVar20[6] < *(float *)(iVar16 + 0x18)) {
          fVar14 = *(float *)(iVar16 + 0x18);
        }
        fVar15 = pfVar20[7];
        if (pfVar20[7] < *(float *)(iVar16 + 0x1c)) {
          fVar15 = *(float *)(iVar16 + 0x1c);
        }
        *pfVar17 = fVar9;
        pfVar17[1] = fVar8;
        pfVar17[2] = fVar10;
        pfVar17[3] = fVar11;
        pfVar17[4] = fVar12;
        pfVar17[5] = fVar13;
        pfVar17[6] = fVar14;
        pfVar17[7] = fVar15;
        if (fVar3 < fVar8) {
          bVar22 = 0;
        }
        else {
          bVar22 = 2;
        }
        if (fVar4 < fVar10) {
          bVar18 = 0;
        }
        else {
          bVar18 = 4;
        }
        if (fVar13 < fVar6) {
          bVar23 = 0;
        }
        else {
          bVar23 = 2;
        }
        if (fVar14 < fVar7) {
          bVar19 = 0;
        }
        else {
          bVar19 = 4;
        }
        if (((byte)((bVar19 | bVar23 | fVar5 <= fVar12) & (bVar18 | bVar22 | fVar9 <= fVar2)) == 7)
           || (iVar24 == 0)) break;
        iVar25 = *in_ECX;
        iVar16 = iVar24 * 0x30 + iVar25;
      } while (iVar16 != 0);
    }
  }
  *(int *)(iVar21 + *in_ECX) = in_ECX[3];
  in_ECX[4] = in_ECX[4] + -1;
  in_ECX[3] = param_1;
  return;
}

