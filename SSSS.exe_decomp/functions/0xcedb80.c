// rea decompile_all
// name: FUN_00cedb80
// address: 0xcedb80
// body: available
// range: 0xcedb80-0xcee014 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cede6f) */
/* WARNING: Removing unreachable block (ram,0x00cedf86) */

undefined2 FUN_00cedb80(ushort param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  byte bVar17;
  byte bVar18;
  int *in_ECX;
  int iVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  undefined2 local_94;
  
  iVar23 = *in_ECX;
  fVar5 = *(float *)((uint)param_1 * 0x20 + iVar23);
  iVar14 = (uint)param_1 * 0x20 + iVar23;
  fVar6 = *(float *)(iVar14 + 4);
  fVar1 = *(float *)(iVar14 + 0x10);
  fVar7 = *(float *)(iVar14 + 8);
  fVar2 = *(float *)(iVar14 + 0x14);
  fVar3 = *(float *)(iVar14 + 0x18);
  if (param_1 == *(ushort *)(in_ECX + 6)) {
    *(undefined2 *)(in_ECX + 6) = 0;
    return 0;
  }
  iVar19 = (uint)*(ushort *)(iVar14 + 0xc) * 0x20 + iVar23;
  iVar22 = (uint)*(ushort *)(iVar19 + (0xf - (uint)(*(ushort *)(iVar19 + 0x1e) == param_1)) * 2) *
           0x20 + iVar23;
  if (*(short *)(iVar19 + 0xc) == 0) {
    uVar4 = *(ushort *)(in_ECX + 6);
    *(short *)((uint)uVar4 * 0x20 + iVar23) = (short)in_ECX[3];
    *(ushort *)(in_ECX + 3) = uVar4;
    *(short *)(in_ECX + 6) = (short)(iVar22 - *in_ECX >> 5);
    *(undefined4 *)(iVar22 + 0xc) = 0x3f000000;
    return (short)in_ECX[6];
  }
  *(uint *)(iVar22 + 0xc) = *(ushort *)(iVar19 + 0xc) | 0x3f000000;
  *(short *)(*in_ECX + 0x1c +
            ((uint)(*(short *)((uint)*(ushort *)(iVar19 + 0xc) * 0x20 + 0x1e + *in_ECX) ==
                   *(short *)(iVar14 + 0xc)) + (uint)*(ushort *)(iVar19 + 0xc) * 0x10) * 2) =
       (short)(iVar22 - *in_ECX >> 5);
  uVar4 = *(ushort *)(iVar14 + 0xc);
  *(short *)((uint)uVar4 * 0x20 + *in_ECX) = (short)in_ECX[3];
  iVar23 = *in_ECX;
  *(ushort *)(in_ECX + 3) = uVar4;
  iVar14 = (uint)*(ushort *)(iVar22 + 0xc) * 0x20 + iVar23;
  do {
    uVar4 = *(ushort *)(iVar14 + 0xc);
    uVar15 = iVar14 - iVar23 >> 5;
    iVar14 = (uVar15 & 0xffff) * 0x20;
    pfVar16 = (float *)(iVar14 + iVar23);
    iVar14 = (uint)*(ushort *)(iVar14 + 0x1c + iVar23) * 0x20;
    fVar8 = *(float *)(iVar14 + iVar23);
    iVar14 = iVar14 + iVar23;
    iVar19 = (uint)*(ushort *)((int)pfVar16 + 0x1e) * 0x20;
    fVar9 = *(float *)(iVar19 + iVar23);
    iVar19 = iVar19 + iVar23;
    if (fVar8 <= fVar9) {
      fVar9 = fVar8;
    }
    fVar8 = *(float *)(iVar19 + 4);
    if (*(float *)(iVar14 + 4) <= *(float *)(iVar19 + 4)) {
      fVar8 = *(float *)(iVar14 + 4);
    }
    fVar10 = *(float *)(iVar19 + 8);
    if (*(float *)(iVar14 + 8) <= *(float *)(iVar19 + 8)) {
      fVar10 = *(float *)(iVar14 + 8);
    }
    fVar11 = *(float *)(iVar19 + 0x10);
    if (*(float *)(iVar19 + 0x10) < *(float *)(iVar14 + 0x10)) {
      fVar11 = *(float *)(iVar14 + 0x10);
    }
    fVar12 = *(float *)(iVar19 + 0x14);
    if (*(float *)(iVar19 + 0x14) < *(float *)(iVar14 + 0x14)) {
      fVar12 = *(float *)(iVar14 + 0x14);
    }
    fVar13 = *(float *)(iVar19 + 0x18);
    if (*(float *)(iVar19 + 0x18) < *(float *)(iVar14 + 0x18)) {
      fVar13 = *(float *)(iVar14 + 0x18);
    }
    *pfVar16 = fVar9;
    pfVar16[1] = fVar8;
    pfVar16[2] = fVar10;
    pfVar16[4] = fVar11;
    pfVar16[5] = fVar12;
    pfVar16[6] = fVar13;
    if (fVar6 < fVar8) {
      bVar20 = 0;
    }
    else {
      bVar20 = 2;
    }
    if (fVar7 < fVar10) {
      bVar17 = 0;
    }
    else {
      bVar17 = 4;
    }
    if (fVar12 < fVar2) {
      bVar21 = 0;
    }
    else {
      bVar21 = 2;
    }
    if (fVar13 < fVar3) {
      bVar18 = 0;
    }
    else {
      bVar18 = 4;
    }
    if ((byte)((bVar18 | bVar21 | fVar1 <= fVar11) & (bVar17 | bVar20 | fVar9 <= fVar5)) == 7) {
      local_94 = (undefined2)uVar15;
      return local_94;
    }
    if (uVar4 == 0) break;
    iVar23 = *in_ECX;
    iVar14 = (uint)uVar4 * 0x20 + iVar23;
  } while (iVar14 != 0);
  return (short)in_ECX[6];
}

