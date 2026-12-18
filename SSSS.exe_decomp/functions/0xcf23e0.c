// rea decompile_all
// name: FUN_00cf23e0
// address: 0xcf23e0
// body: available
// range: 0xcf23e0-0xcf2a87 inclusive
// range: 0xcf2a90-0xcf30a4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cf2874) */
/* WARNING: Removing unreachable block (ram,0x00cf2757) */
/* WARNING: Removing unreachable block (ram,0x00cf2bad) */
/* WARNING: Removing unreachable block (ram,0x00cf3031) */

void FUN_00cf23e0(int param_1,int param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  int *piVar17;
  byte bVar18;
  byte bVar19;
  int *in_ECX;
  int iVar20;
  int iVar21;
  float *pfVar22;
  byte bVar23;
  byte bVar24;
  short sVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  ushort local_1f4;
  uint local_1e4;
  float *local_78 [2];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  
  if (((0 < param_1) && (*(ushort *)(in_ECX + 6) != 0)) &&
     (*(short *)((uint)*(ushort *)(in_ECX + 6) * 0x20 + 0x1c + *in_ECX) != 0)) {
    do {
      uVar26 = in_ECX[5];
      in_ECX[5] = uVar26 + 1;
      iVar28 = *in_ECX;
      iVar20 = (uint)*(ushort *)(in_ECX + 6) * 0x20 + iVar28;
      do {
        iVar20 = (uint)*(ushort *)(iVar20 + 0x1c + (uVar26 & 1) * 2) * 0x20 + iVar28;
        uVar26 = uVar26 >> 1 | (uint)((uVar26 & 1) != 0) << 0x1f;
      } while (*(short *)(iVar20 + 0x1c) != 0);
      uVar26 = iVar20 - iVar28 >> 5;
      iVar20 = (uVar26 & 0xffff) * 0x20;
      fVar7 = *(float *)(iVar20 + iVar28);
      fVar8 = *(float *)(iVar20 + 4 + iVar28);
      fVar2 = *(float *)(iVar20 + 0x10 + iVar28);
      fVar9 = *(float *)(iVar20 + 8 + iVar28);
      fVar3 = *(float *)(iVar20 + 0x14 + iVar28);
      fVar4 = *(float *)(iVar20 + 0x18 + iVar28);
      sVar25 = (short)uVar26;
      if (sVar25 == (short)in_ECX[6]) {
        *(undefined2 *)(in_ECX + 6) = 0;
      }
      else {
        puVar1 = (ushort *)(iVar20 + 0xc + iVar28);
        iVar27 = (uint)*(ushort *)(iVar20 + 0xc + iVar28) * 0x20 + iVar28;
        iVar21 = (uint)*(ushort *)(iVar27 + (0xf - (uint)(*(short *)(iVar27 + 0x1e) == sVar25)) * 2)
                 * 0x20 + iVar28;
        if (*(short *)(iVar27 + 0xc) == 0) {
          uVar5 = *(ushort *)(in_ECX + 6);
          *(short *)((uint)uVar5 * 0x20 + iVar28) = (short)in_ECX[3];
          *(ushort *)(in_ECX + 3) = uVar5;
          *(short *)(in_ECX + 6) = (short)(iVar21 - *in_ECX >> 5);
          *(undefined4 *)(iVar21 + 0xc) = 0x3f000000;
        }
        else {
          *(uint *)(iVar21 + 0xc) = *(ushort *)(iVar27 + 0xc) | 0x3f000000;
          *(short *)(*in_ECX + 0x1c +
                    ((uint)(*(ushort *)((uint)*(ushort *)(iVar27 + 0xc) * 0x20 + 0x1e + *in_ECX) ==
                           *puVar1) + (uint)*(ushort *)(iVar27 + 0xc) * 0x10) * 2) =
               (short)(iVar21 - *in_ECX >> 5);
          uVar5 = *puVar1;
          *(short *)((uint)uVar5 * 0x20 + *in_ECX) = (short)in_ECX[3];
          iVar28 = *in_ECX;
          *(ushort *)(in_ECX + 3) = uVar5;
          iVar21 = (uint)*(ushort *)(iVar21 + 0xc) * 0x20 + iVar28;
          do {
            uVar5 = *(ushort *)(iVar21 + 0xc);
            uVar26 = iVar21 - iVar28 >> 5;
            iVar21 = (uVar26 & 0xffff) * 0x20;
            pfVar16 = (float *)(iVar21 + iVar28);
            iVar21 = (uint)*(ushort *)(iVar21 + 0x1c + iVar28) * 0x20;
            fVar10 = *(float *)(iVar21 + iVar28);
            iVar21 = iVar21 + iVar28;
            pfVar22 = (float *)((uint)*(ushort *)((int)pfVar16 + 0x1e) * 0x20 + iVar28);
            fVar11 = *pfVar22;
            if (fVar10 <= *pfVar22) {
              fVar11 = fVar10;
            }
            fVar10 = pfVar22[1];
            if (*(float *)(iVar21 + 4) <= pfVar22[1]) {
              fVar10 = *(float *)(iVar21 + 4);
            }
            fVar12 = pfVar22[2];
            if (*(float *)(iVar21 + 8) <= pfVar22[2]) {
              fVar12 = *(float *)(iVar21 + 8);
            }
            fVar13 = pfVar22[4];
            if (pfVar22[4] < *(float *)(iVar21 + 0x10)) {
              fVar13 = *(float *)(iVar21 + 0x10);
            }
            fVar14 = pfVar22[5];
            if (pfVar22[5] < *(float *)(iVar21 + 0x14)) {
              fVar14 = *(float *)(iVar21 + 0x14);
            }
            fVar15 = pfVar22[6];
            if (pfVar22[6] < *(float *)(iVar21 + 0x18)) {
              fVar15 = *(float *)(iVar21 + 0x18);
            }
            *pfVar16 = fVar11;
            pfVar16[1] = fVar10;
            pfVar16[2] = fVar12;
            pfVar16[4] = fVar13;
            pfVar16[5] = fVar14;
            pfVar16[6] = fVar15;
            if (fVar8 < fVar10) {
              bVar23 = 0;
            }
            else {
              bVar23 = 2;
            }
            if (fVar9 < fVar12) {
              bVar18 = 0;
            }
            else {
              bVar18 = 4;
            }
            if (fVar14 < fVar3) {
              bVar24 = 0;
            }
            else {
              bVar24 = 2;
            }
            if (fVar15 < fVar4) {
              bVar19 = 0;
            }
            else {
              bVar19 = 4;
            }
            if ((byte)((bVar19 | bVar24 | fVar2 <= fVar13) & (bVar18 | bVar23 | fVar11 <= fVar7)) ==
                7) {
              local_1f4 = (ushort)uVar26;
              goto LAB_00cf28a6;
            }
            if (uVar5 == 0) break;
            iVar28 = *in_ECX;
            iVar21 = (uint)uVar5 * 0x20 + iVar28;
          } while (iVar21 != 0);
        }
      }
      local_1f4 = *(ushort *)(in_ECX + 6);
LAB_00cf28a6:
      local_1e4 = (uint)local_1f4;
      if (local_1f4 != 0) {
        iVar28 = param_2;
        if (param_2 < 0) {
          local_1e4 = (uint)*(ushort *)(in_ECX + 6);
        }
        else {
          do {
            uVar5 = local_1f4;
            if (iVar28 == 0) break;
            local_1f4 = *(ushort *)((uint)uVar5 * 0x20 + 0xc + *in_ECX);
            iVar28 = iVar28 + -1;
          } while (local_1f4 != 0);
          local_1e4 = (uint)uVar5;
        }
      }
      iVar28 = *in_ECX;
      fVar2 = *(float *)(iVar20 + 0x10 + iVar28);
      fVar7 = *(float *)(iVar20 + iVar28);
      iVar28 = iVar20 + iVar28;
      fVar3 = *(float *)(iVar28 + 0x14);
      fVar8 = *(float *)(iVar28 + 4);
      fVar4 = *(float *)(iVar28 + 0x18);
      fVar9 = *(float *)(iVar28 + 8);
      if ((short)local_1e4 == 0) {
        *(short *)(in_ECX + 6) = sVar25;
        *(undefined4 *)(iVar28 + 0xc) = 0x3f000000;
      }
      else if (((short)in_ECX[3] != 0) || (piVar17 = (int *)FUN_00cea860(local_24,1), *piVar17 == 0)
              ) {
        uVar5 = *(ushort *)(in_ECX + 3);
        uVar26 = (uint)uVar5;
        iVar28 = *in_ECX;
        *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(uVar26 * 0x20 + iVar28);
        pfVar22 = (float *)(uVar26 * 0x20 + iVar28);
        pfVar16 = (float *)(local_1e4 * 0x20 + iVar28);
        if (*(short *)(pfVar16 + 7) != 0) {
          do {
            local_78[0] = (float *)((uint)*(ushort *)(pfVar16 + 7) * 0x20 + *in_ECX);
            local_78[1] = (float *)((uint)*(ushort *)((int)pfVar16 + 0x1e) * 0x20 + *in_ECX);
            fVar10 = *pfVar16;
            if (fVar7 <= *pfVar16) {
              fVar10 = fVar7;
            }
            fVar11 = pfVar16[1];
            if (fVar8 <= pfVar16[1]) {
              fVar11 = fVar8;
            }
            fVar12 = pfVar16[2];
            if (fVar9 <= pfVar16[2]) {
              fVar12 = fVar9;
            }
            fVar13 = pfVar16[4];
            if (pfVar16[4] < fVar2) {
              fVar13 = fVar2;
            }
            fVar14 = pfVar16[5];
            if (pfVar16[5] < fVar3) {
              fVar14 = fVar3;
            }
            fVar15 = pfVar16[6];
            if (pfVar16[6] < fVar4) {
              fVar15 = fVar4;
            }
            *pfVar16 = fVar10;
            pfVar16[1] = fVar11;
            pfVar16[2] = fVar12;
            pfVar16[4] = fVar13;
            pfVar16[5] = fVar14;
            pfVar16[6] = fVar15;
            local_70 = *local_78[0];
            local_6c = local_78[0][1];
            local_68 = local_78[0][2];
            local_64 = local_78[0][3];
            local_50 = *local_78[1];
            local_4c = local_78[1][1];
            local_48 = local_78[1][2];
            local_44 = local_78[1][3];
            local_20 = local_50 + local_78[1][4];
            local_1c = local_4c + local_78[1][5];
            fVar14 = (local_70 + local_78[0][4]) - (fVar2 + fVar7);
            fVar11 = (local_6c + local_78[0][5]) - (fVar3 + fVar8);
            fVar15 = (local_68 + local_78[0][6]) - (fVar9 + fVar4);
            fVar13 = local_20 - (fVar2 + fVar7);
            fVar12 = local_1c - (fVar3 + fVar8);
            fVar10 = (local_48 + local_78[1][6]) - (fVar9 + fVar4);
            pfVar16 = local_78[(fVar12 * fVar12 + fVar13 * fVar13 + fVar10 * fVar10) *
                               ((local_78[1][5] - local_4c) + (fVar3 - fVar8) +
                                (local_78[1][4] - local_50) + (fVar2 - fVar7) +
                               (local_78[1][6] - local_48) + (fVar4 - fVar9)) <
                               ((local_78[0][5] - local_6c) + (fVar3 - fVar8) +
                                (local_78[0][4] - local_70) + (fVar2 - fVar7) +
                               (local_78[0][6] - local_68) + (fVar4 - fVar9)) *
                               (fVar15 * fVar15 + fVar14 * fVar14 + fVar11 * fVar11)];
          } while (*(short *)(pfVar16 + 7) != 0);
        }
        uVar6 = *(ushort *)(pfVar16 + 3);
        if (uVar6 == 0) {
          *(ushort *)(in_ECX + 6) = uVar5;
        }
        else {
          iVar28 = *in_ECX;
          *(ushort *)
           (iVar28 + 0x1c +
           ((uint)(*(short *)((uint)uVar6 * 0x20 + 0x1e + iVar28) ==
                  (short)((int)pfVar16 - iVar28 >> 5)) + (uint)uVar6 * 0x10) * 2) = uVar5;
        }
        pfVar22[3] = (float)(*(ushort *)(pfVar16 + 3) | 0x3f000000);
        *(short *)(pfVar22 + 7) = (short)((int)pfVar16 - *in_ECX >> 5);
        *(short *)((int)pfVar22 + 0x1e) = sVar25;
        pfVar16[3] = (float)(uVar26 | 0x3f000000);
        *(uint *)(iVar20 + 0xc + *in_ECX) = uVar26 | 0x3f000000;
        if (*pfVar16 <= fVar7) {
          fVar7 = *pfVar16;
        }
        if (pfVar16[1] <= fVar8) {
          fVar8 = pfVar16[1];
        }
        if (pfVar16[2] <= fVar9) {
          fVar9 = pfVar16[2];
        }
        if (fVar2 < pfVar16[4]) {
          fVar2 = pfVar16[4];
        }
        if (fVar3 < pfVar16[5]) {
          fVar3 = pfVar16[5];
        }
        if (fVar4 < pfVar16[6]) {
          fVar4 = pfVar16[6];
        }
        *pfVar22 = fVar7;
        pfVar22[1] = fVar8;
        pfVar22[2] = fVar9;
        pfVar22[4] = fVar2;
        pfVar22[5] = fVar3;
        pfVar22[6] = fVar4;
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

