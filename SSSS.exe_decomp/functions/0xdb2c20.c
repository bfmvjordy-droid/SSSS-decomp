// rea decompile_all
// name: FUN_00db2c20
// address: 0xdb2c20
// body: available
// range: 0xdb2c20-0xdb2ff6 inclusive
// range: 0xdb3000-0xdb309c inclusive
// range: 0xdb30a0-0xdb329c inclusive
// range: 0xdb32a2-0xdb34ad inclusive
// range: 0xdb34b0-0xdb3674 inclusive
// range: 0xdb3a66-0xdb3b44 inclusive
// range: 0xdb3cac-0xdb3cbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdb3298 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdb360b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdb3670 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00db2c20(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  byte bVar8;
  int in_ECX;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint *puStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  uint uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  uint uStack_370;
  uint *puStack_35c;
  uint uStack_358;
  undefined **local_354;
  int local_350;
  int local_34c;
  int local_348;
  uint local_344;
  undefined4 *local_340;
  int local_33c;
  uint local_338;
  int local_334;
  int iStack_2e8;
  int iStack_2d0;
  int iStack_2cc;
  int iStack_2c0;
  uint uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [24];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int aiStack_23c [4];
  int iStack_22c;
  byte bStack_228;
  undefined1 uStack_224;
  undefined4 uStack_218;
  undefined1 auStack_210 [524];
  
  local_344 = 0x80000000;
  local_338 = 0x80000000;
  local_354 = hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned___int64,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
              ::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::vftable
  ;
  local_350 = param_2;
  local_34c = 0;
  local_348 = 0;
  local_340 = (undefined4 *)0x0;
  local_33c = 0;
  local_334 = 0;
  iVar4 = (**(code **)(**(int **)(param_2 + 4) + 4))();
  if ((int)(local_344 & 0x3fffffff) < iVar4) {
    iVar5 = (local_344 & 0x3fffffff) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_009afb80(&uStack_358,&PTR_vftable_01b05524,&local_34c,iVar5,4);
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      *(int *)(local_34c + iVar5 * 4) = iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  local_348 = iVar4;
  local_334 = (**(code **)(**(int **)(param_2 + 4) + 8))();
  iVar4 = local_334 + 0x1f >> 5;
  if ((int)(local_338 & 0x3fffffff) < iVar4) {
    iVar5 = (local_338 & 0x3fffffff) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_009afb80(&uStack_358,&PTR_vftable_01b05524,&local_340,iVar5,4);
  }
  if (-1 < iVar4 + -1) {
    puVar12 = local_340;
    for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = 0xffffffff;
      puVar12 = puVar12 + 1;
    }
  }
  piVar10 = aiStack_23c;
  for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar10 = *param_1;
    param_1 = param_1 + 1;
    piVar10 = piVar10 + 1;
  }
  uStack_240 = 0;
  uStack_24c = 0;
  uStack_258 = 0;
  uStack_248 = 0;
  uStack_254 = 0;
  uStack_244 = 0;
  uStack_250 = 0;
  local_33c = iVar4;
  do {
    FUN_00da64e0();
    uStack_37c = 0x80000000;
    uStack_298 = 0x80000000;
    uStack_370 = 0x80000000;
    iVar4 = 0;
    uStack_384 = 0;
    uStack_380 = 0;
    uStack_29c = 0;
    uStack_2a0 = 0;
    uStack_294 = 0;
    uStack_288 = 0;
    uStack_290 = 0;
    uStack_28c = 0;
    uStack_378 = 0;
    uStack_374 = 0;
    cVar3 = FUN_00da66d0(aiStack_23c,&local_354,param_3,&uStack_384,&uStack_378,&uStack_2a0);
    if (cVar3 == '\0') {
joined_r0x00db3a75:
      uStack_374 = 0;
      if ((uStack_370 & 0x80000000) == 0) {
        uStack_374 = 0;
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_378,uStack_370 << 4);
      }
      uStack_29c = 0;
      uStack_370 = 0x80000000;
      uStack_378 = 0;
      if ((uStack_298 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_2a0,(uStack_298 & 0x3fffffff) * 0x30);
      }
      uStack_380 = 0;
      uStack_298 = 0x80000000;
      uStack_2a0 = 0;
      if ((uStack_37c & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_384,(uStack_37c & 0x3fffffff) * 0xc);
      }
      uStack_384 = 0;
      uStack_37c = 0x80000000;
      FUN_00da1da0();
      return 0;
    }
    cVar3 = FUN_00dab080(aiStack_23c,&uStack_258,&local_354,param_3,&uStack_384,&uStack_378,
                         &uStack_2a0);
    uStack_374 = 0;
    if (cVar3 == '\0') goto joined_r0x00db3a75;
    if ((uStack_370 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_378,uStack_370 << 4);
    }
    uStack_378 = 0;
    uStack_370 = 0x80000000;
    uStack_29c = 0;
    if ((uStack_298 & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_2a0,(uStack_298 & 0x3fffffff) * 0x30);
    }
    uStack_2a0 = 0;
    uStack_298 = 0x80000000;
    uStack_380 = 0;
    if ((uStack_37c & 0x80000000) == 0) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(uStack_384,(uStack_37c & 0x3fffffff) * 0xc);
    }
    iVar5 = 0;
    uStack_384 = 0;
    uStack_37c = 0x80000000;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    if (0 < *(int *)(in_ECX + 0x4c)) {
      pcVar6 = *(char **)(in_ECX + 0x48);
      do {
        cVar3 = pcVar6[2];
        if (pcVar6[3] == cVar3) {
          cVar3 = (cVar3 == pcVar6[1]) * '\x02' + '\x01';
        }
        else if ((((*pcVar6 == -0x22) && (pcVar6[1] == -0x53)) && (cVar3 == -0x22)) &&
                (pcVar6[3] == -0x53)) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x02';
        }
        iVar5 = iVar5 + 1;
        pcVar6 = pcVar6 + 4;
        iVar4 = iVar4 + (cVar3 == '\x02') + 1;
        *(int *)(in_ECX + 0x30) = iVar4;
      } while (iVar5 < *(int *)(in_ECX + 0x4c));
    }
    iVar4 = *(int *)(in_ECX + 0x40);
    uVar11 = 0;
    if (iVar4 != 0) {
      uVar7 = 0;
      do {
        if (uVar11 < uVar7) {
          uVar11 = uVar7;
        }
        uVar7 = FUN_00d99ad0(uVar7);
      } while (uVar7 != 0xffffffff);
    }
    *(uint *)(in_ECX + 0x38) = uVar11;
    uVar11 = uVar11 + 1;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    if (uVar11 != 0) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        uVar11 = uVar11 >> 1;
      } while (uVar11 != 0);
      *(int *)(in_ECX + 0x34) = iVar5;
    }
    iVar5 = *(int *)(in_ECX + 0x34);
    if ((iVar5 == 0) && (*(int *)(in_ECX + 0x30) != 0)) {
      iVar5 = 1;
    }
    *(int *)(in_ECX + 0x34) = iVar5;
    if (aiStack_23c[3] == 2) goto LAB_00db3610;
    uStack_38c = uStack_218;
    iStack_390 = 0;
    if (iStack_22c == 1) {
      iStack_2c0 = 0;
      uStack_2bc = 0;
      if (iVar4 == 0) goto LAB_00db35a4;
      puStack_35c = (uint *)(*(int *)(in_ECX + 0x3c) + 0x50);
      iStack_2cc = 0;
      iStack_2d0 = 0;
      iStack_2e8 = *(int *)(in_ECX + 0x48) + (*(uint *)(*(int *)(in_ECX + 0x3c) + 0x50) >> 8) * 4;
      break;
    }
    if (iStack_22c != 2) goto LAB_00db3610;
    iStack_2c0 = 0;
    uStack_2bc = 0;
    uStack_2b8 = 0;
    if (iVar4 == 0) goto LAB_00db3610;
    puStack_394 = (uint *)(*(int *)(in_ECX + 0x3c) + 0x50);
    iStack_2cc = 0;
    iStack_2d0 = 0;
    iStack_2e8 = *(int *)(in_ECX + 0x48) + (*puStack_394 >> 8) * 4;
