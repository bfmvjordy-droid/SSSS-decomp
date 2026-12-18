// rea decompile_all
// name: FUN_00a48eb0
// address: 0xa48eb0
// body: available
// range: 0xa48eb0-0xa491ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00a48eb0(int param_1,float *param_2,char param_3,undefined4 param_4)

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
  uint uVar17;
  uint uVar18;
  int in_ECX;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint local_8;
  uint local_4;
  
  uVar11 = *(uint *)(*(int *)(in_ECX + 0x234) + param_1 * 4);
  if (param_3 == '\0') {
    local_8 = FUN_00a46d80(param_1,param_4);
    fVar1 = *param_2;
    fVar2 = param_2[1];
    local_4 = *(uint *)(*(int *)(in_ECX + 0x228) + local_8 * 4);
    fVar3 = param_2[2];
    fVar4 = param_2[4];
    fVar5 = param_2[5];
    fVar6 = param_2[6];
    if ((local_4 & 0x3fffffff) != 0) {
      _param_3 = local_4 & 0x3fffffff;
      do {
        pfVar19 = (float *)(_param_3 * 0x70 + *(int *)(in_ECX + 4));
        fVar7 = pfVar19[4];
        fVar8 = pfVar19[5];
        if ((NAN(fVar4) || NAN(fVar8)) || fVar4 < fVar8 == (fVar4 == fVar8)) {
          uVar18 = 0;
        }
        else {
          uVar18 = 2;
        }
        fVar8 = pfVar19[6];
        if ((NAN(fVar4) || NAN(fVar8)) || fVar4 < fVar8 == (fVar4 == fVar8)) {
          uVar20 = 0;
        }
        else {
          uVar20 = 4;
        }
        fVar8 = pfVar19[7];
        if ((NAN(fVar4) || NAN(fVar8)) || fVar4 < fVar8 == (fVar4 == fVar8)) {
          uVar12 = 0;
        }
        else {
          uVar12 = 8;
        }
        if (fVar1 < pfVar19[1]) {
          uVar26 = 0;
        }
        else {
          uVar26 = 2;
        }
        if (fVar1 < pfVar19[2]) {
          uVar21 = 0;
        }
        else {
          uVar21 = 4;
        }
        if (fVar1 < pfVar19[3]) {
          uVar13 = 0;
        }
        else {
          uVar13 = 8;
        }
        fVar8 = pfVar19[0xc];
        fVar9 = pfVar19[0xd];
        if ((NAN(fVar5) || NAN(fVar9)) || fVar5 < fVar9 == (fVar5 == fVar9)) {
          uVar27 = 0;
        }
        else {
          uVar27 = 2;
        }
        fVar9 = pfVar19[0xe];
        if ((NAN(fVar5) || NAN(fVar9)) || fVar5 < fVar9 == (fVar5 == fVar9)) {
          uVar22 = 0;
        }
        else {
          uVar22 = 4;
        }
        fVar9 = pfVar19[0xf];
        if ((NAN(fVar5) || NAN(fVar9)) || fVar5 < fVar9 == (fVar5 == fVar9)) {
          uVar14 = 0;
        }
        else {
          uVar14 = 8;
        }
        if (fVar2 < pfVar19[9]) {
          uVar28 = 0;
        }
        else {
          uVar28 = 2;
        }
        if (fVar2 < pfVar19[10]) {
          uVar23 = 0;
        }
        else {
          uVar23 = 4;
        }
        if (fVar2 < pfVar19[0xb]) {
          uVar15 = 0;
        }
        else {
          uVar15 = 8;
        }
        fVar9 = pfVar19[0x14];
        fVar10 = pfVar19[0x15];
        if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
          uVar29 = 0;
        }
        else {
          uVar29 = 2;
        }
        fVar10 = pfVar19[0x16];
        if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
          uVar24 = 0;
        }
        else {
          uVar24 = 4;
        }
        fVar10 = pfVar19[0x17];
        if ((NAN(fVar6) || NAN(fVar10)) || fVar6 < fVar10 == (fVar6 == fVar10)) {
          uVar16 = 0;
        }
        else {
          uVar16 = 8;
        }
        if (fVar3 < pfVar19[0x11]) {
          uVar30 = 0;
        }
        else {
          uVar30 = 2;
        }
        if (fVar3 < pfVar19[0x12]) {
          uVar25 = 0;
        }
        else {
          uVar25 = 4;
        }
        if (fVar3 < pfVar19[0x13]) {
          uVar17 = 0;
        }
        else {
          uVar17 = 8;
        }
        if (((uVar13 | uVar21 | uVar26 | (uint)(*pfVar19 <= fVar1)) &
             (uVar12 | uVar20 | uVar18 |
             (uint)((!NAN(fVar4) && !NAN(fVar7)) && fVar4 < fVar7 != (fVar4 == fVar7))) &
            1 << (byte)(local_4 >> 0x1e) &
            (uVar17 | uVar25 | uVar30 | (uint)(pfVar19[0x10] <= fVar3)) &
            (uVar16 | uVar24 | uVar29 |
            (uint)((!NAN(fVar6) && !NAN(fVar9)) && fVar6 < fVar9 != (fVar6 == fVar9))) &
            (uVar15 | uVar23 | uVar28 | (uint)(pfVar19[8] <= fVar2)) &
            ((uint)((!NAN(fVar5) && !NAN(fVar8)) && fVar5 < fVar8 != (fVar5 == fVar8)) |
            uVar14 | uVar22 | uVar27)) != 0) break;
        local_8 = _param_3;
        local_4 = *(uint *)(*(int *)(in_ECX + 0x228) + _param_3 * 4);
        _param_3 = local_4 & 0x3fffffff;
      } while ((local_4 & 0x3fffffff) != 0);
    }
  }
  else {
    FUN_00a46d80(param_1,param_4);
    local_8 = 1;
  }
  uVar18 = FUN_00a458b0(param_1,param_2,local_8,param_4);
  return uVar18 == (uVar11 & 0x3fffffff);
}

