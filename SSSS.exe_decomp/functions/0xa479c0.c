// rea decompile_all
// name: FUN_00a479c0
// address: 0xa479c0
// body: available
// range: 0xa479c0-0xa48775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa47b62 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa47b6a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa47df2 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa47dfa to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa47f8c with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa47f94 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa48012 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa4801a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa48469 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa48471 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a4837f) */
/* WARNING: Removing unreachable block (ram,0x00a4840d) */

void FUN_00a479c0(void)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  int local_3dc;
  uint local_3d8;
  uint local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  uint local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  int local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  uint local_394;
  uint local_390;
  float local_38c;
  uint local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  uint local_374;
  float local_370;
  float local_36c;
  float local_368;
  uint local_364;
  float local_350;
  float local_34c;
  float local_348;
  undefined4 *local_320;
  uint local_31c;
  uint local_318;
  undefined4 local_314 [65];
  undefined1 local_210 [524];
  
  pfVar13 = *(float **)(in_ECX + 4);
  if ((((((pfVar13[3] <= pfVar13[7] || pfVar13[2] <= pfVar13[6]) || pfVar13[1] <= pfVar13[5]) ||
         *pfVar13 <= pfVar13[4]) ||
       (((pfVar13[0xb] <= pfVar13[0xf] || pfVar13[10] <= pfVar13[0xe]) || pfVar13[9] <= pfVar13[0xd]
        ) || pfVar13[8] <= pfVar13[0xc])) ||
      (((pfVar13[0x13] <= pfVar13[0x17] || pfVar13[0x12] <= pfVar13[0x16]) ||
       pfVar13[0x11] <= pfVar13[0x15]) || pfVar13[0x10] <= pfVar13[0x14])) ||
     (((pfVar13[0x18] != 0.0 || (pfVar13[0x19] != 0.0)) ||
      ((pfVar13[0x1a] != 0.0 || (pfVar13[0x1b] != 0.0)))))) {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Node 0 must be invalid.");
    iVar3 = FUN_009b7920(0x237bbedd,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x3fb);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  uVar7 = *(uint *)(in_ECX + 8);
  local_320 = local_314;
  local_318 = 0x80000040;
  local_314[0] = 1;
  local_31c = 1;
  local_3dc = 0;
  local_3d8 = 0;
  local_3d4 = 0x80000000;
  local_3a8 = in_ECX;
  if (0 < (int)uVar7) {
    FUN_009afb80(&local_394,&PTR_vftable_01b05524,&local_3dc,((int)uVar7 < 0) - 1 & uVar7,1);
  }
  if (0 < (int)(uVar7 - local_3d8)) {
    memset((void *)(local_3d8 + local_3dc),0,uVar7 - local_3d8);
  }
  local_3d8 = uVar7;
  while( true ) {
    iVar3 = local_31c - 1;
    local_31c = local_31c - 1;
    pfVar13 = (float *)(local_320[iVar3] * 0x70 + *(int *)(local_3a8 + 4));
    *(undefined1 *)(local_3dc + local_320[iVar3]) = 1;
    local_3c0 = (-(uint)(pfVar13[0x19] != 0.0) & 0xfffffffe) + 2 |
                (-(uint)(pfVar13[0x1a] != 0.0) & 0xfffffffc) + 4 |
                (-(uint)(pfVar13[0x1b] != 0.0) & 0xfffffff8) + 8 | (uint)(pfVar13[0x18] == 0.0);
    uVar7 = ~local_3c0 & 0xf;
    if (pfVar13[1] <= pfVar13[5]) {
      uVar14 = 0;
    }
    else {
      uVar14 = 2;
    }
    if (pfVar13[2] <= pfVar13[6]) {
      uVar8 = 0;
    }
    else {
      uVar8 = 4;
    }
    if (pfVar13[3] <= pfVar13[7]) {
      uVar4 = 0;
    }
    else {
      uVar4 = 8;
    }
    if (pfVar13[9] <= pfVar13[0xd]) {
      uVar9 = 0;
    }
    else {
      uVar9 = 2;
    }
    if (pfVar13[10] <= pfVar13[0xe]) {
      uVar15 = 0;
    }
    else {
      uVar15 = 4;
    }
    if (pfVar13[0xb] <= pfVar13[0xf]) {
      uVar5 = 0;
    }
    else {
      uVar5 = 8;
    }
    if (pfVar13[0x11] <= pfVar13[0x15]) {
      uVar10 = 0;
    }
    else {
      uVar10 = 2;
    }
    if (pfVar13[0x12] <= pfVar13[0x16]) {
      uVar11 = 0;
    }
    else {
      uVar11 = 4;
    }
    if (pfVar13[0x13] <= pfVar13[0x17]) {
      uVar6 = 0;
    }
    else {
      uVar6 = 8;
    }
    if (((((uVar4 | uVar8 | uVar14 | (uint)(pfVar13[4] < *pfVar13)) & uVar7) != 0) ||
        (((uVar9 | pfVar13[0xc] < pfVar13[8] | uVar5 | uVar15) & uVar7) != 0)) ||
       ((uVar7 & (pfVar13[0x14] < pfVar13[0x10] | uVar6 | uVar11 | uVar10)) != 0)) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Invalid used AABBs bound.");
      iVar3 = FUN_009b7920(0x237bbadd,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x414);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pfVar13[5] <= pfVar13[1]) {
      uVar7 = 0;
    }
    else {
      uVar7 = 2;
    }
    if (pfVar13[6] <= pfVar13[2]) {
      uVar14 = 0;
    }
    else {
      uVar14 = 4;
    }
    if (pfVar13[7] <= pfVar13[3]) {
      uVar8 = 0;
    }
    else {
      uVar8 = 8;
    }
    pfVar12 = pfVar13 + 8;
    if (pfVar13[0xd] <= pfVar13[9]) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    if (pfVar13[0xe] <= pfVar13[10]) {
      uVar9 = 0;
    }
    else {
      uVar9 = 4;
    }
    if (pfVar13[0xf] <= pfVar13[0xb]) {
      uVar15 = 0;
    }
    else {
      uVar15 = 8;
    }
    if (pfVar13[0x15] <= pfVar13[0x11]) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
    if (pfVar13[0x16] <= pfVar13[0x12]) {
      uVar10 = 0;
    }
    else {
      uVar10 = 4;
    }
    if (pfVar13[0x17] <= pfVar13[0x13]) {
      uVar11 = 0;
    }
    else {
      uVar11 = 8;
    }
    if (((((*pfVar13 < pfVar13[4] | uVar8 | uVar14 | uVar7) & local_3c0) != 0) ||
        (((pfVar13[8] < pfVar13[0xc] | uVar15 | uVar9 | uVar4) & local_3c0) != 0)) ||
       ((local_3c0 & (pfVar13[0x10] < pfVar13[0x14] | uVar11 | uVar10 | uVar5)) != 0)) break;
    local_3c0 = 4;
    iVar3 = local_3a8;
    do {
      fVar1 = pfVar12[0x10];
      if ((fVar1 != 0.0) && (((uint)fVar1 & 1) == 0)) {
        local_394 = (uint)fVar1 >> 1;
        if (*(uint *)(iVar3 + 8) <= local_394) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Node index out-of-range.");
          iVar3 = FUN_009b7920(0xb36bb5df,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                               0x42a);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        local_380 = pfVar12[-8];
        local_37c = *pfVar12;
        local_378 = pfVar12[8];
        local_374 = DAT_01b055e0;
        local_370 = pfVar12[-4];
        pfVar13 = (float *)(local_394 * 0x70 + *(int *)(iVar3 + 4));
        local_36c = pfVar12[4];
        local_368 = pfVar12[0xc];
        local_364 = DAT_01b055e0;
        local_388 = DAT_01b055e0;
        fVar1 = pfVar13[0x11];
        if (pfVar13[0x10] <= pfVar13[0x11]) {
          fVar1 = pfVar13[0x10];
        }
        local_3cc = pfVar13[0x13];
        if (pfVar13[0x12] <= pfVar13[0x13]) {
          local_3cc = pfVar13[0x12];
        }
        if (fVar1 <= local_3cc) {
          local_3cc = fVar1;
        }
        local_3c8 = pfVar13[9];
        if (pfVar13[8] <= pfVar13[9]) {
          local_3c8 = pfVar13[8];
        }
        local_3b8 = pfVar13[0xb];
        if (pfVar13[10] <= pfVar13[0xb]) {
          local_3b8 = pfVar13[10];
        }
        local_3b4 = local_3b8;
        if (local_3c8 <= local_3b8) {
          local_3b4 = local_3c8;
        }
        local_3ac = pfVar13[1];
        if (*pfVar13 <= pfVar13[1]) {
          local_3ac = *pfVar13;
        }
        local_398 = pfVar13[3];
        if (pfVar13[2] <= pfVar13[3]) {
          local_398 = pfVar13[2];
        }
        local_38c = local_398;
        if (local_3ac <= local_398) {
          local_38c = local_3ac;
        }
        local_390 = DAT_01b055e0;
        fVar1 = pfVar13[0x15];
        if (pfVar13[0x15] < pfVar13[0x14]) {
          fVar1 = pfVar13[0x14];
        }
        local_3d0 = pfVar13[0x17];
        if (pfVar13[0x17] < pfVar13[0x16]) {
          local_3d0 = pfVar13[0x16];
        }
        if (local_3d0 < fVar1) {
          local_3d0 = fVar1;
        }
        local_3c4 = pfVar13[0xd];
        if (pfVar13[0xd] < pfVar13[0xc]) {
          local_3c4 = pfVar13[0xc];
        }
        local_3bc = pfVar13[0xf];
        if (pfVar13[0xf] < pfVar13[0xe]) {
          local_3bc = pfVar13[0xe];
        }
        local_3b0 = local_3bc;
        if (local_3bc < local_3c4) {
          local_3b0 = local_3c4;
        }
        local_3a4 = pfVar13[5];
        if (pfVar13[5] < pfVar13[4]) {
          local_3a4 = pfVar13[4];
        }
        local_39c = pfVar13[7];
        if (pfVar13[7] < pfVar13[6]) {
          local_39c = pfVar13[6];
        }
        local_3a0 = local_39c;
        if (local_39c < local_3a4) {
          local_3a0 = local_3a4;
        }
        local_384 = local_3b0;
        local_350 = local_3b4;
        local_34c = local_3d0;
        local_348 = local_3cc;
        if (((local_38c != local_380 || local_3b4 != local_37c) || local_3cc != local_378) ||
           ((local_3d0 != local_368 || local_3b0 != local_36c) || local_3a0 != local_370)) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Invalid AABB.");
          iVar3 = FUN_009b7920(0x236bbadd,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                               0x436);
          if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (local_31c == (local_318 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_320,4);
        }
        local_320[local_31c] = local_394;
        local_31c = local_31c + 1;
        iVar3 = local_3a8;
      }
      pfVar12 = pfVar12 + 1;
      local_3c0 = local_3c0 + -1;
    } while (local_3c0 != 0);
    if (local_31c == 0) {
      local_3a0 = 0.0;
      local_3c0 = 0;
      if (0 < *(int *)(iVar3 + 8)) {
        local_3c0 = 0;
        do {
          if (*(char *)(local_3dc + (int)local_3a0) != '\0') {
            pfVar13 = (float *)(*(int *)(local_3a8 + 4) + local_3c0);
            local_394 = (uint)(0 < (int)pfVar13[0x18]) | ((int)pfVar13[0x19] < 1) - 1 & 2 |
                        ((int)pfVar13[0x1a] < 1) - 1 & 4 | ((int)pfVar13[0x1b] < 1) - 1 & 8;
            if (pfVar13[5] < pfVar13[1]) {
              local_390 = 0;
            }
            else {
              local_390 = 2;
            }
            if (pfVar13[6] < pfVar13[2]) {
              uVar7 = 0;
            }
            else {
              uVar7 = 4;
            }
            if (pfVar13[7] < pfVar13[3]) {
              uVar14 = 0;
            }
            else {
              uVar14 = 8;
            }
            local_390 = *pfVar13 <= pfVar13[4] | uVar14 | uVar7 | local_390;
            if (pfVar13[0xd] < pfVar13[9]) {
              uVar7 = 0;
            }
            else {
              uVar7 = 2;
            }
            if (pfVar13[0xe] < pfVar13[10]) {
              uVar14 = 0;
            }
            else {
              uVar14 = 4;
            }
            if (pfVar13[0xf] < pfVar13[0xb]) {
              uVar8 = 0;
            }
            else {
              uVar8 = 8;
            }
            uVar7 = pfVar13[8] <= pfVar13[0xc] | uVar8 | uVar14 | uVar7;
            if (pfVar13[0x15] < pfVar13[0x11]) {
              uVar14 = 0;
            }
            else {
              uVar14 = 2;
            }
            if (pfVar13[0x16] < pfVar13[0x12]) {
              uVar8 = 0;
            }
            else {
              uVar8 = 4;
            }
            if (pfVar13[0x17] < pfVar13[0x13]) {
              uVar4 = 0;
            }
            else {
              uVar4 = 8;
            }
            uVar14 = pfVar13[0x10] <= pfVar13[0x14] | uVar4 | uVar8 | uVar14;
            if (((((local_394 != local_390) || (local_394 != uVar7)) || (local_394 != uVar14)) ||
                ((local_390 != uVar7 || (uVar7 != uVar14)))) || (uVar14 != local_390)) {
              FUN_009b79a0(local_210,0x200);
              FUN_009b7f80("Inconsistent node state.");
              iVar3 = FUN_009b7920(0x2369b5de,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp"
                                   ,0x44f);
              if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_009b7980();
              }
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            iVar3 = local_3a8;
          }
          local_3c0 = local_3c0 + 0x70;
          local_3a0 = (float)((int)local_3a0 + 1);
        } while ((int)local_3a0 < *(int *)(iVar3 + 8));
      }
      local_3d8 = 0;
      if (-1 < (int)local_3d4) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3dc,local_3d4 & 0x3fffffff);
      }
      local_3dc = 0;
      local_31c = 0;
      local_3d4 = 0x80000000;
      if (-1 < (int)local_318) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_320,local_318 * 4);
      }
      return;
    }
  }
  FUN_009b79a0(local_210,0x200);
  FUN_009b7f80("Invalid empty AABBs bound.");
  iVar3 = FUN_009b7920(0x247bbadd,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x41e);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

