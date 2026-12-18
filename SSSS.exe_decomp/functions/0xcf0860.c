// rea decompile_all
// name: FUN_00cf0860
// address: 0xcf0860
// body: available
// range: 0xcf0860-0xcf13ec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cf0f3e) */
/* WARNING: Removing unreachable block (ram,0x00cf0b7d) */
/* WARNING: Removing unreachable block (ram,0x00cf0c7f) */
/* WARNING: Removing unreachable block (ram,0x00cf1397) */

void FUN_00cf0860(ushort param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  int *in_ECX;
  int iVar16;
  float *pfVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  undefined1 local_158 [4];
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  ushort *local_144;
  float local_140;
  float local_13c;
  int local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float *local_58 [21];
  
  iVar11 = *in_ECX;
  iVar20 = (uint)param_1 * 0x20;
  local_d0 = *(float *)(iVar11 + iVar20);
  local_cc = *(float *)(iVar11 + 4 + iVar20);
  local_c0 = *(float *)(iVar11 + 0x10 + iVar20);
  local_c8 = *(float *)(iVar11 + 8 + iVar20);
  local_bc = *(float *)(iVar11 + 0x14 + iVar20);
  local_c4 = *(undefined4 *)(iVar11 + 0xc + iVar20);
  local_b8 = *(float *)(iVar11 + 0x18 + iVar20);
  if (param_1 == *(ushort *)(in_ECX + 6)) {
    *(undefined2 *)(in_ECX + 6) = 0;
  }
  else {
    local_144 = (ushort *)(iVar11 + 0xc + iVar20);
    iVar21 = (uint)*(ushort *)(iVar11 + 0xc + iVar20) * 0x20 + iVar11;
    iVar16 = (uint)*(ushort *)(iVar21 + (0xf - (uint)(*(ushort *)(iVar21 + 0x1e) == param_1)) * 2) *
             0x20 + iVar11;
    if (*(short *)(iVar21 + 0xc) == 0) {
      uVar1 = *(ushort *)(in_ECX + 6);
      *(short *)((uint)uVar1 * 0x20 + iVar11) = (short)in_ECX[3];
      *(ushort *)(in_ECX + 3) = uVar1;
      *(short *)(in_ECX + 6) = (short)(iVar16 - *in_ECX >> 5);
      *(undefined4 *)(iVar16 + 0xc) = 0x3f000000;
    }
    else {
      local_e4 = 0;
      local_e8 = 0;
      *(uint *)(iVar16 + 0xc) = *(ushort *)(iVar21 + 0xc) | 0x3f000000;
      *(short *)(*in_ECX + 0x1c +
                ((uint)(*(ushort *)((uint)*(ushort *)(iVar21 + 0xc) * 0x20 + 0x1e + *in_ECX) ==
                       *local_144) + (uint)*(ushort *)(iVar21 + 0xc) * 0x10) * 2) =
           (short)(iVar16 - *in_ECX >> 5);
      uVar1 = *local_144;
      *(short *)((uint)uVar1 * 0x20 + *in_ECX) = (short)in_ECX[3];
      iVar11 = *in_ECX;
      *(ushort *)(in_ECX + 3) = uVar1;
      iVar16 = (uint)*(ushort *)(iVar16 + 0xc) * 0x20 + iVar11;
      do {
        uVar1 = *(ushort *)(iVar16 + 0xc);
        iVar16 = (iVar16 - iVar11 >> 5 & 0xffffU) * 0x20;
        pfVar9 = (float *)(iVar16 + iVar11);
        iVar16 = (uint)*(ushort *)(iVar16 + 0x1c + iVar11) * 0x20;
        fVar3 = *(float *)(iVar16 + iVar11);
        iVar16 = iVar16 + iVar11;
        local_148 = *(float *)(iVar16 + 0x18);
        pfVar17 = (float *)((uint)*(ushort *)((int)pfVar9 + 0x1e) * 0x20 + iVar11);
        local_a0 = *pfVar17;
        local_90 = pfVar17[4];
        local_9c = pfVar17[1];
        local_8c = pfVar17[5];
        local_98 = pfVar17[2];
        local_14c = pfVar17[6];
        local_94 = pfVar17[3];
        local_84 = 0;
        local_130 = local_a0;
        if (fVar3 <= local_a0) {
          local_130 = fVar3;
        }
        local_12c = local_9c;
        if (*(float *)(iVar16 + 4) <= local_9c) {
          local_12c = *(float *)(iVar16 + 4);
        }
        local_154 = local_98;
        if (*(float *)(iVar16 + 8) <= local_98) {
          local_154 = *(float *)(iVar16 + 8);
        }
        local_124 = local_94;
        if (*(float *)(iVar16 + 0xc) <= local_94) {
          local_124 = *(float *)(iVar16 + 0xc);
        }
        local_150 = local_90;
        if (local_90 < *(float *)(iVar16 + 0x10)) {
          local_150 = *(float *)(iVar16 + 0x10);
        }
        local_13c = local_8c;
        if (local_8c < *(float *)(iVar16 + 0x14)) {
          local_13c = *(float *)(iVar16 + 0x14);
        }
        local_140 = local_14c;
        if (local_14c < local_148) {
          local_140 = local_148;
        }
        local_144 = (ushort *)0x0;
        *pfVar9 = local_130;
        pfVar9[1] = local_12c;
        pfVar9[2] = local_154;
        pfVar9[4] = local_150;
        pfVar9[5] = local_13c;
        pfVar9[6] = local_140;
        if (local_cc < local_12c) {
          bVar18 = 0;
        }
        else {
          bVar18 = 2;
        }
        if (local_c8 < local_154) {
          bVar14 = 0;
        }
        else {
          bVar14 = 4;
        }
        if (local_13c < local_bc) {
          bVar19 = 0;
        }
        else {
          bVar19 = 2;
        }
        if (local_140 < local_b8) {
          bVar15 = 0;
        }
        else {
          bVar15 = 4;
        }
        local_128 = local_154;
        local_120 = local_150;
        local_11c = local_13c;
        local_118 = local_140;
        local_88 = local_14c;
        if (((byte)((bVar15 | bVar19 | local_c0 <= local_150) &
                   (bVar14 | bVar18 | local_130 <= local_d0)) == 7) || (uVar1 == 0)) break;
        iVar11 = *in_ECX;
        iVar16 = (uint)uVar1 * 0x20 + iVar11;
      } while (iVar16 != 0);
    }
  }
  puVar10 = (undefined4 *)(*in_ECX + iVar20);
  *puVar10 = *param_2;
  puVar10[1] = param_2[1];
  puVar10[2] = param_2[2];
  puVar10[4] = param_2[4];
  puVar10[5] = param_2[5];
  puVar10[6] = param_2[6];
  iVar11 = *in_ECX;
  local_100 = *(float *)(iVar11 + 0x10 + iVar20);
  local_110 = *(float *)(iVar11 + iVar20);
  uVar1 = *(ushort *)(in_ECX + 6);
  local_fc = *(float *)(iVar11 + 0x14 + iVar20);
  iVar11 = iVar11 + iVar20;
  local_10c = *(float *)(iVar11 + 4);
  local_f8 = *(float *)(iVar11 + 0x18);
  local_108 = *(float *)(iVar11 + 8);
  local_104 = *(undefined4 *)(iVar11 + 0xc);
  local_f4 = 0;
  if (uVar1 == 0) {
    *(ushort *)(in_ECX + 6) = param_1;
    *(undefined4 *)(iVar11 + 0xc) = 0x3f000000;
  }
  else {
    local_138 = iVar20;
    if (((short)in_ECX[3] != 0) || (piVar12 = (int *)FUN_00cea860(local_158,1), *piVar12 == 0)) {
      uVar2 = *(ushort *)(in_ECX + 3);
      uVar13 = (uint)uVar2;
      iVar11 = *in_ECX;
      *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(uVar13 * 0x20 + iVar11);
      pfVar17 = (float *)(uVar13 * 0x20 + iVar11);
      pfVar9 = (float *)((uint)uVar1 * 0x20 + iVar11);
      if (*(short *)(pfVar9 + 7) != 0) {
        do {
          local_58[0] = (float *)((uint)*(ushort *)(pfVar9 + 7) * 0x20 + *in_ECX);
          local_58[1] = (float *)((uint)*(ushort *)((int)pfVar9 + 0x1e) * 0x20 + *in_ECX);
          fVar3 = *pfVar9;
          if (local_110 <= *pfVar9) {
            fVar3 = local_110;
          }
          fVar4 = pfVar9[1];
          if (local_10c <= pfVar9[1]) {
            fVar4 = local_10c;
          }
          fVar5 = pfVar9[2];
          if (local_108 <= pfVar9[2]) {
            fVar5 = local_108;
          }
          fVar6 = pfVar9[4];
          if (pfVar9[4] < local_100) {
            fVar6 = local_100;
          }
          fVar7 = pfVar9[5];
          if (pfVar9[5] < local_fc) {
            fVar7 = local_fc;
          }
          fVar8 = pfVar9[6];
          if (pfVar9[6] < local_f8) {
            fVar8 = local_f8;
          }
          *pfVar9 = fVar3;
          pfVar9[1] = fVar4;
          pfVar9[2] = fVar5;
          pfVar9[4] = fVar6;
          pfVar9[5] = fVar7;
          pfVar9[6] = fVar8;
          fVar7 = (*local_58[0] + local_58[0][4]) - (local_110 + local_100);
          fVar4 = (local_58[0][1] + local_58[0][5]) - (local_10c + local_fc);
          fVar8 = (local_58[0][2] + local_58[0][6]) - (local_108 + local_f8);
          fVar6 = (*local_58[1] + local_58[1][4]) - (local_110 + local_100);
          fVar5 = (local_58[1][1] + local_58[1][5]) - (local_10c + local_fc);
          fVar3 = (local_58[1][2] + local_58[1][6]) - (local_108 + local_f8);
          pfVar9 = local_58[(fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3) *
                            ((local_58[1][5] - local_58[1][1]) + (local_fc - local_10c) +
                             (local_58[1][4] - *local_58[1]) + (local_100 - local_110) +
                            (local_58[1][6] - local_58[1][2]) + (local_f8 - local_108)) <
                            ((local_58[0][5] - local_58[0][1]) + (local_fc - local_10c) +
                             (local_58[0][4] - *local_58[0]) + (local_100 - local_110) +
                            (local_58[0][6] - local_58[0][2]) + (local_f8 - local_108)) *
                            (fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4)];
        } while (*(short *)(pfVar9 + 7) != 0);
        iVar20 = local_138;
      }
      uVar1 = *(ushort *)(pfVar9 + 3);
      if (uVar1 == 0) {
        *(ushort *)(in_ECX + 6) = uVar2;
      }
      else {
        iVar11 = *in_ECX;
        *(ushort *)
         (iVar11 + 0x1c +
         ((uint)(*(short *)((uint)uVar1 * 0x20 + 0x1e + iVar11) ==
                (short)((int)pfVar9 - iVar11 >> 5)) + (uint)uVar1 * 0x10) * 2) = uVar2;
        iVar20 = local_138;
      }
      pfVar17[3] = (float)(*(ushort *)(pfVar9 + 3) | 0x3f000000);
      *(short *)(pfVar17 + 7) = (short)((int)pfVar9 - *in_ECX >> 5);
      *(ushort *)((int)pfVar17 + 0x1e) = param_1;
      pfVar9[3] = (float)(uVar13 | 0x3f000000);
      *(uint *)(iVar20 + 0xc + *in_ECX) = uVar13 | 0x3f000000;
      if (*pfVar9 <= local_110) {
        local_110 = *pfVar9;
      }
      if (pfVar9[1] <= local_10c) {
        local_10c = pfVar9[1];
      }
      if (pfVar9[2] <= local_108) {
        local_108 = pfVar9[2];
      }
      if (local_100 < pfVar9[4]) {
        local_100 = pfVar9[4];
      }
      if (local_fc < pfVar9[5]) {
        local_fc = pfVar9[5];
      }
      if (local_f8 < pfVar9[6]) {
        local_f8 = pfVar9[6];
      }
      *pfVar17 = local_110;
      pfVar17[1] = local_10c;
      pfVar17[2] = local_108;
      pfVar17[4] = local_100;
      pfVar17[5] = local_fc;
      pfVar17[6] = local_f8;
      return;
    }
  }
  return;
}

