// rea decompile_all
// name: FUN_00b40ab0
// address: 0xb40ab0
// body: available
// range: 0xb40ab0-0xb40c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b40ab0(int param_1)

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
  float *pfVar17;
  int *in_ECX;
  float *pfVar18;
  float *pfVar19;
  
  iVar1 = *in_ECX;
  pfVar17 = (float *)(param_1 * 0x30 + iVar1);
  pfVar18 = (float *)(*(int *)(param_1 * 0x30 + 0x24 + iVar1) * 0x30 + iVar1);
  fVar2 = pfVar18[1];
  fVar3 = pfVar18[2];
  fVar4 = pfVar18[3];
  fVar5 = pfVar18[4];
  fVar6 = pfVar18[5];
  fVar7 = pfVar18[6];
  fVar8 = pfVar18[7];
  pfVar19 = (float *)((int)pfVar17[10] * 0x30 + iVar1);
  fVar9 = pfVar19[1];
  fVar10 = pfVar19[2];
  fVar11 = pfVar19[3];
  fVar12 = pfVar19[4];
  fVar13 = pfVar19[5];
  fVar14 = pfVar19[6];
  fVar15 = pfVar19[7];
  fVar16 = *pfVar19;
  if (*pfVar18 <= *pfVar19) {
    fVar16 = *pfVar18;
  }
  *pfVar17 = fVar16;
  if (fVar2 <= fVar9) {
    fVar9 = fVar2;
  }
  pfVar17[1] = fVar9;
  if (fVar3 <= fVar10) {
    fVar10 = fVar3;
  }
  pfVar17[2] = fVar10;
  if (fVar4 <= fVar11) {
    fVar11 = fVar4;
  }
  pfVar17[3] = fVar11;
  if (fVar12 < fVar5) {
    fVar12 = fVar5;
  }
  pfVar17[4] = fVar12;
  if (fVar13 < fVar6) {
    fVar13 = fVar6;
  }
  pfVar17[5] = fVar13;
  if (fVar14 < fVar7) {
    fVar14 = fVar7;
  }
  pfVar17[6] = fVar14;
  if (fVar15 < fVar8) {
    fVar15 = fVar8;
  }
  pfVar17[7] = fVar15;
  return;
}

