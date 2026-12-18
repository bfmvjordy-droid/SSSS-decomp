// rea decompile_all
// name: FUN_00a0efa0
// address: 0xa0efa0
// body: available
// range: 0xa0efa0-0xa0efd7 inclusive
// range: 0xa0efe0-0xa0f0fc inclusive
// range: 0xa0f100-0xa0fbb9 inclusive
// range: 0xa0fbbb-0xa0fc3c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa0fbb5 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a0efa0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  LPVOID pvVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int *piVar10;
  double *pdVar11;
  int *piVar12;
  double *pdVar13;
  int iStack_4c0;
  int iStack_4bc;
  uint uStack_4b8;
  int iStack_4b4;
  uint uStack_4b0;
  int iStack_4ac;
  uint uStack_4a0;
  int *piStack_49c;
  uint uStack_498;
  int local_494;
  uint uStack_490;
  uint uStack_48c;
  uint *local_488;
  int local_484;
  int iStack_480;
  int iStack_47c;
  undefined4 local_46c;
  int local_468;
  int local_464;
  uint uStack_460;
  uint uStack_45c;
  uint uStack_458;
  uint uStack_454;
  int iStack_450;
  uint uStack_444;
  int iStack_440;
  uint uStack_434;
  int iStack_430;
  uint uStack_424;
  int local_414;
  int iStack_410;
  uint uStack_404;
  int aiStack_400 [4];
  uint uStack_3f0;
  uint uStack_3ec;
  int iStack_3e8;
  int iStack_3e4;
  double dStack_3e0;
  double dStack_3d8;
  double dStack_3d0;
  double dStack_3c8;
  int aiStack_3c0 [4];
  uint uStack_3b0;
  uint uStack_3ac;
  int iStack_3a8;
  int iStack_3a4;
  double dStack_3a0;
  double dStack_398;
  double dStack_390;
  double dStack_388;
  uint uStack_370;
  int iStack_364;
  int aiStack_360 [4];
  uint uStack_350;
  uint uStack_34c;
  int iStack_348;
  int iStack_344;
  double dStack_340;
  double dStack_338;
  double dStack_330;
  double dStack_328;
  int aiStack_320 [4];
  uint uStack_310;
  uint uStack_30c;
  int iStack_308;
  int iStack_304;
  double dStack_300;
  double dStack_2f8;
  double dStack_2f0;
  double dStack_2e8;
  uint uStack_2cc;
  uint uStack_2c4;
  uint uStack_2bc;
  uint uStack_2b4;
  uint uStack_2ac;
  uint uStack_2a4;
  uint uStack_29c;
  uint uStack_294;
  uint uStack_290;
  int iStack_284;
  uint uStack_280;
  int iStack_274;
  uint uStack_270;
  int iStack_264;
  uint uStack_25c;
  uint uStack_24c;
  uint uStack_23c;
  uint uStack_22c;
  undefined1 auStack_220 [540];
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  local_494 = iVar2 + *param_1 * 4;
  puVar1 = (uint *)(iVar2 + 8 + *param_1 * 4);
  iVar2 = 0;
  uVar5 = *puVar1;
  while ((uVar5 & 0x20000000) == 0) {
    iVar2 = iVar2 + 2;
    uVar5 = puVar1[iVar2];
  }
  iVar8 = *(int *)(in_ECX + 0xc);
  iVar2 = iVar2 >> 1;
  local_484 = iVar2;
  local_464 = iVar8;
  local_414 = in_ECX;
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
        FUN_009afb80(&local_46c,&PTR_vftable_01b05524,piVar4,uVar6,0x10);
      }
      iVar2 = 0x1000 - piVar4[1];
      puVar7 = (undefined4 *)(piVar4[1] * 0x10 + *piVar4);
      if (0 < iVar2) {
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 0xffffffff;
            puVar7[1] = 0xffffffff;
            puVar7[2] = 0xffffffff;
            puVar7[3] = iStack_364;
          }
          puVar7 = puVar7 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      piVar4[1] = 0x1000;
      iVar2 = local_484;
    }
    *(int **)(iVar8 + 0x2c) = piVar4;
  }
  local_46c = *(undefined4 *)(iVar8 + 0x2c);
  if (0 < iVar2) {
    local_488 = (uint *)(local_494 + 0xc);
    local_468 = iVar2;
    while( true ) {
      piStack_49c = *(int **)(iVar8 + 0x20);
      uStack_498 = *local_488 & 0x1fffffff;
      uVar5 = *(uint *)(local_494 + 4 + iVar2 * 8);
      uStack_48c = uVar5 & 0x1fffffff;
      piVar4 = (int *)(uVar5 * 0x40 + (int)piStack_49c);
      if ((uVar5 & 0x10000000) == 0) {
        piVar10 = piVar4;
        piVar12 = aiStack_3c0;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar4 = piVar4 + 8;
        pdVar11 = &dStack_3a0;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(int *)pdVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          pdVar11 = (double *)((int)pdVar11 + 4);
        }
      }
      else {
        FUN_009f5650(piVar4,&iStack_4c0,0xe);
        iStack_274 = piVar4[5];
        iVar2 = iStack_4bc + (uint)(iStack_4c0 != 0);
        iStack_4bc = -iVar2;
        iVar8 = iStack_4b4 + (uint)(uStack_4b8 != 0);
        iStack_4b4 = -iVar8;
        iVar9 = iStack_4ac + (uint)(uStack_4b0 != 0);
        uStack_2b4 = piVar4[4] << 0x15;
        uStack_280 = piVar4[6];
        uStack_4a0 = (uint)piVar4[7] >> 0xb;
        iStack_4ac = -iVar9;
        uStack_2a4 = uStack_4a0 << 0xb | piVar4[7] & 0x7ffU;
        iStack_480 = ~uStack_280 + 1;
        uStack_434 = ~((uint)((int)(uStack_2b4 | uStack_4a0) < 0) * -0x800 |
                      (uint)((int)(uStack_2b4 | uStack_4a0) >> 0x1f) >> 0x15);
        iStack_47c = ~uStack_2a4 + (uint)(0xfffffffe < ~uStack_280);
        dStack_3a0 = -*(double *)(piVar4 + 8);
        dStack_398 = -*(double *)(piVar4 + 10);
        aiStack_3c0[1] = iVar2 * -0x4000 | (uint)-iStack_4c0 >> 0x12;
        dStack_390 = -*(double *)(piVar4 + 0xc);
        dStack_388 = -*(double *)(piVar4 + 0xe);
        aiStack_3c0[3] = iVar8 * -0x4000 | -uStack_4b8 >> 0x12;
        aiStack_3c0[2] = uStack_4b8 * -0x4000;
        uStack_3ac = iVar9 * -0x4000 | -uStack_4b0 >> 0x12;
        aiStack_3c0[0] = iStack_4c0 * -0x4000;
        uStack_3b0 = uStack_4b0 * -0x4000 |
                     ~(piVar4[4] & 0x7ffU) + (uint)(iStack_480 == 0 && iStack_47c == 0) & 0x7ff;
        uStack_4b8 = -uStack_4b8;
        uStack_4b0 = -uStack_4b0;
        iStack_440 = iStack_480;
        iStack_3a8 = iStack_480;
        iStack_3a4 = iStack_47c;
        uStack_24c = uStack_2a4;
      }
      uVar5 = *(uint *)(local_494 + 8);
      uStack_490 = uVar5 & 0x1fffffff;
      piVar4 = (int *)(uVar5 * 0x40 + (int)piStack_49c);
      if ((uVar5 & 0x10000000) == 0) {
        piVar10 = piVar4;
        piVar12 = aiStack_360;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar4 = piVar4 + 8;
        pdVar11 = &dStack_340;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(int *)pdVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          pdVar11 = (double *)((int)pdVar11 + 4);
        }
      }
      else {
        FUN_009f5650(piVar4,&iStack_4c0,0xe);
        iStack_284 = piVar4[5];
        iVar2 = iStack_4bc + (uint)(iStack_4c0 != 0);
        iStack_4bc = -iVar2;
        iVar8 = iStack_4b4 + (uint)(uStack_4b8 != 0);
        iStack_4b4 = -iVar8;
        iVar9 = iStack_4ac + (uint)(uStack_4b0 != 0);
        uStack_294 = piVar4[4] << 0x15;
        uStack_290 = piVar4[6];
        uStack_4a0 = (uint)piVar4[7] >> 0xb;
        iStack_4ac = -iVar9;
        uStack_2ac = uStack_4a0 << 0xb | piVar4[7] & 0x7ffU;
        iStack_480 = ~uStack_290 + 1;
        uStack_424 = ~((uint)((int)(uStack_294 | uStack_4a0) < 0) * -0x800 |
                      (uint)((int)(uStack_294 | uStack_4a0) >> 0x1f) >> 0x15);
        iStack_47c = ~uStack_2ac + (uint)(0xfffffffe < ~uStack_290);
        dStack_340 = -*(double *)(piVar4 + 8);
        dStack_338 = -*(double *)(piVar4 + 10);
        aiStack_360[1] = iVar2 * -0x4000 | (uint)-iStack_4c0 >> 0x12;
        dStack_330 = -*(double *)(piVar4 + 0xc);
        dStack_328 = -*(double *)(piVar4 + 0xe);
        aiStack_360[3] = iVar8 * -0x4000 | -uStack_4b8 >> 0x12;
        aiStack_360[2] = uStack_4b8 * -0x4000;
        uStack_34c = iVar9 * -0x4000 | -uStack_4b0 >> 0x12;
        aiStack_360[0] = iStack_4c0 * -0x4000;
        uStack_350 = uStack_4b0 * -0x4000 |
                     ~(piVar4[4] & 0x7ffU) + (uint)(iStack_480 == 0 && iStack_47c == 0) & 0x7ff;
        uStack_4b8 = -uStack_4b8;
        uStack_4b0 = -uStack_4b0;
        iStack_430 = iStack_480;
        iStack_348 = iStack_480;
        iStack_344 = iStack_47c;
        uStack_25c = uStack_2ac;
      }
      piVar4 = (int *)(uStack_498 * 0x40 + (int)piStack_49c);
      if ((uStack_498 & 0x10000000) == 0) {
        piVar10 = piVar4;
        piVar12 = aiStack_320;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar12 = *piVar10;
          piVar10 = piVar10 + 1;
          piVar12 = piVar12 + 1;
        }
        piVar4 = piVar4 + 8;
        pdVar11 = &dStack_300;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(int *)pdVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          pdVar11 = (double *)((int)pdVar11 + 4);
        }
      }
      else {
        FUN_009f5650(piVar4,&iStack_4c0,0xe);
        iStack_264 = piVar4[5];
        uStack_270 = piVar4[6];
        iVar2 = iStack_4bc + (uint)(iStack_4c0 != 0);
        iStack_4bc = -iVar2;
        iVar8 = iStack_4b4 + (uint)(uStack_4b8 != 0);
        iStack_4b4 = -iVar8;
        iVar9 = iStack_4ac + (uint)(uStack_4b0 != 0);
        uStack_2c4 = piVar4[4] << 0x15;
        uVar5 = (uint)piVar4[7] >> 0xb;
        iStack_4ac = -iVar9;
        uVar6 = uStack_2c4 | uVar5;
        uStack_2bc = uVar5 << 0xb | piVar4[7] & 0x7ffU;
        iStack_480 = ~uStack_270 + 1;
        uStack_404 = ~((uint)((int)uVar6 < 0) * -0x800 | (uint)((int)uVar6 >> 0x1f) >> 0x15);
        iStack_47c = ~uStack_2bc + (uint)(0xfffffffe < ~uStack_270);
        dStack_300 = -*(double *)(piVar4 + 8);
        dStack_2f8 = -*(double *)(piVar4 + 10);
        aiStack_320[1] = iVar2 * -0x4000 | (uint)-iStack_4c0 >> 0x12;
        dStack_2f0 = -*(double *)(piVar4 + 0xc);
        dStack_2e8 = -*(double *)(piVar4 + 0xe);
        aiStack_320[3] = iVar8 * -0x4000 | -uStack_4b8 >> 0x12;
        aiStack_320[2] = uStack_4b8 * -0x4000;
        uStack_30c = iVar9 * -0x4000 | -uStack_4b0 >> 0x12;
        aiStack_320[0] = iStack_4c0 * -0x4000;
        uStack_310 = uStack_4b0 * -0x4000 |
                     ~(piVar4[4] & 0x7ffU) + (uint)(iStack_480 == 0 && iStack_47c == 0) & 0x7ff;
        uStack_4b8 = -uStack_4b8;
        uStack_4b0 = -uStack_4b0;
        iStack_410 = iStack_480;
        iStack_308 = iStack_480;
        iStack_304 = iStack_47c;
        uStack_23c = uStack_2bc;
      }
      uStack_45c = uStack_48c;
      uStack_460 = uStack_490;
      piStack_49c = (int *)(local_494 + 0x10);
      uStack_454 = uStack_498;
      uStack_498 = local_484;
      do {
        uVar5 = piStack_49c[-1];
        uStack_490 = uVar5 & 0x1fffffff;
        uStack_4a0 = *piStack_49c * 0x20 + *(int *)(*(int *)(local_414 + 0x14) + 8);
        piVar4 = (int *)(uVar5 * 0x40 + *(int *)(local_464 + 0x20));
        if ((uVar5 & 0x10000000) == 0) {
          piVar10 = piVar4;
          piVar12 = aiStack_400;
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar12 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar12 = piVar12 + 1;
          }
          piVar4 = piVar4 + 8;
          pdVar11 = &dStack_3e0;
          for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(int *)pdVar11 = *piVar4;
            piVar4 = piVar4 + 1;
            pdVar11 = (double *)((int)pdVar11 + 4);
          }
        }
        else {
          FUN_009f5650(piVar4,&iStack_4c0,0xe);
          uStack_370 = piVar4[6];
          iVar2 = iStack_4bc + (uint)(iStack_4c0 != 0);
          iStack_4bc = -iVar2;
          iVar8 = iStack_4b4 + (uint)(uStack_4b8 != 0);
          iStack_4b4 = -iVar8;
          iVar9 = iStack_4ac + (uint)(uStack_4b0 != 0);
          uStack_29c = piVar4[4] << 0x15;
          iStack_4ac = -iVar9;
          uStack_48c = (uint)piVar4[7] >> 0xb;
          iStack_364 = piVar4[5];
          uStack_2cc = uStack_48c << 0xb | piVar4[7] & 0x7ffU;
          iStack_480 = ~uStack_370 + 1;
          uStack_444 = ~((uint)((int)(uStack_29c | uStack_48c) < 0) * -0x800 |
                        (uint)((int)(uStack_29c | uStack_48c) >> 0x1f) >> 0x15);
          iStack_47c = ~uStack_2cc + (uint)(0xfffffffe < ~uStack_370);
          dStack_3e0 = -*(double *)(piVar4 + 8);
          dStack_3d8 = -*(double *)(piVar4 + 10);
          aiStack_400[1] = iVar2 * -0x4000 | (uint)-iStack_4c0 >> 0x12;
          dStack_3d0 = -*(double *)(piVar4 + 0xc);
          dStack_3c8 = -*(double *)(piVar4 + 0xe);
          aiStack_400[3] = iVar8 * -0x4000 | -uStack_4b8 >> 0x12;
          aiStack_400[2] = uStack_4b8 * -0x4000;
          uStack_3ec = iVar9 * -0x4000 | -uStack_4b0 >> 0x12;
          aiStack_400[0] = iStack_4c0 * -0x4000;
          uStack_3f0 = uStack_4b0 * -0x4000 |
                       ~(piVar4[4] & 0x7ffU) + (uint)(iStack_480 == 0 && iStack_47c == 0) & 0x7ff;
          uStack_4b8 = -uStack_4b8;
          uStack_4b0 = -uStack_4b0;
          iStack_450 = iStack_480;
          iStack_3e8 = iStack_480;
          iStack_3e4 = iStack_47c;
          uStack_22c = uStack_2cc;
        }
        uStack_458 = uStack_490;
        iVar2 = FUN_00a1e730(uStack_4a0,aiStack_360,aiStack_3c0,aiStack_400,aiStack_320,&uStack_460,
                             local_46c);
        if (iVar2 == 1) {
          FUN_009b79a0(auStack_220,0x200);
          FUN_009b7f80("Polygon not convex!!!!");
          FUN_009b7890(0xffffffff,auStack_220,
                       "DataStructures\\Planar\\Geometry\\hkcdPlanarGeometry.cpp",0x447);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        piStack_49c = piStack_49c + 2;
        uStack_498 = uStack_498 + -1;
        piVar4 = aiStack_400;
        piVar10 = aiStack_3c0;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar10 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar10 = piVar10 + 1;
        }
        pdVar11 = &dStack_3e0;
        pdVar13 = &dStack_3a0;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pdVar13 = *(undefined4 *)pdVar11;
          pdVar11 = (double *)((int)pdVar11 + 4);
          pdVar13 = (double *)((int)pdVar13 + 4);
        }
        uStack_45c = uStack_458;
      } while (uStack_498 != 0);
      local_488 = local_488 + 2;
      local_468 = local_468 + -1;
      if (local_468 == 0) break;
      iVar2 = local_484;
      iVar8 = local_464;
    }
  }
  return;
}

