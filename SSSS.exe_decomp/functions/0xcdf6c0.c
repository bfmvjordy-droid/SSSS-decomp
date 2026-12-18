// rea decompile_all
// name: FUN_00cdf6c0
// address: 0xcdf6c0
// body: available
// range: 0xcdf6c0-0xcdfbd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cdfa14) */
/* WARNING: Removing unreachable block (ram,0x00cdfb2b) */

void FUN_00cdf6c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  byte bVar18;
  byte bVar19;
  int in_ECX;
  int iVar20;
  int iVar21;
  int *piVar22;
  byte bVar23;
  byte bVar24;
  int iVar25;
  int iVar26;
  int local_b0;
  
  local_b0 = 0;
  if (0 < param_2) {
    do {
      iVar26 = **(int **)(param_1 + local_b0 * 4);
      iVar21 = *(int *)(in_ECX + 0xc0);
      uVar6 = *(ushort *)(iVar21 + 4 + iVar26 * 8);
      puVar1 = (undefined4 *)(iVar21 + iVar26 * 8);
      iVar21 = ((*(uint *)(iVar21 + 4 + iVar26 * 8) >> 0x15 & 0xf) + 1) * 0x20;
      iVar26 = *(int *)(iVar21 + in_ECX);
      piVar22 = (int *)(iVar21 + in_ECX);
      iVar21 = (uint)uVar6 * 0x20;
      fVar8 = *(float *)(iVar26 + iVar21);
      fVar9 = *(float *)(iVar26 + 4 + iVar21);
      fVar3 = *(float *)(iVar26 + 0x10 + iVar21);
      fVar10 = *(float *)(iVar26 + 8 + iVar21);
      fVar4 = *(float *)(iVar26 + 0x14 + iVar21);
      fVar5 = *(float *)(iVar26 + 0x18 + iVar21);
      if (uVar6 == *(ushort *)(piVar22 + 6)) {
        *(undefined2 *)(piVar22 + 6) = 0;
      }
      else {
        puVar2 = (ushort *)(iVar26 + 0xc + iVar21);
        iVar20 = (uint)*puVar2 * 0x20 + iVar26;
        iVar25 = (uint)*(ushort *)(iVar20 + (0xf - (uint)(*(ushort *)(iVar20 + 0x1e) == uVar6)) * 2)
                 * 0x20 + iVar26;
        if (*(short *)(iVar20 + 0xc) == 0) {
          uVar7 = *(ushort *)(piVar22 + 6);
          *(short *)((uint)uVar7 * 0x20 + iVar26) = (short)piVar22[3];
          *(ushort *)(piVar22 + 3) = uVar7;
          *(short *)(piVar22 + 6) = (short)(iVar25 - *piVar22 >> 5);
          *(undefined4 *)(iVar25 + 0xc) = 0x3f000000;
        }
        else {
          *(uint *)(iVar25 + 0xc) = *(ushort *)(iVar20 + 0xc) | 0x3f000000;
          *(short *)(*piVar22 + 0x1c +
                    ((uint)(*(ushort *)((uint)*(ushort *)(iVar20 + 0xc) * 0x20 + 0x1e + *piVar22) ==
                           *puVar2) + (uint)*(ushort *)(iVar20 + 0xc) * 0x10) * 2) =
               (short)(iVar25 - *piVar22 >> 5);
          uVar7 = *puVar2;
          *(short *)((uint)uVar7 * 0x20 + *piVar22) = (short)piVar22[3];
          iVar26 = *piVar22;
          *(ushort *)(piVar22 + 3) = uVar7;
          iVar20 = (uint)*(ushort *)(iVar25 + 0xc) * 0x20 + iVar26;
          do {
            uVar7 = *(ushort *)(iVar20 + 0xc);
            iVar20 = (iVar20 - iVar26 >> 5 & 0xffffU) * 0x20;
            pfVar17 = (float *)(iVar20 + iVar26);
            iVar20 = (uint)*(ushort *)(iVar20 + 0x1c + iVar26) * 0x20;
            fVar11 = *(float *)(iVar20 + iVar26);
            iVar20 = iVar20 + iVar26;
            iVar25 = (uint)*(ushort *)((int)pfVar17 + 0x1e) * 0x20;
            fVar12 = *(float *)(iVar25 + iVar26);
            iVar25 = iVar25 + iVar26;
            if (fVar11 <= fVar12) {
              fVar12 = fVar11;
            }
            fVar11 = *(float *)(iVar25 + 4);
            if (*(float *)(iVar20 + 4) <= *(float *)(iVar25 + 4)) {
              fVar11 = *(float *)(iVar20 + 4);
            }
            fVar13 = *(float *)(iVar25 + 8);
            if (*(float *)(iVar20 + 8) <= *(float *)(iVar25 + 8)) {
              fVar13 = *(float *)(iVar20 + 8);
            }
            fVar14 = *(float *)(iVar25 + 0x10);
            if (*(float *)(iVar25 + 0x10) < *(float *)(iVar20 + 0x10)) {
              fVar14 = *(float *)(iVar20 + 0x10);
            }
            fVar15 = *(float *)(iVar25 + 0x14);
            if (*(float *)(iVar25 + 0x14) < *(float *)(iVar20 + 0x14)) {
              fVar15 = *(float *)(iVar20 + 0x14);
            }
            fVar16 = *(float *)(iVar25 + 0x18);
            if (*(float *)(iVar25 + 0x18) < *(float *)(iVar20 + 0x18)) {
              fVar16 = *(float *)(iVar20 + 0x18);
            }
            *pfVar17 = fVar12;
            pfVar17[1] = fVar11;
            pfVar17[2] = fVar13;
            pfVar17[4] = fVar14;
            pfVar17[5] = fVar15;
            pfVar17[6] = fVar16;
            if (fVar9 < fVar11) {
              bVar23 = 0;
            }
            else {
              bVar23 = 2;
            }
            if (fVar10 < fVar13) {
              bVar18 = 0;
            }
            else {
              bVar18 = 4;
            }
            if (fVar15 < fVar4) {
              bVar24 = 0;
            }
            else {
              bVar24 = 2;
            }
            if (fVar16 < fVar5) {
              bVar19 = 0;
            }
            else {
              bVar19 = 4;
            }
            if (((byte)((bVar19 | bVar24 | fVar3 <= fVar14) & (bVar18 | bVar23 | fVar12 <= fVar8))
                 == 7) || (uVar7 == 0)) break;
            iVar26 = *piVar22;
            iVar20 = (uint)uVar7 * 0x20 + iVar26;
          } while (iVar20 != 0);
        }
      }
      *(short *)(iVar21 + *piVar22) = (short)piVar22[3];
      piVar22[4] = piVar22[4] + -1;
      *(ushort *)(piVar22 + 3) = uVar6;
      *puVar1 = 0;
      local_b0 = local_b0 + 1;
      puVar1[1] = 0;
    } while (local_b0 < param_2);
  }
  return;
}

