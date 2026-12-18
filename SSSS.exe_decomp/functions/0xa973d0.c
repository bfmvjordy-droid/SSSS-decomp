// rea decompile_all
// name: FUN_00a973d0
// address: 0xa973d0
// body: available
// range: 0xa973d0-0xa97841 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00a973d0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int *in_ECX;
  byte bVar11;
  byte bVar12;
  float *pfVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  if (param_1 == in_ECX[6]) {
    in_ECX[6] = 0;
  }
  else {
    iVar17 = *in_ECX;
    iVar16 = param_1 * 0x30 + iVar17;
    iVar9 = *(int *)(param_1 * 0x30 + 0x20 + iVar17) * 0x30 + iVar17;
    iVar18 = *(int *)(iVar9 + (10 - (uint)(*(int *)(iVar9 + 0x28) == param_1)) * 4) * 0x30 + iVar17;
    if (*(int *)(iVar9 + 0x20) == 0) {
      iVar9 = in_ECX[6];
      *(int *)(iVar17 + iVar9 * 0x30) = in_ECX[3];
      in_ECX[3] = iVar9;
      in_ECX[6] = (iVar18 - *in_ECX) / 0x30;
      *(undefined4 *)(iVar18 + 0x20) = 0;
      return in_ECX[6];
    }
    *(undefined4 *)(iVar18 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
    *(int *)(*in_ECX + 0x24 +
            ((uint)(*(int *)(*in_ECX + 0x28 + *(int *)(iVar9 + 0x20) * 0x30) ==
                   *(int *)(iVar16 + 0x20)) + *(int *)(iVar9 + 0x20) * 0xc) * 4) =
         (iVar18 - *in_ECX) / 0x30;
    iVar17 = *(int *)(iVar16 + 0x20);
    *(int *)(*in_ECX + iVar17 * 0x30) = in_ECX[3];
    in_ECX[3] = iVar17;
    iVar17 = *in_ECX;
    iVar9 = *(int *)(iVar18 + 0x20) * 0x30 + iVar17;
    while( true ) {
      iVar16 = *(int *)(iVar9 + 0x20);
      iVar9 = (iVar9 - iVar17) / 0x30;
      iVar18 = iVar9 * 0x30;
      pfVar10 = (float *)(iVar18 + iVar17);
      iVar18 = *(int *)(iVar18 + 0x24 + iVar17) * 0x30;
      fVar1 = *(float *)(iVar18 + iVar17);
      iVar18 = iVar18 + iVar17;
      pfVar13 = (float *)((int)pfVar10[10] * 0x30 + iVar17);
      fVar2 = *pfVar13;
      if (fVar1 <= *pfVar13) {
        fVar2 = fVar1;
      }
      fVar1 = pfVar13[1];
      if (*(float *)(iVar18 + 4) <= pfVar13[1]) {
        fVar1 = *(float *)(iVar18 + 4);
      }
      fVar3 = pfVar13[2];
      if (*(float *)(iVar18 + 8) <= pfVar13[2]) {
        fVar3 = *(float *)(iVar18 + 8);
      }
      fVar4 = pfVar13[3];
      if (*(float *)(iVar18 + 0xc) <= pfVar13[3]) {
        fVar4 = *(float *)(iVar18 + 0xc);
      }
      fVar5 = pfVar13[4];
      if (pfVar13[4] < *(float *)(iVar18 + 0x10)) {
        fVar5 = *(float *)(iVar18 + 0x10);
      }
      fVar6 = pfVar13[5];
      if (pfVar13[5] < *(float *)(iVar18 + 0x14)) {
        fVar6 = *(float *)(iVar18 + 0x14);
      }
      fVar7 = pfVar13[6];
      if (pfVar13[6] < *(float *)(iVar18 + 0x18)) {
        fVar7 = *(float *)(iVar18 + 0x18);
      }
      fVar8 = pfVar13[7];
      if (pfVar13[7] < *(float *)(iVar18 + 0x1c)) {
        fVar8 = *(float *)(iVar18 + 0x1c);
      }
      *pfVar10 = fVar2;
      pfVar10[1] = fVar1;
      pfVar10[2] = fVar3;
      pfVar10[3] = fVar4;
      pfVar10[4] = fVar5;
      pfVar10[5] = fVar6;
      pfVar10[6] = fVar7;
      pfVar10[7] = fVar8;
      if (param_2[1] < fVar1) {
        bVar14 = 0;
      }
      else {
        bVar14 = 2;
      }
      if (param_2[2] < fVar3) {
        bVar11 = 0;
      }
      else {
        bVar11 = 4;
      }
      if (fVar6 < param_2[5]) {
        bVar15 = 0;
      }
      else {
        bVar15 = 2;
      }
      if (fVar7 < param_2[6]) {
        bVar12 = 0;
      }
      else {
        bVar12 = 4;
      }
      if ((byte)((bVar12 | bVar15 | param_2[4] <= fVar5) & (bVar11 | bVar14 | fVar2 <= *param_2)) ==
          7) {
        return iVar9;
      }
      if (iVar16 == 0) break;
      iVar17 = *in_ECX;
      iVar9 = iVar16 * 0x30 + iVar17;
      if (iVar9 == 0) {
        return in_ECX[6];
      }
    }
  }
  return in_ECX[6];
}