LAB_00db3000:
    do {
      do {
        uVar11 = (iStack_2d0 << 7 | uStack_2bc) * 2 | uStack_2b8;
        iVar5 = (*(uint *)((uVar11 >> 8) * 0x60 + 0x50 + *(int *)(in_ECX + 0x3c)) >> 8) +
                (uVar11 >> 1 & 0x7f);
        iVar4 = *(int *)(in_ECX + 0x48);
        cVar3 = *(char *)(iVar4 + 2 + iVar5 * 4);
        cVar1 = *(char *)(iVar4 + 1 + iVar5 * 4);
        pcVar6 = (char *)(iVar4 + iVar5 * 4);
        cVar2 = pcVar6[3];
        if (cVar2 == cVar3) {
          iVar4 = (uint)(cVar3 == cVar1) * 2 + 1;
        }
        else if (((*pcVar6 == -0x22) && (cVar1 == -0x53)) && ((cVar3 == -0x22 && (cVar2 == -0x53))))
        {
          iVar4 = 0;
        }
        else {
          iVar4 = 2;
        }
        if ((&DAT_0186c534)[iVar4] != 0) {
          iVar4 = 0;
          if (0 < param_3[1]) {
            puVar9 = (uint *)*param_3;
            do {
              if (*puVar9 == uVar11) goto LAB_00db30af;
              iVar4 = iVar4 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar4 < param_3[1]);
          }
          iVar4 = -1;
LAB_00db30af:
          bVar8 = (byte)iVar4 & 0x1f;
          if (((uint)local_340[iVar4 >> 5] >> bVar8 & 1) != 0) {
            FUN_00d9eb50(uVar11,&uStack_2a0);
            iVar5 = FUN_00e83e30(&uStack_2a0,&uStack_290,auStack_280,&uStack_38c);
            if (iVar5 != 0) {
              local_340[iVar4 >> 5] = local_340[iVar4 >> 5] & ~(1 << bVar8);
              iStack_390 = iStack_390 + 1;
            }
          }
        }
        uStack_2b8 = uStack_2b8 + 1;
        cVar3 = *(char *)(iStack_2e8 + 3 + uStack_2bc * 4);
        cVar1 = *(char *)(iStack_2e8 + 2 + uStack_2bc * 4);
        cVar2 = *(char *)(iStack_2e8 + 1 + uStack_2bc * 4);
        if (cVar3 == cVar1) {
          iVar4 = (uint)(cVar1 == cVar2) * 2 + 1;
        }
        else if ((((*(char *)(iStack_2e8 + uStack_2bc * 4) == -0x22) && (cVar2 == -0x53)) &&
                 (cVar1 == -0x22)) && (cVar3 == -0x53)) {
          iVar4 = 0;
        }
        else {
          iVar4 = 2;
        }
      } while ((int)uStack_2b8 < (int)(&DAT_0186c534)[iVar4]);
      uStack_2bc = uStack_2bc + 1;
      uStack_2b8 = 0;
    } while ((int)uStack_2bc < (int)(*puStack_394 & 0xff));
    iStack_2c0 = iStack_2c0 + 1;
    uStack_2bc = 0;
    if (iStack_2c0 < *(int *)(in_ECX + 0x40)) {
      if (iStack_2c0 == iStack_2d0) goto code_r0x00db31e0;
      goto LAB_00db31ed;
    }
    if (iStack_390 == 0) goto LAB_00db3610;
    uStack_224 = 0;
    if ((bStack_228 & 1) != 0) {
      FUN_009b79a0(auStack_210,0x200);
      pcVar6 = " degenerated triangle(s) after build, rebuilding.";
      FUN_009b7f80("Found ");
      FUN_009b8040(iStack_390);
      FUN_009b7f80(pcVar6);
      FUN_009b7890(0,auStack_210,0,0);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
  } while( true );
