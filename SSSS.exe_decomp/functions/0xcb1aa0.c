// rea decompile_all
// name: FUN_00cb1aa0
// address: 0xcb1aa0
// body: available
// range: 0xcb1aa0-0xcb1ad6 inclusive
// range: 0xcb1ae0-0xcb23a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cb1aa0(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int *piVar22;
  int in_ECX;
  float *pfVar23;
  float *pfVar24;
  int iVar25;
  int local_19c;
  float *local_48 [2];
  float local_40;
  float local_3c;
  undefined1 local_28 [4];
  undefined1 local_24 [12];
  float local_18;
  
  piVar1 = (int *)(in_ECX + 0xa0);
  local_19c = 0;
  if (0 < param_1) {
    do {
      uVar3 = *(uint *)(in_ECX + 0xd0);
      piVar22 = (int *)(in_ECX + 0xcc);
      if (*(uint *)(in_ECX + 0xd0) == (*(uint *)(in_ECX + 0xd4) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar22,8);
      }
      puVar2 = (undefined4 *)(*piVar22 + *(int *)(in_ECX + 0xd0) * 8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
      }
      puVar2 = (undefined4 *)(*piVar22 + *(int *)(in_ECX + 0xd0) * 8);
      *(int *)(in_ECX + 0xd0) = *(int *)(in_ECX + 0xd0) + 1;
      *puVar2 = *(undefined4 *)(param_2 + local_19c * 4);
      puVar2[1] = puVar2[1] & 0x1fffff | uVar3 << 0x19 | 0x800000;
      if (*(int *)(in_ECX + 0xac) == 0) {
        FUN_00a8a120(local_24,1);
      }
      fVar4 = *(float *)(in_ECX + 0xac);
      iVar5 = *piVar1;
      iVar25 = (int)fVar4 * 0x30;
      *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar5 + iVar25);
      *(undefined4 *)(iVar25 + 0x24 + iVar5) = 0;
      *(uint *)(iVar25 + 0x28 + iVar5) = uVar3;
      *(undefined4 *)(iVar25 + iVar5) = *param_3;
      *(undefined4 *)(iVar25 + 4 + iVar5) = param_3[1];
      *(undefined4 *)(iVar25 + 8 + iVar5) = param_3[2];
      *(undefined4 *)(iVar25 + 0xc + iVar5) = param_3[3];
      *(undefined4 *)(iVar25 + 0x10 + iVar5) = param_3[4];
      *(undefined4 *)(iVar25 + 0x14 + iVar5) = param_3[5];
      iVar5 = iVar25 + 0x10 + iVar5;
      *(undefined4 *)(iVar5 + 8) = param_3[6];
      *(undefined4 *)(iVar5 + 0xc) = param_3[7];
      iVar5 = *(int *)(in_ECX + 0xb8);
      pfVar23 = (float *)(iVar25 + *piVar1);
      fVar6 = *pfVar23;
      fVar7 = pfVar23[1];
      fVar8 = pfVar23[2];
      fVar9 = pfVar23[3];
      fVar10 = pfVar23[4];
      fVar11 = pfVar23[5];
      fVar12 = pfVar23[6];
      fVar13 = pfVar23[7];
      if (iVar5 == 0) {
        *(float *)(in_ECX + 0xb8) = fVar4;
        pfVar23[8] = 0.0;
      }
      else if ((*(int *)(in_ECX + 0xac) != 0) ||
              (piVar22 = (int *)FUN_00a8a120(local_28,1), *piVar22 == 0)) {
        fVar14 = *(float *)(in_ECX + 0xac);
        iVar15 = *piVar1;
        *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar15 + (int)fVar14 * 0x30);
        pfVar24 = (float *)((int)fVar14 * 0x30 + iVar15);
        pfVar23 = (float *)(iVar5 * 0x30 + iVar15);
        if (pfVar23[9] != 0.0) {
          do {
            local_48[0] = (float *)((int)pfVar23[9] * 0x30 + *piVar1);
            local_48[1] = (float *)((int)pfVar23[10] * 0x30 + *piVar1);
            fVar16 = fVar6;
            if (*pfVar23 <= fVar6) {
              fVar16 = *pfVar23;
            }
            *pfVar23 = fVar16;
            fVar16 = fVar7;
            if (pfVar23[1] <= fVar7) {
              fVar16 = pfVar23[1];
            }
            pfVar23[1] = fVar16;
            fVar16 = fVar8;
            if (pfVar23[2] <= fVar8) {
              fVar16 = pfVar23[2];
            }
            pfVar23[2] = fVar16;
            fVar16 = fVar9;
            if (pfVar23[3] <= fVar9) {
              fVar16 = pfVar23[3];
            }
            pfVar23[3] = fVar16;
            fVar16 = fVar10;
            if (fVar10 < pfVar23[4]) {
              fVar16 = pfVar23[4];
            }
            pfVar23[4] = fVar16;
            fVar16 = fVar11;
            if (fVar11 < pfVar23[5]) {
              fVar16 = pfVar23[5];
            }
            pfVar23[5] = fVar16;
            fVar16 = fVar12;
            if (fVar12 < pfVar23[6]) {
              fVar16 = pfVar23[6];
            }
            pfVar23[6] = fVar16;
            fVar16 = fVar13;
            if (fVar13 < pfVar23[7]) {
              fVar16 = pfVar23[7];
            }
            pfVar23[7] = fVar16;
            local_18 = local_48[0][6] + local_48[0][2];
            local_40 = *local_48[1] + local_48[1][4];
            local_3c = local_48[1][1] + local_48[1][5];
            fVar16 = (local_48[0][4] + *local_48[0]) - (fVar10 + fVar6);
            fVar21 = (local_48[0][5] + local_48[0][1]) - (fVar11 + fVar7);
            fVar18 = local_18 - (fVar12 + fVar8);
            fVar19 = local_40 - (fVar10 + fVar6);
            fVar20 = local_3c - (fVar11 + fVar7);
            fVar17 = (local_48[1][2] + local_48[1][6]) - (fVar12 + fVar8);
            pfVar23 = local_48[(fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17) *
                               ((fVar11 - fVar7) + (local_48[1][5] - local_48[1][1]) +
                                (fVar10 - fVar6) + (local_48[1][4] - *local_48[1]) +
                               (fVar12 - fVar8) + (local_48[1][6] - local_48[1][2])) <
                               ((fVar11 - fVar7) + (local_48[0][5] - local_48[0][1]) +
                                (fVar10 - fVar6) + (local_48[0][4] - *local_48[0]) +
                               (fVar12 - fVar8) + (local_48[0][6] - local_48[0][2])) *
                               (fVar18 * fVar18 + fVar16 * fVar16 + fVar21 * fVar21)];
          } while (pfVar23[9] != 0.0);
        }
        if (pfVar23[8] == 0.0) {
          *(float *)(in_ECX + 0xb8) = fVar14;
        }
        else {
          iVar5 = *piVar1;
          *(float *)(iVar5 + 0x24 +
                    ((uint)(*(int *)(iVar5 + 0x28 + (int)pfVar23[8] * 0x30) ==
                           ((int)pfVar23 - iVar5) / 0x30) + (int)pfVar23[8] * 0xc) * 4) = fVar14;
        }
        pfVar24[8] = pfVar23[8];
        pfVar24[9] = (float)(((int)pfVar23 - *piVar1) / 0x30);
        pfVar24[10] = fVar4;
        pfVar23[8] = fVar14;
        *(float *)(iVar25 + 0x20 + *piVar1) = fVar14;
        fVar14 = pfVar23[1];
        fVar16 = pfVar23[2];
        fVar17 = pfVar23[3];
        fVar18 = pfVar23[4];
        fVar19 = pfVar23[5];
        fVar20 = pfVar23[6];
        fVar21 = pfVar23[7];
        if (*pfVar23 <= fVar6) {
          fVar6 = *pfVar23;
        }
        *pfVar24 = fVar6;
        if (fVar14 <= fVar7) {
          fVar7 = fVar14;
        }
        pfVar24[1] = fVar7;
        if (fVar16 <= fVar8) {
          fVar8 = fVar16;
        }
        pfVar24[2] = fVar8;
        if (fVar17 <= fVar9) {
          fVar9 = fVar17;
        }
        pfVar24[3] = fVar9;
        if (fVar10 < fVar18) {
          fVar10 = fVar18;
        }
        pfVar24[4] = fVar10;
        if (fVar11 < fVar19) {
          fVar11 = fVar19;
        }
        pfVar24[5] = fVar11;
        if (fVar12 < fVar20) {
          fVar12 = fVar20;
        }
        pfVar24[6] = fVar12;
        if (fVar13 < fVar21) {
          fVar13 = fVar21;
        }
        pfVar24[7] = fVar13;
      }
      *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
      puVar2[1] = puVar2[1] ^ (puVar2[1] ^ (uint)fVar4) & 0x1fffff;
      *(uint *)*puVar2 = uVar3 | 0x80000000;
      local_19c = local_19c + 1;
      param_3 = param_3 + 8;
    } while (local_19c < param_1);
  }
  return;
}

