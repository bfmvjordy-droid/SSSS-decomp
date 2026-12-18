// rea decompile_all
// name: FUN_00ce9090
// address: 0xce9090
// body: available
// range: 0xce9090-0xce9319 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ce9216) */

bool FUN_00ce9090(ushort param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int *in_ECX;
  float *pfVar9;
  float *pfVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  
  iVar1 = *in_ECX;
  pfVar8 = (float *)((uint)param_1 * 0x20 + iVar1);
  pfVar9 = (float *)((uint)*(ushort *)((uint)param_1 * 0x20 + 0x1c + iVar1) * 0x20 + iVar1);
  pfVar10 = (float *)((uint)*(ushort *)((int)pfVar8 + 0x1e) * 0x20 + iVar1);
  fVar2 = *pfVar10;
  if (*pfVar9 <= *pfVar10) {
    fVar2 = *pfVar9;
  }
  fVar3 = pfVar10[1];
  if (pfVar9[1] <= pfVar10[1]) {
    fVar3 = pfVar9[1];
  }
  fVar4 = pfVar10[2];
  if (pfVar9[2] <= pfVar10[2]) {
    fVar4 = pfVar9[2];
  }
  fVar5 = pfVar10[4];
  if (pfVar10[4] < pfVar9[4]) {
    fVar5 = pfVar9[4];
  }
  fVar6 = pfVar10[5];
  if (pfVar10[5] < pfVar9[5]) {
    fVar6 = pfVar9[5];
  }
  fVar7 = pfVar10[6];
  if (pfVar10[6] < pfVar9[6]) {
    fVar7 = pfVar9[6];
  }
  *pfVar8 = fVar2;
  pfVar8[1] = fVar3;
  pfVar8[2] = fVar4;
  pfVar8[4] = fVar5;
  pfVar8[5] = fVar6;
  pfVar8[6] = fVar7;
  if (param_2[1] < fVar3) {
    bVar13 = 0;
  }
  else {
    bVar13 = 2;
  }
  if (param_2[2] < fVar4) {
    bVar11 = 0;
  }
  else {
    bVar11 = 4;
  }
  if (fVar6 < param_2[5]) {
    bVar14 = 0;
  }
  else {
    bVar14 = 2;
  }
  if (fVar7 < param_2[6]) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  return (byte)((bVar12 | bVar14 | param_2[4] <= fVar5) & (bVar11 | bVar13 | fVar2 <= *param_2)) ==
         7;
}

