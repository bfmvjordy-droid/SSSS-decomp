// rea decompile_all
// name: FUN_00da66d0
// address: 0xda66d0
// body: available
// range: 0xda66d0-0xda7ec5 inclusive
// range: 0xda7ed0-0xdab06a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xda6b0a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00da66d0(char *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  size_t _Size;
  int iVar7;
  LPVOID pvVar8;
  uint *puVar9;
  int *piVar10;
  byte bVar11;
  float *pfVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  float **ppfVar23;
  float *pfVar24;
  float **ppfVar25;
  char *pcVar26;
  float *pfStack_514;
  float *pfStack_510;
  float *pfStack_50c;
  int iStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  float *pfStack_4f0;
  undefined4 *puStack_4ec;
  int iStack_4e8;
  uint uStack_4e4;
  float *pfStack_4e0;
  int *piStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  int *piStack_4d0;
  float *pfStack_4cc;
  int iStack_4c8;
  float *pfStack_4c4;
  uint uStack_4c0;
  float *apfStack_4bc [2];
  uint uStack_4b4;
  float *apfStack_4b0 [4];
  float *pfStack_4a0;
  float *pfStack_49c;
  float *pfStack_498;
  float *pfStack_494;
  float *pfStack_490;
  float *pfStack_48c;
  float *pfStack_488;
  float *pfStack_484;
  float *apfStack_480 [4];
  float *pfStack_470;
  float *pfStack_46c;
  float *pfStack_468;
  float *pfStack_464;
  float *pfStack_460;
  float *pfStack_45c;
  float *pfStack_458;
  float *pfStack_454;
  float *pfStack_450;
  float *pfStack_44c;
  float *pfStack_448;
  float *pfStack_444;
  float *pfStack_440;
  float *pfStack_43c;
  float *pfStack_438;
  float *pfStack_434;
  float *pfStack_430;
  float *pfStack_42c;
  float *pfStack_428;
  float *pfStack_424;
  float *pfStack_420;
  float *pfStack_41c;
  float *pfStack_418;
  float *pfStack_414;
  float *apfStack_410 [4];
  float *pfStack_400;
  float *pfStack_3fc;
  float *pfStack_3f8;
  float *pfStack_3f4;
  float *pfStack_3f0;
  float *pfStack_3ec;
  float *pfStack_3e8;
  float *pfStack_3e4;
  float *pfStack_3e0;
  float *pfStack_3dc;
  float *pfStack_3d8;
  float *pfStack_3d4;
  float *pfStack_3d0;
  float *pfStack_3cc;
  float *pfStack_3c8;
  float *pfStack_3c4;
  float *pfStack_3c0;
  float *pfStack_3bc;
  float *pfStack_3b8;
  float *pfStack_3b4;
  float *pfStack_3b0;
  float *pfStack_3ac;
  float *pfStack_3a8;
  float *pfStack_3a4;
  float *pfStack_3a0;
  float *pfStack_39c;
  float *pfStack_398;
  float *pfStack_394;
  float *apfStack_390 [4];
  float *pfStack_380;
  float *pfStack_37c;
  float *pfStack_378;
  float *pfStack_374;
  float *pfStack_370;
  float *pfStack_36c;
  float *pfStack_368;
  float *pfStack_364;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float afStack_350 [3];
  int iStack_344;
  float *apfStack_340 [4];
  float *pfStack_330;
  float *pfStack_32c;
  float *pfStack_328;
  float *pfStack_324;
  float *pfStack_320;
  float *pfStack_31c;
  float *pfStack_318;
  float *pfStack_314;
  float *pfStack_310;
  float *pfStack_30c;
  float *pfStack_308;
  float *pfStack_304;
  float *apfStack_300 [4];
  float *pfStack_2f0;
  float *pfStack_2ec;
  float *pfStack_2e8;
  float *pfStack_2e4;
  float *pfStack_2e0;
  float fStack_2dc;
  undefined4 uStack_2d8;
  float *pfStack_2d4;
  char cStack_2cd;
  float *pfStack_2cc;
  float *pfStack_2c8;
  float *pfStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float *apfStack_2a0 [4];
  int *piStack_290;
  float *pfStack_28c;
  int *piStack_288;
  undefined1 auStack_284 [4];
  int iStack_280;
  int aiStack_27c [3];
  float *pfStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  undefined4 auStack_230 [8];
  undefined1 auStack_210 [524];
  
  pfStack_418 = (float *)(**(code **)(**(int **)(param_2[1] + 4) + 8))();
  param_3[1] = 0;
  if (-1 < param_3[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*param_3,param_3[2] * 4);
  }
  piStack_290 = param_3 + 6;
  *param_3 = 0;
  param_3[2] = -0x80000000;
  param_3[7] = 0;
  if (-1 < param_3[8]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*piStack_290,param_3[8] & 0x3fffffff);
  }
  *piStack_290 = 0;
  pfVar24 = (float *)(param_3 + 3);
  piStack_290[2] = -0x80000000;
  param_3[4] = 0;
  pfStack_490 = pfVar24;
  if (-1 < param_3[5]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(*pfVar24,param_3[5] * 4);
  }
  *pfVar24 = 0.0;
  param_3[5] = -0x80000000;
  if ((int)(param_3[2] & 0x3fffffffU) < (int)pfStack_418) {
    pfVar16 = (float *)((param_3[2] & 0x3fffffffU) * 2);
    pfVar12 = pfStack_418;
    if ((int)pfStack_418 < (int)pfVar16) {
      pfVar12 = pfVar16;
    }
    FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,param_3,pfVar12,4);
  }
  iVar13 = (int)pfStack_418 - param_3[1];
  if (0 < iVar13) {
    puVar14 = (undefined4 *)(*param_3 + param_3[1] * 4);
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar14 = 0xffffffff;
      puVar14 = puVar14 + 1;
    }
    pfVar24 = pfStack_490;
  }
  param_3[1] = (int)pfStack_418;
  fVar5 = (float)(**(code **)(**(int **)(param_2[1] + 4) + 0x20))();
  if ((int)((uint)pfVar24[2] & 0x3fffffff) < (int)fVar5) {
    fVar6 = (float)(((uint)pfVar24[2] & 0x3fffffff) * 2);
    if ((int)fVar6 <= (int)fVar5) {
      fVar6 = fVar5;
    }
    FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,pfVar24,fVar6,4);
  }
  piVar21 = piStack_290;
  iVar13 = (int)fVar5 - (int)pfVar24[1];
  if (0 < iVar13) {
    puVar14 = (undefined4 *)((int)*pfVar24 + (int)pfVar24[1] * 4);
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar14 = 0xffffffff;
      puVar14 = puVar14 + 1;
    }
    pfVar24 = pfStack_490;
  }
  pfVar24[1] = fVar5;
  if ((int)(piStack_290[2] & 0x3fffffffU) < (int)pfStack_418) {
    pfVar24 = (float *)((piStack_290[2] & 0x3fffffffU) * 2);
    pfVar16 = pfStack_418;
    if ((int)pfStack_418 < (int)pfVar24) {
      pfVar16 = pfVar24;
    }
    FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,piStack_290,pfVar16,1);
  }
  _Size = (int)pfStack_418 - piVar21[1];
  if (0 < (int)_Size) {
    memset((void *)(*piVar21 + piVar21[1]),0,_Size);
    piVar21 = piStack_290;
  }
  piVar21[1] = (int)pfStack_418;
  if (param_1[0x18] != '\0') {
    FUN_00ec87b0(param_2,param_2 + 2,*(undefined4 *)(param_1 + 0x1c));
  }
  pfStack_3a0 = (float *)0x0;
  fVar5 = *(float *)(param_1 + 0x24);
  if (!NAN(fVar5) && 0.0 < fVar5 != (fVar5 == 0.0)) {
    pfStack_48c = *(float **)(param_1 + 0x24);
    iVar13 = 0;
    pfStack_494 = (float *)0x1;
    if (0 < (int)pfStack_418) {
      do {
        pfStack_484 = (float *)(iVar13 >> 5);
        if ((*(uint *)(param_2[5] + (int)pfStack_484 * 4) >> ((byte)iVar13 & 0x1f) & 1) != 0) {
          (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(iVar13,apfStack_410);
          iVar7 = param_2[2];
          pfStack_418 = *(float **)(iVar7 + (int)pfStack_418 * 4);
          pfStack_414 = *(float **)(iVar7 + (int)pfStack_414 * 4);
          apfStack_410[0] = *(float **)(iVar7 + (int)apfStack_410[0] * 4);
          uStack_2d8 = CONCAT13(apfStack_410[0] != pfStack_414,(undefined3)uStack_2d8);
          (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(iVar13,apfStack_4bc + 1);
          iVar7 = param_2[2];
          uStack_4c0 = *(int *)(iVar7 + uStack_4c0 * 4);
          apfStack_4bc[0] = *(float **)(iVar7 + (int)apfStack_4bc[0] * 4);
          apfStack_4bc[1] = *(float **)(iVar7 + (int)apfStack_4bc[1] * 4);
          (**(code **)(*param_2 + 8))(uStack_4c0,&pfStack_470);
          (**(code **)(*param_2 + 8))(pfStack_4c4,&pfStack_468);
          (**(code **)(*param_2 + 8))(iStack_4c8,&pfStack_460);
          if ((cStack_2cd == '\0') ||
             (iVar7 = FUN_00e83e30(&pfStack_460,&pfStack_450,&pfStack_440,&pfStack_48c), iVar7 != 0)
             ) {
            pfStack_3a0 = (float *)((int)pfStack_3a0 + 1);
            puVar9 = (uint *)(param_2[5] + (int)pfStack_484 * 4);
            *puVar9 = *puVar9 & ~(uint)pfStack_494;
          }
        }
        iVar13 = iVar13 + 1;
        pfStack_494 = (float *)((int)pfStack_494 << 1 | (uint)((int)pfStack_494 < 0));
      } while (iVar13 < (int)pfStack_418);
    }
  }
  pfVar16 = pfStack_3a0;
  pfVar24 = pfStack_418;
  if (((param_1[0x14] & 1U) != 0) && (pfStack_3a0 != (float *)0x0)) {
    FUN_009b79a0(auStack_210,0x200);
    pcVar26 = " degenerated triangles in the input geometry, removing them.";
    FUN_009b7f80("Found ");
    FUN_009b8040(pfVar16);
    FUN_009b7f80(pcVar26);
    FUN_009b7890(0,auStack_210,0,0);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  puVar14 = (undefined4 *)0x0;
  iVar13 = (int)pfStack_418 + 0x1f >> 5;
  puStack_4ec = (undefined4 *)0x0;
  iStack_4e8 = 0;
  uStack_4e4 = 0x80000000;
  if (iVar13 != 0) {
    pfStack_490 = (float *)(iVar13 * 4);
    puVar14 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&pfStack_490);
    uStack_4e4 = (int)((int)pfStack_490 + ((int)pfStack_490 >> 0x1f & 3U)) >> 2;
    if (uStack_4e4 != 0) goto LAB_00da6b73;
  }
  uStack_4e4 = 0x80000000;
LAB_00da6b73:
  pfStack_4e0 = pfVar24;
  puStack_4ec = puVar14;
  if ((int)(uStack_4e4 & 0x3fffffff) < iVar13) {
    iVar7 = (uStack_4e4 & 0x3fffffff) * 2;
    if (iVar7 <= iVar13) {
      iVar7 = iVar13;
    }
    iStack_4e8 = iVar13;
    FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,&puStack_4ec,iVar7,4);
  }
  if (-1 < iVar13 + -1) {
    puVar14 = puStack_4ec;
    for (iVar7 = iVar13; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
  }
  uVar15 = (int)pfVar24 * 3;
  iStack_4c8 = 0;
  pfStack_4c4 = (float *)0x0;
  uStack_4c0 = 0x80000000;
  iStack_4e8 = iVar13;
  if (0 < (int)uVar15) {
    FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,&iStack_4c8,uVar15 & ((int)uVar15 < 0) - 1,0xc);
  }
  pfStack_490 = (float *)0x0;
  pfVar24 = pfStack_4c4;
  if (0 < (int)pfStack_418) {
    do {
      pfVar16 = pfStack_490;
      if ((*(uint *)(param_2[5] + ((int)pfStack_490 >> 5) * 4) >> ((byte)pfStack_490 & 0x1f) & 1) !=
          0) {
        (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(pfStack_490,apfStack_4b0);
        iVar13 = param_2[2];
        apfStack_4b0[0] = *(float **)(iVar13 + (int)apfStack_4b0[0] * 4);
        apfStack_4b0[1] = *(float **)(iVar13 + (int)apfStack_4b0[1] * 4);
        apfStack_4b0[2] = *(float **)(iVar13 + (int)apfStack_4b0[2] * 4);
        apfStack_4bc[0] = apfStack_4b0[0];
        if ((int)apfStack_4b0[0] < (int)apfStack_4b0[1]) {
LAB_00da6c83:
          apfStack_4bc[1] = apfStack_4b0[1];
        }
        else {
          apfStack_4bc[0] = apfStack_4b0[1];
          apfStack_4bc[1] = apfStack_4b0[0];
          if ((int)apfStack_4b0[0] <= (int)apfStack_4b0[1]) goto LAB_00da6c83;
        }
        uStack_4b4 = (uint)pfVar16 & 0x3fffffff;
        puVar14 = (undefined4 *)(iStack_4c8 + (int)pfStack_4c4 * 0xc);
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = apfStack_4bc[0];
          puVar14[1] = apfStack_4bc[1];
          puVar14[2] = uStack_4b4;
        }
        pfStack_320 = apfStack_4b0[1];
        if ((int)apfStack_4b0[1] < (int)apfStack_4b0[2]) {
LAB_00da6cf5:
          pfStack_31c = apfStack_4b0[2];
        }
        else {
          pfStack_320 = apfStack_4b0[2];
          pfStack_31c = apfStack_4b0[1];
          if ((int)apfStack_4b0[1] <= (int)apfStack_4b0[2]) goto LAB_00da6cf5;
        }
        pfStack_318 = (float *)(uStack_4b4 | 0x40000000);
        puVar14 = (undefined4 *)(iStack_4c8 + ((int)pfStack_4c4 + 1) * 0xc);
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = pfStack_320;
          puVar14[1] = pfStack_31c;
          puVar14[2] = pfStack_318;
        }
        apfStack_410[0] = apfStack_4b0[2];
        if ((int)apfStack_4b0[2] < (int)apfStack_4b0[0]) {
LAB_00da6d69:
          pfVar24 = apfStack_4b0[0];
        }
        else {
          pfVar24 = apfStack_4b0[2];
          apfStack_410[0] = apfStack_4b0[0];
          if ((int)apfStack_4b0[2] <= (int)apfStack_4b0[0]) goto LAB_00da6d69;
        }
        apfStack_410[2] = (float *)(uStack_4b4 | 0x80000000);
        puVar14 = (undefined4 *)(iStack_4c8 + ((int)pfStack_4c4 + 2) * 0xc);
        if (puVar14 != (undefined4 *)0x0) {
          *puVar14 = apfStack_410[0];
          puVar14[1] = pfVar24;
          puVar14[2] = apfStack_410[2];
        }
        pfVar24 = (float *)((int)pfStack_4c4 + 3);
        pfStack_4c4 = pfVar24;
      }
      pfStack_490 = (float *)((int)pfStack_490 + 1);
    } while ((int)pfStack_490 < (int)pfStack_418);
  }
  pfStack_48c = (float *)((uint)pfStack_48c & 0xffffff00);
  if (1 < (int)pfVar24) {
    FUN_00d9d2e0(iStack_4c8,0,(int)pfVar24 + -1,pfStack_48c);
    pfVar24 = pfStack_4c4;
  }
  iVar13 = (int)pfStack_418 + 1;
  if ((int)(param_4[2] & 0x3fffffffU) < iVar13) {
    iVar7 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar13 < iVar7) {
      iVar13 = iVar7;
    }
    FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,param_4,iVar13,0xc);
    pfVar24 = pfStack_4c4;
  }
  pfStack_490 = (float *)((int)pfVar24 + -1);
  pfStack_3a0 = (float *)0x0;
  if (0 < (int)pfStack_490) {
    pfStack_494 = (float *)0x0;
    do {
      piStack_288 = (int *)((int)pfStack_494 + iStack_4c8);
      pfStack_28c = (float *)(piStack_288[2] & 0x3fffffff);
      iStack_280 = *(int *)(**(int **)param_2[1] + piStack_288[2] * 4);
      (**(code **)(*(int *)((undefined4 *)param_2[1])[1] + 0x10))(pfStack_28c,apfStack_4b0);
      iVar13 = param_2[2];
      apfStack_4b0[0] = *(float **)(iVar13 + (int)apfStack_4b0[0] * 4);
      apfStack_4b0[1] = *(float **)(iVar13 + (int)apfStack_4b0[1] * 4);
      apfStack_4b0[2] = *(float **)(iVar13 + (int)apfStack_4b0[2] * 4);
      pfStack_514 = (float *)((int)pfStack_3a0 + 1);
      pfStack_2ec = pfStack_514;
      if ((int)pfStack_514 < (int)pfStack_490) {
        pfStack_488 = pfStack_494 + 3;
        while( true ) {
          if ((*piStack_288 < *(int *)(iStack_4c8 + (int)pfStack_488)) ||
             (*(int *)(iStack_4c8 + (int)pfStack_488) < *piStack_288)) break;
          iVar13 = *(int *)(iStack_4c8 + 4 + (int)pfStack_488);
          if ((piStack_288[1] < iVar13) || (iVar13 < piStack_288[1])) break;
          uVar15 = *(uint *)(iStack_4c8 + 8 + (int)pfStack_488);
          pfStack_4f0 = (float *)(iStack_4c8 + 8 + (int)pfStack_488);
          uVar22 = uVar15 & 0x3fffffff;
          if (iStack_280 == *(int *)(**(int **)param_2[1] + uVar15 * 4)) {
            (**(code **)(*(int *)((undefined4 *)param_2[1])[1] + 0x10))(uVar22,apfStack_4bc);
            iVar13 = param_2[2];
            apfStack_4bc[0] = *(float **)(iVar13 + (int)apfStack_4bc[0] * 4);
            apfStack_4bc[1] = *(float **)(iVar13 + (int)apfStack_4bc[1] * 4);
            uStack_4b4 = *(uint *)(iVar13 + uStack_4b4 * 4);
            apfStack_480[1] = apfStack_4b0[(uint)piStack_288[2] >> 0x1e];
            uVar15 = (uint)*pfStack_4f0 >> 0x1e;
            apfStack_480[0] = apfStack_4b0[(((uint)piStack_288[2] >> 0x1e) + 2) % 3];
            pfVar24 = apfStack_4bc[uVar15];
            apfStack_480[2] = apfStack_4bc[(uVar15 + 2) % 3];
            if (((apfStack_480[1] == apfStack_4bc[(uVar15 + 1) % 3]) &&
                (pfVar24 == apfStack_4b0[(((uint)piStack_288[2] >> 0x1e) + 1) % 3])) &&
               (apfStack_4b0[(((uint)piStack_288[2] >> 0x1e) + 2) % 3] !=
                apfStack_4bc[(uVar15 + 2) % 3])) {
              apfStack_300[2] = pfStack_3a0;
              apfStack_300[3] = pfStack_2ec;
              if (param_1[2] != '\0') {
                (**(code **)(*param_2 + 8))(apfStack_480[1],&pfStack_460);
                (**(code **)(*param_2 + 8))(pfVar24,&pfStack_458);
                (**(code **)(*param_2 + 8))(pfStack_490,&pfStack_450);
                (**(code **)(*param_2 + 8))(pfStack_490,&pfStack_448);
                fStack_24c = (float)pfStack_43c - (float)pfStack_45c;
                fStack_248 = (float)pfStack_438 - (float)pfStack_458;
                fStack_240 = (float)pfStack_430 - (float)pfStack_460;
                fStack_23c = (float)pfStack_42c - (float)pfStack_45c;
                fStack_238 = (float)pfStack_428 - (float)pfStack_458;
                if ((((float)pfStack_450 - (float)pfStack_460) * fStack_24c -
                    ((float)pfStack_44c - (float)pfStack_45c) *
                    ((float)pfStack_440 - (float)pfStack_460)) * fStack_238 +
                    (((float)pfStack_448 - (float)pfStack_458) *
                     ((float)pfStack_440 - (float)pfStack_460) -
                    ((float)pfStack_450 - (float)pfStack_460) * fStack_248) * fStack_23c +
                    (((float)pfStack_44c - (float)pfStack_45c) * fStack_248 -
                    ((float)pfStack_448 - (float)pfStack_458) * fStack_24c) * fStack_240 <=
                    -DAT_01b057f0) goto LAB_00da7ed6;
              }
              if ((param_1[3] != '\0') &&
                 (((uint)piStack_288[2] >> 0x1e != 2 || (((uint)*pfStack_4f0 & 0xc0000000) != 0))))
              {
                if ((((uint)*pfStack_4f0 & 0xc0000000) != 0x80000000) ||
                   ((uint)piStack_288[2] >> 0x1e != 0)) goto LAB_00da7ed6;
                apfStack_300[2] = pfStack_2ec;
                apfStack_300[3] = pfStack_3a0;
              }
              (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(pfStack_28c,&pfStack_270);
              iVar13 = param_2[2];
              aiStack_27c[1] = *(int *)(iVar13 + aiStack_27c[1] * 4);
              aiStack_27c[2] = *(int *)(iVar13 + aiStack_27c[2] * 4);
              pfStack_270 = *(float **)(iVar13 + (int)pfStack_270 * 4);
              (**(code **)(*param_2 + 8))(aiStack_27c[1],&pfStack_468);
              (**(code **)(*param_2 + 8))(aiStack_27c[0],&pfStack_460);
              (**(code **)(*param_2 + 8))(iStack_280,&pfStack_458);
              (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar22,apfStack_340);
              iVar13 = param_2[2];
              afStack_350[2] = *(float *)(iVar13 + (int)afStack_350[2] * 4);
              iStack_344 = *(int *)(iVar13 + iStack_344 * 4);
              apfStack_340[0] = *(float **)(iVar13 + (int)apfStack_340[0] * 4);
              (**(code **)(*param_2 + 8))(afStack_350[2],&pfStack_3b8);
              (**(code **)(*param_2 + 8))(afStack_350[1],&pfStack_3b0);
              (**(code **)(*param_2 + 8))(afStack_350[0],&pfStack_3a8);
              pfStack_3e4 = pfStack_490;
              if ((float)pfStack_4a0 <= (float)pfStack_490) {
                pfStack_3e4 = pfStack_4a0;
              }
              pfStack_3f0 = pfStack_48c;
              if ((float)pfStack_49c <= (float)pfStack_48c) {
                pfStack_3f0 = pfStack_49c;
              }
              pfStack_3f4 = pfStack_488;
              if ((float)pfStack_498 <= (float)pfStack_488) {
                pfStack_3f4 = pfStack_498;
              }
              pfStack_400 = pfStack_484;
              if ((float)pfStack_494 <= (float)pfStack_484) {
                pfStack_400 = pfStack_494;
              }
              pfStack_3fc = pfStack_490;
              if ((float)pfStack_490 < (float)pfStack_4a0) {
                pfStack_3fc = pfStack_4a0;
              }
              pfStack_3ec = pfStack_48c;
              if ((float)pfStack_48c < (float)pfStack_49c) {
                pfStack_3ec = pfStack_49c;
              }
              apfStack_410[3] = pfStack_488;
              if ((float)pfStack_488 < (float)pfStack_498) {
                apfStack_410[3] = pfStack_498;
              }
              apfStack_410[2] = pfStack_484;
              if ((float)pfStack_484 < (float)pfStack_494) {
                apfStack_410[2] = pfStack_494;
              }
              apfStack_410[0] = apfStack_480[0];
              if ((float)pfStack_3e4 <= (float)apfStack_480[0]) {
                apfStack_410[0] = pfStack_3e4;
              }
              apfStack_300[0] = apfStack_410[0];
              apfStack_2a0[3] = apfStack_480[1];
              if ((float)pfStack_3f0 <= (float)apfStack_480[1]) {
                apfStack_2a0[3] = pfStack_3f0;
              }
              apfStack_300[1] = apfStack_2a0[3];
              apfStack_2a0[1] = apfStack_480[2];
              if ((float)pfStack_3f4 <= (float)apfStack_480[2]) {
                apfStack_2a0[1] = pfStack_3f4;
              }
              apfStack_300[2] = apfStack_2a0[1];
              pfStack_438 = apfStack_480[3];
              if ((float)pfStack_400 <= (float)apfStack_480[3]) {
                pfStack_438 = pfStack_400;
              }
              apfStack_300[3] = pfStack_438;
              pfStack_2c4 = apfStack_480[0];
              if ((float)apfStack_480[0] < (float)pfStack_3fc) {
                pfStack_2c4 = pfStack_3fc;
              }
              pfStack_2f0 = pfStack_2c4;
              pfStack_330 = apfStack_480[1];
              if ((float)apfStack_480[1] < (float)pfStack_3ec) {
                pfStack_330 = pfStack_3ec;
              }
              pfStack_2ec = pfStack_330;
              pfStack_314 = apfStack_480[2];
              if ((float)apfStack_480[2] < (float)apfStack_410[3]) {
                pfStack_314 = apfStack_410[3];
              }
              pfStack_2e8 = pfStack_314;
              pfStack_434 = apfStack_480[3];
              if ((float)apfStack_480[3] < (float)apfStack_410[2]) {
                pfStack_434 = apfStack_410[2];
              }
              pfStack_2e4 = pfStack_434;
              pfStack_3d8 = pfStack_3c0;
              if ((float)pfStack_3d0 <= (float)pfStack_3c0) {
                pfStack_3d8 = pfStack_3d0;
              }
              pfStack_3f8 = pfStack_3bc;
              if ((float)pfStack_3cc <= (float)pfStack_3bc) {
                pfStack_3f8 = pfStack_3cc;
              }
              pfStack_3e8 = pfStack_3b8;
              if ((float)pfStack_3c8 <= (float)pfStack_3b8) {
                pfStack_3e8 = pfStack_3c8;
              }
              pfStack_31c = pfStack_3b4;
              if ((float)pfStack_3c4 <= (float)pfStack_3b4) {
                pfStack_31c = pfStack_3c4;
              }
              apfStack_410[1] = pfStack_3c0;
              if ((float)pfStack_3c0 < (float)pfStack_3d0) {
                apfStack_410[1] = pfStack_3d0;
              }
              pfStack_428 = pfStack_3bc;
              if ((float)pfStack_3bc < (float)pfStack_3cc) {
                pfStack_428 = pfStack_3cc;
              }
              pfStack_420 = pfStack_3b8;
              if ((float)pfStack_3b8 < (float)pfStack_3c8) {
                pfStack_420 = pfStack_3c8;
              }
              pfStack_418 = pfStack_3b4;
              if ((float)pfStack_3b4 < (float)pfStack_3c4) {
                pfStack_418 = pfStack_3c4;
              }
              pfStack_414 = pfStack_3b0;
              if ((float)pfStack_3d8 <= (float)pfStack_3b0) {
                pfStack_414 = pfStack_3d8;
              }
              pfStack_380 = pfStack_414;
              apfStack_2a0[0] = pfStack_3ac;
              if ((float)pfStack_3f8 <= (float)pfStack_3ac) {
                apfStack_2a0[0] = pfStack_3f8;
              }
              pfStack_37c = apfStack_2a0[0];
              apfStack_2a0[2] = pfStack_3a8;
              if ((float)pfStack_3e8 <= (float)pfStack_3a8) {
                apfStack_2a0[2] = pfStack_3e8;
              }
              pfStack_378 = apfStack_2a0[2];
              pfStack_430 = pfStack_3a4;
              if ((float)pfStack_31c <= (float)pfStack_3a4) {
                pfStack_430 = pfStack_31c;
              }
              pfStack_374 = pfStack_430;
              pfStack_318 = pfStack_3b0;
              if ((float)pfStack_3b0 < (float)apfStack_410[1]) {
                pfStack_318 = apfStack_410[1];
              }
              pfStack_370 = pfStack_318;
              pfStack_324 = pfStack_3ac;
              if ((float)pfStack_3ac < (float)pfStack_428) {
                pfStack_324 = pfStack_428;
              }
              pfStack_36c = pfStack_324;
              pfStack_308 = pfStack_3a8;
              if ((float)pfStack_3a8 < (float)pfStack_420) {
                pfStack_308 = pfStack_420;
              }
              pfStack_368 = pfStack_308;
              pfStack_454 = pfStack_3a4;
              if ((float)pfStack_3a4 < (float)pfStack_418) {
                pfStack_454 = pfStack_418;
              }
              pfStack_364 = pfStack_454;
              pfStack_3dc = (float *)(((float)pfStack_2c4 - (float)apfStack_410[0]) *
                                      ((float)pfStack_330 - (float)apfStack_2a0[3]) +
                                      ((float)pfStack_314 - (float)apfStack_2a0[1]) *
                                      ((float)pfStack_330 - (float)apfStack_2a0[3]) +
                                     ((float)pfStack_314 - (float)apfStack_2a0[1]) *
                                     ((float)pfStack_2c4 - (float)apfStack_410[0]));
              pfStack_328 = (float *)(((float)pfStack_318 - (float)pfStack_414) *
                                      ((float)pfStack_324 - (float)apfStack_2a0[0]) +
                                      ((float)pfStack_308 - (float)apfStack_2a0[2]) *
                                      ((float)pfStack_324 - (float)apfStack_2a0[0]) +
                                     ((float)pfStack_308 - (float)apfStack_2a0[2]) *
                                     ((float)pfStack_318 - (float)pfStack_414));
              ppfVar23 = apfStack_300;
              ppfVar25 = &pfStack_270;
              for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
                *ppfVar25 = *ppfVar23;
                ppfVar23 = ppfVar23 + 1;
                ppfVar25 = ppfVar25 + 1;
              }
              pfStack_42c = pfStack_380;
              if ((float)pfStack_270 <= (float)pfStack_414) {
                pfStack_42c = pfStack_270;
              }
              pfStack_424 = apfStack_2a0[0];
              if ((float)apfStack_2a0[3] <= (float)apfStack_2a0[0]) {
                pfStack_424 = apfStack_2a0[3];
              }
              pfStack_4cc = apfStack_2a0[2];
              if ((float)apfStack_2a0[1] <= (float)apfStack_2a0[2]) {
                pfStack_4cc = apfStack_2a0[1];
              }
              pfStack_320 = pfStack_430;
              if ((float)pfStack_438 <= (float)pfStack_430) {
                pfStack_320 = pfStack_438;
              }
              pfStack_3d4 = pfStack_318;
              if ((float)pfStack_318 < (float)pfStack_2c4) {
                pfStack_3d4 = pfStack_2c4;
              }
              pfStack_41c = pfStack_324;
              if ((float)pfStack_324 < (float)pfStack_330) {
                pfStack_41c = pfStack_330;
              }
              pfStack_4c4 = pfStack_308;
              if ((float)pfStack_308 < (float)pfStack_314) {
                pfStack_4c4 = pfStack_314;
              }
              pfStack_304 = pfStack_454;
              if ((float)pfStack_454 < (float)pfStack_434) {
                pfStack_304 = pfStack_434;
              }
              pfStack_30c = (float *)(((float)pfStack_3d4 - (float)pfStack_42c) *
                                      ((float)pfStack_41c - (float)pfStack_424) +
                                      ((float)pfStack_4c4 - (float)pfStack_4cc) *
                                      ((float)pfStack_41c - (float)pfStack_424) +
                                     ((float)pfStack_4c4 - (float)pfStack_4cc) *
                                     ((float)pfStack_3d4 - (float)pfStack_42c));
              if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
                FUN_009afc20(&PTR_vftable_01b05524,param_4,0xc);
              }
              iVar13 = param_4[1];
              param_4[1] = iVar13 + 1;
              puVar9 = (uint *)(*param_4 + iVar13 * 0xc);
              *puVar9 = *(uint *)(iStack_508 + 8 + (int)apfStack_340[2] * 0xc);
              uVar15 = *(uint *)(iStack_508 + 8 + (int)apfStack_340[3] * 0xc);
              puVar9[2] = (uint)(((float)pfStack_30c - (float)pfStack_3dc) +
                                ((float)pfStack_30c - (float)pfStack_328));
              puVar9[1] = uVar15;
              (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar15 & 0x3fffffff,&fStack_2bc);
              iVar13 = param_2[2];
              pfStack_2c4 = *(float **)(iVar13 + (int)pfStack_2c4 * 4);
              fStack_2c0 = *(float *)(iVar13 + (int)fStack_2c0 * 4);
              fStack_2bc = *(float *)(iVar13 + (int)fStack_2bc * 4);
              (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(puVar9[1] & 0x3fffffff,&pfStack_2e8);
              iVar13 = param_2[2];
              pfStack_2f0 = (float *)*(float *)(iVar13 + (int)pfStack_2f0 * 4);
              pfStack_2ec = *(float **)(iVar13 + (int)pfStack_2ec * 4);
              pfStack_2e8 = *(float **)(iVar13 + (int)pfStack_2e8 * 4);
              (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(*puVar9 & 0x3fffffff,&pfStack_3a0);
              iVar13 = param_2[2];
              uVar15 = *puVar9;
              pfStack_3a8 = *(float **)(iVar13 + (int)pfStack_3a8 * 4);
              pfStack_3a4 = *(float **)(iVar13 + (int)pfStack_3a4 * 4);
              pfStack_3a0 = *(float **)(iVar13 + (int)pfStack_3a0 * 4);
              (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar15 & 0x3fffffff,&pfStack_468);
              iVar13 = param_2[2];
              apfStack_410[0] = *(float **)(iVar13 + (int)apfStack_410[0] * 4);
              apfStack_410[1] = *(float **)(iVar13 + (int)apfStack_410[1] * 4);
              apfStack_410[2] = *(float **)(iVar13 + (int)apfStack_410[2] * 4);
              if ((pfStack_4f0 != pfStack_510) &&
                 (((apfStack_410[((uVar15 >> 0x1e) + 1) % 3] != (float *)0xde ||
                   (pfStack_50c != (float *)0xad)) ||
                  ((pfStack_510 != (float *)0xde || (pfStack_4f0 != (float *)0xad)))))) break;
              param_4[1] = param_4[1] + -1;
            }
          }
LAB_00da7ed6:
          pfStack_488 = pfStack_488 + 3;
          pfStack_2ec = (float *)((int)pfStack_2ec + 1);
          if ((int)pfStack_490 <= (int)pfStack_2ec) break;
        }
      }
      pfStack_494 = pfStack_494 + 3;
      pfStack_3a0 = pfStack_514;
    } while ((int)pfStack_514 < (int)pfStack_490);
  }
  iVar13 = param_4[1];
  if (iVar13 != 0) {
    pfStack_488 = (float *)0x0;
    pfStack_514 = (float *)((uint)pfStack_514 & 0xffffff00);
    if (1 < iVar13) {
      FUN_00d9d3e0(*param_4,0,iVar13 + -1,pfStack_514);
    }
    pfStack_3dc = (float *)0x0;
    pfVar24 = (float *)0x0;
    if (0 < param_4[1]) {
      pfStack_48c = (float *)0x0;
      pfStack_3ec = (float *)0x0;
      do {
        iVar13 = *param_4;
        apfStack_410[1] = *(float **)(iVar13 + 4 + (int)pfStack_3ec);
        apfStack_410[0] = *(float **)(iVar13 + (int)pfStack_3ec);
        apfStack_410[2] = *(float **)(iVar13 + 8 + (int)pfStack_3ec);
        pfStack_3e4 = (float *)((uint)apfStack_410[1] & 0x3fffffff);
        pfStack_484 = (float *)((uint)apfStack_410[0] & 0x3fffffff);
        if ((((uint)puStack_4ec[(int)pfStack_3e4 >> 5] >> ((byte)apfStack_410[1] & 0x1f) |
             (uint)puStack_4ec[(int)pfStack_484 >> 5] >> ((byte)apfStack_410[0] & 0x1f)) & 1) == 0)
        {
          *(float **)(iVar13 + (int)pfStack_48c) = apfStack_410[0];
          *(float **)(iVar13 + 4 + (int)pfStack_48c) = apfStack_410[1];
          *(float **)(iVar13 + 8 + (int)pfStack_48c) = apfStack_410[2];
          pfStack_48c = pfStack_48c + 3;
          pfStack_488 = (float *)((int)pfStack_488 + 1);
          puStack_4ec[(int)pfStack_484 >> 5] =
               puStack_4ec[(int)pfStack_484 >> 5] | 1 << ((byte)pfStack_484 & 0x1f);
          puStack_4ec[(int)pfStack_3e4 >> 5] =
               puStack_4ec[(int)pfStack_3e4 >> 5] | 1 << ((byte)pfStack_3e4 & 0x1f);
          *(undefined *)((int)pfStack_484 + *piStack_290) =
               (&DAT_01ed3dd4)[(uint)apfStack_410[0] >> 0x1e];
          *(undefined *)((int)pfStack_3e4 + *piStack_290) =
               (&DAT_01ed3dd4)[(((uint)apfStack_410[1] >> 0x1e) + 2) % 3];
        }
        pfStack_3dc = (float *)((int)pfStack_3dc + 1);
        pfStack_3ec = pfStack_3ec + 3;
      } while ((int)pfStack_3dc < param_4[1]);
      pfVar24 = pfStack_488;
    }
    if ((int)(param_4[2] & 0x3fffffffU) < (int)pfVar24) {
      pfVar16 = (float *)((param_4[2] & 0x3fffffffU) * 2);
      if ((int)pfVar16 <= (int)pfVar24) {
        pfVar16 = pfVar24;
      }
      FUN_009afb80(&pfStack_514,&PTR_vftable_01b05524,param_4,pfVar16,0xc);
      pfVar24 = pfStack_488;
    }
    param_4[1] = (int)pfVar24;
  }
  pfStack_4c4 = (float *)0x0;
  if (-1 < (int)uStack_4c0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_4c8,(uStack_4c0 & 0x3fffffff) * 0xc);
  }
  iStack_508 = 0;
  uStack_504 = 0;
  uStack_500 = 0xffffffff;
  uStack_4fc = 0;
  uStack_4f8 = 0;
  uStack_4f4 = 0xffffffff;
  piStack_4dc = (int *)0x0;
  iStack_4d8 = 0;
  iStack_4d4 = 0x80000000;
  pfStack_4cc = (float *)0x100;
  pvVar8 = TlsGetValue(DAT_022a13a8);
  piStack_4d0 = *(int **)((int)pvVar8 + 0xc);
  if ((*(int *)((int)pvVar8 + 8) < 0x400) || (*(int **)((int)pvVar8 + 0x10) < piStack_4d0 + 0x100))
  {
    piStack_4d0 = (int *)FUN_009bc150(0x400);
  }
  else {
    *(int **)((int)pvVar8 + 0xc) = piStack_4d0 + 0x100;
  }
  iVar13 = 1 - iStack_4d8;
  iStack_4d4 = -0x7fffff00;
  if (0 < iVar13) {
    piVar21 = piStack_4d0 + iStack_4d8;
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar21 = 0;
      piVar21 = piVar21 + 1;
    }
  }
  iStack_4d8 = 1;
  *piStack_4d0 = (int)param_6;
  fStack_2dc = *(float *)(param_1 + 0x20);
  piStack_4dc = piStack_4d0;
  FUN_00b44580(&pfStack_514,(param_4[1] + (int)pfStack_418) * 2);
  pfStack_3e8 = (float *)0x0;
  if (0 < param_4[1]) {
    pfStack_3cc = (float *)0x0;
    do {
      apfStack_480[0] = DAT_01b057d0;
      pfStack_470 = (float *)-(float)DAT_01b057d0;
      apfStack_480[1] = DAT_01b057d4;
      apfStack_480[2] = DAT_01b057d8;
      pfStack_46c = (float *)-(float)DAT_01b057d4;
      apfStack_480[3] = DAT_01b057dc;
      pfStack_468 = (float *)-(float)DAT_01b057d8;
      pfStack_464 = (float *)-(float)DAT_01b057dc;
      pfStack_39c = (float *)FUN_009ddf50(0,0);
      pfStack_484 = (float *)0x0;
      do {
        puVar9 = (uint *)(*param_4 + (int)pfStack_3cc);
        switch(pfStack_484) {
        case (float *)0x0:
          uVar15 = *puVar9;
          (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar15 & 0x3fffffff,apfStack_410);
          iVar13 = param_2[2];
          apfStack_410[0] = *(float **)(iVar13 + (int)apfStack_410[0] * 4);
          apfStack_410[1] = *(float **)(iVar13 + (int)apfStack_410[1] * 4);
          apfStack_410[2] = *(float **)(iVar13 + (int)apfStack_410[2] * 4);
          pfVar24 = apfStack_410[((uVar15 >> 0x1e) + 1) % 3];
          break;
        case (float *)0x1:
          uVar15 = *puVar9;
          (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar15 & 0x3fffffff,afStack_350);
          iVar13 = param_2[2];
          afStack_350[0] = *(float *)(iVar13 + (int)afStack_350[0] * 4);
          afStack_350[1] = *(float *)(iVar13 + (int)afStack_350[1] * 4);
          afStack_350[2] = *(float *)(iVar13 + (int)afStack_350[2] * 4);
          pfVar24 = (float *)afStack_350[((uVar15 >> 0x1e) + 2) % 3];
          break;
        case (float *)0x2:
          uVar15 = puVar9[1];
          (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar15 & 0x3fffffff,apfStack_2a0);
          iVar13 = param_2[2];
          apfStack_2a0[0] = *(float **)(iVar13 + (int)apfStack_2a0[0] * 4);
          apfStack_2a0[1] = *(float **)(iVar13 + (int)apfStack_2a0[1] * 4);
          apfStack_2a0[2] = *(float **)(iVar13 + (int)apfStack_2a0[2] * 4);
          pfVar24 = apfStack_2a0[((uVar15 >> 0x1e) + 1) % 3];
          break;
        case (float *)0x3:
          uVar15 = puVar9[1];
          (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(uVar15 & 0x3fffffff,aiStack_27c);
          iVar13 = param_2[2];
          aiStack_27c[0] = *(int *)(iVar13 + aiStack_27c[0] * 4);
          aiStack_27c[1] = *(int *)(iVar13 + aiStack_27c[1] * 4);
          aiStack_27c[2] = *(int *)(iVar13 + aiStack_27c[2] * 4);
          pfVar24 = (float *)aiStack_27c[((uVar15 >> 0x1e) + 2) % 3];
          break;
        default:
          pfVar24 = (float *)0xffffffff;
        }
        (**(code **)(*param_2 + 8))(pfVar24,&pfStack_320);
        pfStack_490 = pfStack_320;
        if ((float)apfStack_480[0] <= (float)pfStack_320) {
          pfStack_490 = apfStack_480[0];
        }
        pfStack_414 = pfStack_31c;
        if ((float)apfStack_480[1] <= (float)pfStack_31c) {
          pfStack_414 = apfStack_480[1];
        }
        pfStack_3f4 = pfStack_318;
        if ((float)apfStack_480[2] <= (float)pfStack_318) {
          pfStack_3f4 = apfStack_480[2];
        }
        pfStack_3f0 = pfStack_314;
        if ((float)apfStack_480[3] <= (float)pfStack_314) {
          pfStack_3f0 = apfStack_480[3];
        }
        pfStack_3f8 = pfStack_320;
        if ((float)pfStack_320 < (float)pfStack_470) {
          pfStack_3f8 = pfStack_470;
        }
        pfStack_3d4 = pfStack_31c;
        if ((float)pfStack_31c < (float)pfStack_46c) {
          pfStack_3d4 = pfStack_46c;
        }
        pfStack_3d0 = pfStack_318;
        if ((float)pfStack_318 < (float)pfStack_468) {
          pfStack_3d0 = pfStack_468;
        }
        pfStack_510 = pfStack_464;
        pfStack_514 = pfStack_314;
        pfStack_48c = pfStack_314;
        if ((float)pfStack_314 < (float)pfStack_464) {
          pfStack_48c = pfStack_464;
        }
        pfStack_484 = (float *)((int)pfStack_484 + 1);
        apfStack_480[0] = pfStack_490;
        apfStack_480[1] = pfStack_414;
        apfStack_480[2] = pfStack_3f4;
        apfStack_480[3] = pfStack_3f0;
        pfStack_470 = pfStack_3f8;
        pfStack_46c = pfStack_3d4;
        pfStack_468 = pfStack_3d0;
        pfStack_464 = pfStack_48c;
      } while ((int)pfStack_484 < 4);
      apfStack_480[0] = (float *)((float)pfStack_490 - fStack_2dc);
      piVar21 = (int *)piStack_4dc[(int)pfStack_39c];
      apfStack_480[1] = (float *)((float)pfStack_414 - fStack_2dc);
      apfStack_480[2] = (float *)((float)pfStack_3f4 - fStack_2dc);
      apfStack_480[3] = (float *)((float)pfStack_3f0 - fStack_2dc);
      pfStack_470 = (float *)((float)pfStack_3f8 + fStack_2dc);
      pfStack_46c = (float *)((float)pfStack_3d4 + fStack_2dc);
      pfStack_468 = (float *)((float)pfStack_3d0 + fStack_2dc);
      pfStack_464 = (float *)(fStack_2dc + (float)pfStack_48c);
      if (piVar21[3] == 0) {
        FUN_00b44580(&pfStack_28c,1);
      }
      pfStack_494 = (float *)piVar21[3];
      pfVar24 = (float *)((int)pfStack_494 * 0x30);
      iVar13 = *piVar21;
      piVar21[3] = *(int *)(iVar13 + (int)pfVar24);
      *(float **)(iVar13 + 0x28 + (int)pfVar24) = pfStack_3e8;
      *(float **)(iVar13 + (int)pfVar24) = apfStack_480[0];
      *(float **)(iVar13 + 4 + (int)pfVar24) = apfStack_480[1];
      *(float **)(iVar13 + 8 + (int)pfVar24) = apfStack_480[2];
      *(float **)(iVar13 + 0xc + (int)pfVar24) = apfStack_480[3];
      *(undefined4 *)(iVar13 + 0x24 + (int)pfVar24) = 0;
      *(float **)(iVar13 + 0x10 + (int)pfVar24) = pfStack_470;
      *(float **)(iVar13 + 0x14 + (int)pfVar24) = pfStack_46c;
      *(float **)(iVar13 + 0x18 + (int)pfVar24) = pfStack_468;
      *(float **)((int)pfVar24 + iVar13 + 0x1c) = pfStack_464;
      iVar13 = *piVar21;
      pfStack_514 = (float *)piVar21[6];
      apfStack_480[0] = *(float **)(iVar13 + (int)pfVar24);
      apfStack_480[1] = *(float **)(iVar13 + 4 + (int)pfVar24);
      apfStack_480[2] = *(float **)(iVar13 + 8 + (int)pfVar24);
      apfStack_480[3] = *(float **)(iVar13 + 0xc + (int)pfVar24);
      pfStack_470 = *(float **)(iVar13 + 0x10 + (int)pfVar24);
      pfStack_46c = *(float **)(iVar13 + 0x14 + (int)pfVar24);
      pfStack_468 = *(float **)(iVar13 + 0x18 + (int)pfVar24);
      pfStack_484 = pfVar24;
      pfStack_464 = *(float **)(iVar13 + 0x1c + (int)pfVar24);
      if (pfStack_514 == (float *)0x0) {
        piVar21[6] = (int)pfStack_494;
        *(undefined4 *)(iVar13 + 0x20 + (int)pfVar24) = 0;
      }
      else if ((piVar21[3] != 0) || (piVar10 = (int *)FUN_00b44580(&iStack_280,1), *piVar10 == 0)) {
        pfStack_3d8 = (float *)piVar21[3];
        piVar21[3] = *(int *)(*piVar21 + (int)pfStack_3d8 * 0x30);
        pfStack_3e0 = (float *)((int)pfStack_3d8 * 0x30 + *piVar21);
        pfVar16 = (float *)((int)pfStack_514 * 0x30 + *piVar21);
        if (pfVar16[9] != 0.0) {
          fStack_2c0 = (float)pfStack_470 + (float)apfStack_480[0];
          fStack_2bc = (float)pfStack_46c + (float)apfStack_480[1];
          fStack_2b8 = (float)pfStack_468 + (float)apfStack_480[2];
          fStack_2b0 = (float)pfStack_470 - (float)apfStack_480[0];
          fStack_2ac = (float)pfStack_46c - (float)apfStack_480[1];
          fStack_2a8 = (float)pfStack_468 - (float)apfStack_480[2];
          pfStack_39c = apfStack_480[2];
          pfStack_2e8 = apfStack_480[3];
          pfStack_2cc = pfStack_470;
          pfStack_2c4 = pfStack_46c;
          pfStack_2e0 = pfStack_468;
          pfStack_50c = pfStack_464;
          do {
            apfStack_300[2] = (float *)((int)pfVar16[9] * 0x30 + *piVar21);
            apfStack_300[3] = (float *)((int)pfVar16[10] * 0x30 + *piVar21);
            pfStack_3e4 = apfStack_480[0];
            if (*pfVar16 <= (float)apfStack_480[0]) {
              pfStack_3e4 = (float *)*pfVar16;
            }
            *pfVar16 = (float)pfStack_3e4;
            pfStack_3dc = apfStack_480[1];
            if (pfVar16[1] <= (float)apfStack_480[1]) {
              pfStack_3dc = (float *)pfVar16[1];
            }
            pfVar16[1] = (float)pfStack_3dc;
            pfStack_3ec = apfStack_480[2];
            if (pfVar16[2] <= (float)apfStack_480[2]) {
              pfStack_3ec = (float *)pfVar16[2];
            }
            pfVar16[2] = (float)pfStack_3ec;
            pfStack_394 = apfStack_480[3];
            if (pfVar16[3] <= (float)apfStack_480[3]) {
              pfStack_394 = (float *)pfVar16[3];
            }
            pfVar16[3] = (float)pfStack_394;
            pfStack_398 = pfStack_470;
            if ((float)pfStack_470 < pfVar16[4]) {
              pfStack_398 = (float *)pfVar16[4];
            }
            pfVar16[4] = (float)pfStack_398;
            pfStack_3a4 = pfStack_46c;
            if ((float)pfStack_46c < pfVar16[5]) {
              pfStack_3a4 = (float *)pfVar16[5];
            }
            pfVar16[5] = (float)pfStack_3a4;
            pfStack_3a8 = pfStack_468;
            if ((float)pfStack_468 < pfVar16[6]) {
              pfStack_3a8 = (float *)pfVar16[6];
            }
            pfVar16[6] = (float)pfStack_3a8;
            pfStack_3b8 = pfStack_464;
            if ((float)pfStack_464 < pfVar16[7]) {
              pfStack_3b8 = (float *)pfVar16[7];
            }
            pfVar16[7] = (float)pfStack_3b8;
            pfStack_460 = (float *)*apfStack_300[2];
            pfStack_45c = (float *)apfStack_300[2][1];
            pfStack_458 = (float *)apfStack_300[2][2];
            pfStack_454 = (float *)apfStack_300[2][3];
            pfStack_450 = (float *)apfStack_300[2][4];
            pfStack_44c = (float *)apfStack_300[2][5];
            pfStack_448 = (float *)apfStack_300[2][6];
            pfStack_440 = (float *)*apfStack_300[3];
            pfStack_444 = (float *)apfStack_300[2][7];
            pfStack_43c = (float *)apfStack_300[3][1];
            pfStack_438 = (float *)apfStack_300[3][2];
            pfStack_430 = (float *)apfStack_300[3][4];
            pfStack_434 = (float *)apfStack_300[3][3];
            pfStack_42c = (float *)apfStack_300[3][5];
            pfStack_428 = (float *)apfStack_300[3][6];
            pfStack_424 = (float *)apfStack_300[3][7];
            fStack_238 = (float)pfStack_448 + (float)pfStack_458;
            fStack_250 = (float)pfStack_430 + (float)pfStack_440;
            fStack_24c = (float)pfStack_43c + (float)pfStack_42c;
            fVar5 = ((float)pfStack_450 + (float)pfStack_460) - fStack_2c0;
            fVar1 = ((float)pfStack_44c + (float)pfStack_45c) - fStack_2bc;
            fVar4 = ((float)pfStack_448 + (float)pfStack_458) - fStack_2b8;
            fVar2 = ((float)pfStack_430 + (float)pfStack_440) - fStack_2c0;
            fVar6 = ((float)pfStack_43c + (float)pfStack_42c) - fStack_2bc;
            fVar3 = ((float)pfStack_438 + (float)pfStack_428) - fStack_2b8;
            apfStack_4b0[0] = (float *)(fStack_2b0 + ((float)pfStack_450 - (float)pfStack_460));
            apfStack_4b0[1] = (float *)(fStack_2ac + ((float)pfStack_44c - (float)pfStack_45c));
            apfStack_4b0[2] = (float *)(fStack_2a8 + ((float)pfStack_448 - (float)pfStack_458));
            pfStack_270 = (float *)(fStack_2b0 + ((float)pfStack_430 - (float)pfStack_440));
            fStack_26c = fStack_2ac + ((float)pfStack_42c - (float)pfStack_43c);
            fStack_268 = fStack_2a8 + ((float)pfStack_428 - (float)pfStack_438);
            pfVar16 = apfStack_300
                      [((fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6) *
                        ((float)pfStack_270 + fStack_26c + fStack_268) <
                       (fVar4 * fVar4 + fVar5 * fVar5 + fVar1 * fVar1) *
                       ((float)apfStack_4b0[0] + (float)apfStack_4b0[1] + (float)apfStack_4b0[2])) +
                       2];
          } while (pfVar16[9] != 0.0);
          pfVar24 = pfStack_484;
        }
        if (pfVar16[8] == 0.0) {
          piVar21[6] = (int)pfStack_3d8;
        }
        else {
          *(float **)
           (*piVar21 + 0x24 +
           ((uint)(*(int *)(*piVar21 + 0x28 + (int)pfVar16[8] * 0x30) ==
                  ((int)pfVar16 - *piVar21) / 0x30) + (int)pfVar16[8] * 0xc) * 4) = pfStack_3d8;
          pfVar24 = pfStack_484;
        }
        pfStack_3e0[8] = pfVar16[8];
        pfStack_3e0[9] = (float)(((int)pfVar16 - *piVar21) / 0x30);
        pfStack_3e0[10] = (float)pfStack_494;
        pfVar16[8] = (float)pfStack_3d8;
        *(float **)(*piVar21 + 0x20 + (int)pfVar24) = pfStack_3d8;
        apfStack_340[0] = (float *)*pfVar16;
        apfStack_340[1] = (float *)pfVar16[1];
        apfStack_340[2] = (float *)pfVar16[2];
        apfStack_340[3] = (float *)pfVar16[3];
        pfStack_330 = (float *)pfVar16[4];
        pfStack_32c = (float *)pfVar16[5];
        pfStack_328 = (float *)pfVar16[6];
        pfStack_510 = (float *)pfVar16[7];
        pfStack_3c8 = apfStack_480[0];
        if ((float)apfStack_340[0] <= (float)apfStack_480[0]) {
          pfStack_3c8 = apfStack_340[0];
        }
        *pfStack_3e0 = (float)pfStack_3c8;
        pfStack_3c4 = apfStack_480[1];
        if ((float)apfStack_340[1] <= (float)apfStack_480[1]) {
          pfStack_3c4 = apfStack_340[1];
        }
        pfStack_3e0[1] = (float)pfStack_3c4;
        pfStack_3ac = apfStack_480[2];
        if ((float)apfStack_340[2] <= (float)apfStack_480[2]) {
          pfStack_3ac = apfStack_340[2];
        }
        pfStack_3e0[2] = (float)pfStack_3ac;
        pfStack_3bc = apfStack_480[3];
        if ((float)apfStack_340[3] <= (float)apfStack_480[3]) {
          pfStack_3bc = apfStack_340[3];
        }
        pfStack_3e0[3] = (float)pfStack_3bc;
        pfStack_3c0 = pfStack_470;
        if ((float)pfStack_470 < (float)pfStack_330) {
          pfStack_3c0 = pfStack_330;
        }
        pfStack_3e0[4] = (float)pfStack_3c0;
        pfStack_3b4 = pfStack_46c;
        if ((float)pfStack_46c < (float)pfStack_32c) {
          pfStack_3b4 = pfStack_32c;
        }
        pfStack_3e0[5] = (float)pfStack_3b4;
        pfStack_3b0 = pfStack_468;
        if ((float)pfStack_468 < (float)pfStack_328) {
          pfStack_3b0 = pfStack_328;
        }
        pfStack_3e0[6] = (float)pfStack_3b0;
        pfStack_514 = pfStack_464;
        pfStack_4f0 = pfStack_464;
        if ((float)pfStack_464 < (float)pfStack_510) {
          pfStack_4f0 = pfStack_510;
        }
        pfStack_3e0[7] = (float)pfStack_4f0;
        pfStack_324 = pfStack_510;
      }
      piVar21[4] = piVar21[4] + 1;
      pfStack_3cc = pfStack_3cc + 3;
      pfStack_3e8 = (float *)((int)pfStack_3e8 + 1);
    } while ((int)pfStack_3e8 < param_4[1]);
  }
  uStack_2d8 = param_4[1];
  pfStack_3e8 = (float *)0x0;
  if (0 < (int)pfStack_418) {
    do {
      bVar11 = (byte)pfStack_3e8 & 0x1f;
      if (((*(uint *)(param_2[5] + ((int)pfStack_3e8 >> 5) * 4) >> bVar11 & 1) != 0) &&
         (((uint)puStack_4ec[(int)pfStack_3e8 >> 5] >> bVar11 & 1) == 0)) {
        (**(code **)(**(int **)(param_2[1] + 4) + 0x10))(pfStack_3e8,&pfStack_320);
        iVar13 = param_2[2];
        pfStack_328 = *(float **)(iVar13 + (int)pfStack_328 * 4);
        pfStack_324 = *(float **)(iVar13 + (int)pfStack_324 * 4);
        pfStack_320 = *(float **)(iVar13 + (int)pfStack_320 * 4);
        (**(code **)(*param_2 + 8))(pfStack_328,&pfStack_468);
        (**(code **)(*param_2 + 8))(pfStack_32c,&pfStack_460);
        (**(code **)(*param_2 + 8))(pfStack_330,&pfStack_458);
        pfStack_48c = pfStack_450;
        if ((float)pfStack_460 <= (float)pfStack_450) {
          pfStack_48c = pfStack_460;
        }
        pfStack_490 = pfStack_44c;
        if ((float)pfStack_45c <= (float)pfStack_44c) {
          pfStack_490 = pfStack_45c;
        }
        apfStack_480[2] = pfStack_448;
        if ((float)pfStack_458 <= (float)pfStack_448) {
          apfStack_480[2] = pfStack_458;
        }
        apfStack_480[3] = pfStack_444;
        if ((float)pfStack_454 <= (float)pfStack_444) {
          apfStack_480[3] = pfStack_454;
        }
        pfStack_470 = pfStack_450;
        if ((float)pfStack_450 < (float)pfStack_460) {
          pfStack_470 = pfStack_460;
        }
        pfStack_46c = pfStack_44c;
        if ((float)pfStack_44c < (float)pfStack_45c) {
          pfStack_46c = pfStack_45c;
        }
        pfStack_468 = pfStack_448;
        if ((float)pfStack_448 < (float)pfStack_458) {
          pfStack_468 = pfStack_458;
        }
        pfStack_510 = pfStack_444;
        if ((float)pfStack_444 < (float)pfStack_454) {
          pfStack_510 = pfStack_454;
        }
        pfStack_484 = pfStack_440;
        if ((float)pfStack_48c <= (float)pfStack_440) {
          pfStack_484 = pfStack_48c;
        }
        pfStack_3e4 = pfStack_43c;
        if ((float)pfStack_490 <= (float)pfStack_43c) {
          pfStack_3e4 = pfStack_490;
        }
        pfStack_3dc = pfStack_438;
        if ((float)apfStack_480[2] <= (float)pfStack_438) {
          pfStack_3dc = apfStack_480[2];
        }
        pfStack_3ec = pfStack_434;
        if ((float)apfStack_480[3] <= (float)pfStack_434) {
          pfStack_3ec = apfStack_480[3];
        }
        pfStack_394 = pfStack_440;
        if ((float)pfStack_440 < (float)pfStack_470) {
          pfStack_394 = pfStack_470;
        }
        pfStack_398 = pfStack_43c;
        if ((float)pfStack_43c < (float)pfStack_46c) {
          pfStack_398 = pfStack_46c;
        }
        pfStack_3a4 = pfStack_438;
        if ((float)pfStack_438 < (float)pfStack_468) {
          pfStack_3a4 = pfStack_468;
        }
        pfStack_514 = pfStack_434;
        pfStack_3cc = pfStack_434;
        if ((float)pfStack_434 < (float)pfStack_510) {
          pfStack_3cc = pfStack_510;
        }
        apfStack_480[0] = pfStack_48c;
        apfStack_480[1] = pfStack_490;
        pfStack_464 = pfStack_510;
        pfStack_414 = apfStack_480[2];
        pfStack_3f8 = pfStack_46c;
        pfStack_3f4 = apfStack_480[3];
        pfStack_3f0 = pfStack_470;
        pfStack_3d4 = pfStack_468;
        pfStack_3d0 = pfStack_510;
        iVar13 = FUN_009ddf50(0,0);
        apfStack_480[0] = (float *)((float)pfStack_484 - fStack_2dc);
        piVar21 = (int *)piStack_4dc[iVar13];
        apfStack_480[1] = (float *)((float)pfStack_3e4 - fStack_2dc);
        apfStack_480[2] = (float *)((float)pfStack_3dc - fStack_2dc);
        apfStack_480[3] = (float *)((float)pfStack_3ec - fStack_2dc);
        pfStack_470 = (float *)((float)pfStack_394 + fStack_2dc);
        pfStack_46c = (float *)((float)pfStack_398 + fStack_2dc);
        pfStack_468 = (float *)((float)pfStack_3a4 + fStack_2dc);
        pfStack_464 = (float *)(fStack_2dc + (float)pfStack_3cc);
        if (piVar21[3] == 0) {
          FUN_00b44580(&iStack_280,1);
        }
        pfStack_2f0 = (float *)piVar21[3];
        pfVar24 = (float *)((int)pfStack_2f0 * 0x30);
        iVar13 = *piVar21;
        piVar21[3] = *(int *)(iVar13 + (int)pfVar24);
        *(int *)(iVar13 + 0x28 + (int)pfVar24) = (int)pfStack_3e8 + uStack_2d8;
        *(float **)(iVar13 + (int)pfVar24) = apfStack_480[0];
        *(float **)(iVar13 + 4 + (int)pfVar24) = apfStack_480[1];
        *(float **)(iVar13 + 8 + (int)pfVar24) = apfStack_480[2];
        *(float **)(iVar13 + 0xc + (int)pfVar24) = apfStack_480[3];
        *(undefined4 *)(iVar13 + 0x24 + (int)pfVar24) = 0;
        *(float **)(iVar13 + 0x10 + (int)pfVar24) = pfStack_470;
        *(float **)(iVar13 + 0x14 + (int)pfVar24) = pfStack_46c;
        *(float **)(iVar13 + 0x18 + (int)pfVar24) = pfStack_468;
        *(float **)((int)pfVar24 + iVar13 + 0x1c) = pfStack_464;
        iVar13 = *piVar21;
        pfStack_514 = (float *)piVar21[6];
        apfStack_480[0] = *(float **)(iVar13 + (int)pfVar24);
        apfStack_480[1] = *(float **)(iVar13 + 4 + (int)pfVar24);
        apfStack_480[2] = *(float **)(iVar13 + 8 + (int)pfVar24);
        apfStack_480[3] = *(float **)(iVar13 + 0xc + (int)pfVar24);
        pfStack_470 = *(float **)(iVar13 + 0x10 + (int)pfVar24);
        pfStack_46c = *(float **)(iVar13 + 0x14 + (int)pfVar24);
        pfStack_468 = *(float **)(iVar13 + 0x18 + (int)pfVar24);
        pfStack_28c = pfVar24;
        pfStack_464 = *(float **)(iVar13 + 0x1c + (int)pfVar24);
        if (pfStack_514 == (float *)0x0) {
          piVar21[6] = (int)pfStack_2f0;
          *(undefined4 *)((int)pfVar24 + iVar13 + 0x20) = 0;
        }
        else if ((piVar21[3] != 0) || (piVar10 = (int *)FUN_00b44580(auStack_284,1), *piVar10 == 0))
        {
          pfStack_3d8 = (float *)piVar21[3];
          piVar21[3] = *(int *)(*piVar21 + (int)pfStack_3d8 * 0x30);
          pfStack_3e0 = (float *)((int)pfStack_3d8 * 0x30 + *piVar21);
          pfVar16 = (float *)((int)pfStack_514 * 0x30 + *piVar21);
          if (pfVar16[9] != 0.0) {
            fStack_2c0 = (float)apfStack_480[0] + (float)pfStack_470;
            fStack_2bc = (float)pfStack_46c + (float)apfStack_480[1];
            fStack_2b8 = (float)pfStack_468 + (float)apfStack_480[2];
            fStack_2b0 = (float)pfStack_470 - (float)apfStack_480[0];
            fStack_2ac = (float)pfStack_46c - (float)apfStack_480[1];
            fStack_2a8 = (float)pfStack_468 - (float)apfStack_480[2];
            pfStack_39c = apfStack_480[2];
            pfStack_2e8 = apfStack_480[3];
            pfStack_2cc = pfStack_470;
            pfStack_2c4 = pfStack_46c;
            pfStack_2e0 = pfStack_468;
            pfStack_50c = pfStack_464;
            do {
              apfStack_300[2] = (float *)((int)pfVar16[9] * 0x30 + *piVar21);
              apfStack_300[3] = (float *)((int)pfVar16[10] * 0x30 + *piVar21);
              pfStack_3a8 = apfStack_480[0];
              if (*pfVar16 <= (float)apfStack_480[0]) {
                pfStack_3a8 = (float *)*pfVar16;
              }
              *pfVar16 = (float)pfStack_3a8;
              pfStack_3b8 = apfStack_480[1];
              if (pfVar16[1] <= (float)apfStack_480[1]) {
                pfStack_3b8 = (float *)pfVar16[1];
              }
              pfVar16[1] = (float)pfStack_3b8;
              pfStack_3c8 = apfStack_480[2];
              if (pfVar16[2] <= (float)apfStack_480[2]) {
                pfStack_3c8 = (float *)pfVar16[2];
              }
              pfVar16[2] = (float)pfStack_3c8;
              pfStack_3c4 = apfStack_480[3];
              if (pfVar16[3] <= (float)apfStack_480[3]) {
                pfStack_3c4 = (float *)pfVar16[3];
              }
              pfVar16[3] = (float)pfStack_3c4;
              pfStack_3ac = pfStack_470;
              if ((float)pfStack_470 < pfVar16[4]) {
                pfStack_3ac = (float *)pfVar16[4];
              }
              pfVar16[4] = (float)pfStack_3ac;
              pfStack_3bc = pfStack_46c;
              if ((float)pfStack_46c < pfVar16[5]) {
                pfStack_3bc = (float *)pfVar16[5];
              }
              pfVar16[5] = (float)pfStack_3bc;
              pfStack_3c0 = pfStack_468;
              if ((float)pfStack_468 < pfVar16[6]) {
                pfStack_3c0 = (float *)pfVar16[6];
              }
              pfVar16[6] = (float)pfStack_3c0;
              pfStack_3b4 = pfStack_464;
              if ((float)pfStack_464 < pfVar16[7]) {
                pfStack_3b4 = (float *)pfVar16[7];
              }
              pfVar16[7] = (float)pfStack_3b4;
              apfStack_390[0] = (float *)*apfStack_300[2];
              apfStack_390[1] = (float *)apfStack_300[2][1];
              apfStack_390[2] = (float *)apfStack_300[2][2];
              apfStack_390[3] = (float *)apfStack_300[2][3];
              pfStack_380 = (float *)apfStack_300[2][4];
              pfStack_37c = (float *)apfStack_300[2][5];
              pfStack_378 = (float *)apfStack_300[2][6];
              pfStack_370 = (float *)*apfStack_300[3];
              pfStack_374 = (float *)apfStack_300[2][7];
              pfStack_36c = (float *)apfStack_300[3][1];
              pfStack_368 = (float *)apfStack_300[3][2];
              fStack_360 = apfStack_300[3][4];
              pfStack_364 = (float *)apfStack_300[3][3];
              fStack_35c = apfStack_300[3][5];
              fStack_358 = apfStack_300[3][6];
              fStack_354 = apfStack_300[3][7];
              fStack_238 = (float)pfStack_378 + (float)apfStack_390[2];
              fStack_250 = fStack_360 + (float)pfStack_370;
              fStack_24c = (float)pfStack_36c + fStack_35c;
              fVar5 = ((float)apfStack_390[0] + (float)pfStack_380) - fStack_2c0;
              fVar1 = ((float)pfStack_37c + (float)apfStack_390[1]) - fStack_2bc;
              fVar4 = ((float)pfStack_378 + (float)apfStack_390[2]) - fStack_2b8;
              fVar2 = (fStack_360 + (float)pfStack_370) - fStack_2c0;
              fVar6 = ((float)pfStack_36c + fStack_35c) - fStack_2bc;
              fVar3 = ((float)pfStack_368 + fStack_358) - fStack_2b8;
              afStack_350[0] = ((float)pfStack_380 - (float)apfStack_390[0]) + fStack_2b0;
              afStack_350[1] = fStack_2ac + ((float)pfStack_37c - (float)apfStack_390[1]);
              afStack_350[2] = fStack_2a8 + ((float)pfStack_378 - (float)apfStack_390[2]);
              apfStack_410[0] = (float *)((fStack_360 - (float)pfStack_370) + fStack_2b0);
              apfStack_410[1] = (float *)(fStack_2ac + (fStack_35c - (float)pfStack_36c));
              apfStack_410[2] = (float *)(fStack_2a8 + (fStack_358 - (float)pfStack_368));
              pfVar16 = apfStack_300
                        [((fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6) *
                          ((float)apfStack_410[0] + (float)apfStack_410[1] + (float)apfStack_410[2])
                         < (fVar4 * fVar4 + fVar5 * fVar5 + fVar1 * fVar1) *
                           (afStack_350[0] + afStack_350[1] + afStack_350[2])) + 2];
            } while (pfVar16[9] != 0.0);
          }
          if (pfVar16[8] == 0.0) {
            piVar21[6] = (int)pfStack_3d8;
          }
          else {
            *(float **)
             (*piVar21 + 0x24 +
             ((uint)(*(int *)(*piVar21 + 0x28 + (int)pfVar16[8] * 0x30) ==
                    ((int)pfVar16 - *piVar21) / 0x30) + (int)pfVar16[8] * 0xc) * 4) = pfStack_3d8;
            pfVar24 = pfStack_28c;
          }
          pfStack_3e0[8] = pfVar16[8];
          pfStack_3e0[9] = (float)(((int)pfVar16 - *piVar21) / 0x30);
          pfStack_3e0[10] = (float)pfStack_2f0;
          pfVar16[8] = (float)pfStack_3d8;
          *(float **)((int)pfVar24 + *piVar21 + 0x20) = pfStack_3d8;
          apfStack_340[0] = (float *)*pfVar16;
          apfStack_340[1] = (float *)pfVar16[1];
          apfStack_340[2] = (float *)pfVar16[2];
          apfStack_340[3] = (float *)pfVar16[3];
          pfStack_330 = (float *)pfVar16[4];
          pfStack_32c = (float *)pfVar16[5];
          pfStack_328 = (float *)pfVar16[6];
          pfStack_510 = (float *)pfVar16[7];
          pfStack_3b0 = apfStack_480[0];
          if ((float)apfStack_340[0] <= (float)apfStack_480[0]) {
            pfStack_3b0 = apfStack_340[0];
          }
          *pfStack_3e0 = (float)pfStack_3b0;
          pfStack_4f0 = apfStack_480[1];
          if ((float)apfStack_340[1] <= (float)apfStack_480[1]) {
            pfStack_4f0 = apfStack_340[1];
          }
          pfStack_3e0[1] = (float)pfStack_4f0;
          pfStack_494 = apfStack_480[2];
          if ((float)apfStack_340[2] <= (float)apfStack_480[2]) {
            pfStack_494 = apfStack_340[2];
          }
          pfStack_3e0[2] = (float)pfStack_494;
          pfStack_3a0 = apfStack_480[3];
          if ((float)apfStack_340[3] <= (float)apfStack_480[3]) {
            pfStack_3a0 = apfStack_340[3];
          }
          pfStack_3e0[3] = (float)pfStack_3a0;
          pfStack_2ec = pfStack_470;
          if ((float)pfStack_470 < (float)pfStack_330) {
            pfStack_2ec = pfStack_330;
          }
          pfStack_3e0[4] = (float)pfStack_2ec;
          pfStack_2c8 = pfStack_46c;
          if ((float)pfStack_46c < (float)pfStack_32c) {
            pfStack_2c8 = pfStack_32c;
          }
          pfStack_3e0[5] = (float)pfStack_2c8;
          pfStack_2d4 = pfStack_468;
          if ((float)pfStack_468 < (float)pfStack_328) {
            pfStack_2d4 = pfStack_328;
          }
          pfStack_3e0[6] = (float)pfStack_2d4;
          pfStack_514 = pfStack_464;
          pfStack_2e4 = pfStack_464;
          if ((float)pfStack_464 < (float)pfStack_510) {
            pfStack_2e4 = pfStack_510;
          }
          pfStack_3e0[7] = (float)pfStack_2e4;
          pfStack_324 = pfStack_510;
        }
        piVar21[4] = piVar21[4] + 1;
      }
      pfStack_3e8 = (float *)((int)pfStack_3e8 + 1);
    } while ((int)pfStack_3e8 < (int)pfStack_418);
  }
  pfStack_2e8 = (float *)(uStack_2d8 + (int)pfStack_418);
  pfStack_488 = (float *)0x0;
  iStack_280 = (**(code **)(**(int **)(param_2[1] + 4) + 0x20))();
  if (0 < iStack_280) {
    do {
      fStack_358 = 3.40282e+38;
      apfStack_390[0] = DAT_01b057d0;
      pfStack_380 = (float *)-(float)DAT_01b057d0;
      apfStack_390[1] = DAT_01b057d4;
      pfStack_37c = (float *)-(float)DAT_01b057d4;
      pfStack_370 = (float *)0x0;
      pfStack_36c = (float *)0x0;
      pfStack_368 = (float *)((uint)pfStack_368 & 0xffffff00);
      fStack_35c = 0.0;
      apfStack_390[2] = DAT_01b057d8;
      pfStack_378 = (float *)-(float)DAT_01b057d8;
      apfStack_390[3] = DAT_01b057dc;
      pfStack_374 = (float *)-(float)DAT_01b057dc;
      fStack_354 = 1.4013e-45;
      FUN_00da0ae0(pfStack_488,apfStack_390);
      ppfVar23 = apfStack_390;
      ppfVar25 = apfStack_480;
      for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
        *ppfVar25 = *ppfVar23;
        ppfVar23 = ppfVar23 + 1;
        ppfVar25 = ppfVar25 + 1;
      }
      pfStack_39c = (float *)FUN_009ddf50((uint)pfStack_368 & 0xff,0);
      if (((float)pfStack_378 < (float)apfStack_390[2] ||
          (float)pfStack_37c < (float)apfStack_390[1]) ||
          (float)pfStack_380 < (float)apfStack_390[0]) {
        if (0 < (int)pfStack_370) {
          iVar13 = 0;
          pfVar24 = pfStack_370;
          do {
            iVar7 = *(int *)(*(int *)(*(int *)(param_2[1] + 8) + (int)pfStack_488 * 4) + 0x20);
            apfStack_410[0] = *(float **)(iVar7 + iVar13);
            iVar7 = iVar7 + iVar13;
            apfStack_410[1] = *(float **)(iVar7 + 4);
            apfStack_410[2] = *(float **)(iVar7 + 8);
            pfStack_514 = *(float **)(iVar7 + 0xc);
            apfStack_410[3] = pfStack_514;
            pfStack_48c = apfStack_410[0];
            if ((float)apfStack_480[0] <= (float)apfStack_410[0]) {
              pfStack_48c = apfStack_480[0];
            }
            pfStack_484 = apfStack_410[1];
            if ((float)apfStack_480[1] <= (float)apfStack_410[1]) {
              pfStack_484 = apfStack_480[1];
            }
            pfStack_3e4 = apfStack_410[2];
            if ((float)apfStack_480[2] <= (float)apfStack_410[2]) {
              pfStack_3e4 = apfStack_480[2];
            }
            pfStack_3dc = pfStack_514;
            if ((float)apfStack_480[3] <= (float)pfStack_514) {
              pfStack_3dc = apfStack_480[3];
            }
            pfStack_3ec = apfStack_410[0];
            if ((float)apfStack_410[0] < (float)pfStack_470) {
              pfStack_3ec = pfStack_470;
            }
            pfStack_394 = apfStack_410[1];
            if ((float)apfStack_410[1] < (float)pfStack_46c) {
              pfStack_394 = pfStack_46c;
            }
            pfStack_398 = apfStack_410[2];
            if ((float)apfStack_410[2] < (float)pfStack_468) {
              pfStack_398 = pfStack_468;
            }
            pfStack_510 = pfStack_464;
            pfStack_3a4 = pfStack_514;
            if ((float)pfStack_514 < (float)pfStack_464) {
              pfStack_3a4 = pfStack_464;
            }
            iVar13 = iVar13 + 0x10;
            pfVar24 = (float *)((int)pfVar24 + -1);
            apfStack_480[0] = pfStack_48c;
            apfStack_480[1] = pfStack_484;
            apfStack_480[2] = pfStack_3e4;
            apfStack_480[3] = pfStack_3dc;
            pfStack_470 = pfStack_3ec;
            pfStack_46c = pfStack_394;
            pfStack_468 = pfStack_398;
            pfStack_464 = pfStack_3a4;
          } while (pfVar24 != (float *)0x0);
        }
        apfStack_480[0] = (float *)((float)apfStack_480[0] - fStack_2dc);
        apfStack_480[1] = (float *)((float)apfStack_480[1] - fStack_2dc);
        apfStack_480[2] = (float *)((float)apfStack_480[2] - fStack_2dc);
        apfStack_480[3] = (float *)((float)apfStack_480[3] - fStack_2dc);
        pfStack_470 = (float *)((float)pfStack_470 + fStack_2dc);
        pfStack_46c = (float *)((float)pfStack_46c + fStack_2dc);
        pfStack_468 = (float *)((float)pfStack_468 + fStack_2dc);
        pfStack_464 = (float *)(fStack_2dc + (float)pfStack_464);
      }
      piVar21 = (int *)piStack_4dc[(int)pfStack_39c];
      if (piVar21[3] == 0) {
        FUN_00b44580(&pfStack_4f0,1);
      }
      pfStack_3b0 = (float *)piVar21[3];
      pfVar24 = (float *)((int)pfStack_3b0 * 0x30);
      iVar13 = *piVar21;
      piVar21[3] = *(int *)(iVar13 + (int)pfVar24);
      *(float **)((int)pfVar24 + iVar13) = apfStack_480[0];
      *(int *)((int)pfVar24 + iVar13 + 0x28) = (int)pfStack_488 + (int)pfStack_2e8;
      *(float **)((int)pfVar24 + iVar13 + 4) = apfStack_480[1];
      *(float **)((int)pfVar24 + iVar13 + 8) = apfStack_480[2];
      *(float **)((int)pfVar24 + iVar13 + 0xc) = apfStack_480[3];
      *(undefined4 *)((int)pfVar24 + iVar13 + 0x24) = 0;
      *(float **)((int)pfVar24 + iVar13 + 0x10) = pfStack_470;
      *(float **)((int)pfVar24 + iVar13 + 0x14) = pfStack_46c;
      *(float **)((int)pfVar24 + iVar13 + 0x18) = pfStack_468;
      *(float **)((int)pfVar24 + iVar13 + 0x1c) = pfStack_464;
      iVar13 = *piVar21;
      pfStack_514 = (float *)piVar21[6];
      pfStack_320 = *(float **)((int)pfVar24 + iVar13);
      pfStack_31c = *(float **)((int)pfVar24 + iVar13 + 4);
      pfStack_318 = *(float **)((int)pfVar24 + iVar13 + 8);
      pfStack_314 = *(float **)((int)pfVar24 + iVar13 + 0xc);
      pfStack_310 = *(float **)((int)pfVar24 + iVar13 + 0x10);
      pfStack_30c = *(float **)((int)pfVar24 + iVar13 + 0x14);
      pfStack_308 = *(float **)((int)pfVar24 + iVar13 + 0x18);
      pfStack_3cc = pfVar24;
      pfStack_304 = *(float **)((int)pfVar24 + iVar13 + 0x1c);
      if (pfStack_514 == (float *)0x0) {
        piVar21[6] = (int)pfStack_3b0;
        *(undefined4 *)((int)pfVar24 + iVar13 + 0x20) = 0;
      }
      else if ((piVar21[3] != 0) || (piVar10 = (int *)FUN_00b44580(&pfStack_494,1), *piVar10 == 0))
      {
        pfStack_490 = (float *)piVar21[3];
        piVar21[3] = *(int *)(*piVar21 + (int)pfStack_490 * 0x30);
        pfStack_414 = (float *)((int)pfStack_490 * 0x30 + *piVar21);
        pfVar16 = (float *)((int)pfStack_514 * 0x30 + *piVar21);
        if (pfVar16[9] != 0.0) {
          fStack_2c0 = (float)pfStack_310 + (float)pfStack_320;
          fStack_2bc = (float)pfStack_30c + (float)pfStack_31c;
          fStack_2b8 = (float)pfStack_308 + (float)pfStack_318;
          fStack_2b0 = (float)pfStack_310 - (float)pfStack_320;
          fStack_2ac = (float)pfStack_30c - (float)pfStack_31c;
          fStack_2a8 = (float)pfStack_308 - (float)pfStack_318;
          pfStack_39c = pfStack_318;
          pfStack_2cc = pfStack_314;
          pfStack_2c4 = pfStack_310;
          pfStack_2e0 = pfStack_30c;
          pfStack_50c = pfStack_308;
          pfStack_28c = pfStack_304;
          do {
            apfStack_300[2] = (float *)((int)pfVar16[9] * 0x30 + *piVar21);
            apfStack_300[3] = (float *)((int)pfVar16[10] * 0x30 + *piVar21);
            pfStack_3f4 = pfStack_320;
            if (*pfVar16 <= (float)pfStack_320) {
              pfStack_3f4 = (float *)*pfVar16;
            }
            *pfVar16 = (float)pfStack_3f4;
            pfStack_3f0 = pfStack_31c;
            if (pfVar16[1] <= (float)pfStack_31c) {
              pfStack_3f0 = (float *)pfVar16[1];
            }
            pfVar16[1] = (float)pfStack_3f0;
            pfStack_3f8 = pfStack_318;
            if (pfVar16[2] <= (float)pfStack_318) {
              pfStack_3f8 = (float *)pfVar16[2];
            }
            pfVar16[2] = (float)pfStack_3f8;
            pfStack_3d4 = pfStack_314;
            if (pfVar16[3] <= (float)pfStack_314) {
              pfStack_3d4 = (float *)pfVar16[3];
            }
            pfVar16[3] = (float)pfStack_3d4;
            pfStack_3d0 = pfStack_310;
            if ((float)pfStack_310 < pfVar16[4]) {
              pfStack_3d0 = (float *)pfVar16[4];
            }
            pfVar16[4] = (float)pfStack_3d0;
            pfStack_3d8 = pfStack_30c;
            if ((float)pfStack_30c < pfVar16[5]) {
              pfStack_3d8 = (float *)pfVar16[5];
            }
            pfVar16[5] = (float)pfStack_3d8;
            pfStack_3e0 = pfStack_308;
            if ((float)pfStack_308 < pfVar16[6]) {
              pfStack_3e0 = (float *)pfVar16[6];
            }
            pfVar16[6] = (float)pfStack_3e0;
            pfStack_3e8 = pfStack_304;
            if ((float)pfStack_304 < pfVar16[7]) {
              pfStack_3e8 = (float *)pfVar16[7];
            }
            pfVar16[7] = (float)pfStack_3e8;
            pfStack_460 = (float *)*apfStack_300[2];
            pfStack_45c = (float *)apfStack_300[2][1];
            pfStack_458 = (float *)apfStack_300[2][2];
            pfStack_454 = (float *)apfStack_300[2][3];
            pfStack_450 = (float *)apfStack_300[2][4];
            pfStack_44c = (float *)apfStack_300[2][5];
            pfStack_448 = (float *)apfStack_300[2][6];
            pfStack_440 = (float *)*apfStack_300[3];
            pfStack_444 = (float *)apfStack_300[2][7];
            pfStack_43c = (float *)apfStack_300[3][1];
            pfStack_438 = (float *)apfStack_300[3][2];
            pfStack_430 = (float *)apfStack_300[3][4];
            pfStack_434 = (float *)apfStack_300[3][3];
            pfStack_42c = (float *)apfStack_300[3][5];
            pfStack_428 = (float *)apfStack_300[3][6];
            pfStack_424 = (float *)apfStack_300[3][7];
            fStack_238 = (float)pfStack_448 + (float)pfStack_458;
            fStack_250 = (float)pfStack_440 + (float)pfStack_430;
            fStack_24c = (float)pfStack_43c + (float)pfStack_42c;
            fVar5 = ((float)pfStack_450 + (float)pfStack_460) - fStack_2c0;
            fVar1 = ((float)pfStack_44c + (float)pfStack_45c) - fStack_2bc;
            fVar4 = ((float)pfStack_448 + (float)pfStack_458) - fStack_2b8;
            fVar2 = ((float)pfStack_440 + (float)pfStack_430) - fStack_2c0;
            fVar6 = ((float)pfStack_43c + (float)pfStack_42c) - fStack_2bc;
            fVar3 = ((float)pfStack_438 + (float)pfStack_428) - fStack_2b8;
            apfStack_2a0[0] = (float *)(fStack_2b0 + ((float)pfStack_450 - (float)pfStack_460));
            apfStack_2a0[1] = (float *)(fStack_2ac + ((float)pfStack_44c - (float)pfStack_45c));
            apfStack_2a0[2] = (float *)(fStack_2a8 + ((float)pfStack_448 - (float)pfStack_458));
            afStack_350[0] = fStack_2b0 + ((float)pfStack_430 - (float)pfStack_440);
            afStack_350[1] = fStack_2ac + ((float)pfStack_42c - (float)pfStack_43c);
            afStack_350[2] = fStack_2a8 + ((float)pfStack_428 - (float)pfStack_438);
            pfVar16 = apfStack_300
                      [((fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6) *
                        (afStack_350[0] + afStack_350[1] + afStack_350[2]) <
                       (fVar4 * fVar4 + fVar5 * fVar5 + fVar1 * fVar1) *
                       ((float)apfStack_2a0[0] + (float)apfStack_2a0[1] + (float)apfStack_2a0[2])) +
                       2];
          } while (pfVar16[9] != 0.0);
          pfVar24 = pfStack_3cc;
        }
        if (pfVar16[8] == 0.0) {
          piVar21[6] = (int)pfStack_490;
        }
        else {
          *(float **)
           (*piVar21 + 0x24 +
           ((uint)(*(int *)(*piVar21 + 0x28 + (int)pfVar16[8] * 0x30) ==
                  ((int)pfVar16 - *piVar21) / 0x30) + (int)pfVar16[8] * 0xc) * 4) = pfStack_490;
          pfVar24 = pfStack_3cc;
        }
        pfStack_414[8] = pfVar16[8];
        pfStack_414[9] = (float)(((int)pfVar16 - *piVar21) / 0x30);
        pfStack_414[10] = (float)pfStack_3b0;
        pfVar16[8] = (float)pfStack_490;
        *(float **)((int)pfVar24 + *piVar21 + 0x20) = pfStack_490;
        apfStack_340[0] = (float *)*pfVar16;
        apfStack_340[1] = (float *)pfVar16[1];
        apfStack_340[2] = (float *)pfVar16[2];
        apfStack_340[3] = (float *)pfVar16[3];
        pfStack_330 = (float *)pfVar16[4];
        pfStack_32c = (float *)pfVar16[5];
        pfStack_328 = (float *)pfVar16[6];
        pfStack_510 = (float *)pfVar16[7];
        pfStack_3a8 = pfStack_320;
        if ((float)apfStack_340[0] <= (float)pfStack_320) {
          pfStack_3a8 = apfStack_340[0];
        }
        *pfStack_414 = (float)pfStack_3a8;
        pfStack_3b8 = pfStack_31c;
        if ((float)apfStack_340[1] <= (float)pfStack_31c) {
          pfStack_3b8 = apfStack_340[1];
        }
        pfStack_414[1] = (float)pfStack_3b8;
        pfStack_3c8 = pfStack_318;
        if ((float)apfStack_340[2] <= (float)pfStack_318) {
          pfStack_3c8 = apfStack_340[2];
        }
        pfStack_414[2] = (float)pfStack_3c8;
        pfStack_3c4 = pfStack_314;
        if ((float)apfStack_340[3] <= (float)pfStack_314) {
          pfStack_3c4 = apfStack_340[3];
        }
        pfStack_414[3] = (float)pfStack_3c4;
        pfStack_3ac = pfStack_310;
        if ((float)pfStack_310 < (float)pfStack_330) {
          pfStack_3ac = pfStack_330;
        }
        pfStack_414[4] = (float)pfStack_3ac;
        pfStack_3bc = pfStack_30c;
        if ((float)pfStack_30c < (float)pfStack_32c) {
          pfStack_3bc = pfStack_32c;
        }
        pfStack_414[5] = (float)pfStack_3bc;
        pfStack_3c0 = pfStack_308;
        if ((float)pfStack_308 < (float)pfStack_328) {
          pfStack_3c0 = pfStack_328;
        }
        pfStack_414[6] = (float)pfStack_3c0;
        pfStack_514 = pfStack_304;
        pfStack_3b4 = pfStack_304;
        if ((float)pfStack_304 < (float)pfStack_510) {
          pfStack_3b4 = pfStack_510;
        }
        pfStack_414[7] = (float)pfStack_3b4;
        pfStack_324 = pfStack_510;
      }
      piVar21[4] = piVar21[4] + 1;
      pfStack_488 = (float *)((int)pfStack_488 + 1);
    } while ((int)pfStack_488 < iStack_280);
  }
  piVar21 = (int *)*piStack_4dc;
  pfStack_488 = (float *)piVar21;
  if (*param_1 == '\0') {
    FUN_00b4c200(&pfStack_514,piVar21[6],1,0x20,0x10);
  }
  else {
    FUN_00da6380(0x20,0x80,1);
  }
  if (0 < *(int *)(param_1 + 8)) {
    iVar13 = piVar21[6];
    pfStack_494 = (float *)0x0;
    if (iVar13 != 0) {
      iVar7 = (int)*pfStack_488;
      pfVar24 = (float *)0x0;
      iVar17 = iVar13 * 0x30;
      pfStack_48c = (float *)0x0;
      if (*(int *)(iVar17 + 0x20 + iVar7) != 0) {
        iVar19 = iVar17;
        do {
          iVar19 = *(int *)(iVar19 + 0x20 + iVar7) * 0x30;
          pfVar24 = (float *)((int)pfVar24 + 1);
        } while (*(int *)(iVar19 + 0x20 + iVar7) != 0);
        pfStack_48c = pfVar24;
      }
      if (*(int *)(iVar17 + 0x24 + iVar7) == 0) {
        iVar19 = 0;
        iVar13 = *(int *)(iVar7 + 0x20 + iVar17);
        while (iVar13 != 0) {
          iVar17 = *(int *)(iVar7 + 0x20 + iVar17) * 0x30;
          iVar19 = iVar19 + 1;
          iVar13 = *(int *)(iVar7 + 0x20 + iVar17);
        }
        if (-1 < iVar19 - (int)pfStack_48c) {
          pfStack_494 = (float *)(iVar19 - (int)pfStack_48c);
        }
      }
      else {
        iVar17 = *(int *)(iVar17 + 0x24 + iVar7);
        while (iVar17 != 0) {
          iVar19 = iVar17 * 0x30;
          if (*(int *)(iVar19 + 0x24 + iVar7) == 0) {
            iVar20 = 0;
            if (*(int *)(iVar19 + 0x20 + iVar7) != 0) {
              iVar18 = iVar19;
              do {
                iVar18 = *(int *)(iVar18 + 0x20 + iVar7) * 0x30;
                iVar20 = iVar20 + 1;
              } while (*(int *)(iVar18 + 0x20 + iVar7) != 0);
            }
            if ((int)pfStack_494 <= iVar20 - (int)pfStack_48c) {
              pfStack_494 = (float *)(iVar20 - (int)pfStack_48c);
            }
            if (*(int *)(iVar19 + 0x24 + iVar7) != 0) goto LAB_00daab70;
            iVar19 = *(int *)(iVar19 + 0x20 + iVar7);
            iVar20 = iVar17;
            if (iVar19 != iVar13) {
              do {
                iVar18 = iVar19;
                iVar19 = iVar18;
                iVar20 = iVar17;
                if (*(int *)(iVar7 + 0x28 + iVar18 * 0x30) != iVar17) break;
                iVar19 = *(int *)(iVar7 + 0x20 + iVar18 * 0x30);
                iVar20 = iVar18;
                iVar17 = iVar18;
              } while (iVar19 != iVar13);
            }
            if (iVar19 == 0) {
              iVar17 = iVar20;
            }
            else {
              iVar17 = *(int *)(iVar7 + 0x28 + iVar19 * 0x30);
            }
            if ((iVar19 == iVar13) && (iVar17 == iVar20)) {
              iVar17 = 0;
            }
          }
          else {
LAB_00daab70:
            iVar17 = *(int *)(iVar19 + 0x24 + iVar7);
          }
        }
      }
    }
    do {
      pfVar24 = pfStack_488;
      pfStack_484 = pfStack_494;
      FUN_00da2790(*(undefined4 *)(param_1 + 8),0);
      iVar13 = (int)pfVar24[6];
      pfStack_494 = (float *)0x0;
      if (iVar13 != 0) {
        iVar7 = (int)*pfStack_488;
        pfVar24 = (float *)0x0;
        iVar17 = iVar13 * 0x30;
        pfStack_48c = (float *)0x0;
        if (*(int *)(iVar7 + 0x20 + iVar17) != 0) {
          iVar19 = iVar17;
          do {
            iVar19 = *(int *)(iVar7 + 0x20 + iVar19) * 0x30;
            pfVar24 = (float *)((int)pfVar24 + 1);
          } while (*(int *)(iVar7 + 0x20 + iVar19) != 0);
          pfStack_48c = pfVar24;
        }
        if (*(int *)(iVar7 + 0x24 + iVar17) == 0) {
          iVar19 = 0;
          iVar13 = *(int *)(iVar7 + 0x20 + iVar17);
          while (iVar13 != 0) {
            iVar17 = *(int *)(iVar7 + 0x20 + iVar17) * 0x30;
            iVar19 = iVar19 + 1;
            iVar13 = *(int *)(iVar7 + 0x20 + iVar17);
          }
          if (-1 < iVar19 - (int)pfStack_48c) {
            pfStack_494 = (float *)(iVar19 - (int)pfStack_48c);
          }
        }
        else {
          iVar17 = *(int *)(iVar7 + 0x24 + iVar17);
          while (iVar17 != 0) {
            iVar19 = iVar17 * 0x30;
            if (*(int *)(iVar7 + 0x24 + iVar19) == 0) {
              iVar20 = 0;
              if (*(int *)(iVar7 + 0x20 + iVar19) != 0) {
                iVar18 = iVar19;
                do {
                  iVar18 = *(int *)(iVar7 + 0x20 + iVar18) * 0x30;
                  iVar20 = iVar20 + 1;
                } while (*(int *)(iVar7 + 0x20 + iVar18) != 0);
              }
              if ((int)pfStack_494 <= iVar20 - (int)pfStack_48c) {
                pfStack_494 = (float *)(iVar20 - (int)pfStack_48c);
              }
              if (*(int *)(iVar7 + 0x24 + iVar19) != 0) goto LAB_00daacc0;
              iVar19 = *(int *)(iVar7 + 0x20 + iVar19);
              iVar20 = iVar17;
              if (iVar19 != iVar13) {
                do {
                  iVar18 = iVar19;
                  iVar19 = iVar18;
                  iVar20 = iVar17;
                  if (*(int *)(iVar7 + 0x28 + iVar18 * 0x30) != iVar17) break;
                  iVar19 = *(int *)(iVar7 + 0x20 + iVar18 * 0x30);
                  iVar20 = iVar18;
                  iVar17 = iVar18;
                } while (iVar19 != iVar13);
              }
              if (iVar19 == 0) {
                iVar17 = iVar20;
              }
              else {
                iVar17 = *(int *)(iVar7 + 0x28 + iVar19 * 0x30);
              }
              if ((iVar19 == iVar13) && (iVar17 == iVar20)) {
                iVar17 = 0;
              }
            }
            else {
LAB_00daacc0:
              iVar17 = *(int *)(iVar7 + 0x24 + iVar19);
            }
          }
        }
      }
    } while ((int)pfStack_494 < (int)pfStack_484);
    FUN_00b4b660();
  }
  iVar13 = param_6[6];
  pfStack_494 = (float *)0x0;
  if (iVar13 != 0) {
    iVar7 = *param_6;
    iVar17 = *(int *)(iVar7 + 0x24 + iVar13 * 0x30);
    if (iVar17 == 0) {
      pfStack_494 = (float *)0x1;
    }
    else {
      do {
        iVar20 = iVar7 + iVar17 * 0x30;
        iVar19 = *(int *)(iVar20 + 0x24);
        pfStack_494 = (float *)((int)pfStack_494 + (uint)(iVar19 == 0));
        if (iVar19 == 0) {
          iVar7 = *param_6;
          iVar20 = *(int *)(iVar20 + 0x20);
          iVar19 = iVar17;
          while ((iVar18 = iVar20, iVar18 != iVar13 &&
                 (*(int *)(iVar7 + 0x28 + iVar18 * 0x30) == iVar19))) {
            iVar20 = *(int *)(iVar7 + 0x20 + iVar18 * 0x30);
            iVar19 = iVar18;
          }
          if (iVar18 == 0) {
            iVar17 = iVar19;
          }
          else {
            iVar17 = *(int *)(iVar7 + 0x28 + iVar18 * 0x30);
          }
          if ((iVar18 == iVar13) && (iVar17 == iVar19)) {
            iVar17 = 0;
          }
        }
        else {
          iVar7 = *param_6;
          iVar17 = iVar19;
        }
      } while (iVar17 != 0);
    }
  }
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    FUN_009afc20(&PTR_vftable_01b05524,param_5,0x10);
  }
  pfVar24 = pfStack_4cc;
  piVar21 = piStack_4d0;
  piVar10 = (int *)(param_5[1] * 0x10 + *param_5);
  if (piVar10 != (int *)0x0) {
    *piVar10 = iVar13;
    piVar10[1] = 0;
    piVar10[2] = (int)pfStack_494;
    piVar10[3] = -1;
  }
  param_5[1] = param_5[1] + 1;
  if (param_6[4] == 0) {
    if (piStack_4d0 == piStack_4dc) {
      iStack_4d8 = 0;
    }
    pvVar8 = TlsGetValue(DAT_022a13a8);
    uVar15 = (int)pfVar24 * 4 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
        (uVar15 + (int)piVar21 != *(int *)((int)pvVar8 + 0xc))) ||
       (*(int **)((int)pvVar8 + 0x14) == piVar21)) {
      FUN_009bc380(piVar21,uVar15);
    }
    else {
      *(int **)((int)pvVar8 + 0xc) = piVar21;
    }
    iStack_4d8 = 0;
    if (-1 < iStack_4d4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_4dc,iStack_4d4 * 4);
    }
    piStack_4dc = (int *)0x0;
    iStack_4d4 = 0x80000000;
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009de110(&PTR_vftable_01b05524);
    FUN_009acc20();
    return 0;
  }
  if (param_6[6] == 0) {
    apfStack_340[0] = DAT_01b057d0;
    pfStack_330 = (float *)-(float)DAT_01b057d0;
    apfStack_340[1] = DAT_01b057d4;
    apfStack_340[2] = DAT_01b057d8;
    apfStack_340[3] = DAT_01b057dc;
    pfStack_32c = (float *)-(float)DAT_01b057d4;
    pfStack_328 = (float *)-(float)DAT_01b057d8;
    pfStack_324 = (float *)-(float)DAT_01b057dc;
  }
  else {
    FUN_009f36e0(param_6[6] * 0x30 + *param_6);
  }
  ppfVar23 = apfStack_340;
  puVar14 = auStack_230;
  for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar14 = *ppfVar23;
    ppfVar23 = ppfVar23 + 1;
    puVar14 = puVar14 + 1;
  }
  FUN_009f36e0(auStack_230);
  pfVar24 = pfStack_4cc;
  piVar21 = piStack_4d0;
  if (piStack_4d0 == piStack_4dc) {
    iStack_4d8 = 0;
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  uVar15 = (int)pfVar24 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar8 + 8) < (int)uVar15) ||
      (uVar15 + (int)piVar21 != *(int *)((int)pvVar8 + 0xc))) ||
     (*(int **)((int)pvVar8 + 0x14) == piVar21)) {
    FUN_009bc380(piVar21,uVar15);
  }
  else {
    *(int **)((int)pvVar8 + 0xc) = piVar21;
  }
  iStack_4d8 = 0;
  if (-1 < iStack_4d4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piStack_4dc,iStack_4d4 * 4);
  }
  piStack_4dc = (int *)0x0;
  iStack_4d4 = 0x80000000;
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009de110(&PTR_vftable_01b05524);
  FUN_009acc20();
  return 1;
}

