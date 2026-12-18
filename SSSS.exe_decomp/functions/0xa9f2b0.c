// rea decompile_all
// name: FUN_00a9f2b0
// address: 0xa9f2b0
// body: available
// range: 0xa9f2b0-0xa9ffda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9f2b0(int param_1,int param_2)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int *piVar21;
  byte bVar22;
  byte bVar23;
  int *in_ECX;
  float *pfVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  byte bVar28;
  int local_1fc;
  float *local_48 [2];
  float local_40;
  float local_3c;
  undefined1 local_24 [12];
  float local_18;
  
  if ((0 < param_1) && (in_ECX[6] != 0)) {
    iVar19 = *(int *)(*in_ECX + 0x24 + in_ECX[6] * 0x30);
    while (iVar19 != 0) {
      uVar26 = in_ECX[5];
      iVar19 = *in_ECX;
      in_ECX[5] = uVar26 + 1;
      fVar1 = (float)in_ECX[6];
      iVar17 = (int)fVar1 * 0x30 + iVar19;
      do {
        iVar17 = *(int *)(iVar17 + 0x24 + (uVar26 & 1) * 4) * 0x30 + iVar19;
        uVar26 = uVar26 >> 1 | (uint)((uVar26 & 1) != 0) << 0x1f;
      } while (*(int *)(iVar17 + 0x24) != 0);
      fVar10 = (float)((iVar17 - iVar19) / 0x30);
      iVar17 = (int)fVar10 * 0x30;
      fVar2 = *(float *)(iVar17 + iVar19);
      fVar3 = *(float *)(iVar17 + 4 + iVar19);
      fVar4 = *(float *)(iVar17 + 8 + iVar19);
      fVar5 = *(float *)(iVar17 + 0x10 + iVar19);
      fVar6 = *(float *)(iVar17 + 0x14 + iVar19);
      fVar7 = *(float *)(iVar17 + 0x18 + iVar19);
      if (fVar10 == fVar1) {
        in_ECX[6] = 0;
      }
      else {
        piVar21 = (int *)(iVar17 + 0x20 + iVar19);
        iVar18 = *piVar21 * 0x30 + iVar19;
        iVar27 = *(int *)(iVar18 + (10 - (uint)(*(float *)(iVar18 + 0x28) == fVar10)) * 4) * 0x30 +
                 iVar19;
        if (*(int *)(iVar18 + 0x20) == 0) {
          *(int *)(iVar19 + (int)fVar1 * 0x30) = in_ECX[3];
          in_ECX[3] = (int)fVar1;
          in_ECX[6] = (iVar27 - *in_ECX) / 0x30;
          *(undefined4 *)(iVar27 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar27 + 0x20) = *(undefined4 *)(iVar18 + 0x20);
          *(int *)(*in_ECX + 0x24 +
                  ((uint)(*(int *)(*in_ECX + 0x28 + *(int *)(iVar18 + 0x20) * 0x30) == *piVar21) +
                  *(int *)(iVar18 + 0x20) * 0xc) * 4) = (iVar27 - *in_ECX) / 0x30;
          iVar19 = *piVar21;
          *(int *)(*in_ECX + iVar19 * 0x30) = in_ECX[3];
          iVar18 = *in_ECX;
          in_ECX[3] = iVar19;
          iVar19 = *(int *)(iVar27 + 0x20) * 0x30 + iVar18;
          do {
            iVar27 = *(int *)(iVar19 + 0x20);
            local_1fc = (iVar19 - iVar18) / 0x30;
            pfVar20 = (float *)(local_1fc * 0x30 + iVar18);
            iVar19 = *(int *)(local_1fc * 0x30 + 0x24 + iVar18) * 0x30;
            fVar1 = *(float *)(iVar19 + iVar18);
            iVar19 = iVar19 + iVar18;
            fVar8 = *(float *)((int)pfVar20[10] * 0x30 + iVar18);
            iVar18 = (int)pfVar20[10] * 0x30 + iVar18;
            if (fVar1 <= fVar8) {
              fVar8 = fVar1;
            }
            fVar1 = *(float *)(iVar18 + 4);
            if (*(float *)(iVar19 + 4) <= *(float *)(iVar18 + 4)) {
              fVar1 = *(float *)(iVar19 + 4);
            }
            fVar9 = *(float *)(iVar18 + 8);
            if (*(float *)(iVar19 + 8) <= *(float *)(iVar18 + 8)) {
              fVar9 = *(float *)(iVar19 + 8);
            }
            fVar11 = *(float *)(iVar18 + 0xc);
            if (*(float *)(iVar19 + 0xc) <= *(float *)(iVar18 + 0xc)) {
              fVar11 = *(float *)(iVar19 + 0xc);
            }
            fVar12 = *(float *)(iVar18 + 0x10);
            if (*(float *)(iVar18 + 0x10) < *(float *)(iVar19 + 0x10)) {
              fVar12 = *(float *)(iVar19 + 0x10);
            }
            fVar13 = *(float *)(iVar18 + 0x14);
            if (*(float *)(iVar18 + 0x14) < *(float *)(iVar19 + 0x14)) {
              fVar13 = *(float *)(iVar19 + 0x14);
            }
            fVar14 = *(float *)(iVar18 + 0x18);
            if (*(float *)(iVar18 + 0x18) < *(float *)(iVar19 + 0x18)) {
              fVar14 = *(float *)(iVar19 + 0x18);
            }
            fVar15 = *(float *)(iVar18 + 0x1c);
            if (*(float *)(iVar18 + 0x1c) < *(float *)(iVar19 + 0x1c)) {
              fVar15 = *(float *)(iVar19 + 0x1c);
            }
            *pfVar20 = fVar8;
            pfVar20[1] = fVar1;
            pfVar20[2] = fVar9;
            pfVar20[3] = fVar11;
            pfVar20[4] = fVar12;
            pfVar20[5] = fVar13;
            pfVar20[6] = fVar14;
            pfVar20[7] = fVar15;
            if (fVar3 < fVar1) {
              bVar25 = 0;
            }
            else {
              bVar25 = 2;
            }
            if (fVar4 < fVar9) {
              bVar22 = 0;
            }
            else {
              bVar22 = 4;
            }
            if (fVar13 < fVar6) {
              bVar28 = 0;
            }
            else {
              bVar28 = 2;
            }
            if (fVar14 < fVar7) {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            if ((byte)((bVar23 | bVar28 | fVar5 <= fVar12) & (bVar22 | bVar25 | fVar8 <= fVar2)) ==
                7) goto LAB_00a9f7c2;
            if (iVar27 == 0) break;
            iVar18 = *in_ECX;
            iVar19 = iVar27 * 0x30 + iVar18;
          } while (iVar19 != 0);
        }
      }
      local_1fc = in_ECX[6];
LAB_00a9f7c2:
      if (local_1fc != 0) {
        if (param_2 < 0) {
          local_1fc = in_ECX[6];
        }
        else if (param_2 != 0) {
          iVar19 = param_2;
          do {
            iVar19 = iVar19 + -1;
            iVar18 = *(int *)(*in_ECX + 0x20 + local_1fc * 0x30);
            if (iVar18 == 0) break;
            local_1fc = iVar18;
          } while (iVar19 != 0);
        }
      }
      iVar19 = *in_ECX;
      fVar1 = *(float *)(iVar19 + iVar17);
      fVar2 = *(float *)(iVar19 + 4 + iVar17);
      iVar19 = iVar19 + iVar17;
      fVar3 = *(float *)(iVar19 + 8);
      fVar4 = *(float *)(iVar19 + 0xc);
      fVar5 = *(float *)(iVar19 + 0x10);
      fVar6 = *(float *)(iVar19 + 0x14);
      fVar7 = *(float *)(iVar19 + 0x18);
      fVar8 = *(float *)(iVar19 + 0x1c);
      if (local_1fc == 0) {
        in_ECX[6] = (int)fVar10;
        *(undefined4 *)(iVar19 + 0x20) = 0;
      }
      else if ((in_ECX[3] != 0) || (piVar21 = (int *)FUN_00a8a120(local_24,1), *piVar21 == 0)) {
        fVar9 = (float)in_ECX[3];
        iVar19 = *in_ECX;
        in_ECX[3] = *(int *)(iVar19 + (int)fVar9 * 0x30);
        pfVar24 = (float *)(local_1fc * 0x30 + iVar19);
        pfVar20 = (float *)(iVar19 + (int)fVar9 * 0x30);
        if (pfVar24[9] != 0.0) {
          do {
            local_48[0] = (float *)((int)pfVar24[9] * 0x30 + *in_ECX);
            local_48[1] = (float *)((int)pfVar24[10] * 0x30 + *in_ECX);
            fVar11 = fVar1;
            if (*pfVar24 <= fVar1) {
              fVar11 = *pfVar24;
            }
            *pfVar24 = fVar11;
            fVar11 = fVar2;
            if (pfVar24[1] <= fVar2) {
              fVar11 = pfVar24[1];
            }
            pfVar24[1] = fVar11;
            fVar11 = fVar3;
            if (pfVar24[2] <= fVar3) {
              fVar11 = pfVar24[2];
            }
            pfVar24[2] = fVar11;
            fVar11 = fVar4;
            if (pfVar24[3] <= fVar4) {
              fVar11 = pfVar24[3];
            }
            pfVar24[3] = fVar11;
            fVar11 = fVar5;
            if (fVar5 < pfVar24[4]) {
              fVar11 = pfVar24[4];
            }
            pfVar24[4] = fVar11;
            fVar11 = fVar6;
            if (fVar6 < pfVar24[5]) {
              fVar11 = pfVar24[5];
            }
            pfVar24[5] = fVar11;
            fVar11 = fVar7;
            if (fVar7 < pfVar24[6]) {
              fVar11 = pfVar24[6];
            }
            pfVar24[6] = fVar11;
            fVar11 = fVar8;
            if (fVar8 < pfVar24[7]) {
              fVar11 = pfVar24[7];
            }
            pfVar24[7] = fVar11;
            local_18 = local_48[0][2] + local_48[0][6];
            local_40 = *local_48[1] + local_48[1][4];
            local_3c = local_48[1][1] + local_48[1][5];
            fVar11 = (*local_48[0] + local_48[0][4]) - (fVar1 + fVar5);
            fVar16 = (local_48[0][1] + local_48[0][5]) - (fVar2 + fVar6);
            fVar13 = local_18 - (fVar3 + fVar7);
            fVar14 = local_40 - (fVar1 + fVar5);
            fVar15 = local_3c - (fVar2 + fVar6);
            fVar12 = (local_48[1][2] + local_48[1][6]) - (fVar3 + fVar7);
            pfVar24 = local_48[(fVar15 * fVar15 + fVar14 * fVar14 + fVar12 * fVar12) *
                               ((local_48[1][5] - local_48[1][1]) + (fVar6 - fVar2) +
                                (local_48[1][4] - *local_48[1]) + (fVar5 - fVar1) +
                               (local_48[1][6] - local_48[1][2]) + (fVar7 - fVar3)) <
                               ((local_48[0][5] - local_48[0][1]) + (fVar6 - fVar2) +
                                (local_48[0][4] - *local_48[0]) + (fVar5 - fVar1) +
                               (local_48[0][6] - local_48[0][2]) + (fVar7 - fVar3)) *
                               (fVar13 * fVar13 + fVar11 * fVar11 + fVar16 * fVar16)];
          } while (pfVar24[9] != 0.0);
        }
        if (pfVar24[8] == 0.0) {
          in_ECX[6] = (int)fVar9;
        }
        else {
          iVar19 = *in_ECX;
          *(float *)(iVar19 + 0x24 +
                    ((uint)(*(int *)(iVar19 + 0x28 + (int)pfVar24[8] * 0x30) ==
                           ((int)pfVar24 - iVar19) / 0x30) + (int)pfVar24[8] * 0xc) * 4) = fVar9;
        }
        pfVar20[8] = pfVar24[8];
        pfVar20[9] = (float)(((int)pfVar24 - *in_ECX) / 0x30);
        pfVar20[10] = fVar10;
        pfVar24[8] = fVar9;
        *(float *)(iVar17 + 0x20 + *in_ECX) = fVar9;
        fVar10 = pfVar24[1];
        fVar9 = pfVar24[2];
        fVar11 = pfVar24[3];
        fVar12 = pfVar24[4];
        fVar13 = pfVar24[5];
        fVar14 = pfVar24[6];
        fVar15 = pfVar24[7];
        if (*pfVar24 <= fVar1) {
          fVar1 = *pfVar24;
        }
        *pfVar20 = fVar1;
        if (fVar10 <= fVar2) {
          fVar2 = fVar10;
        }
        pfVar20[1] = fVar2;
        if (fVar9 <= fVar3) {
          fVar3 = fVar9;
        }
        pfVar20[2] = fVar3;
        if (fVar11 <= fVar4) {
          fVar4 = fVar11;
        }
        pfVar20[3] = fVar4;
        if (fVar5 < fVar12) {
          fVar5 = fVar12;
        }
        pfVar20[4] = fVar5;
        if (fVar6 < fVar13) {
          fVar6 = fVar13;
        }
        pfVar20[5] = fVar6;
        if (fVar7 < fVar14) {
          fVar7 = fVar14;
        }
        pfVar20[6] = fVar7;
        if (fVar8 < fVar15) {
          fVar8 = fVar15;
        }
        pfVar20[7] = fVar8;
      }
      param_1 = param_1 + -1;
      iVar19 = param_1;
    }
  }
  return;
}

