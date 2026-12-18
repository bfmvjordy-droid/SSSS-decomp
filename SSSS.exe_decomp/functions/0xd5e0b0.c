// rea decompile_all
// name: FUN_00d5e0b0
// address: 0xd5e0b0
// body: available
// range: 0xd5e0b0-0xd603dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5e0b0(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  LPVOID pvVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  float *pfVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  float *pfVar24;
  float *local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_480;
  float local_47c;
  float local_478;
  float *local_468;
  float local_464;
  float local_460;
  int local_45c;
  float local_458;
  int local_454;
  float local_450;
  float local_44c;
  float local_448;
  undefined4 local_444;
  float local_440;
  float local_43c;
  uint local_438;
  float local_434;
  float local_430;
  float *local_42c;
  uint local_428;
  uint local_424;
  float *local_420;
  uint local_41c;
  float *local_418;
  float *local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  float local_400;
  float local_3fc;
  float local_3f8;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float *local_3e0;
  float *local_3dc;
  float *local_3d8;
  float local_3d4;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float *local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float *local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  uint local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_ec;
  float local_e8;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_b8;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_90;
  float local_8c;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_60;
  float local_5c;
  float local_4c;
  float local_48;
  float local_40;
  float local_28;
  float local_20;
  
  fVar22 = (float)(uint)*(ushort *)(param_4 + 4);
  local_45c = param_4 + 0x40 + (int)fVar22 * 0x50;
  local_420 = (float *)0x0;
  uVar20 = (int)fVar22 * 3;
  local_42c = (float *)0x0;
  local_428 = 0;
  local_424 = 0x80000000;
  local_498 = fVar22;
  local_41c = uVar20;
  if (uVar20 != 0) {
    pvVar13 = TlsGetValue(DAT_022a13a8);
    local_420 = *(float **)((int)pvVar13 + 0xc);
    uVar18 = (int)fVar22 * 0x90 + 0x7fU & 0xffffff80;
    local_468 = local_420;
    if ((*(int *)((int)pvVar13 + 8) < (int)uVar18) ||
       (*(uint *)((int)pvVar13 + 0x10) < (int)local_420 + uVar18)) {
      local_420 = (float *)FUN_009bc150(uVar18);
    }
    else {
      *(uint *)((int)pvVar13 + 0xc) = (int)local_420 + uVar18;
    }
  }
  local_424 = uVar20 | 0x80000000;
  uVar18 = (uint)*(ushort *)(param_4 + 4) * 3;
  local_42c = local_420;
  if (uVar20 < uVar18) {
    uVar20 = (int)fVar22 * 6;
    if ((uint)((int)fVar22 * 6) <= uVar18) {
      uVar20 = uVar18;
    }
    FUN_009afb80(&local_1ec,&PTR_vftable_01b05524,&local_42c,uVar20,0x30);
  }
  local_428 = uVar18;
  pvVar13 = TlsGetValue(DAT_022a13a8);
  local_454 = *(int *)((int)pvVar13 + 0xc);
  local_1ec = (int)fVar22 * 0x10 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar13 + 8) < (int)local_1ec) ||
     (*(uint *)((int)pvVar13 + 0x10) < local_454 + local_1ec)) {
    local_454 = FUN_009bc150(local_1ec);
  }
  else {
    *(uint *)((int)pvVar13 + 0xc) = local_454 + local_1ec;
  }
  local_444 = DAT_01b055f0;
  fVar21 = *(float *)(param_4 + 0x5c);
  local_22c = *(undefined4 *)(param_4 + 0x54);
  local_230 = *(undefined4 *)(param_4 + 0x50);
  local_228 = *(undefined4 *)(param_4 + 0x58);
  fVar2 = (float)*param_2;
  local_224 = *(undefined4 *)(param_4 + 0x5c);
  local_450 = fVar2 * *(float *)(param_4 + 0x20) + *(float *)(param_4 + 0x50) * fVar21;
  local_44c = *(float *)(param_4 + 0x24) * fVar2 + *(float *)(param_4 + 0x54) * fVar21;
  local_448 = fVar2 * *(float *)(param_4 + 0x28) + *(float *)(param_4 + 0x58) * fVar21;
  *(float *)(param_4 + 0x50) = local_450;
  *(float *)(param_4 + 0x54) = local_44c;
  *(float *)(param_4 + 0x58) = local_448;
  *(undefined4 *)(param_4 + 0x5c) = local_444;
  local_418 = (float *)0x0;
  if (fVar22 != 0.0) {
    local_468 = (float *)(param_4 + 0x48);
    local_464 = 0.0;
    local_414 = (float *)(local_454 + 8);
    do {
      iVar15 = *(int *)(local_45c + (int)local_418 * 4);
      iVar16 = iVar15 + param_3;
      iVar23 = *(int *)(local_45c + 4 + (int)local_418 * 4) + param_3;
      local_2c0 = *(float *)(param_1 + 0x40);
      local_2bc = *(float *)(param_1 + 0x44);
      local_2b8 = *(float *)(param_1 + 0x48);
      local_2b4 = *(float *)(param_1 + 0x4c);
      pfVar14 = (float *)((int)local_42c + (int)local_464);
      local_150 = *(float *)(iVar23 + 0x40) * local_2c0;
      local_14c = *(float *)(iVar23 + 0x44) * local_2bc;
      local_148 = *(float *)(iVar23 + 0x48) * local_2b8;
      local_190 = *(float *)(iVar16 + 0x50) * local_2c0;
      local_18c = *(float *)(iVar16 + 0x54) * local_2bc;
      local_188 = *(float *)(iVar16 + 0x58) * local_2b8;
      local_4c = *(float *)(iVar23 + 0x54) * local_2bc;
      local_48 = *(float *)(iVar23 + 0x58) * local_2b8;
      local_308 = *(float *)(param_1 + 0x124);
      local_140 = local_308 * *(float *)(iVar15 + 0x40 + param_3) * local_2c0 +
                  *(float *)(iVar16 + 0x70);
      local_13c = local_308 * *(float *)(iVar16 + 0x44) * local_2bc + *(float *)(iVar16 + 0x74);
      local_138 = *(float *)(iVar16 + 0x48) * local_2b8 * local_308 + *(float *)(iVar16 + 0x78);
      local_170 = local_308 * local_150 + *(float *)(iVar23 + 0x70);
      local_16c = local_308 * local_14c + *(float *)(iVar23 + 0x74);
      local_168 = local_308 * local_148 + *(float *)(iVar23 + 0x78);
      local_260 = local_308 * local_190;
      local_2b0 = *(float *)(iVar16 + 0x60);
      local_25c = local_308 * local_18c;
      local_2ac = *(float *)(iVar16 + 100);
      local_2a8 = *(float *)(iVar16 + 0x68);
      local_2a4 = *(float *)(iVar16 + 0x6c);
      local_258 = local_308 * local_188;
      local_310 = local_308 * *(float *)(iVar23 + 0x50) * local_2c0;
      local_30c = local_308 * local_4c;
      local_308 = local_308 * local_48;
      local_254 = DAT_01b05600;
      local_304 = DAT_01b05600;
      fVar22 = *(float *)(iVar16 + 0x6c);
      local_338 = fVar22 * local_258 + (local_260 * local_2ac - local_2b0 * local_25c);
      local_340 = (fVar22 * local_260 + (local_2a8 * local_25c - local_2ac * local_258)) -
                  local_2b0 * DAT_01b05600;
      local_33c = (fVar22 * local_25c + (local_2b0 * local_258 - local_260 * local_2a8)) -
                  local_2ac * DAT_01b05600;
      local_128 = local_338 - DAT_01b05600 * local_2a8;
      local_124 = local_2a4 * DAT_01b05600 +
                  local_2b0 * local_260 + local_2ac * local_25c + local_2a8 * local_258;
      local_2e0 = *(float *)(iVar23 + 0x60);
      local_2dc = *(float *)(iVar23 + 100);
      local_2d8 = *(float *)(iVar23 + 0x68);
      local_2d4 = *(float *)(iVar23 + 0x6c);
      fVar22 = *(float *)(iVar23 + 0x6c);
      local_280 = (fVar22 * local_310 + (local_2d8 * local_30c - local_2dc * local_308)) -
                  local_2e0 * DAT_01b05600;
      local_27c = (fVar22 * local_30c + (local_2e0 * local_308 - local_310 * local_2d8)) -
                  local_2dc * DAT_01b05600;
      local_278 = (fVar22 * local_308 + (local_310 * local_2dc - local_2e0 * local_30c)) -
                  local_2d8 * DAT_01b05600;
      local_404 = local_2d4 * DAT_01b05600 +
                  local_2d8 * local_308 + local_2dc * local_30c + local_2e0 * local_310;
      fVar22 = local_124 * local_124 +
               local_128 * local_128 + local_33c * local_33c + local_340 * local_340;
      fVar21 = fVar22 * 0.5;
      local_1e4 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar22 = local_1e4 * 1.5 - local_1e4 * fVar21 * local_1e4 * local_1e4;
      fVar22 = fVar22 * 1.5 - fVar22 * fVar21 * fVar22 * fVar22;
      fVar6 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar21;
      fVar7 = local_340 * fVar6;
      fVar8 = fVar6 * local_33c;
      local_128 = fVar6 * local_128;
      fVar6 = fVar6 * local_124;
      fVar22 = local_404 * local_404 +
               local_278 * local_278 + local_280 * local_280 + local_27c * local_27c;
      fVar21 = fVar22 * 0.5;
      local_1e8 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar22 = local_1e8 * 1.5 - local_1e8 * fVar21 * local_1e8 * local_1e8;
      fVar22 = fVar22 * 1.5 - fVar22 * fVar21 * fVar22 * fVar22;
      fVar5 = fVar22 * 1.5 - fVar22 * fVar22 * fVar22 * fVar21;
      local_410 = local_280 * fVar5;
      local_40c = local_27c * fVar5;
      local_408 = local_278 * fVar5;
      fVar5 = fVar5 * local_404;
      fVar22 = local_468[1];
      local_320 = local_468[5];
      fVar9 = local_468[-2] * fVar22;
      fVar11 = local_468[-1] * fVar22;
      fVar22 = fVar22 * *local_468;
      fVar2 = local_468[2] * local_320;
      fVar3 = local_468[3] * local_320;
      fVar4 = local_320 * local_468[4];
      fVar10 = fVar6 * fVar6 - _DAT_01b056e0;
      fVar21 = fVar11 * fVar8 + fVar9 * fVar7 + fVar22 * local_128;
      local_220 = fVar21 * fVar7 + fVar10 * fVar9;
      local_21c = fVar21 * fVar8 + fVar10 * fVar11;
      local_218 = fVar21 * local_128 + fVar10 * fVar22;
      local_40 = fVar22 * fVar8 - fVar11 * local_128;
      local_480 = (local_40 * fVar6 + local_220) * 2.0;
      local_47c = ((local_128 * fVar9 - fVar7 * fVar22) * fVar6 + local_21c) * 2.0;
      local_478 = ((fVar7 * fVar11 - fVar9 * fVar8) * fVar6 + local_218) * 2.0;
      local_314 = fVar5 * fVar5;
      fVar10 = local_314 - _DAT_01b056e0;
      fVar12 = fVar3 * local_40c + fVar2 * local_410 + fVar4 * local_408;
      local_250 = local_410 * fVar12 + fVar2 * fVar10;
      local_24c = fVar12 * local_40c + fVar10 * fVar3;
      fVar21 = local_468[-3];
      local_248 = fVar12 * local_408 + fVar10 * fVar4;
      local_100 = local_40c * fVar4 - fVar3 * local_408;
      local_fc = local_408 * fVar2 - local_410 * fVar4;
      local_490 = (local_100 * fVar5 + local_250) * 2.0;
      local_48c = (local_fc * fVar5 + local_24c) * 2.0;
      local_488 = ((local_410 * fVar3 - fVar2 * local_40c) * fVar5 + local_248) * 2.0;
      if (fVar21 != 0.0) {
        if (((uint)fVar21 & 1) != 0) {
          local_60 = fVar22 * local_25c - fVar11 * local_258;
          local_5c = local_258 * fVar9 - local_260 * fVar22;
          fVar12 = local_60 + fVar9;
          fVar10 = local_5c + fVar11;
          fVar22 = (local_260 * fVar11 - fVar9 * local_25c) + fVar22;
          local_31c = *(float *)(iVar16 + 0x6c);
          fVar11 = local_31c * local_31c - _DAT_01b056e0;
          fVar9 = fVar10 * *(float *)(iVar16 + 100) + fVar12 * *(float *)(iVar16 + 0x60) +
                  *(float *)(iVar16 + 0x68) * fVar22;
          local_29c = fVar9 * *(float *)(iVar16 + 100) + fVar10 * fVar11;
          local_298 = fVar9 * *(float *)(iVar16 + 0x68) + fVar11 * fVar22;
          local_80 = *(float *)(iVar16 + 0x68) * fVar10 - fVar22 * *(float *)(iVar16 + 100);
          local_7c = fVar22 * *(float *)(iVar16 + 0x60) - fVar12 * *(float *)(iVar16 + 0x68);
          local_2a0 = local_80 * local_31c + *(float *)(iVar16 + 0x60) * fVar9 + fVar12 * fVar11;
          local_480 = local_2a0 * 2.0;
          local_47c = (local_7c * local_31c + local_29c) * 2.0;
          local_478 = (local_31c *
                       (fVar12 * *(float *)(iVar16 + 100) - *(float *)(iVar16 + 0x60) * fVar10) +
                      local_298) * 2.0;
        }
        if (((uint)fVar21 & 2) != 0) {
          local_d0 = fVar4 * local_30c - fVar3 * local_308;
          local_cc = local_308 * fVar2 - local_310 * fVar4;
          fVar9 = fVar2 + local_d0;
          fVar22 = local_cc + fVar3;
          fVar4 = (local_310 * fVar3 - fVar2 * local_30c) + fVar4;
          local_318 = *(float *)(iVar23 + 0x6c);
          fVar2 = local_318 * local_318 - _DAT_01b056e0;
          fVar21 = *(float *)(iVar23 + 100) * fVar22 + fVar9 * *(float *)(iVar23 + 0x60) +
                   *(float *)(iVar23 + 0x68) * fVar4;
          local_2cc = *(float *)(iVar23 + 100) * fVar21 + fVar22 * fVar2;
          local_2c8 = fVar21 * *(float *)(iVar23 + 0x68) + fVar2 * fVar4;
          local_a0 = *(float *)(iVar23 + 0x68) * fVar22 - *(float *)(iVar23 + 100) * fVar4;
          local_9c = fVar4 * *(float *)(iVar23 + 0x60) - fVar9 * *(float *)(iVar23 + 0x68);
          local_2d0 = local_a0 * local_318 + *(float *)(iVar23 + 0x60) * fVar21 + fVar9 * fVar2;
          local_490 = local_2d0 * 2.0;
          local_48c = (local_9c * local_318 + local_2cc) * 2.0;
          local_488 = ((fVar9 * *(float *)(iVar23 + 100) - *(float *)(iVar23 + 0x60) * fVar22) *
                       local_318 + local_2c8) * 2.0;
        }
      }
      local_ac = local_16c - local_13c;
      local_a8 = local_168 - local_138;
      local_2e8 = local_468[6];
      pfVar19 = (float *)&DAT_01b05794;
      local_2f0 = local_2e8 * ((local_170 - local_140) + (local_490 - local_480));
      local_2ec = ((local_48c - local_47c) + local_ac) * local_2e8;
      local_2e8 = local_2e8 * ((local_488 - local_478) + local_a8);
      pfVar24 = pfVar14 + 6;
      do {
        local_270 = pfVar19[1] * local_47c - *pfVar19 * local_478;
        local_26c = local_478 * pfVar19[-1] - local_480 * pfVar19[1];
        local_268 = local_480 * *pfVar19 - pfVar19[-1] * local_47c;
        local_290 = *pfVar19 * local_488 - pfVar19[1] * local_48c;
        local_28c = local_490 * pfVar19[1] - pfVar19[-1] * local_488;
        fVar22 = pfVar19[-1];
        fVar21 = *pfVar19;
        pfVar24[-6] = pfVar19[-1];
        pfVar24[-5] = *pfVar19;
        local_288 = fVar22 * local_48c - local_490 * fVar21;
        pfVar24[-4] = pfVar19[1];
        pfVar24[-3] = pfVar19[2];
        fVar21 = fVar6 * fVar6 - _DAT_01b056e0;
        fVar22 = local_26c * fVar8 + local_270 * fVar7 + local_268 * local_128;
        local_360 = fVar7 * fVar22 + fVar21 * local_270;
        local_35c = fVar22 * fVar8 + local_26c * fVar21;
        local_354 = fVar22 * fVar6 + fVar21 * 0.0;
        local_90 = local_26c * local_128 - local_268 * fVar8;
        local_8c = fVar7 * local_268 - local_128 * local_270;
        local_358 = (local_270 * fVar8 - fVar7 * local_26c) * fVar6 +
                    fVar22 * local_128 + local_268 * fVar21;
        pfVar24[-2] = (local_90 * fVar6 + local_360) * 2.0;
        pfVar24[-1] = (local_8c * fVar6 + local_35c) * 2.0;
        *pfVar24 = local_358 * 2.0;
        pfVar24[1] = (fVar6 * 0.0 + local_354) * 2.0;
        fVar22 = local_314 - _DAT_01b056e0;
        fVar21 = local_28c * local_40c + local_410 * local_290 + local_288 * local_408;
        local_350 = local_410 * fVar21 + local_290 * fVar22;
        local_34c = fVar21 * local_40c + fVar22 * local_28c;
        pfVar19 = pfVar19 + 4;
        local_344 = fVar21 * fVar5 + fVar22 * 0.0;
        local_70 = local_28c * local_408 - local_40c * local_288;
        local_6c = local_410 * local_288 - local_408 * local_290;
        local_348 = (local_290 * local_40c - local_410 * local_28c) * fVar5 +
                    fVar21 * local_408 + fVar22 * local_288;
        pfVar24[2] = (local_70 * fVar5 + local_350) * 2.0;
        pfVar24[3] = (local_6c * fVar5 + local_34c) * 2.0;
        pfVar24[4] = local_348 * 2.0;
        pfVar24[5] = (fVar5 * 0.0 + local_344) * 2.0;
        pfVar24 = pfVar24 + 0xc;
      } while ((int)pfVar19 < 0x1b057c4);
      pfVar14[3] = local_2f0;
      pfVar14[0xf] = local_2ec;
      pfVar14[0x1b] = local_2e8;
      pfVar24 = DAT_01b055e0;
      fVar22 = *(float *)(param_4 + 0xc);
      fVar21 = *(float *)(param_4 + 0x10);
      local_324 = DAT_01b055e0;
      fVar3 = *(float *)(iVar16 + 0x10) - *(float *)(iVar16 + 0x40);
      local_ec = *(float *)(iVar16 + 0x14) - *(float *)(iVar16 + 0x44);
      local_e8 = *(float *)(iVar16 + 0x18) - *(float *)(iVar16 + 0x48);
      local_210 = *(float *)(iVar16 + 0x20) - *(float *)(iVar16 + 0x50);
      local_3c8 = *(float *)(iVar16 + 0x24) - *(float *)(iVar16 + 0x54);
      local_384 = *(float *)(iVar16 + 0x28) - *(float *)(iVar16 + 0x58);
      local_3a4 = *(float *)(iVar23 + 0x10) - *(float *)(iVar23 + 0x40);
      local_364 = *(float *)(iVar23 + 0x14) - *(float *)(iVar23 + 0x44);
      local_3c4 = *(float *)(iVar23 + 0x18) - *(float *)(iVar23 + 0x48);
      local_458 = *(float *)(iVar23 + 0x20) - *(float *)(iVar23 + 0x50);
      local_460 = *(float *)(iVar23 + 0x24) - *(float *)(iVar23 + 0x54);
      local_494 = *(float *)(iVar23 + 0x28) - *(float *)(iVar23 + 0x58);
      local_1a0 = pfVar14[0x20] * local_458;
      local_19c = pfVar14[0x21] * local_460;
      local_198 = pfVar14[0x22] * local_494;
      local_3c0 = (fVar3 - local_3a4) * pfVar14[0x18];
      local_3bc = pfVar14[0x19] * (local_ec - local_364);
      local_3b8 = pfVar14[0x1a] * (local_e8 - local_3c4);
      local_200 = local_1a0 + local_210 * pfVar14[0x1c];
      local_1fc = local_19c + pfVar14[0x1d] * local_3c8;
      local_1f8 = local_198 + pfVar14[0x1e] * local_384;
      local_3f0 = (local_200 + local_3c0) * fVar21;
      local_3ec = fVar21 * (local_1fc + local_3bc);
      local_3e8 = fVar21 * (local_1f8 + local_3b8);
      local_2f4 = (float *)(pfVar14[0x1b] * fVar22);
      local_1d0 = local_458 * pfVar14[0x14];
      local_1cc = pfVar14[0x15] * local_460;
      local_1c8 = pfVar14[0x16] * local_494;
      local_3a0 = (fVar3 - local_3a4) * pfVar14[0xc];
      local_39c = pfVar14[0xd] * (local_ec - local_364);
      local_398 = pfVar14[0xe] * (local_e8 - local_3c4);
      local_380 = local_1d0 + local_210 * pfVar14[0x10];
      local_37c = local_1cc + pfVar14[0x11] * local_3c8;
      local_378 = local_1c8 + pfVar14[0x12] * local_384;
      local_448 = local_378 + local_398;
      local_450 = (local_380 + local_3a0) * fVar21;
      local_44c = fVar21 * (local_37c + local_39c);
      fVar2 = pfVar14[0xf];
      local_464 = (float)((int)local_464 + 0x90);
      pfVar19 = local_414 + 4;
      local_468 = local_468 + 0x10;
      local_3e0 = (float *)(local_458 * pfVar14[8]);
      local_3dc = (float *)(pfVar14[9] * local_460);
      local_3d8 = (float *)(pfVar14[10] * local_494);
      local_b8 = pfVar14[2] * (local_e8 - local_3c4);
      local_400 = (float)local_3e0 + local_210 * pfVar14[4];
      local_3fc = (float)local_3dc + pfVar14[5] * local_3c8;
      local_3f8 = (float)local_3d8 + pfVar14[6] * local_384;
      local_20 = (local_400 + *pfVar14 * (fVar3 - local_3a4)) * fVar21;
      local_418 = (float *)((int)local_418 + 1);
      local_414[-2] =
           fVar22 * pfVar14[3] -
           (local_20 + ((local_ec - local_364) * pfVar14[1] + local_3fc) * fVar21 +
           fVar21 * (local_3f8 + local_b8));
      local_414[-1] = fVar2 * fVar22 - (local_450 + local_44c + fVar21 * local_448);
      *local_414 = (float)local_2f4 - (local_3f0 + local_3ec + local_3e8);
      local_414[1] = (float)pfVar24;
      fVar22 = local_498;
      local_414 = pfVar19;
      local_240 = local_458;
      local_23c = local_460;
      local_238 = local_494;
      local_20c = local_3c8;
      local_208 = local_384;
      local_1e0 = local_458;
      local_1dc = local_460;
      local_1d8 = local_494;
      local_1c0 = local_210;
      local_1bc = local_3c8;
      local_1b8 = local_384;
      local_1b0 = local_3a4;
      local_1ac = local_364;
      local_1a8 = local_3c4;
      local_180 = local_210;
      local_17c = local_3c8;
      local_178 = local_384;
      local_160 = local_458;
      local_15c = local_460;
      local_158 = local_494;
      local_120 = local_3a4;
      local_11c = local_364;
      local_118 = local_3c4;
      local_110 = local_3a4;
      local_10c = local_364;
      local_108 = local_3c4;
      local_dc = local_ec;
      local_d8 = local_e8;
      local_28 = local_e8;
    } while ((int)local_418 < (int)local_498);
  }
  *(undefined4 *)(param_4 + 0x50) = local_230;
  *(undefined4 *)(param_4 + 0x54) = local_22c;
  *(undefined4 *)(param_4 + 0x58) = local_228;
  *(undefined4 *)(param_4 + 0x5c) = local_224;
  local_434 = 0.0;
  local_440 = 0.0;
  local_43c = 0.0;
  local_438 = 0x80000000;
  local_430 = fVar22;
  if (fVar22 != 0.0) {
    pvVar13 = TlsGetValue(DAT_022a13a8);
    local_434 = *(float *)((int)pvVar13 + 0xc);
    uVar20 = (int)fVar22 * 0x90 + 0x7fU & 0xffffff80;
    local_498 = local_434;
    if ((*(int *)((int)pvVar13 + 8) < (int)uVar20) ||
       (*(uint *)((int)pvVar13 + 0x10) < (int)local_434 + uVar20)) {
      local_434 = (float)FUN_009bc150(uVar20);
    }
    else {
      *(uint *)((int)pvVar13 + 0xc) = (int)local_434 + uVar20;
    }
  }
  local_438 = (uint)fVar22 | 0x80000000;
  local_440 = local_434;
  if ((int)((uint)fVar22 & 0x3fffffff) < (int)fVar22) {
    fVar21 = (float)(((uint)fVar22 & 0x3fffffff) * 2);
    if ((int)fVar21 <= (int)fVar22) {
      fVar21 = fVar22;
    }
    FUN_009afb80(&local_498,&PTR_vftable_01b05524,&local_440,fVar21,0x90);
  }
  local_318 = (float)((int)fVar22 * 0x90);
  local_43c = fVar22;
  FUN_00eed760(fVar22,*(undefined4 *)(param_4 + 0x14),local_42c,local_45c,param_3,local_440,
               local_318);
  local_31c = (float)((*(ushort *)(param_4 + 4) + 1) * 0x40 + param_4);
  FUN_00d579a0(local_31c,&local_3e0,param_4,fVar22,local_42c,local_454,local_45c,param_3,param_1,
               local_440);
  local_498 = (float)((int)fVar22 + 1);
  pvVar13 = TlsGetValue(DAT_022a13a8);
  fVar21 = *(float *)((int)pvVar13 + 0xc);
  local_320 = (float)((int)local_498 * 0x10 + 0x7fU & 0xffffff80);
  local_498 = fVar21;
  if ((*(int *)((int)pvVar13 + 8) < (int)local_320) ||
     (*(uint *)((int)pvVar13 + 0x10) < (uint)((int)fVar21 + (int)local_320))) {
    local_464 = (float)FUN_009bc150(local_320);
  }
  else {
    *(int *)((int)pvVar13 + 0xc) = (int)fVar21 + (int)local_320;
    local_464 = fVar21;
  }
  local_458 = (float)((int)fVar22 - 1);
  local_3e0 = (float *)(1.0 / (((float)local_3e0 + (float)local_3dc + (float)local_3d8) *
                               *(float *)(param_1 + 0x124) * 0.02 * 4.0 * *(float *)(param_4 + 0x18)
                              ));
  local_3d4 = 1.8446726e+19;
  local_460 = local_458;
  if (-1 < (int)local_458) {
    puVar17 = (undefined4 *)((int)local_458 * 0x10 + (int)local_464);
    local_314 = 1.8446726e+19;
    do {
      iVar15 = *(int *)(local_45c + (int)local_460 * 4) + param_3;
      pfVar14 = *(float **)(iVar15 + 0x30);
      *puVar17 = *(undefined4 *)(iVar15 + 0x30);
      puVar17[1] = *(undefined4 *)(iVar15 + 0x34);
      puVar17[2] = *(undefined4 *)(iVar15 + 0x38);
      puVar17[3] = *(undefined4 *)(iVar15 + 0x3c);
      local_468 = local_3e0;
      if ((float)pfVar14 <= (float)local_3e0) {
        local_468 = pfVar14;
      }
      *(float **)(iVar15 + 0x30) = local_468;
      local_414 = local_3e0;
      if ((float)*(float **)(iVar15 + 0x34) <= (float)local_3e0) {
        local_414 = *(float **)(iVar15 + 0x34);
      }
      *(float **)(iVar15 + 0x34) = local_414;
      local_418 = local_3e0;
      if ((float)*(float **)(iVar15 + 0x38) <= (float)local_3e0) {
        local_418 = *(float **)(iVar15 + 0x38);
      }
      *(float **)(iVar15 + 0x38) = local_418;
      local_498 = *(float *)(iVar15 + 0x3c);
      local_494 = 1.8446726e+19;
      if (local_498 <= 1.8446726e+19) {
        local_494 = local_498;
      }
      puVar17 = puVar17 + -4;
      *(float *)(iVar15 + 0x3c) = local_494;
      local_460 = (float)((int)local_460 + -1);
      local_324 = local_3e0;
      local_2f4 = local_3e0;
    } while (-1 < (int)local_460);
  }
  local_3dc = local_3e0;
  local_3d8 = local_3e0;
  FUN_00eed760(fVar22,*(undefined4 *)(param_4 + 0x14),local_42c,local_45c,param_3,local_440,
               local_318);
  fVar21 = local_31c;
  iVar15 = local_45c;
  FUN_00d579a0(local_31c,&local_3e0,param_4,fVar22,local_42c,local_454,local_45c,param_3,param_1,
               local_440);
  fVar22 = local_464;
  local_468 = (float *)local_458;
  if (-1 < (int)local_458) {
    local_49c = (float *)((int)local_458 * 0x10 + (int)fVar21);
    pfVar14 = local_42c + (int)local_458 * 0x24 + 0x12;
    pfVar24 = (float *)(param_5 + 8 + (int)local_458 * 0xc);
    do {
      iVar16 = *(int *)(iVar15 + (int)local_468 * 4) + param_3;
      local_2c0 = *local_49c;
      iVar15 = *(int *)(iVar15 + 4 + (int)local_468 * 4) + param_3;
      fVar21 = *(float *)(iVar16 + 0x30);
      local_2bc = local_49c[1];
      fVar2 = *(float *)(iVar16 + 0x34);
      fVar3 = *(float *)(iVar16 + 0x38);
      local_2b8 = local_49c[2];
      fVar10 = *(float *)(iVar16 + 0x3c) * local_2c0;
      local_2b4 = local_49c[3];
      local_450 = local_2c0 * *(float *)(iVar15 + 0x30);
      fVar4 = *(float *)(iVar15 + 0x34);
      fVar5 = *(float *)(iVar15 + 0x38);
      fVar11 = local_2c0 * *(float *)(iVar15 + 0x3c);
      local_3dc = (float *)(pfVar14[-0x11] * fVar10);
      local_3d8 = (float *)(pfVar14[-0x10] * fVar10);
      local_3d4 = pfVar14[-0xf] * fVar10;
      local_3a0 = pfVar14[-0x12] * fVar11;
      local_39c = pfVar14[-0x11] * fVar11;
      local_398 = pfVar14[-0x10] * fVar11;
      local_394 = pfVar14[-0xf] * fVar11;
      *(float *)(iVar16 + 0x10) = pfVar14[-0x12] * fVar10 + *(float *)(iVar16 + 0x10);
      *(float *)(iVar16 + 0x14) = (float)local_3dc + *(float *)(iVar16 + 0x14);
      *(float *)(iVar16 + 0x18) = (float)local_3d8 + *(float *)(iVar16 + 0x18);
      *(float *)(iVar16 + 0x1c) = local_3d4 + *(float *)(iVar16 + 0x1c);
      *(float *)(iVar15 + 0x10) = *(float *)(iVar15 + 0x10) - local_3a0;
      *(float *)(iVar15 + 0x14) = *(float *)(iVar15 + 0x14) - local_39c;
      *(float *)(iVar15 + 0x18) = *(float *)(iVar15 + 0x18) - local_398;
      *(float *)(iVar15 + 0x1c) = *(float *)(iVar15 + 0x1c) - local_394;
      fVar6 = pfVar14[-0xd];
      fVar7 = pfVar14[-0xc];
      fVar8 = pfVar14[-0xb];
      fVar9 = pfVar14[-10];
      local_44c = pfVar14[-9] * local_2c0 * fVar4;
      local_448 = pfVar14[-8] * local_2c0 * fVar5;
      fVar4 = pfVar14[-7];
      *(float *)(iVar16 + 0x20) = pfVar14[-0xe] * local_2c0 * fVar21 + *(float *)(iVar16 + 0x20);
      *(float *)(iVar16 + 0x24) = *(float *)(iVar16 + 0x24) + fVar6 * fVar2 * local_2c0;
      *(float *)(iVar16 + 0x28) = *(float *)(iVar16 + 0x28) + fVar7 * fVar3 * local_2c0;
      *(float *)(iVar16 + 0x2c) = fVar8 * fVar10 + *(float *)(iVar16 + 0x2c);
      *(float *)(iVar15 + 0x20) = fVar9 * local_450 + *(float *)(iVar15 + 0x20);
      *(float *)(iVar15 + 0x24) = local_44c + *(float *)(iVar15 + 0x24);
      *(float *)(iVar15 + 0x28) = local_448 + *(float *)(iVar15 + 0x28);
      *(float *)(iVar15 + 0x2c) = fVar4 * fVar11 + *(float *)(iVar15 + 0x2c);
      pfVar24[-2] = local_2c0 + pfVar24[-2];
      fVar21 = *(float *)(iVar16 + 0x30);
      fVar2 = *(float *)(iVar16 + 0x34);
      fVar3 = *(float *)(iVar16 + 0x38);
      fVar10 = *(float *)(iVar16 + 0x3c) * local_2bc;
      local_3f0 = *(float *)(iVar15 + 0x30) * local_2bc;
      fVar4 = *(float *)(iVar15 + 0x34);
      fVar5 = *(float *)(iVar15 + 0x38);
      fVar11 = local_2bc * *(float *)(iVar15 + 0x3c);
      local_23c = pfVar14[-5] * fVar10;
      local_238 = pfVar14[-4] * fVar10;
      local_234 = pfVar14[-3] * fVar10;
      local_380 = pfVar14[-6] * fVar11;
      local_37c = pfVar14[-5] * fVar11;
      local_378 = pfVar14[-4] * fVar11;
      local_374 = pfVar14[-3] * fVar11;
      *(float *)(iVar16 + 0x10) = pfVar14[-6] * fVar10 + *(float *)(iVar16 + 0x10);
      *(float *)(iVar16 + 0x14) = local_23c + *(float *)(iVar16 + 0x14);
      *(float *)(iVar16 + 0x18) = local_238 + *(float *)(iVar16 + 0x18);
      *(float *)(iVar16 + 0x1c) = local_234 + *(float *)(iVar16 + 0x1c);
      *(float *)(iVar15 + 0x10) = *(float *)(iVar15 + 0x10) - local_380;
      *(float *)(iVar15 + 0x14) = *(float *)(iVar15 + 0x14) - local_37c;
      *(float *)(iVar15 + 0x18) = *(float *)(iVar15 + 0x18) - local_378;
      *(float *)(iVar15 + 0x1c) = *(float *)(iVar15 + 0x1c) - local_374;
      fVar6 = pfVar14[-1];
      fVar7 = *pfVar14;
      fVar8 = pfVar14[1];
      fVar9 = pfVar14[2];
      local_3ec = pfVar14[3] * local_2bc * fVar4;
      local_3e8 = pfVar14[4] * local_2bc * fVar5;
      fVar4 = pfVar14[5];
      *(float *)(iVar16 + 0x20) = pfVar14[-2] * fVar21 * local_2bc + *(float *)(iVar16 + 0x20);
      *(float *)(iVar16 + 0x24) = fVar6 * fVar2 * local_2bc + *(float *)(iVar16 + 0x24);
      *(float *)(iVar16 + 0x28) = fVar7 * fVar3 * local_2bc + *(float *)(iVar16 + 0x28);
      *(float *)(iVar16 + 0x2c) = fVar8 * fVar10 + *(float *)(iVar16 + 0x2c);
      *(float *)(iVar15 + 0x20) = fVar9 * local_3f0 + *(float *)(iVar15 + 0x20);
      *(float *)(iVar15 + 0x24) = *(float *)(iVar15 + 0x24) + local_3ec;
      *(float *)(iVar15 + 0x28) = *(float *)(iVar15 + 0x28) + local_3e8;
      *(float *)(iVar15 + 0x2c) = *(float *)(iVar15 + 0x2c) + fVar4 * fVar11;
      pfVar24[-1] = local_2bc + pfVar24[-1];
      fVar21 = *(float *)(iVar16 + 0x30);
      fVar2 = *(float *)(iVar16 + 0x34);
      fVar3 = *(float *)(iVar16 + 0x38);
      fVar10 = *(float *)(iVar16 + 0x3c) * local_2b8;
      local_400 = *(float *)(iVar15 + 0x30) * local_2b8;
      fVar4 = *(float *)(iVar15 + 0x34);
      fVar5 = *(float *)(iVar15 + 0x38);
      fVar11 = local_2b8 * *(float *)(iVar15 + 0x3c);
      local_20c = pfVar14[7] * fVar10;
      local_208 = pfVar14[8] * fVar10;
      local_204 = pfVar14[9] * fVar10;
      local_3c0 = pfVar14[6] * fVar11;
      local_3bc = pfVar14[7] * fVar11;
      local_3b8 = pfVar14[8] * fVar11;
      local_3b4 = pfVar14[9] * fVar11;
      *(float *)(iVar16 + 0x10) = pfVar14[6] * fVar10 + *(float *)(iVar16 + 0x10);
      *(float *)(iVar16 + 0x14) = local_20c + *(float *)(iVar16 + 0x14);
      *(float *)(iVar16 + 0x18) = local_208 + *(float *)(iVar16 + 0x18);
      *(float *)(iVar16 + 0x1c) = local_204 + *(float *)(iVar16 + 0x1c);
      *(float *)(iVar15 + 0x10) = *(float *)(iVar15 + 0x10) - local_3c0;
      *(float *)(iVar15 + 0x14) = *(float *)(iVar15 + 0x14) - local_3bc;
      *(float *)(iVar15 + 0x18) = *(float *)(iVar15 + 0x18) - local_3b8;
      *(float *)(iVar15 + 0x1c) = *(float *)(iVar15 + 0x1c) - local_3b4;
      fVar6 = pfVar14[0xb];
      fVar7 = pfVar14[0xc];
      fVar8 = pfVar14[0xd];
      fVar9 = pfVar14[0xe];
      local_3fc = pfVar14[0xf] * local_2b8 * fVar4;
      local_3f8 = pfVar14[0x10] * local_2b8 * fVar5;
      fVar4 = pfVar14[0x11];
      *(float *)(iVar16 + 0x20) = pfVar14[10] * fVar21 * local_2b8 + *(float *)(iVar16 + 0x20);
      local_49c = local_49c + -4;
      *(float *)(iVar16 + 0x24) = *(float *)(iVar16 + 0x24) + fVar6 * fVar2 * local_2b8;
      pfVar14 = pfVar14 + -0x24;
      *(float *)(iVar16 + 0x28) = *(float *)(iVar16 + 0x28) + fVar7 * fVar3 * local_2b8;
      *(float *)(iVar16 + 0x2c) = fVar8 * fVar10 + *(float *)(iVar16 + 0x2c);
      *(float *)(iVar15 + 0x20) = fVar9 * local_400 + *(float *)(iVar15 + 0x20);
      *(float *)(iVar15 + 0x24) = *(float *)(iVar15 + 0x24) + local_3fc;
      *(float *)(iVar15 + 0x28) = *(float *)(iVar15 + 0x28) + local_3f8;
      *(float *)(iVar15 + 0x2c) = *(float *)(iVar15 + 0x2c) + fVar4 * fVar11;
      local_468 = (float *)((int)local_468 + -1);
      *pfVar24 = local_2b8 + *pfVar24;
      iVar15 = local_45c;
      pfVar24 = pfVar24 + -3;
    } while (-1 < (int)local_468);
  }
  if (-1 < (int)local_458) {
    puVar17 = (undefined4 *)((int)local_458 * 0x10 + (int)local_464);
    fVar21 = local_458;
    do {
      iVar16 = *(int *)(iVar15 + (int)fVar21 * 4) + param_3;
      *(undefined4 *)(iVar16 + 0x30) = *puVar17;
      *(undefined4 *)(iVar16 + 0x34) = puVar17[1];
      *(undefined4 *)(iVar16 + 0x38) = puVar17[2];
      puVar1 = puVar17 + 3;
      puVar17 = puVar17 + -4;
      fVar21 = (float)((int)fVar21 + -1);
      *(undefined4 *)(iVar16 + 0x3c) = *puVar1;
    } while (-1 < (int)fVar21);
  }
  *(undefined4 *)(param_4 + 0x50) = local_230;
  *(undefined4 *)(param_4 + 0x54) = local_22c;
  *(undefined4 *)(param_4 + 0x58) = local_228;
  *(undefined4 *)(param_4 + 0x5c) = local_224;
  pvVar13 = TlsGetValue(DAT_022a13a8);
  uVar20 = (int)local_320 + 0xfU & 0xfffffff0;
  if (((*(int *)((int)pvVar13 + 8) < (int)local_320) ||
      (uVar20 + (int)fVar22 != *(int *)((int)pvVar13 + 0xc))) ||
     (*(float *)((int)pvVar13 + 0x14) == fVar22)) {
    FUN_009bc380(fVar22,uVar20);
  }
  else {
    *(float *)((int)pvVar13 + 0xc) = fVar22;
  }
  fVar21 = local_430;
  fVar22 = local_434;
  if (local_434 == local_440) {
    local_43c = 0.0;
  }
  pvVar13 = TlsGetValue(DAT_022a13a8);
  uVar20 = (int)fVar21 * 0x90 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar13 + 8) < (int)uVar20) ||
      ((int)fVar22 + uVar20 != *(int *)((int)pvVar13 + 0xc))) ||
     (*(float *)((int)pvVar13 + 0x14) == fVar22)) {
    FUN_009bc380(fVar22,uVar20);
  }
  else {
    *(float *)((int)pvVar13 + 0xc) = fVar22;
  }
  local_43c = 0.0;
  if (-1 < (int)local_438) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (local_440,((local_438 & 0x3fffffff) + local_438 * 8) * 0x10);
  }
  local_440 = 0.0;
  local_438 = 0x80000000;
  pvVar13 = TlsGetValue(DAT_022a13a8);
  uVar20 = local_1ec + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar13 + 8) < (int)local_1ec) ||
      (local_454 + uVar20 != *(int *)((int)pvVar13 + 0xc))) ||
     (*(int *)((int)pvVar13 + 0x14) == local_454)) {
    FUN_009bc380(local_454,uVar20);
  }
  else {
    *(int *)((int)pvVar13 + 0xc) = local_454;
  }
  uVar20 = local_41c;
  pfVar14 = local_420;
  if (local_420 == local_42c) {
    local_428 = 0;
  }
  pvVar13 = TlsGetValue(DAT_022a13a8);
  uVar20 = uVar20 * 0x30 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar13 + 8) < (int)uVar20) ||
      (uVar20 + (int)pfVar14 != *(int *)((int)pvVar13 + 0xc))) ||
     (*(float **)((int)pvVar13 + 0x14) == pfVar14)) {
    FUN_009bc380(pfVar14,uVar20);
  }
  else {
    *(float **)((int)pvVar13 + 0xc) = pfVar14;
  }
  local_428 = 0;
  if (-1 < (int)local_424) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_42c,(local_424 & 0x3fffffff) * 0x30);
  }
  return;
}

