// rea decompile_all
// name: FUN_00cda610
// address: 0xcda610
// body: available
// range: 0xcda610-0xcda649 inclusive
// range: 0xcda650-0xcdaed7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cda9e8) */
/* WARNING: Removing unreachable block (ram,0x00cdae3b) */

void FUN_00cda610(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
  float *pfVar24;
  int in_ECX;
  float *pfVar25;
  int iVar26;
  undefined2 local_1b4;
  int local_1ac;
  undefined4 *local_19c;
  float *local_78 [2];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  
  piVar1 = (int *)(in_ECX + 0xa0);
  local_1ac = 0;
  if (0 < param_1) {
    local_19c = (undefined4 *)(param_3 + 0x18);
    do {
      uVar10 = *(uint *)(in_ECX + 0xd0);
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
      *puVar2 = *(undefined4 *)(param_2 + local_1ac * 4);
      puVar2[1] = puVar2[1] & 0x1fffff | uVar10 << 0x19 | 0x800000;
      if (*(short *)(in_ECX + 0xac) == 0) {
        FUN_00cea860(local_28,1);
      }
      uVar7 = *(ushort *)(in_ECX + 0xac);
      uVar20 = (uint)uVar7;
      iVar21 = *piVar1;
      *(undefined2 *)(in_ECX + 0xac) = *(undefined2 *)(uVar20 * 0x20 + iVar21);
      local_1b4 = (undefined2)uVar10;
      iVar26 = uVar20 * 0x20;
      *(undefined2 *)(iVar26 + 0x1c + iVar21) = 0;
      *(undefined2 *)(iVar26 + 0x1e + iVar21) = local_1b4;
      *(undefined4 *)(iVar26 + iVar21) = local_19c[-6];
      *(undefined4 *)(iVar26 + 4 + iVar21) = local_19c[-5];
      *(undefined4 *)(iVar26 + 8 + iVar21) = local_19c[-4];
      puVar3 = (undefined4 *)(iVar26 + 0x10 + iVar21);
      *puVar3 = local_19c[-2];
      puVar3[1] = local_19c[-1];
      puVar3[2] = *local_19c;
      iVar21 = *piVar1;
      fVar4 = *(float *)(iVar21 + 0x10 + iVar26);
      fVar11 = *(float *)(iVar21 + iVar26);
      uVar8 = *(ushort *)(in_ECX + 0xb8);
      fVar5 = *(float *)(iVar21 + 0x14 + iVar26);
      iVar21 = iVar21 + iVar26;
      fVar12 = *(float *)(iVar21 + 4);
      fVar6 = *(float *)(iVar21 + 0x18);
      fVar13 = *(float *)(iVar21 + 8);
      if (uVar8 == 0) {
        *(ushort *)(in_ECX + 0xb8) = uVar7;
        *(undefined4 *)(iVar21 + 0xc) = 0x3f000000;
      }
      else if ((*(short *)(in_ECX + 0xac) != 0) ||
              (piVar22 = (int *)FUN_00cea860(local_24,1), *piVar22 == 0)) {
        uVar9 = *(ushort *)(in_ECX + 0xac);
        uVar23 = (uint)uVar9;
        iVar21 = *piVar1;
        *(undefined2 *)(in_ECX + 0xac) = *(undefined2 *)(uVar23 * 0x20 + iVar21);
        pfVar25 = (float *)(uVar23 * 0x20 + iVar21);
        pfVar24 = (float *)((uint)uVar8 * 0x20 + iVar21);
        if (*(short *)(pfVar24 + 7) != 0) {
          do {
            local_78[0] = (float *)((uint)*(ushort *)(pfVar24 + 7) * 0x20 + *piVar1);
            local_78[1] = (float *)((uint)*(ushort *)((int)pfVar24 + 0x1e) * 0x20 + *piVar1);
            fVar14 = *pfVar24;
            if (fVar11 <= *pfVar24) {
              fVar14 = fVar11;
            }
            fVar15 = pfVar24[1];
            if (fVar12 <= pfVar24[1]) {
              fVar15 = fVar12;
            }
            fVar16 = pfVar24[2];
            if (fVar13 <= pfVar24[2]) {
              fVar16 = fVar13;
            }
            fVar17 = pfVar24[4];
            if (pfVar24[4] < fVar4) {
              fVar17 = fVar4;
            }
            fVar18 = pfVar24[5];
            if (pfVar24[5] < fVar5) {
              fVar18 = fVar5;
            }
            fVar19 = pfVar24[6];
            if (pfVar24[6] < fVar6) {
              fVar19 = fVar6;
            }
            *pfVar24 = fVar14;
            pfVar24[1] = fVar15;
            pfVar24[2] = fVar16;
            pfVar24[4] = fVar17;
            pfVar24[5] = fVar18;
            pfVar24[6] = fVar19;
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
            fVar18 = (local_78[0][4] + local_70) - (fVar4 + fVar11);
            fVar15 = (local_78[0][5] + local_6c) - (fVar5 + fVar12);
            fVar19 = (local_78[0][6] + local_68) - (fVar6 + fVar13);
            fVar17 = local_20 - (fVar4 + fVar11);
            fVar16 = local_1c - (fVar5 + fVar12);
            fVar14 = (local_48 + local_78[1][6]) - (fVar6 + fVar13);
            pfVar24 = local_78[(fVar16 * fVar16 + fVar17 * fVar17 + fVar14 * fVar14) *
                               ((fVar5 - fVar12) + (local_78[1][5] - local_4c) +
                                (fVar4 - fVar11) + (local_78[1][4] - local_50) +
                               (fVar6 - fVar13) + (local_78[1][6] - local_48)) <
                               ((fVar5 - fVar12) + (local_78[0][5] - local_6c) +
                                (fVar4 - fVar11) + (local_78[0][4] - local_70) +
                               (fVar6 - fVar13) + (local_78[0][6] - local_68)) *
                               (fVar19 * fVar19 + fVar18 * fVar18 + fVar15 * fVar15)];
          } while (*(short *)(pfVar24 + 7) != 0);
        }
        uVar8 = *(ushort *)(pfVar24 + 3);
        if (uVar8 == 0) {
          *(ushort *)(in_ECX + 0xb8) = uVar9;
        }
        else {
          iVar21 = *piVar1;
          *(ushort *)
           (iVar21 + 0x1c +
           ((uint)(*(short *)((uint)uVar8 * 0x20 + 0x1e + iVar21) ==
                  (short)((int)pfVar24 - iVar21 >> 5)) + (uint)uVar8 * 0x10) * 2) = uVar9;
        }
        pfVar25[3] = (float)(*(ushort *)(pfVar24 + 3) | 0x3f000000);
        *(short *)(pfVar25 + 7) = (short)((int)pfVar24 - *piVar1 >> 5);
        *(ushort *)((int)pfVar25 + 0x1e) = uVar7;
        pfVar24[3] = (float)(uVar23 | 0x3f000000);
        *(uint *)(iVar26 + 0xc + *piVar1) = uVar23 | 0x3f000000;
        if (*pfVar24 <= fVar11) {
          fVar11 = *pfVar24;
        }
        if (pfVar24[1] <= fVar12) {
          fVar12 = pfVar24[1];
        }
        if (pfVar24[2] <= fVar13) {
          fVar13 = pfVar24[2];
        }
        if (fVar4 < pfVar24[4]) {
          fVar4 = pfVar24[4];
        }
        if (fVar5 < pfVar24[5]) {
          fVar5 = pfVar24[5];
        }
        if (fVar6 < pfVar24[6]) {
          fVar6 = pfVar24[6];
        }
        *pfVar25 = fVar11;
        pfVar25[1] = fVar12;
        pfVar25[2] = fVar13;
        pfVar25[4] = fVar4;
        pfVar25[5] = fVar5;
        pfVar25[6] = fVar6;
      }
      *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
      puVar2[1] = puVar2[1] ^ (puVar2[1] ^ uVar20) & 0x1fffff;
      *(uint *)*puVar2 = uVar10 | 0x80000000;
      local_1ac = local_1ac + 1;
      local_19c = local_19c + 8;
    } while (local_1ac < param_1);
  }
  return;
}

