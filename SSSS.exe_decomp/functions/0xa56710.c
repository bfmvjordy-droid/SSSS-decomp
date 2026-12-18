// rea decompile_all
// name: FUN_00a56710
// address: 0xa56710
// body: available
// range: 0xa56710-0xa569e4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00a56710(float *param_1,uint param_2)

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
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int in_ECX;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint local_4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  local_4 = *(uint *)(*(int *)(in_ECX + 0x228) + param_2 * 4);
  if ((local_4 & 0x3fffffff) == 0) {
    return param_2;
  }
  uVar23 = local_4 & 0x3fffffff;
  while( true ) {
    param_1 = (float *)uVar23;
    pfVar22 = (float *)((int)param_1 * 0x70 + *(int *)(in_ECX + 4));
    fVar7 = pfVar22[4];
    fVar8 = pfVar22[5];
    if ((NAN(fVar4) || NAN(fVar8)) || fVar4 < fVar8 == (fVar4 == fVar8)) {
      uVar23 = 0;
    }
    else {
      uVar23 = 2;
    }
    fVar8 = pfVar22[6];
    if ((NAN(fVar4) || NAN(fVar8)) || fVar4 < fVar8 == (fVar4 == fVar8)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 4;
    }
    fVar8 = pfVar22[7];
    if ((NAN(fVar4) || NAN(fVar8)) || fVar4 < fVar8 == (fVar4 == fVar8)) {
      uVar11 = 0;
    }
    else {
      uVar11 = 8;
    }
    if (fVar1 < pfVar22[1]) {
      uVar18 = 0;
    }
    else {
      uVar18 = 2;
    }
    if (fVar1 < pfVar22[2]) {
      uVar24 = 0;
    }
    else {
      uVar24 = 4;
    }
    if (fVar1 < pfVar22[3]) {
      uVar12 = 0;
    }
    else {
      uVar12 = 8;
    }
    fVar8 = pfVar22[0xc];
    fVar9 = pfVar22[0xd];
    if ((NAN(fVar5) || NAN(fVar9)) || fVar5 < fVar9 == (fVar5 == fVar9)) {
      uVar25 = 0;
    }
    else {
      uVar25 = 2;
    }
    fVar9 = pfVar22[0xe];
    if ((NAN(fVar5) || NAN(fVar9)) || fVar5 < fVar9 == (fVar5 == fVar9)) {
      uVar19 = 0;
    }
    else {
      uVar19 = 4;
    }
    fVar9 = pfVar22[0xf];
    if ((NAN(fVar5) || NAN(fVar9)) || fVar5 < fVar9 == (fVar5 == fVar9)) {
      uVar13 = 0;
    }
    else {
      uVar13 = 8;
    }
    if (fVar2 < pfVar22[9]) {
      uVar20 = 0;
    }
    else {
      uVar20 = 2;
    }
    if (fVar2 < pfVar22[10]) {
      uVar26 = 0;
    }
    else {
      uVar26 = 4;
    }
    if (fVar2 < pfVar22[0xb]) {
      uVar14 = 0;
    }
    else {
      uVar14 = 8;
    }
    fVar9 = pfVar22[0x14];
    fVar10 = pfVar22[0x15];
    if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
      uVar27 = 0;
    }
    else {
      uVar27 = 2;
    }
    fVar10 = pfVar22[0x16];
    if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
      uVar21 = 0;
    }
    else {
      uVar21 = 4;
    }
    fVar10 = pfVar22[0x17];
    if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
      uVar15 = 0;
    }
    else {
      uVar15 = 8;
    }
    if (fVar3 < pfVar22[0x11]) {
      uVar29 = 0;
    }
    else {
      uVar29 = 2;
    }
    if (fVar3 < pfVar22[0x12]) {
      uVar28 = 0;
    }
    else {
      uVar28 = 4;
    }
    if (fVar3 < pfVar22[0x13]) {
      uVar16 = 0;
    }
    else {
      uVar16 = 8;
    }
    if (((uVar12 | uVar24 | uVar18 | (uint)(*pfVar22 <= fVar1)) &
         (uVar11 | uVar17 | uVar23 |
         (uint)((!NAN(fVar4) && !NAN(fVar7)) && fVar4 < fVar7 != (fVar4 == fVar7))) &
        1 << (byte)(local_4 >> 0x1e) & (uVar16 | uVar28 | uVar29 | (uint)(pfVar22[0x10] <= fVar3)) &
        (uVar15 | uVar21 | uVar27 |
        (uint)((!NAN(fVar6) && !NAN(fVar9)) && fVar6 < fVar9 != (fVar6 == fVar9))) &
        (uVar14 | uVar26 | uVar20 | (uint)(pfVar22[8] <= fVar2)) &
        (uVar13 | uVar19 | uVar25 |
        (uint)((!NAN(fVar5) && !NAN(fVar8)) && fVar5 < fVar8 != (fVar5 == fVar8)))) != 0) break;
    param_2 = (uint)param_1;
    local_4 = *(uint *)(*(int *)(in_ECX + 0x228) + (int)param_1 * 4);
    uVar23 = local_4 & 0x3fffffff;
    if ((local_4 & 0x3fffffff) == 0) {
      return (uint)param_1;
    }
  }
  return param_2;
}

