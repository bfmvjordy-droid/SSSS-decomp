// rea decompile_all
// name: FUN_00b094b0
// address: 0xb094b0
// body: available
// range: 0xb094b0-0xb0b64c inclusive
// range: 0xb0b650-0xb0c5a6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb09536 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb0953e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b0a85f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00b094b0(float *param_1,int *param_2)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  LPVOID pvVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined4 uVar17;
  byte bVar18;
  byte bVar19;
  int in_ECX;
  uint extraout_ECX;
  byte bVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  float **ppfVar24;
  float *pfVar25;
  float10 fVar26;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar27;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar28;
  float10 extraout_ST1;
  float10 fVar29;
  float10 extraout_ST1_00;
  float10 fVar30;
  undefined8 uVar31;
  longlong lVar32;
  char *pcVar33;
  undefined4 local_5b8;
  undefined1 local_5b4 [4];
  float *local_5b0;
  float *local_5ac;
  float *pfStack_5a8;
  float *local_5a4;
  float *local_5a0;
  int local_59c;
  float *local_598;
  float *local_594;
  float *local_590;
  float *local_58c;
  float *local_588;
  float *pfStack_584;
  uint uStack_580;
  float *local_564;
  float *local_560;
  float *local_55c;
  float *local_558;
  undefined4 local_554;
  float *local_550;
  float *local_54c;
  float *local_548;
  float *local_544;
  float *local_534;
  float *local_530;
  float local_52c;
  float local_528;
  float local_524;
  char local_511;
  float *local_510;
  float *local_50c;
  float *local_508;
  float *local_504;
  float local_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float *local_4d4;
  float *local_4d0;
  uint local_4cc;
  uint local_4c8;
  float *local_4c4;
  uint local_4c0;
  float local_4bc;
  float *local_4b8;
  float *local_4b4;
  float *local_4b0;
  float *local_4ac;
  float *local_4a8;
  float *local_4a4;
  float *local_4a0;
  float *local_49c;
  float *local_498;
  float *local_494;
  float *local_490;
  float *local_48c;
  float *local_488;
  float *local_484;
  float local_480;
  float *local_47c;
  float *local_478;
  float local_474;
  float *local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float fStack_458;
  float fStack_454;
  float local_450;
  float local_44c;
  float local_448;
  float *pfStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  float local_404;
  float local_400;
  float *local_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e0;
  float local_3d8;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float *local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_340;
  float local_33c;
  float local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_320;
  float local_31c;
  float local_318;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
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
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  undefined1 local_210 [524];
  
  iVar7 = *(int *)(in_ECX + 8);
  if (*(char *)(iVar7 + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar9 = *(undefined4 *)(iVar7 + 0x1a0);
    pcVar33 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar9);
    FUN_009b7f80(pcVar33);
    iVar7 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    fVar26 = (float10)(*pcVar1)();
    return fVar26;
  }
  if (*(char *)(*(int *)(in_ECX + 8) + 0x1a4) == '\0') {
    pfVar8 = (float *)FUN_00b03ea0();
  }
  else {
    pfVar8 = (float *)FUN_00b03060();
  }
  local_530 = (float *)*pfVar8;
  local_52c = pfVar8[1];
  local_534 = (float *)param_2[1];
  local_528 = pfVar8[2];
  local_524 = pfVar8[3];
  local_4b8 = (float *)0x0;
  local_564 = param_1;
  local_5a4 = (float *)0x0;
  local_5a0 = (float *)0x0;
  local_59c = -0x80000000;
  FUN_00b07e50(1,&local_5a4);
  FUN_00e77df0(local_5a4,local_5a0,&local_500);
  iVar7 = *param_2;
  if (iVar7 == 0) {
    fVar26 = (float10)0;
    fVar29 = (float10)local_528;
    if ((float10)(float)param_1 < fVar26) {
      iVar7 = FUN_00b03240();
      while (iVar7 != 0) {
        uVar31 = FUN_00b02d40(iVar7);
        pfVar8 = (float *)uVar31;
        fVar27 = ((float10)*pfVar8 - extraout_ST0_03) * ((float10)*pfVar8 - extraout_ST0_03) +
                 ((float10)pfVar8[1] - extraout_ST1_00) * ((float10)pfVar8[1] - extraout_ST1_00) +
                 ((float10)pfVar8[2] - fVar29) * ((float10)pfVar8[2] - fVar29);
        if ((NAN(fVar27) || NAN(fVar26)) || fVar27 < fVar26 == (fVar27 == fVar26)) {
          fVar27 = SQRT(fVar27);
        }
        else {
          fVar27 = fVar26;
        }
        if (fVar27 < -(float10)(float)local_564) {
          local_564 = (float *)(float)-fVar27;
        }
        iVar7 = FUN_00b03250((int)((ulonglong)uVar31 >> 0x20));
      }
    }
    pfVar8 = (float *)0x0;
    local_560 = (float *)0x0;
    local_55c = (float *)0x0;
    local_558 = (float *)0x80000000;
    iVar7 = FUN_00b03230();
    if (iVar7 < 1) {
      local_5b8 = 0;
    }
    else {
      FUN_009afb80(&local_5b8,&PTR_vftable_01b05524,&local_560,iVar7,0x10);
      pfVar8 = local_558;
    }
    local_508 = (float *)FUN_00b03240();
    if (local_508 != (float *)0x0) {
      while( true ) {
        uVar31 = FUN_00b02d40(local_508);
        pfVar14 = (float *)((ulonglong)uVar31 >> 0x20);
        pfVar25 = (float *)uVar31;
        fVar29 = (float10)*pfVar25 - (float10)(float)local_530;
        fVar27 = (float10)pfVar25[1] - (float10)local_52c;
        fVar30 = (float10)pfVar25[2] - (float10)local_528;
        fVar26 = fVar30 * fVar30 + fVar27 * fVar27 + fVar29 * fVar29;
        if ((NAN(fVar26) || NAN(extraout_ST0_04)) ||
            fVar26 < extraout_ST0_04 == (fVar26 == extraout_ST0_04)) {
          fVar26 = SQRT(fVar26);
        }
        else {
          fVar26 = extraout_ST0_04;
        }
        if (fVar26 <= (float10)(float)local_534) {
          if (pfVar14 == (float *)((uint)pfVar8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_560,0x10);
            pfVar14 = local_55c;
          }
          pfVar8 = local_560 + (int)pfVar14 * 4;
          *pfVar8 = *pfVar25;
          pfVar8[1] = pfVar25[1];
          pfVar8[2] = pfVar25[2];
          pfVar8[3] = pfVar25[3];
        }
        else {
          fVar28 = (float10)(float)local_564 + fVar26;
          if (fVar28 < (float10)(float)local_534) {
            fVar28 = (float10)(float)local_534;
          }
          fVar28 = fVar28 / fVar26;
          local_4b0 = (float *)(float)(fVar28 * fVar29 + (float10)(float)local_530);
          local_4ac = (float *)(float)(fVar28 * fVar27 + (float10)local_52c);
          local_4a8 = (float *)(float)(fVar28 * fVar30 + (float10)local_528);
          local_4a4 = (float *)(float)(fVar28 * ((float10)pfVar25[3] - (float10)local_524) +
                                      (float10)local_524);
          if (pfVar14 == (float *)((uint)pfVar8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_560,0x10);
            pfVar14 = local_55c;
          }
          pfVar8 = local_560 + (int)pfVar14 * 4;
          *pfVar8 = (float)local_4b0;
          pfVar8[1] = (float)local_4ac;
          pfVar8[2] = (float)local_4a8;
          pfVar8[3] = (float)local_4a4;
        }
        local_55c = (float *)((int)local_55c + 1);
        local_508 = (float *)FUN_00b03250(local_508);
        if (local_508 == (float *)0x0) break;
        pfVar8 = local_558;
      }
    }
    uVar31 = FUN_00b02c50();
    local_52c = (float)((ulonglong)uVar31 >> 0x20);
    local_528 = 2.24208e-44;
    if ((int)uVar31 == 2) {
      local_530 = local_560;
      uVar9 = FUN_00b02c40();
      uVar17 = FUN_00b02c90(uVar9);
      FUN_00b05ec0(&local_530,uVar17,uVar9);
    }
    else {
      local_530 = local_560;
      uVar9 = FUN_00b02c40();
      FUN_00b05db0(&local_530,uVar9);
    }
    local_55c = (float *)0x0;
    if (-1 < (int)local_558) {
      pfVar8 = local_558;
      pfVar14 = local_560;
      goto LAB_00b0c01e;
    }
  }
  else {
    if (iVar7 != 1) {
      if (iVar7 != 2) goto LAB_00b0c037;
      local_4b8 = local_534;
      local_598 = DAT_01b055f0;
      if ((float)param_2[2] < (float)DAT_01b055f0) {
        local_598 = (float *)param_2[2];
      }
      local_5b0 = DAT_01b055e0;
      local_508 = local_598;
      if ((float)local_598 < (float)DAT_01b055e0) {
        local_508 = DAT_01b055e0;
      }
      local_50c = DAT_01b057d0;
      if ((float)param_1 < 0.0) {
        iVar23 = 0;
        iVar7 = FUN_00b030f0();
        if (0 < iVar7) {
          do {
            uVar9 = FUN_00b03190(iVar23);
            pfVar8 = (float *)FUN_00b07940(local_5b4,uVar9);
            local_5b0 = (float *)-*pfVar8;
            local_598 = local_5b0;
            if ((float)local_50c <= (float)local_5b0) {
              local_598 = local_50c;
            }
            iVar23 = iVar23 + 1;
            local_50c = local_598;
          } while (iVar23 < iVar7);
        }
        local_50c = (float *)((float)local_50c * _DAT_01b05700);
      }
      local_478 = (float *)-(float)local_50c;
      local_598 = (float *)(uint)((float)param_1 < (float)local_478);
      local_510 = (float *)(uint)(0.0 < (float)local_508);
      if ((local_598 != (float *)0x0) || (local_510 != (float *)0x0)) {
        local_4b0 = DAT_01b057d0;
        local_4ac = DAT_01b057d0;
        local_4a8 = DAT_01b057d0;
        local_4a4 = DAT_01b057d0;
        uVar10 = FUN_00b03230();
        local_4d0 = (float *)0x0;
        local_4cc = 0;
        local_4c8 = 0x80000000;
        local_4c0 = uVar10;
        if (uVar10 == 0) {
          local_4c4 = (float *)0x0;
        }
        else {
          pvVar11 = TlsGetValue(DAT_022a13a8);
          local_4c4 = *(float **)((int)pvVar11 + 0xc);
          uVar21 = uVar10 * 0x18 + 0x7f & 0xffffff80;
          if ((*(int *)((int)pvVar11 + 8) < (int)uVar21) ||
             (*(uint *)((int)pvVar11 + 0x10) < uVar21 + (int)local_4c4)) {
            local_4c4 = (float *)FUN_009bc150(uVar21);
          }
          else {
            *(uint *)((int)pvVar11 + 0xc) = uVar21 + (int)local_4c4;
          }
        }
        local_4c8 = uVar10 | 0x80000000;
        local_4d0 = local_4c4;
        if ((int)(uVar10 & 0x3fffffff) < (int)uVar10) {
          uVar21 = (uVar10 & 0x3fffffff) * 2;
          if ((int)uVar21 <= (int)uVar10) {
            uVar21 = uVar10;
          }
          FUN_009afb80(&local_5ac,&PTR_vftable_01b05524,&local_4d0,uVar21,0x18);
        }
        iVar7 = uVar10 - local_4cc;
        pfVar8 = local_4d0 + local_4cc * 6;
        if (0 < iVar7) {
          do {
            if (pfVar8 != (float *)0x0) {
              *pfVar8 = 0.0;
              pfVar8[4] = (float)DAT_01b055e0;
            }
            pfVar8 = pfVar8 + 6;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        local_504 = (float *)ABS((float)param_1);
        local_4cc = uVar10;
        local_4bc = (float)FUN_00b03270();
        fVar29 = extraout_ST0;
        fVar26 = extraout_ST1;
        if (local_4bc != 0.0) {
          do {
            fVar13 = local_4bc;
            local_560 = (float *)(float)fVar26;
            local_55c = (float *)(float)fVar26;
            local_558 = (float *)(float)fVar26;
            local_594 = local_4d0;
            FUN_00b02d40(*(undefined4 *)((int)local_4bc + 8));
            uVar31 = FUN_00b02d40(*(undefined4 *)((int)fVar13 + 0xc));
            pfVar14 = (float *)((ulonglong)uVar31 >> 0x20);
            pfVar8 = (float *)uVar31;
            local_330 = *pfVar8 - *pfVar14;
            local_32c = pfVar8[1] - pfVar14[1];
            local_328 = pfVar8[2] - pfVar14[2];
            local_5b0 = *(float **)((int)fVar13 + 0x14);
            fVar12 = (float)FUN_00b02df0(fVar13);
            iVar7 = *(int *)(*(int *)((int)fVar13 + 8) + 0x34);
            fVar13 = (float)FUN_00b02df0((uint)local_5b0 & 0xfffffffc);
            if (fVar13 != fVar12) {
              local_560 = DAT_01b055f0;
            }
            pfVar8 = local_594 + iVar7 * 6;
            fVar13 = *pfVar8;
            if (fVar13 == 0.0) {
LAB_00b09cdd:
              pfVar8[(int)fVar13 + 1] = fVar12;
              *pfVar8 = (float)((int)*pfVar8 + 1);
            }
            else if (fVar13 == 1.4013e-45) {
              if (pfVar8[1] != fVar12) goto LAB_00b09cdd;
            }
            else if (fVar13 == 2.8026e-45) {
              if ((pfVar8[1] != fVar12) && (pfVar8[2] != fVar12)) {
                pfVar8[3] = fVar12;
                *pfVar8 = (float)((int)*pfVar8 + 1);
                pfVar14 = (float *)FUN_00b03190(pfVar8[2]);
                pfVar25 = (float *)FUN_00b03190(pfVar8[1]);
                local_260 = pfVar25[1] * pfVar14[2] - pfVar14[1] * pfVar25[2];
                local_25c = *pfVar14 * pfVar25[2] - *pfVar25 * pfVar14[2];
                local_258 = *pfVar25 * pfVar14[1] - *pfVar14 * pfVar25[1];
                pfVar14 = (float *)FUN_00b03190(pfVar8[3]);
                fVar13 = pfVar14[2] * local_258 + pfVar14[1] * local_25c + *pfVar14 * local_260;
                pfVar8[4] = fVar13;
                pfVar8[5] = ABS(fVar13);
              }
            }
            else if (((pfVar8[1] != fVar12) && (pfVar8[2] != fVar12)) && (pfVar8[3] != fVar12)) {
              local_234 = pfVar8[3];
              local_23c = pfVar8[1];
              local_230 = pfVar8[4];
              local_238 = pfVar8[2];
              local_22c = pfVar8[5];
              local_240 = fVar13;
              local_5b0 = (float *)FUN_00b03190(local_238);
              pfVar14 = (float *)FUN_00b03190(fVar12);
              local_450 = local_5b0[2] * pfVar14[1] - pfVar14[2] * local_5b0[1];
              local_44c = pfVar14[2] * *local_5b0 - local_5b0[2] * *pfVar14;
              local_448 = *pfVar14 * local_5b0[1] - *local_5b0 * pfVar14[1];
              pfVar14 = (float *)FUN_00b03190(local_234);
              fVar13 = pfVar14[2] * local_448 + local_450 * *pfVar14 + pfVar14[1] * local_44c;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_240;
                pfVar8[1] = fVar12;
                pfVar8[2] = local_238;
                pfVar8[3] = local_234;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
              local_368 = *pfVar8;
              local_364 = pfVar8[1];
              local_360 = pfVar8[2];
              local_35c = pfVar8[3];
              local_358 = pfVar8[4];
              local_354 = pfVar8[5];
              local_5b0 = (float *)FUN_00b03190(fVar12);
              pfVar14 = (float *)FUN_00b03190(local_364);
              local_2b0 = pfVar14[1] * local_5b0[2] - pfVar14[2] * local_5b0[1];
              local_2ac = pfVar14[2] * *local_5b0 - local_5b0[2] * *pfVar14;
              local_2a8 = *pfVar14 * local_5b0[1] - pfVar14[1] * *local_5b0;
              pfVar14 = (float *)FUN_00b03190(local_35c);
              fVar13 = pfVar14[2] * local_2a8 + pfVar14[1] * local_2ac + *pfVar14 * local_2b0;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_368;
                pfVar8[1] = local_364;
                pfVar8[2] = fVar12;
                pfVar8[3] = local_35c;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
              local_2ec = pfVar8[1];
              local_2f0 = *pfVar8;
              local_2e4 = pfVar8[3];
              local_2e0 = pfVar8[4];
              local_2e8 = pfVar8[2];
              local_2dc = pfVar8[5];
              local_5b0 = (float *)FUN_00b03190(local_2e8);
              pfVar14 = (float *)FUN_00b03190(local_2ec);
              local_300 = pfVar14[1] * local_5b0[2] - pfVar14[2] * local_5b0[1];
              local_2fc = *local_5b0 * pfVar14[2] - *pfVar14 * local_5b0[2];
              local_2f8 = *pfVar14 * local_5b0[1] - pfVar14[1] * *local_5b0;
              pfVar14 = (float *)FUN_00b03190(fVar12);
              fVar13 = pfVar14[2] * local_2f8 + pfVar14[1] * local_2fc + *pfVar14 * local_300;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_2f0;
                pfVar8[1] = local_2ec;
                pfVar8[2] = local_2e8;
                pfVar8[3] = fVar12;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
            }
            fVar13 = local_4bc;
            local_594 = local_4d0;
            FUN_00b02d40(*(undefined4 *)((int)local_4bc + 0xc));
            uVar31 = FUN_00b02d40(*(undefined4 *)((int)fVar13 + 0x10));
            pfVar14 = (float *)((ulonglong)uVar31 >> 0x20);
            pfVar8 = (float *)uVar31;
            local_310 = *pfVar8 - *pfVar14;
            local_5b0 = *(float **)((int)fVar13 + 0x18);
            local_30c = pfVar8[1] - pfVar14[1];
            local_308 = pfVar8[2] - pfVar14[2];
            fVar12 = (float)FUN_00b02df0(fVar13);
            iVar7 = *(int *)(*(int *)((int)fVar13 + 0xc) + 0x34);
            fVar13 = (float)FUN_00b02df0((uint)local_5b0 & 0xfffffffc);
            if (fVar13 != fVar12) {
              local_55c = DAT_01b055f0;
            }
            pfVar8 = local_594 + iVar7 * 6;
            fVar13 = *pfVar8;
            if (fVar13 == 0.0) {
LAB_00b0a147:
              pfVar8[(int)fVar13 + 1] = fVar12;
              *pfVar8 = (float)((int)*pfVar8 + 1);
            }
            else if (fVar13 == 1.4013e-45) {
              if (pfVar8[1] != fVar12) goto LAB_00b0a147;
            }
            else if (fVar13 == 2.8026e-45) {
              if ((pfVar8[1] != fVar12) && (pfVar8[2] != fVar12)) {
                pfVar8[3] = fVar12;
                *pfVar8 = (float)((int)*pfVar8 + 1);
                pfVar14 = (float *)FUN_00b03190(pfVar8[2]);
                pfVar25 = (float *)FUN_00b03190(pfVar8[1]);
                local_350 = pfVar14[2] * pfVar25[1] - pfVar25[2] * pfVar14[1];
                local_34c = *pfVar14 * pfVar25[2] - pfVar14[2] * *pfVar25;
                local_348 = pfVar14[1] * *pfVar25 - *pfVar14 * pfVar25[1];
                pfVar14 = (float *)FUN_00b03190(pfVar8[3]);
                fVar13 = pfVar14[2] * local_348 + pfVar14[1] * local_34c + *pfVar14 * local_350;
                pfVar8[4] = fVar13;
                pfVar8[5] = ABS(fVar13);
              }
            }
            else if (((pfVar8[1] != fVar12) && (pfVar8[2] != fVar12)) && (pfVar8[3] != fVar12)) {
              local_3cc = pfVar8[1];
              local_3c4 = (float *)pfVar8[3];
              local_3bc = pfVar8[5];
              local_3c8 = pfVar8[2];
              local_3c0 = pfVar8[4];
              local_3d0 = fVar13;
              local_5b0 = (float *)FUN_00b03190(local_3c8);
              pfVar14 = (float *)FUN_00b03190(fVar12);
              local_2c0 = pfVar14[1] * local_5b0[2] - pfVar14[2] * local_5b0[1];
              local_2bc = *local_5b0 * pfVar14[2] - *pfVar14 * local_5b0[2];
              local_2b8 = *pfVar14 * local_5b0[1] - *local_5b0 * pfVar14[1];
              pfVar14 = (float *)FUN_00b03190(local_3c4);
              fVar13 = pfVar14[2] * local_2b8 + local_2c0 * *pfVar14 + pfVar14[1] * local_2bc;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_3d0;
                pfVar8[1] = fVar12;
                pfVar8[2] = local_3c8;
                pfVar8[3] = (float)local_3c4;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
              local_37c = pfVar8[1];
              local_380 = *pfVar8;
              local_378 = pfVar8[2];
              local_370 = pfVar8[4];
              local_374 = pfVar8[3];
              local_36c = pfVar8[5];
              local_5b0 = (float *)FUN_00b03190(fVar12);
              pfVar14 = (float *)FUN_00b03190(local_37c);
              local_280 = pfVar14[1] * local_5b0[2] - local_5b0[1] * pfVar14[2];
              local_27c = *local_5b0 * pfVar14[2] - *pfVar14 * local_5b0[2];
              local_278 = local_5b0[1] * *pfVar14 - *local_5b0 * pfVar14[1];
              pfVar14 = (float *)FUN_00b03190(local_374);
              fVar13 = pfVar14[2] * local_278 + local_280 * *pfVar14 + pfVar14[1] * local_27c;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_380;
                pfVar8[1] = local_37c;
                pfVar8[2] = fVar12;
                pfVar8[3] = local_374;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
              local_3f4 = pfVar8[3];
              local_3fc = (float *)pfVar8[1];
              local_400 = *pfVar8;
              local_3ec = pfVar8[5];
              local_3f8 = pfVar8[2];
              local_3f0 = pfVar8[4];
              local_5b0 = (float *)FUN_00b03190(local_3f8);
              pfVar14 = (float *)FUN_00b03190(local_3fc);
              local_340 = pfVar14[1] * local_5b0[2] - pfVar14[2] * local_5b0[1];
              local_33c = pfVar14[2] * *local_5b0 - local_5b0[2] * *pfVar14;
              local_338 = *pfVar14 * local_5b0[1] - pfVar14[1] * *local_5b0;
              pfVar14 = (float *)FUN_00b03190(fVar12);
              fVar13 = pfVar14[2] * local_338 + pfVar14[1] * local_33c + *pfVar14 * local_340;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_400;
                pfVar8[1] = (float)local_3fc;
                pfVar8[2] = local_3f8;
                pfVar8[3] = fVar12;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
            }
            fVar13 = local_4bc;
            local_594 = local_4d0;
            FUN_00b02d40(*(undefined4 *)((int)local_4bc + 0x10));
            uVar31 = FUN_00b02d40(*(undefined4 *)((int)fVar13 + 8));
            pfVar14 = (float *)((ulonglong)uVar31 >> 0x20);
            pfVar8 = (float *)uVar31;
            local_2a0 = *pfVar8 - *pfVar14;
            local_5b0 = *(float **)((int)fVar13 + 0x1c);
            local_29c = pfVar8[1] - pfVar14[1];
            local_298 = pfVar8[2] - pfVar14[2];
            fVar12 = (float)FUN_00b02df0(fVar13);
            iVar7 = *(int *)(*(int *)((int)fVar13 + 0x10) + 0x34);
            fVar13 = (float)FUN_00b02df0((uint)local_5b0 & 0xfffffffc);
            if (fVar13 != fVar12) {
              local_558 = DAT_01b055f0;
            }
            pfVar8 = local_594 + iVar7 * 6;
            fVar13 = *pfVar8;
            if (fVar13 == 0.0) {
LAB_00b0a5b1:
              pfVar8[(int)fVar13 + 1] = fVar12;
              *pfVar8 = (float)((int)*pfVar8 + 1);
            }
            else if (fVar13 == 1.4013e-45) {
              if (pfVar8[1] != fVar12) goto LAB_00b0a5b1;
            }
            else if (fVar13 == 2.8026e-45) {
              if ((pfVar8[1] != fVar12) && (pfVar8[2] != fVar12)) {
                pfVar8[3] = fVar12;
                *pfVar8 = (float)((int)*pfVar8 + 1);
                pfVar14 = (float *)FUN_00b03190(pfVar8[2]);
                pfVar25 = (float *)FUN_00b03190(pfVar8[1]);
                local_320 = pfVar25[1] * pfVar14[2] - pfVar25[2] * pfVar14[1];
                local_31c = pfVar25[2] * *pfVar14 - *pfVar25 * pfVar14[2];
                local_318 = *pfVar25 * pfVar14[1] - pfVar25[1] * *pfVar14;
                pfVar14 = (float *)FUN_00b03190(pfVar8[3]);
                fVar13 = pfVar14[2] * local_318 + pfVar14[1] * local_31c + local_320 * *pfVar14;
                pfVar8[4] = fVar13;
                pfVar8[5] = ABS(fVar13);
              }
            }
            else if (((pfVar8[1] != fVar12) && (pfVar8[2] != fVar12)) && (pfVar8[3] != fVar12)) {
              local_42c = pfVar8[1];
              local_424 = pfVar8[3];
              local_41c = pfVar8[5];
              local_428 = pfVar8[2];
              local_420 = pfVar8[4];
              local_430 = fVar13;
              local_5b0 = (float *)FUN_00b03190(local_428);
              pfVar14 = (float *)FUN_00b03190(fVar12);
              local_290 = pfVar14[1] * local_5b0[2] - pfVar14[2] * local_5b0[1];
              local_28c = pfVar14[2] * *local_5b0 - *pfVar14 * local_5b0[2];
              local_288 = *pfVar14 * local_5b0[1] - pfVar14[1] * *local_5b0;
              pfVar14 = (float *)FUN_00b03190(local_424);
              fVar13 = pfVar14[2] * local_288 + local_290 * *pfVar14 + pfVar14[1] * local_28c;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_430;
                pfVar8[1] = fVar12;
                pfVar8[2] = local_428;
                pfVar8[3] = local_424;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
              local_394 = pfVar8[1];
              local_398 = *pfVar8;
              local_390 = pfVar8[2];
              local_388 = pfVar8[4];
              local_38c = pfVar8[3];
              local_384 = pfVar8[5];
              local_5b0 = (float *)FUN_00b03190(fVar12);
              pfVar14 = (float *)FUN_00b03190(local_394);
              local_270 = local_5b0[2] * pfVar14[1] - pfVar14[2] * local_5b0[1];
              local_26c = *local_5b0 * pfVar14[2] - *pfVar14 * local_5b0[2];
              local_268 = *pfVar14 * local_5b0[1] - *local_5b0 * pfVar14[1];
              pfVar14 = (float *)FUN_00b03190(local_38c);
              fVar13 = pfVar14[2] * local_268 + local_270 * *pfVar14 + pfVar14[1] * local_26c;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = local_398;
                pfVar8[1] = local_394;
                pfVar8[2] = fVar12;
                pfVar8[3] = local_38c;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
              local_464 = pfVar8[3];
              local_46c = pfVar8[1];
              local_470 = (float *)*pfVar8;
              local_45c = pfVar8[5];
              local_468 = pfVar8[2];
              local_460 = pfVar8[4];
              local_5b0 = (float *)FUN_00b03190(local_468);
              pfVar14 = (float *)FUN_00b03190(local_46c);
              local_250 = pfVar14[1] * local_5b0[2] - local_5b0[1] * pfVar14[2];
              local_24c = *local_5b0 * pfVar14[2] - *pfVar14 * local_5b0[2];
              local_248 = local_5b0[1] * *pfVar14 - *local_5b0 * pfVar14[1];
              pfVar14 = (float *)FUN_00b03190(fVar12);
              fVar13 = pfVar14[2] * local_248 + local_250 * *pfVar14 + pfVar14[1] * local_24c;
              fVar2 = ABS(fVar13);
              if (pfVar8[5] < fVar2) {
                *pfVar8 = (float)local_470;
                pfVar8[1] = local_46c;
                pfVar8[2] = local_468;
                pfVar8[3] = fVar12;
                pfVar8[4] = fVar13;
                pfVar8[5] = fVar2;
              }
            }
            if ((local_598 != (float *)0x0) && (iVar7 = FUN_00e6bbf0(), iVar7 != 0)) {
              fVar29 = (float10)local_328 * (float10)local_328 +
                       (float10)local_32c * (float10)local_32c +
                       (float10)local_330 * (float10)local_330;
              fVar26 = (float10)0;
              if (fVar26 < fVar29) {
                fVar29 = SQRT(fVar29);
              }
              else {
                fVar29 = fVar26;
              }
              local_590 = (float *)(float)fVar29;
              fVar29 = (float10)local_308 * (float10)local_308 +
                       (float10)local_30c * (float10)local_30c +
                       (float10)local_310 * (float10)local_310;
              if ((NAN(fVar29) || NAN(fVar26)) || fVar29 < fVar26 == (fVar29 == fVar26)) {
                fVar29 = SQRT(fVar29);
              }
              else {
                fVar29 = fVar26;
              }
              local_58c = (float *)(float)fVar29;
              fVar29 = (float10)local_298 * (float10)local_298 +
                       (float10)local_29c * (float10)local_29c +
                       (float10)local_2a0 * (float10)local_2a0;
              if ((NAN(fVar29) || NAN(fVar26)) || fVar29 < fVar26 == (fVar29 == fVar26)) {
                fVar29 = SQRT(fVar29);
              }
              else {
                fVar29 = fVar26;
              }
              local_588 = (float *)(float)fVar29;
              local_544 = DAT_01b055ec;
              fVar29 = (float10)(float)local_58c;
              fVar27 = ((float10)(float)local_590 + fVar29 + (float10)(float)local_588) *
                       (float10)_DAT_01b056e0;
              fVar30 = (fVar27 - fVar29) * (fVar27 - (float10)(float)local_590) *
                       (fVar27 - (float10)(float)local_588) *
                       (fVar27 - (float10)(float)DAT_01b055ec);
              local_550 = local_590;
              local_54c = local_58c;
              local_548 = local_588;
              if ((NAN(fVar30) || NAN(fVar26)) || fVar30 < fVar26 == (fVar30 == fVar26)) {
                fVar30 = SQRT(fVar30);
                local_474 = (float)fVar30;
                if ((float10)1e-05 <= fVar30) {
                  if (iVar7 == 1) {
                    if (extraout_ST0_00 <= fVar26) {
                      local_550 = local_4b0;
                    }
                    if ((float10)(float)local_55c <= fVar26) {
                      fVar29 = (float10)(float)local_4ac;
                      local_54c = local_4ac;
                    }
                    if ((float10)(float)local_558 <= fVar26) {
                      local_548 = local_4a8;
                    }
                    local_544 = local_4a4;
                    local_594 = (float *)(float)fVar29;
                    if ((float)local_550 <= (float)fVar29) {
                      local_594 = local_550;
                    }
                    local_5b0 = local_548;
                    local_488 = local_548;
                    if ((float)local_594 <= (float)local_548) {
                      local_488 = local_594;
                    }
                    local_4b4 = local_488;
                    if ((float)local_504 <= (float)local_488) {
                      local_4b4 = local_504;
                    }
                    local_504 = local_4b4;
                    local_498 = local_594;
                    local_47c = local_488;
                  }
                  else if (iVar7 == 2) {
                    if (extraout_ST0_00 <= fVar26) {
                      local_550 = (float *)(float)fVar26;
                    }
                    if ((float10)(float)local_55c <= fVar26) {
                      local_54c = (float *)(float)fVar26;
                      fVar29 = fVar26;
                    }
                    if ((float10)(float)local_558 <= fVar26) {
                      local_548 = (float *)(float)fVar26;
                    }
                    local_544 = (float *)(float)fVar26;
                    local_594 = (float *)(float)fVar29;
                    if ((float)fVar29 < (float)local_550) {
                      local_594 = local_550;
                    }
                    local_5b0 = local_548;
                    if ((float)local_548 < (float)local_594) {
                      local_5b0 = local_594;
                    }
                    local_480 = (float)((int)((uint)(local_5b0 + 0x1fe00000) ^ (uint)local_5b0) >>
                                        0x1f & 0x7f000000U - (int)local_5b0);
                    fVar13 = (2.0 - local_480 * (float)local_5b0) * local_480;
                    fVar13 = (2.0 - fVar13 * (float)local_5b0) * fVar13;
                    local_484 = (float *)(fVar13 * (2.0 - fVar13 * (float)local_5b0) * local_474);
                    local_490 = local_484;
                    if ((float)local_504 <= (float)local_484) {
                      local_490 = local_504;
                    }
                    local_504 = local_490;
                    local_4a0 = local_594;
                    local_494 = local_5b0;
                  }
                  else if (iVar7 == 3) {
                    local_5b0 = (float *)(float)fVar27;
                    local_4d4 = (float *)((int)((uint)(local_5b0 + 0x1fe00000) ^ (uint)local_5b0) >>
                                          0x1f & 0x7f000000U - (int)local_5b0);
                    fVar26 = (float10)2.0;
                    fVar29 = (fVar26 - (float10)(float)local_4d4 * fVar27) *
                             (float10)(float)local_4d4;
                    fVar29 = (fVar26 - fVar29 * fVar27) * fVar29;
                    local_49c = (float *)(float)(fVar29 * (fVar26 - fVar29 * fVar27) * fVar30);
                    local_48c = local_49c;
                    if ((float)local_504 <= (float)local_49c) {
                      local_48c = local_504;
                    }
                    local_504 = local_48c;
                  }
                }
              }
            }
            local_4bc = (float)FUN_00b03280(local_4bc);
            fVar26 = extraout_ST0_01;
          } while (local_4bc != 0.0);
          fVar29 = (float10)(float)local_504;
          local_4bc = 0.0;
        }
        if (local_598 != (float *)0x0) {
          if ((float10)(float)local_50c <= fVar29) {
            local_564 = (float *)(float)-fVar29;
          }
          else {
            local_564 = local_478;
          }
        }
        if (local_510 != (float *)0x0) {
          local_598 = _DAT_01b057e0;
          iVar7 = FUN_00b03240();
          fVar26 = extraout_ST0_02;
          if (iVar7 != 0) {
            do {
              iVar23 = FUN_00b02ca0(iVar7);
              local_468 = local_4d0[iVar23 * 6 + 2];
              pfVar8 = local_4d0 + iVar23 * 6;
              local_464 = pfVar8[3];
              local_460 = pfVar8[4];
              local_45c = pfVar8[5];
              if (2 < (int)*pfVar8) {
                pfVar8 = (float *)FUN_00b03190(pfVar8[1]);
                local_430 = *pfVar8;
                local_42c = pfVar8[1];
                local_428 = pfVar8[2];
                local_424 = pfVar8[3];
                pfVar8 = (float *)FUN_00b03190(local_468);
                local_420 = *pfVar8;
                local_41c = pfVar8[1];
                local_418 = pfVar8[2];
                local_414 = pfVar8[3];
                puVar15 = (undefined4 *)FUN_00b03190(local_464);
                local_40c = puVar15[1];
                local_410 = *puVar15;
                local_404 = (float)puVar15[3];
                local_408 = puVar15[2];
                if (DAT_01b057f0 < local_45c) {
                  uVar31 = FUN_00b02d40(iVar7);
                  pfVar8 = (float *)((ulonglong)uVar31 >> 0x20);
                  puVar15 = (undefined4 *)uVar31;
                  local_4b0 = (float *)*puVar15;
                  local_2e0 = *pfVar8;
                  local_4ac = (float *)puVar15[1];
                  local_2d8 = pfVar8[2];
                  local_4a8 = (float *)puVar15[2];
                  local_2dc = pfVar8[1];
                  local_240 = *pfVar8;
                  local_238 = pfVar8[2];
                  local_2d4 = pfVar8[3];
                  local_23c = pfVar8[1];
                  local_234 = pfVar8[3];
                  local_400 = local_238 * local_41c - local_23c * local_418;
                  local_55c = (float *)(local_240 * local_418 - local_238 * local_420);
                  local_3f8 = local_23c * local_420 - local_240 * local_41c;
                  local_3f4 = 0.0;
                  local_3f0 = local_2dc * local_428 - local_42c * local_2d8;
                  local_3ec = local_430 * local_2d8 - local_428 * local_2e0;
                  fVar12 = local_42c * local_2e0 - local_2dc * local_430;
                  local_3e0 = local_42c * local_418 - local_428 * local_41c;
                  local_554 = 0;
                  fVar13 = local_428 * local_420 - local_430 * local_418;
                  local_3d8 = local_430 * local_41c - local_42c * local_420;
                  local_3d0 = local_400 * local_424;
                  local_3cc = (float)local_55c * local_424;
                  local_3c8 = local_3f8 * local_424;
                  local_544 = (float *)(local_424 * 0.0);
                  local_3c0 = local_414 * local_3f0;
                  local_3bc = local_414 * local_3ec;
                  local_3b8 = local_414 * fVar12;
                  local_3b0 = local_3e0 * local_404;
                  local_3ac = fVar13 * local_404;
                  local_3a8 = local_404 * local_3d8;
                  local_560 = (float *)(local_400 + local_3f0);
                  local_558 = (float *)(local_3d8 + local_3f8 + fVar12);
                  local_590 = (float *)((float)local_4b0 * local_460);
                  local_58c = (float *)((float)local_4ac * local_460);
                  local_588 = (float *)(local_460 * (float)local_4a8);
                  local_550 = (float *)(local_3c0 + local_3d0 + local_3b0 + (float)local_590);
                  local_54c = (float *)((float)local_58c + local_3ac + local_3bc + local_3cc);
                  local_548 = (float *)((float)local_588 + local_3a8 + local_3b8 + local_3c8);
                  local_450 = (local_3e0 + (float)local_560) - (float)local_550;
                  local_44c = (fVar13 + (float)local_55c + local_3ec) - (float)local_54c;
                  local_448 = (float)local_558 - (float)local_548;
                  pfVar8 = (float *)(local_448 * local_448 +
                                    local_450 * local_450 + local_44c * local_44c);
                  if (0.0 < (float)pfVar8) {
                    local_510 = (float *)((float)pfVar8 * 0.5);
                    local_594 = (float *)(0x5f375a86U - ((int)pfVar8 >> 1) &
                                         (int)(pfVar8 + 0x1fe00000) >> 0x1f);
                    fVar13 = (float)local_594 * 1.5 -
                             (float)local_594 * (float)local_510 *
                             (float)local_594 * (float)local_594;
                    fVar13 = fVar13 * 1.5 - fVar13 * (float)local_510 * fVar13 * fVar13;
                    fVar13 = fVar13 * 1.5 - fVar13 * (float)local_510 * fVar13 * fVar13;
                    local_5b0 = pfVar8;
                  }
                  else {
                    fVar13 = 0.0;
                  }
                  fVar13 = fVar13 * (float)param_1;
                  local_4d4 = (float *)ABS(local_424 * (float)DAT_01b055f0 +
                                           local_42c * (local_44c * fVar13 + (float)local_4ac) +
                                           local_430 * (fVar13 * local_450 + (float)local_4b0) +
                                           (fVar13 * local_448 + (float)local_4a8) * local_428);
                  local_4b4 = local_4d4;
                  if ((float)local_598 <= (float)local_4d4) {
                    local_4b4 = local_598;
                  }
                  local_598 = local_4b4;
                  local_3fc = local_55c;
                  local_3c4 = local_544;
                }
              }
              iVar7 = FUN_00b03250(iVar7);
            } while (iVar7 != 0);
            fVar26 = (float10)0;
          }
          fVar13 = ABS((float)local_564);
          pfVar8 = (float *)(((float)local_598 - fVar13) * (float)local_508 + fVar13);
          if (fVar13 <= (float)pfVar8) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0xf;
          }
          if ((int)local_564 < 0) {
            pfVar8 = (float *)-(float)pfVar8;
          }
          if (iVar7 != 0) {
            local_564 = pfVar8;
          }
        }
        uVar10 = local_4c0;
        pfVar8 = local_4c4;
        if ((float10)(float)local_564 == fVar26) {
          if (local_4c4 == local_4d0) {
            local_4cc = 0;
          }
          pvVar11 = TlsGetValue(DAT_022a13a8);
          uVar10 = uVar10 * 0x18 + 0x7f & 0xffffff80;
          if (((*(int *)((int)pvVar11 + 8) < (int)uVar10) ||
              (uVar10 + (int)pfVar8 != *(int *)((int)pvVar11 + 0xc))) ||
             (*(float **)((int)pvVar11 + 0x14) == pfVar8)) {
            FUN_009bc380(pfVar8,uVar10);
          }
          else {
            *(float **)((int)pvVar11 + 0xc) = pfVar8;
          }
          local_4cc = 0;
          if (-1 < (int)local_4c8) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4d0,(local_4c8 & 0x3fffffff) * 0x18);
          }
          local_4d0 = (float *)0x0;
          local_4c8 = 0x80000000;
          goto joined_r0x00b0b1bd;
        }
        if (local_4c4 == local_4d0) {
          local_4cc = 0;
        }
        pvVar11 = TlsGetValue(DAT_022a13a8);
        uVar10 = uVar10 * 0x18 + 0x7f & 0xffffff80;
        if (((*(int *)((int)pvVar11 + 8) < (int)uVar10) ||
            (uVar10 + (int)pfVar8 != *(int *)((int)pvVar11 + 0xc))) ||
           (*(float **)((int)pvVar11 + 0x14) == pfVar8)) {
          FUN_009bc380(pfVar8,uVar10);
        }
        else {
          *(float **)((int)pvVar11 + 0xc) = pfVar8;
        }
        local_4cc = 0;
        if (-1 < (int)local_4c8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4d0,(local_4c8 & 0x3fffffff) * 0x18);
        }
      }
    }
    if ((float)local_564 < 0.0) {
      iVar23 = 0;
      iVar7 = FUN_00b030f0();
      if (0 < iVar7) {
        do {
          puVar15 = (undefined4 *)FUN_00b03190(iVar23);
          local_4ac = (float *)puVar15[1];
          local_4b0 = (float *)*puVar15;
          local_4a4 = (float *)puVar15[3];
          local_4a8 = (float *)puVar15[2];
          local_5b0 = (float *)((float)local_4a8 * local_528 +
                                (float)local_4b0 * (float)local_530 + (float)local_4ac * local_52c +
                                (float)local_4a4 + (float)local_4b8);
          if ((float)local_564 < (float)local_5b0) {
            local_564 = local_5b0;
          }
          iVar23 = iVar23 + 1;
          local_510 = local_564;
          iVar7 = FUN_00b030f0();
        } while (iVar23 < iVar7);
      }
      if (!NAN((float)local_564) && 0.0 < (float)local_564 != ((float)local_564 == 0.0)) {
joined_r0x00b0b1bd:
        if (-1 < local_59c) {
          local_5a0 = (float *)0x0;
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_5a4,local_59c << 4);
        }
        return (float10)0;
      }
    }
    uVar10 = FUN_00b030f0();
    local_590 = (float *)0x0;
    local_58c = (float *)0x0;
    local_588 = (float *)0x80000000;
    uStack_580 = uVar10;
    if (uVar10 == 0) {
      pfStack_584 = (float *)0x0;
    }
    else {
      pvVar11 = TlsGetValue(DAT_022a13a8);
      pfStack_584 = *(float **)((int)pvVar11 + 0xc);
      uVar21 = uVar10 * 0x10 + 0x7f & 0xffffff80;
      if ((*(int *)((int)pvVar11 + 8) < (int)uVar21) ||
         (*(uint *)((int)pvVar11 + 0x10) < uVar21 + (int)pfStack_584)) {
        pfStack_584 = (float *)FUN_009bc150(uVar21);
      }
      else {
        *(uint *)((int)pvVar11 + 0xc) = uVar21 + (int)pfStack_584;
      }
    }
    local_588 = (float *)(uVar10 | 0x80000000);
    iVar7 = 0;
    local_590 = pfStack_584;
    local_594 = (float *)FUN_00b030f0();
    if (0 < (int)local_594) {
      do {
        puVar15 = (undefined4 *)FUN_00b03190(iVar7);
        local_54c = (float *)puVar15[1];
        pfVar8 = (float *)*puVar15;
        local_548 = (float *)puVar15[2];
        local_5b0 = (float *)((float)local_548 * local_528 +
                              (float)pfVar8 * (float)local_530 + (float)local_54c * local_52c +
                              (float)puVar15[3] + (float)local_534);
        local_4b8 = local_5b0;
        if ((float)local_5b0 < (float)local_564) {
          local_4b8 = local_564;
        }
        local_544 = (float *)((float)puVar15[3] - (float)local_4b8);
        local_550 = pfVar8;
        if (local_58c == (float *)((uint)local_588 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_590,0x10);
        }
        pfVar14 = local_590 + (int)local_58c * 4;
        iVar7 = iVar7 + 1;
        *pfVar14 = (float)pfVar8;
        pfVar14[1] = (float)local_54c;
        pfVar14[2] = (float)local_548;
        pfVar14[3] = (float)local_544;
        local_58c = (float *)((int)local_58c + 1);
      } while (iVar7 < (int)local_594);
    }
    lVar32 = FUN_00b02c50();
    pfVar8 = (float *)((ulonglong)lVar32 >> 0x20);
    if ((int)lVar32 == 2) {
      uVar9 = FUN_00b02c40();
      uVar31 = FUN_00b02c90(uVar9);
      FUN_00b06e50(local_590,(int)((ulonglong)uVar31 >> 0x20),(int)uVar31,uVar9);
    }
    else {
      local_50c = pfVar8;
      if ((lVar32 < 0x1100000000) || (0.0 <= (float)local_564)) {
        uVar31 = FUN_00b02c40();
        FUN_00b06720(local_590,(int)((ulonglong)uVar31 >> 0x20),(int)uVar31);
      }
      else {
        local_470 = DAT_01b057d0;
        local_460 = -(float)DAT_01b057d0;
        local_46c = DAT_01b057d4;
        local_468 = DAT_01b057d8;
        local_45c = -DAT_01b057d4;
        local_464 = DAT_01b057dc;
        fStack_458 = -DAT_01b057d8;
        fStack_454 = -DAT_01b057dc;
        if (pfVar8 == (float *)0x0) {
          pfVar14 = (float *)0x0;
          local_5b0 = (float *)0x0;
        }
        else {
          local_4b8 = (float *)((int)pfVar8 << 5);
          pfVar14 = (float *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_4b8);
          local_5b0 = (float *)((int)((int)local_4b8 + ((int)local_4b8 >> 0x1f & 0x1fU)) >> 5);
        }
        if (local_5b0 == (float *)0x0) {
          local_5b0 = (float *)0x80000000;
        }
        if (0xffffffff < lVar32) {
          pfVar25 = pfVar14;
          do {
            if (pfVar25 != (float *)0x0) {
              ppfVar24 = &local_470;
              pfVar16 = pfVar25;
              for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
                *pfVar16 = (float)*ppfVar24;
                ppfVar24 = ppfVar24 + 1;
                pfVar16 = pfVar16 + 1;
              }
            }
            pfVar25 = pfVar25 + 8;
            pfVar8 = (float *)((int)pfVar8 + -1);
          } while (pfVar8 != (float *)0x0);
        }
        local_598 = pfVar14;
        for (iVar7 = FUN_00b03270(); iVar7 != 0; iVar7 = FUN_00b03280(iVar7)) {
          FUN_00b02df0(iVar7);
          uVar9 = FUN_00b03290(iVar7,0);
          uVar31 = FUN_00b02d40(uVar9);
          iVar23 = (int)((ulonglong)uVar31 >> 0x20);
          puVar15 = (undefined4 *)uVar31;
          pfVar8 = pfVar14 + iVar23 * 8;
          local_510 = (float *)*puVar15;
          if (pfVar14[iVar23 * 8] <= (float)*puVar15) {
            local_510 = (float *)pfVar14[iVar23 * 8];
          }
          *pfVar8 = (float)local_510;
          local_4b4 = (float *)puVar15[1];
          if (pfVar8[1] <= (float)puVar15[1]) {
            local_4b4 = (float *)pfVar8[1];
          }
          pfVar8[1] = (float)local_4b4;
          local_488 = (float *)puVar15[2];
          if (pfVar8[2] <= (float)puVar15[2]) {
            local_488 = (float *)pfVar8[2];
          }
          pfVar8[2] = (float)local_488;
          local_498 = (float *)puVar15[3];
          if (pfVar8[3] <= (float)puVar15[3]) {
            local_498 = (float *)pfVar8[3];
          }
          pfVar8[3] = (float)local_498;
          local_490 = (float *)*puVar15;
          if ((float)*puVar15 < pfVar8[4]) {
            local_490 = (float *)pfVar8[4];
          }
          pfVar8[4] = (float)local_490;
          local_494 = (float *)puVar15[1];
          if ((float)puVar15[1] < pfVar8[5]) {
            local_494 = (float *)pfVar8[5];
          }
          pfVar8[5] = (float)local_494;
          local_48c = (float *)puVar15[2];
          if ((float)puVar15[2] < pfVar8[6]) {
            local_48c = (float *)pfVar8[6];
          }
          pfVar8[6] = (float)local_48c;
          pfStack_5a8 = (float *)pfVar8[7];
          local_5ac = (float *)puVar15[3];
          local_508 = local_5ac;
          if ((float)local_5ac < (float)pfStack_5a8) {
            local_508 = pfStack_5a8;
          }
          pfVar8[7] = (float)local_508;
          uVar9 = FUN_00b03290(iVar7,1);
          uVar31 = FUN_00b02d40(uVar9);
          puVar15 = (undefined4 *)((ulonglong)uVar31 >> 0x20);
          pfVar8 = (float *)uVar31;
          local_4a0 = (float *)*pfVar8;
          if ((float)*puVar15 <= *pfVar8) {
            local_4a0 = (float *)*puVar15;
          }
          *puVar15 = local_4a0;
          local_534 = (float *)pfVar8[1];
          if ((float)puVar15[1] <= pfVar8[1]) {
            local_534 = (float *)puVar15[1];
          }
          puVar15[1] = local_534;
          local_4bc = pfVar8[2];
          if ((float)puVar15[2] <= pfVar8[2]) {
            local_4bc = (float)puVar15[2];
          }
          puVar15[2] = local_4bc;
          local_504 = (float *)pfVar8[3];
          if ((float)puVar15[3] <= pfVar8[3]) {
            local_504 = (float *)puVar15[3];
          }
          puVar15[3] = local_504;
          fStack_438 = *pfVar8;
          if (*pfVar8 < (float)puVar15[4]) {
            fStack_438 = (float)puVar15[4];
          }
          puVar15[4] = fStack_438;
          fStack_43c = pfVar8[1];
          if (pfVar8[1] < (float)puVar15[5]) {
            fStack_43c = (float)puVar15[5];
          }
          puVar15[5] = fStack_43c;
          fStack_434 = pfVar8[2];
          if (pfVar8[2] < (float)puVar15[6]) {
            fStack_434 = (float)puVar15[6];
          }
          puVar15[6] = fStack_434;
          pfStack_5a8 = (float *)puVar15[7];
          local_5ac = (float *)pfVar8[3];
          pfStack_440 = local_5ac;
          if ((float)local_5ac < (float)pfStack_5a8) {
            pfStack_440 = pfStack_5a8;
          }
          puVar15[7] = pfStack_440;
          uVar9 = FUN_00b03290(iVar7,2);
          uVar31 = FUN_00b02d40(uVar9);
          puVar15 = (undefined4 *)((ulonglong)uVar31 >> 0x20);
          pfVar8 = (float *)uVar31;
          local_478 = (float *)*pfVar8;
          if ((float)*puVar15 <= *pfVar8) {
            local_478 = (float *)*puVar15;
          }
          *puVar15 = local_478;
          local_47c = (float *)pfVar8[1];
          if ((float)puVar15[1] <= pfVar8[1]) {
            local_47c = (float *)puVar15[1];
          }
          puVar15[1] = local_47c;
          local_484 = (float *)pfVar8[2];
          if ((float)puVar15[2] <= pfVar8[2]) {
            local_484 = (float *)puVar15[2];
          }
          puVar15[2] = local_484;
          local_474 = pfVar8[3];
          if ((float)puVar15[3] <= pfVar8[3]) {
            local_474 = (float)puVar15[3];
          }
          puVar15[3] = local_474;
          local_480 = *pfVar8;
          if (*pfVar8 < (float)puVar15[4]) {
            local_480 = (float)puVar15[4];
          }
          puVar15[4] = local_480;
          local_49c = (float *)pfVar8[1];
          if (pfVar8[1] < (float)puVar15[5]) {
            local_49c = (float *)puVar15[5];
          }
          puVar15[5] = local_49c;
          local_4d4 = (float *)pfVar8[2];
          if (pfVar8[2] < (float)puVar15[6]) {
            local_4d4 = (float *)puVar15[6];
          }
          puVar15[6] = local_4d4;
          pfStack_5a8 = (float *)puVar15[7];
          local_5ac = (float *)pfVar8[3];
          local_594 = local_5ac;
          if ((float)local_5ac < (float)pfStack_5a8) {
            local_594 = pfStack_5a8;
          }
          puVar15[7] = local_594;
        }
        if (local_50c == (float *)0x0) {
          iVar7 = 0;
LAB_00b0bb15:
          local_49c = (float *)0x80000000;
        }
        else {
          local_594 = (float *)((int)local_50c << 4);
          iVar7 = (**(code **)(PTR_vftable_01b0551c + 0xc))(&local_594);
          local_49c = (float *)((int)((int)local_594 + ((int)local_594 >> 0x1f & 0xfU)) >> 4);
          if (local_49c == (float *)0x0) goto LAB_00b0bb15;
        }
        pfVar8 = local_49c;
        if (0 < (int)local_50c) {
          pfVar25 = local_598 + 6;
          local_4d4 = local_50c;
          pfVar14 = (float *)(iVar7 + 8);
          do {
            pfVar16 = (float *)((int)local_590 + (-8 - iVar7) + (int)pfVar14);
            fVar2 = _DAT_01b056e0 * (pfVar25[-6] + pfVar25[-2]);
            fVar5 = (pfVar25[-1] + pfVar25[-5]) * _DAT_01b056e0;
            fVar4 = _DAT_01b056e0 * (pfVar25[-4] + *pfVar25);
            fVar3 = -(pfVar16[2] * fVar4 + *pfVar16 * fVar2 + pfVar16[1] * fVar5 + pfVar16[3]);
            fVar13 = pfVar16[1];
            fVar12 = pfVar16[2];
            pfVar14[-2] = *pfVar16 * fVar3 + fVar2;
            pfVar14[-1] = fVar13 * fVar3 + fVar5;
            *pfVar14 = fVar3 * fVar12 + fVar4;
            fVar13 = _DAT_01b056e0 * (pfVar25[-2] - pfVar25[-6]);
            fVar2 = (pfVar25[-1] - pfVar25[-5]) * _DAT_01b056e0;
            fVar12 = _DAT_01b056e0 * (*pfVar25 - pfVar25[-4]);
            fVar13 = fVar13 * fVar13 + fVar2 * fVar2 + fVar12 * fVar12;
            fVar12 = 0.0;
            if (NAN(fVar13) || fVar13 < 0.0 == (fVar13 == 0.0)) {
              fVar12 = SQRT(fVar13);
            }
            pfVar25 = pfVar25 + 8;
            local_4d4 = (float *)((int)local_4d4 + -1);
            pfVar14[1] = fVar12 + DAT_01b057f0;
            pfVar14 = pfVar14 + 4;
          } while (local_4d4 != (float *)0x0);
          local_4d4 = (float *)0x0;
        }
        uVar9 = FUN_00b02c40();
        FUN_00b05fd0(local_590,iVar7,local_50c,uVar9);
        if (-1 < (int)pfVar8) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(iVar7,(int)pfVar8 << 4);
        }
        if (-1 < (int)local_5b0) {
          (**(code **)(PTR_vftable_01b0551c + 0x10))(local_598,(int)local_5b0 << 5);
        }
      }
    }
    uVar10 = uStack_580;
    pfVar8 = pfStack_584;
    if (pfStack_584 == local_590) {
      local_58c = (float *)0x0;
    }
    pvVar11 = TlsGetValue(DAT_022a13a8);
    uVar10 = uVar10 * 0x10 + 0x7f & 0xffffff80;
    if (((*(int *)((int)pvVar11 + 8) < (int)uVar10) ||
        (uVar10 + (int)pfVar8 != *(int *)((int)pvVar11 + 0xc))) ||
       (*(float **)((int)pvVar11 + 0x14) == pfVar8)) {
      FUN_009bc380(pfVar8,uVar10);
    }
    else {
      *(float **)((int)pvVar11 + 0xc) = pfVar8;
    }
    local_58c = (float *)0x0;
    if (-1 < (int)local_588) {
      pfVar8 = local_588;
      pfVar14 = local_590;
LAB_00b0c01e:
      (**(code **)(PTR_vftable_01b05524 + 0x10))(pfVar14,(int)pfVar8 << 4);
    }
  }
