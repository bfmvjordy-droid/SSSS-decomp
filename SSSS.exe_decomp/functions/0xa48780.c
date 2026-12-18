// rea decompile_all
// name: FUN_00a48780
// address: 0xa48780
// body: available
// range: 0xa48780-0xa487ac inclusive
// range: 0xa487b0-0xa489d7 inclusive
// range: 0xa489dd-0xa48b8e inclusive
// range: 0xa48b91-0xa48e20 inclusive
// range: 0xa48e23-0xa48ea4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa48831 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa48836 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa48971 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa48976 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa489ce with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa489d3 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa48a40 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa48a45 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa48b85 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa48b8a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a48d0f) */
/* WARNING: Removing unreachable block (ram,0x00a48d47) */

void FUN_00a48780(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_374;
  int local_36c;
  uint local_368;
  uint local_364;
  uint *local_360 [4];
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 *local_320;
  uint local_31c;
  uint local_318;
  undefined4 local_314 [65];
  undefined1 local_210 [524];
  
  FUN_00a479c0();
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x238)) {
    do {
      uVar6 = *(uint *)(*(int *)(in_ECX + 0x234) + iVar8 * 4);
      uVar5 = uVar6 & 0x3fffffff;
      if (((uVar5 != 0) && (uVar5 != 0xfffffff)) &&
         (*(uint *)(*(int *)(in_ECX + 4) + 0x60 + ((uVar6 >> 0x1e) + (uVar6 * 8 - uVar5) * 4) * 4)
          != (iVar8 * 2 | 1U))) {
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Invalid leaf informations.");
        iVar8 = FUN_009b7920(0x237bbadd,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x4ec
                            );
        if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x238));
  }
  uVar6 = *(uint *)(in_ECX + 8);
  local_320 = local_314;
  local_318 = 0x80000040;
  local_314[0] = 1;
  local_31c = 1;
  local_36c = 0;
  local_368 = 0;
  local_364 = 0x80000000;
  if (0 < (int)uVar6) {
    FUN_009afb80(local_360,&PTR_vftable_01b05524,&local_36c,((int)uVar6 < 0) - 1 & uVar6,1);
  }
  if (0 < (int)(uVar6 - local_368)) {
    memset((void *)(local_368 + local_36c),0,uVar6 - local_368);
  }
  local_368 = uVar6;
  do {
    uVar6 = local_320[local_31c - 1];
    local_31c = local_31c - 1;
    local_360[0] = (uint *)(uVar6 * 0x70 + *(int *)(in_ECX + 4) + 0x60);
    *(undefined1 *)(local_36c + uVar6) = 1;
    local_374 = 0;
    do {
      uVar5 = *local_360[0];
      if (uVar5 != 0) {
        uVar7 = uVar5 >> 1;
        if ((uVar5 & 1) == 0) {
          uVar5 = *(uint *)(*(int *)(in_ECX + 0x228) + uVar7 * 4);
          if (((uVar5 & 0x3fffffff) != uVar6) || (uVar5 >> 0x1e != local_374)) {
            FUN_009b79a0(local_210,0x200);
            FUN_009b7f80("Invalid parent.");
            iVar8 = FUN_009b7920(0x236bb5dd,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                                 0x50f);
            if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (local_31c == (local_318 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_320,4);
          }
          local_320[local_31c] = uVar7;
          local_31c = local_31c + 1;
        }
        else {
          uVar5 = *(uint *)(*(int *)(in_ECX + 0x234) + uVar7 * 4);
          if (((uVar5 & 0x3fffffff) != uVar6) || (uVar5 >> 0x1e != local_374)) {
            FUN_009b79a0(local_210,0x200);
            FUN_009b7f80("Invalid handle location.");
            iVar8 = FUN_009b7920(0x236bb5de,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                                 0x502);
            if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (*(uint *)(in_ECX + 0x238) <= uVar7) {
            FUN_009b79a0(local_210,0x200);
            FUN_009b7f80("Leaf data out-of-range.");
            iVar8 = FUN_009b7920(0x236bb5df,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                                 0x506);
            if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_009b7980();
            }
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
      }
      local_374 = local_374 + 1;
      local_360[0] = local_360[0] + 1;
    } while ((int)local_374 < 4);
  } while (local_31c != 0);
  if (0 < *(int *)(in_ECX + 8)) {
    iVar8 = 0;
    do {
      if (*(char *)(local_36c + iVar8) != '\0') {
        iVar3 = *(int *)(in_ECX + 4);
        piVar2 = (int *)(iVar3 + 0x60 + iVar8 * 0x70);
        uVar6 = (uint)(0 < *piVar2) | (piVar2[1] < 1) - 1 & 2 |
                (*(int *)(iVar3 + 0x68 + iVar8 * 0x70) < 1) - 1 & 4 |
                (*(int *)(iVar3 + 0x6c + iVar8 * 0x70) < 1) - 1 & 8;
        puVar1 = (uint *)(*(int *)(in_ECX + 0x228) + iVar8 * 4);
        if (uVar6 == 0) {
          if ((*puVar1 & 0x3fffffff) != 0) {
            FUN_009b79a0(local_210,0x200);
            FUN_009b7f80("Valid parent from invalid node.");
            iVar8 = FUN_009b7920(0xb35ef6ef,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                                 0x52b);
            if (iVar8 != 0) {
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            goto LAB_00a48e1c;
          }
        }
        else {
          if ((*puVar1 & 0x3fffffff) == 0) {
            if (iVar8 != 1) {
              FUN_009b79a0(local_210,0x200);
              FUN_009b7f80("Invalid parent from valid node.");
              iVar8 = FUN_009b7920(0xb35ef6ef,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp"
                                   ,0x521);
              if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_009b7980();
              }
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            if ((*puVar1 & 0x3fffffff) == 0) goto LAB_00a48e23;
          }
          local_350 = DAT_01b058a0;
          local_34c = DAT_01b058a4;
          local_348 = DAT_01b058a8;
          local_344 = DAT_01b058ac;
          if (*(int *)(&DAT_0186c648 + uVar6 * 4) < 2) {
            FUN_009b79a0(local_210,0x200);
            FUN_009b7f80("Node contains only one valid child.");
            iVar8 = FUN_009b7920(0xb35ef6ef,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                                 0x526);
            if (iVar8 != 0) {
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
LAB_00a48e1c:
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
        }
      }
LAB_00a48e23:
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 8));
  }
  local_368 = 0;
  if (-1 < (int)local_364) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_36c,local_364 & 0x3fffffff);
  }
  local_36c = 0;
  local_31c = 0;
  local_364 = 0x80000000;
  if (-1 < (int)local_318) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_320,local_318 * 4);
  }
  return;
}

