// rea decompile_all
// name: FUN_00a2fc40
// address: 0xa2fc40
// body: available
// range: 0xa2fc40-0xa2fcd4 inclusive
// range: 0xa2fce0-0xa2fe77 inclusive
// range: 0xa2fe80-0xa3005d inclusive
// range: 0xa3010d-0xa3021c inclusive
// range: 0xa3027c-0xa303ad inclusive
// range: 0xa303eb-0xa304bf inclusive
// range: 0xa30563-0xa3071f inclusive
// range: 0xa3075e-0xa30918 inclusive
// range: 0xa30920-0xa30b31 inclusive
// range: 0xa30bc4-0xa30c22 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa30059 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa30218 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa303a9 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa304bb to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa3071b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa30b2d to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; man
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a2fc40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 uVar13;
  int *local_288;
  uint *local_284;
  uint local_280;
  int local_27c;
  uint *local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  uint *local_258;
  int *local_254;
  uint *local_250;
  uint local_24c;
  int *local_248;
  int iStack_244;
  uint uStack_240;
  uint uStack_23c;
  uint local_238;
  int local_234;
  char local_22d;
  int local_22c;
  uint local_228 [4];
  int local_218;
  int *local_214;
  undefined1 local_210 [524];
  
  iVar3 = param_1 * 0x34 + *(int *)(*(int *)(in_ECX + 0xc) + 8);
  local_248 = *(int **)(iVar3 + 0x14);
  local_218 = *(int *)(iVar3 + 8);
  local_214 = *(int **)(iVar3 + 4);
  local_22c = *(int *)(iVar3 + 0x20);
  local_238 = *(uint *)(iVar3 + 0x10);
  local_228[3] = *(int *)(iVar3 + 0x1c);
  iVar3 = 0;
  local_254 = (int *)0x0;
  local_250 = (uint *)0x0;
  local_24c = 0x80000000;
  local_264 = 0;
  local_260 = 0;
  local_25c = 0x80000000;
  local_288 = (int *)0x0;
  local_284 = (uint *)0x0;
  local_280 = 0x80000000;
  local_270 = 0;
  local_26c = 0;
  local_268 = 0x80000000;
  local_234 = in_ECX;
  if (0 < local_22c) {
    do {
      piVar6 = (int *)(*(int *)(*(int *)(local_234 + 0x10) + 0x14) +
                      *(int *)(local_228[3] + iVar3 * 4) * 0x24);
      if (local_250 == (uint *)(local_24c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_254,4);
      }
      local_254[(int)local_250] = *piVar6;
      local_250 = (uint *)((int)local_250 + 1);
      if (local_250 == (uint *)(local_24c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_254,4);
      }
      local_254[(int)local_250] = piVar6[1];
      local_250 = (uint *)((int)local_250 + 1);
      if (local_284 == (uint *)(local_280 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_288,4);
      }
      local_288[(int)local_284] = piVar6[2];
      local_284 = (uint *)((int)local_284 + 1);
      if (local_284 == (uint *)(local_280 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_288,4);
      }
      local_288[(int)local_284] = piVar6[3];
      local_284 = (uint *)((int)local_284 + 1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_22c);
  }
  piVar6 = local_214;
  iVar3 = local_218;
  iVar9 = 0;
  if (0 < local_218) {
    do {
      if (local_26c == (local_268 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_270,4);
      }
      *(int *)(local_270 + local_26c * 4) = piVar6[iVar9];
      local_26c = local_26c + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar3);
  }
  local_258 = (uint *)((uint)local_258 & 0xffffff00);
  if (1 < (int)local_26c) {
    FUN_00a16dd0(local_270,0,local_26c - 1,local_258);
  }
  uVar4 = local_238;
  piVar6 = local_248;
  iVar3 = 0;
  if (0 < (int)local_248) {
    do {
      if (local_260 == (local_25c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_264,4);
      }
      *(undefined4 *)(local_264 + local_260 * 4) = *(undefined4 *)(uVar4 + iVar3 * 4);
      local_260 = local_260 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)piVar6);
  }
  local_238 = local_238 & 0xffffff00;
  if (1 < (int)local_260) {
    FUN_00a16dd0(local_264,0,local_260 - 1,local_238);
  }
  local_238 = local_238 & 0xffffff00;
  if (1 < (int)local_250) {
    FUN_00a16dd0(local_254,0,(int)local_250 - 1,local_238);
  }
  local_248 = (int *)0x0;
  if (0 < (int)local_250) {
    local_22d = *(char *)(local_234 + 0x18);
    do {
      iVar3 = local_254[(int)local_248];
      iVar9 = 0;
      if ((int)local_248 < (int)local_250) {
        do {
          if (iVar3 != local_254[(int)local_248]) break;
          local_248 = (int *)((int)local_248 + 1);
          iVar9 = iVar9 + 1;
        } while ((int)local_248 < (int)local_250);
      }
      if (local_22d == '\0') {
        if (iVar9 < 3) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Point referenced by less than 3 edges!");
          uVar13 = 0x713;
          goto LAB_00a301fd;
        }
      }
      else if (iVar9 == 2) {
        iVar9 = 0;
        if (0 < local_22c) {
          iVar12 = *(int *)(*(int *)(local_234 + 0x10) + 0x14);
          local_258 = local_228;
          do {
            uVar4 = *(uint *)(local_228[3] + iVar9 * 4);
            if ((*(int *)(iVar12 + uVar4 * 0x24) == iVar3) ||
               (*(int *)(iVar12 + uVar4 * 0x24 + 4) == iVar3)) {
              *local_258 = uVar4;
              local_258 = local_258 + 1;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < local_22c);
        }
        iVar9 = *(int *)(*(int *)(local_234 + 0x10) + 0x14);
        iVar12 = *(int *)(*(int *)(local_234 + 0x10) + 0x20);
        iVar3 = iVar9 + local_228[0] * 0x24;
        iVar9 = iVar9 + local_228[1] * 0x24;
        uVar7 = *(uint *)(*(int *)(iVar3 + 8) * 0x20 + iVar12) & 0xefffffff;
        uVar8 = *(uint *)(*(int *)(iVar9 + 8) * 0x20 + iVar12) & 0xefffffff;
        uVar10 = *(uint *)(*(int *)(iVar3 + 0xc) * 0x20 + iVar12) & 0xefffffff;
        uVar4 = *(uint *)(*(int *)(iVar9 + 0xc) * 0x20 + iVar12) & 0xefffffff;
        if (((uVar7 != uVar8) && (uVar7 != uVar4)) || ((uVar10 != uVar8 && (uVar10 != uVar4)))) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Two supposedly collinear edges are not!");
          FUN_009b7890(0xffffffff,local_210,
                       "DataStructures\\Planar\\ConvexCellsTree\\hkcdConvexCellsTree3D.cpp",0x70c);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
      }
    } while ((int)local_248 < (int)local_250);
  }
  puVar11 = (uint *)0x0;
  if (local_250 != (uint *)0x0) {
    iVar3 = 1;
    piVar6 = local_254;
    if (1 < (int)local_250) {
      do {
        if (*piVar6 != local_254[iVar3]) {
          puVar11 = (uint *)((int)puVar11 + 1);
          piVar6 = local_254 + (int)puVar11;
          *piVar6 = local_254[iVar3];
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)local_250);
    }
    puVar11 = (uint *)((int)puVar11 + 1);
  }
  if ((int)(local_24c & 0x3fffffff) < (int)puVar11) {
    puVar5 = (uint *)((local_24c & 0x3fffffff) * 2);
    if ((int)puVar5 <= (int)puVar11) {
      puVar5 = puVar11;
    }
    FUN_009afb80(local_228,&PTR_vftable_01b05524,&local_254,puVar5,4);
  }
  local_27c = 0;
  local_278 = (uint *)0x0;
  local_274 = 0x80000000;
  local_250 = puVar11;
  if (puVar11 == (uint *)0x0) {
    local_27c = 0;
    local_274 = 0;
  }
  else {
    local_258 = (uint *)((int)puVar11 * 4);
    local_27c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_258);
    local_274 = (int)((int)local_258 + ((int)local_258 >> 0x1f & 3U)) >> 2;
  }
  if (local_274 == 0) {
    local_274 = 0x80000000;
  }
  local_238 = local_260;
  local_228[0] = local_264;
  local_248 = local_254;
  iVar3 = 0;
  iVar9 = 0;
  iVar12 = 0;
  if (0 < (int)local_250) {
    do {
      if ((int)local_260 <= iVar9) {
        if (iVar3 < (int)local_250) {
          iVar9 = (int)local_250 - iVar3;
          piVar6 = local_254 + iVar3;
          do {
            *(int *)(local_27c + iVar12 * 4) = *piVar6;
            iVar12 = iVar12 + 1;
            piVar6 = piVar6 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        break;
      }
      uVar4 = *(uint *)(local_264 + iVar9 * 4);
      uVar7 = local_254[iVar3];
      if (uVar7 < uVar4) {
        *(uint *)(local_27c + iVar12 * 4) = uVar7;
        iVar12 = iVar12 + 1;
        iVar3 = iVar3 + 1;
      }
      else {
        if (uVar7 == uVar4) {
          iVar3 = iVar3 + 1;
        }
        iVar9 = iVar9 + 1;
      }
    } while (iVar3 < (int)local_250);
  }
  local_258 = local_250;
  if ((int)(local_274 & 0x3fffffff) < iVar12) {
    iVar3 = (local_274 & 0x3fffffff) * 2;
    if (iVar3 <= iVar12) {
      iVar3 = iVar12;
    }
    local_278 = puVar11;
    FUN_009afb80(local_228,&PTR_vftable_01b05524,&local_27c,iVar3,4);
  }
  if (0 < iVar12) {
    local_278 = (uint *)iVar12;
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Inconsitency detected!");
    FUN_009b7890(0xffffffff,local_210,
                 "DataStructures\\Planar\\ConvexCellsTree\\hkcdConvexCellsTree3D.cpp",0x71f);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  local_278 = (uint *)0x0;
  if (-1 < (int)local_274) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_27c,local_274 * 4);
  }
  local_228[0] = local_228[0] & 0xffffff00;
  if (1 < (int)local_284) {
    FUN_00a16dd0(local_288,0,(int)local_284 - 1,local_228[0]);
  }
  iVar3 = 0;
  if (0 < (int)local_284) {
    do {
      piVar6 = local_288 + iVar3;
      iVar9 = 0;
      if ((int)local_284 <= iVar3) {
LAB_00a30477:
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Face referenced by less than 3 edges!");
        FUN_009b7890(0xffffffff,local_210,
                     "DataStructures\\Planar\\ConvexCellsTree\\hkcdConvexCellsTree3D.cpp",0x72f);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      do {
        if (*piVar6 != local_288[iVar3]) break;
        iVar3 = iVar3 + 1;
        iVar9 = iVar9 + 1;
      } while (iVar3 < (int)local_284);
      if (iVar9 < 3) goto LAB_00a30477;
    } while (iVar3 < (int)local_284);
  }
  if (local_284 == (uint *)0x0) {
    puVar11 = (uint *)0x0;
  }
  else {
    iVar3 = 0;
    iVar9 = 1;
    if (1 < (int)local_284) {
      piVar6 = local_288;
      do {
        if (*piVar6 != local_288[iVar9]) {
          iVar3 = iVar3 + 1;
          piVar6 = local_288 + iVar3;
          *piVar6 = local_288[iVar9];
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)local_284);
    }
    puVar11 = (uint *)(iVar3 + 1);
  }
  if ((int)(local_280 & 0x3fffffff) < (int)puVar11) {
    puVar5 = (uint *)((local_280 & 0x3fffffff) * 2);
    if ((int)puVar5 <= (int)puVar11) {
      puVar5 = puVar11;
    }
    FUN_009afb80(local_228,&PTR_vftable_01b05524,&local_288,puVar5,4);
  }
  local_27c = 0;
  local_278 = (uint *)0x0;
  local_274 = 0x80000000;
  local_284 = puVar11;
  if (puVar11 == (uint *)0x0) {
    local_27c = 0;
    local_274 = 0;
  }
  else {
    local_258 = (uint *)((int)puVar11 * 4);
    local_27c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_258);
    local_274 = (int)((int)local_258 + ((int)local_258 >> 0x1f & 3U)) >> 2;
  }
  if (local_274 == 0) {
    local_274 = 0x80000000;
  }
  local_228[0] = local_26c;
  local_238 = local_270;
  local_248 = local_288;
  iVar3 = 0;
  iVar9 = 0;
  iVar12 = 0;
  if (0 < (int)local_284) {
    do {
      if ((int)local_26c <= iVar9) {
        if (iVar3 < (int)local_284) {
          iVar9 = (int)local_284 - iVar3;
          piVar6 = local_288 + iVar3;
          do {
            *(int *)(local_27c + iVar12 * 4) = *piVar6;
            iVar12 = iVar12 + 1;
            piVar6 = piVar6 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        break;
      }
      uVar4 = local_288[iVar3];
      uVar7 = *(uint *)(local_270 + iVar9 * 4);
      if (uVar4 < uVar7) {
        *(uint *)(local_27c + iVar12 * 4) = uVar4;
        iVar12 = iVar12 + 1;
        iVar3 = iVar3 + 1;
      }
      else {
        if (uVar4 == uVar7) {
          iVar3 = iVar3 + 1;
        }
        iVar9 = iVar9 + 1;
      }
    } while (iVar3 < (int)local_284);
  }
  local_258 = local_284;
  if ((int)(local_274 & 0x3fffffff) < iVar12) {
    iVar3 = (local_274 & 0x3fffffff) * 2;
    if (iVar3 <= iVar12) {
      iVar3 = iVar12;
    }
    local_278 = puVar11;
    FUN_009afb80(local_228,&PTR_vftable_01b05524,&local_27c,iVar3,4);
  }
  if (0 < iVar12) {
    local_278 = (uint *)iVar12;
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Inconsitency detected!");
    FUN_009b7890(0xffffffff,local_210,
                 "DataStructures\\Planar\\ConvexCellsTree\\hkcdConvexCellsTree3D.cpp",0x73b);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  local_278 = (uint *)0x0;
  if (-1 < (int)local_274) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_27c,local_274 * 4);
  }
  local_258 = (uint *)0x0;
  if (0 < local_218) {
    local_248 = local_214;
    do {
      uVar4 = 0;
      uVar7 = 0x80000000;
      uVar8 = 0x80000000;
      iVar3 = 0;
      local_27c = 0;
      local_278 = (uint *)0x0;
      local_274 = 0x80000000;
      iStack_244 = 0;
      uStack_240 = 0;
      uStack_23c = 0x80000000;
      if (0 < local_22c) {
        do {
          puVar1 = (undefined4 *)
                   (*(int *)(*(int *)(local_234 + 0x10) + 0x14) +
                   *(int *)(local_228[3] + iVar3 * 4) * 0x24);
          if (puVar1[2] == *local_248) {
LAB_00a307fe:
            if (local_278 == (uint *)(uVar7 & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&local_27c,4);
            }
            *(undefined4 *)(local_27c + (int)local_278 * 4) =
                 *(undefined4 *)(local_228[3] + iVar3 * 4);
            local_278 = (uint *)((int)local_278 + 1);
            if (uStack_240 == (uStack_23c & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&iStack_244,4);
            }
            *(undefined4 *)(iStack_244 + uStack_240 * 4) = *puVar1;
            uStack_240 = uStack_240 + 1;
            if (uStack_240 == (uStack_23c & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,&iStack_244,4);
            }
            *(undefined4 *)(iStack_244 + uStack_240 * 4) = puVar1[1];
            uVar4 = uStack_240 + 1;
            uVar7 = local_274;
            uVar8 = uStack_23c;
            uStack_240 = uVar4;
          }
          else if (puVar1[3] == *local_248) goto LAB_00a307fe;
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_22c);
      }
      iVar9 = *local_248 * 0x20 + *(int *)(*(int *)(local_234 + 0x10) + 0x20);
      iVar3 = *(int *)(iVar9 + 4);
      if ((iVar3 != -1) && (iVar3 == *(int *)(iVar9 + 8))) {
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Inconsitency detected!");
        uVar13 = 0x757;
LAB_00a30b12:
        FUN_009b7890(0xffffffff,local_210,
                     "DataStructures\\Planar\\ConvexCellsTree\\hkcdConvexCellsTree3D.cpp",uVar13);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      local_228[0] = local_228[0] & 0xffffff00;
      if (1 < (int)uVar4) {
        FUN_00a16dd0(iStack_244,0,uVar4 - 1,local_228[0]);
        uVar4 = uStack_240;
        uVar7 = local_274;
        uVar8 = uStack_23c;
      }
      iVar3 = 0;
      if (0 < (int)uVar4) {
        do {
          if (*(int *)(iStack_244 + iVar3 * 4) != *(int *)(iStack_244 + 4 + iVar3 * 4)) {
            FUN_009b79a0(local_210,0x200);
            FUN_009b7f80("Inconsitency detected!");
            uVar13 = 0x763;
            goto LAB_00a30b12;
          }
          iVar3 = iVar3 + 2;
        } while (iVar3 < (int)uVar4);
      }
      uStack_240 = 0;
      if (-1 < (int)uVar8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_244,uVar8 * 4);
        uVar7 = local_274;
      }
      iStack_244 = 0;
      uStack_23c = 0x80000000;
      local_278 = (uint *)0x0;
      if (-1 < (int)uVar7) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_27c,uVar7 * 4);
      }
      local_248 = local_248 + 1;
      local_258 = (uint *)((int)local_258 + 1);
      local_27c = 0;
      local_274 = 0x80000000;
    } while ((int)local_258 < local_218);
  }
  iVar3 = 0;
  if (0 < local_22c) {
    iVar9 = *(int *)(*(int *)(local_234 + 0x10) + 0x14);
    do {
      iVar2 = *(int *)(local_228[3] + iVar3 * 4);
      iVar12 = iVar9 + iVar2 * 0x24;
      if ((*(int *)(iVar9 + 0x10 + iVar2 * 0x24) == 0xfffffff) &&
         (iVar2 = *(int *)(*(int *)(local_234 + 0x10) + 0x20),
         ((*(uint *)(*(int *)(iVar12 + 0xc) * 0x20 + iVar2) ^
          *(uint *)(*(int *)(iVar12 + 8) * 0x20 + iVar2)) & 0xefffffff) == 0)) {
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Inconsitency detected!");
        uVar13 = 0x774;
LAB_00a301fd:
        FUN_009b7890(0xffffffff,local_210,
                     "DataStructures\\Planar\\ConvexCellsTree\\hkcdConvexCellsTree3D.cpp",uVar13);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_22c);
  }
  local_26c = 0;
  if ((local_268 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_270,local_268 * 4);
  }
  local_284 = (uint *)0x0;
  local_268 = 0x80000000;
  local_270 = 0;
  if ((local_280 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_288,local_280 * 4);
  }
  local_260 = 0;
  local_280 = 0x80000000;
  local_288 = (int *)0x0;
  if ((local_25c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_264,local_25c * 4);
  }
  local_250 = (uint *)0x0;
  local_264 = 0;
  local_25c = 0x80000000;
  if ((local_24c & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_254,local_24c * 4);
  }
  return;
}

