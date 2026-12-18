// rea decompile_all
// name: FUN_00a44130
// address: 0xa44130
// body: available
// range: 0xa44130-0xa44ac6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00a44130(int param_1,undefined4 *param_2)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int in_ECX;
  uint uVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  int iVar26;
  uint uVar27;
  float *pfVar28;
  uint uVar29;
  float *pfVar30;
  uint local_14c;
  uint local_148;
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
  int local_d8;
  uint local_d4;
  float local_d0 [4];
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar27 = *(uint *)(*(int *)(in_ECX + 0x234) + param_1 * 4);
  iVar26 = *(int *)(in_ECX + 4);
  local_d4 = uVar27 & 0x3fffffff;
  iVar8 = local_d4 * 0x70 + iVar26;
  uVar17 = uVar27 >> 0x1e;
  *(undefined4 *)(iVar8 + uVar17 * 4) = *param_2;
  *(undefined4 *)(iVar8 + 0x10 + uVar17 * 4) = param_2[4];
  *(undefined4 *)(iVar8 + 0x20 + uVar17 * 4) = param_2[1];
  *(undefined4 *)(iVar8 + 0x30 + uVar17 * 4) = param_2[5];
  *(undefined4 *)(iVar8 + 0x40 + uVar17 * 4) = param_2[2];
  *(undefined4 *)(iVar8 + 0x50 + uVar17 * 4) = param_2[6];
  local_14c = *(uint *)(*(int *)(in_ECX + 0x228) + uVar27 * 4);
  local_148 = local_14c & 0x3fffffff;
  if (local_148 != 0) {
    pfVar9 = (float *)(local_148 * 0x70 + iVar26);
    local_d8 = in_ECX;
    do {
      iVar8 = local_d8;
      pfVar28 = pfVar9;
      pfVar30 = local_d0;
      for (iVar18 = 0x18; iVar18 != 0; iVar18 = iVar18 + -1) {
        *pfVar30 = *pfVar28;
        pfVar28 = pfVar28 + 1;
        pfVar30 = pfVar30 + 1;
      }
      iVar18 = ((uint)pfVar9[(local_14c >> 0x1e) + 0x18] >> 1) * 0x70;
      fVar1 = *(float *)(iVar18 + 4 + iVar26);
      iVar10 = iVar18 + iVar26;
      uVar27 = 1 << (byte)(local_14c >> 0x1e);
      if (*(float *)(iVar18 + iVar26) <= fVar1) {
        fVar1 = *(float *)(iVar18 + iVar26);
      }
      local_70 = *(float *)(iVar10 + 0xc);
      if (*(float *)(iVar10 + 8) <= *(float *)(iVar10 + 0xc)) {
        local_70 = *(float *)(iVar10 + 8);
      }
      if (fVar1 <= local_70) {
        local_70 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x14);
      if (*(float *)(iVar10 + 0x14) < *(float *)(iVar10 + 0x10)) {
        fVar1 = *(float *)(iVar10 + 0x10);
      }
      local_60 = *(float *)(iVar10 + 0x1c);
      if (*(float *)(iVar10 + 0x1c) < *(float *)(iVar10 + 0x18)) {
        local_60 = *(float *)(iVar10 + 0x18);
      }
      if (local_60 < fVar1) {
        local_60 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x24);
      if (*(float *)(iVar10 + 0x20) <= *(float *)(iVar10 + 0x24)) {
        fVar1 = *(float *)(iVar10 + 0x20);
      }
      local_50 = *(float *)(iVar10 + 0x2c);
      if (*(float *)(iVar10 + 0x28) <= *(float *)(iVar10 + 0x2c)) {
        local_50 = *(float *)(iVar10 + 0x28);
      }
      if (fVar1 <= local_50) {
        local_50 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x34);
      if (*(float *)(iVar10 + 0x34) < *(float *)(iVar10 + 0x30)) {
        fVar1 = *(float *)(iVar10 + 0x30);
      }
      local_40 = *(float *)(iVar10 + 0x3c);
      if (*(float *)(iVar10 + 0x3c) < *(float *)(iVar10 + 0x38)) {
        local_40 = *(float *)(iVar10 + 0x38);
      }
      if (local_40 < fVar1) {
        local_40 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x44);
      if (*(float *)(iVar10 + 0x40) <= *(float *)(iVar10 + 0x44)) {
        fVar1 = *(float *)(iVar10 + 0x40);
      }
      local_30 = *(float *)(iVar10 + 0x4c);
      if (*(float *)(iVar10 + 0x48) <= *(float *)(iVar10 + 0x4c)) {
        local_30 = *(float *)(iVar10 + 0x48);
      }
      if (fVar1 <= local_30) {
        local_30 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x54);
      if (*(float *)(iVar10 + 0x54) < *(float *)(iVar10 + 0x50)) {
        fVar1 = *(float *)(iVar10 + 0x50);
      }
      local_e4 = *(float *)(iVar10 + 0x5c);
      if (*(float *)(iVar10 + 0x5c) < *(float *)(iVar10 + 0x58)) {
        local_e4 = *(float *)(iVar10 + 0x58);
      }
      if (local_e4 < fVar1) {
        local_e4 = fVar1;
      }
      uVar17 = uVar27 & 1;
      if (uVar17 == 0) {
        local_140 = local_d0[0];
      }
      else {
        local_140 = local_70;
      }
      uVar29 = uVar27 & 2;
      if (uVar29 == 0) {
        local_13c = local_d0[1];
      }
      else {
        local_13c = local_70;
      }
      uVar19 = uVar27 & 4;
      if (uVar19 == 0) {
        local_138 = local_d0[2];
      }
      else {
        local_138 = local_70;
      }
      uVar27 = uVar27 & 8;
      if (uVar27 == 0) {
        local_134 = local_d0[3];
      }
      else {
        local_134 = local_70;
      }
      if (uVar17 == 0) {
        local_130 = local_c0;
      }
      else {
        local_130 = local_60;
      }
      if (uVar29 == 0) {
        local_12c = local_bc;
      }
      else {
        local_12c = local_60;
      }
      if (uVar19 == 0) {
        local_128 = local_b8;
      }
      else {
        local_128 = local_60;
      }
      if (uVar27 == 0) {
        local_124 = local_b4;
      }
      else {
        local_124 = local_60;
      }
      if (uVar17 == 0) {
        local_120 = local_b0;
      }
      else {
        local_120 = local_50;
      }
      if (uVar29 == 0) {
        local_11c = local_ac;
      }
      else {
        local_11c = local_50;
      }
      if (uVar19 == 0) {
        local_118 = local_a8;
      }
      else {
        local_118 = local_50;
      }
      if (uVar27 == 0) {
        local_114 = local_a4;
      }
      else {
        local_114 = local_50;
      }
      if (uVar17 == 0) {
        local_110 = local_a0;
      }
      else {
        local_110 = local_40;
      }
      if (uVar29 == 0) {
        local_10c = local_9c;
      }
      else {
        local_10c = local_40;
      }
      if (uVar19 == 0) {
        local_108 = local_98;
      }
      else {
        local_108 = local_40;
      }
      if (uVar27 == 0) {
        local_104 = local_94;
      }
      else {
        local_104 = local_40;
      }
      if (uVar17 == 0) {
        local_100 = local_90;
      }
      else {
        local_100 = local_30;
      }
      if (uVar29 == 0) {
        local_fc = local_8c;
      }
      else {
        local_fc = local_30;
      }
      if (uVar19 == 0) {
        local_f8 = local_88;
      }
      else {
        local_f8 = local_30;
      }
      if (uVar27 == 0) {
        local_f4 = local_84;
      }
      else {
        local_f4 = local_30;
      }
      if (uVar17 == 0) {
        local_f0 = local_80;
      }
      else {
        local_f0 = local_e4;
      }
      if (uVar29 == 0) {
        local_ec = local_7c;
      }
      else {
        local_ec = local_e4;
      }
      if (uVar19 == 0) {
        local_e8 = local_78;
      }
      else {
        local_e8 = local_e4;
      }
      if (uVar27 == 0) {
        local_e4 = local_74;
      }
      else {
      }
      if (local_12c == local_bc) {
        bVar20 = 2;
      }
      else {
        bVar20 = 0;
      }
      if (local_128 == local_b8) {
        bVar11 = 4;
      }
      else {
        bVar11 = 0;
      }
      if (local_124 == local_b4) {
        bVar2 = 8;
      }
      else {
        bVar2 = 0;
      }
      if (local_13c == local_d0[1]) {
        bVar21 = 2;
      }
      else {
        bVar21 = 0;
      }
      if (local_138 == local_d0[2]) {
        bVar12 = 4;
      }
      else {
        bVar12 = 0;
      }
      if (local_134 == local_d0[3]) {
        bVar3 = 8;
      }
      else {
        bVar3 = 0;
      }
      if (local_10c == local_9c) {
        bVar22 = 2;
      }
      else {
        bVar22 = 0;
      }
      if (local_108 == local_98) {
        bVar13 = 4;
      }
      else {
        bVar13 = 0;
      }
      if (local_104 == local_94) {
        bVar4 = 8;
      }
      else {
        bVar4 = 0;
      }
      if (local_11c == local_ac) {
        bVar23 = 2;
      }
      else {
        bVar23 = 0;
      }
      if (local_118 == local_a8) {
        bVar14 = 4;
      }
      else {
        bVar14 = 0;
      }
      if (local_114 == local_a4) {
        bVar5 = 8;
      }
      else {
        bVar5 = 0;
      }
      if (local_7c == local_ec) {
        bVar24 = 2;
      }
      else {
        bVar24 = 0;
      }
      if (local_78 == local_e8) {
        bVar15 = 4;
      }
      else {
        bVar15 = 0;
      }
      if (local_74 == local_e4) {
        bVar6 = 8;
      }
      else {
        bVar6 = 0;
      }
      if (local_fc == local_8c) {
        bVar25 = 2;
      }
      else {
        bVar25 = 0;
      }
      if (local_f8 == local_88) {
        bVar16 = 4;
      }
      else {
        bVar16 = 0;
      }
      if (local_f4 == local_84) {
        bVar7 = 8;
      }
      else {
        bVar7 = 0;
      }
      if ((byte)((bVar7 | bVar16 | bVar25 | local_100 == local_90) &
                 (bVar6 | bVar15 | bVar24 | local_80 == local_f0) &
                 (bVar5 | bVar14 | bVar23 | local_120 == local_b0) &
                 (bVar4 | bVar13 | bVar22 | local_110 == local_a0) &
                (bVar3 | bVar12 | bVar21 | local_140 == local_d0[0]) &
                (bVar2 | bVar11 | bVar20 | local_c0 == local_130)) == 0xf) {
        return local_14c & 0x3fffffff;
      }
      local_14c = *(uint *)(*(int *)(local_d8 + 0x228) + local_148 * 4);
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
      local_2c = local_30;
      local_28 = local_30;
      local_24 = local_30;
      FUN_00a49590(&local_140);
      iVar26 = *(int *)(iVar8 + 4);
      local_148 = local_14c & 0x3fffffff;
      pfVar9 = (float *)(local_148 * 0x70 + iVar26);
    } while (local_148 != 0);
  }
  return local_d4;
}

