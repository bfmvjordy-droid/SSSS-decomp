// rea decompile_all
// name: FUN_00cb1460
// address: 0xcb1460
// body: available
// range: 0xcb1460-0xcb1488 inclusive
// range: 0xcb1490-0xcb15dc inclusive
// range: 0xcb15e0-0xcb19cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb1460(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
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
  float fVar17;
  int iVar18;
  float *pfVar19;
  byte bVar20;
  byte bVar21;
  int in_ECX;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int local_cc;
  
  local_cc = 0;
  if (0 < param_2) {
    do {
      iVar18 = **(int **)(param_1 + local_cc * 4);
      uVar3 = *(uint *)(*(int *)(in_ECX + 0xc0) + 4 + iVar18 * 8);
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc0) + iVar18 * 8);
      uVar22 = uVar3 & 0x1fffff;
      iVar27 = ((uVar3 >> 0x15 & 0xf) + 1) * 0x20;
      iVar18 = *(int *)(iVar27 + in_ECX);
      piVar28 = (int *)(iVar27 + in_ECX);
      iVar27 = uVar22 * 0x30;
      fVar4 = *(float *)(iVar18 + iVar27);
      fVar5 = *(float *)(iVar18 + 4 + iVar27);
      fVar6 = *(float *)(iVar18 + 8 + iVar27);
      fVar7 = *(float *)(iVar18 + 0x10 + iVar27);
      fVar8 = *(float *)(iVar18 + 0x14 + iVar27);
      fVar9 = *(float *)(iVar18 + 0x18 + iVar27);
      uVar3 = piVar28[6];
      if (uVar22 == uVar3) {
        piVar28[6] = 0;
      }
      else {
        piVar2 = (int *)(iVar18 + 0x20 + iVar27);
        iVar25 = *piVar2 * 0x30 + iVar18;
        iVar26 = *(int *)(iVar25 + (10 - (uint)(*(uint *)(iVar25 + 0x28) == uVar22)) * 4) * 0x30 +
                 iVar18;
        if (*(int *)(iVar25 + 0x20) == 0) {
          *(int *)(iVar18 + uVar3 * 0x30) = piVar28[3];
          piVar28[3] = uVar3;
          piVar28[6] = (iVar26 - *piVar28) / 0x30;
          *(undefined4 *)(iVar26 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar26 + 0x20) = *(undefined4 *)(iVar25 + 0x20);
          *(int *)(*piVar28 + 0x24 +
                  ((uint)(*(int *)(*piVar28 + 0x28 + *(int *)(iVar25 + 0x20) * 0x30) == *piVar2) +
                  *(int *)(iVar25 + 0x20) * 0xc) * 4) = (iVar26 - *piVar28) / 0x30;
          iVar18 = *piVar2;
          *(int *)(*piVar28 + iVar18 * 0x30) = piVar28[3];
          iVar25 = *piVar28;
          piVar28[3] = iVar18;
          iVar18 = *(int *)(iVar26 + 0x20) * 0x30 + iVar25;
          do {
            iVar26 = *(int *)(iVar18 + 0x20);
            iVar18 = ((iVar18 - iVar25) / 0x30) * 0x30;
            pfVar19 = (float *)(iVar18 + iVar25);
            iVar18 = *(int *)(iVar18 + 0x24 + iVar25) * 0x30;
            fVar10 = *(float *)(iVar18 + iVar25);
            iVar18 = iVar18 + iVar25;
            fVar11 = *(float *)((int)pfVar19[10] * 0x30 + iVar25);
            iVar25 = (int)pfVar19[10] * 0x30 + iVar25;
            if (fVar10 <= fVar11) {
              fVar11 = fVar10;
            }
            fVar10 = *(float *)(iVar25 + 4);
            if (*(float *)(iVar18 + 4) <= *(float *)(iVar25 + 4)) {
              fVar10 = *(float *)(iVar18 + 4);
            }
            fVar12 = *(float *)(iVar25 + 8);
            if (*(float *)(iVar18 + 8) <= *(float *)(iVar25 + 8)) {
              fVar12 = *(float *)(iVar18 + 8);
            }
            fVar13 = *(float *)(iVar25 + 0xc);
            if (*(float *)(iVar18 + 0xc) <= *(float *)(iVar25 + 0xc)) {
              fVar13 = *(float *)(iVar18 + 0xc);
            }
            fVar14 = *(float *)(iVar25 + 0x10);
            if (*(float *)(iVar25 + 0x10) < *(float *)(iVar18 + 0x10)) {
              fVar14 = *(float *)(iVar18 + 0x10);
            }
            fVar15 = *(float *)(iVar25 + 0x14);
            if (*(float *)(iVar25 + 0x14) < *(float *)(iVar18 + 0x14)) {
              fVar15 = *(float *)(iVar18 + 0x14);
            }
            fVar16 = *(float *)(iVar25 + 0x18);
            if (*(float *)(iVar25 + 0x18) < *(float *)(iVar18 + 0x18)) {
              fVar16 = *(float *)(iVar18 + 0x18);
            }
            fVar17 = *(float *)(iVar25 + 0x1c);
            if (*(float *)(iVar25 + 0x1c) < *(float *)(iVar18 + 0x1c)) {
              fVar17 = *(float *)(iVar18 + 0x1c);
            }
            *pfVar19 = fVar11;
            pfVar19[1] = fVar10;
            pfVar19[2] = fVar12;
            pfVar19[3] = fVar13;
            pfVar19[4] = fVar14;
            pfVar19[5] = fVar15;
            pfVar19[6] = fVar16;
            pfVar19[7] = fVar17;
            if (fVar5 < fVar10) {
              bVar23 = 0;
            }
            else {
              bVar23 = 2;
            }
            if (fVar6 < fVar12) {
              bVar20 = 0;
            }
            else {
              bVar20 = 4;
            }
            if (fVar15 < fVar8) {
              bVar24 = 0;
            }
            else {
              bVar24 = 2;
            }
            if (fVar16 < fVar9) {
              bVar21 = 0;
            }
            else {
              bVar21 = 4;
            }
            if (((byte)((bVar21 | bVar24 | fVar7 <= fVar14) & (bVar20 | bVar23 | fVar11 <= fVar4))
                 == 7) || (iVar26 == 0)) break;
            iVar25 = *piVar28;
            iVar18 = iVar26 * 0x30 + iVar25;
          } while (iVar18 != 0);
        }
      }
      *(int *)(iVar27 + *piVar28) = piVar28[3];
      piVar28[4] = piVar28[4] + -1;
      piVar28[3] = uVar22;
      *puVar1 = 0;
      local_cc = local_cc + 1;
      puVar1[1] = 0;
    } while (local_cc < param_2);
  }
  return;
}

