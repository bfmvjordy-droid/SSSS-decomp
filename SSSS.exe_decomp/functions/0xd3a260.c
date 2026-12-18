// rea decompile_all
// name: FUN_00d3a260
// address: 0xd3a260
// body: available
// range: 0xd3a260-0xd3bff5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d3a260(int *param_1,float *param_2,float *param_3,float *param_4,int param_5,
                 float *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  LPVOID pvVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float *pfVar15;
  undefined4 uStack_504;
  float fVar16;
  float fVar17;
  undefined1 auStack_4f2 [5];
  char cStack_4ed;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  int *local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  int iStack_4a4;
  float fStack_4a0;
  float local_49c;
  int *piStack_498;
  float fStack_494;
  float fStack_490;
  float local_48c;
  float local_488;
  float local_484;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  int *piStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float *pfStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float local_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e4;
  float fStack_3e0;
  undefined4 uStack_3dc;
  float fStack_3d8;
  int iStack_3d4;
  float fStack_3d0;
  int iStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  int *local_3bc;
  float fStack_3b8;
  float local_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float afStack_37c [3];
  float fStack_370;
  float fStack_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_328;
  float *pfStack_324;
  int iStack_320;
  int iStack_31c;
  int iStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  int iStack_2e8;
  float fStack_2e4;
  int iStack_2d8;
  int iStack_2d4;
  int iStack_2d0;
  int iStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  int *local_298;
  float local_294;
  float fStack_290;
  int *piStack_28c;
  float afStack_288 [13];
  float fStack_254;
  float fStack_250;
  int iStack_24c;
  int iStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  float fStack_214;
  float fStack_208;
  int iStack_204;
  int iStack_200;
  int iStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float afStack_1c8 [2];
  float fStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  uint local_190;
  uint local_18c;
  int *local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined1 local_170 [104];
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float afStack_c0 [18];
  int *piStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  local_360 = *param_3;
  local_364 = *param_4;
  iVar11 = *(int *)(param_1[3] + 0x60);
  local_4d4 = *(float *)(iVar11 + 0x30) * *param_2;
  local_484 = *(float *)(iVar11 + 0x24);
  local_488 = *(float *)(iVar11 + 0x20) * *param_2;
  local_424 = local_484;
  if (local_484 < local_488) {
    local_424 = local_488;
  }
  local_424 = *(float *)(param_1[3] + 0x5c) * local_424;
  local_48c = *(float *)param_1[1];
  fStack_4ec = (float)(uint)fStack_4ec._0_3_;
  fStack_4d8 = (float)(uint)fStack_4d8._0_3_;
  local_358 = *(float *)(iVar11 + 0x38);
  fVar14 = (float)((undefined4 *)*param_1)[2];
  local_3bc = *(int **)*param_1;
  local_3b4 = ((float *)param_1[1])[2];
  local_308 = 0.0;
  local_4c4 = *(float *)(param_1[3] + 0x58);
  local_4b4 = *(float *)((int)fVar14 + 0x5c) * local_4c4;
  local_4c0 = *(float *)((int)fVar14 + 0x90) * local_4b4;
  local_4bc = *(float *)((int)fVar14 + 0x94) * local_4b4;
  local_4b8 = *(float *)((int)fVar14 + 0x98) * local_4b4;
  local_4b4 = local_4b4 * *(float *)((int)fVar14 + 0x9c);
  local_4c4 = local_4c4 * *(float *)((int)local_3b4 + 0x5c);
  local_4d0 = local_4c4 * *(float *)((int)local_3b4 + 0x90);
  local_4cc = *(float *)((int)local_3b4 + 0x94) * local_4c4;
  local_4c8 = (int *)(*(float *)((int)local_3b4 + 0x98) * local_4c4);
  local_4c4 = local_4c4 * *(float *)((int)local_3b4 + 0x9c);
  local_180 = 0.0;
  local_190 = (uint)*(byte *)(param_5 + 8);
  local_18c = (uint)*(byte *)(param_5 + 9);
  local_188 = (int *)(*(byte *)(param_5 + 10) & 0xf);
  local_184 = (float)(uint)(*(byte *)(param_5 + 10) >> 4);
  uStack_504 = local_170;
  local_17c = 0.0;
  local_49c = fVar14;
  local_35c = local_424;
  local_354 = local_4d4;
  local_2b0 = local_4c0;
  local_2ac = local_4bc;
  local_2a8 = local_4b8;
  local_2a4 = local_4b4;
  local_2a0 = local_4d0;
  local_29c = local_4cc;
  local_298 = local_4c8;
  local_294 = local_4c4;
  (**(code **)(*local_3bc + 0x28))(param_5,local_190);
  (**(code **)(*piStack_498 + 0x28))(param_5 + iStack_19c * 2,uStack_198,afStack_c0 + 1);
  fStack_4e8 = 0.0;
  fStack_4e4 = 0.0;
  fStack_4e0 = 0.0;
  local_49c = param_6[3];
  fStack_4ac = DAT_01b055f0;
  fStack_4a0 = 0.0;
  iVar11 = 1;
  fVar16 = 0.0;
  while( true ) {
    fVar17 = 0.0;
    fVar1 = param_6[3];
    fVar2 = *param_4 + fStack_4ec;
    if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) break;
    fStack_290 = fStack_4ac - fVar16;
    if (!NAN(fStack_290) && fStack_290 < 0.0 != (fStack_290 == 0.0)) goto LAB_00d3bf88;
    fVar6 = param_6[2] * fStack_2c4 - param_6[1] * fStack_2c0;
    fVar7 = *param_6 * fStack_2c0 - param_6[2] * fStack_2c8;
    fVar1 = param_6[1] * fStack_2c8 - *param_6 * fStack_2c4;
    fVar5 = param_6[2] * fStack_2b4 - param_6[1] * local_2b0;
    local_4d4 = *param_6 * local_2b0 - param_6[2] * fStack_2b8;
    fVar2 = param_6[1] * fStack_2b8 - *param_6 * fStack_2b4;
    fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar1 * fVar1;
    fVar1 = fVar17;
    if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
      fVar1 = SQRT(fVar6);
    }
    fVar2 = local_4d4 * local_4d4 + fVar5 * fVar5 + fVar2 * fVar2;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      fVar17 = SQRT(fVar2);
    }
    fVar1 = fVar1 * *(float *)((int)fVar14 + 0xa0) + fVar17 * *(float *)(iStack_3cc + 0xa0);
    fVar2 = (float)param_1[0x1e] * param_6[2] +
            *param_6 * (float)param_1[0x1c] + (float)param_1[0x1d] * param_6[1];
    fStack_3e0 = fVar2 + fVar1;
    if (param_6[3] - fStack_290 * fStack_3e0 <= *param_3) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0xf;
    }
    if (NAN(fStack_3e0) || fStack_3e0 < 0.0 == (fStack_3e0 == 0.0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0xf;
    }
    if (iVar8 != 0 || iVar11 != 0) goto LAB_00d3bf88;
    fVar17 = (param_6[3] - *param_3) / fStack_3e0;
    if (((fVar17 < _DAT_01b05710) && (cStack_4ed == '\0')) &&
       ((uStack_504._3_1_ != '\0' && (fVar2 < fVar1)))) {
      if (iStack_320 == 0) {
        piStack_28c = *(int **)*param_1;
        fStack_328 = (float)((int *)*param_1)[2];
        pfStack_440 = (float *)((int *)param_1[1])[2];
        fStack_314 = *(float *)(*(int *)param_1[1] + 0x10) + (float)piStack_28c[4];
        iStack_2d8 = param_1[0x1c];
        iStack_2d0 = param_1[0x1e];
        iStack_2d4 = param_1[0x1d];
        iStack_2cc = param_1[0x1f];
        iStack_2e8 = param_1[3] + 0x50;
        pfStack_324 = pfStack_440;
        local_294 = fStack_328;
        iVar8 = (**(code **)(*piStack_28c + 0x30))();
        iStack_31c = iVar8;
        iStack_318 = iVar8;
        pvVar9 = TlsGetValue(DAT_022a13a8);
        iVar11 = *(int *)((int)pvVar9 + 0xc);
        uVar13 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
        if ((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
           (*(uint *)((int)pvVar9 + 0x10) < uVar13 + iVar11)) {
          iVar11 = FUN_009bc150(uVar13);
        }
        else {
          *(uint *)((int)pvVar9 + 0xc) = uVar13 + iVar11;
        }
        iStack_320 = iVar11;
        (**(code **)(*piStack_28c + 0x34))(iVar11);
        fStack_310 = local_2ac * local_2ac * pfStack_440[0x28] +
                     fStack_2bc * fStack_2bc * *(float *)((int)local_294 + 0xa0);
        fStack_30c = 1.0 / (fStack_310 + _DAT_01b05800);
        fVar14 = local_4b4;
        if (iStack_320 == 0) {
          cStack_4ed = '\x01';
          goto LAB_00d3a83b;
        }
      }
      fStack_478 = 1.0;
      fStack_2e4 = fStack_3e0;
      local_2a8 = fVar16;
      FUN_00d38430(&fStack_328,afStack_37c,&fStack_478);
      fStack_3e4 = fStack_478 - fVar16;
      if (fStack_3e4 < fVar17 + fVar17) {
        cStack_4ed = '\x01';
      }
      fStack_47c = fStack_3e4;
      if (fStack_3e4 < fVar17) {
        fStack_47c = fVar17;
      }
      fVar17 = fStack_47c;
    }
LAB_00d3a83b:
    if (fStack_4ac <= fVar17 + fVar16) goto LAB_00d3bf88;
    fStack_4a8 = fVar17;
    if (fVar17 < fStack_43c) {
      fStack_4a8 = fStack_43c;
    }
    fVar1 = fStack_4ac;
    if (fStack_4a8 + fVar16 <= fStack_4ac) {
      fVar1 = fStack_4a8 + fVar16;
    }
    fStack_4e8 = *param_6;
    fStack_4e4 = param_6[1];
    local_49c = param_6[3];
    fStack_4e0 = param_6[2];
    fStack_4dc = param_6[3];
    fStack_3d0 = fVar1 * *(float *)(param_1[3] + 0x58);
    uStack_3dc = *(undefined4 *)(param_1[3] + 0x50);
    fStack_4a0 = fVar16;
    fStack_3d8 = fVar1;
    FUN_00e7ecf0((int)fVar14 + 0x40,&uStack_3dc,&fStack_3d0,&fStack_368);
    FUN_00e7ecf0(iStack_3cc + 0x40,&uStack_3dc,&fStack_3d0,&fStack_428);
    FUN_009adf80(&fStack_368,&fStack_428);
    FUN_00d30250(iStack_3d4,iStack_4a4,&fStack_3c8,&fStack_458);
    fVar16 = fStack_368 * fStack_458 + local_358 * fStack_454 + fStack_348 * fStack_450;
    *param_6 = fVar16;
    fVar2 = fStack_344 * fStack_450 + fStack_458 * local_364 + local_354 * fStack_454;
    param_6[1] = fVar2;
    pfStack_440 = (float *)(fStack_340 * fStack_450 +
                           fStack_458 * local_360 + fStack_350 * fStack_454);
    param_6[2] = (float)pfStack_440;
    param_6[3] = fStack_33c * fStack_450 + fStack_458 * local_35c + fStack_34c * fStack_454;
    if (iStack_1a8 == 1) {
      local_4c8 = local_188;
      local_4c4 = local_184;
      local_4c0 = local_180;
      local_4bc = local_17c;
    }
    else if (iStack_1a4 == 1) {
      local_4c8 = (int *)(fStack_458 * fStack_44c + fStack_108);
      local_4bc = fStack_fc;
      local_4c4 = fStack_44c * fStack_454 + fStack_104;
      local_4c0 = fStack_44c * fStack_450 + fStack_100;
    }
    else {
      local_4c8 = piStack_78;
      local_4c4 = fStack_74;
      local_4c0 = fStack_70;
      local_4bc = fStack_6c;
    }
    uStack_504 = (undefined1 *)CONCAT13(1,(undefined3)uStack_504);
    fVar6 = ((float)local_4c8 - fStack_458 * fStack_44c) - fStack_398;
    fVar5 = (local_4c4 - fStack_44c * fStack_454) - fStack_394;
    fVar17 = (local_4c0 - fStack_44c * fStack_450) - fStack_390;
    fStack_4b0 = fStack_3a0 * fVar17 + fStack_3a4 * fVar5 + fVar6 * fStack_3a8;
    fStack_2f8 = fStack_3c0 * fVar17 + fStack_3c4 * fVar5 + fVar6 * fStack_3c8;
    fStack_2f4 = fVar6 * fStack_3b8 + local_3b4 * fVar5 + fStack_3b0 * fVar17;
    param_6[3] = fStack_44c - (*(float *)(iStack_4a4 + 0x10) + *(float *)(iStack_3d4 + 0x10));
    fStack_300 = fStack_400 * (float)pfStack_440 + fVar2 * fStack_404 + fVar16 * fStack_408;
    local_308 = (float)pfStack_440 * fStack_420 + fVar2 * local_424 + fVar16 * fStack_428;
    fStack_304 = (float)pfStack_440 * fStack_410 + fVar2 * fStack_414 + fVar16 * fStack_418;
    iVar11 = iStack_194;
    fVar16 = fVar1;
    fStack_2fc = fStack_300;
    fStack_2f0 = fStack_4b0;
    fStack_2ec = fStack_4b0;
  }
  fStack_4ac = fStack_4a0;
  fStack_47c = local_49c;
  fStack_43c = *(float *)(*(int *)*param_1 + 0x10) + *(float *)(*(int *)param_1[1] + 0x10);
  iVar8 = 0;
  fStack_3e0 = (fVar1 - local_49c) / (fVar16 - fStack_4a0);
  fVar14 = -fStack_4ec;
  local_4b4 = fVar1;
  do {
    fVar1 = local_4b4 - fStack_47c;
    if (fVar14 < fVar1) {
      fVar16 = fStack_4ac;
      fVar1 = _DAT_01b056e0;
    }
    if (fStack_4ec <= ABS(local_4b4 - afStack_37c[0])) {
      uStack_504 = (undefined1 *)((uint)uStack_504 & 0xffffff);
      fVar1 = (afStack_37c[0] - fStack_47c) / fVar1;
      fStack_4b0 = 0.1;
      local_49c = 0.9;
      if (fVar1 < 0.9) {
        local_49c = fVar1;
      }
      fStack_4a0 = local_49c;
      if (local_49c < 0.1) {
        fStack_4a0 = 0.1;
      }
      fStack_4a8 = (fVar16 - fStack_4ac) * fStack_4a0 + fStack_4ac;
    }
    else {
      uStack_504 = (undefined1 *)CONCAT13(1,(undefined3)uStack_504);
      iVar11 = 0;
      fStack_4a8 = fVar16;
    }
    iStack_4a4 = *(int *)(param_1[3] + 0x50);
    FUN_00e7ecf0(*(int *)(*param_1 + 8) + 0x40,&iStack_4a4,auStack_4f2 + -0xe,&fStack_428);
    FUN_00e7ecf0(*(int *)(param_1[1] + 8) + 0x40,&iStack_4a4,auStack_4f2 + -0xe,&fStack_368);
    FUN_009adf80(&fStack_428,&fStack_368);
    if (iVar11 == 0) {
      iVar12 = iStack_1a4 + -1;
      pfVar10 = afStack_c0 + iVar12 * 4;
      do {
        fVar1 = pfVar10[-2];
        iVar12 = iVar12 + -1;
        fVar2 = pfVar10[-1];
        fVar17 = *pfVar10;
        pfVar10[-0x12] = fStack_3a8 * fVar17 + fStack_3b8 * fVar2 + fStack_3c8 * fVar1 + fStack_398;
        pfVar10[-0x11] = fStack_3a4 * fVar17 + local_3b4 * fVar2 + fVar1 * fStack_3c4 + fStack_394;
        pfVar10[-0x10] = fStack_390 + fStack_3a0 * fVar17 + fStack_3b0 * fVar2 + fVar1 * fStack_3c0;
        pfVar10[-0xf] =
             fVar17 * fStack_39c + fVar2 * fStack_3ac + fVar1 * (float)local_3bc + fStack_38c;
        pfVar10 = pfVar10 + -4;
      } while (-1 < iVar12);
      fStack_450 = fStack_408 * fStack_4e8 + fStack_404 * fStack_4e4 + fStack_400 * fStack_4e0;
      fStack_458 = fStack_420 * fStack_4e0 + local_424 * fStack_4e4 + fStack_428 * fStack_4e8;
      fStack_454 = fStack_4e0 * fStack_410 + fStack_418 * fStack_4e8 + fStack_414 * fStack_4e4;
      fStack_44c = fStack_450;
      FUN_00d2fb70(&local_188,&fStack_108,iStack_1a8,iStack_1a4,&fStack_458,&piStack_498,&fStack_438
                  );
    }
    else {
      FUN_00d30250(*(undefined4 *)*param_1,*(undefined4 *)param_1[1],&fStack_3c8,&fStack_438);
      if (iStack_1a8 == 1) {
        piStack_498 = local_188;
        fStack_494 = local_184;
        fStack_490 = local_180;
        local_48c = local_17c;
      }
      else if (iStack_1a4 == 1) {
        piStack_498 = (int *)(fStack_438 * fStack_42c + fStack_108);
        fStack_494 = fStack_434 * fStack_42c + fStack_104;
        fStack_490 = fStack_430 * fStack_42c + fStack_100;
        local_48c = fStack_42c * fStack_42c + fStack_fc;
      }
      else {
        piStack_498 = piStack_78;
        fStack_494 = fStack_74;
        fStack_490 = fStack_70;
        local_48c = fStack_6c;
      }
    }
    fStack_3e4 = fStack_42c - fStack_43c;
    if (((ABS(fStack_3e4 - afStack_37c[0]) < fStack_4ec) || (uStack_504._3_1_ != '\0')) ||
       (fVar16 == fStack_4ac)) break;
    if (afStack_37c[0] <= fStack_3e4) {
      fStack_4ac = fStack_4a8;
      fStack_47c = fStack_3e4;
    }
    else {
      fVar16 = fStack_4a8;
      local_4b4 = fStack_3e4;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 10);
  iVar11 = param_1[3];
  pfStack_440 = (float *)(iVar11 + 0x50);
  fStack_4b0 = *(float *)(iVar11 + 0x58) * fStack_4a8;
  fStack_4ec = fStack_370;
  if (fStack_370 < fStack_4b0) {
    fStack_4ec = fStack_4b0;
  }
  fVar14 = *pfStack_440 + fStack_4ec;
  if ((*(float *)(param_7 + 0x3030) <= fVar14) || (*(float *)(iVar11 + 0x54) - fStack_370 <= fVar14)
     ) goto LAB_00d3bf88;
  piVar3 = *(int **)*param_1;
  fStack_454 = fStack_3f4 +
               fStack_404 * fStack_490 + fStack_414 * fStack_494 + (float)piStack_498 * local_424;
  fStack_450 = fStack_400 * fStack_490 + fStack_410 * fStack_494 + (float)piStack_498 * fStack_420 +
               fStack_3f0;
  fStack_44c = fStack_3ec +
               fStack_490 * fStack_3fc + fStack_494 * fStack_40c + (float)piStack_498 * fStack_41c;
  piStack_468 = (int *)(fStack_408 * fStack_430 + fStack_418 * fStack_434 + fStack_428 * fStack_438)
  ;
  fStack_464 = fStack_404 * fStack_430 + fStack_414 * fStack_434 + fStack_438 * local_424;
  fStack_460 = fStack_400 * fStack_430 + fStack_410 * fStack_434 + fStack_438 * fStack_420;
  fVar16 = -(float)piVar3[4] - fStack_3e4;
  fStack_4e8 = fVar16 * (float)piStack_468 +
               fStack_3f8 +
               fStack_408 * fStack_490 + fStack_418 * fStack_494 + fStack_428 * (float)piStack_498;
  fStack_4e4 = fStack_464 * fVar16 + fStack_454;
  fStack_4e0 = fStack_460 * fVar16 + fStack_450;
  fStack_4dc = fVar16 * (fStack_430 * fStack_3fc + fStack_434 * fStack_40c + fStack_438 * fStack_41c
                        ) + fStack_44c;
  piVar4 = *(int **)param_1[1];
  iVar11 = 2;
  local_4bc = fStack_3e4;
  fStack_478 = fStack_4e8;
  fStack_474 = fStack_4e4;
  fStack_470 = fStack_4e0;
  fStack_46c = fStack_4dc;
  fStack_45c = fStack_3e4;
  if ((char)piVar4[2] == '\x02') {
    uStack_504 = (undefined1 *)CONCAT13((undefined1)iStack_1a4,(undefined3)uStack_504);
    fStack_4d8 = fStack_4e8;
    local_4d4 = fStack_4e4;
    local_4d0 = fStack_4e0;
    local_4cc = fStack_4dc;
    local_4c8 = piStack_468;
    local_4c4 = fStack_464;
    local_4c0 = fStack_460;
    iVar11 = (**(code **)(*piVar4 + 0x38))
                       (auStack_4f2 + -6,(int)&uStack_504 + 3,&fStack_4d8,&fStack_368,piVar3,
                        &fStack_428,&local_4c8);
    fStack_478 = fStack_4d8;
    fStack_474 = local_4d4;
    fStack_470 = local_4d0;
    fStack_46c = local_4cc;
LAB_00d3b5f6:
    fStack_464 = local_4c4;
    piStack_468 = local_4c8;
    fStack_45c = local_4bc;
    fStack_460 = local_4c0;
    if ((iVar11 == 0) && (*(char *)(*(int *)(param_1[3] + 0x60) + 0x3e) != '\0')) goto LAB_00d3bf88;
  }
  else if (*(char *)(*(int *)*param_1 + 8) == '\x02') {
    uStack_504 = (undefined1 *)CONCAT13((undefined1)iStack_1a8,(undefined3)uStack_504);
    fStack_4d8 = fStack_3e4 * (float)piStack_468 + fStack_4e8;
    local_4d4 = fStack_464 * fStack_3e4 + fStack_4e4;
    local_4d0 = fStack_460 * fStack_3e4 + fStack_4e0;
    local_4cc = fStack_3e4 * fStack_3e4 + fStack_4dc;
    local_4c8 = (int *)-(float)piStack_468;
    local_4c4 = -fStack_464;
    local_4c0 = -fStack_460;
    iVar11 = (**(code **)(*piVar3 + 0x38))
                       (auStack_4f2 + -6,(int)&uStack_504 + 3,&fStack_4d8,&fStack_428,
                        *(int *)param_1[1],&fStack_368,&local_4c8);
    local_4c8 = (int *)-(float)local_4c8;
    local_4c4 = -local_4c4;
    local_4c0 = -local_4c0;
    goto LAB_00d3b5f6;
  }
  piVar3 = (int *)*param_1;
  iVar8 = piVar3[2];
  pfVar10 = (float *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1[1] + 8);
  fVar1 = (fVar14 - *(float *)(iVar8 + 0x4c)) * *(float *)(iVar8 + 0x5c);
  fVar16 = fStack_478 -
           (fVar1 * (*(float *)(iVar8 + 0x50) - *(float *)(iVar8 + 0x40)) + *(float *)(iVar8 + 0x40)
           );
  fVar2 = fStack_474 -
          (fVar1 * (*(float *)(iVar8 + 0x54) - *(float *)(iVar8 + 0x44)) + *(float *)(iVar8 + 0x44))
  ;
  fVar1 = fStack_470 -
          (fVar1 * (*(float *)(iVar8 + 0x58) - *(float *)(iVar8 + 0x48)) + *(float *)(iVar8 + 0x48))
  ;
  fStack_4e8 = (fStack_2c4 * fVar1 - fStack_2c0 * fVar2) + -(float)param_1[0x1c];
  fStack_4e4 = (fVar16 * fStack_2c0 - fStack_2c8 * fVar1) + -(float)param_1[0x1d];
  fStack_4e0 = (fStack_2c8 * fVar2 - fVar16 * fStack_2c4) + -(float)param_1[0x1e];
  fVar1 = (fVar14 - *(float *)(iVar12 + 0x4c)) * *(float *)(iVar12 + 0x5c);
  fVar16 = fStack_478 -
           (fVar1 * (*(float *)(iVar12 + 0x50) - *(float *)(iVar12 + 0x40)) +
           *(float *)(iVar12 + 0x40));
  fVar2 = fStack_474 -
          (fVar1 * (*(float *)(iVar12 + 0x54) - *(float *)(iVar12 + 0x44)) +
          *(float *)(iVar12 + 0x44));
  fVar1 = fStack_470 -
          (fVar1 * (*(float *)(iVar12 + 0x58) - *(float *)(iVar12 + 0x48)) +
          *(float *)(iVar12 + 0x48));
  fStack_4d8 = fStack_2b4 * fVar1 - local_2b0 * fVar2;
  fVar16 = (fStack_4e8 - fStack_4d8) * (float)piStack_468 +
           fStack_464 * (fStack_4e4 - (fVar16 * local_2b0 - fStack_2b8 * fVar1)) +
           fStack_460 * (fStack_4e0 - (fStack_2b8 * fVar2 - fVar16 * fStack_2b4));
  local_4c8 = piStack_468;
  local_4c4 = fStack_464;
  local_4c0 = fStack_460;
  local_4bc = fStack_45c;
  if ((iVar11 == 1) && (-DAT_01b057f0 < fVar16)) {
    fStack_1d8 = fStack_4a8;
    local_4cc = *(float *)(iVar8 + 0x5c) * *(float *)(param_1[3] + 0x58);
    fStack_1f8 = *(float *)(iVar8 + 0x90) * local_4cc;
    fStack_1f4 = *(float *)(iVar8 + 0x94) * local_4cc;
    local_4d0 = *(float *)(iVar8 + 0x98) * local_4cc;
    local_4cc = *(float *)(iVar8 + 0x9c) * local_4cc;
    fStack_4dc = *(float *)(iVar12 + 0x5c) * *(float *)(param_1[3] + 0x58);
    fStack_4e8 = *(float *)(iVar12 + 0x90) * fStack_4dc;
    fStack_4e4 = *(float *)(iVar12 + 0x94) * fStack_4dc;
    fStack_4e0 = *(float *)(iVar12 + 0x98) * fStack_4dc;
    fStack_4dc = *(float *)(iVar12 + 0x9c) * fStack_4dc;
    fVar17 = fStack_460 * fStack_1f4 - fStack_464 * local_4d0;
    fVar1 = (float)piStack_468 * local_4d0 - fStack_460 * fStack_1f8;
    fStack_1c0 = fStack_464 * fStack_1f8 - (float)piStack_468 * fStack_1f4;
    fStack_4d8 = fStack_460 * fStack_4e4 - fStack_464 * fStack_4e0;
    local_4d4 = fStack_4e0 * (float)piStack_468 - fStack_460 * fStack_4e8;
    fVar2 = fStack_4e8 * fStack_464 - (float)piStack_468 * fStack_4e4;
    fVar17 = fStack_1c0 * fStack_1c0 + fVar17 * fVar17 + fVar1 * fVar1;
    fVar1 = 0.0;
    fVar5 = fVar1;
    if (0.0 < fVar17) {
      fVar5 = SQRT(fVar17);
    }
    fVar2 = local_4d4 * local_4d4 + fStack_4d8 * fStack_4d8 + fVar2 * fVar2;
    if (0.0 < fVar2) {
      fVar1 = SQRT(fVar2);
    }
    fStack_214 = fVar1 * *(float *)(iVar12 + 0xa0) + fVar5 * *(float *)(iVar8 + 0xa0) +
                 fStack_460 * (float)param_1[0x1e] +
                 fStack_464 * (float)param_1[0x1d] + (float)piStack_468 * *pfVar10;
    fStack_4b0 = (float)((int *)param_1[1])[2];
    piVar4 = (int *)*piVar3;
    fStack_43c = (float)piVar3[2];
    iStack_204 = param_1[0x1d];
    fStack_244 = *(float *)(*(int *)param_1[1] + 0x10) + (float)piVar4[4];
    fStack_208 = *pfVar10;
    iStack_1fc = param_1[0x1f];
    iStack_200 = param_1[0x1e];
    iStack_218 = param_1[3] + 0x50;
    afStack_288[0xc] = fStack_43c;
    fStack_254 = fStack_4b0;
    fStack_1f0 = local_4d0;
    fStack_1ec = local_4cc;
    fStack_1e8 = fStack_4e8;
    fStack_1e4 = fStack_4e4;
    fStack_1e0 = fStack_4e0;
    fStack_1dc = fStack_4dc;
    iVar11 = (**(code **)(*piVar4 + 0x30))();
    iStack_24c = iVar11;
    iStack_248 = iVar11;
    pvVar9 = TlsGetValue(DAT_022a13a8);
    fStack_250 = *(float *)((int)pvVar9 + 0xc);
    uVar13 = iVar11 * 0x10 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
       (*(uint *)((int)pvVar9 + 0x10) < (int)fStack_250 + uVar13)) {
      fStack_250 = (float)FUN_009bc150(uVar13);
    }
    else {
      *(uint *)((int)pvVar9 + 0xc) = (int)fStack_250 + uVar13;
    }
    (**(code **)(*piVar4 + 0x34))(fStack_250);
    uStack_228 = uStack_c8;
    fStack_240 = fStack_1ec * fStack_1ec * *(float *)((int)fStack_43c + 0xa0) +
                 fStack_1dc * fStack_1dc * *(float *)((int)fStack_4b0 + 0xa0);
    uStack_224 = uStack_c4;
    fStack_220 = afStack_c0[0];
    uStack_21c = afStack_c0[1];
    fStack_23c = 1.0 / (fStack_240 + _DAT_01b05800);
    fStack_230 = fStack_348 * (float)piStack_468 + fStack_344 * fStack_464 + fStack_340 * fStack_460
    ;
    fStack_238 = fStack_460 * local_360 + fStack_464 * local_364 + (float)piStack_468 * fStack_368;
    fStack_234 = fStack_460 * fStack_350 + local_358 * (float)piStack_468 + local_354 * fStack_464;
    fStack_22c = fStack_230;
    if (fStack_250 != 0.0) {
      afStack_1c8[0] = 1.0;
      FUN_00d38430(afStack_288 + 0xc,afStack_37c,afStack_1c8);
      iVar11 = iStack_248;
      fStack_4ec = fStack_250;
      pvVar9 = TlsGetValue(DAT_022a13a8);
      uVar13 = iVar11 * 0x10 + 0x7fU & 0xffffff80;
      if (((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
          (uVar13 + (int)fStack_4ec != *(int *)((int)pvVar9 + 0xc))) ||
         (*(float *)((int)pvVar9 + 0x14) == fStack_4ec)) {
        FUN_009bc380(fStack_4ec,uVar13);
      }
      else {
        *(float *)((int)pvVar9 + 0xc) = fStack_4ec;
      }
      if (afStack_1c8[0] < 1.0) {
        fStack_4d8 = fStack_408 * fStack_1b0 + fStack_418 * fStack_1b4 + fStack_428 * fStack_1b8 +
                     fStack_3f8;
        local_4d4 = fStack_404 * fStack_1b0 + fStack_414 * fStack_1b4 + local_424 * fStack_1b8 +
                    fStack_3f4;
        local_4d0 = fStack_400 * fStack_1b0 + fStack_410 * fStack_1b4 + fStack_1b8 * fStack_420 +
                    fStack_3f0;
        local_4cc = fStack_1b0 * fStack_3fc + fStack_1b4 * fStack_40c + fStack_1b8 * fStack_41c +
                    fStack_3ec;
        fStack_478 = fStack_4d8;
        fStack_474 = local_4d4;
        fStack_470 = local_4d0;
        fStack_46c = local_4cc;
      }
    }
  }
  if (fVar16 <= fStack_3e0) {
    fVar1 = fVar16;
  }
  else {
    fVar1 = fStack_3e0;
    if (fStack_3e0 <= fVar16 * 1.2) {
      FUN_00d389b0(*(undefined4 *)(*param_1 + 8),pfVar10,auStack_4f2 + -10,auStack_4f2 + -0xe);
      fStack_4ec = fVar16;
      if (DAT_01b055e0 <= fVar16) {
        fStack_4ec = DAT_01b055e0;
      }
      fVar1 = fStack_4ec;
    }
  }
  fVar16 = pfStack_440[3];
  afStack_288[0] = 0.0;
  afStack_288[4] = 321.0;
  afStack_288[1] = 0.0;
  afStack_288[2] = 0.0;
  afStack_288[3] = 0.0;
  afStack_288[5] = 0.0;
  afStack_288[6] = 0.0;
  afStack_288[7] = 0.0;
  afStack_288[8] = 0.0;
  afStack_288[9] = 0.0;
  afStack_288[10] = 0.0;
  afStack_288[0xb] = 0.0;
  FUN_00d2d6b0(&fStack_458);
  fStack_4ec = fVar1 * fVar16;
  iVar11 = (**(code **)(*(int *)param_1[4] + 0x20))
                     (*param_1,param_1[1],param_1[3],param_7,fVar14,&fStack_478,&fStack_458,
                      &fStack_4ec,afStack_288);
  if (iVar11 == 0) {
    if (*(float *)(param_7 + 0x3030) != 3.40282e+38) {
      (**(code **)(*(int *)param_1[4] + 0x24))(*(undefined4 *)(param_7 + 4),param_7 + 0x3050);
    }
    *(float *)(param_7 + 0x3034) = fStack_4ec;
    *(float *)(param_7 + 0x3010) = fStack_478;
    *(float *)(param_7 + 0x3014) = fStack_474;
    *(float *)(param_7 + 0x3018) = fStack_470;
    *(int **)(param_7 + 0x3020) = piStack_468;
    *(float *)(param_7 + 0x301c) = fStack_46c;
    *(float *)(param_7 + 0x3024) = fStack_464;
    *(float *)(param_7 + 0x3028) = fStack_460;
    *(float *)(param_7 + 0x302c) = fStack_45c;
    *(float *)(param_7 + 0x3030) = fVar14;
    pfVar10 = afStack_288;
    pfVar15 = (float *)(param_7 + 0x3050);
    for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
      *pfVar15 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar15 = pfVar15 + 1;
    }
    *(float *)(param_7 + 0x3040) = fStack_458;
    *(float *)(param_7 + 0x3044) = fStack_454;
    *(float *)(param_7 + 0x3048) = fStack_450;
    *(float *)(param_7 + 0x304c) = fStack_44c;
  }
LAB_00d3bf88:
  iVar8 = iStack_318;
  iVar11 = iStack_320;
  if (iStack_320 != 0) {
    pvVar9 = TlsGetValue(DAT_022a13a8);
    uVar13 = iVar8 * 0x10 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar9 + 8) < (int)uVar13) ||
        (uVar13 + iVar11 != *(int *)((int)pvVar9 + 0xc))) ||
       (*(int *)((int)pvVar9 + 0x14) == iVar11)) {
      FUN_009bc380(iVar11,uVar13);
    }
    else {
      *(int *)((int)pvVar9 + 0xc) = iVar11;
    }
  }
  if (iStack_194 != 0) {
    FUN_00d2d6b0(param_5);
  }
  return;
}

