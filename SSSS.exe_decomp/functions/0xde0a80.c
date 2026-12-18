// rea decompile_all
// name: FUN_00de0a80
// address: 0xde0a80
// body: available
// range: 0xde0a80-0xde0c8b inclusive
// range: 0xde0c91-0xde1554 inclusive
// range: 0xde155c-0xde212d inclusive
// range: 0xde2133-0xde2967 inclusive
// range: 0xde296f-0xde34ae inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xde0c82 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde0c87 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde1548 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde1550 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde2121 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde2129 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde295b with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde2963 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xde3499 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xde34a1 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de0a80(float *param_1,uint param_2,undefined4 param_3)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  ushort uVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  ushort uVar16;
  int iVar17;
  byte *pbVar18;
  float *pfVar19;
  undefined4 *puVar20;
  float fVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  char *pcVar37;
  uint local_3b0;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_394;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  int local_364;
  uint local_360;
  uint local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_314;
  int local_304;
  float local_300 [20];
  undefined1 local_2b0 [4];
  uint local_2ac;
  undefined1 local_2a8 [4];
  uint local_2a4;
  float local_2a0 [31];
  float local_224;
  undefined1 local_214 [4];
  undefined1 local_210 [524];
  
  uVar23 = *(uint *)((int)param_1[0x11] + 0x54) & 0xff;
  iVar25 = 0;
  local_388 = 0.0;
  iVar22 = uVar23 - 1;
  if (4 < uVar23) {
    do {
      iVar17 = iVar22 + iVar25 >> 1;
      local_384 = (float)(uint)*(byte *)((int)param_1[0x16] + 4 + iVar17 * 8);
      if (-1 < (int)(param_2 - (int)local_384)) {
        if ((int)(param_2 - (int)local_384) <
            (int)(uint)*(byte *)((int)param_1[0x16] + 5 + iVar17 * 8)) {
          puVar20 = (undefined4 *)((int)param_1[0x16] + iVar17 * 8);
          goto LAB_00de0b40;
        }
        iVar25 = iVar17 + 1;
        iVar17 = iVar22;
      }
      uVar23 = (iVar17 - iVar25) + 1;
      iVar22 = iVar17;
    } while (4 < (int)uVar23);
  }
  puVar20 = (undefined4 *)0x0;
  local_304 = 0;
  puVar15 = (undefined4 *)((int)param_1[0x16] + iVar25 * 8);
  if (0 < (int)uVar23) {
    do {
      puVar20 = puVar15;
      if ((-1 < (int)(param_2 - *(byte *)(puVar20 + 1))) &&
         ((int)(param_2 - *(byte *)(puVar20 + 1)) < (int)(uint)*(byte *)((int)puVar20 + 5)))
      goto LAB_00de0b40;
      local_304 = local_304 + 1;
      puVar15 = puVar20 + 2;
    } while (local_304 < (int)uVar23);
    puVar20 = (undefined4 *)0x0;
  }
LAB_00de0b40:
  local_304 = *puVar20;
  fVar7 = param_1[0x12];
  iVar25 = (int)fVar7 + param_2 * 4;
  cVar5 = *(char *)(iVar25 + 2);
  if ((*(char *)((int)fVar7 + 3 + param_2 * 4) == cVar5) &&
     (cVar5 == *(char *)((int)fVar7 + 1 + param_2 * 4))) {
    uVar23 = (uint)*(byte *)(iVar25 + 1);
  }
  else {
    iVar25 = ((int *)param_1[0x11])[1];
    uVar23 = 0;
    if (0 < iVar25) {
      pbVar18 = (byte *)(*(int *)param_1[0x11] + 3);
      do {
        if (((*pbVar18 & 1) == 0) && (param_2 == *pbVar18 >> 1)) goto LAB_00de0ba3;
        uVar23 = uVar23 + 1;
        pbVar18 = pbVar18 + 4;
      } while ((int)uVar23 < iVar25);
    }
    uVar23 = 0xffffffff;
  }