LAB_00db32f3:
  do {
    uStack_2b8 = 0;
    uVar11 = iStack_2d0 << 7 | uStack_2bc;
    iVar4 = uVar11 * 2;
    iVar5 = (*(uint *)(((uVar11 & 0x7fffffff) >> 7) * 0x60 + 0x50 + *(int *)(in_ECX + 0x3c)) >> 8) +
            (uStack_2bc & 0x7f);
    cVar3 = *(char *)(*(int *)(in_ECX + 0x48) + 3 + iVar5 * 4);
    pcVar6 = (char *)(*(int *)(in_ECX + 0x48) + iVar5 * 4);
    cVar1 = pcVar6[2];
    if (cVar3 == cVar1) {
      iVar5 = (uint)(cVar1 == pcVar6[1]) * 2 + 1;
    }
    else if (((*pcVar6 == -0x22) && (pcVar6[1] == -0x53)) && ((cVar1 == -0x22 && (cVar3 == -0x53))))
    {
      iVar5 = 0;
    }
    else {
      iVar5 = 2;
    }
    uStack_388 = (&DAT_0186c534)[iVar5];
    if (uStack_388 != 0) {
      FUN_00d9f1a0(iVar4,&uStack_2a0);
      if ((1 < (int)uStack_388) &&
         (iVar5 = FUN_00e83e30(&uStack_2a0,auStack_280,auStack_270,&uStack_38c), iVar5 != 0)) {
        iStack_390 = iStack_390 + 1;
        uStack_388 = iVar4 + 1;
        pcVar6[3] = pcVar6[2];
        iVar5 = 0;
        if (0 < param_3[1]) {
          piVar10 = (int *)*param_3;
          do {
            if (*piVar10 == uStack_388) goto LAB_00db33ff;
            iVar5 = iVar5 + 1;
            piVar10 = piVar10 + 1;
          } while (iVar5 < param_3[1]);
        }
        iVar5 = -1;
LAB_00db33ff:
        *(undefined4 *)(*param_3 + iVar5 * 4) = 0xffffffff;
      }
      iVar5 = FUN_00e83e30(&uStack_2a0,&uStack_290,auStack_280,&uStack_38c);
      if (iVar5 != 0) {
        if (pcVar6[2] == pcVar6[3]) {
          builtin_strncpy(pcVar6,"ޭޭ",4);
        }
        else {
          pcVar6[1] = pcVar6[2];
          pcVar6[2] = pcVar6[3];
        }
        iStack_390 = iStack_390 + 1;
        iVar5 = 0;
        if (0 < param_3[1]) {
          piVar10 = (int *)*param_3;
          do {
            if (*piVar10 == iVar4) goto LAB_00db3473;
            iVar5 = iVar5 + 1;
            piVar10 = piVar10 + 1;
          } while (iVar5 < param_3[1]);
        }
        iVar5 = -1;
LAB_00db3473:
        *(undefined4 *)(*param_3 + iVar5 * 4) = 0xffffffff;
      }
    }
    uStack_358 = (uint)*(byte *)(iStack_2e8 + 3 + uStack_2bc * 4);
    uVar11 = (uint)*(byte *)(iStack_2e8 + 2 + uStack_2bc * 4);
    uStack_388 = (uint)*(byte *)(iStack_2e8 + 1 + uStack_2bc * 4);
    do {
      uStack_2b8 = uStack_2b8 + 1;
      if (uStack_358 == uVar11) {
        iVar4 = (uint)(uVar11 == uStack_388) * 2 + 1;
      }
      else if ((((*(char *)(iStack_2e8 + uStack_2bc * 4) == -0x22) && (uStack_388 == 0xad)) &&
               (uVar11 == 0xde)) && (uStack_358 == 0xad)) {
        iVar4 = 0;
      }
      else {
        iVar4 = 2;
      }
    } while ((int)uStack_2b8 < (int)(&DAT_0186c534)[iVar4]);
    uStack_2bc = uStack_2bc + 1;
  } while ((int)uStack_2bc < (int)(*puStack_35c & 0xff));
  iStack_2c0 = iStack_2c0 + 1;
  uStack_2bc = 0;
  if (*(int *)(in_ECX + 0x40) <= iStack_2c0) {
LAB_00db35a4:
    uStack_2b8 = 0;
    uStack_2bc = 0;
    if (((bStack_228 & 1) != 0) && (iStack_390 != 0)) {
      FUN_009b79a0(auStack_210,0x200);
      pcVar6 = " degenerated triangle(s) after build, marking them as invalid.";
      FUN_009b7f80("Found ");
      FUN_009b8040(iStack_390);
      FUN_009b7f80(pcVar6);
      FUN_009b7890(0,auStack_210,0,0);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
LAB_00db3610:
    if ((bStack_228 & 2) != 0) {
      FUN_009b79a0(auStack_210,0x200);
      pcVar6 = " =====\n";
      FUN_009b7f80("==== Statistics for ");
      FUN_009b7f00(in_ECX);
      FUN_009b7f80(pcVar6);
      FUN_009b7890(0,auStack_210,0,0);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    FUN_00da1da0();
    return 1;
  }
  if (iStack_2c0 == iStack_2d0) goto code_r0x00db3562;
  goto LAB_00db356f;
code_r0x00db3562:
  if (iStack_2cc != iStack_2c0) {
LAB_00db356f:
    puStack_35c = (uint *)(iStack_2c0 * 0x60 + *(int *)(in_ECX + 0x3c) + 0x50);
    iStack_2e8 = *(int *)(in_ECX + 0x48) + (*puStack_35c >> 8) * 4;
    iStack_2d0 = iStack_2c0;
    iStack_2cc = iStack_2c0;
  }
  goto LAB_00db32f3;
code_r0x00db31e0:
  if (iStack_2cc != iStack_2c0) {
LAB_00db31ed:
    iVar4 = iStack_2c0 * 0x60 + *(int *)(in_ECX + 0x3c);
    puStack_394 = (uint *)(iVar4 + 0x50);
    iStack_2e8 = *(int *)(in_ECX + 0x48) + (*(uint *)(iVar4 + 0x50) >> 8) * 4;
    iStack_2d0 = iStack_2c0;
    iStack_2cc = iStack_2c0;
  }
  goto LAB_00db3000;
}