LAB_00b0c037:
  local_511 = '\0';
  if (0.0 <= (float)local_564) goto LAB_00b0c541;
  local_530 = (float *)0x0;
  local_52c = 0.0;
  local_528 = -0.0;
  FUN_00b07e50(1,&local_530);
  local_5b0 = (float *)0x0;
  if (0 < (int)local_52c) {
    local_534 = local_530 + 2;
    do {
      if (local_534[-1] < fStack_4fc) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      fVar13 = *local_534;
      if ((NAN(fStack_4f8) || NAN(fVar13)) || fStack_4f8 < fVar13 == (fStack_4f8 == fVar13)) {
        bVar18 = 0;
      }
      else {
        bVar18 = 4;
      }
      if (fStack_4ec < local_534[-1]) {
        bVar22 = 0;
      }
      else {
        bVar22 = 2;
      }
      if (fStack_4e8 < *local_534) {
        bVar19 = 0;
      }
      else {
        bVar19 = 4;
      }
      if ((byte)((bVar19 | bVar22 | local_534[-2] <= fStack_4f0) &
                (bVar20 | bVar18 | local_500 <= local_534[-2])) != 7) {
        local_560 = local_5a4;
        local_511 = '\x01';
        local_55c = local_5a0;
        local_558 = (float *)0x10;
        uVar9 = FUN_00b02c40();
        FUN_00b05db0(&local_560,uVar9);
        break;
      }
      local_534 = local_534 + 4;
      local_5b0 = (float *)((int)local_5b0 + 1);
    } while ((int)local_5b0 < (int)local_52c);
  }
  iVar7 = FUN_00b03230();
  if (iVar7 == 0) {
    local_560 = local_5a4;
    local_55c = local_5a0;
    local_558 = (float *)0x10;
    uVar9 = FUN_00b02c40();
    FUN_00b05db0(&local_560,uVar9);
  }
  local_52c = 0.0;
  if (-1 < (int)local_528) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_530,(int)local_528 << 4);
  }
  if ((local_511 != '\0') || (iVar7 = FUN_00b03230(), iVar7 <= (int)local_5a0)) goto LAB_00b0c541;
  local_530 = (float *)0x0;
  local_52c = 0.0;
  local_528 = -0.0;
  FUN_00b07e50(1,&local_530);
  pfVar14 = (float *)0x0;
  pfVar8 = (float *)0x0;
  local_560 = (float *)0x0;
  local_55c = (float *)0x0;
  local_558 = (float *)0x80000000;
  local_594 = (float *)0x0;
  if (0 < (int)local_5a0) {
    local_598 = (float *)0x0;
    do {
      pfVar25 = (float *)0x0;
      local_5b0 = (float *)0xffffffff;
      if (0 < (int)local_52c) {
        local_5ac = (float *)((int)(local_5a4 + 1) + (int)local_598);
        pfStack_5a8 = (float *)((int)(local_5a4 + 2) + (int)local_598);
        pfVar16 = local_530 + 2;
        pfVar8 = DAT_01b057d0;
        do {
          fVar13 = *(float *)((int)local_5a4 + (int)local_598) - pfVar16[-2];
          pfVar6 = (float *)(fVar13 * fVar13 +
                             (*local_5ac - pfVar16[-1]) * (*local_5ac - pfVar16[-1]) +
                            (*pfStack_5a8 - *pfVar16) * (*pfStack_5a8 - *pfVar16));
          if ((float)pfVar6 < (float)pfVar8) {
            local_5b0 = pfVar25;
            pfVar8 = pfVar6;
          }
          pfVar25 = (float *)((int)pfVar25 + 1);
          pfVar16 = pfVar16 + 4;
        } while ((int)pfVar25 < (int)local_52c);
        pfVar8 = local_558;
      }
      pfVar25 = local_5b0;
      iVar7 = 0;
      if (0 < (int)pfVar14) {
        do {
          if ((float *)local_560[iVar7] == local_5b0) {
            if (iVar7 != -1) goto LAB_00b0c3df;
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)pfVar14);
      }
      if (pfVar14 == (float *)((uint)pfVar8 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b0551c,&local_560,4);
        pfVar14 = local_55c;
      }
      local_560[(int)pfVar14] = (float)pfVar25;
      pfVar14 = (float *)((int)local_55c + 1);
      pfVar8 = local_558;
      local_55c = pfVar14;
LAB_00b0c3df:
      local_598 = local_598 + 4;
      local_594 = (float *)((int)local_594 + 1);
    } while ((int)local_594 < (int)local_5a0);
  }
  local_5ac = pfVar14;
  if (pfVar14 == (float *)0x0) {
    local_598 = (float *)0x0;
    pfVar8 = (float *)0x0;
LAB_00b0c43c:
    iVar7 = -0x80000000;
  }
  else {
    local_5b0 = (float *)((int)pfVar14 << 4);
    local_598 = (float *)(**(code **)(PTR_vftable_01b0551c + 0xc))(&local_5b0);
    iVar7 = (int)((int)local_5b0 + ((int)local_5b0 >> 0x1f & 0xfU)) >> 4;
    pfVar8 = local_55c;
    if (iVar7 == 0) goto LAB_00b0c43c;
  }
  iVar23 = 0;
  if (0 < (int)pfVar8) {
    pfVar8 = local_598;
    do {
      pfVar14 = local_530 + (int)local_560[iVar23] * 4;
      iVar23 = iVar23 + 1;
      *pfVar8 = *pfVar14;
      pfVar8[1] = pfVar14[1];
      pfVar8[2] = pfVar14[2];
      pfVar8[3] = pfVar14[3];
      pfVar8 = pfVar8 + 4;
    } while (iVar23 < (int)local_55c);
  }
  local_550 = local_598;
  local_54c = local_5ac;
  local_548 = (float *)0x10;
  uVar9 = FUN_00b02c40();
  FUN_00b05db0(&local_550,uVar9);
  if (-1 < iVar7) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_598,iVar7 << 4);
  }
  local_55c = (float *)0x0;
  if (-1 < (int)local_558) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_560,(int)local_558 * 4);
  }
  local_560 = (float *)0x0;
  local_558 = (float *)0x80000000;
  local_52c = 0.0;
  if (-1 < (int)local_528) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_530,(int)local_528 << 4);
  }
LAB_00b0c541:
  FUN_00b080b0(&local_5ac);
  FUN_00b08080(0x3f7fff58,extraout_ECX & 0xffffff00);
  local_5a0 = (float *)0x0;
  if (-1 < local_59c) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_5a4,local_59c << 4);
  }
  return (float10)(float)local_564;
}

