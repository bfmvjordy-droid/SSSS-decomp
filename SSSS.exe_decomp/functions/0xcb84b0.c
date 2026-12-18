// rea decompile_all
// name: FUN_00cb84b0
// address: 0xcb84b0
// body: available
// range: 0xcb84b0-0xcb92fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb84b0(undefined4 param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  float fVar29;
  float fVar30;
  float fVar31;
  float *pfVar32;
  int iVar33;
  int iVar34;
  int *piVar35;
  byte bVar36;
  byte bVar37;
  int in_ECX;
  float *pfVar38;
  byte bVar39;
  byte bVar40;
  float fVar41;
  int iVar42;
  int iVar43;
  int *piVar44;
  int iStack_198;
  int iStack_17c;
  float *apfStack_54 [2];
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_30 [12];
  float fStack_24;
  
  if (*(int *)(in_ECX + 0x130) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x130) + 0x5c))(param_1,param_2,param_3);
    iStack_17c = 0;
    if (0 < *(int *)(in_ECX + 0xc4)) {
      do {
        fVar41 = (float)(*(uint *)(*(int *)(in_ECX + 0xc0) + 4 + iStack_17c * 8) & 0x1fffff);
        if (fVar41 != 0.0) {
          uVar9 = *(uint *)(*(int *)(in_ECX + 0xc0) + iStack_17c * 8 + 4);
          fVar1 = *param_2;
          iVar43 = ((uVar9 >> 0x15 & 0xf) + 1) * 0x20;
          iVar34 = *(int *)(iVar43 + in_ECX);
          pfVar32 = (float *)((uVar9 & 0x1fffff) * 0x30 + iVar34);
          piVar44 = (int *)(iVar43 + in_ECX);
          fVar10 = *pfVar32;
          fVar11 = pfVar32[1];
          fVar12 = pfVar32[2];
          fVar13 = pfVar32[3];
          fVar14 = pfVar32[4];
          fVar15 = pfVar32[5];
          fVar16 = pfVar32[6];
          fVar2 = param_2[1];
          fVar17 = pfVar32[7];
          iVar43 = (int)fVar41 * 0x30;
          fVar3 = param_2[2];
          fVar18 = *(float *)(iVar43 + iVar34);
          fVar19 = *(float *)(iVar43 + 4 + iVar34);
          fVar20 = *(float *)(iVar43 + 8 + iVar34);
          fVar4 = param_2[3];
          fVar21 = *(float *)(iVar43 + 0x10 + iVar34);
          fVar5 = *param_2;
          fVar22 = *(float *)(iVar43 + 0x14 + iVar34);
          fVar23 = *(float *)(iVar43 + 0x18 + iVar34);
          fVar6 = param_2[1];
          fVar24 = (float)piVar44[6];
          fVar7 = param_2[2];
          fVar8 = param_2[3];
          if (fVar41 == fVar24) {
            piVar44[6] = 0;
          }
          else {
            piVar35 = (int *)(iVar43 + 0x20 + iVar34);
            iVar33 = *piVar35 * 0x30 + iVar34;
            iVar42 = *(int *)(iVar33 + (10 - (uint)(*(float *)(iVar33 + 0x28) == fVar41)) * 4) *
                     0x30 + iVar34;
            if (*(int *)(iVar33 + 0x20) == 0) {
              *(int *)(iVar34 + (int)fVar24 * 0x30) = piVar44[3];
              piVar44[3] = (int)fVar24;
              piVar44[6] = (iVar42 - *piVar44) / 0x30;
              *(undefined4 *)(iVar42 + 0x20) = 0;
            }
            else {
              *(undefined4 *)(iVar42 + 0x20) = *(undefined4 *)(iVar33 + 0x20);
              *(int *)(*piVar44 + 0x24 +
                      ((uint)(*(int *)(*piVar44 + 0x28 + *(int *)(iVar33 + 0x20) * 0x30) == *piVar35
                             ) + *(int *)(iVar33 + 0x20) * 0xc) * 4) = (iVar42 - *piVar44) / 0x30;
              iVar34 = *piVar35;
              *(int *)(*piVar44 + iVar34 * 0x30) = piVar44[3];
              iVar33 = *piVar44;
              piVar44[3] = iVar34;
              iVar34 = *(int *)(iVar42 + 0x20) * 0x30 + iVar33;
              do {
                iVar42 = *(int *)(iVar34 + 0x20);
                iVar34 = ((iVar34 - iVar33) / 0x30) * 0x30;
                pfVar32 = (float *)(iVar34 + iVar33);
                iVar34 = *(int *)(iVar34 + 0x24 + iVar33) * 0x30;
                fVar24 = *(float *)(iVar34 + iVar33);
                iVar34 = iVar34 + iVar33;
                fVar25 = *(float *)((int)pfVar32[10] * 0x30 + iVar33);
                iVar33 = (int)pfVar32[10] * 0x30 + iVar33;
                if (fVar24 <= fVar25) {
                  fVar25 = fVar24;
                }
                fVar24 = *(float *)(iVar33 + 4);
                if (*(float *)(iVar34 + 4) <= *(float *)(iVar33 + 4)) {
                  fVar24 = *(float *)(iVar34 + 4);
                }
                fVar26 = *(float *)(iVar33 + 8);
                if (*(float *)(iVar34 + 8) <= *(float *)(iVar33 + 8)) {
                  fVar26 = *(float *)(iVar34 + 8);
                }
                fVar27 = *(float *)(iVar33 + 0xc);
                if (*(float *)(iVar34 + 0xc) <= *(float *)(iVar33 + 0xc)) {
                  fVar27 = *(float *)(iVar34 + 0xc);
                }
                fVar28 = *(float *)(iVar33 + 0x10);
                if (*(float *)(iVar33 + 0x10) < *(float *)(iVar34 + 0x10)) {
                  fVar28 = *(float *)(iVar34 + 0x10);
                }
                fVar29 = *(float *)(iVar33 + 0x14);
                if (*(float *)(iVar33 + 0x14) < *(float *)(iVar34 + 0x14)) {
                  fVar29 = *(float *)(iVar34 + 0x14);
                }
                fVar30 = *(float *)(iVar33 + 0x18);
                if (*(float *)(iVar33 + 0x18) < *(float *)(iVar34 + 0x18)) {
                  fVar30 = *(float *)(iVar34 + 0x18);
                }
                fVar31 = *(float *)(iVar33 + 0x1c);
                if (*(float *)(iVar33 + 0x1c) < *(float *)(iVar34 + 0x1c)) {
                  fVar31 = *(float *)(iVar34 + 0x1c);
                }
                *pfVar32 = fVar25;
                pfVar32[1] = fVar24;
                pfVar32[2] = fVar26;
                pfVar32[3] = fVar27;
                pfVar32[4] = fVar28;
                pfVar32[5] = fVar29;
                pfVar32[6] = fVar30;
                pfVar32[7] = fVar31;
                if (fVar19 < fVar24) {
                  bVar39 = 0;
                }
                else {
                  bVar39 = 2;
                }
                if (fVar20 < fVar26) {
                  bVar36 = 0;
                }
                else {
                  bVar36 = 4;
                }
                if (fVar29 < fVar22) {
                  bVar40 = 0;
                }
                else {
                  bVar40 = 2;
                }
                if (fVar30 < fVar23) {
                  bVar37 = 0;
                }
                else {
                  bVar37 = 4;
                }
                if (((byte)((bVar37 | bVar40 | fVar21 <= fVar28) &
                           (bVar36 | bVar39 | fVar25 <= fVar18)) == 7) || (iVar42 == 0)) break;
                iVar33 = *piVar44;
                iVar34 = iVar42 * 0x30 + iVar33;
              } while (iVar34 != 0);
            }
          }
          iVar34 = *piVar44;
          *(float *)(iVar34 + iVar43) = fVar5 + fVar10;
          *(float *)(iVar34 + 4 + iVar43) = fVar6 + fVar11;
          iVar34 = iVar34 + iVar43;
          *(float *)(iVar34 + 8) = fVar7 + fVar12;
          *(float *)(iVar34 + 0xc) = fVar8 + fVar13;
          *(float *)(iVar34 + 0x10) = fVar1 + fVar14;
          *(float *)(iVar34 + 0x14) = fVar2 + fVar15;
          *(float *)(iVar34 + 0x18) = fVar3 + fVar16;
          *(float *)(iVar34 + 0x1c) = fVar4 + fVar17;
          iVar34 = piVar44[6];
          fVar1 = *(float *)(*piVar44 + iVar43);
          iVar33 = *piVar44 + iVar43;
          fVar2 = *(float *)(iVar33 + 4);
          fVar3 = *(float *)(iVar33 + 8);
          fVar4 = *(float *)(iVar33 + 0xc);
          fVar5 = *(float *)(iVar33 + 0x10);
          fVar6 = *(float *)(iVar33 + 0x14);
          fVar7 = *(float *)(iVar33 + 0x18);
          fVar8 = *(float *)(iVar33 + 0x1c);
          if (iVar34 == 0) {
            piVar44[6] = (int)fVar41;
            *(undefined4 *)(iVar33 + 0x20) = 0;
          }
          else if ((piVar44[3] != 0) || (piVar35 = (int *)FUN_00a8a120(auStack_30,1), *piVar35 == 0)
                  ) {
            fVar10 = (float)piVar44[3];
            iVar33 = *piVar44;
            piVar44[3] = *(int *)(iVar33 + (int)fVar10 * 0x30);
            pfVar38 = (float *)(iVar34 * 0x30 + iVar33);
            pfVar32 = (float *)(iVar33 + (int)fVar10 * 0x30);
            if (pfVar38[9] != 0.0) {
              do {
                apfStack_54[0] = (float *)((int)pfVar38[9] * 0x30 + *piVar44);
                apfStack_54[1] = (float *)((int)pfVar38[10] * 0x30 + *piVar44);
                fVar11 = fVar1;
                if (*pfVar38 <= fVar1) {
                  fVar11 = *pfVar38;
                }
                *pfVar38 = fVar11;
                fVar11 = fVar2;
                if (pfVar38[1] <= fVar2) {
                  fVar11 = pfVar38[1];
                }
                pfVar38[1] = fVar11;
                fVar11 = fVar3;
                if (pfVar38[2] <= fVar3) {
                  fVar11 = pfVar38[2];
                }
                pfVar38[2] = fVar11;
                fVar11 = fVar4;
                if (pfVar38[3] <= fVar4) {
                  fVar11 = pfVar38[3];
                }
                pfVar38[3] = fVar11;
                fVar11 = fVar5;
                if (fVar5 < pfVar38[4]) {
                  fVar11 = pfVar38[4];
                }
                pfVar38[4] = fVar11;
                fVar11 = fVar6;
                if (fVar6 < pfVar38[5]) {
                  fVar11 = pfVar38[5];
                }
                pfVar38[5] = fVar11;
                fVar11 = fVar7;
                if (fVar7 < pfVar38[6]) {
                  fVar11 = pfVar38[6];
                }
                pfVar38[6] = fVar11;
                fVar11 = fVar8;
                if (fVar8 < pfVar38[7]) {
                  fVar11 = pfVar38[7];
                }
                pfVar38[7] = fVar11;
                fStack_24 = apfStack_54[0][2] + apfStack_54[0][6];
                fStack_4c = *apfStack_54[1] + apfStack_54[1][4];
                fStack_48 = apfStack_54[1][1] + apfStack_54[1][5];
                fVar11 = (*apfStack_54[0] + apfStack_54[0][4]) - (fVar1 + fVar5);
                fVar16 = (apfStack_54[0][1] + apfStack_54[0][5]) - (fVar2 + fVar6);
                fVar13 = fStack_24 - (fVar3 + fVar7);
                fVar14 = fStack_4c - (fVar1 + fVar5);
                fVar15 = fStack_48 - (fVar2 + fVar6);
                fVar12 = (apfStack_54[1][2] + apfStack_54[1][6]) - (fVar3 + fVar7);
                pfVar38 = apfStack_54
                          [(fVar15 * fVar15 + fVar14 * fVar14 + fVar12 * fVar12) *
                           ((apfStack_54[1][5] - apfStack_54[1][1]) + (fVar6 - fVar2) +
                            (apfStack_54[1][4] - *apfStack_54[1]) + (fVar5 - fVar1) +
                           (apfStack_54[1][6] - apfStack_54[1][2]) + (fVar7 - fVar3)) <
                           ((apfStack_54[0][5] - apfStack_54[0][1]) + (fVar6 - fVar2) +
                            (apfStack_54[0][4] - *apfStack_54[0]) + (fVar5 - fVar1) +
                           (apfStack_54[0][6] - apfStack_54[0][2]) + (fVar7 - fVar3)) *
                           (fVar13 * fVar13 + fVar11 * fVar11 + fVar16 * fVar16)];
              } while (pfVar38[9] != 0.0);
            }
            if (pfVar38[8] == 0.0) {
              piVar44[6] = (int)fVar10;
            }
            else {
              iVar34 = *piVar44;
              *(float *)(iVar34 + 0x24 +
                        ((uint)(*(int *)(iVar34 + 0x28 + (int)pfVar38[8] * 0x30) ==
                               ((int)pfVar38 - iVar34) / 0x30) + (int)pfVar38[8] * 0xc) * 4) =
                   fVar10;
            }
            pfVar32[8] = pfVar38[8];
            pfVar32[9] = (float)(((int)pfVar38 - *piVar44) / 0x30);
            pfVar32[10] = fVar41;
            pfVar38[8] = fVar10;
            *(float *)(*piVar44 + 0x20 + iVar43) = fVar10;
            fVar41 = pfVar38[1];
            fVar10 = pfVar38[2];
            fVar11 = pfVar38[3];
            fVar12 = pfVar38[4];
            fVar13 = pfVar38[5];
            fVar14 = pfVar38[6];
            fVar15 = pfVar38[7];
            if (*pfVar38 <= fVar1) {
              fVar1 = *pfVar38;
            }
            *pfVar32 = fVar1;
            if (fVar41 <= fVar2) {
              fVar2 = fVar41;
            }
            pfVar32[1] = fVar2;
            if (fVar10 <= fVar3) {
              fVar3 = fVar10;
            }
            pfVar32[2] = fVar3;
            if (fVar11 <= fVar4) {
              fVar4 = fVar11;
            }
            pfVar32[3] = fVar4;
            if (fVar5 < fVar12) {
              fVar5 = fVar12;
            }
            pfVar32[4] = fVar5;
            if (fVar6 < fVar13) {
              fVar6 = fVar13;
            }
            pfVar32[5] = fVar6;
            if (fVar7 < fVar14) {
              fVar7 = fVar14;
            }
            pfVar32[6] = fVar7;
            if (fVar8 < fVar15) {
              fVar8 = fVar15;
            }
            pfVar32[7] = fVar8;
          }
          in_ECX = iStack_198;
        }
        iStack_17c = iStack_17c + 1;
      } while (iStack_17c < *(int *)(in_ECX + 0xc4));
    }
  }
  return;
}