LAB_00de0ba3:
  FUN_00d9ce80(uVar23,&local_350);
  pbVar18 = (byte *)((int)param_1[0x12] + param_2 * 4);
  fVar7 = param_1[0x15];
  switch(*(ushort *)((int)fVar7 + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) & 0xf) {
  case 0:
    local_388 = (float)(uint)*(byte *)((int)fVar7 + 1 + (uint)*pbVar18 * 2);
    if (3 < (uint)local_388) {
      local_388 = 5.60519e-45;
    }
    uVar24 = (uint)*(byte *)((int)param_1[0x12] + param_2 * 4);
    uVar23 = (uint)*(ushort *)((int)param_1[0x15] + 2 + uVar24 * 2);
    uVar6 = *(ushort *)((int)param_1[0x15] + uVar24 * 2) >> 4;
    uVar16 = uVar6 & 3;
    if ((uVar6 & 3) == 0) {
      iVar25 = (int)param_1[0x14] + uVar23 * 8;
      iVar22 = 0;
      if (0 < (int)((int)local_388 - 1U)) {
        local_384 = param_1[3];
        local_358 = param_1[7] * 0.0 + local_384;
        fVar7 = *param_1;
        fVar21 = param_1[1];
        fVar3 = param_1[2];
        pfVar19 = local_2a0 + 2;
        do {
          iVar17 = iVar22 * 8;
          local_2a4 = *(uint *)(iVar25 + 4 + iVar22 * 8);
          uVar23 = *(uint *)(iVar25 + iVar22 * 8);
          iVar22 = iVar22 + 2;
          pfVar19[-2] = param_1[4] * (float)(*(uint *)(iVar25 + iVar17) & 0x1fffff) + fVar7;
          pfVar19[-1] = (float)(uVar23 >> 0x15 | (local_2a4 & 0x3ff) << 0xb) * param_1[5] + fVar21;
          *pfVar19 = (float)(local_2a4 >> 10) * param_1[6] + fVar3;
          pfVar19[1] = param_1[7] * 0.0 + local_384;
          local_2ac = *(uint *)(iVar25 + -4 + iVar22 * 8);
          local_3a0 = (float)(*(uint *)(iVar25 + -8 + iVar22 * 8) & 0x1fffff);
          uVar23 = *(uint *)(iVar25 + -8 + iVar22 * 8);
          pfVar19[2] = param_1[4] * (float)(int)local_3a0 + fVar7;
          pfVar19[3] = (float)(uVar23 >> 0x15 | (local_2ac & 0x3ff) << 0xb) * param_1[5] + fVar21;
          pfVar19[4] = (float)(local_2ac >> 10) * param_1[6] + fVar3;
          pfVar19[5] = local_358;
          pfVar19 = pfVar19 + 8;
        } while (iVar22 < (int)((int)local_388 - 1U));
      }
      if (iVar22 < (int)local_388) {
        uVar23 = *(uint *)(iVar25 + iVar22 * 8);
        uVar24 = *(uint *)(iVar25 + 4 + iVar22 * 8);
        local_2a0[iVar22 * 4] =
             param_1[4] * (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) + *param_1;
        local_2a0[iVar22 * 4 + 1] =
             (float)(uVar23 >> 0x15 | (uVar24 & 0x3ff) << 0xb) * param_1[5] + param_1[1];
        local_2a0[iVar22 * 4 + 2] = (float)(uVar24 >> 10) * param_1[6] + param_1[2];
        local_2a0[iVar22 * 4 + 3] = param_1[7] * 0.0 + param_1[3];
      }
    }
    else {
      if (uVar16 == 1) {
        iVar25 = (int)param_1[0x14] + uVar23 * 8;
        iVar22 = 0;
        fVar21 = (local_340 - local_350) * DAT_01ed3cc0;
        fVar3 = (local_33c - local_34c) * DAT_01ed3cc4;
        fVar7 = (local_338 - local_348) * DAT_01ed3cc8;
        local_300[7] = (local_334 - local_344) * DAT_01ed3ccc;
        if (0 < (int)((int)local_388 - 1U)) {
          local_384 = local_300[7] * 0.0 + local_344;
          pfVar19 = local_2a0 + 2;
          do {
            uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
            local_300[0xd] = (float)(uVar23 >> 0xb & 0x7ff);
            local_300[0xe] = (float)(uVar23 >> 0x16);
            iVar17 = iVar22 - (iVar22 + 1U & 1);
            iVar22 = iVar22 + 2;
            pfVar19[-2] = (float)(uVar23 & 0x7ff) * fVar21 + local_350;
            pfVar19[-1] = fVar3 * local_300[0xd] + local_34c;
            *pfVar19 = fVar7 * local_300[0xe] + local_348;
            pfVar19[1] = local_384;
            uVar23 = *(uint *)(iVar25 + 4 + iVar17 * 4);
            local_3a0 = (float)(uVar23 & 0x7ff);
            local_37c = (float)(uVar23 >> 0xb & 0x7ff);
            local_378 = (float)(uVar23 >> 0x16);
            pfVar19[2] = (float)(int)local_3a0 * fVar21 + local_350;
            pfVar19[3] = fVar3 * local_37c + local_34c;
            pfVar19[4] = fVar7 * local_378 + local_348;
            pfVar19[5] = local_384;
            pfVar19 = pfVar19 + 8;
          } while (iVar22 < (int)((int)local_388 - 1U));
        }
        if ((int)local_388 <= iVar22) goto LAB_00de12a3;
        pfVar19 = local_2a0 + iVar22 * 4;
        uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
        local_3a0 = (float)(uVar23 & 0x7ff);
        *pfVar19 = fVar21 * local_3a0 + local_350;
        local_2a0[iVar22 * 4 + 1] = fVar3 * (float)(uVar23 >> 0xb & 0x7ff) + local_34c;
        fVar7 = fVar7 * (float)(uVar23 >> 0x16);
      }
      else {
        if (uVar16 != 2) {
          FUN_009b79a0(local_210,0x200);
          pcVar37 = " not implemented";
          uVar23 = *(ushort *)
                    ((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) >>
                   4 & 3;
          FUN_009b7f80("Compression method #");
          FUN_009b8040(uVar23);
          FUN_009b7f80(pcVar37);
          iVar25 = FUN_009b7920(0x902f09ed,local_210,
                                "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
          if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        iVar25 = (int)param_1[0x14] + uVar23 * 8;
        uVar23 = 0;
        fVar21 = DAT_01ed3cd0 * (local_340 - local_350);
        fVar3 = DAT_01ed3cd4 * (local_33c - local_34c);
        fVar7 = DAT_01ed3cd8 * (local_338 - local_348);
        local_300[7] = (local_334 - local_344) * DAT_01ed3cdc;
        if (0 < (int)((int)local_388 - 1U)) {
          fVar4 = local_300[7] * 0.0 + local_344;
          pfVar19 = local_2a0 + 2;
          do {
            uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
            local_3a0 = (float)(uVar6 & 0x1f);
            uVar24 = uVar23 + 1;
            uVar23 = uVar23 + 2;
            pfVar19[-2] = local_3a0 * fVar21 + local_350;
            pfVar19[-1] = (float)(uVar6 >> 5 & 0x1f) * fVar3 + local_34c;
            *pfVar19 = (float)(uVar6 >> 10) * fVar7 + local_348;
            pfVar19[1] = fVar4;
            uVar6 = *(ushort *)(iVar25 + 6 + ((uVar24 & 0xfffffffc) - (uVar24 & 3)) * 2);
            local_380 = (float)(uVar6 & 0x1f);
            local_330 = (float)(int)local_380;
            local_37c = (float)(uVar6 >> 5 & 0x1f);
            local_378 = (float)(uint)(uVar6 >> 10);
            local_32c = (float)(int)local_37c;
            local_328 = (float)(int)local_378;
            pfVar19[2] = local_330 * fVar21 + local_350;
            pfVar19[3] = local_32c * fVar3 + local_34c;
            pfVar19[4] = local_328 * fVar7 + local_348;
            pfVar19[5] = fVar4;
            pfVar19 = pfVar19 + 8;
          } while ((int)uVar23 < (int)((int)local_388 - 1U));
        }
        if ((int)local_388 <= (int)uVar23) goto LAB_00de12a3;
        pfVar19 = local_2a0 + uVar23 * 4;
        uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
        local_3a0 = (float)(uVar6 & 0x1f);
        *pfVar19 = local_3a0 * fVar21 + local_350;
        local_2a0[uVar23 * 4 + 1] = (float)(uVar6 >> 5 & 0x1f) * fVar3 + local_34c;
        fVar7 = fVar7 * (float)(uVar6 >> 10);
      }
      pfVar19[2] = fVar7 + local_348;
      pfVar19[3] = local_300[7] * 0.0 + local_344;
    }
LAB_00de12a3:
    local_39c = local_2a0[5] - local_2a0[1];
    local_398 = local_2a0[6] - local_2a0[2];
    local_394 = local_2a0[7] - local_2a0[3];
    local_2a0[0x10] = local_2a0[4] + (local_2a0[8] - local_2a0[0]);
    local_2a0[0x11] = local_2a0[5] + (local_2a0[9] - local_2a0[1]);
    local_2a0[0x12] = local_2a0[6] + (local_2a0[10] - local_2a0[2]);
    local_2a0[0x13] = local_2a0[7] + (local_2a0[0xb] - local_2a0[3]);
    local_2a0[0x14] = local_2a0[8] + (local_2a0[0xc] - local_2a0[0]);
    local_2a0[0x15] = local_2a0[9] + (local_2a0[0xd] - local_2a0[1]);
    local_2a0[0x16] = local_2a0[10] + (local_2a0[0xe] - local_2a0[2]);
    local_2a0[0x17] = local_2a0[0xb] + (local_2a0[0xf] - local_2a0[3]);
    local_2a0[0x18] = local_2a0[0xc] + (local_2a0[4] - local_2a0[0]);
    local_2a0[0x19] = local_2a0[0xd] + local_39c;
    local_2a0[0x1a] = local_2a0[0xe] + local_398;
    local_2a0[0x1b] = local_2a0[0xf] + local_394;
    local_2a0[0x1c] = local_2a0[0x10] + (local_2a0[0xc] - local_2a0[0]);
    local_2a0[0x1d] = local_2a0[0x11] + (local_2a0[0xd] - local_2a0[1]);
    local_2a0[0x1e] = (local_2a0[0xe] - local_2a0[2]) + local_2a0[0x12];
    local_224 = (local_2a0[0xf] - local_2a0[3]) + local_2a0[0x13];
    FUN_00dd4590(local_2a0,8,local_304,param_3);
    return;
  case 1:
    FUN_00ddabf0(param_1,param_2,param_3);
    return;
  case 2:
    local_388 = (float)(uint)(*(char *)((int)fVar7 + 1 + (uint)*pbVar18 * 2) != '\0');
    puVar1 = (ushort *)((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2);
    uVar23 = (uint)puVar1[1];
    uVar6 = *puVar1 >> 4;
    uVar16 = uVar6 & 3;
    if ((uVar6 & 3) == 0) {
      iVar25 = (int)param_1[0x14] + uVar23 * 8;
      iVar22 = 0;
      if (0 < (int)((int)local_388 - 1U)) {
        local_354 = param_1[3];
        local_300[0xb] = param_1[7] * 0.0 + local_354;
        fVar7 = *param_1;
        fVar21 = param_1[1];
        fVar3 = param_1[2];
        pfVar19 = local_300 + 2;
        do {
          local_2a4 = *(uint *)(iVar25 + 4 + iVar22 * 8);
          uVar23 = *(uint *)(iVar25 + iVar22 * 8);
          uVar9 = local_2a4 & 0x3ff;
          uVar26 = local_2a4 >> 10;
          local_3a0 = (float)(*(uint *)(iVar25 + 8 + iVar22 * 8) & 0x1fffff);
          uVar24 = *(uint *)(iVar25 + 8 + iVar22 * 8);
          uVar8 = *(uint *)(iVar25 + 0xc + iVar22 * 8);
          local_2ac = uVar8;
          pfVar19[-2] = (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) * param_1[4] + fVar7;
          local_39c = (float)(uVar24 >> 0x15 | (uVar8 & 0x3ff) << 0xb);
          local_398 = (float)(local_2ac >> 10);
          pfVar19[-1] = (float)(uVar23 >> 0x15 | uVar9 << 0xb) * param_1[5] + fVar21;
          iVar22 = iVar22 + 2;
          *pfVar19 = (float)uVar26 * param_1[6] + fVar3;
          pfVar19[1] = param_1[7] * 0.0 + local_354;
          pfVar19[2] = param_1[4] * (float)(int)local_3a0 + fVar7;
          pfVar19[3] = (float)(int)local_39c * param_1[5] + fVar21;
          pfVar19[4] = (float)(int)local_398 * param_1[6] + fVar3;
          pfVar19[5] = local_300[0xb];
          pfVar19 = pfVar19 + 8;
        } while (iVar22 < (int)((int)local_388 - 1U));
      }
      if (iVar22 < (int)local_388) {
        uVar23 = *(uint *)(iVar25 + iVar22 * 8);
        uVar24 = *(uint *)(iVar25 + 4 + iVar22 * 8);
        local_300[iVar22 * 4] =
             (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) * param_1[4] + *param_1;
        local_300[iVar22 * 4 + 1] =
             (float)(uVar23 >> 0x15 | (uVar24 & 0x3ff) << 0xb) * param_1[5] + param_1[1];
        local_300[iVar22 * 4 + 2] = (float)(uVar24 >> 10) * param_1[6] + param_1[2];
        local_300[iVar22 * 4 + 3] = param_1[7] * 0.0 + param_1[3];
      }
    }
    else {
      if (uVar16 == 1) {
        iVar25 = (int)param_1[0x14] + uVar23 * 8;
        iVar22 = 0;
        fVar7 = DAT_01ed3cc0 * (local_340 - local_350);
        fVar21 = DAT_01ed3cc4 * (local_33c - local_34c);
        fVar3 = DAT_01ed3cc8 * (local_338 - local_348);
        local_300[0x13] = (local_334 - local_344) * DAT_01ed3ccc;
        if (0 < (int)((int)local_388 - 1U)) {
          fVar4 = local_300[0x13] * 0.0 + local_344;
          pfVar19 = local_300 + 2;
          do {
            uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
            local_3a0 = (float)(uVar23 & 0x7ff);
            local_39c = (float)(uVar23 >> 0xb & 0x7ff);
            local_398 = (float)(uVar23 >> 0x16);
            uVar23 = *(uint *)(iVar25 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
            local_380 = (float)(uVar23 & 0x7ff);
            pfVar19[-2] = local_3a0 * fVar7 + local_350;
            local_37c = (float)(uVar23 >> 0xb & 0x7ff);
            local_378 = (float)(uVar23 >> 0x16);
            iVar22 = iVar22 + 2;
            pfVar19[-1] = local_39c * fVar21 + local_34c;
            *pfVar19 = local_398 * fVar3 + local_348;
            pfVar19[1] = fVar4;
            local_330 = (float)(int)local_380;
            local_32c = (float)(int)local_37c;
            local_328 = (float)(int)local_378;
            pfVar19[2] = local_330 * fVar7 + local_350;
            pfVar19[3] = local_32c * fVar21 + local_34c;
            pfVar19[4] = local_328 * fVar3 + local_348;
            pfVar19[5] = fVar4;
            pfVar19 = pfVar19 + 8;
          } while (iVar22 < (int)((int)local_388 - 1U));
        }
        if ((int)local_388 <= iVar22) goto LAB_00de270b;
        pfVar19 = local_300 + iVar22 * 4;
        uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
        local_3b0 = uVar23 & 0x7ff;
        uVar24 = uVar23 >> 0xb & 0x7ff;
        uVar23 = uVar23 >> 0x16;
      }
      else {
        if (uVar16 != 2) {
          FUN_009b79a0(local_210,0x200);
          pcVar37 = " not implemented";
          uVar23 = *(ushort *)
                    ((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) >>
                   4 & 3;
          FUN_009b7f80("Compression method #");
          FUN_009b8040(uVar23);
          FUN_009b7f80(pcVar37);
          iVar25 = FUN_009b7920(0x902f09ed,local_210,
                                "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
          if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        iVar25 = (int)param_1[0x14] + uVar23 * 8;
        uVar23 = 0;
        fVar7 = DAT_01ed3cd0 * (local_340 - local_350);
        fVar21 = DAT_01ed3cd4 * (local_33c - local_34c);
        fVar3 = DAT_01ed3cd8 * (local_338 - local_348);
        local_300[0x13] = (local_334 - local_344) * DAT_01ed3cdc;
        if (0 < (int)((int)local_388 - 1U)) {
          fVar4 = local_300[0x13] * 0.0 + local_344;
          pfVar19 = local_300 + 2;
          do {
            uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
            local_3a0 = (float)(uVar6 & 0x1f);
            local_39c = (float)(uVar6 >> 5 & 0x1f);
            local_398 = (float)(uVar6 >> 10);
            uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 + 1 & 0xfffffffc) - (uVar23 + 1 & 3)) * 2);
            local_380 = (float)(uVar6 & 0x1f);
            pfVar19[-2] = local_3a0 * fVar7 + local_350;
            local_37c = (float)(uVar6 >> 5 & 0x1f);
            local_378 = (float)(uint)(uVar6 >> 10);
            uVar23 = uVar23 + 2;
            pfVar19[-1] = local_39c * fVar21 + local_34c;
            *pfVar19 = local_398 * fVar3 + local_348;
            pfVar19[1] = fVar4;
            local_330 = (float)(int)local_380;
            local_32c = (float)(int)local_37c;
            local_328 = (float)(int)local_378;
            pfVar19[2] = local_330 * fVar7 + local_350;
            pfVar19[3] = local_32c * fVar21 + local_34c;
            pfVar19[4] = local_328 * fVar3 + local_348;
            pfVar19[5] = fVar4;
            pfVar19 = pfVar19 + 8;
          } while ((int)uVar23 < (int)((int)local_388 - 1U));
        }
        if ((int)local_388 <= (int)uVar23) goto LAB_00de270b;
        pfVar19 = local_300 + uVar23 * 4;
        uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
        local_3b0 = uVar6 & 0x1f;
        uVar24 = uVar6 >> 5 & 0x1f;
        uVar23 = (uint)(uVar6 >> 10);
      }
      fVar4 = local_300[0x13];
      local_3a0 = (float)local_3b0;
      local_39c = (float)uVar24;
      local_398 = (float)uVar23;
      *pfVar19 = local_3a0 * fVar7 + local_350;
      pfVar19[1] = local_39c * fVar21 + local_34c;
      pfVar19[2] = fVar3 * local_398 + local_348;
      pfVar19[3] = fVar4 * 0.0 + local_344;
    }
LAB_00de270b:
    local_300[0xb] =
         (float)((int)*(short *)((int)param_1[0x15] + 4 +
                                (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) << 0x10);
    local_364 = 0;
    local_360 = 0;
    local_35c = 0x80000000;
    FUN_009afb80(local_2b0,&PTR_vftable_01b05524,&local_364,0x90,0x10);
    local_388 = 0.0;
    do {
      fVar7 = local_388;
      local_384 = 0.0;
      local_354 = (float)(int)local_388 * 0.09090909;
      do {
        fVar21 = local_384;
        local_300[0xc] = local_354;
        local_300[0xd] = (float)(int)local_384 * 0.09090909;
        local_300[0xe] = 0.0;
        local_300[0xf] = 0.0;
        if (local_360 == (local_35c & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_364,0x10);
        }
        pfVar19 = (float *)(local_360 * 0x10 + local_364);
        local_360 = local_360 + 1;
        FUN_00b34540(local_300 + 0xc,pfVar19);
        local_384 = (float)((int)fVar21 + 1);
        *pfVar19 = local_300[0xb] * *pfVar19 + local_300[0];
        pfVar19[1] = local_300[0xb] * pfVar19[1] + local_300[1];
        pfVar19[2] = local_300[0xb] * pfVar19[2] + local_300[2];
        pfVar19[3] = local_300[0xb] * pfVar19[3] + local_300[3];
      } while ((int)local_384 < 0xc);
      local_388 = (float)((int)fVar7 + 1);
    } while ((int)local_388 < 0xc);
    FUN_00dd4590(local_364,local_360,local_304,param_3);
    local_360 = 0;
    if ((int)local_35c < 0) {
      return;
    }
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_364,local_35c << 4);
    return;
  case 3:
    break;
  case 4:
    local_388 = (float)(uint)*(byte *)((int)fVar7 + 1 + (uint)*pbVar18 * 2);
    if (1 < (uint)local_388) {
      local_388 = 2.8026e-45;
    }
    uVar24 = (uint)*(byte *)((int)param_1[0x12] + param_2 * 4);
    uVar23 = (uint)*(ushort *)((int)param_1[0x15] + 2 + uVar24 * 2);
    uVar6 = *(ushort *)((int)param_1[0x15] + uVar24 * 2) >> 4;
    uVar16 = uVar6 & 3;
    if ((uVar6 & 3) == 0) {
      iVar25 = (int)param_1[0x14] + uVar23 * 8;
      iVar22 = 0;
      if (0 < (int)((int)local_388 - 1U)) {
        local_354 = param_1[3];
        fVar7 = param_1[7];
        fVar21 = *param_1;
        fVar3 = param_1[1];
        fVar4 = param_1[2];
        pfVar19 = local_300 + 2;
        while( true ) {
          local_2a4 = *(uint *)(iVar25 + 4 + iVar22 * 8);
          uVar23 = *(uint *)(iVar25 + iVar22 * 8);
          uVar26 = local_2a4 & 0x3ff;
          uVar27 = local_2a4 >> 10;
          uVar24 = *(uint *)(iVar25 + 8 + iVar22 * 8);
          uVar8 = *(uint *)(iVar25 + 8 + iVar22 * 8);
          uVar9 = *(uint *)(iVar25 + 0xc + iVar22 * 8);
          local_2ac = uVar9;
          pfVar19[-2] = (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) * param_1[4] + fVar21;
          uVar28 = local_2ac >> 10;
          pfVar19[-1] = (float)(uVar23 >> 0x15 | uVar26 << 0xb) * param_1[5] + fVar3;
          iVar22 = iVar22 + 2;
          *pfVar19 = (float)uVar27 * param_1[6] + fVar4;
          pfVar19[1] = param_1[7] * 0.0 + local_354;
          pfVar19[2] = (float)(uVar24 & 0x1fffff) * param_1[4] + fVar21;
          pfVar19[3] = (float)(uVar8 >> 0x15 | (uVar9 & 0x3ff) << 0xb) * param_1[5] + fVar3;
          pfVar19[4] = (float)uVar28 * param_1[6] + fVar4;
          pfVar19[5] = fVar7 * 0.0 + local_354;
          if ((int)((int)local_388 - 1U) <= iVar22) break;
          pfVar19 = pfVar19 + 8;
        }
      }
      if (iVar22 < (int)local_388) {
        uVar23 = *(uint *)(iVar25 + iVar22 * 8);
        uVar24 = *(uint *)(iVar25 + 4 + iVar22 * 8);
        local_300[iVar22 * 4] =
             param_1[4] * (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) + *param_1;
        local_300[iVar22 * 4 + 1] =
             (float)(uVar23 >> 0x15 | (uVar24 & 0x3ff) << 0xb) * param_1[5] + param_1[1];
        local_300[iVar22 * 4 + 2] = (float)(uVar24 >> 10) * param_1[6] + param_1[2];
        local_300[iVar22 * 4 + 3] = param_1[7] * 0.0 + param_1[3];
      }
    }
    else if (uVar16 == 1) {
      iVar25 = (int)param_1[0x14] + uVar23 * 8;
      iVar22 = 0;
      fVar7 = (local_340 - local_350) * DAT_01ed3cc0;
      fVar21 = (local_33c - local_34c) * DAT_01ed3cc4;
      fVar3 = (local_338 - local_348) * DAT_01ed3cc8;
      local_314 = (local_334 - local_344) * DAT_01ed3ccc;
      if (0 < (int)((int)local_388 - 1U)) {
        local_384 = local_314 * 0.0 + local_344;
        pfVar19 = local_300 + 2;
        do {
          uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
          local_300[0xd] = (float)(uVar23 >> 0xb & 0x7ff);
          local_300[0xe] = (float)(uVar23 >> 0x16);
          uVar24 = *(uint *)(iVar25 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
          pfVar19[-2] = (float)(uVar23 & 0x7ff) * fVar7 + local_350;
          iVar22 = iVar22 + 2;
          pfVar19[-1] = local_300[0xd] * fVar21 + local_34c;
          *pfVar19 = fVar3 * local_300[0xe] + local_348;
          pfVar19[1] = local_384;
          local_37c = (float)(uVar24 >> 0xb & 0x7ff);
          local_378 = (float)(uVar24 >> 0x16);
          pfVar19[2] = (float)(uVar24 & 0x7ff) * fVar7 + local_350;
          pfVar19[3] = local_37c * fVar21 + local_34c;
          pfVar19[4] = fVar3 * local_378 + local_348;
          pfVar19[5] = local_384;
          pfVar19 = pfVar19 + 8;
        } while (iVar22 < (int)((int)local_388 - 1U));
      }
      if (iVar22 < (int)local_388) {
        pfVar19 = local_300 + iVar22 * 4;
        uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
        local_3b0 = uVar23 & 0x7ff;
        uVar24 = uVar23 >> 0xb & 0x7ff;
        uVar23 = uVar23 >> 0x16;
        goto LAB_00de2d1b;
      }
    }
    else {
      if (uVar16 != 2) {
        FUN_009b79a0(local_210,0x200);
        pcVar37 = " not implemented";
        uVar23 = *(ushort *)
                  ((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) >> 4
                 & 3;
        FUN_009b7f80("Compression method #");
        FUN_009b8040(uVar23);
        FUN_009b7f80(pcVar37);
        iVar25 = FUN_009b7920(0x902f09ed,local_210,
                              "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                              ,499);
        if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
      iVar25 = (int)param_1[0x14] + uVar23 * 8;
      uVar23 = 0;
      fVar7 = (local_340 - local_350) * DAT_01ed3cd0;
      fVar21 = (local_33c - local_34c) * DAT_01ed3cd4;
      fVar3 = (local_338 - local_348) * DAT_01ed3cd8;
      local_314 = (local_334 - local_344) * DAT_01ed3cdc;
      if (0 < (int)((int)local_388 - 1U)) {
        local_384 = local_314 * 0.0 + local_344;
        pfVar19 = local_300 + 2;
        do {
          uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
          local_300[0xd] = (float)(uVar6 >> 5 & 0x1f);
          local_300[0xe] = (float)(uVar6 >> 10);
          uVar16 = *(ushort *)(iVar25 + 6 + ((uVar23 + 1 & 0xfffffffc) - (uVar23 + 1 & 3)) * 2);
          pfVar19[-2] = (float)(uVar6 & 0x1f) * fVar7 + local_350;
          uVar23 = uVar23 + 2;
          pfVar19[-1] = local_300[0xd] * fVar21 + local_34c;
          *pfVar19 = fVar3 * local_300[0xe] + local_348;
          pfVar19[1] = local_384;
          local_37c = (float)(uVar16 >> 5 & 0x1f);
          local_378 = (float)(uVar16 >> 10);
          pfVar19[2] = (float)(uVar16 & 0x1f) * fVar7 + local_350;
          pfVar19[3] = local_37c * fVar21 + local_34c;
          pfVar19[4] = fVar3 * local_378 + local_348;
          pfVar19[5] = local_384;
          pfVar19 = pfVar19 + 8;
        } while ((int)uVar23 < (int)((int)local_388 - 1U));
      }
      if ((int)uVar23 < (int)local_388) {
        pfVar19 = local_300 + uVar23 * 4;
        uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
        local_3b0 = uVar6 & 0x1f;
        uVar24 = uVar6 >> 5 & 0x1f;
        uVar23 = (uint)(uVar6 >> 10);
LAB_00de2d1b:
        *pfVar19 = fVar7 * (float)local_3b0 + local_350;
        pfVar19[1] = fVar21 * (float)uVar24 + local_34c;
        pfVar19[2] = fVar3 * (float)uVar23 + local_348;
        pfVar19[3] = local_314 * 0.0 + local_344;
      }
    }
    fVar7 = 0.0;
    fVar4 = local_300[4] - local_300[0];
    fVar21 = local_300[5] - local_300[1];
    fVar2 = local_300[6] - local_300[2];
    local_388 = (float)((int)*(short *)((int)param_1[0x15] + 6 +
                                       (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) <<
                       0x10);
    fVar3 = fVar2 * fVar2 + fVar21 * fVar21 + fVar4 * fVar4;
    if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
      fVar11 = fVar3 * 0.5;
      local_354 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar7 = local_354 * 1.5 - local_354 * fVar11 * local_354 * local_354;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar11 * fVar7 * fVar7;
      fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar11;
    }
    fVar4 = fVar4 * fVar7;
    fVar21 = fVar21 * fVar7;
    local_3a0 = DAT_01b057b0;
    local_39c = DAT_01b057b4;
    fVar7 = fVar7 * fVar2;
    local_398 = DAT_01b057b8;
    local_394 = (float)DAT_01b057bc;
    fVar3 = DAT_01b057b8 * fVar7 + DAT_01b057b4 * fVar21 + fVar4 * DAT_01b057b0;
    if (fVar3 <= 0.99999) {
      if (-0.99999 <= fVar3) {
        local_374 = SQRT((fVar3 + 1.0) * 0.5);
        local_380 = DAT_01b057b4 * fVar7 - DAT_01b057b8 * fVar21;
        local_37c = fVar4 * DAT_01b057b8 - fVar7 * DAT_01b057b0;
        local_378 = DAT_01b057b0 * fVar21 - fVar4 * DAT_01b057b4;
        fVar7 = 0.5 / local_374;
        if (fVar3 < -0.999) {
          local_354 = SQRT(local_374 * local_374 - fVar3);
          fVar21 = local_378 * local_378 + local_37c * local_37c + local_380 * local_380;
          if (NAN(fVar21) || fVar21 < 0.0 == (fVar21 == 0.0)) {
            fVar7 = (((local_354 + local_354) * local_374) / SQRT(fVar21)) * fVar7;
          }
          else {
            fVar7 = (((local_354 + local_354) * local_374) / 0.0) * fVar7;
          }
        }
        local_380 = local_380 * fVar7;
        local_37c = local_37c * fVar7;
        local_378 = local_378 * fVar7;
      }
      else {
        FUN_009b2fe0(&local_3a0);
      }
    }
    else {
      local_380 = DAT_01b057c0;
      local_37c = DAT_01b057c4;
      local_378 = DAT_01b057c8;
      local_374 = DAT_01b057cc;
    }
    local_364 = 0;
    local_360 = 0;
    local_35c = 0x80000000;
    FUN_009afb80(local_2a8,&PTR_vftable_01b05524,&local_364,0x18,0x10);
    local_384 = 0.0;
    do {
      fVar2 = local_384;
      fVar29 = (float10)local_388;
      fVar30 = (float10)fcos((float10)(int)local_384 * (float10)0.5235988);
      fVar31 = (float10)fsin((float10)(int)local_384 * (float10)0.5235988);
      fVar30 = fVar30 * fVar29;
      fVar31 = fVar31 * fVar29;
      fVar32 = (float10)DAT_01b055e0 * fVar29;
      fVar33 = (float10)local_374;
      fVar34 = fVar33 * fVar33 - (float10)_DAT_01b056e0;
      fVar35 = (float10)local_380;
      fVar36 = (float10)local_378 * fVar32 + (float10)local_37c * fVar31 + fVar35 * fVar30;
      local_330 = (float)(fVar36 * fVar35 + fVar34 * fVar30);
      local_32c = (float)((float10)local_37c * fVar36 + (float10)(float)(fVar31 * fVar34));
      local_328 = (float)((float10)local_378 * fVar36 + (float10)(float)(fVar32 * fVar34));
      local_324 = (float)(fVar33 * fVar36 +
                         (float10)(float)((float10)DAT_01b055e0 * fVar29 * fVar34));
      fVar29 = (float10)2.0;
      fVar7 = (float)((fVar33 * ((float10)local_37c * fVar32 - (float10)local_378 * fVar31) +
                      (float10)local_330) * fVar29);
      fVar21 = (float)((((float10)local_378 * fVar30 - fVar32 * fVar35) * fVar33 +
                       (float10)local_32c) * fVar29);
      fVar3 = (float)(((fVar31 * fVar35 - (float10)local_37c * fVar30) * fVar33 + (float10)local_328
                      ) * fVar29);
      fVar4 = (float)(fVar29 * (fVar33 * (float10)0.0 + (float10)local_324));
      if (local_360 == (local_35c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_364,0x10);
      }
      pfVar19 = (float *)(local_360 * 0x10 + local_364);
      local_360 = local_360 + 1;
      *pfVar19 = fVar7 + local_300[0];
      pfVar19[1] = fVar21 + local_300[1];
      pfVar19[2] = fVar3 + local_300[2];
      pfVar19[3] = fVar4 + local_300[3];
      if (local_360 == (local_35c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_364,0x10);
      }
      pfVar19 = (float *)(local_360 * 0x10 + local_364);
      local_360 = local_360 + 1;
      *pfVar19 = local_300[4] + fVar7;
      local_384 = (float)((int)fVar2 + 1);
      pfVar19[1] = local_300[5] + fVar21;
      pfVar19[2] = local_300[6] + fVar3;
      pfVar19[3] = local_300[7] + fVar4;
    } while ((int)local_384 < 0xc);
    FUN_00dd4590(local_364,local_360,local_304,param_3);
    goto joined_r0x00de3437;
  default:
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Not implemented");
    iVar25 = FUN_009b7920(0x93d510b9,local_210,
                          "Collide\\BvCompressedMesh\\hkpBvCompressedMeshShape.cpp",0xa5);
    if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  local_388 = (float)(uint)*(byte *)((int)fVar7 + 1 + (uint)*pbVar18 * 2);
  if (1 < (uint)local_388) {
    local_388 = 2.8026e-45;
  }
  fVar7 = 0.0;
  puVar1 = (ushort *)((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2);
  uVar23 = (uint)puVar1[1];
  uVar6 = *puVar1 >> 4;
  uVar16 = uVar6 & 3;
  if ((uVar6 & 3) == 0) {
    iVar25 = (int)param_1[0x14] + uVar23 * 8;
    iVar22 = 0;
    if (0 < (int)((int)local_388 - 1U)) {
      fVar21 = param_1[3];
      local_384 = param_1[7] * 0.0 + fVar21;
      fVar3 = *param_1;
      fVar4 = param_1[1];
      fVar2 = param_1[2];
      pfVar19 = local_300 + 2;
      do {
        local_2a4 = *(uint *)(iVar25 + 4 + iVar22 * 8);
        uVar23 = *(uint *)(iVar25 + iVar22 * 8);
        uVar26 = local_2a4 & 0x3ff;
        uVar27 = local_2a4 >> 10;
        uVar24 = *(uint *)(iVar25 + 8 + iVar22 * 8);
        uVar8 = *(uint *)(iVar25 + 8 + iVar22 * 8);
        uVar9 = *(uint *)(iVar25 + 0xc + iVar22 * 8);
        local_2ac = uVar9;
        pfVar19[-2] = (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) * param_1[4] + fVar3;
        uVar28 = local_2ac >> 10;
        pfVar19[-1] = (float)(uVar23 >> 0x15 | uVar26 << 0xb) * param_1[5] + fVar4;
        iVar22 = iVar22 + 2;
        *pfVar19 = (float)uVar27 * param_1[6] + fVar2;
        pfVar19[1] = param_1[7] * 0.0 + fVar21;
        pfVar19[2] = param_1[4] * (float)(uVar24 & 0x1fffff) + fVar3;
        pfVar19[3] = (float)(uVar8 >> 0x15 | (uVar9 & 0x3ff) << 0xb) * param_1[5] + fVar4;
        pfVar19[4] = (float)uVar28 * param_1[6] + fVar2;
        pfVar19[5] = local_384;
        pfVar19 = pfVar19 + 8;
      } while (iVar22 < (int)((int)local_388 - 1U));
    }
    if (iVar22 < (int)local_388) {
      uVar23 = *(uint *)(iVar25 + iVar22 * 8);
      uVar24 = *(uint *)(iVar25 + 4 + iVar22 * 8);
      local_300[iVar22 * 4] =
           param_1[4] * (float)(*(uint *)(iVar25 + iVar22 * 8) & 0x1fffff) + *param_1;
      local_300[iVar22 * 4 + 1] =
           (float)(uVar23 >> 0x15 | (uVar24 & 0x3ff) << 0xb) * param_1[5] + param_1[1];
      local_300[iVar22 * 4 + 2] = (float)(uVar24 >> 10) * param_1[6] + param_1[2];
      local_300[iVar22 * 4 + 3] = param_1[7] * 0.0 + param_1[3];
    }
  }
  else if (uVar16 == 1) {
    iVar25 = (int)param_1[0x14] + uVar23 * 8;
    iVar22 = 0;
    fVar21 = DAT_01ed3cc0 * (local_340 - local_350);
    fVar3 = DAT_01ed3cc4 * (local_33c - local_34c);
    fVar4 = DAT_01ed3cc8 * (local_338 - local_348);
    local_300[0x13] = DAT_01ed3ccc * (local_334 - local_344);
    local_300[0x12] = fVar4;
    if (0 < (int)((int)local_388 - 1U)) {
      local_384 = local_300[0x13] * 0.0 + local_344;
      pfVar19 = local_300 + 2;
      do {
        uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
        uVar24 = *(uint *)(iVar25 + 4 + (iVar22 - (iVar22 + 1U & 1)) * 4);
        local_380 = (float)(uVar24 & 0x7ff);
        pfVar19[-2] = (float)(uVar23 & 0x7ff) * fVar21 + local_350;
        local_37c = (float)(uVar24 >> 0xb & 0x7ff);
        local_378 = (float)(uVar24 >> 0x16);
        iVar22 = iVar22 + 2;
        pfVar19[-1] = (float)(uVar23 >> 0xb & 0x7ff) * fVar3 + local_34c;
        *pfVar19 = (float)(uVar23 >> 0x16) * fVar4 + local_348;
        pfVar19[1] = local_384;
        local_330 = (float)(int)local_380;
        local_32c = (float)(int)local_37c;
        local_328 = (float)(int)local_378;
        pfVar19[2] = local_330 * fVar21 + local_350;
        pfVar19[3] = local_32c * fVar3 + local_34c;
        pfVar19[4] = local_328 * fVar4 + local_348;
        pfVar19[5] = local_384;
        pfVar19 = pfVar19 + 8;
      } while (iVar22 < (int)((int)local_388 - 1U));
    }
    if (iVar22 < (int)local_388) {
      pfVar19 = local_300 + iVar22 * 4;
      uVar23 = *(uint *)(iVar25 + 4 + iVar22 * 4);
      local_3b0 = uVar23 & 0x7ff;
      uVar24 = uVar23 >> 0xb & 0x7ff;
      uVar23 = uVar23 >> 0x16;
      goto LAB_00de1970;
    }
  }
  else {
    if (uVar16 != 2) {
      FUN_009b79a0(local_210,0x200);
      pcVar37 = " not implemented";
      uVar23 = *(ushort *)
                ((int)param_1[0x15] + (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) >> 4 &
               3;
      FUN_009b7f80("Compression method #");
      FUN_009b8040(uVar23);
      FUN_009b7f80(pcVar37);
      iVar25 = FUN_009b7920(0x902f09ed,local_210,
                            "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                            ,499);
      if (iVar25 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    iVar25 = (int)param_1[0x14] + uVar23 * 8;
    uVar23 = 0;
    fVar21 = DAT_01ed3cd0 * (local_340 - local_350);
    fVar3 = DAT_01ed3cd4 * (local_33c - local_34c);
    fVar4 = DAT_01ed3cd8 * (local_338 - local_348);
    local_300[0x13] = DAT_01ed3cdc * (local_334 - local_344);
    local_300[0x12] = fVar4;
    if (0 < (int)((int)local_388 - 1U)) {
      local_384 = local_300[0x13] * 0.0 + local_344;
      pfVar19 = local_300 + 2;
      do {
        uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
        uVar16 = *(ushort *)(iVar25 + 6 + ((uVar23 + 1 & 0xfffffffc) - (uVar23 + 1 & 3)) * 2);
        local_380 = (float)(uVar16 & 0x1f);
        pfVar19[-2] = (float)(uVar6 & 0x1f) * fVar21 + local_350;
        local_37c = (float)(uVar16 >> 5 & 0x1f);
        local_378 = (float)(uint)(uVar16 >> 10);
        uVar23 = uVar23 + 2;
        pfVar19[-1] = (float)(uVar6 >> 5 & 0x1f) * fVar3 + local_34c;
        *pfVar19 = (float)(uVar6 >> 10) * fVar4 + local_348;
        pfVar19[1] = local_384;
        local_330 = (float)(int)local_380;
        local_32c = (float)(int)local_37c;
        local_328 = (float)(int)local_378;
        pfVar19[2] = local_330 * fVar21 + local_350;
        pfVar19[3] = local_32c * fVar3 + local_34c;
        pfVar19[4] = local_328 * fVar4 + local_348;
        pfVar19[5] = local_384;
        pfVar19 = pfVar19 + 8;
      } while ((int)uVar23 < (int)((int)local_388 - 1U));
    }
    if ((int)uVar23 < (int)local_388) {
      pfVar19 = local_300 + uVar23 * 4;
      uVar6 = *(ushort *)(iVar25 + 6 + ((uVar23 & 0xfffffffc) - (uVar23 & 3)) * 2);
      local_3b0 = uVar6 & 0x1f;
      uVar24 = uVar6 >> 5 & 0x1f;
      uVar23 = (uint)(uVar6 >> 10);
LAB_00de1970:
      *pfVar19 = (float)local_3b0 * fVar21 + local_350;
      pfVar19[1] = local_34c + (float)uVar24 * fVar3;
      pfVar19[2] = local_348 + (float)uVar23 * fVar4;
      pfVar19[3] = local_300[0x13] * 0.0 + local_344;
    }
  }
  local_3a0 = local_300[4] - local_300[0];
  local_39c = local_300[5] - local_300[1];
  local_398 = local_300[6] - local_300[2];
  local_300[0xb] =
       (float)((int)*(short *)((int)param_1[0x15] + 4 +
                              (uint)*(byte *)((int)param_1[0x12] + param_2 * 4) * 2) << 0x10);
  fVar21 = local_398 * local_398 + local_39c * local_39c + local_3a0 * local_3a0;
  if (NAN(fVar21) || fVar21 < 0.0 == (fVar21 == 0.0)) {
    fVar3 = fVar21 * 0.5;
    fVar21 = (float)(0x5f375a86U - ((int)fVar21 >> 1) & (int)fVar21 + 0x7f800000 >> 0x1f);
    fVar21 = fVar21 * 1.5 - fVar21 * fVar3 * fVar21 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar3 * fVar21 * fVar21;
    fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar21 * fVar3;
  }
  else {
    fVar21 = fVar7;
  }
  local_3a0 = local_3a0 * fVar21;
  local_39c = local_39c * fVar21;
  local_398 = local_398 * fVar21;
  local_300[0xc] = 0.0;
  local_300[0xd] = 0.0;
  local_300[0xe] = 1.0;
  local_300[0xf] = 0.0;
  local_358 = local_39c * 0.0;
  fVar21 = local_358 + local_3a0 * 0.0 + local_398;
  if (fVar21 <= 0.99999) {
    if (-0.99999 <= fVar21) {
      local_374 = SQRT((fVar21 + 1.0) * 0.5);
      local_380 = local_398 * 0.0 - local_39c;
      local_37c = local_3a0 - local_398 * 0.0;
      local_378 = local_358 - local_3a0 * 0.0;
      fVar3 = 0.5 / local_374;
      if (fVar21 < -0.999) {
        local_358 = SQRT(local_374 * local_374 - fVar21);
        fVar21 = local_378 * local_378 + local_37c * local_37c + local_380 * local_380;
        if (NAN(fVar21) || fVar21 < 0.0 == (fVar21 == 0.0)) {
          fVar7 = SQRT(fVar21);
        }
        fVar3 = (((local_358 + local_358) * local_374) / fVar7) * fVar3;
      }
      local_380 = local_380 * fVar3;
      local_37c = local_37c * fVar3;
      local_378 = local_378 * fVar3;
    }
    else {
      FUN_009b2fe0(local_300 + 0xc);
    }
  }
  else {
    local_380 = DAT_01b057c0;
    local_37c = DAT_01b057c4;
    local_378 = DAT_01b057c8;
    local_374 = DAT_01b057cc;
  }
  local_364 = 0;
  local_360 = 0;
  local_35c = 0x80000000;
  FUN_009afb80(local_214,&PTR_vftable_01b05524,&local_364,0x90,0x10);
  local_388 = 0.0;
  do {
    fVar7 = local_388;
    local_384 = 0.0;
    local_358 = (float)(int)local_388 * 0.09090909;
    do {
      fVar21 = local_384;
      local_330 = local_358;
      local_32c = (float)(int)local_384 * 0.09090909;
      local_328 = 0.0;
      local_324 = 0.0;
      if (local_360 == (local_35c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_364,0x10);
      }
      pfVar19 = (float *)(local_360 * 0x10 + local_364);
      local_360 = local_360 + 1;
      FUN_00b34540(&local_330,pfVar19);
      fVar13 = local_374 * local_374 - _DAT_01b056e0;
      fVar14 = local_380 * *pfVar19 + pfVar19[1] * local_37c + pfVar19[2] * local_378;
      fVar3 = *pfVar19;
      fVar4 = pfVar19[1];
      fVar2 = *pfVar19;
      fVar11 = ((pfVar19[2] * local_37c - pfVar19[1] * local_378) * local_374 +
               fVar14 * local_380 + fVar13 * *pfVar19) * 2.0 * local_300[0xb];
      *pfVar19 = fVar11;
      fVar12 = ((local_378 * fVar3 - pfVar19[2] * local_380) * local_374 +
               local_37c * fVar14 + pfVar19[1] * fVar13) * 2.0 * local_300[0xb];
      pfVar19[1] = fVar12;
      fVar4 = ((fVar4 * local_380 - local_37c * fVar2) * local_374 +
              local_378 * fVar14 + pfVar19[2] * fVar13) * 2.0 * local_300[0xb];
      pfVar19[2] = fVar4;
      fVar3 = (local_374 * 0.0 + fVar14 * local_374 + pfVar19[3] * fVar13) * 2.0 * local_300[0xb];
      pfVar19[3] = fVar3;
      local_354 = fVar4 * local_398 + fVar12 * local_39c + local_3a0 * fVar11;
      if ((int)local_354 < 0) {
        *pfVar19 = fVar11 + local_300[0];
        pfVar19[1] = fVar12 + local_300[1];
        pfVar19[2] = fVar4 + local_300[2];
        fVar4 = local_300[3];
      }
      else {
        *pfVar19 = fVar11 + local_300[4];
        pfVar19[1] = fVar12 + local_300[5];
        pfVar19[2] = fVar4 + local_300[6];
        fVar4 = local_300[7];
      }
      local_384 = (float)((int)fVar21 + 1);
      pfVar19[3] = fVar3 + fVar4;
    } while ((int)local_384 < 0xc);
    local_388 = (float)((int)fVar7 + 1);
  } while ((int)local_388 < 0xc);
  FUN_00dd4590(local_364,local_360,local_304,param_3);
joined_r0x00de3437:
  if ((int)local_35c < 0) {
    return;
  }
  local_360 = 0;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_364,local_35c << 4);
  return;
}

