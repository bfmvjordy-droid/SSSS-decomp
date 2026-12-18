// rea decompile_all
// name: FUN_00cdfbe0
// address: 0xcdfbe0
// body: available
// range: 0xcdfbe0-0xce1168 inclusive
// range: 0xce1170-0xce17e9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ce1756) */
/* WARNING: Removing unreachable block (ram,0x00ce1290) */
/* WARNING: Removing unreachable block (ram,0x00ce0e97) */
/* WARNING: Removing unreachable block (ram,0x00ce0fb6) */
/* WARNING: Removing unreachable block (ram,0x00ce0236) */
/* WARNING: Removing unreachable block (ram,0x00ce0683) */
/* WARNING: Removing unreachable block (ram,0x00ce0b15) */

void FUN_00cdfbe0(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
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
  float fVar17;
  uint uVar18;
  float *pfVar19;
  int iVar20;
  int *piVar21;
  byte bVar22;
  byte bVar23;
  int in_ECX;
  float *pfVar24;
  int iVar25;
  int iVar26;
  byte bVar27;
  byte bVar28;
  int iVar29;
  float *pfVar30;
  int *piVar31;
  ushort local_3b8;
  int local_300;
  float *local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined1 local_64 [4];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  
  fVar2 = *(float *)(in_ECX + 0xfc);
  local_300 = 0;
  if (param_3 < 1) {
    return;
  }
  do {
    piVar21 = (int *)(*(int *)(in_ECX + 0xc0) + **(int **)(param_1 + local_300 * 4) * 8);
    uVar18 = piVar21[1];
    piVar31 = (int *)(((uVar18 >> 0x15 & 0xf) + 1) * 0x20 + in_ECX);
    pfVar24 = (float *)(local_300 * 0x20 + param_2);
    uVar18 = (uVar18 & 0xfe000000) + 0x2000000 ^ uVar18 & 0x1ffffff;
    piVar21[1] = uVar18;
    if (((uVar18 & 0xfe000000) == 0) || ((uVar18 & 0x1e00000) != 0x600000)) {
      uVar5 = *(ushort *)(piVar21 + 1);
      iVar26 = *piVar31;
      iVar20 = (uint)uVar5 * 0x20;
      fVar9 = *(float *)(iVar26 + iVar20);
      fVar10 = *(float *)(iVar26 + 4 + iVar20);
      fVar3 = *(float *)(iVar26 + 0x10 + iVar20);
      fVar11 = *(float *)(iVar26 + 8 + iVar20);
      fVar4 = *(float *)(iVar26 + 0x14 + iVar20);
      fVar8 = *(float *)(iVar26 + 0x18 + iVar20);
      if (uVar5 == *(ushort *)(piVar31 + 6)) {
        *(undefined2 *)(piVar31 + 6) = 0;
      }
      else {
        puVar1 = (ushort *)(iVar26 + 0xc + iVar20);
        iVar29 = (uint)*(ushort *)(iVar26 + 0xc + iVar20) * 0x20 + iVar26;
        iVar25 = (uint)*(ushort *)(iVar29 + (0xf - (uint)(*(ushort *)(iVar29 + 0x1e) == uVar5)) * 2)
                 * 0x20 + iVar26;
        if (*(short *)(iVar29 + 0xc) == 0) {
          uVar6 = *(ushort *)(piVar31 + 6);
          *(short *)((uint)uVar6 * 0x20 + iVar26) = (short)piVar31[3];
          *(ushort *)(piVar31 + 3) = uVar6;
          *(short *)(piVar31 + 6) = (short)(iVar25 - *piVar31 >> 5);
          *(undefined4 *)(iVar25 + 0xc) = 0x3f000000;
        }
        else {
          *(uint *)(iVar25 + 0xc) = *(ushort *)(iVar29 + 0xc) | 0x3f000000;
          *(short *)(*piVar31 + 0x1c +
                    ((uint)(*(ushort *)((uint)*(ushort *)(iVar29 + 0xc) * 0x20 + 0x1e + *piVar31) ==
                           *puVar1) + (uint)*(ushort *)(iVar29 + 0xc) * 0x10) * 2) =
               (short)(iVar25 - *piVar31 >> 5);
          uVar6 = *puVar1;
          *(short *)((uint)uVar6 * 0x20 + *piVar31) = (short)piVar31[3];
          iVar26 = *piVar31;
          *(ushort *)(piVar31 + 3) = uVar6;
          iVar25 = (uint)*(ushort *)(iVar25 + 0xc) * 0x20 + iVar26;
          do {
            uVar6 = *(ushort *)(iVar25 + 0xc);
            iVar25 = (iVar25 - iVar26 >> 5 & 0xffffU) * 0x20;
            pfVar19 = (float *)(iVar25 + iVar26);
            iVar25 = (uint)*(ushort *)(iVar25 + 0x1c + iVar26) * 0x20;
            fVar12 = *(float *)(iVar25 + iVar26);
            iVar25 = iVar25 + iVar26;
            pfVar30 = (float *)((uint)*(ushort *)((int)pfVar19 + 0x1e) * 0x20 + iVar26);
            fVar13 = *pfVar30;
            if (fVar12 <= *pfVar30) {
              fVar13 = fVar12;
            }
            fVar12 = pfVar30[1];
            if (*(float *)(iVar25 + 4) <= pfVar30[1]) {
              fVar12 = *(float *)(iVar25 + 4);
            }
            fVar14 = pfVar30[2];
            if (*(float *)(iVar25 + 8) <= pfVar30[2]) {
              fVar14 = *(float *)(iVar25 + 8);
            }
            fVar15 = pfVar30[4];
            if (pfVar30[4] < *(float *)(iVar25 + 0x10)) {
              fVar15 = *(float *)(iVar25 + 0x10);
            }
            fVar16 = pfVar30[5];
            if (pfVar30[5] < *(float *)(iVar25 + 0x14)) {
              fVar16 = *(float *)(iVar25 + 0x14);
            }
            fVar17 = pfVar30[6];
            if (pfVar30[6] < *(float *)(iVar25 + 0x18)) {
              fVar17 = *(float *)(iVar25 + 0x18);
            }
            *pfVar19 = fVar13;
            pfVar19[1] = fVar12;
            pfVar19[2] = fVar14;
            pfVar19[4] = fVar15;
            pfVar19[5] = fVar16;
            pfVar19[6] = fVar17;
            if (fVar10 < fVar12) {
              bVar27 = 0;
            }
            else {
              bVar27 = 2;
            }
            if (fVar11 < fVar14) {
              bVar22 = 0;
            }
            else {
              bVar22 = 4;
            }
            if (fVar16 < fVar4) {
              bVar28 = 0;
            }
            else {
              bVar28 = 2;
            }
            if (fVar17 < fVar8) {
              bVar23 = 0;
            }
            else {
              bVar23 = 4;
            }
            if (((byte)((bVar23 | bVar28 | fVar3 <= fVar15) & (bVar22 | bVar27 | fVar13 <= fVar9))
                 == 7) || (uVar6 == 0)) break;
            iVar26 = *piVar31;
            iVar25 = (uint)uVar6 * 0x20 + iVar26;
          } while (iVar25 != 0);
        }
      }
      iVar26 = *piVar31;
      *(float *)(iVar26 + iVar20) = *pfVar24;
      iVar26 = iVar26 + iVar20;
      *(float *)(iVar26 + 4) = pfVar24[1];
      *(float *)(iVar26 + 8) = pfVar24[2];
      *(float *)(iVar26 + 0x10) = pfVar24[4];
      *(float *)(iVar26 + 0x14) = pfVar24[5];
      *(float *)(iVar26 + 0x18) = pfVar24[6];
      iVar26 = *piVar31;
      fVar3 = *(float *)(iVar26 + 0x10 + iVar20);
      fVar9 = *(float *)(iVar26 + iVar20);
      uVar6 = *(ushort *)(piVar31 + 6);
      fVar4 = *(float *)(iVar26 + 0x14 + iVar20);
      iVar26 = iVar26 + iVar20;
      fVar10 = *(float *)(iVar26 + 4);
      fVar8 = *(float *)(iVar26 + 0x18);
      fVar11 = *(float *)(iVar26 + 8);
      if (uVar6 == 0) {
        *(ushort *)(piVar31 + 6) = uVar5;
        *(undefined4 *)(iVar26 + 0xc) = 0x3f000000;
      }
      else if (((short)piVar31[3] != 0) ||
              (piVar21 = (int *)FUN_00cea860(local_64,1), *piVar21 == 0)) {
        uVar7 = *(ushort *)(piVar31 + 3);
        uVar18 = (uint)uVar7;
        iVar26 = *piVar31;
        *(undefined2 *)(piVar31 + 3) = *(undefined2 *)(uVar18 * 0x20 + iVar26);
        pfVar19 = (float *)(uVar18 * 0x20 + iVar26);
        pfVar24 = (float *)((uint)uVar6 * 0x20 + iVar26);
        if (*(short *)(pfVar24 + 7) != 0) {
          do {
            local_120[2] = (float *)((uint)*(ushort *)(pfVar24 + 7) * 0x20 + *piVar31);
            local_120[3] = (float *)((uint)*(ushort *)((int)pfVar24 + 0x1e) * 0x20 + *piVar31);
            fVar12 = *pfVar24;
            if (fVar9 <= *pfVar24) {
              fVar12 = fVar9;
            }
            fVar13 = pfVar24[1];
            if (fVar10 <= pfVar24[1]) {
              fVar13 = fVar10;
            }
            fVar14 = pfVar24[2];
            if (fVar11 <= pfVar24[2]) {
              fVar14 = fVar11;
            }
            fVar15 = pfVar24[4];
            if (pfVar24[4] < fVar3) {
              fVar15 = fVar3;
            }
            fVar16 = pfVar24[5];
            if (pfVar24[5] < fVar4) {
              fVar16 = fVar4;
            }
            fVar17 = pfVar24[6];
            if (pfVar24[6] < fVar8) {
              fVar17 = fVar8;
            }
            *pfVar24 = fVar12;
            pfVar24[1] = fVar13;
            pfVar24[2] = fVar14;
            pfVar24[4] = fVar15;
            pfVar24[5] = fVar16;
            pfVar24[6] = fVar17;
            local_f0 = *local_120[2];
            local_ec = local_120[2][1];
            local_e8 = local_120[2][2];
            local_e4 = local_120[2][3];
            local_d0 = *local_120[3];
            local_cc = local_120[3][1];
            local_100 = local_f0 + local_120[2][4];
            local_c8 = local_120[3][2];
            local_c4 = local_120[3][3];
            local_fc = local_ec + local_120[2][5];
            local_f8 = local_e8 + local_120[2][6];
            local_20 = local_d0 + local_120[3][4];
            local_1c = local_cc + local_120[3][5];
            fVar16 = local_100 - (fVar9 + fVar3);
            fVar13 = local_fc - (fVar10 + fVar4);
            fVar17 = local_f8 - (fVar11 + fVar8);
            fVar15 = local_20 - (fVar9 + fVar3);
            fVar14 = local_1c - (fVar10 + fVar4);
            fVar12 = (local_c8 + local_120[3][6]) - (fVar11 + fVar8);
            pfVar24 = local_120[((fVar14 * fVar14 + fVar15 * fVar15 + fVar12 * fVar12) *
                                 ((local_120[3][5] - local_cc) + (fVar4 - fVar10) +
                                  (local_120[3][4] - local_d0) + (fVar3 - fVar9) +
                                 (local_120[3][6] - local_c8) + (fVar8 - fVar11)) <
                                ((local_120[2][5] - local_ec) + (fVar4 - fVar10) +
                                 (local_120[2][4] - local_f0) + (fVar3 - fVar9) +
                                (local_120[2][6] - local_e8) + (fVar8 - fVar11)) *
                                (fVar17 * fVar17 + fVar16 * fVar16 + fVar13 * fVar13)) + 2];
          } while (*(short *)(pfVar24 + 7) != 0);
        }
        uVar6 = *(ushort *)(pfVar24 + 3);
        if (uVar6 == 0) {
          *(ushort *)(piVar31 + 6) = uVar7;
        }
        else {
          iVar26 = *piVar31;
          *(ushort *)
           (iVar26 + 0x1c +
           ((uint)(*(short *)((uint)uVar6 * 0x20 + 0x1e + iVar26) ==
                  (short)((int)pfVar24 - iVar26 >> 5)) + (uint)uVar6 * 0x10) * 2) = uVar7;
        }
        pfVar19[3] = (float)(*(ushort *)(pfVar24 + 3) | 0x3f000000);
        *(short *)(pfVar19 + 7) = (short)((int)pfVar24 - *piVar31 >> 5);
        *(ushort *)((int)pfVar19 + 0x1e) = uVar5;
        pfVar24[3] = (float)(uVar18 | 0x3f000000);
        *(uint *)(*piVar31 + 0xc + iVar20) = uVar18 | 0x3f000000;
        if (*pfVar24 <= fVar9) {
          fVar9 = *pfVar24;
        }
        if (pfVar24[1] <= fVar10) {
          fVar10 = pfVar24[1];
        }
        if (pfVar24[2] <= fVar11) {
          fVar11 = pfVar24[2];
        }
        if (fVar3 < pfVar24[4]) {
          fVar3 = pfVar24[4];
        }
        if (fVar4 < pfVar24[5]) {
          fVar4 = pfVar24[5];
        }
        if (fVar8 < pfVar24[6]) {
          fVar8 = pfVar24[6];
        }
        *pfVar19 = fVar9;
        pfVar19[1] = fVar10;
        pfVar19[2] = fVar11;
        pfVar19[4] = fVar3;
        pfVar19[5] = fVar4;
        pfVar19[6] = fVar8;
      }
    }
    else {
      pfVar19 = (float *)((uint)*(ushort *)(piVar21 + 1) * 0x20 + *piVar31);
      local_60 = *pfVar19;
      local_5c = pfVar19[1];
      local_58 = pfVar19[2];
      local_54 = pfVar19[3];
      if (((pfVar19[6] < pfVar24[6] || pfVar19[5] < pfVar24[5]) || pfVar19[4] < pfVar24[4]) ||
          ((pfVar24[2] < local_58 || pfVar24[1] < local_5c) || *pfVar24 < local_60)) {
        iVar20 = (int)*(char *)(*piVar21 + 5) + *piVar21;
        iVar26 = *(char *)(iVar20 + 0x10) + 0x1b0 + iVar20;
        fVar3 = *(float *)(*(char *)(iVar20 + 0x10) + 0x1b0 + iVar20) * fVar2;
        fVar4 = *(float *)(iVar26 + 4) * fVar2;
        fVar8 = *(float *)(iVar26 + 8) * fVar2;
        fVar11 = *pfVar24 + fVar3;
        fVar10 = pfVar24[1] + fVar4;
        fVar9 = pfVar24[2] + fVar8;
        fVar3 = pfVar24[4] + fVar3;
        fVar4 = fVar4 + pfVar24[5];
        fVar8 = fVar8 + pfVar24[6];
        fVar12 = *pfVar24;
        if (fVar11 <= *pfVar24) {
          fVar12 = fVar11;
        }
        fVar11 = pfVar24[1];
        if (fVar10 <= pfVar24[1]) {
          fVar11 = fVar10;
        }
        fVar10 = pfVar24[2];
        if (fVar9 <= pfVar24[2]) {
          fVar10 = fVar9;
        }
        fVar9 = pfVar24[4];
        if (pfVar24[4] < fVar3) {
          fVar9 = fVar3;
        }
        fVar3 = pfVar24[5];
        if (pfVar24[5] < fVar4) {
          fVar3 = fVar4;
        }
        fVar4 = pfVar24[6];
        if (pfVar24[6] < fVar8) {
          fVar4 = fVar8;
        }
        uVar5 = *(ushort *)(piVar21 + 1);
        if (uVar5 == *(ushort *)(piVar31 + 6)) {
          *(undefined2 *)(piVar31 + 6) = 0;
        }
        else {
          iVar26 = *piVar31;
          iVar25 = (uint)uVar5 * 0x20 + iVar26;
          iVar29 = (uint)*(ushort *)((uint)uVar5 * 0x20 + 0xc + iVar26) * 0x20 + iVar26;
          iVar20 = (uint)*(ushort *)
                          (iVar29 + (0xf - (uint)(*(ushort *)(iVar29 + 0x1e) == uVar5)) * 2) * 0x20
                   + iVar26;
          if (*(short *)(iVar29 + 0xc) == 0) {
            uVar6 = *(ushort *)(piVar31 + 6);
            *(short *)((uint)uVar6 * 0x20 + iVar26) = (short)piVar31[3];
            *(ushort *)(piVar31 + 3) = uVar6;
            *(short *)(piVar31 + 6) = (short)(iVar20 - *piVar31 >> 5);
            *(undefined4 *)(iVar20 + 0xc) = 0x3f000000;
          }
          else {
            *(uint *)(iVar20 + 0xc) = *(ushort *)(iVar29 + 0xc) | 0x3f000000;
            *(short *)(*piVar31 + 0x1c +
                      ((uint)(*(short *)((uint)*(ushort *)(iVar29 + 0xc) * 0x20 + 0x1e + *piVar31)
                             == *(short *)(iVar25 + 0xc)) + (uint)*(ushort *)(iVar29 + 0xc) * 0x10)
                      * 2) = (short)(iVar20 - *piVar31 >> 5);
            uVar6 = *(ushort *)(iVar25 + 0xc);
            *(short *)((uint)uVar6 * 0x20 + *piVar31) = (short)piVar31[3];
            iVar26 = *piVar31;
            *(ushort *)(piVar31 + 3) = uVar6;
            iVar20 = (uint)*(ushort *)(iVar20 + 0xc) * 0x20 + iVar26;
            do {
              uVar6 = *(ushort *)(iVar20 + 0xc);
              uVar18 = iVar20 - iVar26 >> 5;
              iVar20 = (uVar18 & 0xffff) * 0x20;
              pfVar24 = (float *)(iVar20 + iVar26);
              iVar20 = (uint)*(ushort *)(iVar20 + 0x1c + iVar26) * 0x20;
              fVar8 = *(float *)(iVar20 + iVar26);
              iVar20 = iVar20 + iVar26;
              pfVar19 = (float *)((uint)*(ushort *)((int)pfVar24 + 0x1e) * 0x20 + iVar26);
              fVar13 = *pfVar19;
              if (fVar8 <= *pfVar19) {
                fVar13 = fVar8;
              }
              fVar8 = pfVar19[1];
              if (*(float *)(iVar20 + 4) <= pfVar19[1]) {
                fVar8 = *(float *)(iVar20 + 4);
              }
              fVar14 = pfVar19[2];
              if (*(float *)(iVar20 + 8) <= pfVar19[2]) {
                fVar14 = *(float *)(iVar20 + 8);
              }
              fVar15 = pfVar19[4];
              if (pfVar19[4] < *(float *)(iVar20 + 0x10)) {
                fVar15 = *(float *)(iVar20 + 0x10);
              }
              fVar16 = pfVar19[5];
              if (pfVar19[5] < *(float *)(iVar20 + 0x14)) {
                fVar16 = *(float *)(iVar20 + 0x14);
              }
              fVar17 = pfVar19[6];
              if (pfVar19[6] < *(float *)(iVar20 + 0x18)) {
                fVar17 = *(float *)(iVar20 + 0x18);
              }
              *pfVar24 = fVar13;
              pfVar24[1] = fVar8;
              pfVar24[2] = fVar14;
              pfVar24[4] = fVar15;
              pfVar24[5] = fVar16;
              pfVar24[6] = fVar17;
              if (fVar11 < fVar8) {
                bVar27 = 0;
              }
              else {
                bVar27 = 2;
              }
              if (fVar10 < fVar14) {
                bVar22 = 0;
              }
              else {
                bVar22 = 4;
              }
              if (fVar16 < fVar3) {
                bVar28 = 0;
              }
              else {
                bVar28 = 2;
              }
              if (fVar17 < fVar4) {
                bVar23 = 0;
              }
              else {
                bVar23 = 4;
              }
              if ((byte)((bVar23 | bVar28 | fVar9 <= fVar15) & (bVar22 | bVar27 | fVar13 <= fVar12))
                  == 7) {
                local_3b8 = (ushort)uVar18;
                goto LAB_00ce03be;
              }
              if (uVar6 == 0) break;
              iVar26 = *piVar31;
              iVar20 = (uint)uVar6 * 0x20 + iVar26;
            } while (iVar20 != 0);
          }
        }
        local_3b8 = *(ushort *)(piVar31 + 6);
LAB_00ce03be:
        iVar26 = (uint)uVar5 * 0x20;
        pfVar24 = (float *)(*piVar31 + iVar26);
        *pfVar24 = fVar12;
        pfVar24[1] = fVar11;
        pfVar24[2] = fVar10;
        pfVar24[4] = fVar9;
        pfVar24[5] = fVar3;
        pfVar24[6] = fVar4;
        fVar3 = *(float *)(*piVar31 + 0x10 + iVar26);
        pfVar24 = (float *)(*piVar31 + iVar26);
        fVar9 = *pfVar24;
        fVar4 = pfVar24[5];
        fVar10 = pfVar24[1];
        fVar8 = pfVar24[6];
        fVar11 = pfVar24[2];
        if (local_3b8 == 0) {
          *(ushort *)(piVar31 + 6) = uVar5;
          pfVar24[3] = 0.5;
        }
        else if (((short)piVar31[3] != 0) ||
                (piVar21 = (int *)FUN_00cea860(local_34,1), *piVar21 == 0)) {
          uVar6 = *(ushort *)(piVar31 + 3);
          uVar18 = (uint)uVar6;
          iVar20 = *piVar31;
          *(undefined2 *)(piVar31 + 3) = *(undefined2 *)(uVar18 * 0x20 + iVar20);
          pfVar19 = (float *)(uVar18 * 0x20 + iVar20);
          pfVar24 = (float *)((uint)local_3b8 * 0x20 + iVar20);
          if (*(short *)(pfVar24 + 7) != 0) {
            do {
              local_120[0] = (float *)((uint)*(ushort *)(pfVar24 + 7) * 0x20 + *piVar31);
              local_120[1] = (float *)((uint)*(ushort *)((int)pfVar24 + 0x1e) * 0x20 + *piVar31);
              fVar12 = *pfVar24;
              if (fVar9 <= *pfVar24) {
                fVar12 = fVar9;
              }
              fVar13 = pfVar24[1];
              if (fVar10 <= pfVar24[1]) {
                fVar13 = fVar10;
              }
              fVar14 = pfVar24[2];
              if (fVar11 <= pfVar24[2]) {
                fVar14 = fVar11;
              }
              fVar15 = pfVar24[4];
              if (pfVar24[4] < fVar3) {
                fVar15 = fVar3;
              }
              fVar16 = pfVar24[5];
              if (pfVar24[5] < fVar4) {
                fVar16 = fVar4;
              }
              fVar17 = pfVar24[6];
              if (pfVar24[6] < fVar8) {
                fVar17 = fVar8;
              }
              *pfVar24 = fVar12;
              pfVar24[1] = fVar13;
              pfVar24[2] = fVar14;
              pfVar24[4] = fVar15;
              pfVar24[5] = fVar16;
              pfVar24[6] = fVar17;
              local_b0 = *local_120[0];
              local_ac = local_120[0][1];
              local_a8 = local_120[0][2];
              local_a4 = local_120[0][3];
              local_90 = *local_120[1];
              local_110 = local_120[0][4] + local_b0;
              local_8c = local_120[1][1];
              local_88 = local_120[1][2];
              local_10c = local_120[0][5] + local_ac;
              local_84 = local_120[1][3];
              local_108 = local_120[0][6] + local_a8;
              local_30 = local_90 + local_120[1][4];
              local_2c = local_8c + local_120[1][5];
              fVar16 = local_110 - (fVar3 + fVar9);
              fVar13 = local_10c - (fVar4 + fVar10);
              fVar17 = local_108 - (fVar8 + fVar11);
              fVar15 = local_30 - (fVar3 + fVar9);
              fVar14 = local_2c - (fVar4 + fVar10);
              fVar12 = (local_88 + local_120[1][6]) - (fVar8 + fVar11);
              pfVar24 = local_120[(fVar14 * fVar14 + fVar15 * fVar15 + fVar12 * fVar12) *
                                  ((fVar3 - fVar9) + (local_120[1][4] - local_90) +
                                   (fVar4 - fVar10) + (local_120[1][5] - local_8c) +
                                  (fVar8 - fVar11) + (local_120[1][6] - local_88)) <
                                  ((fVar3 - fVar9) + (local_120[0][4] - local_b0) +
                                   (fVar4 - fVar10) + (local_120[0][5] - local_ac) +
                                  (fVar8 - fVar11) + (local_120[0][6] - local_a8)) *
                                  (fVar17 * fVar17 + fVar16 * fVar16 + fVar13 * fVar13)];
            } while (*(short *)(pfVar24 + 7) != 0);
          }
          uVar7 = *(ushort *)(pfVar24 + 3);
          if (uVar7 == 0) {
            *(ushort *)(piVar31 + 6) = uVar6;
          }
          else {
            iVar20 = *piVar31;
            *(ushort *)
             (iVar20 + 0x1c +
             ((uint)(*(short *)((uint)uVar7 * 0x20 + 0x1e + iVar20) ==
                    (short)((int)pfVar24 - iVar20 >> 5)) + (uint)uVar7 * 0x10) * 2) = uVar6;
          }
          pfVar19[3] = (float)(*(ushort *)(pfVar24 + 3) | 0x3f000000);
          iVar20 = *piVar31;
          *(ushort *)((int)pfVar19 + 0x1e) = uVar5;
          *(short *)(pfVar19 + 7) = (short)((int)pfVar24 - iVar20 >> 5);
          pfVar24[3] = (float)(uVar18 | 0x3f000000);
          *(uint *)(*piVar31 + 0xc + iVar26) = uVar18 | 0x3f000000;
          if (*pfVar24 <= fVar9) {
            fVar9 = *pfVar24;
          }
          if (pfVar24[1] <= fVar10) {
            fVar10 = pfVar24[1];
          }
          if (pfVar24[2] <= fVar11) {
            fVar11 = pfVar24[2];
          }
          if (fVar3 < pfVar24[4]) {
            fVar3 = pfVar24[4];
          }
          if (fVar4 < pfVar24[5]) {
            fVar4 = pfVar24[5];
          }
          if (fVar8 < pfVar24[6]) {
            fVar8 = pfVar24[6];
          }
          *pfVar19 = fVar9;
          pfVar19[1] = fVar10;
          pfVar19[2] = fVar11;
          pfVar19[4] = fVar3;
          pfVar19[5] = fVar4;
          pfVar19[6] = fVar8;
        }
      }
    }
    local_300 = local_300 + 1;
    if (param_3 <= local_300) {
      return;
    }
  } while( true );
}

