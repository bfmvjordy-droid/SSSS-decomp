// rea decompile_all
// name: FUN_00a4a140
// address: 0xa4a140
// body: available
// range: 0xa4a140-0xa4a184 inclusive
// range: 0xa4a190-0xa4a9d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00a4a140(uint param_1)

{
  float fVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int in_ECX;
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
  uint local_104;
  uint local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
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
  int local_74;
  float local_70 [4];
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_104 = *(uint *)(*(int *)(in_ECX + 0x228) + param_1 * 4);
  local_ec = local_104 & 0x3fffffff;
  if (local_ec != 0) {
    iVar26 = *(int *)(in_ECX + 4);
    pfVar9 = (float *)(local_ec * 0x70 + iVar26);
    local_74 = in_ECX;
    do {
      iVar2 = local_74;
      pfVar28 = pfVar9;
      pfVar30 = local_70;
      for (iVar18 = 0x18; iVar18 != 0; iVar18 = iVar18 + -1) {
        *pfVar30 = *pfVar28;
        pfVar28 = pfVar28 + 1;
        pfVar30 = pfVar30 + 1;
      }
      iVar18 = ((uint)pfVar9[(local_104 >> 0x1e) + 0x18] >> 1) * 0x70;
      fVar1 = *(float *)(iVar18 + 4 + iVar26);
      iVar10 = iVar18 + iVar26;
      uVar27 = 1 << (byte)(local_104 >> 0x1e);
      if (*(float *)(iVar18 + iVar26) <= fVar1) {
        fVar1 = *(float *)(iVar18 + iVar26);
      }
      local_d4 = *(float *)(iVar10 + 0xc);
      if (*(float *)(iVar10 + 8) <= *(float *)(iVar10 + 0xc)) {
        local_d4 = *(float *)(iVar10 + 8);
      }
      if (fVar1 <= local_d4) {
        local_d4 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x14);
      if (*(float *)(iVar10 + 0x14) < *(float *)(iVar10 + 0x10)) {
        fVar1 = *(float *)(iVar10 + 0x10);
      }
      local_c4 = *(float *)(iVar10 + 0x1c);
      if (*(float *)(iVar10 + 0x1c) < *(float *)(iVar10 + 0x18)) {
        local_c4 = *(float *)(iVar10 + 0x18);
      }
      if (local_c4 < fVar1) {
        local_c4 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x24);
      if (*(float *)(iVar10 + 0x20) <= *(float *)(iVar10 + 0x24)) {
        fVar1 = *(float *)(iVar10 + 0x20);
      }
      local_b4 = *(float *)(iVar10 + 0x2c);
      if (*(float *)(iVar10 + 0x28) <= *(float *)(iVar10 + 0x2c)) {
        local_b4 = *(float *)(iVar10 + 0x28);
      }
      if (fVar1 <= local_b4) {
        local_b4 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x34);
      if (*(float *)(iVar10 + 0x34) < *(float *)(iVar10 + 0x30)) {
        fVar1 = *(float *)(iVar10 + 0x30);
      }
      local_a4 = *(float *)(iVar10 + 0x3c);
      if (*(float *)(iVar10 + 0x3c) < *(float *)(iVar10 + 0x38)) {
        local_a4 = *(float *)(iVar10 + 0x38);
      }
      if (local_a4 < fVar1) {
        local_a4 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x44);
      if (*(float *)(iVar10 + 0x40) <= *(float *)(iVar10 + 0x44)) {
        fVar1 = *(float *)(iVar10 + 0x40);
      }
      local_94 = *(float *)(iVar10 + 0x4c);
      if (*(float *)(iVar10 + 0x48) <= *(float *)(iVar10 + 0x4c)) {
        local_94 = *(float *)(iVar10 + 0x48);
      }
      if (fVar1 <= local_94) {
        local_94 = fVar1;
      }
      fVar1 = *(float *)(iVar10 + 0x54);
      if (*(float *)(iVar10 + 0x54) < *(float *)(iVar10 + 0x50)) {
        fVar1 = *(float *)(iVar10 + 0x50);
      }
      local_84 = *(float *)(iVar10 + 0x5c);
      if (*(float *)(iVar10 + 0x5c) < *(float *)(iVar10 + 0x58)) {
        local_84 = *(float *)(iVar10 + 0x58);
      }
      if (local_84 < fVar1) {
        local_84 = fVar1;
      }
      uVar11 = uVar27 & 1;
      if (uVar11 == 0) {
        local_e0 = local_70[0];
      }
      else {
        local_e0 = local_d4;
      }
      uVar29 = uVar27 & 2;
      if (uVar29 == 0) {
        local_dc = local_70[1];
      }
      else {
        local_dc = local_d4;
      }
      uVar19 = uVar27 & 4;
      if (uVar19 == 0) {
        local_d8 = local_70[2];
      }
      else {
        local_d8 = local_d4;
      }
      uVar27 = uVar27 & 8;
      if (uVar27 == 0) {
        local_d4 = local_70[3];
      }
      if (uVar11 == 0) {
        local_d0 = local_60;
      }
      else {
        local_d0 = local_c4;
      }
      if (uVar29 == 0) {
        local_cc = local_5c;
      }
      else {
        local_cc = local_c4;
      }
      if (uVar19 == 0) {
        local_c8 = local_58;
      }
      else {
        local_c8 = local_c4;
      }
      if (uVar27 == 0) {
        local_c4 = local_54;
      }
      if (uVar11 == 0) {
        local_c0 = local_50;
      }
      else {
        local_c0 = local_b4;
      }
      if (uVar29 == 0) {
        local_bc = local_4c;
      }
      else {
        local_bc = local_b4;
      }
      if (uVar19 == 0) {
        local_b8 = local_48;
      }
      else {
        local_b8 = local_b4;
      }
      if (uVar27 == 0) {
        local_b4 = local_44;
      }
      if (uVar11 == 0) {
        local_b0 = local_40;
      }
      else {
        local_b0 = local_a4;
      }
      if (uVar29 == 0) {
        local_ac = local_3c;
      }
      else {
        local_ac = local_a4;
      }
      if (uVar19 == 0) {
        local_a8 = local_38;
      }
      else {
        local_a8 = local_a4;
      }
      if (uVar27 == 0) {
        local_a4 = local_34;
      }
      if (uVar11 == 0) {
        local_a0 = local_30;
      }
      else {
        local_a0 = local_94;
      }
      if (uVar29 == 0) {
        local_9c = local_2c;
      }
      else {
        local_9c = local_94;
      }
      if (uVar19 == 0) {
        local_98 = local_28;
      }
      else {
        local_98 = local_94;
      }
      if (uVar27 == 0) {
        local_94 = local_24;
      }
      if (uVar11 == 0) {
        local_90 = local_20;
      }
      else {
        local_90 = local_84;
      }
      if (uVar29 == 0) {
        local_8c = local_1c;
      }
      else {
        local_8c = local_84;
      }
      if (uVar19 == 0) {
        local_88 = local_18;
      }
      else {
        local_88 = local_84;
      }
      if (uVar27 == 0) {
        local_84 = local_14;
      }
      else {
      }
      if (local_cc == local_5c) {
        bVar20 = 2;
      }
      else {
        bVar20 = 0;
      }
      if (local_c8 == local_58) {
        bVar12 = 4;
      }
      else {
        bVar12 = 0;
      }
      if (local_c4 == local_54) {
        bVar3 = 8;
      }
      else {
        bVar3 = 0;
      }
      if (local_dc == local_70[1]) {
        bVar21 = 2;
      }
      else {
        bVar21 = 0;
      }
      if (local_d8 == local_70[2]) {
        bVar13 = 4;
      }
      else {
        bVar13 = 0;
      }
      if (local_d4 == local_70[3]) {
        bVar4 = 8;
      }
      else {
        bVar4 = 0;
      }
      if (local_ac == local_3c) {
        bVar22 = 2;
      }
      else {
        bVar22 = 0;
      }
      if (local_a8 == local_38) {
        bVar14 = 4;
      }
      else {
        bVar14 = 0;
      }
      if (local_a4 == local_34) {
        bVar5 = 8;
      }
      else {
        bVar5 = 0;
      }
      if (local_bc == local_4c) {
        bVar23 = 2;
      }
      else {
        bVar23 = 0;
      }
      if (local_b8 == local_48) {
        bVar15 = 4;
      }
      else {
        bVar15 = 0;
      }
      if (local_b4 == local_44) {
        bVar6 = 8;
      }
      else {
        bVar6 = 0;
      }
      if (local_1c == local_8c) {
        bVar24 = 2;
      }
      else {
        bVar24 = 0;
      }
      if (local_18 == local_88) {
        bVar16 = 4;
      }
      else {
        bVar16 = 0;
      }
      if (local_14 == local_84) {
        bVar7 = 8;
      }
      else {
        bVar7 = 0;
      }
      if (local_9c == local_2c) {
        bVar25 = 2;
      }
      else {
        bVar25 = 0;
      }
      if (local_98 == local_28) {
        bVar17 = 4;
      }
      else {
        bVar17 = 0;
      }
      if (local_94 == local_24) {
        bVar8 = 8;
      }
      else {
        bVar8 = 0;
      }
      if ((byte)((bVar8 | bVar17 | bVar25 | local_a0 == local_30) &
                 (bVar7 | bVar16 | bVar24 | local_20 == local_90) &
                 (bVar6 | bVar15 | bVar23 | local_c0 == local_50) &
                 (bVar5 | bVar14 | bVar22 | local_b0 == local_40) &
                (bVar4 | bVar13 | bVar21 | local_e0 == local_70[0]) &
                (bVar3 | bVar12 | bVar20 | local_60 == local_d0)) == 0xf) {
        return local_104 & 0x3fffffff;
      }
      local_104 = *(uint *)(*(int *)(local_74 + 0x228) + local_ec * 4);
      FUN_00a49590(&local_e0);
      iVar26 = *(int *)(iVar2 + 4);
      local_ec = local_104 & 0x3fffffff;
      pfVar9 = (float *)(local_ec * 0x70 + iVar26);
    } while (local_ec != 0);
  }
  return param_1;
}

