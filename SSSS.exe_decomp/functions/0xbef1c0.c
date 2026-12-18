// rea decompile_all
// name: FUN_00bef1c0
// address: 0xbef1c0
// body: available
// range: 0xbef1c0-0xbf021f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bef1c0(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  char cVar16;
  LPVOID pvVar17;
  int *piVar18;
  undefined4 uVar19;
  int in_ECX;
  float *pfVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  undefined4 uVar25;
  float fStack_3f4;
  float fStack_3d0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float local_390;
  float fStack_38c;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  float local_35c;
  float local_358;
  float fStack_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float fStack_340;
  float local_33c;
  float local_338;
  float local_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  uint uStack_314;
  float fStack_310;
  undefined1 local_300 [60];
  float fStack_2c4;
  float afStack_2c0 [4];
  undefined4 *local_2b0;
  undefined4 *local_2ac;
  undefined4 local_2a8;
  int local_2a4;
  undefined4 local_2a0;
  undefined1 local_290 [80];
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined4 uStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 *local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214 [132];
  
  pvVar17 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar3 = "LtBvTree3";
    puVar3[3] = "StQueryTree";
    uVar7 = rdtsc();
    local_368 = (float)uVar7;
    puVar3[1] = local_368;
    *(undefined4 **)((int)pvVar17 + 4) = puVar3 + 4;
  }
  local_2a0 = *(undefined4 *)(in_ECX + 8);
  iVar4 = param_2[2];
  iVar5 = param_1[2];
  local_2a8 = 0;
  local_2b0 = param_1;
  local_2ac = param_2;
  local_2a4 = param_3;
  local_33c = *(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44);
  local_338 = *(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48);
  local_334 = *(float *)(iVar4 + 0x5c) - *(float *)(iVar4 + 0x4c);
  fVar1 = *(float *)(iVar5 + 0x5c) * *(float *)(param_3 + 0x58);
  fVar2 = *(float *)(iVar4 + 0x5c) * *(float *)(param_3 + 0x58);
  local_240 = fVar2 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40)) +
              fVar1 * (*(float *)(iVar5 + 0x40) - *(float *)(iVar5 + 0x50));
  local_23c = local_33c * fVar2 + (*(float *)(iVar5 + 0x44) - *(float *)(iVar5 + 0x54)) * fVar1;
  local_238 = local_338 * fVar2 + (*(float *)(iVar5 + 0x48) - *(float *)(iVar5 + 0x58)) * fVar1;
  local_234 = *(float *)(iVar5 + 0x9c) * fVar1 * *(float *)(iVar5 + 0xa0) +
              *(float *)(iVar4 + 0x9c) * fVar2 * *(float *)(iVar4 + 0xa0);
  FUN_009adf80(iVar5,iVar4);
  local_220 = local_214;
  local_218 = 0x80000080;
  local_214[0] = 0xffffffff;
  local_21c = 1;
  FUN_009ae540(local_290);
  pfVar20 = (float *)param_2[2];
  local_358 = (float)param_1[2];
  local_35c = pfVar20[8] * local_240 + pfVar20[9] * local_23c + pfVar20[10] * local_238;
  local_350 = pfVar20[2] * local_238 + *pfVar20 * local_240 + pfVar20[1] * local_23c;
  local_34c = local_238 * pfVar20[6] + pfVar20[4] * local_240 + pfVar20[5] * local_23c;
  local_368 = *(float *)(param_3 + 0xc) * _DAT_01b056e0;
  local_348 = local_35c;
  local_344 = local_35c;
  if (*(int *)(*(int *)(param_3 + 0x60) + 0x10) == 0) {
    (**(code **)(*(int *)*param_1 + 0x14))(local_300,local_368,&local_390);
    fStack_32c = fStack_38c - fStack_39c;
    fStack_328 = fStack_388 - fStack_398;
    fStack_324 = fStack_384 - fStack_394;
    fStack_320 = fStack_380 - local_390;
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x14))
              (local_300,
               pfVar20[0x27] * pfVar20[0x27] * pfVar20[0x28] +
               (*(float *)((int)local_358 + 0x9c) + pfVar20[0x27]) *
               *(float *)((int)local_358 + 0xa0) + local_368,&local_390);
    pfVar6 = (float *)param_2[2];
    fVar1 = fStack_3f4 + fStack_374 + fStack_3d0;
    fVar9 = *(float *)((int)fStack_364 + 0x50) - pfVar6[0xc];
    fVar2 = *(float *)((int)fStack_364 + 0x54) - pfVar6[0xd];
    fVar8 = *(float *)((int)fStack_364 + 0x58) - pfVar6[0xe];
    fStack_364 = pfVar6[10] * fVar8 + pfVar6[9] * fVar2 + pfVar6[8] * fVar9;
    local_23c = pfVar6[2] * fVar8 + pfVar6[1] * fVar2 + fVar9 * *pfVar6;
    local_238 = pfVar6[4] * fVar9 + pfVar6[5] * fVar2 + pfVar6[6] * fVar8;
    fVar2 = local_23c - fVar1;
    if (local_23c - fVar1 < fStack_39c) {
      fVar2 = fStack_39c;
    }
    fVar8 = local_238 - fVar1;
    if (local_238 - fVar1 < fStack_398) {
      fVar8 = fStack_398;
    }
    fVar9 = fStack_364 - fVar1;
    if (fStack_364 - fVar1 < fStack_394) {
      fVar9 = fStack_394;
    }
    fVar10 = fStack_364;
    if (fStack_364 < local_390) {
      fVar10 = local_390;
    }
    fVar11 = local_23c + fVar1;
    if (fStack_38c <= local_23c + fVar1) {
      fVar11 = fStack_38c;
    }
    fVar12 = local_238 + fVar1;
    if (fStack_388 <= local_238 + fVar1) {
      fVar12 = fStack_388;
    }
    fVar13 = fStack_364 + fVar1;
    if (fStack_384 <= fStack_364 + fVar1) {
      fVar13 = fStack_384;
    }
    fVar1 = fStack_364;
    if (fStack_380 <= fStack_364) {
      fVar1 = fStack_380;
    }
    fStack_32c = fVar11 - fVar2;
    fStack_328 = fVar12 - fVar8;
    fStack_324 = fVar13 - fVar9;
    fStack_320 = fVar1 - fVar10;
    if (0.0 < pfVar20[0x27]) {
      fVar14 = pfVar20[0x17] * *(float *)(param_3 + 0x58);
      local_35c = fVar14 * ((local_238 - pfVar20[0x21]) * pfVar20[0x26] -
                           (fStack_364 - pfVar20[0x22]) * pfVar20[0x25]) + local_35c;
      local_358 = ((fStack_364 - pfVar20[0x22]) * pfVar20[0x24] -
                  (local_23c - pfVar20[0x20]) * pfVar20[0x26]) * fVar14 + local_358;
      fStack_354 = ((local_23c - pfVar20[0x20]) * pfVar20[0x25] -
                   (local_238 - pfVar20[0x21]) * pfVar20[0x24]) * fVar14 + local_368;
      local_350 = fVar14 * 0.0 + local_368;
    }
    fStack_330 = 0.0;
    local_34c = local_35c;
    if (0.0 <= local_35c) {
      local_34c = 0.0;
    }
    local_348 = local_358;
    if (0.0 <= local_358) {
      local_348 = 0.0;
    }
    local_344 = fStack_354;
    if (0.0 <= fStack_354) {
      local_344 = 0.0;
    }
    fStack_340 = local_350;
    if (0.0 <= local_350) {
      fStack_340 = 0.0;
    }
    local_33c = local_35c;
    if (local_35c < 0.0) {
      local_33c = 0.0;
    }
    local_338 = local_358;
    if (local_358 < 0.0) {
      local_338 = 0.0;
    }
    local_334 = fStack_354;
    if (fStack_354 < 0.0) {
      local_334 = 0.0;
    }
    fStack_380 = local_350;
    if (local_350 < 0.0) {
      fStack_380 = 0.0;
    }
    fStack_39c = local_34c + fVar2;
    fStack_398 = local_348 + fVar8;
    fStack_394 = local_344 + fVar9;
    local_390 = fStack_340 + fVar10;
    fStack_38c = local_33c + fVar11;
    fStack_388 = local_338 + fVar12;
    fStack_384 = local_334 + fVar13;
    fStack_380 = fVar1 + fStack_380;
  }
  pfVar20 = (float *)((int)afStack_2c0[0] + 0x10);
  if (pfVar20 == (float *)0x0) {
LAB_00bf0060:
    (**(code **)(*(int *)*param_2 + 0x48))(&fStack_39c,&iStack_22c);
    bVar15 = false;
  }
  else {
    if (fStack_398 < *(float *)((int)afStack_2c0[0] + 0x14)) {
      bVar23 = 0;
    }
    else {
      bVar23 = 2;
    }
    if (fStack_394 < *(float *)((int)afStack_2c0[0] + 0x18)) {
      bVar21 = 0;
    }
    else {
      bVar21 = 4;
    }
    fVar1 = *(float *)((int)afStack_2c0[0] + 0x20);
    fVar2 = *(float *)((int)afStack_2c0[0] + 0x24);
    if ((NAN(fStack_388) || NAN(fVar2)) || fStack_388 < fVar2 == (fStack_388 == fVar2)) {
      bVar24 = 0;
    }
    else {
      bVar24 = 2;
    }
    fVar2 = *(float *)((int)afStack_2c0[0] + 0x28);
    if ((NAN(fStack_384) || NAN(fVar2)) || fStack_384 < fVar2 == (fStack_384 == fVar2)) {
      bVar22 = 0;
    }
    else {
      bVar22 = 4;
    }
    if ((byte)((bVar22 | bVar24 |
               ((!NAN(fStack_38c) && !NAN(fVar1)) && fStack_38c < fVar1 != (fStack_38c == fVar1))) &
              (bVar21 | bVar23 | *pfVar20 <= fStack_39c)) != 7) {
      fVar1 = local_35c;
      if (0.0 <= local_35c) {
        fVar1 = 0.0;
      }
      fVar2 = local_358;
      if (0.0 <= local_358) {
        fVar2 = 0.0;
      }
      fVar8 = fStack_354;
      if (0.0 <= fStack_354) {
        fVar8 = 0.0;
      }
      fVar9 = local_350;
      if (0.0 <= local_350) {
        fVar9 = 0.0;
      }
      local_23c = local_35c;
      if (local_35c < 0.0) {
        local_23c = 0.0;
      }
      local_238 = local_358;
      if (local_358 < 0.0) {
        local_238 = 0.0;
      }
      local_234 = fStack_354;
      if (fStack_354 < 0.0) {
        local_234 = 0.0;
      }
      fStack_378 = local_350;
      if (local_350 < 0.0) {
        fStack_378 = 0.0;
      }
      fStack_39c = fStack_39c - fStack_374;
      fStack_398 = fStack_398 - fStack_374;
      fStack_394 = fStack_394 - fStack_374;
      fStack_38c = fStack_38c + fStack_374;
      fStack_388 = fStack_388 + fStack_374;
      fStack_384 = fStack_374 + fStack_384;
      fStack_330 = fStack_378 * -2.0;
      local_34c = fStack_32c * 0.4;
      local_348 = fStack_328 * 0.4;
      local_344 = fStack_324 * 0.4;
      fStack_340 = fStack_320 * 0.4;
      fStack_370 = local_34c;
      if (fVar1 * -2.0 <= local_34c) {
        fStack_370 = fVar1 * -2.0;
      }
      fStack_36c = local_348;
      if (fVar2 * -2.0 <= local_348) {
        fStack_36c = fVar2 * -2.0;
      }
      fStack_360 = local_344;
      if (fVar8 * -2.0 <= local_344) {
        fStack_360 = fVar8 * -2.0;
      }
      local_368 = fStack_340;
      if (fVar9 * -2.0 <= fStack_340) {
        local_368 = fVar9 * -2.0;
      }
      fStack_32c = -local_34c;
      fStack_328 = -local_348;
      fStack_324 = -local_344;
      fStack_320 = -fStack_340;
      fStack_364 = fStack_32c;
      if (fStack_32c < local_23c * -2.0) {
        fStack_364 = local_23c * -2.0;
      }
      local_338 = fStack_328;
      if (fStack_328 < local_238 * -2.0) {
        local_338 = local_238 * -2.0;
      }
      fStack_374 = fStack_324;
      if (fStack_324 < local_234 * -2.0) {
        fStack_374 = local_234 * -2.0;
      }
      fVar1 = fStack_320;
      if (fStack_320 < fStack_330) {
        fVar1 = fStack_330;
      }
      fStack_39c = fStack_364 + fStack_39c;
      *pfVar20 = fStack_39c;
      fStack_398 = local_338 + fStack_398;
      *(float *)((int)afStack_2c0[0] + 0x14) = fStack_398;
      fStack_394 = fStack_374 + fStack_394;
      *(float *)((int)afStack_2c0[0] + 0x18) = fStack_394;
      local_390 = local_390 + fVar1;
      *(float *)((int)afStack_2c0[0] + 0x1c) = local_390;
      fStack_38c = fStack_370 + fStack_38c;
      *(float *)((int)afStack_2c0[0] + 0x20) = fStack_38c;
      fStack_388 = fStack_36c + fStack_388;
      *(float *)((int)afStack_2c0[0] + 0x24) = fStack_388;
      fStack_384 = fStack_360 + fStack_384;
      *(float *)((int)afStack_2c0[0] + 0x28) = fStack_384;
      fStack_380 = local_368 + fStack_380;
      *(float *)((int)afStack_2c0[0] + 0x2c) = fStack_380;
      local_35c = fStack_370;
      local_358 = fStack_36c;
      fStack_354 = fStack_360;
      local_350 = local_368;
      local_33c = fStack_364;
      local_334 = fStack_374;
      fStack_310 = fStack_330;
      fStack_2c4 = fStack_320;
      goto LAB_00bf0060;
    }
    bVar15 = true;
  }
  pvVar17 = TlsGetValue(DAT_022a7d4c);
  iVar4 = iStack_228;
  puVar3 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar3 = "StNarrow";
    uVar7 = rdtsc();
    puVar3[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar17 + 4) = puVar3 + 3;
  }
  if (bVar15) {
    uVar19 = (**(code **)(*(int *)*param_2 + 0x3c))();
    uVar25 = 0;
    afStack_2c0[0] = fStack_2c4;
  }
  else {
    iVar5 = *(int *)((int)afStack_2c0[0] + 0x34);
    piVar18 = (int *)FUN_009b6090();
    cVar16 = (**(code **)(*piVar18 + 0x20))
                       (((((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2) - iVar5) + 1) * 0x200);
    if (cVar16 == '\0') {
      FUN_009e4aa0(1);
      pvVar17 = TlsGetValue(DAT_022a7d4c);
      puVar3 = *(undefined4 **)((int)pvVar17 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar17 + 0xc)) {
        *puVar3 = &DAT_019d89b0;
        uVar7 = rdtsc();
        puVar3[1] = (int)uVar7;
        *(undefined4 **)((int)pvVar17 + 4) = puVar3 + 3;
      }
      goto LAB_00bf01df;
    }
    uStack_314 = uStack_314 & 0xffffff00;
    if (1 < iStack_22c) {
      FUN_00a16dd0(uStack_230,0,iStack_22c + -1,uStack_314);
    }
    uVar19 = (**(code **)(*(int *)*param_2 + 0x3c))();
    uVar25 = uStack_230;
  }
  FUN_00c16a40((int)afStack_2c0[0] + 0x30,afStack_2c0,uVar19,uVar25,param_4);
  pvVar17 = TlsGetValue(DAT_022a7d4c);
  puVar3 = *(undefined4 **)((int)pvVar17 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar17 + 0xc)) {
    *puVar3 = &DAT_019d89b0;
    uVar7 = rdtsc();
    puVar3[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar17 + 4) = puVar3 + 3;
  }
LAB_00bf01df:
  iStack_22c = 0;
  if (-1 < iStack_228) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_230,iStack_228 * 4);
  }
  return;
}

