// rea decompile_all
// name: FUN_00cb5da0
// address: 0xcb5da0
// body: available
// range: 0xcb5da0-0xcb66e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb5da0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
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
  float fVar18;
  float fVar19;
  int iVar20;
  int *piVar21;
  float *pfVar22;
  int in_ECX;
  float *pfVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int local_1a4;
  undefined4 *local_1a0;
  float *local_48 [2];
  float local_40;
  float local_3c;
  undefined1 local_28 [4];
  undefined1 local_24 [12];
  float local_18;
  
  local_1a4 = 0;
  if (0 < param_3) {
    local_1a0 = param_2;
    do {
      iVar25 = *(int *)(param_1 + local_1a4 * 4);
      cVar2 = *(char *)(iVar25 + 4);
      if (cVar2 == '\x01') {
        iVar25 = *(char *)(iVar25 + 5) + iVar25;
        iVar25 = (1 < *(byte *)(*(char *)(iVar25 + 0x10) + 0xe8 + iVar25) - 4) + 2;
      }
      else if ((cVar2 == '\x02') || (cVar2 == '\x03')) {
        iVar25 = 1;
      }
      else {
        iVar25 = 2;
      }
      piVar24 = (int *)(in_ECX + 0xc0);
      if (*(uint *)(in_ECX + 0xc4) == (*(uint *)(in_ECX + 200) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar24,8);
      }
      puVar1 = (undefined4 *)(*piVar24 + *(int *)(in_ECX + 0xc4) * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      puVar1 = (undefined4 *)(*piVar24 + *(int *)(in_ECX + 0xc4) * 8);
      *(int *)(in_ECX + 0xc4) = *(int *)(in_ECX + 0xc4) + 1;
      *puVar1 = *(undefined4 *)(param_1 + local_1a4 * 4);
      puVar1[1] = puVar1[1] ^ (iVar25 << 0x15 ^ puVar1[1]) & 0x1e00000U;
      uVar3 = puVar1[1];
      puVar1[1] = *(int *)*puVar1 << 0x19 | uVar3 & 0x1ffffff;
      iVar25 = *(int *)*puVar1;
      piVar24 = (int *)((((uVar3 & 0x1e00000) >> 0x15) + 1) * 0x20 + in_ECX);
      if (piVar24[3] == 0) {
        FUN_00a8a120(local_24,1);
      }
      fVar4 = (float)piVar24[3];
      iVar20 = *piVar24;
      iVar26 = (int)fVar4 * 0x30;
      piVar24[3] = *(int *)(iVar20 + iVar26);
      *(int *)(iVar26 + 0x28 + iVar20) = iVar25;
      *(undefined4 *)(iVar26 + 0x24 + iVar20) = 0;
      *(undefined4 *)(iVar26 + iVar20) = *local_1a0;
      *(undefined4 *)(iVar26 + 4 + iVar20) = local_1a0[1];
      *(undefined4 *)(iVar26 + 8 + iVar20) = local_1a0[2];
      *(undefined4 *)(iVar26 + 0xc + iVar20) = local_1a0[3];
      *(undefined4 *)(iVar26 + 0x10 + iVar20) = local_1a0[4];
      *(undefined4 *)(iVar26 + 0x14 + iVar20) = local_1a0[5];
      iVar20 = iVar26 + 0x10 + iVar20;
      *(undefined4 *)(iVar20 + 8) = local_1a0[6];
      *(undefined4 *)(iVar20 + 0xc) = local_1a0[7];
      iVar25 = piVar24[6];
      fVar5 = *(float *)(*piVar24 + iVar26);
      iVar20 = *piVar24 + iVar26;
      fVar6 = *(float *)(iVar20 + 4);
      fVar7 = *(float *)(iVar20 + 8);
      fVar8 = *(float *)(iVar20 + 0xc);
      fVar9 = *(float *)(iVar20 + 0x10);
      fVar10 = *(float *)(iVar20 + 0x14);
      fVar11 = *(float *)(iVar20 + 0x18);
      fVar12 = *(float *)(iVar20 + 0x1c);
      if (iVar25 == 0) {
        piVar24[6] = (int)fVar4;
        *(undefined4 *)(iVar20 + 0x20) = 0;
      }
      else if ((piVar24[3] != 0) || (piVar21 = (int *)FUN_00a8a120(local_28,1), *piVar21 == 0)) {
        fVar13 = (float)piVar24[3];
        iVar20 = *piVar24;
        piVar24[3] = *(int *)(iVar20 + (int)fVar13 * 0x30);
        pfVar22 = (float *)((int)fVar13 * 0x30 + iVar20);
        pfVar23 = (float *)(iVar25 * 0x30 + iVar20);
        if (pfVar23[9] != 0.0) {
          do {
            local_48[0] = (float *)((int)pfVar23[9] * 0x30 + *piVar24);
            local_48[1] = (float *)((int)pfVar23[10] * 0x30 + *piVar24);
            fVar14 = fVar5;
            if (*pfVar23 <= fVar5) {
              fVar14 = *pfVar23;
            }
            *pfVar23 = fVar14;
            fVar14 = fVar6;
            if (pfVar23[1] <= fVar6) {
              fVar14 = pfVar23[1];
            }
            pfVar23[1] = fVar14;
            fVar14 = fVar7;
            if (pfVar23[2] <= fVar7) {
              fVar14 = pfVar23[2];
            }
            pfVar23[2] = fVar14;
            fVar14 = fVar8;
            if (pfVar23[3] <= fVar8) {
              fVar14 = pfVar23[3];
            }
            pfVar23[3] = fVar14;
            fVar14 = fVar9;
            if (fVar9 < pfVar23[4]) {
              fVar14 = pfVar23[4];
            }
            pfVar23[4] = fVar14;
            fVar14 = fVar10;
            if (fVar10 < pfVar23[5]) {
              fVar14 = pfVar23[5];
            }
            pfVar23[5] = fVar14;
            fVar14 = fVar11;
            if (fVar11 < pfVar23[6]) {
              fVar14 = pfVar23[6];
            }
            pfVar23[6] = fVar14;
            fVar14 = fVar12;
            if (fVar12 < pfVar23[7]) {
              fVar14 = pfVar23[7];
            }
            pfVar23[7] = fVar14;
            local_18 = local_48[0][6] + local_48[0][2];
            local_40 = *local_48[1] + local_48[1][4];
            local_3c = local_48[1][1] + local_48[1][5];
            fVar14 = (local_48[0][4] + *local_48[0]) - (fVar9 + fVar5);
            fVar19 = (local_48[0][5] + local_48[0][1]) - (fVar10 + fVar6);
            fVar16 = local_18 - (fVar11 + fVar7);
            fVar17 = local_40 - (fVar9 + fVar5);
            fVar18 = local_3c - (fVar10 + fVar6);
            fVar15 = (local_48[1][2] + local_48[1][6]) - (fVar11 + fVar7);
            pfVar23 = local_48[(fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15) *
                               ((fVar10 - fVar6) + (local_48[1][5] - local_48[1][1]) +
                                (fVar9 - fVar5) + (local_48[1][4] - *local_48[1]) +
                               (fVar11 - fVar7) + (local_48[1][6] - local_48[1][2])) <
                               ((fVar10 - fVar6) + (local_48[0][5] - local_48[0][1]) +
                                (fVar9 - fVar5) + (local_48[0][4] - *local_48[0]) +
                               (fVar11 - fVar7) + (local_48[0][6] - local_48[0][2])) *
                               (fVar16 * fVar16 + fVar14 * fVar14 + fVar19 * fVar19)];
          } while (pfVar23[9] != 0.0);
        }
        if (pfVar23[8] == 0.0) {
          piVar24[6] = (int)fVar13;
        }
        else {
          iVar25 = *piVar24;
          *(float *)(iVar25 + 0x24 +
                    ((uint)(*(int *)(iVar25 + 0x28 + (int)pfVar23[8] * 0x30) ==
                           ((int)pfVar23 - iVar25) / 0x30) + (int)pfVar23[8] * 0xc) * 4) = fVar13;
        }
        pfVar22[8] = pfVar23[8];
        pfVar22[9] = (float)(((int)pfVar23 - *piVar24) / 0x30);
        pfVar22[10] = fVar4;
        pfVar23[8] = fVar13;
        *(float *)(*piVar24 + 0x20 + iVar26) = fVar13;
        fVar13 = pfVar23[1];
        fVar14 = pfVar23[2];
        fVar15 = pfVar23[3];
        fVar16 = pfVar23[4];
        fVar17 = pfVar23[5];
        fVar18 = pfVar23[6];
        fVar19 = pfVar23[7];
        if (*pfVar23 <= fVar5) {
          fVar5 = *pfVar23;
        }
        *pfVar22 = fVar5;
        if (fVar13 <= fVar6) {
          fVar6 = fVar13;
        }
        pfVar22[1] = fVar6;
        if (fVar14 <= fVar7) {
          fVar7 = fVar14;
        }
        pfVar22[2] = fVar7;
        if (fVar15 <= fVar8) {
          fVar8 = fVar15;
        }
        pfVar22[3] = fVar8;
        if (fVar9 < fVar16) {
          fVar9 = fVar16;
        }
        pfVar22[4] = fVar9;
        if (fVar10 < fVar17) {
          fVar10 = fVar17;
        }
        pfVar22[5] = fVar10;
        if (fVar11 < fVar18) {
          fVar11 = fVar18;
        }
        pfVar22[6] = fVar11;
        if (fVar12 < fVar19) {
          fVar12 = fVar19;
        }
        pfVar22[7] = fVar12;
      }
      piVar24[4] = piVar24[4] + 1;
      local_1a0 = local_1a0 + 8;
      puVar1[1] = puVar1[1] ^ (puVar1[1] ^ (uint)fVar4) & 0x1fffff;
      local_1a4 = local_1a4 + 1;
    } while (local_1a4 < param_3);
  }
  return;
}

