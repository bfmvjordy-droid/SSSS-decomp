// rea decompile_all
// name: FUN_00ec5b90
// address: 0xec5b90
// body: available
// range: 0xec5b90-0xec63cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec5b90(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_b0;
  uint local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_78;
  float local_60;
  float local_5c;
  float local_58;
  
  local_a0 = DAT_01b057d0;
  local_9c = DAT_01b057d4;
  local_98 = DAT_01b057d8;
  local_94 = DAT_01b057dc;
  iVar11 = 0;
  local_90 = -DAT_01b057d0;
  local_8c = -DAT_01b057d4;
  local_88 = -DAT_01b057d8;
  local_84 = -DAT_01b057dc;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar15 = 0;
    do {
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar15);
      pfVar10 = (float *)(*(int *)(param_1 + 8) + iVar15);
      if (local_a0 <= fVar1) {
        fVar1 = local_a0;
      }
      fVar23 = pfVar10[1];
      if (local_9c <= pfVar10[1]) {
        fVar23 = local_9c;
      }
      fVar19 = pfVar10[2];
      if (local_98 <= pfVar10[2]) {
        fVar19 = local_98;
      }
      fVar22 = pfVar10[3];
      if (local_94 <= pfVar10[3]) {
        fVar22 = local_94;
      }
      fVar21 = *pfVar10;
      if (*pfVar10 < local_90) {
        fVar21 = local_90;
      }
      fVar17 = pfVar10[1];
      if (pfVar10[1] < local_8c) {
        fVar17 = local_8c;
      }
      fVar16 = pfVar10[2];
      if (pfVar10[2] < local_88) {
        fVar16 = local_88;
      }
      fVar2 = pfVar10[3];
      if (pfVar10[3] < local_84) {
        fVar2 = local_84;
      }
      iVar11 = iVar11 + 1;
      iVar15 = iVar15 + 0x10;
      local_a0 = fVar1;
      local_9c = fVar23;
      local_98 = fVar19;
      local_94 = fVar22;
      local_90 = fVar21;
      local_8c = fVar17;
      local_88 = fVar16;
      local_84 = fVar2;
    } while (iVar11 < *(int *)(param_1 + 0xc));
  }
  local_a0 = local_a0 - 0.01;
  local_9c = local_9c - 0.01;
  local_98 = local_98 - 0.01;
  local_94 = local_94 - 0.01;
  fVar1 = (local_90 + 0.01) - local_a0;
  fVar4 = (local_8c + 0.01) - local_9c;
  fVar6 = (local_88 + 0.01) - local_98;
  fVar5 = (local_84 + 0.01) - local_94;
  fVar2 = (float)(param_2 + -1);
  fVar16 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar16 = (2.0 - fVar16 * fVar2) * fVar16;
  fVar16 = (2.0 - fVar16 * fVar2) * fVar16;
  fVar17 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar17 = (2.0 - fVar17 * fVar2) * fVar17;
  fVar17 = (2.0 - fVar17 * fVar2) * fVar17;
  fVar18 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar18 = (2.0 - fVar18 * fVar2) * fVar18;
  fVar18 = (2.0 - fVar18 * fVar2) * fVar18;
  fVar19 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar19 = (2.0 - fVar19 * fVar2) * fVar19;
  fVar19 = (2.0 - fVar19 * fVar2) * fVar19;
  fVar20 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
  fVar20 = (2.0 - fVar20 * fVar1) * fVar20;
  fVar21 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  local_78 = 0;
  fVar21 = fVar21 * (2.0 - fVar4 * fVar21);
  fVar21 = (2.0 - fVar4 * fVar21) * fVar21;
  fVar22 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f & 0x7f000000U - (int)fVar6)
  ;
  fVar22 = fVar22 * (2.0 - fVar6 * fVar22);
  fVar22 = (2.0 - fVar6 * fVar22) * fVar22;
  fVar23 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5)
  ;
  fVar23 = fVar23 * (2.0 - fVar5 * fVar23);
  fVar23 = (2.0 - fVar5 * fVar23) * fVar23;
  if (0 < *(int *)(param_1 + 0xc)) {
    local_b0 = 0;
    do {
      uVar13 = 0;
      pfVar10 = (float *)(*(int *)(param_1 + 8) + local_b0);
      fVar9 = (*pfVar10 - local_a0) * fVar20 * (2.0 - fVar20 * fVar1) * fVar2;
      fVar8 = (pfVar10[1] - local_9c) * fVar21 * (2.0 - fVar4 * fVar21) * fVar2;
      fVar7 = (pfVar10[2] - local_98) * fVar22 * (2.0 - fVar6 * fVar22) * fVar2;
      fVar3 = (pfVar10[3] - local_94) * (2.0 - fVar5 * fVar23) * fVar23 * fVar2;
      iVar11 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
      if ((iVar11 < 0) || ((int)fVar9 < 0)) {
        local_a8 = 0;
      }
      else {
        local_a8 = (uint)fVar9 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          local_a8 = local_a8 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else if (iVar11 < 0x20) {
          local_a8 = local_a8 << ((char)((uint)fVar9 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          local_a8 = 0xffffffff;
        }
      }
      iVar11 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
      if ((iVar11 < 0) || ((int)fVar8 < 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = (uint)fVar8 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          uVar12 = uVar12 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else if (iVar11 < 0x20) {
          uVar12 = uVar12 << ((char)((uint)fVar8 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar12 = 0xffffffff;
        }
      }
      iVar11 = ((uint)fVar7 >> 0x17 & 0xff) - 0x7f;
      if ((-1 < iVar11) && (-1 < (int)fVar7)) {
        uVar13 = (uint)fVar7 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          uVar13 = uVar13 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else if (iVar11 < 0x20) {
          uVar13 = uVar13 << ((char)((uint)fVar7 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar13 = 0xffffffff;
        }
      }
      iVar11 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
      if ((iVar11 < 0) || ((int)fVar3 < 0)) {
        uVar14 = 0;
      }
      else {
        uVar14 = (uint)fVar3 & 0x7fffff | 0x800000;
        if (iVar11 < 0x18) {
          uVar14 = uVar14 >> (0x17U - (char)iVar11 & 0x1f);
        }
        else if (iVar11 < 0x20) {
          uVar14 = uVar14 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar14 = 0xffffffff;
        }
      }
      local_60 = (float)(int)local_a8;
      if ((int)local_a8 < 0) {
        local_60 = local_60 + 4.2949673e+09;
      }
      local_5c = (float)(int)uVar12;
      if ((int)uVar12 < 0) {
        local_5c = local_5c + 4.2949673e+09;
      }
      local_58 = (float)(int)uVar13;
      if ((int)uVar13 < 0) {
        local_58 = local_58 + 4.2949673e+09;
      }
      fVar3 = (float)(int)uVar14;
      if ((int)uVar14 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      if (fVar2 <= local_60) {
        local_60 = fVar2;
      }
      else {
      }
      if (fVar2 <= local_5c) {
        local_5c = fVar2;
      }
      else {
      }
      if (fVar2 <= local_58) {
        local_58 = fVar2;
      }
      else {
      }
      if (fVar2 <= fVar3) {
        fVar3 = fVar2;
      }
      else {
      }
      if (local_60 < DAT_01b055e0) {
        local_60 = DAT_01b055e0;
      }
      if (local_5c < DAT_01b055e4) {
        local_5c = DAT_01b055e4;
      }
      if (local_58 < DAT_01b055e8) {
        local_58 = DAT_01b055e8;
      }
      if (fVar3 < DAT_01b055ec) {
        fVar3 = DAT_01b055ec;
      }
      pfVar10 = (float *)(*(int *)(param_1 + 8) + local_b0);
      local_b0 = local_b0 + 0x10;
      *pfVar10 = local_60 * (2.0 - fVar16 * fVar2) * fVar16 * fVar1 + local_a0;
      pfVar10[1] = (2.0 - fVar17 * fVar2) * fVar17 * fVar4 * local_5c + local_9c;
      pfVar10[2] = (2.0 - fVar18 * fVar2) * fVar18 * fVar6 * local_58 + local_98;
      pfVar10[3] = (2.0 - fVar19 * fVar2) * fVar19 * fVar5 * fVar3 + local_94;
      local_78 = local_78 + 1;
    } while (local_78 < *(int *)(param_1 + 0xc));
  }
  return;
}

