// rea decompile_all
// name: FUN_00d74630
// address: 0xd74630
// body: available
// range: 0xd74630-0xd74a18 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d747b0) */
/* WARNING: Removing unreachable block (ram,0x00d74821) */

void FUN_00d74630(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  
  uVar10 = DAT_01b0579c;
  uVar9 = DAT_01b05798;
  uVar8 = DAT_01b05794;
  uVar7 = DAT_01b05790;
  pfVar1 = (float *)(*(int *)(param_2 + 4) * 0x20 + 100 + param_1);
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar6 = fVar3 * ABS(*(float *)(param_2 + 0x20)) + fVar2 * ABS(*(float *)(param_2 + 0x10));
  fVar5 = ABS(*(float *)(param_2 + 0x24)) * fVar3 + ABS(*(float *)(param_2 + 0x14)) * fVar2;
  fVar2 = ABS(*(float *)(param_2 + 0x28)) * fVar3 + ABS(*(float *)(param_2 + 0x18)) * fVar2;
  if (1e+06 <= ABS(*(float *)(param_2 + 0x14))) {
    bVar18 = 0;
  }
  else {
    bVar18 = 2;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x18))) {
    bVar14 = 0;
  }
  else {
    bVar14 = 4;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x24))) {
    bVar15 = 0;
  }
  else {
    bVar15 = 2;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x28))) {
    bVar11 = 0;
  }
  else {
    bVar11 = 4;
  }
  if (*(float *)(param_2 + 0x14) == *(float *)(param_2 + 0x14)) {
    bVar16 = 2;
  }
  else {
    bVar16 = 0;
  }
  if (*(float *)(param_2 + 0x18) == *(float *)(param_2 + 0x18)) {
    bVar12 = 4;
  }
  else {
    bVar12 = 0;
  }
  if (*(float *)(param_2 + 0x24) == *(float *)(param_2 + 0x24)) {
    bVar17 = 2;
  }
  else {
    bVar17 = 0;
  }
  if (*(float *)(param_2 + 0x28) == *(float *)(param_2 + 0x28)) {
    bVar13 = 4;
  }
  else {
    bVar13 = 0;
  }
  if ((byte)((bVar13 | bVar17 | 1) &
            (bVar14 | ABS(*(float *)(param_2 + 0x10)) < 1e+06 | bVar18) &
            (bVar11 | bVar15 | ABS(*(float *)(param_2 + 0x20)) < 1e+06) & (bVar12 | bVar16 | 1)) !=
      7) {
    *(undefined4 *)(param_2 + 0x10) = DAT_01b05790;
    *(undefined4 *)(param_2 + 0x20) = uVar7;
    *(undefined4 *)(param_2 + 0x14) = uVar8;
    *(undefined4 *)(param_2 + 0x24) = uVar8;
    *(undefined4 *)(param_2 + 0x18) = uVar9;
    *(undefined4 *)(param_2 + 0x28) = uVar9;
    *(undefined4 *)(param_2 + 0x1c) = uVar10;
    *(undefined4 *)(param_2 + 0x2c) = uVar10;
  }
  if ((NAN(fVar5) || NAN(DAT_01b055f4)) || fVar5 < DAT_01b055f4 == (fVar5 == DAT_01b055f4)) {
    bVar18 = 0;
  }
  else {
    bVar18 = 2;
  }
  if ((NAN(fVar2) || NAN(DAT_01b055f8)) || fVar2 < DAT_01b055f8 == (fVar2 == DAT_01b055f8)) {
    bVar14 = 0;
  }
  else {
    bVar14 = 4;
  }
  if ((byte)(bVar14 | bVar18 |
            ((!NAN(fVar6) && !NAN(DAT_01b055f0)) && fVar6 < DAT_01b055f0 != (fVar6 == DAT_01b055f0))
            ) != 7) {
    return;
  }
  fVar3 = pfVar1[3];
  fVar4 = pfVar1[3];
  if (pfVar1[3] < fVar5) {
    bVar18 = 0;
  }
  else {
    bVar18 = 2;
  }
  if ((NAN(fVar2) || NAN(fVar4)) || fVar2 < fVar4 == (fVar2 == fVar4)) {
    bVar14 = 0;
  }
  else {
    bVar14 = 4;
  }
  if ((byte)(bVar14 | bVar18 | ((!NAN(fVar6) && !NAN(fVar3)) && fVar6 < fVar3 != (fVar6 == fVar3)))
      == 7) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    return;
  }
  fVar2 = pfVar1[2];
  *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) * fVar2;
  *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) * fVar2;
  *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) * fVar2;
  *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) * fVar2;
  *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) * fVar2;
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) * fVar2;
  *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) * fVar2;
  *(float *)(param_2 + 0x1c) = fVar2 * *(float *)(param_2 + 0x1c);
  return;
}

