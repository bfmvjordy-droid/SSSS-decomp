// rea decompile_all
// name: FUN_00cf13f0
// address: 0xcf13f0
// body: available
// range: 0xcf13f0-0xcf1f35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00cf1ac4) */
/* WARNING: Removing unreachable block (ram,0x00cf16c6) */
/* WARNING: Removing unreachable block (ram,0x00cf1edc) */

void FUN_00cf13f0(ushort param_1,float *param_2)

{
  ushort uVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  int *piVar12;
  int *in_ECX;
  int iVar13;
  float *pfVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  undefined1 local_148 [4];
  float local_144;
  uint local_140;
  float local_13c;
  uint local_138;
  float local_134;
  uint local_130;
  float local_12c;
  undefined4 local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_dc;
  undefined4 local_d8;
  uint local_d4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float *local_68 [25];
  
  if (param_1 == *(ushort *)(in_ECX + 6)) {
    *(undefined2 *)(in_ECX + 6) = 0;
  }
  else {
    iVar17 = *in_ECX;
    iVar13 = (uint)param_1 * 0x20 + iVar17;
    iVar16 = (uint)*(ushort *)((uint)param_1 * 0x20 + 0xc + iVar17) * 0x20 + iVar17;
    iVar9 = (uint)*(ushort *)(iVar16 + (0xf - (uint)(*(ushort *)(iVar16 + 0x1e) == param_1)) * 2) *
            0x20 + iVar17;
    if (*(short *)(iVar16 + 0xc) == 0) {
      uVar1 = *(ushort *)(in_ECX + 6);
      *(short *)((uint)uVar1 * 0x20 + iVar17) = (short)in_ECX[3];
      *(ushort *)(in_ECX + 3) = uVar1;
      *(short *)(in_ECX + 6) = (short)(iVar9 - *in_ECX >> 5);
      *(undefined4 *)(iVar9 + 0xc) = 0x3f000000;
    }
    else {
      local_d8 = 0;
      local_dc = 0;
      *(uint *)(iVar9 + 0xc) = *(ushort *)(iVar16 + 0xc) | 0x3f000000;
      *(short *)(*in_ECX + 0x1c +
                ((uint)(*(short *)((uint)*(ushort *)(iVar16 + 0xc) * 0x20 + 0x1e + *in_ECX) ==
                       *(short *)(iVar13 + 0xc)) + (uint)*(ushort *)(iVar16 + 0xc) * 0x10) * 2) =
           (short)(iVar9 - *in_ECX >> 5);
      uVar1 = *(ushort *)(iVar13 + 0xc);
      *(short *)((uint)uVar1 * 0x20 + *in_ECX) = (short)in_ECX[3];
      iVar17 = *in_ECX;
      *(ushort *)(in_ECX + 3) = uVar1;
      iVar9 = (uint)*(ushort *)(iVar9 + 0xc) * 0x20 + iVar17;
      do {
        uVar1 = *(ushort *)(iVar9 + 0xc);
        local_d4 = (uint)uVar1;
        local_138 = iVar9 - iVar17 >> 5 & 0xffff;
        pfVar10 = (float *)(local_138 * 0x20 + iVar17);
        iVar9 = (uint)*(ushort *)(local_138 * 0x20 + 0x1c + iVar17) * 0x20;
        fVar3 = *(float *)(iVar9 + iVar17);
        iVar9 = iVar9 + iVar17;
        pfVar14 = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + iVar17);
        local_b0 = *pfVar14;
        local_a0 = pfVar14[4];
        local_ac = pfVar14[1];
        local_9c = pfVar14[5];
        local_a8 = pfVar14[2];
        local_98 = pfVar14[6];
        local_a4 = pfVar14[3];
        local_94 = 0;
        local_120 = local_b0;
        if (fVar3 <= local_b0) {
          local_120 = fVar3;
        }
        local_11c = local_ac;
        if (*(float *)(iVar9 + 4) <= local_ac) {
          local_11c = *(float *)(iVar9 + 4);
        }
        local_13c = local_a8;
        if (*(float *)(iVar9 + 8) <= local_a8) {
          local_13c = *(float *)(iVar9 + 8);
        }
        local_144 = local_a4;
        if (*(float *)(iVar9 + 0xc) <= local_a4) {
          local_144 = *(float *)(iVar9 + 0xc);
        }
        local_134 = local_a0;
        if (local_a0 < *(float *)(iVar9 + 0x10)) {
          local_134 = *(float *)(iVar9 + 0x10);
        }
        local_12c = local_9c;
        if (local_9c < *(float *)(iVar9 + 0x14)) {
          local_12c = *(float *)(iVar9 + 0x14);
        }
        local_108 = local_98;
        if (local_98 < *(float *)(iVar9 + 0x18)) {
          local_108 = *(float *)(iVar9 + 0x18);
        }
        local_128 = 0;
        *pfVar10 = local_120;
        pfVar10[1] = local_11c;
        pfVar10[2] = local_13c;
        pfVar10[4] = local_134;
        pfVar10[5] = local_12c;
        pfVar10[6] = local_108;
        if (param_2[1] < local_11c) {
          uVar20 = 0;
        }
        else {
          uVar20 = 2;
        }
        if (param_2[2] < local_13c) {
          uVar18 = 0;
        }
        else {
          uVar18 = 4;
        }
        if (param_2[3] < local_144) {
          uVar11 = 0;
        }
        else {
          uVar11 = 8;
        }
        local_140 = uVar11 | uVar18 | uVar20 | (uint)(local_120 <= *param_2);
        if (local_12c < param_2[5]) {
          bVar19 = 0;
        }
        else {
          bVar19 = 2;
        }
        if (local_108 < param_2[6]) {
          bVar15 = 0;
        }
        else {
          bVar15 = 4;
        }
        local_130 = local_138;
        local_118 = local_13c;
        local_114 = local_144;
        local_110 = local_134;
        local_10c = local_12c;
        if ((byte)((bVar15 | bVar19 | param_2[4] <= local_134) & (byte)local_140) == 7)
        goto LAB_00cf182d;
        if (uVar1 == 0) break;
        iVar17 = *in_ECX;
        iVar9 = local_d4 * 0x20 + iVar17;
      } while (iVar9 != 0);
    }
  }
  local_138 = (uint)*(ushort *)(in_ECX + 6);
