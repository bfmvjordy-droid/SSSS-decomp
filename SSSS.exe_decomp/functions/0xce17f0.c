// rea decompile_all
// name: FUN_00ce17f0
// address: 0xce17f0
// body: available
// range: 0xce17f0-0xce2517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00ce1cfc) */
/* WARNING: Removing unreachable block (ram,0x00ce1bdf) */
/* WARNING: Removing unreachable block (ram,0x00ce1fe5) */
/* WARNING: Removing unreachable block (ram,0x00ce2490) */

void FUN_00ce17f0(undefined4 param_1,float *param_2,undefined4 param_3)

{
  ushort *puVar1;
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
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfVar29;
  int iVar30;
  int *piVar31;
  uint uVar32;
  byte bVar33;
  byte bVar34;
  int in_ECX;
  float *pfVar35;
  byte bVar36;
  byte bVar37;
  int iVar38;
  int iVar39;
  int *piVar40;
  int iVar41;
  int iStack_1ec;
  int iStack_1b4;
  float *apfStack_84 [2];
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_20 [28];
  
  if (*(int *)(in_ECX + 0x130) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x130) + 0x5c))(param_1,param_2,param_3);
    iStack_1b4 = 0;
    if (0 < *(int *)(in_ECX + 0xc4)) {
      do {
        iVar38 = *(int *)(in_ECX + 0xc0) + iStack_1b4 * 8;
        if ((*(uint *)(*(int *)(in_ECX + 0xc0) + 4 + iStack_1b4 * 8) & 0x1fffff) != 0) {
          iVar39 = ((*(uint *)(iVar38 + 4) >> 0x15 & 0xf) + 1) * 0x20;
          iVar30 = *(int *)(iVar39 + in_ECX);
          piVar40 = (int *)(iVar39 + in_ECX);
          iVar39 = (uint)*(ushort *)(iVar38 + 4) * 0x20;
          fVar17 = *(float *)(iVar39 + iVar30);
          iVar39 = iVar39 + iVar30;
          fVar18 = *(float *)(iVar39 + 4);
          fVar2 = *(float *)(iVar39 + 0x10);
          fVar3 = *(float *)(iVar39 + 0x14);
          fVar19 = *(float *)(iVar39 + 8);
          fVar4 = *(float *)(iVar39 + 0x18);
          fVar5 = *param_2;
          uVar14 = *(ushort *)(iVar38 + 4);
          fVar6 = param_2[1];
          iVar38 = (uint)uVar14 * 0x20;
          fVar20 = *(float *)(iVar38 + iVar30);
          fVar7 = param_2[2];
          fVar21 = *(float *)(iVar38 + 4 + iVar30);
          fVar22 = *(float *)(iVar38 + 8 + iVar30);
          fVar8 = *param_2;
          fVar9 = param_2[1];
          fVar10 = param_2[2];
          fVar11 = *(float *)(iVar38 + 0x10 + iVar30);
          fVar12 = *(float *)(iVar38 + 0x14 + iVar30);
          fVar13 = *(float *)(iVar38 + 0x18 + iVar30);
          if (uVar14 == *(ushort *)(piVar40 + 6)) {
            *(undefined2 *)(piVar40 + 6) = 0;
          }
          else {
            puVar1 = (ushort *)(iVar38 + 0xc + iVar30);
            iVar41 = (uint)*(ushort *)(iVar38 + 0xc + iVar30) * 0x20 + iVar30;
            iVar39 = (uint)*(ushort *)
                            (iVar41 + (0xf - (uint)(*(ushort *)(iVar41 + 0x1e) == uVar14)) * 2) *
                     0x20 + iVar30;
            if (*(short *)(iVar41 + 0xc) == 0) {
              uVar15 = *(ushort *)(piVar40 + 6);
              *(short *)((uint)uVar15 * 0x20 + iVar30) = (short)piVar40[3];
              *(ushort *)(piVar40 + 3) = uVar15;
              *(short *)(piVar40 + 6) = (short)(iVar39 - *piVar40 >> 5);
              *(undefined4 *)(iVar39 + 0xc) = 0x3f000000;
            }
            else {
              *(uint *)(iVar39 + 0xc) = *(ushort *)(iVar41 + 0xc) | 0x3f000000;
              *(short *)(*piVar40 + 0x1c +
                        ((uint)(*(ushort *)
                                 ((uint)*(ushort *)(iVar41 + 0xc) * 0x20 + 0x1e + *piVar40) ==
                               *puVar1) + (uint)*(ushort *)(iVar41 + 0xc) * 0x10) * 2) =
                   (short)(iVar39 - *piVar40 >> 5);
              uVar15 = *puVar1;
              *(short *)((uint)uVar15 * 0x20 + *piVar40) = (short)piVar40[3];
              iVar30 = *piVar40;
              *(ushort *)(piVar40 + 3) = uVar15;
              iVar39 = (uint)*(ushort *)(iVar39 + 0xc) * 0x20 + iVar30;
              do {
                uVar15 = *(ushort *)(iVar39 + 0xc);
                iVar39 = (iVar39 - iVar30 >> 5 & 0xffffU) * 0x20;
                pfVar29 = (float *)(iVar39 + iVar30);
                iVar39 = (uint)*(ushort *)(iVar39 + 0x1c + iVar30) * 0x20;
                fVar23 = *(float *)(iVar39 + iVar30);
                iVar39 = iVar39 + iVar30;
                pfVar35 = (float *)((uint)*(ushort *)((int)pfVar29 + 0x1e) * 0x20 + iVar30);
                fVar24 = *pfVar35;
                if (fVar23 <= *pfVar35) {
                  fVar24 = fVar23;
                }
                fVar23 = pfVar35[1];
                if (*(float *)(iVar39 + 4) <= pfVar35[1]) {
                  fVar23 = *(float *)(iVar39 + 4);
                }
                fVar25 = pfVar35[2];
                if (*(float *)(iVar39 + 8) <= pfVar35[2]) {
                  fVar25 = *(float *)(iVar39 + 8);
                }
                fVar26 = pfVar35[4];
                if (pfVar35[4] < *(float *)(iVar39 + 0x10)) {
                  fVar26 = *(float *)(iVar39 + 0x10);
                }
                fVar27 = pfVar35[5];
                if (pfVar35[5] < *(float *)(iVar39 + 0x14)) {
                  fVar27 = *(float *)(iVar39 + 0x14);
                }
                fVar28 = pfVar35[6];
                if (pfVar35[6] < *(float *)(iVar39 + 0x18)) {
                  fVar28 = *(float *)(iVar39 + 0x18);
                }
                *pfVar29 = fVar24;
                pfVar29[1] = fVar23;
                pfVar29[2] = fVar25;
                pfVar29[4] = fVar26;
                pfVar29[5] = fVar27;
                pfVar29[6] = fVar28;
                if (fVar21 < fVar23) {
                  bVar36 = 0;
                }
                else {
                  bVar36 = 2;
                }
                if (fVar22 < fVar25) {
                  bVar33 = 0;
                }
                else {
                  bVar33 = 4;
                }
                if (fVar27 < fVar12) {
                  bVar37 = 0;
                }
                else {
                  bVar37 = 2;
                }
                if (fVar28 < fVar13) {
                  bVar34 = 0;
                }
                else {
                  bVar34 = 4;
                }
                if (((byte)((bVar34 | bVar37 | fVar11 <= fVar26) &
                           (bVar33 | bVar36 | fVar24 <= fVar20)) == 7) || (uVar15 == 0)) break;
                iVar30 = *piVar40;
                iVar39 = (uint)uVar15 * 0x20 + iVar30;
              } while (iVar39 != 0);
            }
          }
          iVar30 = *piVar40;
          *(float *)(iVar30 + iVar38) = fVar8 + fVar17;
          iVar30 = iVar30 + iVar38;
          *(float *)(iVar30 + 4) = fVar9 + fVar18;
          *(float *)(iVar30 + 8) = fVar10 + fVar19;
          *(float *)(iVar30 + 0x10) = fVar5 + fVar2;
          *(float *)(iVar30 + 0x14) = fVar3 + fVar6;
          *(float *)(iVar30 + 0x18) = fVar4 + fVar7;
          uVar15 = *(ushort *)(piVar40 + 6);
          pfVar29 = (float *)(*piVar40 + iVar38);
          fVar2 = pfVar29[4];
          fVar5 = *pfVar29;
          fVar3 = pfVar29[5];
          fVar6 = pfVar29[1];
          fVar4 = pfVar29[6];
          fVar7 = pfVar29[2];
          if (uVar15 == 0) {
            *(ushort *)(piVar40 + 6) = uVar14;
            pfVar29[3] = 0.5;
          }
          else if (((short)piVar40[3] != 0) ||
                  (piVar31 = (int *)FUN_00cea860(auStack_20,1), *piVar31 == 0)) {
            uVar16 = *(ushort *)(piVar40 + 3);
            uVar32 = (uint)uVar16;
            iVar30 = *piVar40;
            *(undefined2 *)(piVar40 + 3) = *(undefined2 *)(uVar32 * 0x20 + iVar30);
            pfVar35 = (float *)(uVar32 * 0x20 + iVar30);
            pfVar29 = (float *)((uint)uVar15 * 0x20 + iVar30);
            if (*(short *)(pfVar29 + 7) != 0) {
              do {
                apfStack_84[0] = (float *)((uint)*(ushort *)(pfVar29 + 7) * 0x20 + *piVar40);
                apfStack_84[1] = (float *)((uint)*(ushort *)((int)pfVar29 + 0x1e) * 0x20 + *piVar40)
                ;
                fVar8 = *pfVar29;
                if (fVar5 <= *pfVar29) {
                  fVar8 = fVar5;
                }
                fVar9 = pfVar29[1];
                if (fVar6 <= pfVar29[1]) {
                  fVar9 = fVar6;
                }
                fVar10 = pfVar29[2];
                if (fVar7 <= pfVar29[2]) {
                  fVar10 = fVar7;
                }
                fVar11 = pfVar29[4];
                if (pfVar29[4] < fVar2) {
                  fVar11 = fVar2;
                }
                fVar12 = pfVar29[5];
                if (pfVar29[5] < fVar3) {
                  fVar12 = fVar3;
                }
                fVar13 = pfVar29[6];
                if (pfVar29[6] < fVar4) {
                  fVar13 = fVar4;
                }
                *pfVar29 = fVar8;
                pfVar29[1] = fVar9;
                pfVar29[2] = fVar10;
                pfVar29[4] = fVar11;
                pfVar29[5] = fVar12;
                pfVar29[6] = fVar13;
                fStack_7c = *apfStack_84[0];
                fStack_78 = apfStack_84[0][1];
                fStack_74 = apfStack_84[0][2];
                fStack_70 = apfStack_84[0][3];
                fStack_5c = *apfStack_84[1];
                fStack_58 = apfStack_84[1][1];
                fStack_54 = apfStack_84[1][2];
                fStack_50 = apfStack_84[1][3];
                fStack_3c = fStack_5c + apfStack_84[1][4];
                fStack_38 = fStack_58 + apfStack_84[1][5];
                fVar12 = (fStack_7c + apfStack_84[0][4]) - (fVar5 + fVar2);
                fVar9 = (fStack_78 + apfStack_84[0][5]) - (fVar6 + fVar3);
                fVar13 = (fStack_74 + apfStack_84[0][6]) - (fVar7 + fVar4);
                fVar11 = fStack_3c - (fVar5 + fVar2);
                fVar10 = fStack_38 - (fVar6 + fVar3);
                fVar8 = (fStack_54 + apfStack_84[1][6]) - (fVar7 + fVar4);
                pfVar29 = apfStack_84
                          [(fVar10 * fVar10 + fVar11 * fVar11 + fVar8 * fVar8) *
                           ((apfStack_84[1][5] - fStack_58) + (fVar3 - fVar6) +
                            (apfStack_84[1][4] - fStack_5c) + (fVar2 - fVar5) +
                           (apfStack_84[1][6] - fStack_54) + (fVar4 - fVar7)) <
                           ((apfStack_84[0][5] - fStack_78) + (fVar3 - fVar6) +
                            (apfStack_84[0][4] - fStack_7c) + (fVar2 - fVar5) +
                           (apfStack_84[0][6] - fStack_74) + (fVar4 - fVar7)) *
                           (fVar13 * fVar13 + fVar12 * fVar12 + fVar9 * fVar9)];
              } while (*(short *)(pfVar29 + 7) != 0);
            }
            uVar15 = *(ushort *)(pfVar29 + 3);
            if (uVar15 == 0) {
              *(ushort *)(piVar40 + 6) = uVar16;
            }
            else {
              iVar30 = *piVar40;
              *(ushort *)
               (iVar30 + 0x1c +
               ((uint)(*(short *)((uint)uVar15 * 0x20 + 0x1e + iVar30) ==
                      (short)((int)pfVar29 - iVar30 >> 5)) + (uint)uVar15 * 0x10) * 2) = uVar16;
            }
            pfVar35[3] = (float)(*(ushort *)(pfVar29 + 3) | 0x3f000000);
            *(short *)(pfVar35 + 7) = (short)((int)pfVar29 - *piVar40 >> 5);
            *(ushort *)((int)pfVar35 + 0x1e) = uVar14;
            pfVar29[3] = (float)(uVar32 | 0x3f000000);
            *(uint *)(*piVar40 + 0xc + iVar38) = uVar32 | 0x3f000000;
            if (*pfVar29 <= fVar5) {
              fVar5 = *pfVar29;
            }
            if (pfVar29[1] <= fVar6) {
              fVar6 = pfVar29[1];
            }
            if (pfVar29[2] <= fVar7) {
              fVar7 = pfVar29[2];
            }
            if (fVar2 < pfVar29[4]) {
              fVar2 = pfVar29[4];
            }
            if (fVar3 < pfVar29[5]) {
              fVar3 = pfVar29[5];
            }
            if (fVar4 < pfVar29[6]) {
              fVar4 = pfVar29[6];
            }
            *pfVar35 = fVar5;
            pfVar35[1] = fVar6;
            pfVar35[2] = fVar7;
            pfVar35[4] = fVar2;
            pfVar35[5] = fVar3;
            pfVar35[6] = fVar4;
          }
          in_ECX = iStack_1ec;
        }
        iStack_1b4 = iStack_1b4 + 1;
      } while (iStack_1b4 < *(int *)(in_ECX + 0xc4));
    }
  }
  return;
}

