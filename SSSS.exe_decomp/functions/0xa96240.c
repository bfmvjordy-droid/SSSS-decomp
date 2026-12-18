// rea decompile_all
// name: FUN_00a96240
// address: 0xa96240
// body: available
// range: 0xa96240-0xa96562 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00a96240(int param_1,float *param_2)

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
  float *pfVar10;
  int *in_ECX;
  float *pfVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  
  iVar1 = *in_ECX;
  pfVar10 = (float *)(param_1 * 0x30 + iVar1);
  pfVar11 = (float *)(*(int *)(param_1 * 0x30 + 0x24 + iVar1) * 0x30 + iVar1);
  pfVar12 = (float *)((int)pfVar10[10] * 0x30 + iVar1);
  fVar2 = *pfVar12;
  if (*pfVar11 <= *pfVar12) {
    fVar2 = *pfVar11;
  }
  fVar3 = pfVar12[1];
  if (pfVar11[1] <= pfVar12[1]) {
    fVar3 = pfVar11[1];
  }
  fVar4 = pfVar12[2];
  if (pfVar11[2] <= pfVar12[2]) {
    fVar4 = pfVar11[2];
  }
  fVar5 = pfVar12[3];
  if (pfVar11[3] <= pfVar12[3]) {
    fVar5 = pfVar11[3];
  }
  fVar6 = pfVar12[4];
  if (pfVar12[4] < pfVar11[4]) {
    fVar6 = pfVar11[4];
  }
  fVar7 = pfVar12[5];
  if (pfVar12[5] < pfVar11[5]) {
    fVar7 = pfVar11[5];
  }
  fVar8 = pfVar12[6];
  if (pfVar12[6] < pfVar11[6]) {
    fVar8 = pfVar11[6];
  }
  fVar9 = pfVar12[7];
  if (pfVar12[7] < pfVar11[7]) {
    fVar9 = pfVar11[7];
  }
  *pfVar10 = fVar2;
  pfVar10[1] = fVar3;
  pfVar10[2] = fVar4;
  pfVar10[3] = fVar5;
  pfVar10[4] = fVar6;
  pfVar10[5] = fVar7;
  pfVar10[6] = fVar8;
  pfVar10[7] = fVar9;
  if (param_2[1] < fVar3) {
    bVar15 = 0;
  }
  else {
    bVar15 = 2;
  }
  if (param_2[2] < fVar4) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if (fVar7 < param_2[5]) {
    bVar16 = 0;
  }
  else {
    bVar16 = 2;
  }
  if (fVar8 < param_2[6]) {
    bVar14 = 0;
  }
  else {
    bVar14 = 4;
  }
  return (byte)((bVar14 | bVar16 | param_2[4] <= fVar6) & (bVar13 | bVar15 | fVar2 <= *param_2)) ==
         7;
}

