// rea decompile_all
// name: FUN_00cde7e0
// address: 0xcde7e0
// body: available
// range: 0xcde7e0-0xcded9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cdeb62) */
/* WARNING: Removing unreachable block (ram,0x00cdec7b) */

void FUN_00cde7e0(int param_1,int param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  uint uVar19;
  undefined4 *puVar20;
  int in_ECX;
  byte bVar21;
  byte bVar22;
  uint uVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  int local_b4;
  int local_9c;
  
  local_9c = 0;
  if (0 < param_1) {
    do {
      uVar7 = **(uint **)(param_2 + local_9c * 4);
      iVar8 = *(int *)(in_ECX + 0xd0);
      uVar23 = uVar7 & 0x7fffffff;
      puVar29 = (undefined4 *)(*(int *)(in_ECX + 0xcc) + uVar7 * 8);
      *(undefined4 *)*puVar29 = 0;
      uVar5 = *(ushort *)(puVar29 + 1);
      iVar25 = (uint)uVar5 * 0x20;
      iVar26 = *(int *)(in_ECX + 0xa0);
      fVar9 = *(float *)(iVar26 + iVar25);
      fVar10 = *(float *)(iVar26 + 4 + iVar25);
      fVar2 = *(float *)(iVar26 + 0x10 + iVar25);
      fVar11 = *(float *)(iVar26 + 8 + iVar25);
      fVar3 = *(float *)(iVar26 + 0x14 + iVar25);
      fVar4 = *(float *)(iVar26 + 0x18 + iVar25);
      if (uVar5 == *(ushort *)(in_ECX + 0xb8)) {
        *(undefined2 *)(in_ECX + 0xb8) = 0;
      }
      else {
        puVar1 = (ushort *)(iVar26 + 0xc + iVar25);
        iVar30 = (uint)*(ushort *)(iVar26 + 0xc + iVar25) * 0x20;
        iVar31 = iVar30 + iVar26;
        iVar30 = (uint)*(ushort *)
                        (iVar31 + (0xf - (uint)(*(ushort *)(iVar30 + 0x1e + iVar26) == uVar5)) * 2)
                 * 0x20 + iVar26;
        if (*(short *)(iVar31 + 0xc) == 0) {
          uVar6 = *(ushort *)(in_ECX + 0xb8);
          *(undefined2 *)((uint)uVar6 * 0x20 + iVar26) = *(undefined2 *)(in_ECX + 0xac);
          *(ushort *)(in_ECX + 0xac) = uVar6;
          *(short *)(in_ECX + 0xb8) = (short)(iVar30 - *(int *)(in_ECX + 0xa0) >> 5);
          *(undefined4 *)(iVar30 + 0xc) = 0x3f000000;
        }
        else {
          *(uint *)(iVar30 + 0xc) = *(ushort *)(iVar31 + 0xc) | 0x3f000000;
          *(short *)(*(int *)(in_ECX + 0xa0) + 0x1c +
                    ((uint)(*(ushort *)
                             ((uint)*(ushort *)(iVar31 + 0xc) * 0x20 + 0x1e +
                             *(int *)(in_ECX + 0xa0)) == *puVar1) +
                    (uint)*(ushort *)(iVar31 + 0xc) * 0x10) * 2) =
               (short)(iVar30 - *(int *)(in_ECX + 0xa0) >> 5);
          uVar6 = *puVar1;
          *(undefined2 *)((uint)uVar6 * 0x20 + *(int *)(in_ECX + 0xa0)) =
               *(undefined2 *)(in_ECX + 0xac);
          iVar26 = *(int *)(in_ECX + 0xa0);
          *(ushort *)(in_ECX + 0xac) = uVar6;
          iVar30 = (uint)*(ushort *)(iVar30 + 0xc) * 0x20 + iVar26;
          do {
            uVar6 = *(ushort *)(iVar30 + 0xc);
            iVar30 = (iVar30 - iVar26 >> 5 & 0xffffU) * 0x20;
            pfVar18 = (float *)(iVar30 + iVar26);
            iVar30 = (uint)*(ushort *)(iVar30 + 0x1c + iVar26) * 0x20;
            fVar12 = *(float *)(iVar30 + iVar26);
            iVar30 = iVar30 + iVar26;
            pfVar24 = (float *)((uint)*(ushort *)((int)pfVar18 + 0x1e) * 0x20 + iVar26);
            fVar13 = *pfVar24;
            if (fVar12 <= *pfVar24) {
              fVar13 = fVar12;
            }
            fVar12 = pfVar24[1];
            if (*(float *)(iVar30 + 4) <= pfVar24[1]) {
              fVar12 = *(float *)(iVar30 + 4);
            }
            fVar14 = pfVar24[2];
            if (*(float *)(iVar30 + 8) <= pfVar24[2]) {
              fVar14 = *(float *)(iVar30 + 8);
            }
            fVar15 = pfVar24[4];
            if (pfVar24[4] < *(float *)(iVar30 + 0x10)) {
              fVar15 = *(float *)(iVar30 + 0x10);
            }
            fVar16 = pfVar24[5];
            if (pfVar24[5] < *(float *)(iVar30 + 0x14)) {
              fVar16 = *(float *)(iVar30 + 0x14);
            }
            fVar17 = pfVar24[6];
            if (pfVar24[6] < *(float *)(iVar30 + 0x18)) {
              fVar17 = *(float *)(iVar30 + 0x18);
            }
            *pfVar18 = fVar13;
            pfVar18[1] = fVar12;
            pfVar18[2] = fVar14;
            pfVar18[4] = fVar15;
            pfVar18[5] = fVar16;
            pfVar18[6] = fVar17;
            if (fVar10 < fVar12) {
              bVar27 = 0;
            }
            else {
              bVar27 = 2;
            }
            if (fVar11 < fVar14) {
              bVar21 = 0;
            }
            else {
              bVar21 = 4;
            }
            if (fVar16 < fVar3) {
              bVar28 = 0;
            }
            else {
              bVar28 = 2;
            }
            if (fVar17 < fVar4) {
              bVar22 = 0;
            }
            else {
              bVar22 = 4;
            }
            if (((byte)((bVar22 | bVar28 | fVar2 <= fVar15) & (bVar21 | bVar27 | fVar13 <= fVar9))
                 == 7) || (uVar6 == 0)) break;
            iVar26 = *(int *)(in_ECX + 0xa0);
            iVar30 = (uint)uVar6 * 0x20 + iVar26;
          } while (iVar30 != 0);
        }
      }
      *(undefined2 *)(iVar25 + *(int *)(in_ECX + 0xa0)) = *(undefined2 *)(in_ECX + 0xac);
      *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -1;
      *(ushort *)(in_ECX + 0xac) = uVar5;
      uVar19 = *(int *)(in_ECX + 0xd0) - 1;
      *(uint *)(in_ECX + 0xd0) = uVar19;
      if (uVar19 != uVar23) {
        puVar20 = (undefined4 *)(*(int *)(in_ECX + 0xcc) + uVar7 * 8);
        iVar26 = (*(int *)(in_ECX + 0xcc) + uVar19 * 8) - (int)puVar20;
        local_b4 = 2;
        do {
          *puVar20 = *(undefined4 *)(iVar26 + (int)puVar20);
          puVar20 = puVar20 + 1;
          local_b4 = local_b4 + -1;
        } while (local_b4 != 0);
      }
      if ((int)uVar23 < iVar8 + -1) {
        *(short *)((uint)*(ushort *)(puVar29 + 1) * 0x20 + 0x1e + *(int *)(in_ECX + 0xa0)) =
             (short)uVar23;
        *(uint *)*puVar29 = uVar23 | 0x80000000;
      }
      local_9c = local_9c + 1;
    } while (local_9c < param_1);
  }
  return;
}

