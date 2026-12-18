// rea decompile_all
// name: FUN_00da0ae0
// address: 0xda0ae0
// body: available
// range: 0xda0ae0-0xda1c72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xda1c05 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xda1c0a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da0ae0(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  float in_ECX;
  int iVar13;
  float unaff_ESI;
  float *pfVar14;
  float10 fVar15;
  float fVar16;
  char *pcVar17;
  float fStack_3a4;
  float local_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  char cStack_37d;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_32c;
  undefined **ppuStack_328;
  int iStack_324;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0 [5];
  float fStack_2bc;
  float fStack_2ac;
  float afStack_29c [12];
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_21c [536];
  
  (**(code **)(**(int **)((int)in_ECX + 4) + 0x24))(param_1,&local_3a0,local_2d0);
  if (3.40282e+38 <= *(float *)(*(int *)((int)in_ECX + 4) + 0x10)) {
    param_2[0xf] = 1;
  }
  else {
    param_2[0xf] = 3;
    param_2[0xe] = *(undefined4 *)(*(int *)((int)in_ECX + 4) + 0x10);
  }
  FUN_00bc0700(unaff_ESI,&uStack_2dc,1);
  fStack_37c = fStack_32c;
  fStack_3a4 = (float)(uint)*(byte *)((int)unaff_ESI + 8);
  fStack_340 = fStack_32c;
  if (((fStack_3a4 == 5.60519e-45) || (fStack_3a4 == 1.4013e-45)) ||
     (cStack_37d = '\0', fStack_3a4 == 0.0)) {
    cStack_37d = '\x01';
  }
  if ((*(float *)(*(int *)((int)in_ECX + 4) + 8) != fStack_32c) || (cStack_37d != '\0')) {
    iVar12 = param_2[0xd];
    local_3a0 = fStack_32c * 1.0039062;
    param_2[0xd] = iVar12 + 1;
    *(short *)((int)param_2 + iVar12 * 2 + 0x2c) = (short)((uint)local_3a0 >> 0x10);
  }
  switch(fStack_3a4) {
  case 0.0:
    if (*(int *)(*(int *)((int)in_ECX + 8) + param_1 * 4) == 0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      pfVar9 = (float *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x30);
      pfVar14 = (float *)0x0;
      if (pfVar9 != (float *)0x0) {
        pfVar9[8] = 0.0;
        pfVar9[9] = 0.0;
        pfVar9[10] = -0.0;
        *pfVar9 = DAT_01b057d0;
        pfVar9[1] = DAT_01b057d4;
        pfVar9[2] = DAT_01b057d8;
        pfVar9[3] = DAT_01b057dc;
        pfVar9[4] = -*pfVar9;
        pfVar9[5] = -pfVar9[1];
        pfVar9[6] = -pfVar9[2];
        pfVar9[7] = -pfVar9[3];
        pfVar14 = pfVar9;
      }
      *(float **)(*(int *)((int)in_ECX + 8) + param_1 * 4) = pfVar14;
      pfVar9 = pfVar14 + 8;
      if (pfVar14[9] == (float)((uint)pfVar14[10] & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,pfVar9,0x10);
      }
      puVar11 = (undefined4 *)((int)pfVar14[9] * 0x10 + (int)*pfVar9);
      *puVar11 = uStack_2dc;
      puVar11[1] = uStack_2d8;
      puVar11[2] = uStack_2d4;
      puVar11[3] = local_2d0[0];
      pfVar14[9] = (float)((int)pfVar14[9] + 1);
      pfVar9 = (float *)*pfVar9;
      *pfVar14 = *pfVar9 - fStack_340;
      pfVar14[1] = pfVar9[1] - fStack_340;
      pfVar14[2] = pfVar9[2] - fStack_340;
      pfVar14[3] = pfVar9[3] - fStack_340;
      pfVar14[4] = *pfVar9 + fStack_340;
      pfVar14[5] = pfVar9[1] + fStack_340;
      pfVar14[6] = fStack_340 + pfVar9[2];
      pfVar14[7] = fStack_340 + pfVar9[3];
    }
    param_2[9] = 2;
    break;
  case 1.4013e-45:
    fStack_3a4 = ABS(fStack_2bc);
    fVar15 = (float10)FUN_00bc8f70();
    local_3a0 = (float)(fVar15 * (float10)fStack_3a4);
    if (*(int *)(*(int *)((int)in_ECX + 8) + param_1 * 4) == 0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      pfVar9 = (float *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x30);
      pfVar14 = (float *)0x0;
      if (pfVar9 != (float *)0x0) {
        pfVar9[8] = 0.0;
        pfVar9[9] = 0.0;
        pfVar9[10] = -0.0;
        *pfVar9 = DAT_01b057d0;
        pfVar9[1] = DAT_01b057d4;
        pfVar9[2] = DAT_01b057d8;
        pfVar9[3] = DAT_01b057dc;
        pfVar9[4] = -*pfVar9;
        pfVar9[5] = -pfVar9[1];
        pfVar9[6] = -pfVar9[2];
        pfVar9[7] = -pfVar9[3];
        pfVar14 = pfVar9;
      }
      *(float **)(*(int *)((int)in_ECX + 8) + param_1 * 4) = pfVar14;
      FUN_009ca030(&PTR_vftable_01b05524,(int)unaff_ESI + 0x20,2);
      iVar12 = 0;
      if (0 < (int)pfVar14[9]) {
        iVar13 = 0;
        do {
          pfVar9 = (float *)((int)pfVar14[8] + iVar13);
          fVar3 = (*(float *)((int)pfVar14[8] + iVar13) - fStack_310) * fStack_2ec +
                  *pfVar9 * fStack_2fc;
          fVar5 = fStack_2e8 * (pfVar9[1] - fStack_2f0) + pfVar9[1] * fStack_2f8;
          fVar2 = fStack_2e4 * (pfVar9[2] - fStack_2e0) + pfVar9[2] * fStack_2f4;
          fVar16 = fStack_300 * fStack_300 - _DAT_01b056e0;
          fVar4 = fStack_304 * fVar2 + fStack_308 * fVar5 + fVar3 * fStack_30c;
          fStack_39c = fVar4 * fStack_30c + fVar16 * fVar3;
          fStack_398 = fStack_308 * fVar4 + fVar16 * fVar5;
          fStack_394 = fStack_304 * fVar4 + fVar16 * fVar2;
          fStack_390 = fVar4 * fStack_300 +
                       fVar16 * (fStack_2e0 * (pfVar9[3] - DAT_01b055e0) + pfVar9[3] * fStack_2f0);
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + 0x10;
          fStack_2ac = fStack_308 * fVar2 - fStack_304 * fVar5;
          fStack_36c = fStack_31c + (fStack_2ac * fStack_300 + fStack_39c) * 2.0;
          fStack_368 = fStack_318 +
                       (fStack_300 * (fStack_304 * fVar3 - fStack_30c * fVar2) + fStack_398) * 2.0;
          fStack_364 = (fStack_300 * (fStack_30c * fVar5 - fVar3 * fStack_308) + fStack_394) * 2.0 +
                       fStack_314;
          fStack_360 = (fStack_300 * 0.0 + fStack_390) * 2.0 + fStack_310;
          *pfVar9 = fStack_36c;
          pfVar9[1] = fStack_368;
          pfVar9[2] = fStack_364;
          pfVar9[3] = fStack_360;
        } while (iVar12 < (int)pfVar14[9]);
        in_ECX = fStack_344;
      }
      FUN_00bcafe0(pfVar14[8],(int)pfVar14[8] + 0x10,local_3a0,fStack_37c);
      FUN_00bc9e30(&DAT_01b05790,0,pfVar14);
    }
    iVar12 = param_2[0xd];
    fStack_3a4 = local_3a0 * 1.0039062;
    param_2[0xd] = iVar12 + 1;
    *(short *)((int)param_2 + iVar12 * 2 + 0x2c) = (short)((uint)fStack_3a4 >> 0x10);
    param_2[9] = 4;
    break;
  default:
    FUN_009b79a0(auStack_21c,0x200);
    pcVar17 = " not supported";
    fVar16 = fStack_3a4;
    FUN_009b7f80("Shape type ");
    FUN_009b8040(fVar16);
    FUN_009b7f80(pcVar17);
    iVar12 = FUN_009b7920(0x531b61c8,auStack_21c,
                          "Y:\\NightlyJobs\\20141121-01\\Source\\Physics2012/Internal/Collide/BvCompressedMesh/hkpBvCompressedMeshShapeInternals.inl"
                          ,0xd8);
    if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  case 4.2039e-45:
    if (*(int *)(*(int *)((int)in_ECX + 8) + param_1 * 4) == 0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      pfVar9 = (float *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x30);
      pfVar14 = (float *)0x0;
      if (pfVar9 != (float *)0x0) {
        pfVar9[8] = 0.0;
        pfVar9[9] = 0.0;
        pfVar9[10] = -0.0;
        *pfVar9 = DAT_01b057d0;
        pfVar9[1] = DAT_01b057d4;
        pfVar9[2] = DAT_01b057d8;
        pfVar9[3] = DAT_01b057dc;
        pfVar9[4] = -*pfVar9;
        pfVar9[5] = -pfVar9[1];
        pfVar9[6] = -pfVar9[2];
        pfVar9[7] = -pfVar9[3];
        pfVar14 = pfVar9;
      }
      *(float **)(*(int *)((int)in_ECX + 8) + param_1 * 4) = pfVar14;
      fStack_39c = 9.18355e-41;
      fStack_398 = 2.75509e-40;
      fStack_394 = 4.59183e-40;
      fStack_390 = 6.42857e-40;
      FUN_00bbf620(&fStack_39c,8,afStack_29c);
      pfVar9 = afStack_29c + 2;
      iVar12 = 8;
      do {
        fStack_344 = pfVar9[-2];
        if (*pfVar14 <= pfVar9[-2]) {
          fStack_344 = *pfVar14;
        }
        *pfVar14 = fStack_344;
        fStack_350 = pfVar9[-1];
        if (pfVar14[1] <= pfVar9[-1]) {
          fStack_350 = pfVar14[1];
        }
        pfVar14[1] = fStack_350;
        fStack_378 = *pfVar9;
        if (pfVar14[2] <= *pfVar9) {
          fStack_378 = pfVar14[2];
        }
        pfVar14[2] = fStack_378;
        fStack_374 = pfVar9[1];
        if (pfVar14[3] <= pfVar9[1]) {
          fStack_374 = pfVar14[3];
        }
        pfVar14[3] = fStack_374;
        fStack_34c = pfVar9[-2];
        if (pfVar9[-2] < pfVar14[4]) {
          fStack_34c = pfVar14[4];
        }
        pfVar14[4] = fStack_34c;
        fStack_370 = pfVar9[-1];
        if (pfVar9[-1] < pfVar14[5]) {
          fStack_370 = pfVar14[5];
        }
        pfVar14[5] = fStack_370;
        fStack_348 = *pfVar9;
        if (*pfVar9 < pfVar14[6]) {
          fStack_348 = pfVar14[6];
        }
        pfVar14[6] = fStack_348;
        local_3a0 = pfVar14[7];
        fStack_37c = pfVar9[1];
        if (pfVar9[1] < local_3a0) {
          fStack_37c = local_3a0;
        }
        pfVar9 = pfVar9 + 4;
        iVar12 = iVar12 + -1;
        pfVar14[7] = fStack_37c;
      } while (iVar12 != 0);
      pfVar9 = pfVar14 + 8;
      uVar6 = (uint)pfVar14[10] & 0x3fffffff;
      if (uVar6 < 4) {
        uVar7 = uVar6 * 2;
        if (uVar6 == 2 || uVar7 < 4) {
          uVar7 = 4;
        }
        FUN_009afb80(&fStack_3a4,&PTR_vftable_01b05524,pfVar9,uVar7,0x10);
      }
      pfVar14[9] = 5.60519e-45;
      puVar11 = (undefined4 *)*pfVar9;
      *puVar11 = uStack_22c;
      puVar11[1] = uStack_228;
      puVar11[2] = uStack_224;
      puVar11[3] = uStack_220;
      fVar16 = *pfVar9;
      *(undefined4 *)((int)fVar16 + 0x10) = uStack_23c;
      *(undefined4 *)((int)fVar16 + 0x14) = uStack_238;
      *(undefined4 *)((int)fVar16 + 0x18) = uStack_234;
      *(undefined4 *)((int)fVar16 + 0x1c) = uStack_230;
      fVar16 = *pfVar9;
      *(undefined4 *)((int)fVar16 + 0x20) = uStack_24c;
      *(undefined4 *)((int)fVar16 + 0x24) = uStack_248;
      *(undefined4 *)((int)fVar16 + 0x28) = uStack_244;
      *(undefined4 *)((int)fVar16 + 0x2c) = uStack_240;
      fVar16 = *pfVar9;
      *(undefined4 *)((int)fVar16 + 0x30) = uStack_26c;
      *(undefined4 *)((int)fVar16 + 0x34) = uStack_268;
      *(undefined4 *)((int)fVar16 + 0x38) = uStack_264;
      *(undefined4 *)((int)fVar16 + 0x3c) = uStack_260;
      pfVar14[4] = pfVar14[4] + fStack_340;
      pfVar14[5] = pfVar14[5] + fStack_340;
      pfVar14[6] = pfVar14[6] + fStack_340;
      pfVar14[7] = pfVar14[7] + fStack_340;
      *pfVar14 = *pfVar14 - fStack_340;
      pfVar14[1] = pfVar14[1] - fStack_340;
      pfVar14[2] = pfVar14[2] - fStack_340;
      pfVar14[3] = pfVar14[3] - fStack_340;
    }
    param_2[9] = 0;
    break;
  case 5.60519e-45:
    fStack_3a4 = unaff_ESI;
    if (*(int *)(*(int *)((int)in_ECX + 8) + param_1 * 4) == 0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      pfVar9 = (float *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x30);
      pfVar14 = (float *)0x0;
      if (pfVar9 != (float *)0x0) {
        pfVar9[8] = 0.0;
        pfVar9[9] = 0.0;
        pfVar9[10] = -0.0;
        *pfVar9 = DAT_01b057d0;
        pfVar9[1] = DAT_01b057d4;
        pfVar9[2] = DAT_01b057d8;
        pfVar9[3] = DAT_01b057dc;
        pfVar9[4] = -*pfVar9;
        pfVar9[5] = -pfVar9[1];
        pfVar9[6] = -pfVar9[2];
        pfVar9[7] = -pfVar9[3];
        pfVar14 = pfVar9;
      }
      *(float **)(*(int *)((int)in_ECX + 8) + param_1 * 4) = pfVar14;
      FUN_009ca030(&PTR_vftable_01b05524,(int)fStack_3a4 + 0x20,2);
      iVar12 = 0;
      if (0 < (int)pfVar14[9]) {
        iVar13 = 0;
        do {
          pfVar9 = (float *)((int)pfVar14[8] + iVar13);
          fVar3 = (*(float *)((int)pfVar14[8] + iVar13) - fStack_310) * fStack_2ec +
                  *pfVar9 * fStack_2fc;
          fVar5 = fStack_2e8 * (pfVar9[1] - fStack_2f0) + pfVar9[1] * fStack_2f8;
          fVar2 = fStack_2e4 * (pfVar9[2] - fStack_2e0) + pfVar9[2] * fStack_2f4;
          fVar16 = fStack_300 * fStack_300 - _DAT_01b056e0;
          fVar4 = fStack_304 * fVar2 + fStack_308 * fVar5 + fVar3 * fStack_30c;
          fStack_39c = fVar4 * fStack_30c + fVar16 * fVar3;
          fStack_398 = fStack_308 * fVar4 + fVar16 * fVar5;
          fStack_394 = fStack_304 * fVar4 + fVar16 * fVar2;
          fStack_390 = fVar4 * fStack_300 +
                       fVar16 * (fStack_2e0 * (pfVar9[3] - DAT_01b055e0) + pfVar9[3] * fStack_2f0);
          fStack_2ac = fStack_308 * fVar2 - fStack_304 * fVar5;
          fStack_36c = fStack_31c + (fStack_2ac * fStack_300 + fStack_39c) * 2.0;
          fStack_368 = fStack_318 +
                       (fStack_300 * (fStack_304 * fVar3 - fStack_30c * fVar2) + fStack_398) * 2.0;
          fStack_364 = (fStack_300 * (fStack_30c * fVar5 - fVar3 * fStack_308) + fStack_394) * 2.0 +
                       fStack_314;
          fStack_360 = (fStack_300 * 0.0 + fStack_390) * 2.0 + fStack_310;
          *pfVar9 = fStack_36c;
          pfVar9[1] = fStack_368;
          pfVar9[2] = fStack_364;
          pfVar9[3] = fStack_360;
          local_3a0 = *(float *)((int)pfVar14[8] + iVar13);
          pfVar9 = (float *)((int)pfVar14[8] + iVar13);
          if (*pfVar14 <= local_3a0) {
            local_3a0 = *pfVar14;
          }
          *pfVar14 = local_3a0;
          fStack_37c = pfVar9[1];
          if (pfVar14[1] <= pfVar9[1]) {
            fStack_37c = pfVar14[1];
          }
          pfVar14[1] = fStack_37c;
          fStack_348 = pfVar9[2];
          if (pfVar14[2] <= pfVar9[2]) {
            fStack_348 = pfVar14[2];
          }
          pfVar14[2] = fStack_348;
          fStack_370 = pfVar9[3];
          if (pfVar14[3] <= pfVar9[3]) {
            fStack_370 = pfVar14[3];
          }
          pfVar14[3] = fStack_370;
          fStack_34c = *pfVar9;
          if (*pfVar9 < pfVar14[4]) {
            fStack_34c = pfVar14[4];
          }
          pfVar14[4] = fStack_34c;
          fStack_374 = pfVar9[1];
          if (pfVar9[1] < pfVar14[5]) {
            fStack_374 = pfVar14[5];
          }
          pfVar14[5] = fStack_374;
          fStack_378 = pfVar9[2];
          if (pfVar9[2] < pfVar14[6]) {
            fStack_378 = pfVar14[6];
          }
          pfVar14[6] = fStack_378;
          fStack_3a4 = pfVar9[3];
          fStack_350 = fStack_3a4;
          if (fStack_3a4 < pfVar14[7]) {
            fStack_350 = pfVar14[7];
          }
          iVar12 = iVar12 + 1;
          pfVar14[7] = fStack_350;
          iVar13 = iVar13 + 0x10;
        } while (iVar12 < (int)pfVar14[9]);
        in_ECX = fStack_344;
      }
      pfVar14[4] = pfVar14[4] + fStack_340;
      pfVar14[5] = pfVar14[5] + fStack_340;
      pfVar14[6] = pfVar14[6] + fStack_340;
      pfVar14[7] = pfVar14[7] + fStack_340;
      *pfVar14 = *pfVar14 - fStack_340;
      pfVar14[1] = pfVar14[1] - fStack_340;
      pfVar14[2] = pfVar14[2] - fStack_340;
      pfVar14[3] = pfVar14[3] - fStack_340;
    }
    param_2[9] = 3;
    break;
  case 7.00649e-45:
    if (*(int *)(*(int *)((int)in_ECX + 8) + param_1 * 4) == 0) {
      pvVar8 = TlsGetValue(DAT_022a13a8);
      pfVar9 = (float *)(**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x30);
      pfVar14 = (float *)0x0;
      if (pfVar9 != (float *)0x0) {
        pfVar9[8] = 0.0;
        pfVar9[9] = 0.0;
        pfVar9[10] = -0.0;
        *pfVar9 = DAT_01b057d0;
        pfVar9[1] = DAT_01b057d4;
        pfVar9[2] = DAT_01b057d8;
        pfVar9[3] = DAT_01b057dc;
        pfVar9[4] = -*pfVar9;
        pfVar9[5] = -pfVar9[1];
        pfVar9[6] = -pfVar9[2];
        pfVar9[7] = -pfVar9[3];
        pfVar14 = pfVar9;
      }
      *(float **)(*(int *)((int)in_ECX + 8) + param_1 * 4) = pfVar14;
      pfVar9 = pfVar14 + 8;
      FUN_00bbb680(pfVar9);
      iVar12 = 0;
      if (0 < (int)pfVar14[9]) {
        iVar13 = 0;
        do {
          pfVar10 = (float *)((int)*pfVar9 + iVar13);
          fVar3 = (*(float *)((int)*pfVar9 + iVar13) - fStack_310) * fStack_2ec +
                  fStack_2fc * *pfVar10;
          fVar5 = fStack_2e8 * (pfVar10[1] - fStack_2f0) + pfVar10[1] * fStack_2f8;
          fVar2 = fStack_2e4 * (pfVar10[2] - fStack_2e0) + pfVar10[2] * fStack_2f4;
          fVar16 = fStack_300 * fStack_300 - _DAT_01b056e0;
          fVar4 = fStack_304 * fVar2 + fStack_308 * fVar5 + fVar3 * fStack_30c;
          fStack_39c = fVar4 * fStack_30c + fVar16 * fVar3;
          fStack_398 = fStack_308 * fVar4 + fVar16 * fVar5;
          fStack_394 = fStack_304 * fVar4 + fVar16 * fVar2;
          fStack_390 = fVar4 * fStack_300 +
                       fVar16 * (fStack_2e0 * (pfVar10[3] - DAT_01b055e0) + pfVar10[3] * fStack_2f0)
          ;
          fStack_2ac = fStack_308 * fVar2 - fStack_304 * fVar5;
          fStack_36c = fStack_31c + (fStack_2ac * fStack_300 + fStack_39c) * 2.0;
          fStack_368 = fStack_318 +
                       (fStack_300 * (fStack_304 * fVar3 - fStack_30c * fVar2) + fStack_398) * 2.0;
          fStack_364 = (fStack_300 * (fStack_30c * fVar5 - fVar3 * fStack_308) + fStack_394) * 2.0 +
                       fStack_314;
          fStack_360 = (fStack_300 * 0.0 + fStack_390) * 2.0 + fStack_310;
          *pfVar10 = fStack_36c;
          pfVar10[1] = fStack_368;
          pfVar10[2] = fStack_364;
          pfVar10[3] = fStack_360;
          fStack_37c = *(float *)((int)*pfVar9 + iVar13);
          pfVar10 = (float *)((int)*pfVar9 + iVar13);
          if (*pfVar14 <= fStack_37c) {
            fStack_37c = *pfVar14;
          }
          *pfVar14 = fStack_37c;
          fStack_348 = pfVar10[1];
          if (pfVar14[1] <= pfVar10[1]) {
            fStack_348 = pfVar14[1];
          }
          pfVar14[1] = fStack_348;
          fStack_370 = pfVar10[2];
          if (pfVar14[2] <= pfVar10[2]) {
            fStack_370 = pfVar14[2];
          }
          pfVar14[2] = fStack_370;
          fStack_34c = pfVar10[3];
          if (pfVar14[3] <= pfVar10[3]) {
            fStack_34c = pfVar14[3];
          }
          pfVar14[3] = fStack_34c;
          fStack_374 = *pfVar10;
          if (*pfVar10 < pfVar14[4]) {
            fStack_374 = pfVar14[4];
          }
          pfVar14[4] = fStack_374;
          fStack_378 = pfVar10[1];
          if (pfVar10[1] < pfVar14[5]) {
            fStack_378 = pfVar14[5];
          }
          pfVar14[5] = fStack_378;
          fStack_350 = pfVar10[2];
          if (pfVar10[2] < pfVar14[6]) {
            fStack_350 = pfVar14[6];
          }
          pfVar14[6] = fStack_350;
          fStack_3a4 = pfVar10[3];
          local_3a0 = fStack_3a4;
          if (fStack_3a4 < pfVar14[7]) {
            local_3a0 = pfVar14[7];
          }
          iVar12 = iVar12 + 1;
          pfVar14[7] = local_3a0;
          iVar13 = iVar13 + 0x10;
        } while (iVar12 < (int)pfVar14[9]);
        in_ECX = fStack_344;
      }
      pfVar14[4] = pfVar14[4] + fStack_340;
      pfVar14[5] = pfVar14[5] + fStack_340;
      pfVar14[6] = pfVar14[6] + fStack_340;
      pfVar14[7] = pfVar14[7] + fStack_340;
      *pfVar14 = *pfVar14 - fStack_340;
      pfVar14[1] = pfVar14[1] - fStack_340;
      pfVar14[2] = pfVar14[2] - fStack_340;
      pfVar14[3] = pfVar14[3] - fStack_340;
    }
    param_2[9] = 1;
  }
  puVar11 = *(undefined4 **)(*(int *)((int)in_ECX + 8) + param_1 * 4);
  *param_2 = *puVar11;
  param_2[1] = puVar11[1];
  param_2[2] = puVar11[2];
  param_2[3] = puVar11[3];
  param_2[4] = puVar11[4];
  param_2[5] = puVar11[5];
  param_2[6] = puVar11[6];
  param_2[7] = puVar11[7];
  param_2[8] = *(undefined4 *)(*(int *)(*(int *)((int)in_ECX + 8) + param_1 * 4) + 0x24);
  ppuStack_328 = hkpSingleShapeContainer::vftable;
  if (iStack_324 != 0) {
    FUN_00536040();
  }
  return;
}