LAB_00cf182d:
  iVar9 = (uint)param_1 * 0x20;
  pfVar10 = (float *)(*in_ECX + iVar9);
  *pfVar10 = *param_2;
  pfVar10[1] = param_2[1];
  pfVar10[2] = param_2[2];
  pfVar10[4] = param_2[4];
  pfVar10[5] = param_2[5];
  pfVar10[6] = param_2[6];
  iVar17 = *in_ECX;
  local_f0 = *(float *)(iVar9 + 0x10 + iVar17);
  local_100 = *(float *)(iVar9 + iVar17);
  iVar17 = iVar9 + iVar17;
  local_ec = *(float *)(iVar17 + 0x14);
  local_fc = *(float *)(iVar17 + 4);
  local_e8 = *(float *)(iVar17 + 0x18);
  local_f8 = *(float *)(iVar17 + 8);
  local_f4 = *(undefined4 *)(iVar17 + 0xc);
  local_e4 = 0;
  if ((short)local_138 == 0) {
    *(ushort *)(in_ECX + 6) = param_1;
    *(undefined4 *)(iVar17 + 0xc) = 0x3f000000;
  }
  else if (((short)in_ECX[3] != 0) || (piVar12 = (int *)FUN_00cea860(local_148,1), *piVar12 == 0)) {
    uVar1 = *(ushort *)(in_ECX + 3);
    uVar20 = (uint)uVar1;
    iVar17 = *in_ECX;
    *(undefined2 *)(in_ECX + 3) = *(undefined2 *)(uVar20 * 0x20 + iVar17);
    pfVar14 = (float *)(uVar20 * 0x20 + iVar17);
    pfVar10 = (float *)((local_138 & 0xffff) * 0x20 + iVar17);
    if (*(short *)(pfVar10 + 7) != 0) {
      do {
        local_68[0] = (float *)((uint)*(ushort *)(pfVar10 + 7) * 0x20 + *in_ECX);
        local_68[1] = (float *)((uint)*(ushort *)((int)pfVar10 + 0x1e) * 0x20 + *in_ECX);
        fVar3 = *pfVar10;
        if (local_100 <= *pfVar10) {
          fVar3 = local_100;
        }
        fVar4 = pfVar10[1];
        if (local_fc <= pfVar10[1]) {
          fVar4 = local_fc;
        }
        fVar5 = pfVar10[2];
        if (local_f8 <= pfVar10[2]) {
          fVar5 = local_f8;
        }
        fVar6 = pfVar10[4];
        if (pfVar10[4] < local_f0) {
          fVar6 = local_f0;
        }
        fVar7 = pfVar10[5];
        if (pfVar10[5] < local_ec) {
          fVar7 = local_ec;
        }
        fVar8 = pfVar10[6];
        if (pfVar10[6] < local_e8) {
          fVar8 = local_e8;
        }
        *pfVar10 = fVar3;
        pfVar10[1] = fVar4;
        pfVar10[2] = fVar5;
        pfVar10[4] = fVar6;
        pfVar10[5] = fVar7;
        pfVar10[6] = fVar8;
        fVar7 = (*local_68[0] + local_68[0][4]) - (local_100 + local_f0);
        fVar4 = (local_68[0][1] + local_68[0][5]) - (local_fc + local_ec);
        fVar8 = (local_68[0][2] + local_68[0][6]) - (local_f8 + local_e8);
        fVar6 = (*local_68[1] + local_68[1][4]) - (local_100 + local_f0);
        fVar5 = (local_68[1][1] + local_68[1][5]) - (local_fc + local_ec);
        fVar3 = (local_68[1][2] + local_68[1][6]) - (local_f8 + local_e8);
        pfVar10 = local_68[(fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3) *
                           ((local_68[1][5] - local_68[1][1]) + (local_ec - local_fc) +
                            (local_68[1][4] - *local_68[1]) + (local_f0 - local_100) +
                           (local_68[1][6] - local_68[1][2]) + (local_e8 - local_f8)) <
                           ((local_68[0][5] - local_68[0][1]) + (local_ec - local_fc) +
                            (local_68[0][4] - *local_68[0]) + (local_f0 - local_100) +
                           (local_68[0][6] - local_68[0][2]) + (local_e8 - local_f8)) *
                           (fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4)];
      } while (*(short *)(pfVar10 + 7) != 0);
    }
    uVar2 = *(ushort *)(pfVar10 + 3);
    if (uVar2 == 0) {
      *(ushort *)(in_ECX + 6) = uVar1;
    }
    else {
      iVar17 = *in_ECX;
      *(ushort *)
       (iVar17 + 0x1c +
       ((uint)(*(short *)((uint)uVar2 * 0x20 + 0x1e + iVar17) == (short)((int)pfVar10 - iVar17 >> 5)
              ) + (uint)uVar2 * 0x10) * 2) = uVar1;
    }
    pfVar14[3] = (float)(*(ushort *)(pfVar10 + 3) | 0x3f000000);
    *(short *)(pfVar14 + 7) = (short)((int)pfVar10 - *in_ECX >> 5);
    *(ushort *)((int)pfVar14 + 0x1e) = param_1;
    pfVar10[3] = (float)(uVar20 | 0x3f000000);
    *(uint *)(iVar9 + 0xc + *in_ECX) = uVar20 | 0x3f000000;
    if (*pfVar10 <= local_100) {
      local_100 = *pfVar10;
    }
    if (pfVar10[1] <= local_fc) {
      local_fc = pfVar10[1];
    }
    if (pfVar10[2] <= local_f8) {
      local_f8 = pfVar10[2];
    }
    if (local_f0 < pfVar10[4]) {
      local_f0 = pfVar10[4];
    }
    if (local_ec < pfVar10[5]) {
      local_ec = pfVar10[5];
    }
    if (local_e8 < pfVar10[6]) {
      local_e8 = pfVar10[6];
    }
    *pfVar14 = local_100;
    pfVar14[1] = local_fc;
    pfVar14[2] = local_f8;
    pfVar14[4] = local_f0;
    pfVar14[5] = local_ec;
    pfVar14[6] = local_e8;
    return;
  }
  return;
}

