// rea decompile_all
// name: FUN_00cb66f0
// address: 0xcb66f0
// body: available
// range: 0xcb66f0-0xcb673d inclusive
// range: 0xcb6740-0xcb84a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb66f0(int param_1,int param_2,int param_3)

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
  float fVar17;
  float fVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int *piVar22;
  byte bVar23;
  byte bVar24;
  int in_ECX;
  float fVar25;
  int iVar26;
  int iVar27;
  byte bVar28;
  int *piVar29;
  byte bVar30;
  float *pfVar31;
  int iVar32;
  int local_2f8;
  float *local_74 [4];
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  undefined1 local_34 [12];
  float local_28;
  float local_18;
  
  fVar1 = *(float *)(in_ECX + 0xe0);
  fVar2 = *(float *)(in_ECX + 0xfc);
  local_2f8 = 0;
  if (param_3 < 1) {
    return;
  }
  do {
    piVar22 = (int *)(*(int *)(in_ECX + 0xc0) + **(int **)(param_1 + local_2f8 * 4) * 8);
    uVar19 = piVar22[1];
    piVar29 = (int *)(((uVar19 >> 0x15 & 0xf) + 1) * 0x20 + in_ECX);
    pfVar31 = (float *)(local_2f8 * 0x20 + param_2);
    uVar19 = (uVar19 & 0xfe000000) + 0x2000000 ^ uVar19 & 0x1ffffff;
    piVar22[1] = uVar19;
    if (((uVar19 & 0xfe000000) == 0) || ((uVar19 & 0x1e00000) != 0x600000)) {
      fVar25 = (float)(uVar19 & 0x1fffff);
      iVar27 = *piVar29;
      iVar21 = (int)fVar25 * 0x30;
      fVar5 = *(float *)(iVar21 + iVar27);
      fVar3 = *(float *)(iVar21 + 4 + iVar27);
      fVar6 = *(float *)(iVar21 + 8 + iVar27);
      fVar7 = *(float *)(iVar21 + 0x10 + iVar27);
      fVar8 = *(float *)(iVar21 + 0x14 + iVar27);
      fVar9 = *(float *)(iVar21 + 0x18 + iVar27);
      fVar10 = (float)piVar29[6];
      if (fVar25 == fVar10) {
        piVar29[6] = 0;
      }
      else {
        piVar22 = (int *)(iVar21 + 0x20 + iVar27);
        iVar32 = *(int *)(iVar21 + 0x20 + iVar27) * 0x30 + iVar27;
        iVar26 = *(int *)(iVar32 + (10 - (uint)(*(float *)(iVar32 + 0x28) == fVar25)) * 4) * 0x30 +
                 iVar27;
        if (*(int *)(iVar32 + 0x20) == 0) {
          *(int *)(iVar27 + (int)fVar10 * 0x30) = piVar29[3];
          piVar29[3] = (int)fVar10;
          piVar29[6] = (iVar26 - *piVar29) / 0x30;
          *(undefined4 *)(iVar26 + 0x20) = 0;
        }
        else {
          *(undefined4 *)(iVar26 + 0x20) = *(undefined4 *)(iVar32 + 0x20);
          *(int *)(*piVar29 + 0x24 +
                  ((uint)(*(int *)(*piVar29 + 0x28 + *(int *)(iVar32 + 0x20) * 0x30) == *piVar22) +
                  *(int *)(iVar32 + 0x20) * 0xc) * 4) = (iVar26 - *piVar29) / 0x30;
          iVar27 = *piVar22;
          *(int *)(*piVar29 + iVar27 * 0x30) = piVar29[3];
          iVar32 = *piVar29;
          piVar29[3] = iVar27;
          iVar27 = *(int *)(iVar26 + 0x20) * 0x30 + iVar32;
          do {
            iVar26 = *(int *)(iVar27 + 0x20);
            iVar27 = ((iVar27 - iVar32) / 0x30) * 0x30;
            pfVar20 = (float *)(iVar27 + iVar32);
            iVar27 = *(int *)(iVar27 + 0x24 + iVar32) * 0x30;
            fVar10 = *(float *)(iVar27 + iVar32);
            iVar27 = iVar27 + iVar32;
            fVar11 = *(float *)((int)pfVar20[10] * 0x30 + iVar32);
            iVar32 = (int)pfVar20[10] * 0x30 + iVar32;
            if (fVar10 <= fVar11) {
              fVar11 = fVar10;
            }
            fVar10 = *(float *)(iVar32 + 4);
            if (*(float *)(iVar27 + 4) <= *(float *)(iVar32 + 4)) {
              fVar10 = *(float *)(iVar27 + 4);
            }
            fVar12 = *(float *)(iVar32 + 8);
            if (*(float *)(iVar27 + 8) <= *(float *)(iVar32 + 8)) {
              fVar12 = *(float *)(iVar27 + 8);
            }
            fVar4 = *(float *)(iVar32 + 0xc);
            if (*(float *)(iVar27 + 0xc) <= *(float *)(iVar32 + 0xc)) {
              fVar4 = *(float *)(iVar27 + 0xc);
            }
            fVar13 = *(float *)(iVar32 + 0x10);
            if (*(float *)(iVar32 + 0x10) < *(float *)(iVar27 + 0x10)) {
              fVar13 = *(float *)(iVar27 + 0x10);
            }
            fVar14 = *(float *)(iVar32 + 0x14);
            if (*(float *)(iVar32 + 0x14) < *(float *)(iVar27 + 0x14)) {
              fVar14 = *(float *)(iVar27 + 0x14);
            }
            fVar15 = *(float *)(iVar32 + 0x18);
            if (*(float *)(iVar32 + 0x18) < *(float *)(iVar27 + 0x18)) {
              fVar15 = *(float *)(iVar27 + 0x18);
            }
            fVar16 = *(float *)(iVar32 + 0x1c);
            if (*(float *)(iVar32 + 0x1c) < *(float *)(iVar27 + 0x1c)) {
              fVar16 = *(float *)(iVar27 + 0x1c);
            }
            *pfVar20 = fVar11;
            pfVar20[1] = fVar10;
            pfVar20[2] = fVar12;
            pfVar20[3] = fVar4;
            pfVar20[4] = fVar13;
            pfVar20[5] = fVar14;
            pfVar20[6] = fVar15;
            pfVar20[7] = fVar16;
            if (fVar3 < fVar10) {
              bVar28 = 0;
            }
            else {
              bVar28 = 2;
            }
            if (fVar6 < fVar12) {
              bVar24 = 0;
            }
            else {
              bVar24 = 4;
            }
            if (fVar14 < fVar8) {
              bVar30 = 0;
            }
            else {
              bVar30 = 2;
            }
            if (fVar15 < fVar9) {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            if (((byte)((bVar23 | bVar30 | fVar7 <= fVar13) & (bVar24 | bVar28 | fVar11 <= fVar5))
                 == 7) || (iVar26 == 0)) break;
            iVar32 = *piVar29;
            iVar27 = iVar26 * 0x30 + iVar32;
          } while (iVar27 != 0);
        }
      }
      iVar27 = *piVar29;
      *(float *)(iVar27 + iVar21) = *pfVar31;
      *(float *)(iVar27 + 4 + iVar21) = pfVar31[1];
      iVar27 = iVar27 + iVar21;
      *(float *)(iVar27 + 8) = pfVar31[2];
      *(float *)(iVar27 + 0xc) = pfVar31[3];
      *(float *)(iVar27 + 0x10) = pfVar31[4];
      *(float *)(iVar27 + 0x14) = pfVar31[5];
      *(float *)(iVar27 + 0x18) = pfVar31[6];
      *(float *)(iVar27 + 0x1c) = pfVar31[7];
      fVar5 = *(float *)(*piVar29 + iVar21);
      iVar27 = piVar29[6];
      pfVar31 = (float *)(*piVar29 + iVar21);
      fVar3 = pfVar31[1];
      fVar6 = pfVar31[2];
      fVar7 = pfVar31[3];
      fVar8 = pfVar31[4];
      fVar9 = pfVar31[5];
      fVar10 = pfVar31[6];
      fVar11 = pfVar31[7];
      if (iVar27 == 0) {
LAB_00cb8477:
        piVar29[6] = (int)fVar25;
        pfVar31[8] = 0.0;
      }
      else if ((piVar29[3] != 0) || (piVar22 = (int *)FUN_00a8a120(local_34,1), *piVar22 == 0)) {
        fVar12 = (float)piVar29[3];
        iVar26 = *piVar29;
        pfVar20 = (float *)((int)fVar12 * 0x30 + iVar26);
        pfVar31 = (float *)(iVar27 * 0x30 + iVar26);
        piVar29[3] = *(int *)((int)fVar12 * 0x30 + iVar26);
        if (pfVar31[9] != 0.0) {
          do {
            local_74[0] = (float *)((int)pfVar31[9] * 0x30 + *piVar29);
            local_74[1] = (float *)((int)pfVar31[10] * 0x30 + *piVar29);
            fVar4 = fVar5;
            if (*pfVar31 <= fVar5) {
              fVar4 = *pfVar31;
            }
            *pfVar31 = fVar4;
            fVar4 = fVar3;
            if (pfVar31[1] <= fVar3) {
              fVar4 = pfVar31[1];
            }
            pfVar31[1] = fVar4;
            fVar4 = fVar6;
            if (pfVar31[2] <= fVar6) {
              fVar4 = pfVar31[2];
            }
            pfVar31[2] = fVar4;
            fVar4 = fVar7;
            if (pfVar31[3] <= fVar7) {
              fVar4 = pfVar31[3];
            }
            pfVar31[3] = fVar4;
            fVar4 = fVar8;
            if (fVar8 < pfVar31[4]) {
              fVar4 = pfVar31[4];
            }
            pfVar31[4] = fVar4;
            fVar4 = fVar9;
            if (fVar9 < pfVar31[5]) {
              fVar4 = pfVar31[5];
            }
            pfVar31[5] = fVar4;
            fVar4 = fVar10;
            if (fVar10 < pfVar31[6]) {
              fVar4 = pfVar31[6];
            }
            pfVar31[6] = fVar4;
            fVar4 = fVar11;
            if (fVar11 < pfVar31[7]) {
              fVar4 = pfVar31[7];
            }
            pfVar31[7] = fVar4;
            local_28 = local_74[0][6] + local_74[0][2];
            local_50 = *local_74[1] + local_74[1][4];
            local_4c = local_74[1][1] + local_74[1][5];
            fVar4 = (local_74[0][4] + *local_74[0]) - (fVar8 + fVar5);
            fVar17 = (local_74[0][5] + local_74[0][1]) - (fVar9 + fVar3);
            fVar14 = local_28 - (fVar10 + fVar6);
            fVar15 = local_50 - (fVar8 + fVar5);
            fVar16 = local_4c - (fVar9 + fVar3);
            fVar13 = (local_74[1][2] + local_74[1][6]) - (fVar10 + fVar6);
            pfVar31 = local_74[(fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13) *
                               ((fVar9 - fVar3) + (local_74[1][5] - local_74[1][1]) +
                                (fVar8 - fVar5) + (local_74[1][4] - *local_74[1]) +
                               (fVar10 - fVar6) + (local_74[1][6] - local_74[1][2])) <
                               ((fVar9 - fVar3) + (local_74[0][5] - local_74[0][1]) +
                                (fVar8 - fVar5) + (local_74[0][4] - *local_74[0]) +
                               (fVar10 - fVar6) + (local_74[0][6] - local_74[0][2])) *
                               (fVar14 * fVar14 + fVar4 * fVar4 + fVar17 * fVar17)];
          } while (pfVar31[9] != 0.0);
        }
        if (pfVar31[8] == 0.0) {
          piVar29[6] = (int)fVar12;
        }
        else {
          iVar27 = *piVar29;
          *(float *)(iVar27 + 0x24 +
                    ((uint)(*(int *)(iVar27 + 0x28 + (int)pfVar31[8] * 0x30) ==
                           ((int)pfVar31 - iVar27) / 0x30) + (int)pfVar31[8] * 0xc) * 4) = fVar12;
        }
        pfVar20[8] = pfVar31[8];
        pfVar20[9] = (float)(((int)pfVar31 - *piVar29) / 0x30);
        pfVar20[10] = fVar25;
        pfVar31[8] = fVar12;
        *(float *)(iVar21 + 0x20 + *piVar29) = fVar12;
        fVar25 = pfVar31[1];
        fVar12 = pfVar31[2];
        fVar4 = pfVar31[3];
        fVar13 = pfVar31[4];
        fVar14 = pfVar31[5];
        fVar15 = pfVar31[6];
        fVar16 = pfVar31[7];
        if (*pfVar31 <= fVar5) {
          fVar5 = *pfVar31;
        }
        *pfVar20 = fVar5;
        if (fVar25 <= fVar3) {
          fVar3 = fVar25;
        }
        pfVar20[1] = fVar3;
        if (fVar12 <= fVar6) {
          fVar6 = fVar12;
        }
        pfVar20[2] = fVar6;
        if (fVar4 <= fVar7) {
          fVar7 = fVar4;
        }
        pfVar20[3] = fVar7;
        if (fVar8 < fVar13) {
          fVar8 = fVar13;
        }
        pfVar20[4] = fVar8;
        if (fVar9 < fVar14) {
          fVar9 = fVar14;
        }
        pfVar20[5] = fVar9;
        if (fVar10 < fVar15) {
          fVar10 = fVar15;
        }
        pfVar20[6] = fVar10;
        if (fVar11 < fVar16) {
          fVar11 = fVar16;
        }
        pfVar20[7] = fVar11;
      }
    }
    else {
      pfVar20 = (float *)((uVar19 & 0x1fffff) * 0x30 + *piVar29);
      if (((pfVar20[6] < pfVar31[6] || pfVar20[5] < pfVar31[5]) || pfVar20[4] < pfVar31[4]) ||
          ((pfVar31[2] < pfVar20[2] || pfVar31[1] < pfVar20[1]) || *pfVar31 < *pfVar20)) {
        iVar21 = (int)*(char *)(*piVar22 + 5) + *piVar22;
        iVar27 = *(char *)(iVar21 + 0x10) + 0x1b0 + iVar21;
        fVar6 = *(float *)(*(char *)(iVar21 + 0x10) + 0x1b0 + iVar21) * fVar2;
        fVar7 = *(float *)(iVar27 + 4) * fVar2;
        fVar8 = *(float *)(iVar27 + 8) * fVar2;
        fVar25 = *pfVar31 + fVar6;
        fVar10 = pfVar31[1] + fVar7;
        fVar9 = pfVar31[2] + fVar8;
        fVar5 = pfVar31[3] + fVar1;
        fVar6 = pfVar31[4] + fVar6;
        fVar7 = fVar7 + pfVar31[5];
        fVar8 = fVar8 + pfVar31[6];
        fVar3 = fVar1 + pfVar31[7];
        fVar11 = *pfVar31;
        if (fVar25 <= *pfVar31) {
          fVar11 = fVar25;
        }
        fVar12 = pfVar31[1];
        if (fVar10 <= pfVar31[1]) {
          fVar12 = fVar10;
        }
        fVar10 = pfVar31[2];
        if (fVar9 <= pfVar31[2]) {
          fVar10 = fVar9;
        }
        fVar9 = pfVar31[3];
        if (fVar5 <= pfVar31[3]) {
          fVar9 = fVar5;
        }
        fVar5 = pfVar31[4];
        if (pfVar31[4] < fVar6) {
          fVar5 = fVar6;
        }
        fVar6 = pfVar31[5];
        if (pfVar31[5] < fVar7) {
          fVar6 = fVar7;
        }
        fVar7 = pfVar31[6];
        if (pfVar31[6] < fVar8) {
          fVar7 = fVar8;
        }
        fVar8 = pfVar31[7];
        if (pfVar31[7] < fVar3) {
          fVar8 = fVar3;
        }
        fVar25 = (float)(piVar22[1] & 0x1fffff);
        if (fVar25 == (float)piVar29[6]) {
          piVar29[6] = 0;
        }
        else {
          iVar27 = *piVar29;
          iVar32 = (int)fVar25 * 0x30 + iVar27;
          iVar21 = *(int *)((int)fVar25 * 0x30 + 0x20 + iVar27) * 0x30 + iVar27;
          iVar26 = *(int *)(iVar21 + (10 - (uint)(*(float *)(iVar21 + 0x28) == fVar25)) * 4) * 0x30
                   + iVar27;
          if (*(int *)(iVar21 + 0x20) == 0) {
            iVar21 = piVar29[6];
            *(int *)(iVar27 + iVar21 * 0x30) = piVar29[3];
            piVar29[3] = iVar21;
            piVar29[6] = (iVar26 - *piVar29) / 0x30;
            *(undefined4 *)(iVar26 + 0x20) = 0;
          }
          else {
            *(undefined4 *)(iVar26 + 0x20) = *(undefined4 *)(iVar21 + 0x20);
            *(int *)(*piVar29 + 0x24 +
                    ((uint)(*(int *)(*piVar29 + 0x28 + *(int *)(iVar21 + 0x20) * 0x30) ==
                           *(int *)(iVar32 + 0x20)) + *(int *)(iVar21 + 0x20) * 0xc) * 4) =
                 (iVar26 - *piVar29) / 0x30;
            iVar27 = *(int *)(iVar32 + 0x20);
            *(int *)(*piVar29 + iVar27 * 0x30) = piVar29[3];
            piVar29[3] = iVar27;
            iVar27 = *piVar29;
            iVar21 = *(int *)(iVar26 + 0x20) * 0x30 + iVar27;
            do {
              iVar26 = *(int *)(iVar21 + 0x20);
              iVar21 = (iVar21 - iVar27) / 0x30;
              pfVar31 = (float *)(iVar21 * 0x30 + iVar27);
              iVar32 = *(int *)(iVar21 * 0x30 + 0x24 + iVar27) * 0x30;
              fVar3 = *(float *)(iVar32 + iVar27);
              iVar32 = iVar32 + iVar27;
              fVar4 = *(float *)((int)pfVar31[10] * 0x30 + iVar27);
              iVar27 = (int)pfVar31[10] * 0x30 + iVar27;
              if (fVar3 <= fVar4) {
                fVar4 = fVar3;
              }
              fVar3 = *(float *)(iVar27 + 4);
              if (*(float *)(iVar32 + 4) <= *(float *)(iVar27 + 4)) {
                fVar3 = *(float *)(iVar32 + 4);
              }
              fVar13 = *(float *)(iVar27 + 8);
              if (*(float *)(iVar32 + 8) <= *(float *)(iVar27 + 8)) {
                fVar13 = *(float *)(iVar32 + 8);
              }
              fVar14 = *(float *)(iVar27 + 0xc);
              if (*(float *)(iVar32 + 0xc) <= *(float *)(iVar27 + 0xc)) {
                fVar14 = *(float *)(iVar32 + 0xc);
              }
              fVar15 = *(float *)(iVar27 + 0x10);
              if (*(float *)(iVar27 + 0x10) < *(float *)(iVar32 + 0x10)) {
                fVar15 = *(float *)(iVar32 + 0x10);
              }
              fVar16 = *(float *)(iVar27 + 0x14);
              if (*(float *)(iVar27 + 0x14) < *(float *)(iVar32 + 0x14)) {
                fVar16 = *(float *)(iVar32 + 0x14);
              }
              fVar17 = *(float *)(iVar27 + 0x18);
              if (*(float *)(iVar27 + 0x18) < *(float *)(iVar32 + 0x18)) {
                fVar17 = *(float *)(iVar32 + 0x18);
              }
              fVar18 = *(float *)(iVar27 + 0x1c);
              if (*(float *)(iVar27 + 0x1c) < *(float *)(iVar32 + 0x1c)) {
                fVar18 = *(float *)(iVar32 + 0x1c);
              }
              *pfVar31 = fVar4;
              pfVar31[1] = fVar3;
              pfVar31[2] = fVar13;
              pfVar31[3] = fVar14;
              pfVar31[4] = fVar15;
              pfVar31[5] = fVar16;
              pfVar31[6] = fVar17;
              pfVar31[7] = fVar18;
              if (fVar12 < fVar3) {
                bVar28 = 0;
              }
              else {
                bVar28 = 2;
              }
              if (fVar10 < fVar13) {
                bVar24 = 0;
              }
              else {
                bVar24 = 4;
              }
              if (fVar16 < fVar6) {
                bVar30 = 0;
              }
              else {
                bVar30 = 2;
              }
              if (fVar17 < fVar7) {
                bVar23 = 0;
              }
              else {
                bVar23 = 4;
              }
              if ((byte)((bVar23 | bVar30 | fVar5 <= fVar15) & (bVar24 | bVar28 | fVar4 <= fVar11))
                  == 7) goto LAB_00cb6fc2;
              if (iVar26 == 0) break;
              iVar27 = *piVar29;
              iVar21 = iVar26 * 0x30 + iVar27;
            } while (iVar21 != 0);
          }
        }
        iVar21 = piVar29[6];
LAB_00cb6fc2:
        iVar27 = (int)fVar25 * 0x30;
        pfVar31 = (float *)(*piVar29 + iVar27);
        *pfVar31 = fVar11;
        pfVar31[1] = fVar12;
        pfVar31[2] = fVar10;
        pfVar31[3] = fVar9;
        pfVar31[4] = fVar5;
        pfVar31[5] = fVar6;
        pfVar31[6] = fVar7;
        pfVar31[7] = fVar8;
        pfVar31 = (float *)(*piVar29 + iVar27);
        fVar5 = *pfVar31;
        fVar3 = pfVar31[1];
        fVar6 = pfVar31[2];
        fVar7 = pfVar31[3];
        fVar8 = pfVar31[4];
        fVar9 = pfVar31[5];
        fVar10 = pfVar31[6];
        fVar11 = pfVar31[7];
        if (iVar21 == 0) goto LAB_00cb8477;
        if ((piVar29[3] != 0) || (piVar22 = (int *)FUN_00a8a120(local_64,1), *piVar22 == 0)) {
          fVar12 = (float)piVar29[3];
          iVar26 = *piVar29;
          piVar29[3] = *(int *)(iVar26 + (int)fVar12 * 0x30);
          pfVar20 = (float *)(iVar21 * 0x30 + iVar26);
          pfVar31 = (float *)(iVar26 + (int)fVar12 * 0x30);
          if (pfVar20[9] != 0.0) {
            do {
              local_74[2] = (float *)((int)pfVar20[9] * 0x30 + *piVar29);
              local_74[3] = (float *)((int)pfVar20[10] * 0x30 + *piVar29);
              fVar4 = fVar5;
              if (*pfVar20 <= fVar5) {
                fVar4 = *pfVar20;
              }
              *pfVar20 = fVar4;
              fVar4 = fVar3;
              if (pfVar20[1] <= fVar3) {
                fVar4 = pfVar20[1];
              }
              pfVar20[1] = fVar4;
              fVar4 = fVar6;
              if (pfVar20[2] <= fVar6) {
                fVar4 = pfVar20[2];
              }
              pfVar20[2] = fVar4;
              fVar4 = fVar7;
              if (pfVar20[3] <= fVar7) {
                fVar4 = pfVar20[3];
              }
              pfVar20[3] = fVar4;
              fVar4 = fVar8;
              if (fVar8 < pfVar20[4]) {
                fVar4 = pfVar20[4];
              }
              pfVar20[4] = fVar4;
              fVar4 = fVar9;
              if (fVar9 < pfVar20[5]) {
                fVar4 = pfVar20[5];
              }
              pfVar20[5] = fVar4;
              fVar4 = fVar10;
              if (fVar10 < pfVar20[6]) {
                fVar4 = pfVar20[6];
              }
              pfVar20[6] = fVar4;
              fVar4 = fVar11;
              if (fVar11 < pfVar20[7]) {
                fVar4 = pfVar20[7];
              }
              pfVar20[7] = fVar4;
              local_18 = local_74[2][6] + local_74[2][2];
              local_60 = *local_74[3] + local_74[3][4];
              local_5c = local_74[3][1] + local_74[3][5];
              fVar4 = (*local_74[2] + local_74[2][4]) - (fVar8 + fVar5);
              fVar17 = (local_74[2][5] + local_74[2][1]) - (fVar9 + fVar3);
              fVar14 = local_18 - (fVar10 + fVar6);
              fVar15 = local_60 - (fVar8 + fVar5);
              fVar16 = local_5c - (fVar9 + fVar3);
              fVar13 = (local_74[3][2] + local_74[3][6]) - (fVar10 + fVar6);
              pfVar20 = local_74[((fVar16 * fVar16 + fVar15 * fVar15 + fVar13 * fVar13) *
                                  ((local_74[3][4] - *local_74[3]) + (fVar8 - fVar5) +
                                   (fVar9 - fVar3) + (local_74[3][5] - local_74[3][1]) +
                                  (fVar10 - fVar6) + (local_74[3][6] - local_74[3][2])) <
                                 ((local_74[2][4] - *local_74[2]) + (fVar8 - fVar5) +
                                  (fVar9 - fVar3) + (local_74[2][5] - local_74[2][1]) +
                                 (fVar10 - fVar6) + (local_74[2][6] - local_74[2][2])) *
                                 (fVar14 * fVar14 + fVar4 * fVar4 + fVar17 * fVar17)) + 2];
            } while (pfVar20[9] != 0.0);
          }
          if (pfVar20[8] == 0.0) {
            piVar29[6] = (int)fVar12;
          }
          else {
            iVar21 = *piVar29;
            *(float *)(iVar21 + 0x24 +
                      ((uint)(*(int *)(iVar21 + 0x28 + (int)pfVar20[8] * 0x30) ==
                             ((int)pfVar20 - iVar21) / 0x30) + (int)pfVar20[8] * 0xc) * 4) = fVar12;
          }
          pfVar31[8] = pfVar20[8];
          pfVar31[9] = (float)(((int)pfVar20 - *piVar29) / 0x30);
          pfVar31[10] = fVar25;
          pfVar20[8] = fVar12;
          *(float *)(*piVar29 + 0x20 + iVar27) = fVar12;
          fVar25 = pfVar20[1];
          fVar12 = pfVar20[2];
          fVar4 = pfVar20[3];
          fVar13 = pfVar20[4];
          fVar14 = pfVar20[5];
          fVar15 = pfVar20[6];
          fVar16 = pfVar20[7];
          if (*pfVar20 <= fVar5) {
            fVar5 = *pfVar20;
          }
          *pfVar31 = fVar5;
          if (fVar25 <= fVar3) {
            fVar3 = fVar25;
          }
          pfVar31[1] = fVar3;
          if (fVar12 <= fVar6) {
            fVar6 = fVar12;
          }
          pfVar31[2] = fVar6;
          if (fVar4 <= fVar7) {
            fVar7 = fVar4;
          }
          pfVar31[3] = fVar7;
          if (fVar8 < fVar13) {
            fVar8 = fVar13;
          }
          pfVar31[4] = fVar8;
          if (fVar9 < fVar14) {
            fVar9 = fVar14;
          }
          pfVar31[5] = fVar9;
          if (fVar10 < fVar15) {
            fVar10 = fVar15;
          }
          pfVar31[6] = fVar10;
          if (fVar11 < fVar16) {
            fVar11 = fVar16;
          }
          pfVar31[7] = fVar11;
        }
      }
    }
    local_2f8 = local_2f8 + 1;
    if (param_3 <= local_2f8) {
      return;
    }
  } while( true );
}

