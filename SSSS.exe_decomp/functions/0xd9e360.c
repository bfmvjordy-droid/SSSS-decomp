// rea decompile_all
// name: FUN_00d9e360
// address: 0xd9e360
// body: available
// range: 0xd9e360-0xd9e863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00d9e360(int param_1)

{
  int iVar1;
  int iVar2;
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
  float *pfVar19;
  int *in_ECX;
  float *pfVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  iVar1 = *in_ECX;
  iVar23 = param_1 * 0x30 + iVar1;
  if ((*(int *)(iVar23 + 0x24) == 0) ||
     (iVar22 = *(int *)(iVar23 + 0x24) * 0x30 + iVar1, *(int *)(iVar22 + 0x24) == 0)) {
    return 0;
  }
  iVar2 = *(int *)(iVar23 + 0x20);
  iVar24 = *(int *)(iVar22 + 0x28) * 0x30 + iVar1;
  *(int *)(iVar24 + 0x20) = (iVar23 - iVar1) / 0x30;
  *(int *)(iVar23 + 0x24) = (iVar24 - *in_ECX) / 0x30;
  *(int *)(iVar23 + 0x20) = (iVar22 - *in_ECX) / 0x30;
  *(int *)(iVar22 + 0x28) = (iVar23 - *in_ECX) / 0x30;
  *(int *)(iVar22 + 0x20) = iVar2;
  iVar1 = *in_ECX;
  iVar23 = ((iVar23 - iVar1) / 0x30) * 0x30;
  pfVar19 = (float *)(iVar23 + iVar1);
  iVar24 = *(int *)(iVar23 + 0x24 + iVar1) * 0x30;
  fVar3 = *(float *)(iVar24 + iVar1);
  iVar24 = iVar24 + iVar1;
  fVar4 = *(float *)(iVar24 + 4);
  fVar5 = *(float *)(iVar24 + 8);
  fVar6 = *(float *)(iVar24 + 0xc);
  fVar7 = *(float *)(iVar24 + 0x10);
  fVar8 = *(float *)(iVar24 + 0x14);
  fVar9 = *(float *)(iVar24 + 0x18);
  fVar10 = *(float *)(iVar24 + 0x1c);
  pfVar20 = (float *)(*(int *)(iVar23 + 0x28 + iVar1) * 0x30 + iVar1);
  fVar11 = pfVar20[1];
  fVar12 = pfVar20[2];
  fVar13 = pfVar20[3];
  fVar14 = pfVar20[4];
  fVar15 = pfVar20[5];
  fVar16 = pfVar20[6];
  fVar17 = pfVar20[7];
  fVar18 = *pfVar20;
  if (fVar3 <= *pfVar20) {
    fVar18 = fVar3;
  }
  *pfVar19 = fVar18;
  if (fVar4 <= fVar11) {
    fVar11 = fVar4;
  }
  pfVar19[1] = fVar11;
  if (fVar5 <= fVar12) {
    fVar12 = fVar5;
  }
  pfVar19[2] = fVar12;
  if (fVar6 <= fVar13) {
    fVar13 = fVar6;
  }
  pfVar19[3] = fVar13;
  if (fVar14 < fVar7) {
    fVar14 = fVar7;
  }
  pfVar19[4] = fVar14;
  if (fVar15 < fVar8) {
    fVar15 = fVar8;
  }
  pfVar19[5] = fVar15;
  if (fVar16 < fVar9) {
    fVar16 = fVar9;
  }
  pfVar19[6] = fVar16;
  if (fVar17 < fVar10) {
    fVar17 = fVar10;
  }
  pfVar19[7] = fVar17;
  iVar1 = *in_ECX;
  pfVar19 = (float *)(((iVar22 - iVar1) / 0x30) * 0x30 + iVar1);
  pfVar20 = (float *)((int)pfVar19[9] * 0x30 + iVar1);
  fVar3 = pfVar20[1];
  fVar4 = pfVar20[2];
  fVar5 = pfVar20[3];
  fVar6 = pfVar20[4];
  fVar7 = pfVar20[5];
  fVar8 = pfVar20[6];
  fVar9 = pfVar20[7];
  pfVar21 = (float *)((int)pfVar19[10] * 0x30 + iVar1);
  fVar10 = pfVar21[1];
  fVar11 = pfVar21[2];
  fVar12 = pfVar21[3];
  fVar13 = pfVar21[4];
  fVar14 = pfVar21[5];
  fVar15 = pfVar21[6];
  fVar16 = pfVar21[7];
  fVar17 = *pfVar21;
  if (*pfVar20 <= *pfVar21) {
    fVar17 = *pfVar20;
  }
  *pfVar19 = fVar17;
  if (fVar3 <= fVar10) {
    fVar10 = fVar3;
  }
  pfVar19[1] = fVar10;
  if (fVar4 <= fVar11) {
    fVar11 = fVar4;
  }
  pfVar19[2] = fVar11;
  if (fVar5 <= fVar12) {
    fVar12 = fVar5;
  }
  pfVar19[3] = fVar12;
  if (fVar13 < fVar6) {
    fVar13 = fVar6;
  }
  pfVar19[4] = fVar13;
  if (fVar14 < fVar7) {
    fVar14 = fVar7;
  }
  pfVar19[5] = fVar14;
  if (fVar15 < fVar8) {
    fVar15 = fVar8;
  }
  pfVar19[6] = fVar15;
  if (fVar16 < fVar9) {
    fVar16 = fVar9;
  }
  pfVar19[7] = fVar16;
  if (iVar2 == 0) {
    in_ECX[6] = (iVar22 - *in_ECX) / 0x30;
  }
  else {
    iVar1 = *in_ECX;
    *(int *)(iVar1 + 0x24 +
            ((uint)(*(int *)(iVar1 + 0x28 + iVar2 * 0x30) == param_1) + iVar2 * 0xc) * 4) =
         (iVar22 - iVar1) / 0x30;
  }
  return (iVar22 - *in_ECX) / 0x30;
}

