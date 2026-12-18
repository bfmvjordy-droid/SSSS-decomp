// rea decompile_all
// name: FUN_00a09f80
// address: 0xa09f80
// body: available
// range: 0xa09f80-0xa0ad28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00a09f80(uint param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  double *pdVar15;
  uint uVar16;
  int *piVar17;
  double *pdVar18;
  bool bVar19;
  uint uStack_460;
  int local_45c;
  int iStack_458;
  uint uStack_450;
  uint uStack_44c;
  uint uStack_448;
  int iStack_444;
  uint uStack_440;
  int iStack_43c;
  int local_424;
  uint uStack_420;
  uint uStack_41c;
  uint uStack_418;
  uint uStack_414;
  uint uStack_404;
  uint uStack_400;
  uint uStack_3fc;
  uint uStack_3f8;
  uint uStack_3f4;
  uint uStack_3f0;
  uint uStack_3ec;
  uint uStack_3e8;
  uint uStack_3e4;
  undefined4 local_3d8;
  int iStack_3d4;
  uint uStack_3d0;
  uint uStack_3cc;
  uint uStack_3c8;
  uint uStack_3c4;
  uint uStack_3c0;
  uint uStack_3bc;
  uint uStack_3b8;
  int iStack_3b4;
  uint uStack_3b0;
  int iStack_3ac;
  int iStack_3a0;
  int iStack_39c;
  uint uStack_398;
  int iStack_394;
  uint uStack_390;
  int iStack_38c;
  undefined4 uStack_374;
  uint uStack_370;
  int iStack_36c;
  int iStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  uint uStack_358;
  uint uStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  uint uStack_348;
  uint uStack_344;
  int aiStack_340 [4];
  uint uStack_330;
  uint uStack_32c;
  uint uStack_328;
  uint uStack_324;
  double dStack_320;
  double dStack_318;
  double dStack_310;
  double dStack_308;
  int aiStack_300 [4];
  uint uStack_2f0;
  uint uStack_2ec;
  uint uStack_2e8;
  uint uStack_2e4;
  double dStack_2e0;
  double dStack_2d8;
  double dStack_2d0;
  double dStack_2c8;
  int aiStack_2c0 [4];
  uint uStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  int iStack_2a4;
  double dStack_2a0;
  double dStack_298;
  double dStack_290;
  double dStack_288;
  int aiStack_280 [4];
  uint uStack_270;
  uint uStack_26c;
  uint uStack_268;
  uint uStack_264;
  double dStack_260;
  double dStack_258;
  double dStack_250;
  double dStack_248;
  uint uStack_23c;
  uint uStack_234;
  undefined1 *puStack_230;
  int iStack_22c;
  uint uStack_228;
  undefined1 auStack_224 [544];
  
  iVar8 = *(int *)(in_ECX + 0xc);
  local_424 = iVar8;
  if (*(int *)(iVar8 + 0x2c) == 0) {
    pvVar3 = TlsGetValue(DAT_022a13a8);
    piVar4 = (int *)(**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x30);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      *piVar4 = 0;
      piVar4[1] = 0;
      piVar4[2] = -0x80000000;
      piVar4[8] = 0;
      piVar4[9] = 0;
      piVar4[4] = 0x466f45d;
      piVar4[5] = (int)&DAT_0127409f;
      piVar4[6] = 0x4f9ffb7;
      piVar4[7] = 0x3204b2f;
      uVar5 = piVar4[2] & 0x3fffffff;
      iStack_364 = -1;
      if (uVar5 < 0x1000) {
        uVar6 = uVar5 * 2;
        if (uVar5 == 0x800 || uVar6 < 0x1000) {
          uVar6 = 0x1000;
        }
        FUN_009afb80(&local_3d8,&PTR_vftable_01b05524,piVar4,uVar6,0x10);
      }
      iStack_458 = 0x1000 - piVar4[1];
      puVar7 = (undefined4 *)(piVar4[1] * 0x10 + *piVar4);
      if (0 < iStack_458) {
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0xffffffff;
            puVar7[1] = 0xffffffff;
            puVar7[2] = 0xffffffff;
            puVar7[3] = iStack_364;
          }
          puVar7 = puVar7 + 4;
          iStack_458 = iStack_458 + -1;
        } while (iStack_458 != 0);
      }
      piVar4[1] = 0x1000;
      iVar8 = local_424;
    }
    *(int **)(iVar8 + 0x2c) = piVar4;
  }
  local_3d8 = *(undefined4 *)(iVar8 + 0x2c);
  iVar1 = *param_2;
  *param_2 = *param_3;
  *param_3 = iVar1;
  local_45c = param_4;
  piVar4 = (int *)(param_1 * 0x40 + *(int *)(iVar8 + 0x20));
  if ((param_1 & 0x10000000) == 0) {
    piVar14 = piVar4;
    piVar17 = aiStack_2c0;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar17 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar17 = piVar17 + 1;
    }
    piVar4 = piVar4 + 8;
    pdVar15 = &dStack_2a0;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(int *)pdVar15 = *piVar4;
      piVar4 = piVar4 + 1;
      pdVar15 = (double *)((int)pdVar15 + 4);
    }
  }
  else {
    FUN_009f5650(piVar4,&uStack_3c0,0xe);
    bVar19 = uStack_3c0 != 0;
    uStack_3c0 = -uStack_3c0;
    uStack_3bc = -(uStack_3bc + bVar19);
    bVar19 = uStack_3b8 != 0;
    uStack_3b8 = -uStack_3b8;
    iStack_3b4 = -(iStack_3b4 + (uint)bVar19);
    bVar19 = uStack_3b0 != 0;
    uStack_3b0 = -uStack_3b0;
    iStack_3ac = -(iStack_3ac + (uint)bVar19);
    uStack_418 = (uint)piVar4[6] >> 0xb | piVar4[7] << 0x15;
    uStack_414 = piVar4[4] << 0x15 | (uint)piVar4[7] >> 0xb;
    uStack_420 = 0;
    uStack_41c = piVar4[6] << 0x15;
    FUN_009fb5f0(&uStack_420);
    uStack_370 = ~uStack_400 + 1;
    iStack_36c = ~uStack_3fc + (uint)(0xfffffffe < ~uStack_400);
    uStack_3f4 = ~uStack_3f4;
    dStack_2a0 = -*(double *)(piVar4 + 8);
    dStack_298 = -*(double *)(piVar4 + 10);
    aiStack_2c0[1] = uStack_3bc << 0xe | uStack_3c0 >> 0x12;
    dStack_290 = -*(double *)(piVar4 + 0xc);
    aiStack_2c0[0] = uStack_3c0 << 0xe;
    dStack_288 = -*(double *)(piVar4 + 0xe);
    aiStack_2c0[3] = iStack_3b4 << 0xe | uStack_3b8 >> 0x12;
    aiStack_2c0[2] = uStack_3b8 << 0xe;
    uStack_2ac = iStack_3ac << 0xe | uStack_3b0 >> 0x12;
    uStack_2b0 = uStack_3b0 << 0xe |
                 ~uStack_3f8 + (uint)(uStack_370 == 0 && iStack_36c == 0) & 0x7ff;
    uStack_3c0 = 0;
    uStack_2a8 = uStack_370;
    iStack_2a4 = iStack_36c;
  }
  puStack_230 = auStack_224;
  uVar5 = 0x80000080;
  iStack_22c = 0;
  uStack_228 = 0x80000080;
  iStack_3d4 = 0;
  if (0 < param_6) {
    do {
      iVar1 = local_45c;
      iVar8 = *param_2;
      *param_2 = *param_3;
      *param_3 = iVar8;
      local_45c = 0;
      if (iVar1 == 0) {
LAB_00a0aceb:
        iStack_22c = 0;
        if (-1 < (int)uVar5) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_230,uVar5 * 4);
        }
        return 0;
      }
      uVar6 = *(uint *)(param_5 + iStack_3d4 * 4);
      uVar12 = uVar6 & 0x1fffffff;
      if ((param_1 & 0xefffffff) == (uVar6 & 0xfffffff)) {
        if (param_1 != uVar12) goto LAB_00a0aceb;
        iVar9 = *param_2;
        *param_2 = iVar8;
        *param_3 = iVar9;
        local_45c = iVar1;
      }
      else {
        if ((int)(uVar5 & 0x3fffffff) < iVar1) {
          iVar8 = (uVar5 & 0x3fffffff) * 2;
          if (iVar8 <= iVar1) {
            iVar8 = iVar1;
          }
          FUN_009afb80(&uStack_374,&PTR_vftable_01b05524,&puStack_230,iVar8,4);
        }
        else {
          uStack_374 = 0;
        }
        iStack_22c = iVar1;
        uVar5 = *(uint *)(*param_2 + -4 + iVar1 * 4);
        piVar4 = (int *)(uVar5 * 0x40 + *(int *)(local_424 + 0x20));
        if ((uVar5 & 0x10000000) == 0) {
          piVar14 = piVar4;
          piVar17 = aiStack_300;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar17 = *piVar14;
            piVar14 = piVar14 + 1;
            piVar17 = piVar17 + 1;
          }
          piVar4 = piVar4 + 8;
          pdVar15 = &dStack_2e0;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(int *)pdVar15 = *piVar4;
            piVar4 = piVar4 + 1;
            pdVar15 = (double *)((int)pdVar15 + 4);
          }
        }
        else {
          FUN_009f5650(piVar4,&uStack_450,0xe);
          bVar19 = uStack_450 != 0;
          uStack_450 = -uStack_450;
          uStack_44c = -(uStack_44c + bVar19);
          bVar19 = uStack_448 != 0;
          uStack_448 = -uStack_448;
          iStack_444 = -(iStack_444 + (uint)bVar19);
          bVar19 = uStack_440 != 0;
          uStack_440 = -uStack_440;
          iStack_43c = -(iStack_43c + (uint)bVar19);
          uStack_358 = (uint)piVar4[6] >> 0xb | piVar4[7] << 0x15;
          uStack_354 = piVar4[4] << 0x15 | (uint)piVar4[7] >> 0xb;
          uStack_360 = 0;
          iStack_35c = piVar4[6] << 0x15;
          FUN_009fb5f0(&uStack_360);
          uVar16 = ~uStack_3d0;
          uStack_3d0 = uVar16 + 1;
          uStack_3cc = ~uStack_3cc + (uint)(0xfffffffe < uVar16);
          uVar13 = ~uStack_3c8;
          uVar16 = (uint)(uStack_3d0 == 0 && uStack_3cc == 0);
          uStack_3c8 = uVar13 + uVar16;
          dStack_2e0 = -*(double *)(piVar4 + 8);
          uStack_3c4 = ~uStack_3c4 + (uint)CARRY4(uVar13,uVar16);
          dStack_2d8 = -*(double *)(piVar4 + 10);
          aiStack_300[1] = uStack_44c << 0xe | uStack_450 >> 0x12;
          dStack_2d0 = -*(double *)(piVar4 + 0xc);
          aiStack_300[0] = uStack_450 << 0xe;
          dStack_2c8 = -*(double *)(piVar4 + 0xe);
          aiStack_300[3] = iStack_444 << 0xe | uStack_448 >> 0x12;
          aiStack_300[2] = uStack_448 << 0xe;
          uStack_2ec = iStack_43c << 0xe | uStack_440 >> 0x12;
          uStack_2f0 = uStack_440 << 0xe | uStack_3c8 & 0x7ff;
          uStack_450 = uStack_3d0;
          uStack_44c = uStack_3cc;
          uStack_2e8 = uStack_3d0;
          uStack_2e4 = uStack_3cc;
        }
        piVar4 = (int *)(uVar6 * 0x40 + *(int *)(local_424 + 0x20));
        if ((uVar6 & 0x10000000) == 0) {
          piVar14 = piVar4;
          piVar17 = aiStack_280;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar17 = *piVar14;
            piVar14 = piVar14 + 1;
            piVar17 = piVar17 + 1;
          }
          piVar4 = piVar4 + 8;
          pdVar15 = &dStack_260;
          for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
            *(int *)pdVar15 = *piVar4;
            piVar4 = piVar4 + 1;
            pdVar15 = (double *)((int)pdVar15 + 4);
          }
        }
        else {
          FUN_009f5650(piVar4,&uStack_450,0xe);
          bVar19 = uStack_450 != 0;
          uStack_450 = -uStack_450;
          uStack_44c = -(uStack_44c + bVar19);
          bVar19 = uStack_448 != 0;
          uStack_448 = -uStack_448;
          iStack_444 = -(iStack_444 + (uint)bVar19);
          bVar19 = uStack_440 != 0;
          uStack_440 = -uStack_440;
          iStack_43c = -(iStack_43c + (uint)bVar19);
          uStack_348 = (uint)piVar4[6] >> 0xb | piVar4[7] << 0x15;
          uStack_344 = piVar4[4] << 0x15 | (uint)piVar4[7] >> 0xb;
          uStack_350 = 0;
          iStack_34c = piVar4[6] << 0x15;
          FUN_009fb5f0(&uStack_350);
          uVar6 = ~uStack_420;
          uStack_420 = uVar6 + 1;
          uStack_41c = ~uStack_41c + (uint)(0xfffffffe < uVar6);
          uVar16 = ~uStack_418;
          uVar6 = (uint)(uStack_420 == 0 && uStack_41c == 0);
          uStack_418 = uVar16 + uVar6;
          dStack_260 = -*(double *)(piVar4 + 8);
          uStack_414 = ~uStack_414 + (uint)CARRY4(uVar16,uVar6);
          dStack_258 = -*(double *)(piVar4 + 10);
          aiStack_280[1] = uStack_44c << 0xe | uStack_450 >> 0x12;
          dStack_250 = -*(double *)(piVar4 + 0xc);
          aiStack_280[0] = uStack_450 << 0xe;
          dStack_248 = -*(double *)(piVar4 + 0xe);
          aiStack_280[3] = iStack_444 << 0xe | uStack_448 >> 0x12;
          aiStack_280[2] = uStack_448 << 0xe;
          uStack_26c = iStack_43c << 0xe | uStack_440 >> 0x12;
          uStack_270 = uStack_440 << 0xe | uStack_418 & 0x7ff;
          uStack_450 = uStack_420;
          uStack_44c = uStack_41c;
          uStack_268 = uStack_420;
          uStack_264 = uStack_41c;
        }
        uStack_3f0 = param_1;
        uStack_3e8 = 0;
        uStack_460 = 0;
        uStack_3ec = uVar5;
        uStack_3e4 = uVar12;
        if (0 < iVar1) {
          do {
            uStack_404 = *(uint *)(*param_2 + uStack_460 * 4);
            piVar4 = (int *)(uStack_404 * 0x40 + *(int *)(local_424 + 0x20));
            if ((uStack_404 & 0x10000000) == 0) {
              piVar14 = piVar4;
              piVar17 = aiStack_340;
              for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar17 = *piVar14;
                piVar14 = piVar14 + 1;
                piVar17 = piVar17 + 1;
              }
              piVar4 = piVar4 + 8;
              pdVar15 = &dStack_320;
              for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(int *)pdVar15 = *piVar4;
                piVar4 = piVar4 + 1;
                pdVar15 = (double *)((int)pdVar15 + 4);
              }
            }
            else {
              FUN_009f5650(piVar4,&iStack_3a0,0xe);
              iStack_364 = piVar4[5];
              uStack_370 = piVar4[6];
              iVar8 = iStack_39c + (uint)(iStack_3a0 != 0);
              iStack_39c = -iVar8;
              iVar9 = iStack_394 + (uint)(uStack_398 != 0);
              iStack_394 = -iVar9;
              iVar10 = iStack_38c + (uint)(uStack_390 != 0);
              uStack_234 = piVar4[4] << 0x15;
              uVar5 = (uint)piVar4[7] >> 0xb;
              iStack_38c = -iVar10;
              uVar6 = uStack_234 | uVar5;
              uStack_3bc = uVar5 << 0xb | piVar4[7] & 0x7ffU;
              uStack_450 = ~uStack_370 + 1;
              uStack_3f4 = ~((uint)((int)uVar6 < 0) * -0x800 | (uint)((int)uVar6 >> 0x1f) >> 0x15);
              uStack_44c = ~uStack_3bc + (uint)(0xfffffffe < ~uStack_370);
              dStack_320 = -*(double *)(piVar4 + 8);
              dStack_318 = -*(double *)(piVar4 + 10);
              aiStack_340[1] = iVar8 * -0x4000 | (uint)-iStack_3a0 >> 0x12;
              dStack_310 = -*(double *)(piVar4 + 0xc);
              dStack_308 = -*(double *)(piVar4 + 0xe);
              aiStack_340[3] = iVar9 * -0x4000 | -uStack_398 >> 0x12;
              aiStack_340[2] = uStack_398 * -0x4000;
              uStack_32c = iVar10 * -0x4000 | -uStack_390 >> 0x12;
              aiStack_340[0] = iStack_3a0 * -0x4000;
              uStack_330 = uStack_390 * -0x4000 |
                           ~(piVar4[4] & 0x7ffU) + (uint)(uStack_450 == 0 && uStack_44c == 0) &
                           0x7ff;
              uStack_400 = uStack_450;
              uStack_398 = -uStack_398;
              uStack_390 = -uStack_390;
              uStack_328 = uStack_450;
              uStack_324 = uStack_44c;
              uStack_23c = uStack_3bc;
            }
            uStack_3e8 = uStack_404;
            puVar7 = (undefined4 *)(puStack_230 + uStack_460 * 4);
            uVar11 = FUN_00a1d120(aiStack_2c0,aiStack_300,aiStack_340,aiStack_280,&uStack_3f0,
                                  local_3d8);
            *puVar7 = uVar11;
            uStack_3ec = uStack_3e8;
            piVar4 = aiStack_340;
            piVar14 = aiStack_300;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar14 = *piVar4;
              piVar4 = piVar4 + 1;
              piVar14 = piVar14 + 1;
            }
            uStack_460 = uStack_460 + 1;
            pdVar15 = &dStack_320;
            pdVar18 = &dStack_2e0;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *(undefined4 *)pdVar18 = *(undefined4 *)pdVar15;
              pdVar15 = (double *)((int)pdVar15 + 4);
              pdVar18 = (double *)((int)pdVar18 + 4);
            }
          } while ((int)uStack_460 < iVar1);
        }
        iVar8 = 0;
        uVar5 = *(uint *)(puStack_230 + iVar1 * 4 + -8);
        uVar11 = *(undefined4 *)(*param_2 + -4 + iVar1 * 4);
        uStack_460 = *(uint *)(puStack_230 + iVar1 * 4 + -4);
        if (0 < iVar1) {
          do {
            uVar2 = *(undefined4 *)(*param_2 + iVar8 * 4);
            uStack_404 = *(uint *)(puStack_230 + iVar8 * 4);
            if (uStack_460 == 2) {
              iVar9 = local_45c * 4;
              local_45c = local_45c + 1;
              *(undefined4 *)(*param_3 + iVar9) = uVar11;
            }
            else if (uStack_460 == 1) {
              if (uStack_404 == 2) {
                *(uint *)(*param_3 + local_45c * 4) = uVar12;
                *(undefined4 *)(*param_3 + 4 + local_45c * 4) = uVar11;
                local_45c = local_45c + 2;
              }
            }
            else if (uStack_404 == 2) {
              if (uVar5 != 2) {
                *(uint *)(*param_3 + local_45c * 4) = uVar12;
                local_45c = local_45c + 1;
              }
              iVar9 = local_45c * 4;
              local_45c = local_45c + 1;
              *(undefined4 *)(*param_3 + iVar9) = uVar11;
            }
            iVar8 = iVar8 + 1;
            uVar5 = uStack_460;
            uVar11 = uVar2;
            uStack_460 = uStack_404;
          } while (iVar8 < iVar1);
        }
        uVar5 = uStack_228;
      }
      iStack_3d4 = iStack_3d4 + 1;
    } while (iStack_3d4 < param_6);
  }
  iStack_22c = 0;
  if (-1 < (int)uVar5) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(puStack_230,uVar5 * 4);
  }
  return local_45c;
}

