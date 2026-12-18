// rea decompile_all
// name: FUN_00d5c0c0
// address: 0xd5c0c0
// body: available
// range: 0xd5c0c0-0xd5e0a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5c0c0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  LPVOID pvVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  float *pfVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  float *pfVar29;
  float *local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_470;
  float local_46c;
  float local_468;
  int local_438;
  uint local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_370;
  float local_36c;
  float local_368;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  int local_348;
  uint local_344;
  uint local_340;
  int local_33c;
  uint local_338;
  int local_334;
  uint local_330;
  uint local_32c;
  int local_328;
  uint local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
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
  uint local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  int local_294;
  float local_290;
  float local_28c;
  float local_288;
  float *local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  int local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float *local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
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
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_98;
  float local_90;
  float local_8c;
  float local_80;
  float local_7c;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_30 [6];
  float local_18;
  
  uVar27 = (uint)*(ushort *)(param_4 + 4);
  iVar1 = param_4 + 0x40 + uVar27 * 0x50;
  local_33c = 0;
  uVar26 = uVar27 * 3;
  local_348 = 0;
  local_344 = 0;
  local_340 = 0x80000000;
  local_3d8 = uVar27;
  local_338 = uVar26;
  if (uVar26 != 0) {
    pvVar19 = TlsGetValue(DAT_022a13a8);
    local_33c = *(int *)((int)pvVar19 + 0xc);
    uVar24 = uVar27 * 0x90 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar19 + 8) < (int)uVar24) ||
       (*(uint *)((int)pvVar19 + 0x10) < local_33c + uVar24)) {
      local_33c = FUN_009bc150(uVar24);
    }
    else {
      *(uint *)((int)pvVar19 + 0xc) = local_33c + uVar24;
    }
  }
  local_340 = uVar26 | 0x80000000;
  uVar24 = (uint)*(ushort *)(param_4 + 4) * 3;
  local_348 = local_33c;
  if (uVar26 < uVar24) {
    uVar26 = uVar27 * 6;
    if (uVar27 * 6 <= uVar24) {
      uVar26 = uVar24;
    }
    FUN_009afb80(&local_2b4,&PTR_vftable_01b05524,&local_348,uVar26,0x30);
  }
  local_344 = uVar24;
  pvVar19 = TlsGetValue(DAT_022a13a8);
  local_438 = *(int *)((int)pvVar19 + 0xc);
  local_2b4 = uVar27 * 0x10 + 0x7f & 0xffffff80;
  if ((*(int *)((int)pvVar19 + 8) < (int)local_2b4) ||
     (*(uint *)((int)pvVar19 + 0x10) < local_438 + local_2b4)) {
    local_438 = FUN_009bc150(local_2b4);
  }
  else {
    *(uint *)((int)pvVar19 + 0xc) = local_438 + local_2b4;
  }
  local_294 = 0;
  if (uVar27 != 0) {
    local_204 = (float *)(param_4 + 0x48);
    local_224 = 0;
    local_274 = (float *)(local_438 + 8);
    do {
      iVar22 = *(int *)(iVar1 + local_294 * 4) + param_3;
      local_320 = *(float *)(param_1 + 0x40);
      iVar28 = *(int *)(iVar1 + 4 + local_294 * 4) + param_3;
      local_31c = *(float *)(param_1 + 0x44);
      local_318 = *(float *)(param_1 + 0x48);
      local_314 = *(float *)(param_1 + 0x4c);
      pfVar20 = (float *)(local_224 + local_348);
      local_110 = local_320 * *(float *)(iVar28 + 0x40);
      local_10c = local_31c * *(float *)(iVar28 + 0x44);
      local_108 = local_318 * *(float *)(iVar28 + 0x48);
      local_d0 = local_320 * *(float *)(iVar22 + 0x50);
      local_cc = local_31c * *(float *)(iVar22 + 0x54);
      local_160 = local_320 * *(float *)(iVar28 + 0x50);
      local_15c = local_31c * *(float *)(iVar28 + 0x54);
      local_158 = local_318 * *(float *)(iVar28 + 0x58);
      local_3a8 = *(float *)(param_1 + 0x124);
      local_1b0 = local_3a8 * local_320 * *(float *)(iVar22 + 0x40) + *(float *)(iVar22 + 0x70);
      local_1ac = local_31c * *(float *)(iVar22 + 0x44) * local_3a8 + *(float *)(iVar22 + 0x74);
      local_1a8 = local_318 * *(float *)(iVar22 + 0x48) * local_3a8 + *(float *)(iVar22 + 0x78);
      local_e0 = local_110 * local_3a8 + *(float *)(iVar28 + 0x70);
      local_dc = local_10c * local_3a8 + *(float *)(iVar28 + 0x74);
      local_d8 = local_108 * local_3a8 + *(float *)(iVar28 + 0x78);
      local_2b0 = local_d0 * local_3a8;
      local_2ac = local_cc * local_3a8;
      local_2a8 = local_318 * *(float *)(iVar22 + 0x58) * local_3a8;
      local_2e0 = *(float *)(iVar22 + 0x60);
      local_3b0 = local_3a8 * local_160;
      local_2dc = *(float *)(iVar22 + 100);
      local_2d8 = *(float *)(iVar22 + 0x68);
      local_2d4 = *(float *)(iVar22 + 0x6c);
      local_3ac = local_15c * local_3a8;
      local_3a0 = *(float *)(iVar28 + 0x60);
      local_39c = *(float *)(iVar28 + 100);
      local_3a8 = local_158 * local_3a8;
      local_398 = *(float *)(iVar28 + 0x68);
      local_2a4 = DAT_01b05600;
      local_3a4 = DAT_01b05600;
      fVar2 = *(float *)(iVar22 + 0x6c);
      local_368 = fVar2 * local_2a8 + (local_2dc * local_2b0 - local_2ac * local_2e0);
      local_370 = (fVar2 * local_2b0 + (local_2d8 * local_2ac - local_2dc * local_2a8)) -
                  DAT_01b05600 * local_2e0;
      local_36c = (local_2ac * fVar2 + (local_2a8 * local_2e0 - local_2d8 * local_2b0)) -
                  local_2dc * DAT_01b05600;
      local_f8 = local_368 - local_2d8 * DAT_01b05600;
      fVar10 = local_2d4 * DAT_01b05600 +
               local_2a8 * local_2d8 + local_2e0 * local_2b0 + local_2dc * local_2ac;
      local_394 = *(float *)(iVar28 + 0x6c);
      fVar2 = *(float *)(iVar28 + 0x6c);
      fVar16 = (fVar2 * local_3b0 + (local_3ac * local_398 - local_39c * local_3a8)) -
               DAT_01b05600 * local_3a0;
      fVar5 = (local_3ac * fVar2 + (local_3a8 * local_3a0 - local_398 * local_3b0)) -
              local_39c * DAT_01b05600;
      fVar15 = (fVar2 * local_3a8 + (local_39c * local_3b0 - local_3ac * local_3a0)) -
               local_398 * DAT_01b05600;
      fVar14 = local_394 * DAT_01b05600 +
               local_398 * local_3a8 + local_39c * local_3ac + local_3a0 * local_3b0;
      fVar2 = fVar10 * fVar10 + local_f8 * local_f8 + local_36c * local_36c + local_370 * local_370;
      fVar3 = fVar2 * 0.5;
      local_1e8 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar2 = local_1e8 * 1.5 - local_1e8 * fVar3 * local_1e8 * local_1e8;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
      fVar11 = local_370 * fVar2;
      fVar12 = local_36c * fVar2;
      local_f8 = local_f8 * fVar2;
      fVar10 = fVar10 * fVar2;
      fVar2 = fVar14 * fVar14 + fVar5 * fVar5 + fVar16 * fVar16 + fVar15 * fVar15;
      fVar3 = fVar2 * 0.5;
      local_1f0 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar2 = local_1f0 * 1.5 - local_1f0 * fVar3 * local_1f0 * local_1f0;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
      fVar9 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
      fVar16 = fVar16 * fVar9;
      fVar5 = fVar5 * fVar9;
      fVar15 = fVar15 * fVar9;
      fVar9 = fVar9 * fVar14;
      fVar2 = local_204[1];
      fVar3 = local_204[5];
      fVar4 = local_204[-2] * fVar2;
      fVar6 = local_204[-1] * fVar2;
      fVar2 = *local_204 * fVar2;
      fVar7 = local_204[2] * fVar3;
      fVar8 = local_204[3] * fVar3;
      fVar3 = fVar3 * local_204[4];
      fVar13 = fVar10 * fVar10 - _DAT_01b056e0;
      fVar14 = fVar6 * fVar12 + fVar4 * fVar11 + fVar2 * local_f8;
      local_260 = fVar14 * fVar11 + fVar13 * fVar4;
      local_25c = fVar12 * fVar14 + fVar6 * fVar13;
      local_258 = fVar14 * local_f8 + fVar2 * fVar13;
      local_50 = fVar2 * fVar12 - fVar6 * local_f8;
      local_4c = local_f8 * fVar4 - fVar2 * fVar11;
      local_480 = (fVar10 * local_50 + local_260) * 2.0;
      local_47c = (local_4c * fVar10 + local_25c) * 2.0;
      local_478 = ((fVar6 * fVar11 - fVar12 * fVar4) * fVar10 + local_258) * 2.0;
      fVar17 = fVar9 * fVar9 - _DAT_01b056e0;
      fVar13 = fVar8 * fVar5 + fVar7 * fVar16 + fVar3 * fVar15;
      local_2f0 = fVar16 * fVar13 + fVar17 * fVar7;
      local_2e8 = fVar13 * fVar15 + fVar3 * fVar17;
      local_40 = fVar3 * fVar5 - fVar8 * fVar15;
      local_3c = fVar15 * fVar7 - fVar3 * fVar16;
      fVar14 = local_204[-3];
      local_2ec = fVar9 * local_3c + fVar5 * fVar13 + fVar8 * fVar17;
      local_470 = (fVar9 * local_40 + local_2f0) * 2.0;
      local_46c = local_2ec * 2.0;
      local_468 = (fVar9 * (fVar16 * fVar8 - fVar5 * fVar7) + local_2e8) * 2.0;
      if (fVar14 != 0.0) {
        if (((uint)fVar14 & 1) != 0) {
          local_b0 = fVar2 * local_2ac - fVar6 * local_2a8;
          local_ac = local_2a8 * fVar4 - fVar2 * local_2b0;
          fVar18 = local_b0 + fVar4;
          fVar13 = fVar6 + local_ac;
          fVar2 = fVar2 + (local_2b0 * fVar6 - local_2ac * fVar4);
          fVar4 = *(float *)(iVar22 + 0x6c);
          fVar17 = fVar4 * fVar4 - _DAT_01b056e0;
          fVar6 = fVar2 * *(float *)(iVar22 + 0x68) +
                  fVar13 * *(float *)(iVar22 + 100) + fVar18 * *(float *)(iVar22 + 0x60);
          local_30c = fVar6 * *(float *)(iVar22 + 100) + fVar13 * fVar17;
          local_308 = fVar6 * *(float *)(iVar22 + 0x68) + fVar17 * fVar2;
          local_140 = fVar13 * *(float *)(iVar22 + 0x68) - fVar2 * *(float *)(iVar22 + 100);
          local_13c = fVar2 * *(float *)(iVar22 + 0x60) - fVar18 * *(float *)(iVar22 + 0x68);
          local_138 = fVar18 * *(float *)(iVar22 + 100) - fVar13 * *(float *)(iVar22 + 0x60);
          local_310 = local_140 * fVar4 + fVar6 * *(float *)(iVar22 + 0x60) + fVar17 * fVar18;
          local_480 = local_310 * 2.0;
          local_47c = (local_13c * fVar4 + local_30c) * 2.0;
          local_478 = (fVar4 * local_138 + local_308) * 2.0;
        }
        if (((uint)fVar14 & 2) != 0) {
          local_60 = fVar3 * local_3ac - fVar8 * local_3a8;
          local_5c = local_3a8 * fVar7 - fVar3 * local_3b0;
          fVar13 = local_60 + fVar7;
          fVar14 = fVar8 + local_5c;
          fVar3 = fVar3 + (local_3b0 * fVar8 - local_3ac * fVar7);
          fVar2 = *(float *)(iVar28 + 0x6c);
          fVar6 = fVar2 * fVar2 - _DAT_01b056e0;
          fVar4 = fVar3 * *(float *)(iVar28 + 0x68) +
                  fVar14 * *(float *)(iVar28 + 100) + fVar13 * *(float *)(iVar28 + 0x60);
          local_2fc = fVar4 * *(float *)(iVar28 + 100) + fVar14 * fVar6;
          local_2f8 = fVar4 * *(float *)(iVar28 + 0x68) + fVar6 * fVar3;
          local_1d0 = fVar14 * *(float *)(iVar28 + 0x68) - fVar3 * *(float *)(iVar28 + 100);
          local_1cc = fVar3 * *(float *)(iVar28 + 0x60) - fVar13 * *(float *)(iVar28 + 0x68);
          local_1c8 = *(float *)(iVar28 + 100) * fVar13 - fVar14 * *(float *)(iVar28 + 0x60);
          local_300 = local_1d0 * fVar2 + fVar4 * *(float *)(iVar28 + 0x60) + fVar6 * fVar13;
          local_470 = local_300 * 2.0;
          local_46c = (local_1cc * fVar2 + local_2fc) * 2.0;
          local_468 = (fVar2 * local_1c8 + local_2f8) * 2.0;
        }
      }
      pfVar25 = (float *)&DAT_01b05794;
      local_120 = local_e0 - local_1b0;
      local_11c = local_dc - local_1ac;
      local_118 = local_d8 - local_1a8;
      local_378 = local_204[6];
      local_380 = local_378 * (local_120 + (local_470 - local_480));
      local_37c = local_378 * ((local_46c - local_47c) + local_11c);
      local_378 = local_378 * ((local_468 - local_478) + local_118);
      pfVar29 = pfVar20 + 6;
      while( true ) {
        fVar14 = local_47c * pfVar25[1] - local_478 * *pfVar25;
        fVar4 = local_478 * pfVar25[-1] - local_480 * pfVar25[1];
        fVar6 = local_480 * *pfVar25 - local_47c * pfVar25[-1];
        fVar7 = local_468 * *pfVar25 - local_46c * pfVar25[1];
        fVar13 = local_470 * pfVar25[1] - local_468 * pfVar25[-1];
        fVar2 = pfVar25[-1];
        fVar3 = *pfVar25;
        pfVar29[-6] = pfVar25[-1];
        pfVar29[-5] = *pfVar25;
        fVar8 = local_46c * fVar2 - local_470 * fVar3;
        pfVar29[-4] = pfVar25[1];
        pfVar29[-3] = pfVar25[2];
        fVar3 = fVar10 * fVar10 - _DAT_01b056e0;
        fVar2 = fVar11 * fVar14 + fVar12 * fVar4 + local_f8 * fVar6;
        local_390 = fVar11 * fVar2 + fVar14 * fVar3;
        local_388 = local_f8 * fVar2 + fVar3 * fVar6;
        local_384 = fVar2 * fVar10 + fVar3 * 0.0;
        local_90 = local_f8 * fVar4 - fVar12 * fVar6;
        local_8c = fVar6 * fVar11 - local_f8 * fVar14;
        local_38c = fVar10 * local_8c + fVar12 * fVar2 + fVar3 * fVar4;
        pfVar29[-2] = (fVar10 * local_90 + local_390) * 2.0;
        pfVar29[-1] = local_38c * 2.0;
        *pfVar29 = (fVar10 * (fVar14 * fVar12 - fVar11 * fVar4) + local_388) * 2.0;
        pfVar29[1] = (fVar10 * 0.0 + local_384) * 2.0;
        fVar3 = fVar9 * fVar9 - _DAT_01b056e0;
        fVar2 = fVar16 * fVar7 + fVar5 * fVar13 + fVar15 * fVar8;
        local_360 = fVar16 * fVar2 + fVar7 * fVar3;
        local_358 = fVar15 * fVar2 + fVar3 * fVar8;
        pfVar25 = pfVar25 + 4;
        local_354 = fVar2 * fVar9 + fVar3 * 0.0;
        local_80 = fVar15 * fVar13 - fVar5 * fVar8;
        local_7c = fVar8 * fVar16 - fVar15 * fVar7;
        local_35c = fVar9 * local_7c + fVar5 * fVar2 + fVar3 * fVar13;
        pfVar29[2] = (fVar9 * local_80 + local_360) * 2.0;
        pfVar29[3] = local_35c * 2.0;
        pfVar29[4] = (fVar9 * (fVar7 * fVar5 - fVar16 * fVar13) + local_358) * 2.0;
        pfVar29[5] = (fVar9 * 0.0 + local_354) * 2.0;
        if (0x1b057c3 < (int)pfVar25) break;
        pfVar29 = pfVar29 + 0xc;
      }
      pfVar20[3] = local_380;
      pfVar20[0xf] = local_37c;
      pfVar20[0x1b] = local_378;
      fVar4 = DAT_01b055e0;
      fVar2 = *(float *)(param_4 + 0xc);
      fVar3 = *(float *)(param_4 + 0x10);
      local_1e4 = DAT_01b055e0;
      fVar5 = *(float *)(iVar22 + 0x10) - *(float *)(iVar22 + 0x40);
      local_bc = *(float *)(iVar22 + 0x14) - *(float *)(iVar22 + 0x44);
      local_b8 = *(float *)(iVar22 + 0x18) - *(float *)(iVar22 + 0x48);
      local_240 = *(float *)(iVar22 + 0x20) - *(float *)(iVar22 + 0x50);
      local_3d4 = *(float *)(iVar22 + 0x24) - *(float *)(iVar22 + 0x54);
      local_238 = *(float *)(iVar22 + 0x28) - *(float *)(iVar22 + 0x58);
      local_3d0 = *(float *)(iVar28 + 0x10) - *(float *)(iVar28 + 0x40);
      local_3c4 = *(float *)(iVar28 + 0x14) - *(float *)(iVar28 + 0x44);
      local_3cc = *(float *)(iVar28 + 0x18) - *(float *)(iVar28 + 0x48);
      local_3c8 = *(float *)(iVar28 + 0x20) - *(float *)(iVar28 + 0x50);
      local_21c = *(float *)(iVar28 + 0x24) - *(float *)(iVar28 + 0x54);
      local_218 = *(float *)(iVar28 + 0x28) - *(float *)(iVar28 + 0x58);
      local_170 = pfVar20[0x20] * local_3c8;
      local_16c = pfVar20[0x21] * local_21c;
      local_168 = pfVar20[0x22] * local_218;
      local_290 = (fVar5 - local_3d0) * pfVar20[0x18];
      local_28c = pfVar20[0x19] * (local_bc - local_3c4);
      local_288 = pfVar20[0x1a] * (local_b8 - local_3cc);
      local_250 = local_170 + local_240 * pfVar20[0x1c];
      local_24c = local_16c + pfVar20[0x1d] * local_3d4;
      local_248 = local_168 + pfVar20[0x1e] * local_238;
      local_3c0 = (local_250 + local_290) * fVar3;
      local_3bc = fVar3 * (local_24c + local_28c);
      local_3b8 = fVar3 * (local_248 + local_288);
      local_1ec = pfVar20[0x1b] * fVar2;
      local_1a0 = local_3c8 * pfVar20[0x14];
      local_19c = pfVar20[0x15] * local_21c;
      local_198 = pfVar20[0x16] * local_218;
      local_270 = (fVar5 - local_3d0) * pfVar20[0xc];
      local_26c = pfVar20[0xd] * (local_bc - local_3c4);
      local_268 = pfVar20[0xe] * (local_b8 - local_3cc);
      local_2d0 = local_1a0 + local_240 * pfVar20[0x10];
      local_2cc = local_19c + pfVar20[0x11] * local_3d4;
      local_2c8 = local_198 + pfVar20[0x12] * local_238;
      fVar14 = pfVar20[0xf];
      local_294 = local_294 + 1;
      local_204 = local_204 + 0x10;
      local_200 = local_3c8 * pfVar20[8];
      local_1fc = pfVar20[9] * local_21c;
      local_1f8 = pfVar20[10] * local_218;
      local_98 = pfVar20[2] * (local_b8 - local_3cc);
      local_30[0] = (local_200 + local_240 * pfVar20[4] + *pfVar20 * (fVar5 - local_3d0)) * fVar3;
      pfVar29 = local_274 + 4;
      local_274[-2] =
           pfVar20[3] * fVar2 -
           (local_30[0] +
            ((local_bc - local_3c4) * pfVar20[1] + local_1fc + pfVar20[5] * local_3d4) * fVar3 +
           fVar3 * (local_1f8 + pfVar20[6] * local_238 + local_98));
      local_274[-1] =
           fVar14 * fVar2 -
           ((local_2d0 + local_270) * fVar3 + fVar3 * (local_2cc + local_26c) +
           fVar3 * (local_2c8 + local_268));
      *local_274 = local_1ec - (local_3c0 + local_3bc + local_3b8);
      local_274[1] = fVar4;
      local_224 = local_224 + 0x90;
      uVar27 = local_3d8;
      local_274 = pfVar29;
      local_23c = local_3d4;
      local_220 = local_3c8;
      local_1e0 = local_3d0;
      local_1dc = local_3c4;
      local_1d8 = local_3cc;
      local_1c0 = local_3c8;
      local_1bc = local_21c;
      local_1b8 = local_218;
      local_190 = local_240;
      local_18c = local_3d4;
      local_188 = local_238;
      local_180 = local_3d0;
      local_17c = local_3c4;
      local_178 = local_3cc;
      local_150 = local_240;
      local_14c = local_3d4;
      local_148 = local_238;
      local_130 = local_3c8;
      local_12c = local_21c;
      local_128 = local_218;
      local_f0 = local_3d0;
      local_ec = local_3c4;
      local_e8 = local_3cc;
      local_6c = local_bc;
      local_68 = local_b8;
      local_18 = local_b8;
    } while (local_294 < (int)local_3d8);
  }
  local_328 = 0;
  local_334 = 0;
  local_330 = 0;
  local_32c = 0x80000000;
  local_324 = uVar27;
  if (uVar27 != 0) {
    pvVar19 = TlsGetValue(DAT_022a13a8);
    local_328 = *(int *)((int)pvVar19 + 0xc);
    uVar26 = uVar27 * 0x90 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar19 + 8) < (int)uVar26) ||
       (*(uint *)((int)pvVar19 + 0x10) < local_328 + uVar26)) {
      local_328 = FUN_009bc150(uVar26);
    }
    else {
      *(uint *)((int)pvVar19 + 0xc) = local_328 + uVar26;
    }
  }
  local_32c = uVar27 | 0x80000000;
  local_334 = local_328;
  if ((int)(uVar27 & 0x3fffffff) < (int)uVar27) {
    uVar26 = (uVar27 & 0x3fffffff) * 2;
    if ((int)uVar26 <= (int)uVar27) {
      uVar26 = uVar27;
    }
    FUN_009afb80(&local_3d8,&PTR_vftable_01b05524,&local_334,uVar26,0x90);
  }
  local_330 = uVar27;
  FUN_00eed760(uVar27,*(undefined4 *)(param_4 + 0x14),local_348,iVar1,param_3,local_334,
               uVar27 * 0x90);
  local_3d8 = (*(ushort *)(param_4 + 4) + 1) * 0x40 + param_4;
  FUN_00d579a0(local_3d8,local_30,param_4,uVar27,local_348,local_438,iVar1,param_3,param_1,local_334
              );
  uVar26 = local_324;
  iVar28 = local_328;
  iVar22 = uVar27 - 1;
  if (-1 < iVar22) {
    local_484 = (float *)(iVar22 * 0x10 + local_3d8);
    pfVar20 = (float *)(local_348 + 0x48 + iVar22 * 0x90);
    pfVar29 = (float *)(param_5 + 8 + iVar22 * 0xc);
    do {
      iVar21 = *(int *)(iVar1 + iVar22 * 4);
      fVar2 = *(float *)(iVar21 + 0x30 + param_3);
      iVar21 = iVar21 + param_3;
      iVar23 = *(int *)(iVar1 + 4 + iVar22 * 4) + param_3;
      local_320 = *local_484;
      fVar3 = *(float *)(iVar21 + 0x34);
      local_31c = local_484[1];
      fVar14 = *(float *)(iVar21 + 0x38);
      local_318 = local_484[2];
      fVar15 = *(float *)(iVar21 + 0x3c) * local_320;
      local_314 = local_484[3];
      fVar5 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar16 = local_320 * *(float *)(iVar23 + 0x3c);
      local_1fc = pfVar20[-0x11] * fVar15;
      local_1f8 = pfVar20[-0x10] * fVar15;
      local_1f4 = pfVar20[-0xf] * fVar15;
      local_3a0 = pfVar20[-0x12] * fVar16;
      local_39c = pfVar20[-0x11] * fVar16;
      local_398 = pfVar20[-0x10] * fVar16;
      local_394 = pfVar20[-0xf] * fVar16;
      *(float *)(iVar21 + 0x10) = pfVar20[-0x12] * fVar15 + *(float *)(iVar21 + 0x10);
      *(float *)(iVar21 + 0x14) = local_1fc + *(float *)(iVar21 + 0x14);
      *(float *)(iVar21 + 0x18) = local_1f8 + *(float *)(iVar21 + 0x18);
      *(float *)(iVar21 + 0x1c) = local_1f4 + *(float *)(iVar21 + 0x1c);
      *(float *)(iVar23 + 0x10) = *(float *)(iVar23 + 0x10) - local_3a0;
      *(float *)(iVar23 + 0x14) = *(float *)(iVar23 + 0x14) - local_39c;
      *(float *)(iVar23 + 0x18) = *(float *)(iVar23 + 0x18) - local_398;
      *(float *)(iVar23 + 0x1c) = *(float *)(iVar23 + 0x1c) - local_394;
      fVar7 = pfVar20[-0xd];
      fVar8 = pfVar20[-0xc];
      fVar9 = pfVar20[-0xb];
      fVar10 = pfVar20[-10];
      fVar11 = pfVar20[-9];
      fVar12 = pfVar20[-8];
      fVar13 = pfVar20[-7];
      *(float *)(iVar21 + 0x20) = pfVar20[-0xe] * fVar2 * local_320 + *(float *)(iVar21 + 0x20);
      *(float *)(iVar21 + 0x24) = *(float *)(iVar21 + 0x24) + fVar7 * fVar3 * local_320;
      *(float *)(iVar21 + 0x28) = *(float *)(iVar21 + 0x28) + fVar8 * fVar14 * local_320;
      *(float *)(iVar21 + 0x2c) = fVar9 * fVar15 + *(float *)(iVar21 + 0x2c);
      *(float *)(iVar23 + 0x20) = *(float *)(iVar23 + 0x20) + fVar10 * fVar5 * local_320;
      *(float *)(iVar23 + 0x24) = *(float *)(iVar23 + 0x24) + fVar11 * local_320 * fVar4;
      *(float *)(iVar23 + 0x28) = *(float *)(iVar23 + 0x28) + fVar12 * local_320 * fVar6;
      *(float *)(iVar23 + 0x2c) = *(float *)(iVar23 + 0x2c) + fVar13 * fVar16;
      pfVar29[-2] = local_320 + pfVar29[-2];
      fVar2 = *(float *)(iVar21 + 0x30);
      fVar3 = *(float *)(iVar21 + 0x34);
      fVar14 = *(float *)(iVar21 + 0x38);
      fVar15 = *(float *)(iVar21 + 0x3c) * local_31c;
      fVar5 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar16 = local_31c * *(float *)(iVar23 + 0x3c);
      local_21c = pfVar20[-5] * fVar15;
      local_218 = pfVar20[-4] * fVar15;
      local_214 = pfVar20[-3] * fVar15;
      local_3c0 = pfVar20[-6] * fVar16;
      local_3bc = pfVar20[-5] * fVar16;
      local_3b8 = pfVar20[-4] * fVar16;
      local_3b4 = pfVar20[-3] * fVar16;
      *(float *)(iVar21 + 0x10) = pfVar20[-6] * fVar15 + *(float *)(iVar21 + 0x10);
      *(float *)(iVar21 + 0x14) = local_21c + *(float *)(iVar21 + 0x14);
      *(float *)(iVar21 + 0x18) = local_218 + *(float *)(iVar21 + 0x18);
      *(float *)(iVar21 + 0x1c) = local_214 + *(float *)(iVar21 + 0x1c);
      *(float *)(iVar23 + 0x10) = *(float *)(iVar23 + 0x10) - local_3c0;
      *(float *)(iVar23 + 0x14) = *(float *)(iVar23 + 0x14) - local_3bc;
      *(float *)(iVar23 + 0x18) = *(float *)(iVar23 + 0x18) - local_3b8;
      *(float *)(iVar23 + 0x1c) = *(float *)(iVar23 + 0x1c) - local_3b4;
      fVar7 = pfVar20[-1];
      fVar8 = *pfVar20;
      fVar9 = pfVar20[1];
      fVar10 = pfVar20[2];
      fVar11 = pfVar20[3];
      fVar12 = pfVar20[4];
      fVar13 = pfVar20[5];
      *(float *)(iVar21 + 0x20) = pfVar20[-2] * fVar2 * local_31c + *(float *)(iVar21 + 0x20);
      *(float *)(iVar21 + 0x24) = *(float *)(iVar21 + 0x24) + fVar7 * fVar3 * local_31c;
      *(float *)(iVar21 + 0x28) = *(float *)(iVar21 + 0x28) + fVar8 * fVar14 * local_31c;
      *(float *)(iVar21 + 0x2c) = fVar9 * fVar15 + *(float *)(iVar21 + 0x2c);
      *(float *)(iVar23 + 0x20) = fVar10 * fVar5 * local_31c + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = fVar11 * local_31c * fVar4 + *(float *)(iVar23 + 0x24);
      *(float *)(iVar23 + 0x28) = fVar12 * local_31c * fVar6 + *(float *)(iVar23 + 0x28);
      *(float *)(iVar23 + 0x2c) = fVar13 * fVar16 + *(float *)(iVar23 + 0x2c);
      pfVar29[-1] = local_31c + pfVar29[-1];
      fVar2 = *(float *)(iVar21 + 0x30);
      fVar3 = *(float *)(iVar21 + 0x34);
      fVar14 = *(float *)(iVar21 + 0x38);
      fVar15 = *(float *)(iVar21 + 0x3c) * local_318;
      fVar5 = *(float *)(iVar23 + 0x30);
      fVar4 = *(float *)(iVar23 + 0x34);
      fVar6 = *(float *)(iVar23 + 0x38);
      fVar16 = local_318 * *(float *)(iVar23 + 0x3c);
      local_23c = pfVar20[7] * fVar15;
      local_238 = pfVar20[8] * fVar15;
      local_234 = pfVar20[9] * fVar15;
      fVar7 = pfVar20[6];
      fVar8 = pfVar20[7];
      fVar9 = pfVar20[8];
      fVar10 = pfVar20[9];
      *(float *)(iVar21 + 0x10) = pfVar20[6] * fVar15 + *(float *)(iVar21 + 0x10);
      *(float *)(iVar21 + 0x14) = local_23c + *(float *)(iVar21 + 0x14);
      *(float *)(iVar21 + 0x18) = local_238 + *(float *)(iVar21 + 0x18);
      *(float *)(iVar21 + 0x1c) = local_234 + *(float *)(iVar21 + 0x1c);
      *(float *)(iVar23 + 0x10) = *(float *)(iVar23 + 0x10) - fVar7 * fVar16;
      *(float *)(iVar23 + 0x14) = *(float *)(iVar23 + 0x14) - fVar8 * fVar16;
      *(float *)(iVar23 + 0x18) = *(float *)(iVar23 + 0x18) - fVar9 * fVar16;
      *(float *)(iVar23 + 0x1c) = *(float *)(iVar23 + 0x1c) - fVar10 * fVar16;
      pfVar25 = pfVar20 + 10;
      fVar7 = pfVar20[0xb];
      fVar8 = pfVar20[0xc];
      fVar9 = pfVar20[0xd];
      fVar10 = pfVar20[0xe];
      fVar11 = pfVar20[0xf];
      fVar12 = pfVar20[0x10];
      fVar13 = pfVar20[0x11];
      local_484 = local_484 + -4;
      pfVar20 = pfVar20 + -0x24;
      iVar22 = iVar22 + -1;
      *(float *)(iVar21 + 0x20) = *pfVar25 * fVar2 * local_318 + *(float *)(iVar21 + 0x20);
      *(float *)(iVar21 + 0x24) = *(float *)(iVar21 + 0x24) + fVar7 * fVar3 * local_318;
      *(float *)(iVar21 + 0x28) = *(float *)(iVar21 + 0x28) + fVar8 * fVar14 * local_318;
      *(float *)(iVar21 + 0x2c) = fVar9 * fVar15 + *(float *)(iVar21 + 0x2c);
      *(float *)(iVar23 + 0x20) = fVar10 * fVar5 * local_318 + *(float *)(iVar23 + 0x20);
      *(float *)(iVar23 + 0x24) = *(float *)(iVar23 + 0x24) + fVar11 * local_318 * fVar4;
      *(float *)(iVar23 + 0x28) = *(float *)(iVar23 + 0x28) + fVar12 * local_318 * fVar6;
      *(float *)(iVar23 + 0x2c) = *(float *)(iVar23 + 0x2c) + fVar13 * fVar16;
      *pfVar29 = local_318 + *pfVar29;
      pfVar29 = pfVar29 + -3;
    } while (-1 < iVar22);
  }
  if (local_328 == local_334) {
    local_330 = 0;
  }
  pvVar19 = TlsGetValue(DAT_022a13a8);
  uVar26 = uVar26 * 0x90 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar19 + 8) < (int)uVar26) ||
      (uVar26 + iVar28 != *(int *)((int)pvVar19 + 0xc))) ||
     (*(int *)((int)pvVar19 + 0x14) == iVar28)) {
    FUN_009bc380(iVar28,uVar26);
  }
  else {
    *(int *)((int)pvVar19 + 0xc) = iVar28;
  }
  local_330 = 0;
  if (-1 < (int)local_32c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))
              (local_334,((local_32c & 0x3fffffff) + local_32c * 8) * 0x10);
  }
  local_334 = 0;
  local_32c = 0x80000000;
  pvVar19 = TlsGetValue(DAT_022a13a8);
  uVar26 = local_2b4 + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar19 + 8) < (int)local_2b4) ||
      (uVar26 + local_438 != *(int *)((int)pvVar19 + 0xc))) ||
     (*(int *)((int)pvVar19 + 0x14) == local_438)) {
    FUN_009bc380(local_438,uVar26);
  }
  else {
    *(int *)((int)pvVar19 + 0xc) = local_438;
  }
  uVar26 = local_338;
  iVar1 = local_33c;
  if (local_33c == local_348) {
    local_344 = 0;
  }
  pvVar19 = TlsGetValue(DAT_022a13a8);
  uVar26 = uVar26 * 0x30 + 0x7f & 0xffffff80;
  if (((*(int *)((int)pvVar19 + 8) < (int)uVar26) ||
      (uVar26 + iVar1 != *(int *)((int)pvVar19 + 0xc))) || (*(int *)((int)pvVar19 + 0x14) == iVar1))
  {
    FUN_009bc380(iVar1,uVar26);
  }
  else {
    *(int *)((int)pvVar19 + 0xc) = iVar1;
  }
  local_344 = 0;
  if (-1 < (int)local_340) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_348,(local_340 & 0x3fffffff) * 0x30);
  }
  return;
}

