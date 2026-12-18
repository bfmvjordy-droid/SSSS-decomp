// rea decompile_all
// name: FUN_00a03030
// address: 0xa03030
// body: available
// range: 0xa03030-0xa03869 inclusive
// range: 0xa03870-0xa0475e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a03030(float *param_1,byte param_2,char param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int in_ECX;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  bool bVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint local_3f8;
  uint local_3f4;
  uint local_3f0;
  int local_3ec;
  uint local_3e8;
  float local_3e4;
  undefined8 local_3e0;
  uint local_3d8;
  int local_3d4;
  uint local_3d0;
  int local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3b4;
  float local_3b0;
  uint local_3ac;
  int local_3a4;
  uint local_3a0;
  uint local_39c;
  uint local_398;
  uint local_394;
  uint local_384;
  undefined8 local_380;
  float local_378;
  float local_374;
  uint local_36c;
  uint local_368;
  int local_364;
  uint local_360;
  int local_35c;
  uint local_358;
  int local_354;
  undefined8 local_350;
  int local_348;
  int local_344;
  undefined8 local_340;
  uint local_338;
  int local_334;
  uint local_330;
  int local_32c;
  int local_328;
  int local_324;
  uint local_320;
  uint local_31c;
  uint local_318;
  uint local_314;
  uint local_308;
  int local_304;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  int local_2f4;
  uint local_2f0;
  uint local_2ec;
  uint local_2e8;
  uint local_2e4;
  undefined8 local_2e0;
  uint local_2d8;
  uint local_2d4;
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  undefined8 local_2b8;
  uint local_2b0;
  int local_2ac;
  uint local_2a8;
  int local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  int local_278;
  int local_274;
  uint local_270;
  int local_26c;
  undefined4 local_264;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  uint local_240;
  int local_23c;
  uint local_238;
  int local_234;
  int local_230;
  int local_22c;
  uint local_228;
  int local_224;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  uint local_210;
  int local_20c;
  uint local_208;
  int local_204;
  undefined8 local_200;
  int local_1f4;
  int local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  undefined4 local_1d4;
  int local_1c4;
  uint local_1c0;
  uint local_1bc;
  int local_1b4;
  int local_1a4;
  uint local_1a0;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  double local_180;
  double local_178;
  double local_170;
  int local_150;
  uint uStack_14c;
  int local_148;
  uint uStack_144;
  undefined8 local_140;
  uint local_130;
  uint local_12c;
  undefined4 local_124;
  uint local_120;
  undefined1 local_114 [4];
  int local_110;
  int local_10c;
  int local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  int local_e8;
  uint local_e0;
  uint uStack_dc;
  uint local_c8;
  int local_c4;
  uint local_bc;
  uint local_b4;
  uint local_a4;
  uint local_98;
  int local_90;
  int local_78;
  uint local_70;
  double local_48;
  undefined1 local_30 [44];
  
  fVar1 = (float)(1 << (param_2 & 0x1f)) * 0.9090909;
  fVar4 = _DAT_01b056e0 + *param_1 * fVar1;
  fVar3 = param_1[1] * fVar1 + _DAT_01b056e4;
  fVar2 = param_1[2] * fVar1 + _DAT_01b056e8;
  fVar1 = param_1[3] * fVar1 + _DAT_01b056ec;
  iVar8 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar19 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar4) &
             0x7fffffff ^ (uint)fVar4;
  }
  iVar8 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_3f4 = 0;
  }
  else {
    uVar15 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar15 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar15 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3f4 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar3
                ) & 0x7fffffff ^ (uint)fVar3;
  }
  iVar8 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_3f0 = 0;
  }
  else {
    uVar15 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar15 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar15 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3f0 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar2
                ) & 0x7fffffff ^ (uint)fVar2;
  }
  iVar8 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar15 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar15 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    uVar15 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar1) &
             0x7fffffff ^ (uint)fVar1;
  }
  iVar8 = local_3f0 * local_3f0;
  iVar17 = local_3f4 * local_3f4;
  iVar9 = uVar15 * uVar15;
  iVar16 = uVar19 * uVar19;
  local_330 = ((iVar9 - iVar8) - iVar17) + iVar16;
  local_32c = (local_3f4 * uVar19 - uVar15 * local_3f0) * 2;
  local_2fc = ((iVar9 - iVar8) - iVar16) + iVar17;
  local_300 = (uVar15 * local_3f0 + local_3f4 * uVar19) * 2;
  local_328 = (uVar15 * local_3f4 + local_3f0 * uVar19) * 2;
  local_290 = (local_3f0 * uVar19 - uVar15 * local_3f4) * 2;
  local_28c = (uVar15 * uVar19 + local_3f0 * local_3f4) * 2;
  local_278 = ((iVar9 - iVar17) - iVar16) + iVar8;
  fVar1 = *(float *)(in_ECX + 0x1c);
  fVar4 = fVar1 * param_1[4];
  local_2f8 = (local_3f0 * local_3f4 - uVar15 * uVar19) * 2;
  local_36c = iVar9 + iVar8 + iVar17 + iVar16;
  fVar2 = param_1[5] * fVar1;
  fVar3 = param_1[6] * fVar1;
  fVar1 = param_1[7] * fVar1;
  iVar8 = ((uint)fVar4 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_2d8 = 0;
  }
  else {
    uVar19 = (uint)fVar4 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar4 >> 0x17) + 0x6aU & 0x1f);
    }
    local_2d8 = (((-(uint)(((uint)fVar4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar4
                ) & 0x7fffffff ^ (uint)fVar4;
  }
  iVar8 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_2d4 = 0;
  }
  else {
    uVar19 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_2d4 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar2
                ) & 0x7fffffff ^ (uint)fVar2;
  }
  iVar8 = ((uint)fVar3 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_384 = 0;
  }
  else {
    uVar19 = (uint)fVar3 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar3 >> 0x17) + 0x6aU & 0x1f);
    }
    local_384 = (((-(uint)(((uint)fVar3 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar3
                ) & 0x7fffffff ^ (uint)fVar3;
  }
  iVar8 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_3f8 = 0;
  }
  else {
    uVar19 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_3f8 = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar1
                ) & 0x7fffffff ^ (uint)fVar1;
  }
  local_374 = *(float *)(in_ECX + 0x1c);
  fVar1 = local_374 * (DAT_01b055e0 - *(float *)(in_ECX + 0x10));
  fVar2 = local_374 * (DAT_01b055e4 - *(float *)(in_ECX + 0x14));
  local_380 = CONCAT44(fVar2,fVar1);
  local_378 = (DAT_01b055e8 - *(float *)(in_ECX + 0x18)) * local_374;
  local_374 = (DAT_01b055ec - *(float *)(in_ECX + 0x1c)) * local_374;
  local_3e4 = DAT_01b055e0;
  if (DAT_01b055e0 < fVar1) {
    local_3e4 = fVar1;
  }
  fVar1 = DAT_01b055e4;
  if (DAT_01b055e4 < fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = DAT_01b055e8;
  if (DAT_01b055e8 < local_378) {
    fVar2 = local_378;
  }
  local_3b0 = DAT_01b055ec;
  if (DAT_01b055ec < local_374) {
    local_3b0 = local_374;
  }
  iVar8 = ((uint)local_3e4 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_2a0 = 0;
  }
  else {
    uVar19 = (uint)local_3e4 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)local_3e4 >> 0x17) + 0x6aU & 0x1f);
    }
    local_2a0 = (((-(uint)(((uint)local_3e4 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^
                (uint)local_3e4) & 0x7fffffff ^ (uint)local_3e4;
  }
  iVar8 = ((uint)fVar1 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_29c = 0;
  }
  else {
    uVar19 = (uint)fVar1 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar1 >> 0x17) + 0x6aU & 0x1f);
    }
    local_29c = (((-(uint)(((uint)fVar1 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar1
                ) & 0x7fffffff ^ (uint)fVar1;
  }
  iVar8 = ((uint)fVar2 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_298 = 0;
  }
  else {
    uVar19 = (uint)fVar2 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)fVar2 >> 0x17) + 0x6aU & 0x1f);
    }
    local_298 = (((-(uint)(((uint)fVar2 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^ (uint)fVar2
                ) & 0x7fffffff ^ (uint)fVar2;
  }
  iVar8 = ((uint)local_3b0 >> 0x17 & 0xff) - 0x7f;
  if (iVar8 < 0) {
    local_294 = 0;
  }
  else {
    uVar19 = (uint)local_3b0 & 0x7fffff | 0x800000;
    if (iVar8 < 0x18) {
      iVar8 = (int)uVar19 >> (0x17U - (char)iVar8 & 0x1f);
    }
    else {
      iVar8 = uVar19 << ((char)((uint)local_3b0 >> 0x17) + 0x6aU & 0x1f);
    }
    local_294 = (((-(uint)(((uint)local_3b0 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar8 ^
                (uint)local_3b0) & 0x7fffffff ^ (uint)local_3b0;
  }
  if (param_4 < 7) {
    param_4 = 6;
  }
  if (param_5 < 6) {
    local_3ec = *(int *)(in_ECX + 0x24);
  }
  else {
    local_3ec = param_5 + 1;
    if (*(int *)(in_ECX + 0x24) < param_5 + 1) {
      local_3ec = *(int *)(in_ECX + 0x24);
    }
  }
  if (param_4 < local_3ec) {
    local_274 = local_278 >> 0x1f;
    local_204 = (int)local_28c >> 0x1f;
    local_224 = (int)local_290 >> 0x1f;
    local_26c = (int)local_2f8 >> 0x1f;
    local_214 = (int)local_2fc >> 0x1f;
    local_234 = (int)local_300 >> 0x1f;
    local_21c = local_328 >> 0x1f;
    local_22c = local_32c >> 0x1f;
    local_23c = (int)local_330 >> 0x1f;
    local_20c = (int)local_36c >> 0x1f;
    local_3f4 = param_4 << 6;
    local_3ec = local_3ec - param_4;
    local_3b4 = in_ECX;
    local_270 = local_2f8;
    local_240 = local_330;
    local_238 = local_300;
    local_230 = local_32c;
    local_228 = local_290;
    local_220 = local_328;
    local_218 = local_2fc;
    local_210 = local_36c;
    local_208 = local_28c;
    do {
      piVar18 = (int *)(*(int *)(local_3b4 + 0x20) + local_3f4);
      FUN_009f5650(piVar18,&local_3e0,0xe);
      local_3a4 = piVar18[5];
      uVar19 = piVar18[6];
      uVar15 = (uint)piVar18[7] >> 0xb;
      uVar10 = uVar15 | piVar18[4] << 0x15;
      local_39c = uVar15 << 0xb | piVar18[7] & 0x7ffU;
      uVar15 = (int)uVar10 >> 0x1f;
      local_394 = (uint)((int)uVar10 < 0) * -0x800 | uVar15 >> 0x15;
      local_398 = uVar15 << 0xb | piVar18[4] & 0x7ffU;
      local_3b0 = 0.0;
      local_3a0 = uVar19;
      puVar11 = (uint *)FUN_00a06560(local_30,&local_2a0);
      uVar15 = *puVar11 + uVar19;
      uVar19 = puVar11[1] + local_39c + (uint)CARRY4(*puVar11,uVar19);
      if ((uVar19 < local_39c) || ((uVar19 <= local_39c && (uVar15 < local_3a0)))) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      uVar12 = uVar10 + puVar11[2];
      bVar20 = CARRY4(uVar12,local_398);
      local_398 = uVar12 + local_398;
      local_394 = puVar11[3] + (uint)CARRY4(uVar10,puVar11[2]) + local_394 + (uint)bVar20;
      local_3a0 = uVar15;
      local_39c = uVar19;
      lVar21 = __allmul(local_3e0,local_228,local_224);
      lVar22 = __allmul(local_278,local_274,local_3d0,local_3cc);
      lVar23 = __allmul(local_3d8,local_3d4,local_208,local_204);
      lVar23 = lVar21 + lVar22 + lVar23;
      uVar12 = (uint)lVar23;
      local_1c4 = (int)((ulonglong)lVar23 >> 0x20);
      uVar24 = __allmul(local_3e0,local_238,local_234);
      local_264 = (undefined4)((ulonglong)uVar24 >> 0x20);
      lVar23 = __allmul(local_218,local_214,local_3d8,local_3d4);
      lVar23 = lVar23 + CONCAT44(local_264,(int)uVar24);
      local_264 = (undefined4)((ulonglong)lVar23 >> 0x20);
      lVar21 = __allmul(local_3d0,local_3cc,local_270,local_26c);
      lVar21 = lVar21 + CONCAT44(local_264,(int)lVar23);
      uVar10 = (uint)lVar21;
      local_1f4 = (int)((ulonglong)lVar21 >> 0x20);
      lVar23 = __allmul(local_3e0,local_240,local_23c);
      local_340 = lVar23;
      lVar23 = __allmul(local_230,local_22c,local_3d8,local_3d4);
      local_340 = local_340 + lVar23;
      lVar23 = __allmul(local_220,local_21c,local_3d0,local_3cc);
      local_3e0 = lVar23 + local_340;
      local_3c8 = 0;
      local_3c4 = 0;
      local_190 = local_2a0 + local_2d8;
      local_3cc = local_1c4;
      local_18c = local_29c + local_2d4;
      local_184 = local_294 + local_3f8;
      local_3d4 = local_1f4;
      local_188 = local_298 + local_384;
      local_3d8 = uVar10;
      local_3d0 = uVar12;
      FUN_00a06560(&local_290,&local_190);
      FUN_00a061c0(&local_3a0,local_210,local_20c);
      local_330 = ~local_290 + 1;
      local_32c = ~local_28c + (uint)(0xfffffffe < ~local_290);
      uVar19 = (uint)(local_330 == 0 && local_32c == 0);
      uVar15 = ~local_288 + uVar19;
      local_324 = ~local_284 + (uint)CARRY4(~local_288,uVar19);
      local_1c0 = local_330 + local_3a0;
      uVar19 = local_32c + local_39c + (uint)CARRY4(local_330,local_3a0);
      if ((uVar19 < local_39c) || ((uVar19 <= local_39c && (local_1c0 < local_3a0)))) {
        uVar13 = 1;
      }
      else {
        uVar13 = 0;
      }
      uVar14 = uVar13 + uVar15;
      local_1b4 = local_324 + (uint)CARRY4(uVar13,uVar15) + local_394 +
                  (uint)CARRY4(uVar14,local_398);
      *piVar18 = (int)(local_3e0 << 0xe);
      piVar18[3] = local_1f4 << 0xe | uVar10 >> 0x12;
      piVar18[4] = uVar12 * 0x4000;
      piVar18[1] = (int)((ulonglong)(local_3e0 << 0xe) >> 0x20);
      piVar18[5] = local_1c4 << 0xe | uVar12 >> 0x12;
      local_3b0 = 0.0;
      uVar15 = local_1c0 >> 0xb;
      piVar18[2] = uVar10 * 0x4000;
      uVar12 = uVar19 >> 0xb;
      local_1dc = uVar12 << 0xb | uVar19 & 0x7ff;
      uVar10 = local_1c0 & 0x7ff;
      local_1e0 = uVar10 | uVar15 << 0xb;
      local_1d8 = uVar14 + local_398 & 0x7ff;
      local_1d4 = 0;
      piVar18[4] = piVar18[4] | local_1d8;
      piVar18[5] = piVar18[5];
      piVar18[6] = local_1e0;
      piVar18[7] = local_1dc;
      local_1bc = uVar19;
      local_120 = local_1c0;
      if (param_3 != '\0') {
        FUN_009f5650(piVar18,&local_360,0xe);
        local_c4 = piVar18[5];
        local_c8 = piVar18[4];
        uVar13 = uVar12 | local_c8 << 0x15;
        local_2ec = uVar12 << 0xb | uVar19 & 0x7ff;
        local_2f0 = uVar10 | uVar15 << 0xb;
        uVar19 = (int)uVar13 >> 0x1f;
        local_2e4 = (uint)((int)uVar13 < 0) * -0x800 | uVar19 >> 0x15;
        local_2e8 = uVar19 << 0xb | local_c8 & 0x7ff;
        local_3b0 = 0.0;
        FUN_009f5390(&local_36c);
        local_98 = -local_358;
        local_90 = -(uint)local_350;
        local_304 = -(local_35c + (uint)(local_360 != 0));
        local_308 = -local_360;
        if ((local_36c & 1) == 0) {
          local_304 = local_35c;
          local_308 = local_360;
        }
        if ((local_36c & 2) == 0) {
          local_2a8 = local_358;
          local_2a4 = local_354;
        }
        else {
          local_2a8 = local_98;
          local_2a4 = -(local_354 + (uint)(local_358 != 0));
        }
        local_2e0 = local_350;
        if ((local_36c & 4) != 0) {
          local_2e0 = CONCAT44(-(local_350._4_4_ + (uint)((uint)local_350 != 0)),local_90);
        }
        uVar24 = FUN_009f6570(local_308,local_304,local_2a8,local_2a4,local_2e0);
        uVar24 = FUN_009f6570(uVar24);
        local_320 = ~local_2f0 + 1;
        local_31c = ~local_2ec + (uint)(0xfffffffe < ~local_2f0);
        local_a4 = ~local_2e4;
        uVar19 = (uint)(local_320 == 0 && local_31c == 0);
        local_3b0 = (float)((int)local_2e4 >> 0x1f & 0xf);
        local_314 = local_a4 + CARRY4(~local_2e8,uVar19);
        local_318 = ~local_2e8 + uVar19;
        if (local_3b0 != 2.10195e-44) {
          local_314 = local_2e4;
          local_318 = local_2e8;
          local_320 = local_2f0;
          local_31c = local_2ec;
        }
        local_378 = 0.0;
        local_374 = 0.0;
        local_200 = uVar24;
        local_380 = uVar24;
        FUN_009fb860(&local_320,&local_380);
        FUN_009fba70(&local_320,&local_380);
        uVar24 = local_380;
        uVar25 = __aulldiv(local_308,local_304,local_380);
        local_260 = uVar25;
        lVar23 = __aulldiv(local_2a8,local_2a4,uVar24);
        local_258 = lVar23;
        uVar24 = __aulldiv(local_2e0,uVar24);
        local_250 = uVar24;
        FUN_009f5390(&local_3e4);
        local_1a4 = -(local_260._4_4_ + (uint)((uint)local_260 != 0));
        local_78 = -(int)local_258;
        local_70 = -(int)uVar24;
        local_194 = -((int)((ulonglong)uVar24 >> 0x20) + (uint)((int)uVar24 != 0));
        if (((uint)local_3e4 & 1) == 0) {
          local_1a4 = local_260._4_4_;
          uVar19 = (uint)local_260;
        }
        else {
          uVar19 = -(uint)local_260;
        }
        local_2b8 = local_258;
        if (((uint)local_3e4 & 2) != 0) {
          local_2b8 = CONCAT44(-(local_258._4_4_ + (uint)((int)local_258 != 0)),local_78);
        }
        if (((uint)local_3e4 & 4) == 0) {
          local_194 = local_250._4_4_;
          uVar15 = (uint)local_250;
        }
        else {
          uVar15 = local_70;
        }
        local_2d0 = ~local_320 + 1;
        local_2cc = ~local_31c + (uint)(0xfffffffe < ~local_320);
        uVar10 = (uint)(local_2d0 == 0 && local_2cc == 0);
        local_2c8 = ~local_318 + uVar10;
        local_2c4 = ~local_314 + (uint)CARRY4(~local_318,uVar10);
        if (local_3b0 == 2.10195e-44) {
          local_3ac = local_2c4;
          uVar10 = local_2c8;
          local_1a0 = local_2d0;
          local_12c = local_2cc;
        }
        else {
          local_3ac = local_314;
          uVar10 = local_318;
          local_1a0 = local_320;
          local_12c = local_31c;
        }
        piVar18[1] = local_1a4 << 0xe | uVar19 >> 0x12;
        *piVar18 = uVar19 << 0xe;
        *(longlong *)(piVar18 + 2) = local_2b8 << 0xe;
        piVar18[5] = local_194 << 0xe | uVar15 >> 0x12;
        piVar18[4] = uVar15 << 0xe;
        local_124 = 0;
        piVar18[4] = piVar18[4] | uVar10 & 0x7ff;
        piVar18[5] = piVar18[5];
        piVar18[6] = local_1a0;
        piVar18[7] = local_12c;
        local_130 = local_1a0;
      }
      local_3b0 = 0.0;
      FUN_009f5650(piVar18,&local_3e0,0xe);
      local_3a4 = piVar18[5];
      local_1f0 = piVar18[6];
      uVar19 = (uint)piVar18[7] >> 0xb;
      uVar15 = uVar19 | piVar18[4] << 0x15;
      local_1ec = uVar19 << 0xb | piVar18[7] & 0x7ffU;
      uVar19 = (int)uVar15 >> 0x1f;
      local_1e4 = (uint)((int)uVar15 < 0) * -0x800 | uVar19 >> 0x15;
      local_1e8 = uVar19 << 0xb | piVar18[4] & 0x7ffU;
      if ((local_3e0 < 0x100000000) && (local_3e0 < 0)) {
        local_3e8 = 1;
      }
      else {
        local_3e8 = 0;
      }
      if ((local_3d4 < 1) && (local_3d4 < 0)) {
        uVar19 = 2;
      }
      else {
        uVar19 = 0;
      }
      if ((local_3cc < 1) && (local_3cc < 0)) {
        uVar15 = 4;
      }
      else {
        uVar15 = 0;
      }
      if ((local_3c4 < 1) && (local_3c4 < 0)) {
        uVar10 = 8;
      }
      else {
        uVar10 = 0;
      }
      local_3b0 = (float)(uVar15 | uVar10 | uVar19 | local_3e8);
      local_100 = -(uint)local_3e0;
      local_f8 = -local_3d8;
      local_f0 = -local_3d0;
      local_334 = -(local_3cc + (uint)(local_3d0 != 0));
      local_e8 = -local_3c8;
      if (local_3e8 == 0) {
        local_368 = (uint)local_3e0;
        local_364 = local_3e0._4_4_;
      }
      else {
        local_364 = -(local_3e0._4_4_ + (uint)((uint)local_3e0 != 0));
        local_368 = local_100;
      }
      local_360 = local_368;
      if (uVar19 == 0) {
        local_358 = local_3d8;
        local_354 = local_3d4;
      }
      else {
        local_358 = local_f8;
        local_354 = -(local_3d4 + (uint)(local_3d8 != 0));
      }
      if (uVar15 == 0) {
        local_338 = local_3d0;
        local_334 = local_3cc;
      }
      else {
        local_338 = local_f0;
      }
      local_350._0_4_ = local_338;
      local_350._4_4_ = local_334;
      if (uVar10 == 0) {
        local_344 = local_3c4;
        local_348 = local_3c8;
      }
      else {
        local_344 = -(local_3c4 + (uint)(local_3c8 != 0));
        local_348 = local_e8;
      }
      local_35c = local_364;
      local_2b0 = local_358;
      local_2ac = local_354;
      FUN_009f5c60(&local_1f0);
      FUN_009f8750(&local_110);
      iVar8 = local_110;
      if (local_10c <= local_110) {
        iVar8 = local_10c;
      }
      if (local_108 <= iVar8) {
        iVar8 = local_108;
      }
      iVar9 = FUN_009f5060();
      local_3f0 = iVar8 + -0xf;
      if (iVar9 + -0x36 <= iVar8 + -0xf) {
        local_3f0 = iVar9 + -0x36;
      }
      uVar24 = __allshl();
      local_35c = (int)((ulonglong)uVar24 >> 0x20);
      uVar25 = __allshl();
      local_354 = (int)((ulonglong)uVar25 >> 0x20);
      local_350 = __allshl();
      FUN_009f9820(&local_300,local_3f0);
      uStack_14c = local_35c << 4 | (uint)uVar24 >> 0x1c;
      uStack_144 = local_354 << 4 | (uint)uVar25 >> 0x1c;
      local_140 = local_350 << 4;
      local_150 = (uint)uVar24 << 4;
      local_148 = (uint)uVar25 << 4;
      local_bc = local_2fc << 4 | local_300 >> 0x1c;
      local_b4 = local_2f4 << 4 | local_2f8 >> 0x1c;
      local_e0 = (local_300 & 0xfffffff) >> 0x15 | local_bc << 7;
      uStack_dc = (local_2fc & 0xfffffff) >> 0x15 | (local_2fc >> 0x1c | local_2f8 << 4) << 7;
      local_180 = (double)CONCAT44(uStack_14c,local_150) * 1.1102230246251565e-16;
      local_178 = (double)CONCAT44(uStack_144,local_148) * 1.1102230246251565e-16;
      local_170 = (double)(local_350 << 4) * 1.1102230246251565e-16;
      local_48 = (double)CONCAT44(uStack_dc,local_e0) * 3.725290298461914e-09;
      if (((int)local_1e4 >> 0x1f & 8U) != 0) {
        local_48 = -local_48;
      }
      puVar11 = (uint *)FUN_009f5410(local_114);
      uVar19 = *puVar11;
      dVar5 = local_180;
      if ((uVar19 & 1) != 0) {
        dVar5 = -local_180;
      }
      dVar6 = local_178;
      if ((uVar19 & 2) != 0) {
        dVar6 = -local_178;
      }
      dVar7 = local_170;
      if ((uVar19 & 4) != 0) {
        dVar7 = -local_170;
      }
      local_3f4 = local_3f4 + 0x40;
      local_3ec = local_3ec + -1;
      *(double *)(piVar18 + 8) = dVar5;
      *(double *)(piVar18 + 10) = dVar6;
      *(double *)(piVar18 + 0xc) = dVar7;
      *(double *)(piVar18 + 0xe) = local_48;
    } while (local_3ec != 0);
  }
  return;
}

