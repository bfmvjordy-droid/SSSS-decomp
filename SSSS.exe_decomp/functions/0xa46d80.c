// rea decompile_all
// name: FUN_00a46d80
// address: 0xa46d80
// body: available
// range: 0xa46d80-0xa46e66 inclusive
// range: 0xa46e70-0xa4798f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00a46d80(int param_1,int *param_2)

{
  uint *puVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  float *pfVar29;
  uint uVar30;
  float *pfVar31;
  uint local_168;
  uint local_15c;
  uint local_154;
  uint local_14c;
  uint local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_20;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x234) + param_1 * 4);
  uVar21 = *puVar1;
  local_154 = uVar21 & 0x3fffffff;
  if ((local_154 == 0) || (local_154 == 0xfffffff)) {
    *puVar1 = 0;
    return 1;
  }
  iVar9 = *(int *)(in_ECX + 4) + local_154 * 0x70;
  uVar12 = uVar21 >> 0x1e;
  *(undefined4 *)(iVar9 + 0x60 + uVar12 * 4) = 0;
  *(undefined4 *)(iVar9 + uVar12 * 4) = 0x7f7fffee;
  *(undefined4 *)(iVar9 + 0x10 + uVar12 * 4) = 0xff7fffee;
  *(undefined4 *)(iVar9 + 0x30 + uVar12 * 4) = 0xff7fffee;
  *(undefined4 *)(iVar9 + 0x50 + uVar12 * 4) = 0xff7fffee;
  *(undefined4 *)(iVar9 + 0x20 + uVar12 * 4) = 0x7f7fffee;
  *(undefined4 *)(iVar9 + 0x40 + uVar12 * 4) = 0x7f7fffee;
  *puVar1 = 0;
  local_15c = *(uint *)(*(int *)(in_ECX + 0x228) + uVar21 * 4);
  iVar9 = *(int *)(in_ECX + 4) + local_154 * 0x70;
  local_168 = local_15c & 0x3fffffff;
  if (local_168 == 0) {
switchD_00a471ef_caseD_8:
  }
  else {
    do {
      uVar21 = local_154;
      local_20 = *(int *)(iVar9 + 0x60);
      iVar13 = -1;
      switch((-(uint)(*(int *)(iVar9 + 100) != 0) & 0xfffffffe) + 2 | (uint)(local_20 == 0) |
             (-(uint)(*(int *)(iVar9 + 0x68) != 0) & 0xfffffffc) + 4 |
             (-(uint)(*(int *)(iVar9 + 0x6c) != 0) & 0xfffffff8) + 8) {
      case 7:
        iVar13 = 3;
        break;
      default:
        goto switchD_00a471ef_caseD_8;
      case 0xb:
        iVar13 = 2;
        break;
      case 0xd:
        iVar13 = 1;
        break;
      case 0xe:
        iVar13 = 0;
        break;
      case 0xf:
        break;
      }
      iVar11 = local_168 * 0x70 + *(int *)(in_ECX + 4);
      if (-1 < iVar13) {
        uVar12 = *(uint *)(iVar9 + 0x60 + iVar13 * 4);
        if ((uVar12 & 1) == 0) {
          iVar22 = *(int *)(in_ECX + 0x228);
        }
        else {
          iVar22 = *(int *)(in_ECX + 0x234);
        }
        *(uint *)(iVar22 + (uVar12 >> 1) * 4) = local_15c;
        local_15c = local_15c >> 0x1e;
        *(undefined4 *)(iVar11 + local_15c * 4) = *(undefined4 *)(iVar9 + iVar13 * 4);
        *(undefined4 *)(iVar11 + 0x10 + local_15c * 4) = *(undefined4 *)(iVar9 + 0x10 + iVar13 * 4);
        *(undefined4 *)(iVar11 + 0x20 + local_15c * 4) = *(undefined4 *)(iVar9 + 0x20 + iVar13 * 4);
        *(undefined4 *)(iVar11 + 0x30 + local_15c * 4) = *(undefined4 *)(iVar9 + 0x30 + iVar13 * 4);
        *(undefined4 *)(iVar11 + 0x40 + local_15c * 4) = *(undefined4 *)(iVar9 + 0x40 + iVar13 * 4);
        *(undefined4 *)(iVar11 + 0x50 + local_15c * 4) = *(undefined4 *)(iVar9 + 0x50 + iVar13 * 4);
        *(undefined4 *)(iVar11 + 0x60 + local_15c * 4) = *(undefined4 *)(iVar9 + 0x60 + iVar13 * 4);
        *(undefined4 *)(iVar9 + iVar13 * 4) = 0x7f7fffee;
        *(undefined4 *)(iVar9 + 0x60 + iVar13 * 4) = 0;
        *(undefined4 *)(iVar9 + 0x20 + iVar13 * 4) = 0x7f7fffee;
        *(undefined4 *)(iVar9 + 0x40 + iVar13 * 4) = 0x7f7fffee;
        *(undefined4 *)(iVar9 + 0x10 + iVar13 * 4) = 0xff7fffee;
        *(undefined4 *)(iVar9 + 0x30 + iVar13 * 4) = 0xff7fffee;
        *(undefined4 *)(iVar9 + 0x50 + iVar13 * 4) = 0xff7fffee;
      }
      local_154 = local_168;
      *(undefined4 *)(*(int *)(in_ECX + 0x228) + uVar21 * 4) = 0;
      if (param_2 == (int *)0x0) {
        EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x240));
        if (*(uint *)(in_ECX + 0x120) == (*(uint *)(in_ECX + 0x124) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x11c),4);
        }
        *(uint *)(*(int *)(in_ECX + 0x11c) + *(int *)(in_ECX + 0x120) * 4) = uVar21;
        *(int *)(in_ECX + 0x120) = *(int *)(in_ECX + 0x120) + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x240));
      }
      else {
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(uint *)(*param_2 + param_2[1] * 4) = uVar21;
        param_2[1] = param_2[1] + 1;
      }
      local_15c = *(uint *)(*(int *)(in_ECX + 0x228) + local_168 * 4);
      iVar9 = local_168 * 0x70 + *(int *)(in_ECX + 4);
      local_168 = local_15c & 0x3fffffff;
    } while (local_168 != 0);
  }
  local_14c = *(uint *)(*(int *)(in_ECX + 0x228) + local_154 * 4);
  local_144 = local_14c & 0x3fffffff;
  if (local_144 != 0) {
    iVar9 = *(int *)(in_ECX + 4);
    pfVar10 = (float *)(local_144 * 0x70 + iVar9);
    do {
      pfVar29 = pfVar10;
      pfVar31 = local_e0;
      for (iVar13 = 0x18; iVar13 != 0; iVar13 = iVar13 + -1) {
        *pfVar31 = *pfVar29;
        pfVar29 = pfVar29 + 1;
        pfVar31 = pfVar31 + 1;
      }
      iVar13 = ((uint)pfVar10[(local_14c >> 0x1e) + 0x18] >> 1) * 0x70;
      fVar2 = *(float *)(iVar13 + 4 + iVar9);
      iVar11 = iVar13 + iVar9;
      uVar21 = 1 << (byte)(local_14c >> 0x1e);
      if (*(float *)(iVar13 + iVar9) <= fVar2) {
        fVar2 = *(float *)(iVar13 + iVar9);
      }
      local_80 = *(float *)(iVar11 + 0xc);
      if (*(float *)(iVar11 + 8) <= *(float *)(iVar11 + 0xc)) {
        local_80 = *(float *)(iVar11 + 8);
      }
      if (fVar2 <= local_80) {
        local_80 = fVar2;
      }
      fVar2 = *(float *)(iVar11 + 0x14);
      if (*(float *)(iVar11 + 0x14) < *(float *)(iVar11 + 0x10)) {
        fVar2 = *(float *)(iVar11 + 0x10);
      }
      local_70 = *(float *)(iVar11 + 0x1c);
      if (*(float *)(iVar11 + 0x1c) < *(float *)(iVar11 + 0x18)) {
        local_70 = *(float *)(iVar11 + 0x18);
      }
      if (local_70 < fVar2) {
        local_70 = fVar2;
      }
      fVar2 = *(float *)(iVar11 + 0x24);
      if (*(float *)(iVar11 + 0x20) <= *(float *)(iVar11 + 0x24)) {
        fVar2 = *(float *)(iVar11 + 0x20);
      }
      local_60 = *(float *)(iVar11 + 0x2c);
      if (*(float *)(iVar11 + 0x28) <= *(float *)(iVar11 + 0x2c)) {
        local_60 = *(float *)(iVar11 + 0x28);
      }
      if (fVar2 <= local_60) {
        local_60 = fVar2;
      }
      fVar2 = *(float *)(iVar11 + 0x34);
      if (*(float *)(iVar11 + 0x34) < *(float *)(iVar11 + 0x30)) {
        fVar2 = *(float *)(iVar11 + 0x30);
      }
      local_50 = *(float *)(iVar11 + 0x3c);
      if (*(float *)(iVar11 + 0x3c) < *(float *)(iVar11 + 0x38)) {
        local_50 = *(float *)(iVar11 + 0x38);
      }
      if (local_50 < fVar2) {
        local_50 = fVar2;
      }
      fVar2 = *(float *)(iVar11 + 0x44);
      if (*(float *)(iVar11 + 0x40) <= *(float *)(iVar11 + 0x44)) {
        fVar2 = *(float *)(iVar11 + 0x40);
      }
      local_40 = *(float *)(iVar11 + 0x4c);
      if (*(float *)(iVar11 + 0x48) <= *(float *)(iVar11 + 0x4c)) {
        local_40 = *(float *)(iVar11 + 0x48);
      }
      if (fVar2 <= local_40) {
        local_40 = fVar2;
      }
      fVar2 = *(float *)(iVar11 + 0x54);
      if (*(float *)(iVar11 + 0x54) < *(float *)(iVar11 + 0x50)) {
        fVar2 = *(float *)(iVar11 + 0x50);
      }
      local_e4 = *(float *)(iVar11 + 0x5c);
      if (*(float *)(iVar11 + 0x5c) < *(float *)(iVar11 + 0x58)) {
        local_e4 = *(float *)(iVar11 + 0x58);
      }
      if (local_e4 < fVar2) {
        local_e4 = fVar2;
      }
      uVar12 = uVar21 & 1;
      if (uVar12 == 0) {
        local_140 = local_e0[0];
      }
      else {
        local_140 = local_80;
      }
      uVar30 = uVar21 & 2;
      if (uVar30 == 0) {
        local_13c = local_e0[1];
      }
      else {
        local_13c = local_80;
      }
      uVar14 = uVar21 & 4;
      if (uVar14 == 0) {
        local_138 = local_e0[2];
      }
      else {
        local_138 = local_80;
      }
      uVar21 = uVar21 & 8;
      if (uVar21 == 0) {
        local_134 = local_e0[3];
      }
      else {
        local_134 = local_80;
      }
      if (uVar12 == 0) {
        local_130 = local_d0;
      }
      else {
        local_130 = local_70;
      }
      if (uVar30 == 0) {
        local_12c = local_cc;
      }
      else {
        local_12c = local_70;
      }
      if (uVar14 == 0) {
        local_128 = local_c8;
      }
      else {
        local_128 = local_70;
      }
      if (uVar21 == 0) {
        local_124 = local_c4;
      }
      else {
        local_124 = local_70;
      }
      if (uVar12 == 0) {
        local_120 = local_c0;
      }
      else {
        local_120 = local_60;
      }
      if (uVar30 == 0) {
        local_11c = local_bc;
      }
      else {
        local_11c = local_60;
      }
      if (uVar14 == 0) {
        local_118 = local_b8;
      }
      else {
        local_118 = local_60;
      }
      if (uVar21 == 0) {
        local_114 = local_b4;
      }
      else {
        local_114 = local_60;
      }
      if (uVar12 == 0) {
        local_110 = local_b0;
      }
      else {
        local_110 = local_50;
      }
      if (uVar30 == 0) {
        local_10c = local_ac;
      }
      else {
        local_10c = local_50;
      }
      if (uVar14 == 0) {
        local_108 = local_a8;
      }
      else {
        local_108 = local_50;
      }
      if (uVar21 == 0) {
        local_104 = local_a4;
      }
      else {
        local_104 = local_50;
      }
      if (uVar12 == 0) {
        local_100 = local_a0;
      }
      else {
        local_100 = local_40;
      }
      if (uVar30 == 0) {
        local_fc = local_9c;
      }
      else {
        local_fc = local_40;
      }
      if (uVar14 == 0) {
        local_f8 = local_98;
      }
      else {
        local_f8 = local_40;
      }
      if (uVar21 == 0) {
        local_f4 = local_94;
      }
      else {
        local_f4 = local_40;
      }
      if (uVar12 == 0) {
        local_f0 = local_90;
      }
      else {
        local_f0 = local_e4;
      }
      if (uVar30 == 0) {
        local_ec = local_8c;
      }
      else {
        local_ec = local_e4;
      }
      if (uVar14 == 0) {
        local_e8 = local_88;
      }
      else {
        local_e8 = local_e4;
      }
      if (uVar21 == 0) {
        local_e4 = local_84;
      }
      else {
      }
      if (local_12c == local_cc) {
        bVar23 = 2;
      }
      else {
        bVar23 = 0;
      }
      if (local_128 == local_c8) {
        bVar15 = 4;
      }
      else {
        bVar15 = 0;
      }
      if (local_124 == local_c4) {
        bVar3 = 8;
      }
      else {
        bVar3 = 0;
      }
      if (local_13c == local_e0[1]) {
        bVar24 = 2;
      }
      else {
        bVar24 = 0;
      }
      if (local_138 == local_e0[2]) {
        bVar16 = 4;
      }
      else {
        bVar16 = 0;
      }
      if (local_134 == local_e0[3]) {
        bVar4 = 8;
      }
      else {
        bVar4 = 0;
      }
      if (local_10c == local_ac) {
        bVar25 = 2;
      }
      else {
        bVar25 = 0;
      }
      if (local_108 == local_a8) {
        bVar17 = 4;
      }
      else {
        bVar17 = 0;
      }
      if (local_104 == local_a4) {
        bVar5 = 8;
      }
      else {
        bVar5 = 0;
      }
      if (local_11c == local_bc) {
        bVar26 = 2;
      }
      else {
        bVar26 = 0;
      }
      if (local_118 == local_b8) {
        bVar18 = 4;
      }
      else {
        bVar18 = 0;
      }
      if (local_114 == local_b4) {
        bVar6 = 8;
      }
      else {
        bVar6 = 0;
      }
      if (local_8c == local_ec) {
        bVar27 = 2;
      }
      else {
        bVar27 = 0;
      }
      if (local_88 == local_e8) {
        bVar19 = 4;
      }
      else {
        bVar19 = 0;
      }
      if (local_84 == local_e4) {
        bVar7 = 8;
      }
      else {
        bVar7 = 0;
      }
      if (local_fc == local_9c) {
        bVar28 = 2;
      }
      else {
        bVar28 = 0;
      }
      if (local_f8 == local_98) {
        bVar20 = 4;
      }
      else {
        bVar20 = 0;
      }
      if (local_f4 == local_94) {
        bVar8 = 8;
      }
      else {
        bVar8 = 0;
      }
      if ((byte)((local_100 == local_a0 | bVar8 | bVar20 | bVar28) &
                 (local_90 == local_f0 | bVar7 | bVar19 | bVar27) &
                 (local_120 == local_c0 | bVar6 | bVar18 | bVar26) &
                 (local_110 == local_b0 | bVar5 | bVar17 | bVar25) &
                (local_140 == local_e0[0] | bVar4 | bVar16 | bVar24) &
                (local_d0 == local_130 | bVar3 | bVar15 | bVar23)) == 0xf) {
        return local_14c & 0x3fffffff;
      }
      local_14c = *(uint *)(*(int *)(in_ECX + 0x228) + local_144 * 4);
      local_7c = local_80;
      local_78 = local_80;
      local_74 = local_80;
      local_6c = local_70;
      local_68 = local_70;
      local_64 = local_70;
      local_5c = local_60;
      local_58 = local_60;
      local_54 = local_60;
      local_4c = local_50;
      local_48 = local_50;
      local_44 = local_50;
      local_3c = local_40;
      local_38 = local_40;
      local_34 = local_40;
      FUN_00a49590(&local_140);
      iVar9 = *(int *)(in_ECX + 4);
      local_144 = local_14c & 0x3fffffff;
      pfVar10 = (float *)(local_144 * 0x70 + iVar9);
    } while (local_144 != 0);
  }
  return local_154;
}

