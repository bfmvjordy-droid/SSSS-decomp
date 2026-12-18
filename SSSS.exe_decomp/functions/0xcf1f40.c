// rea decompile_all
// name: FUN_00cf1f40
// address: 0xcf1f40
// body: available
// range: 0xcf1f40-0xcf23db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cf223c) */
/* WARNING: Removing unreachable block (ram,0x00cf2353) */

void FUN_00cf1f40(ushort param_1)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  int *in_ECX;
  byte bVar17;
  byte bVar18;
  float *pfVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  iVar23 = *in_ECX;
  iVar22 = (uint)param_1 * 0x20;
  fVar6 = *(float *)(iVar23 + iVar22);
  fVar2 = *(float *)(iVar23 + 0x10 + iVar22);
  fVar7 = *(float *)(iVar23 + 4 + iVar22);
  fVar3 = *(float *)(iVar23 + 0x14 + iVar22);
  fVar8 = *(float *)(iVar23 + 8 + iVar22);
  fVar4 = *(float *)(iVar23 + 0x18 + iVar22);
  if (param_1 == *(ushort *)(in_ECX + 6)) {
    *(undefined2 *)(in_ECX + 6) = 0;
  }
  else {
    puVar1 = (ushort *)(iVar23 + 0xc + iVar22);
    iVar24 = (uint)*puVar1 * 0x20 + iVar23;
    iVar15 = (uint)*(ushort *)(iVar24 + (0xf - (uint)(*(ushort *)(iVar24 + 0x1e) == param_1)) * 2) *
             0x20 + iVar23;
    if (*(short *)(iVar24 + 0xc) == 0) {
      uVar5 = *(ushort *)(in_ECX + 6);
      *(short *)((uint)uVar5 * 0x20 + iVar23) = (short)in_ECX[3];
      *(ushort *)(in_ECX + 3) = uVar5;
      *(short *)(in_ECX + 6) = (short)(iVar15 - *in_ECX >> 5);
      *(undefined4 *)(iVar15 + 0xc) = 0x3f000000;
    }
    else {
      *(uint *)(iVar15 + 0xc) = *(ushort *)(iVar24 + 0xc) | 0x3f000000;
      *(short *)(*in_ECX + 0x1c +
                ((uint)(*(ushort *)((uint)*(ushort *)(iVar24 + 0xc) * 0x20 + 0x1e + *in_ECX) ==
                       *puVar1) + (uint)*(ushort *)(iVar24 + 0xc) * 0x10) * 2) =
           (short)(iVar15 - *in_ECX >> 5);
      uVar5 = *puVar1;
      *(short *)((uint)uVar5 * 0x20 + *in_ECX) = (short)in_ECX[3];
      iVar23 = *in_ECX;
      *(ushort *)(in_ECX + 3) = uVar5;
      iVar15 = (uint)*(ushort *)(iVar15 + 0xc) * 0x20 + iVar23;
      do {
        uVar5 = *(ushort *)(iVar15 + 0xc);
        iVar15 = (iVar15 - iVar23 >> 5 & 0xffffU) * 0x20;
        pfVar16 = (float *)(iVar15 + iVar23);
        iVar15 = (uint)*(ushort *)(iVar15 + 0x1c + iVar23) * 0x20;
        fVar9 = *(float *)(iVar15 + iVar23);
        iVar15 = iVar15 + iVar23;
        pfVar19 = (float *)((uint)*(ushort *)((int)pfVar16 + 0x1e) * 0x20 + iVar23);
        fVar10 = *pfVar19;
        if (fVar9 <= *pfVar19) {
          fVar10 = fVar9;
        }
        fVar9 = pfVar19[1];
        if (*(float *)(iVar15 + 4) <= pfVar19[1]) {
          fVar9 = *(float *)(iVar15 + 4);
        }
        fVar11 = pfVar19[2];
        if (*(float *)(iVar15 + 8) <= pfVar19[2]) {
          fVar11 = *(float *)(iVar15 + 8);
        }
        fVar12 = pfVar19[4];
        if (pfVar19[4] < *(float *)(iVar15 + 0x10)) {
          fVar12 = *(float *)(iVar15 + 0x10);
        }
        fVar13 = pfVar19[5];
        if (pfVar19[5] < *(float *)(iVar15 + 0x14)) {
          fVar13 = *(float *)(iVar15 + 0x14);
        }
        fVar14 = pfVar19[6];
        if (pfVar19[6] < *(float *)(iVar15 + 0x18)) {
          fVar14 = *(float *)(iVar15 + 0x18);
        }
        *pfVar16 = fVar10;
        pfVar16[1] = fVar9;
        pfVar16[2] = fVar11;
        pfVar16[4] = fVar12;
        pfVar16[5] = fVar13;
        pfVar16[6] = fVar14;
        if (fVar7 < fVar9) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if (fVar8 < fVar11) {
          bVar17 = 0;
        }
        else {
          bVar17 = 4;
        }
        if (fVar13 < fVar3) {
          bVar21 = 0;
        }
        else {
          bVar21 = 2;
        }
        if (fVar14 < fVar4) {
          bVar18 = 0;
        }
        else {
          bVar18 = 4;
        }
        if (((byte)((bVar18 | bVar21 | fVar2 <= fVar12) & (bVar17 | bVar20 | fVar10 <= fVar6)) == 7)
           || (uVar5 == 0)) break;
        iVar23 = *in_ECX;
        iVar15 = (uint)uVar5 * 0x20 + iVar23;
      } while (iVar15 != 0);
    }
  }
  *(short *)(iVar22 + *in_ECX) = (short)in_ECX[3];
  in_ECX[4] = in_ECX[4] + -1;
  *(ushort *)(in_ECX + 3) = param_1;
  return;
}

