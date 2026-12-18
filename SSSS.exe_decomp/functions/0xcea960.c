// rea decompile_all
// name: FUN_00cea960
// address: 0xcea960
// body: available
// range: 0xcea960-0xcead87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ceac08) */

uint FUN_00cea960(ushort param_1,float *param_2)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 in_EAX;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  byte bVar11;
  byte bVar12;
  int *in_ECX;
  int iVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  
  uVar14 = CONCAT22((short)((uint)in_EAX >> 0x10),param_1);
  if (param_1 == *(ushort *)(in_ECX + 6)) {
    *(undefined2 *)(in_ECX + 6) = 0;
  }
  else {
    iVar20 = *in_ECX;
    iVar17 = (uint)param_1 * 0x20 + iVar20;
    iVar13 = (uint)*(ushort *)((uint)param_1 * 0x20 + 0xc + iVar20) * 0x20 + iVar20;
    iVar8 = (uint)*(ushort *)(iVar13 + (0xf - (uint)(*(ushort *)(iVar13 + 0x1e) == param_1)) * 2) *
            0x20 + iVar20;
    if (*(short *)(iVar13 + 0xc) == 0) {
      uVar1 = *(ushort *)(in_ECX + 6);
      *(short *)((uint)uVar1 * 0x20 + iVar20) = (short)in_ECX[3];
      *(ushort *)(in_ECX + 3) = uVar1;
      *(short *)(in_ECX + 6) = (short)(iVar8 - *in_ECX >> 5);
      *(undefined4 *)(iVar8 + 0xc) = 0x3f000000;
      return CONCAT22((short)((uint)iVar8 >> 0x10),(short)in_ECX[6]);
    }
    *(uint *)(iVar8 + 0xc) = *(ushort *)(iVar13 + 0xc) | 0x3f000000;
    *(short *)(*in_ECX + 0x1c +
              ((uint)(*(short *)((uint)*(ushort *)(iVar13 + 0xc) * 0x20 + 0x1e + *in_ECX) ==
                     *(short *)(iVar17 + 0xc)) + (uint)*(ushort *)(iVar13 + 0xc) * 0x10) * 2) =
         (short)(iVar8 - *in_ECX >> 5);
    uVar1 = *(ushort *)(iVar17 + 0xc);
    *(short *)((uint)uVar1 * 0x20 + *in_ECX) = (short)in_ECX[3];
    iVar20 = *in_ECX;
    *(ushort *)(in_ECX + 3) = uVar1;
    iVar8 = (uint)*(ushort *)(iVar8 + 0xc) * 0x20 + iVar20;
    do {
      uVar1 = *(ushort *)(iVar8 + 0xc);
      uVar14 = (uint)uVar1;
      uVar9 = iVar8 - iVar20 >> 5 & 0xffff;
      iVar8 = uVar9 * 0x20;
      pfVar10 = (float *)(iVar8 + iVar20);
      pfVar18 = (float *)((uint)*(ushort *)(iVar8 + 0x1c + iVar20) * 0x20 + iVar20);
      pfVar19 = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + iVar20);
      fVar2 = *pfVar19;
      if (*pfVar18 <= *pfVar19) {
        fVar2 = *pfVar18;
      }
      fVar3 = pfVar19[1];
      if (pfVar18[1] <= pfVar19[1]) {
        fVar3 = pfVar18[1];
      }
      fVar4 = pfVar19[2];
      if (pfVar18[2] <= pfVar19[2]) {
        fVar4 = pfVar18[2];
      }
      fVar5 = pfVar19[4];
      if (pfVar19[4] < pfVar18[4]) {
        fVar5 = pfVar18[4];
      }
      fVar6 = pfVar19[5];
      if (pfVar19[5] < pfVar18[5]) {
        fVar6 = pfVar18[5];
      }
      fVar7 = pfVar19[6];
      if (pfVar19[6] < pfVar18[6]) {
        fVar7 = pfVar18[6];
      }
      *pfVar10 = fVar2;
      pfVar10[1] = fVar3;
      pfVar10[2] = fVar4;
      pfVar10[4] = fVar5;
      pfVar10[5] = fVar6;
      pfVar10[6] = fVar7;
      if (param_2[1] < fVar3) {
        bVar15 = 0;
      }
      else {
        bVar15 = 2;
      }
      if (param_2[2] < fVar4) {
        bVar11 = 0;
      }
      else {
        bVar11 = 4;
      }
      if (fVar6 < param_2[5]) {
        bVar16 = 0;
      }
      else {
        bVar16 = 2;
      }
      if (fVar7 < param_2[6]) {
        bVar12 = 0;
      }
      else {
        bVar12 = 4;
      }
      if ((byte)((bVar12 | bVar16 | param_2[4] <= fVar5) & (fVar2 <= *param_2 | bVar11 | bVar15)) ==
          7) {
        return uVar9;
      }
      if (uVar1 == 0) break;
      iVar20 = *in_ECX;
      iVar8 = uVar14 * 0x20 + iVar20;
      uVar14 = 0;
    } while (iVar8 != 0);
  }
  return CONCAT22((short)(uVar14 >> 0x10),(short)in_ECX[6]);
}

