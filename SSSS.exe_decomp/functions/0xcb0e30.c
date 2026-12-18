// rea decompile_all
// name: FUN_00cb0e30
// address: 0xcb0e30
// body: available
// range: 0xcb0e30-0xcb1456 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb0e30(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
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
  uint uVar20;
  undefined4 *puVar21;
  int in_ECX;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  byte bVar27;
  byte bVar28;
  uint uVar29;
  int iVar30;
  undefined4 *puVar31;
  int iVar32;
  int local_c8;
  int local_bc;
  
  local_bc = 0;
  if (0 < param_1) {
    do {
      uVar2 = **(uint **)(param_2 + local_bc * 4);
      iVar3 = *(int *)(in_ECX + 0xd0);
      uVar24 = uVar2 & 0x7fffffff;
      puVar31 = (undefined4 *)(*(int *)(in_ECX + 0xcc) + uVar2 * 8);
      *(undefined4 *)*puVar31 = 0;
      iVar18 = *(int *)(in_ECX + 0xa0);
      uVar29 = puVar31[1] & 0x1fffff;
      iVar30 = uVar29 * 0x30;
      fVar4 = *(float *)(iVar18 + iVar30);
      fVar5 = *(float *)(iVar18 + 4 + iVar30);
      fVar6 = *(float *)(iVar18 + 8 + iVar30);
      fVar7 = *(float *)(iVar18 + 0x10 + iVar30);
      fVar8 = *(float *)(iVar18 + 0x14 + iVar30);
      fVar9 = *(float *)(iVar18 + 0x18 + iVar30);
      uVar20 = *(uint *)(in_ECX + 0xb8);
      if (uVar29 == uVar20) {
        *(undefined4 *)(in_ECX + 0xb8) = 0;
      }
      else {
        piVar1 = (int *)(iVar18 + 0x20 + iVar30);
        iVar25 = *piVar1 * 0x30 + iVar18;
        iVar32 = *(int *)(iVar25 + (10 - (uint)(*(uint *)(iVar25 + 0x28) == uVar29)) * 4) * 0x30 +
                 iVar18;
        if (*(int *)(iVar25 + 0x20) == 0) {
          *(undefined4 *)(iVar18 + uVar20 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
          *(uint *)(in_ECX + 0xac) = uVar20;
          *(int *)(in_ECX + 0xb8) = (iVar32 - *(int *)(in_ECX + 0xa0)) / 0x30;
          *(undefined4 *)(iVar32 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar32 + 0x20) = *(undefined4 *)(iVar25 + 0x20);
          *(int *)(*(int *)(in_ECX + 0xa0) + 0x24 +
                  ((uint)(*(int *)(*(int *)(in_ECX + 0xa0) + 0x28 + *(int *)(iVar25 + 0x20) * 0x30)
                         == *piVar1) + *(int *)(iVar25 + 0x20) * 0xc) * 4) =
               (iVar32 - *(int *)(in_ECX + 0xa0)) / 0x30;
          iVar18 = *piVar1;
          *(undefined4 *)(*(int *)(in_ECX + 0xa0) + iVar18 * 0x30) = *(undefined4 *)(in_ECX + 0xac);
          iVar25 = *(int *)(in_ECX + 0xa0);
          *(int *)(in_ECX + 0xac) = iVar18;
          iVar18 = *(int *)(iVar32 + 0x20) * 0x30 + iVar25;
          do {
            iVar32 = *(int *)(iVar18 + 0x20);
            iVar18 = ((iVar18 - iVar25) / 0x30) * 0x30;
            pfVar19 = (float *)(iVar18 + iVar25);
            iVar18 = *(int *)(iVar18 + 0x24 + iVar25) * 0x30;
            fVar10 = *(float *)(iVar18 + iVar25);
            iVar18 = iVar18 + iVar25;
            pfVar26 = (float *)((int)pfVar19[10] * 0x30 + iVar25);
            fVar11 = *pfVar26;
            if (fVar10 <= *pfVar26) {
              fVar11 = fVar10;
            }
            fVar10 = pfVar26[1];
            if (*(float *)(iVar18 + 4) <= pfVar26[1]) {
              fVar10 = *(float *)(iVar18 + 4);
            }
            fVar12 = pfVar26[2];
            if (*(float *)(iVar18 + 8) <= pfVar26[2]) {
              fVar12 = *(float *)(iVar18 + 8);
            }
            fVar13 = pfVar26[3];
            if (*(float *)(iVar18 + 0xc) <= pfVar26[3]) {
              fVar13 = *(float *)(iVar18 + 0xc);
            }
            fVar14 = pfVar26[4];
            if (pfVar26[4] < *(float *)(iVar18 + 0x10)) {
              fVar14 = *(float *)(iVar18 + 0x10);
            }
            fVar15 = pfVar26[5];
            if (pfVar26[5] < *(float *)(iVar18 + 0x14)) {
              fVar15 = *(float *)(iVar18 + 0x14);
            }
            fVar16 = pfVar26[6];
            if (pfVar26[6] < *(float *)(iVar18 + 0x18)) {
              fVar16 = *(float *)(iVar18 + 0x18);
            }
            fVar17 = pfVar26[7];
            if (pfVar26[7] < *(float *)(iVar18 + 0x1c)) {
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
              bVar27 = 0;
            }
            else {
              bVar27 = 2;
            }
            if (fVar6 < fVar12) {
              bVar22 = 0;
            }
            else {
              bVar22 = 4;
            }
            if (fVar15 < fVar8) {
              bVar28 = 0;
            }
            else {
              bVar28 = 2;
            }
            if (fVar16 < fVar9) {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            if (((byte)((bVar23 | bVar28 | fVar7 <= fVar14) & (bVar22 | bVar27 | fVar11 <= fVar4))
                 == 7) || (iVar32 == 0)) break;
            iVar25 = *(int *)(in_ECX + 0xa0);
            iVar18 = iVar32 * 0x30 + iVar25;
          } while (iVar18 != 0);
        }
      }
      *(undefined4 *)(iVar30 + *(int *)(in_ECX + 0xa0)) = *(undefined4 *)(in_ECX + 0xac);
      *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
      *(uint *)(in_ECX + 0xac) = uVar29;
      uVar20 = *(int *)(in_ECX + 0xd0) - 1;
      *(uint *)(in_ECX + 0xd0) = uVar20;
      if (uVar20 != uVar24) {
        puVar21 = (undefined4 *)(*(int *)(in_ECX + 0xcc) + uVar2 * 8);
        iVar18 = (*(int *)(in_ECX + 0xcc) + uVar20 * 8) - (int)puVar21;
        local_c8 = 2;
        do {
          *puVar21 = *(undefined4 *)(iVar18 + (int)puVar21);
          puVar21 = puVar21 + 1;
          local_c8 = local_c8 + -1;
        } while (local_c8 != 0);
      }
      if ((int)uVar24 < iVar3 + -1) {
        *(uint *)(*(int *)(in_ECX + 0xa0) + 0x28 + (puVar31[1] & 0x1fffff) * 0x30) = uVar24;
        *(uint *)*puVar31 = uVar24 | 0x80000000;
      }
      local_bc = local_bc + 1;
    } while (local_bc < param_1);
  }
  return;
}

