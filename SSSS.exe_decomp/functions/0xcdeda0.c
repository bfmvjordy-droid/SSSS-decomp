// rea decompile_all
// name: FUN_00cdeda0
// address: 0xcdeda0
// body: available
// range: 0xcdeda0-0xcdf6b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cdf1cc) */
/* WARNING: Removing unreachable block (ram,0x00cdf624) */

void FUN_00cdeda0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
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
  int *piVar21;
  uint uVar22;
  float *pfVar23;
  int in_ECX;
  float *pfVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  undefined4 *local_1a8;
  int local_1a4;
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
  
  local_1a4 = 0;
  if (0 < param_3) {
    local_1a8 = (undefined4 *)(param_2 + 0x18);
    do {
      iVar26 = *(int *)(param_1 + local_1a4 * 4);
      cVar6 = *(char *)(iVar26 + 4);
      if (cVar6 == '\x01') {
        iVar26 = *(char *)(iVar26 + 5) + iVar26;
        iVar26 = (1 < *(byte *)(*(char *)(iVar26 + 0x10) + 0xe8 + iVar26) - 4) + 2;
      }
      else if ((cVar6 == '\x02') || (cVar6 == '\x03')) {
        iVar26 = 1;
      }
      else {
        iVar26 = 2;
      }
      piVar25 = (int *)(in_ECX + 0xc0);
      if (*(uint *)(in_ECX + 0xc4) == (*(uint *)(in_ECX + 200) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar25,8);
      }
      puVar1 = (undefined4 *)(*piVar25 + *(int *)(in_ECX + 0xc4) * 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      puVar1 = (undefined4 *)(*piVar25 + *(int *)(in_ECX + 0xc4) * 8);
      *(int *)(in_ECX + 0xc4) = *(int *)(in_ECX + 0xc4) + 1;
      *puVar1 = *(undefined4 *)(param_1 + local_1a4 * 4);
      puVar1[1] = puVar1[1] ^ (iVar26 << 0x15 ^ puVar1[1]) & 0x1e00000U;
      uVar20 = puVar1[1];
      puVar1[1] = *(int *)*puVar1 << 0x19 | uVar20 & 0x1ffffff;
      iVar26 = *(int *)*puVar1;
      piVar25 = (int *)((((uVar20 & 0x1e00000) >> 0x15) + 1) * 0x20 + in_ECX);
      if ((short)piVar25[3] == 0) {
        FUN_00cea860(local_24,1);
      }
      uVar7 = *(ushort *)(piVar25 + 3);
      uVar20 = (uint)uVar7;
      iVar10 = *piVar25;
      *(undefined2 *)(piVar25 + 3) = *(undefined2 *)(uVar20 * 0x20 + iVar10);
      iVar27 = uVar20 * 0x20;
      *(undefined2 *)(iVar27 + 0x1c + iVar10) = 0;
      *(short *)(iVar27 + 0x1e + iVar10) = (short)iVar26;
      *(undefined4 *)(iVar27 + iVar10) = local_1a8[-6];
      *(undefined4 *)(iVar27 + 4 + iVar10) = local_1a8[-5];
      *(undefined4 *)(iVar27 + 8 + iVar10) = local_1a8[-4];
      puVar2 = (undefined4 *)(iVar27 + 0x10 + iVar10);
      *puVar2 = local_1a8[-2];
      puVar2[1] = local_1a8[-1];
      puVar2[2] = *local_1a8;
      uVar8 = *(ushort *)(piVar25 + 6);
      fVar3 = *(float *)(iVar27 + 0x10 + *piVar25);
      pfVar23 = (float *)(iVar27 + *piVar25);
      fVar11 = *pfVar23;
      fVar4 = pfVar23[5];
      fVar12 = pfVar23[1];
      fVar5 = pfVar23[6];
      fVar13 = pfVar23[2];
      if (uVar8 == 0) {
        *(ushort *)(piVar25 + 6) = uVar7;
        pfVar23[3] = 0.5;
      }
      else if (((short)piVar25[3] != 0) ||
              (piVar21 = (int *)FUN_00cea860(local_28,1), *piVar21 == 0)) {
        uVar9 = *(ushort *)(piVar25 + 3);
        uVar22 = (uint)uVar9;
        iVar26 = *piVar25;
        *(undefined2 *)(piVar25 + 3) = *(undefined2 *)(uVar22 * 0x20 + iVar26);
        pfVar24 = (float *)(uVar22 * 0x20 + iVar26);
        pfVar23 = (float *)((uint)uVar8 * 0x20 + iVar26);
        if (*(short *)(pfVar23 + 7) != 0) {
          do {
            local_78[0] = (float *)((uint)*(ushort *)(pfVar23 + 7) * 0x20 + *piVar25);
            local_78[1] = (float *)((uint)*(ushort *)((int)pfVar23 + 0x1e) * 0x20 + *piVar25);
            fVar14 = *pfVar23;
            if (fVar11 <= *pfVar23) {
              fVar14 = fVar11;
            }
            fVar15 = pfVar23[1];
            if (fVar12 <= pfVar23[1]) {
              fVar15 = fVar12;
            }
            fVar16 = pfVar23[2];
            if (fVar13 <= pfVar23[2]) {
              fVar16 = fVar13;
            }
            fVar17 = pfVar23[4];
            if (pfVar23[4] < fVar3) {
              fVar17 = fVar3;
            }
            fVar18 = pfVar23[5];
            if (pfVar23[5] < fVar4) {
              fVar18 = fVar4;
            }
            fVar19 = pfVar23[6];
            if (pfVar23[6] < fVar5) {
              fVar19 = fVar5;
            }
            *pfVar23 = fVar14;
            pfVar23[1] = fVar15;
            pfVar23[2] = fVar16;
            pfVar23[4] = fVar17;
            pfVar23[5] = fVar18;
            pfVar23[6] = fVar19;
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
            fVar18 = (local_70 + local_78[0][4]) - (fVar3 + fVar11);
            fVar15 = (local_6c + local_78[0][5]) - (fVar4 + fVar12);
            fVar19 = (local_68 + local_78[0][6]) - (fVar13 + fVar5);
            fVar17 = local_20 - (fVar3 + fVar11);
            fVar16 = local_1c - (fVar4 + fVar12);
            fVar14 = (local_48 + local_78[1][6]) - (fVar13 + fVar5);
            pfVar23 = local_78[(fVar16 * fVar16 + fVar17 * fVar17 + fVar14 * fVar14) *
                               ((local_78[1][5] - local_4c) + (fVar4 - fVar12) +
                                (local_78[1][4] - local_50) + (fVar3 - fVar11) +
                               (local_78[1][6] - local_48) + (fVar5 - fVar13)) <
                               ((local_78[0][5] - local_6c) + (fVar4 - fVar12) +
                                (local_78[0][4] - local_70) + (fVar3 - fVar11) +
                               (local_78[0][6] - local_68) + (fVar5 - fVar13)) *
                               (fVar19 * fVar19 + fVar18 * fVar18 + fVar15 * fVar15)];
          } while (*(short *)(pfVar23 + 7) != 0);
        }
        uVar8 = *(ushort *)(pfVar23 + 3);
        if (uVar8 == 0) {
          *(ushort *)(piVar25 + 6) = uVar9;
        }
        else {
          iVar26 = *piVar25;
          *(ushort *)
           (iVar26 + 0x1c +
           ((uint)(*(short *)((uint)uVar8 * 0x20 + 0x1e + iVar26) ==
                  (short)((int)pfVar23 - iVar26 >> 5)) + (uint)uVar8 * 0x10) * 2) = uVar9;
        }
        pfVar24[3] = (float)(*(ushort *)(pfVar23 + 3) | 0x3f000000);
        *(short *)(pfVar24 + 7) = (short)((int)pfVar23 - *piVar25 >> 5);
        *(ushort *)((int)pfVar24 + 0x1e) = uVar7;
        pfVar23[3] = (float)(uVar22 | 0x3f000000);
        *(uint *)(iVar27 + 0xc + *piVar25) = uVar22 | 0x3f000000;
        if (*pfVar23 <= fVar11) {
          fVar11 = *pfVar23;
        }
        if (pfVar23[1] <= fVar12) {
          fVar12 = pfVar23[1];
        }
        if (pfVar23[2] <= fVar13) {
          fVar13 = pfVar23[2];
        }
        if (fVar3 < pfVar23[4]) {
          fVar3 = pfVar23[4];
        }
        if (fVar4 < pfVar23[5]) {
          fVar4 = pfVar23[5];
        }
        if (fVar5 < pfVar23[6]) {
          fVar5 = pfVar23[6];
        }
        *pfVar24 = fVar11;
        pfVar24[1] = fVar12;
        pfVar24[2] = fVar13;
        pfVar24[4] = fVar3;
        pfVar24[5] = fVar4;
        pfVar24[6] = fVar5;
      }
      piVar25[4] = piVar25[4] + 1;
      local_1a8 = local_1a8 + 8;
      puVar1[1] = puVar1[1] ^ (puVar1[1] ^ uVar20) & 0x1fffff;
      local_1a4 = local_1a4 + 1;
    } while (local_1a4 < param_3);
  }
  return;
}

