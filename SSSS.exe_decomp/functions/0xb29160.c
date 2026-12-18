// rea decompile_all
// name: FUN_00b29160
// address: 0xb29160
// body: available
// range: 0xb29160-0xb2945f inclusive
// range: 0xb29468-0xb29d53 inclusive
// range: 0xb29d60-0xb2a208 inclusive
// range: 0xb2a211-0xb2a478 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2945b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb2a204 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_00b29160(int param_1,char param_2,char param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  float fVar14;
  uint uVar15;
  byte bVar16;
  sbyte sVar17;
  int in_ECX;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint uVar21;
  char *pcVar22;
  char local_3d4;
  char local_3d3;
  char local_3d2;
  char local_3d1;
  int local_3d0;
  uint local_3cc;
  uint local_3c8;
  int *local_3c4;
  float local_3c0;
  int *local_3bc;
  int local_3b8;
  undefined4 *local_3b4;
  int local_3b0;
  uint local_3ac;
  int *local_3a8;
  int local_3a4;
  int local_3a0;
  undefined4 *local_39c;
  int local_398;
  int local_394;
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
  undefined4 local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  int local_330;
  int local_32c;
  int local_328;
  int local_324;
  undefined **local_320;
  int local_31c;
  int *local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  float local_300;
  float local_2f8;
  float local_2f4;
  uint local_2e8;
  undefined4 local_2e4;
  float local_2e0;
  undefined4 local_2dc;
  float local_2d8;
  undefined4 local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  undefined4 local_298;
  int local_280;
  int local_27c;
  int local_278;
  int local_270;
  int local_26c;
  int local_268;
  int local_260;
  int local_25c;
  int local_258;
  int local_250;
  int local_24c;
  int local_248;
  int local_240;
  int local_23c;
  int local_238;
  int local_230;
  int local_22c;
  int local_228;
  uint local_214;
  undefined1 local_210 [524];
  
  if (param_3 != '\0') {
    local_3d4 = *(char *)(in_ECX + 0x1a4);
    cVar1 = *(char *)(in_ECX + 0x1a6);
    iVar10 = FUN_00b02c50();
    iVar11 = FUN_00b03230();
    if (iVar11 <= param_1) {
      return true;
    }
    if (iVar10 < 2) {
      return false;
    }
    local_310 = 0x80000000;
    local_304 = 0x80000000;
    local_31c = 0xffff0001;
    local_320 = hkGeometry::vftable;
    local_318 = (int *)0x0;
    local_314 = 0;
    local_30c = 0;
    local_308 = 0;
    FUN_00b045b0(0,&local_320,0,0);
    FUN_00b12bb0();
    local_2c8 = 3.40282e+38;
    local_2a8 = (float)param_1;
    if (param_2 == '\0') {
      local_2c4 = 1.0;
    }
    else {
      local_2c4 = 0.0;
    }
    local_298 = 0x40;
    FUN_00b51920(&local_2d0,&local_320,0,0);
    pfVar12 = (float *)FUN_00b02c40();
    local_370 = *pfVar12;
    local_36c = pfVar12[1];
    local_364 = pfVar12[3];
    local_368._3_1_ = (undefined1)((uint)pfVar12[2] >> 0x18);
    local_368._0_3_ = CONCAT12(local_3d4 != '\0',CONCAT11(cVar1 != '\0',SUB41(pfVar12[2],0)));
    if (iVar10 < 3) {
      piVar13 = (int *)FUN_00b02c90();
      local_330 = *piVar13;
      local_32c = piVar13[1];
      local_328 = piVar13[2];
      local_324 = piVar13[3];
      local_3a8 = local_318;
      local_3a4 = local_314;
      local_3a0 = 0x10;
      iVar10 = FUN_00b05ec0(&local_3a8,&local_330,&local_370);
    }
    else {
      local_3a8 = local_318;
      local_3a4 = local_314;
      local_3a0 = 0x10;
      iVar10 = FUN_00b05db0(&local_3a8,&local_370);
    }
    FUN_00618f00();
    return iVar10 != -1;
  }
  local_3d3 = *(int *)(in_ECX + 0x198) != -1;
  local_3a0 = -0x80000000;
  local_3a8 = (int *)0x0;
  local_3a4 = 0;
  if (param_2 != '\0') {
    uVar21 = *(uint *)(in_ECX + 0x24);
    if (0 < (int)uVar21) {
      FUN_009afb80(&local_3b8,&PTR_vftable_01b05524,&local_3a8,((int)uVar21 < 0) - 1 & uVar21,0x10);
    }
    local_3a4 = local_3a4 + uVar21;
    piVar13 = local_3a8;
    for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      *piVar13 = puVar2[4];
      piVar13[1] = puVar2[5];
      piVar13[2] = puVar2[6];
      piVar13[3] = puVar2[7];
      piVar13 = piVar13 + 4;
    }
  }
  if (*(int *)(in_ECX + 0x198) == 2) {
    if (param_1 < 3) {
      FUN_009b79a0(local_210,0x200);
      pcVar22 = ") is less than 3.";
      FUN_009b7f80("The number of vertices requested(");
      FUN_009b8040(param_1);
      FUN_009b7f80(pcVar22);
      FUN_009b78c0(0xc25bdde7,local_210,
                   "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                   ,0x6ab);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    if (param_1 < *(int *)(in_ECX + 0x24)) {
      local_3d1 = *(char *)(in_ECX + 0x1a6);
      local_3d2 = *(char *)(in_ECX + 0x1a4);
      local_3d0 = 0;
      local_3c8 = 0x80000000;
      do {
        local_3cc = 0;
        local_3bc = (int *)0xffffffff;
        uVar21 = (uint)&local_3b8 & -(uint)(*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0);
        puVar2 = *(undefined4 **)(in_ECX + 0x20);
        local_3c0 = DAT_01b057d0;
        while (uVar21 != 0) {
          if (local_3cc == (local_3c8 & 0x3fffffff)) {
            FUN_009afc20(&PTR_vftable_01b05524,&local_3d0,4);
          }
          *(undefined4 **)(local_3d0 + local_3cc * 4) = puVar2;
          local_3cc = local_3cc + 1;
          puVar19 = (undefined4 *)0x0;
          if (puVar2 != (undefined4 *)0x0) {
            puVar19 = (undefined4 *)*puVar2;
          }
          puVar2 = puVar19;
          uVar21 = (uint)&local_3b8 & -(uint)(puVar19 != (undefined4 *)0x0);
        }
        local_3c4 = (int *)(local_3cc - 1);
        if (0 < (int)local_3cc) {
          local_3b8 = local_3cc * 4 + -8;
          piVar13 = (int *)0x0;
          do {
            piVar20 = piVar13;
            iVar10 = *(int *)(local_3b8 + local_3d0);
            iVar11 = *(int *)(local_3d0 + (int)piVar20 * 4);
            local_3b8 = (int)local_3c4 * 4;
            iVar3 = *(int *)(local_3d0 + local_3b8);
            fVar14 = *(float *)(iVar3 + 0x10) - *(float *)(iVar10 + 0x10);
            fVar8 = *(float *)(iVar3 + 0x14) - *(float *)(iVar10 + 0x14);
            fVar4 = *(float *)(iVar3 + 0x18) - *(float *)(iVar10 + 0x18);
            fVar9 = *(float *)(iVar11 + 0x10) - *(float *)(iVar10 + 0x10);
            fVar6 = *(float *)(iVar11 + 0x14) - *(float *)(iVar10 + 0x14);
            fVar7 = *(float *)(iVar11 + 0x18) - *(float *)(iVar10 + 0x18);
            fVar5 = fVar7 * fVar8 - fVar6 * fVar4;
            fVar4 = fVar4 * fVar9 - fVar7 * fVar14;
            fVar14 = fVar6 * fVar14 - fVar8 * fVar9;
            fVar14 = fVar5 * fVar5 + fVar4 * fVar4 + fVar14 * fVar14;
            if (0.0 < fVar14) {
              fVar14 = SQRT(fVar14);
            }
            else {
              fVar14 = 0.0;
            }
            if (fVar14 < local_3c0) {
              local_3bc = local_3c4;
              local_3c0 = fVar14;
            }
            piVar13 = (int *)((int)piVar20 + 1);
            local_3c4 = piVar20;
          } while ((int)piVar20 + 1 < (int)local_3cc);
        }
        piVar13 = *(int **)(local_3d0 + (int)local_3bc * 4);
        iVar10 = *piVar13;
        piVar20 = (int *)piVar13[1];
        if (iVar10 != 0) {
          *(int **)(iVar10 + 4) = piVar20;
        }
        if (piVar20 == (int *)0x0) {
          *(int *)(in_ECX + 0x20) = iVar10;
        }
        else {
          *piVar20 = iVar10;
        }
        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
        iVar10 = piVar13[0x10];
        piVar13 = (int *)(iVar10 + 0xa0c);
        *piVar13 = *piVar13 + -1;
        if (*piVar13 == 0) {
          FUN_00b14e40(iVar10);
        }
        local_3cc = 0;
      } while (param_1 < *(int *)(in_ECX + 0x24));
      FUN_00b1fcf0();
      if ((local_3d3 != '\0') && (param_2 != '\0')) {
        FUN_00b28ca0(&local_3d4,&local_3a8);
      }
      if (local_3d1 != '\0') {
        FUN_00b24f00();
      }
      if (local_3d2 != '\0') {
        FUN_00b266a0(&local_3b8);
      }
      local_3cc = 0;
      if (-1 < (int)local_3c8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3d0,local_3c8 * 4);
      }
    }
  }
  else if (*(int *)(in_ECX + 0x198) == 3) {
    if (param_1 < 4) {
      FUN_009b79a0(local_210,0x200);
      pcVar22 = ") is less than 4.";
      FUN_009b7f80("The number of vertices requested(");
      FUN_009b8040(param_1);
      FUN_009b7f80(pcVar22);
      FUN_009b78c0(0xc25bdde6,local_210,
                   "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                   ,0x659);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    uVar21 = *(uint *)(in_ECX + 0x24);
    if (param_1 < (int)uVar21) {
      local_3d2 = *(char *)(in_ECX + 0x1a6);
      local_3d1 = *(char *)(in_ECX + 0x1a4);
      local_3b4 = (undefined4 *)0x0;
      local_3b0 = 0;
      local_3ac = 0x80000000;
      if ((int)uVar21 < 1) {
        local_2e4 = 0;
      }
      else {
        FUN_009afb80(&local_2e4,&PTR_vftable_01b05524,&local_3b4,uVar21 & ((int)uVar21 < 0) - 1,0x10
                    );
      }
      local_3d0 = 0;
      local_3cc = 0;
      local_3c8 = 0x80000000;
      if (*(int *)(in_ECX + 0x24) < 1) {
        local_2dc = 0;
      }
      else {
        FUN_009afb80(&local_2dc,&PTR_vftable_01b05524,&local_3d0,*(int *)(in_ECX + 0x24),0xc);
      }
      iVar10 = *(int *)(in_ECX + 0x24);
      while (param_1 < iVar10) {
        local_3b0 = 0;
        if ((int)(local_3ac & 0x3fffffff) < iVar10) {
          iVar11 = (local_3ac & 0x3fffffff) * 2;
          if (iVar11 <= iVar10) {
            iVar11 = iVar10;
          }
          FUN_009afb80(&local_2d4,&PTR_vftable_01b05524,&local_3b4,iVar11,0x10);
        }
        else {
          local_2d4 = 0;
        }
        local_3b0 = local_3b0 + iVar10;
        puVar19 = local_3b4;
        for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          *puVar19 = puVar2[4];
          puVar19[1] = puVar2[5];
          puVar19[2] = puVar2[6];
          puVar19[3] = puVar2[7];
          puVar19 = puVar19 + 4;
        }
        puVar2 = *(undefined4 **)(in_ECX + 0x20);
        local_3cc = 0;
        for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          puVar2[0xb] = 0;
        }
        for (piVar13 = *(int **)(in_ECX + 0x30); local_3c4 = piVar13, piVar13 != (int *)0x0;
            piVar13 = (int *)*piVar13) {
          local_3bc = piVar13 + 2;
          local_3c0 = 0.0;
          do {
            if (*(float *)(*local_3bc + 0x2c) == 0.0) {
              local_344 = 0.0;
              fVar14 = local_3c0;
LAB_00b295f3:
              bVar16 = SUB41(fVar14,0) * '\x02';
              iVar10 = piVar13[(9 >> (bVar16 & 0x1f) & 3U) + 2];
              local_250 = *(int *)(iVar10 + 0x20);
              local_24c = *(int *)(iVar10 + 0x24);
              local_248 = *(int *)(iVar10 + 0x28);
              iVar10 = piVar13[(int)fVar14 + 2];
              local_280 = *(int *)(iVar10 + 0x20);
              local_27c = *(int *)(iVar10 + 0x24);
              local_278 = *(int *)(iVar10 + 0x28);
              uVar21 = 0x12 >> (bVar16 & 0x1f) & 3;
              local_2b0 = *(float *)(in_ECX + 0xe0) + (float)local_250 * *(float *)(in_ECX + 0x100);
              iVar10 = piVar13[uVar21 + 2];
              local_230 = *(int *)(iVar10 + 0x20);
              local_2ac = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_24c;
              local_22c = *(int *)(iVar10 + 0x24);
              local_228 = *(int *)(iVar10 + 0x28);
              local_2a8 = *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)local_248;
              local_2a4 = *(float *)(in_ECX + 0x10c) * 0.0 + *(float *)(in_ECX + 0xec);
              local_300 = (float)local_280 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0);
              local_2f8 = *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)local_278;
              local_2f4 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
              local_390 = (float)local_230 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0);
              iVar10 = *(int *)((piVar13[(int)fVar14 + 5] & 0xfffffffcU) + 8 +
                               (0x12 >> ((byte)piVar13[(int)fVar14 + 5] & 3) * '\x02' & 3U) * 4);
              local_260 = *(int *)(iVar10 + 0x20);
              local_38c = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_22c;
              local_25c = *(int *)(iVar10 + 0x24);
              local_258 = *(int *)(iVar10 + 0x28);
              local_388 = *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)local_228;
              local_384 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
              local_338 = (float)local_258;
              local_340 = (float)local_260 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0);
              local_33c = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_25c;
              local_2d0 = local_300 - local_2b0;
              local_2cc = ((float)local_27c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4)
                          ) - local_2ac;
              local_2c8 = local_2f8 - local_2a8;
              local_2c4 = local_2f4 - local_2a4;
              local_2c0 = local_390 - local_2b0;
              local_2bc = local_38c - local_2ac;
              local_2b8 = local_388 - local_2a8;
              local_2b4 = local_384 - local_2a4;
              local_2b0 = local_340 - local_2b0;
              local_2ac = local_33c - local_2ac;
              local_2a8 = (*(float *)(in_ECX + 0x108) * local_338 + *(float *)(in_ECX + 0xe8)) -
                          local_2a8;
              local_2a4 = (*(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0) - local_2a4
              ;
              FUN_009cad80(&local_2e0);
              local_344 = local_2e0 + local_344;
              fVar14 = (float)(piVar13[uVar21 + 5] & 3);
              piVar13 = (int *)(piVar13[uVar21 + 5] & 0xfffffffc);
              if (piVar13 != (int *)0x0) goto code_r0x00b29975;
              uVar21 = local_3bc[3];
              bVar16 = (byte)uVar21;
              while (uVar21 = uVar21 & 0xfffffffc, uVar21 != 0) {
                uVar18 = 9 >> (bVar16 & 3) * '\x02' & 3;
                sVar17 = (char)uVar18 * '\x02';
                iVar10 = *(int *)(uVar21 + 8 + (9 >> sVar17 & 3U) * 4);
                local_240 = *(int *)(iVar10 + 0x20);
                local_23c = *(int *)(iVar10 + 0x24);
                local_238 = *(int *)(iVar10 + 0x28);
                iVar10 = *(int *)(uVar21 + 8 + uVar18 * 4);
                local_270 = *(int *)(iVar10 + 0x20);
                local_26c = *(int *)(iVar10 + 0x24);
                local_268 = *(int *)(iVar10 + 0x28);
                iVar10 = *(int *)(uVar21 + 8 + (0x12 >> sVar17 & 3U) * 4);
                local_320 = *(undefined ***)(iVar10 + 0x20);
                local_2b0 = *(float *)(in_ECX + 0x100) * (float)local_240 +
                            *(float *)(in_ECX + 0xe0);
                local_31c = *(int *)(iVar10 + 0x24);
                local_318 = *(int **)(iVar10 + 0x28);
                local_2ac = *(float *)(in_ECX + 0xe4) +
                            *(float *)(in_ECX + 0x104) * (float)local_23c;
                local_2a8 = *(float *)(in_ECX + 0xe8) +
                            (float)local_238 * *(float *)(in_ECX + 0x108);
                local_2a4 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
                local_370 = (float)local_270 * *(float *)(in_ECX + 0x100) +
                            *(float *)(in_ECX + 0xe0);
                local_368 = *(float *)(in_ECX + 0xe8) +
                            *(float *)(in_ECX + 0x108) * (float)local_268;
                local_364 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
                uVar15 = *(uint *)(uVar21 + 0x14 + uVar18 * 4);
                local_380 = (float)(int)local_320 * *(float *)(in_ECX + 0x100) +
                            *(float *)(in_ECX + 0xe0);
                iVar10 = *(int *)((uVar15 & 0xfffffffc) + 8 +
                                 (0x12 >> ((byte)uVar15 & 3) * '\x02' & 3U) * 4);
                local_330 = *(int *)(iVar10 + 0x20);
                local_32c = *(int *)(iVar10 + 0x24);
                local_328 = *(int *)(iVar10 + 0x28);
                local_37c = *(float *)(in_ECX + 0xe4) +
                            *(float *)(in_ECX + 0x104) * (float)local_31c;
                local_378 = *(float *)(in_ECX + 0xe8) +
                            *(float *)(in_ECX + 0x108) * (float)(int)local_318;
                local_374 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
                local_358 = (float)local_328;
                local_360 = (float)local_330 * *(float *)(in_ECX + 0x100) +
                            *(float *)(in_ECX + 0xe0);
                local_35c = *(float *)(in_ECX + 0xe4) +
                            *(float *)(in_ECX + 0x104) * (float)local_32c;
                local_2d0 = local_370 - local_2b0;
                local_2cc = ((float)local_26c * *(float *)(in_ECX + 0x104) +
                            *(float *)(in_ECX + 0xe4)) - local_2ac;
                local_2c8 = local_368 - local_2a8;
                local_2c4 = local_364 - local_2a4;
                local_2c0 = local_380 - local_2b0;
                local_2bc = local_37c - local_2ac;
                local_2b8 = local_378 - local_2a8;
                local_2b4 = local_374 - local_2a4;
                local_2b0 = local_360 - local_2b0;
                local_2ac = local_35c - local_2ac;
                local_2a8 = (*(float *)(in_ECX + 0x108) * local_358 + *(float *)(in_ECX + 0xe8)) -
                            local_2a8;
                local_2a4 = (*(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0) -
                            local_2a4;
                FUN_009cad80(&local_2d8);
                uVar21 = *(uint *)(uVar21 + 0x14 + uVar18 * 4);
                local_344 = local_2d8 + local_344;
                bVar16 = (byte)uVar21;
              }
LAB_00b29d28:
              if (local_3cc == (local_3c8 & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,&local_3d0,0xc);
              }
              puVar2 = (undefined4 *)(local_3d0 + local_3cc * 0xc);
              local_3cc = local_3cc + 1;
              puVar2[2] = local_344;
              *puVar2 = local_3c4;
              puVar2[1] = local_3c0;
              *(undefined4 *)(*local_3bc + 0x2c) = 0x3f800000;
              piVar13 = local_3c4;
            }
            local_3bc = local_3bc + 1;
            local_3c0 = (float)((int)local_3c0 + 1);
          } while ((int)local_3c0 < 3);
        }
        piVar13 = *(int **)(in_ECX + 0x20);
        if (piVar13 != (int *)0x0) {
          do {
            piVar13[0xb] = 0;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        local_2e8 = local_2e8 & 0xffffff00;
        if (1 < (int)local_3cc) {
          FUN_00b1b610(local_3d0,0,local_3cc - 1,local_2e8);
        }
        local_3bc = (int *)(*(int *)(in_ECX + 0x24) - param_1);
        local_3c0 = 0.0;
        if (0 < (int)local_3bc) {
          local_3c4 = (int *)0x0;
          do {
            iVar10 = *(int *)(*(int *)((int)local_3c4 + local_3d0) + 8 +
                             *(int *)((int)local_3c4 + local_3d0 + 4) * 4);
            local_3d4 = '\0';
            *(float *)(iVar10 + 0x2c) = *(float *)(iVar10 + 0x2c) + 1.0;
            uVar21 = *(uint *)((int)local_3c4 + local_3d0);
            local_214 = *(uint *)((int)local_3c4 + local_3d0 + 4);
            uVar18 = local_214;
            uVar15 = uVar21;
LAB_00b29e63:
            bVar16 = (char)uVar18 * '\x02';
            iVar10 = *(int *)(uVar15 + 8 + (9 >> (bVar16 & 0x1f) & 3U) * 4);
            fVar14 = *(float *)(iVar10 + 0x2c) + 1.0;
            *(float *)(iVar10 + 0x2c) = fVar14;
            if (1.0 < fVar14) {
              local_3d4 = '\x01';
            }
            uVar15 = *(uint *)(uVar15 + 0x14 + (0x12 >> (bVar16 & 0x1f) & 3U) * 4);
            uVar18 = uVar15 & 3;
            uVar15 = uVar15 & 0xfffffffc;
            if (uVar15 != 0) goto code_r0x00b29ea3;
            uVar21 = *(uint *)(uVar21 + 0x14 + local_214 * 4);
            bVar16 = (byte)uVar21;
            while (uVar21 = uVar21 & 0xfffffffc, uVar21 != 0) {
              uVar15 = 9 >> (bVar16 & 3) * '\x02' & 3;
              iVar10 = *(int *)(uVar21 + 8 + (9 >> (char)uVar15 * '\x02' & 3U) * 4);
              fVar14 = *(float *)(iVar10 + 0x2c) + 1.0;
              *(float *)(iVar10 + 0x2c) = fVar14;
              if (1.0 < fVar14) {
                local_3d4 = '\x01';
              }
              uVar21 = *(uint *)(uVar21 + 0x14 + uVar15 * 4);
              bVar16 = (byte)uVar21;
            }
LAB_00b29f0c:
            if (local_3d4 != '\0') break;
            local_3c4 = local_3c4 + 3;
            local_3c0 = (float)((int)local_3c0 + 1);
          } while ((int)local_3c0 < (int)local_3bc);
          if (0 < (int)local_3c0) {
            iVar10 = 0;
            fVar14 = local_3c0;
            do {
              piVar13 = *(int **)(*(int *)(iVar10 + local_3d0) + 8 +
                                 *(int *)(iVar10 + 4 + local_3d0) * 4);
              iVar11 = *piVar13;
              piVar20 = (int *)piVar13[1];
              if (iVar11 != 0) {
                *(int **)(iVar11 + 4) = piVar20;
              }
              if (piVar20 == (int *)0x0) {
                *(int *)(in_ECX + 0x20) = iVar11;
              }
              else {
                *piVar20 = iVar11;
              }
              *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + -1;
              iVar11 = piVar13[0x10];
              piVar13 = (int *)(iVar11 + 0xa0c);
              *piVar13 = *piVar13 + -1;
              if (*piVar13 == 0) {
                if (*(int *)(iVar11 + 0xa04) == 0) {
                  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar11 + 0xa08);
                }
                else {
                  *(undefined4 *)(*(int *)(iVar11 + 0xa04) + 0xa08) =
                       *(undefined4 *)(iVar11 + 0xa08);
                }
                if (*(int *)(iVar11 + 0xa08) != 0) {
                  *(undefined4 *)(*(int *)(iVar11 + 0xa08) + 0xa04) =
                       *(undefined4 *)(iVar11 + 0xa04);
                }
                (**(code **)(PTR_vftable_01b05524 + 8))(iVar11,0xa10);
              }
              iVar10 = iVar10 + 0xc;
              fVar14 = (float)((int)fVar14 + -1);
            } while (fVar14 != 0.0);
          }
        }
        uVar21 = *(uint *)(in_ECX + 0x24);
        local_39c = (undefined4 *)0x0;
        local_398 = 0;
        local_394 = -0x80000000;
        if ((int)uVar21 < 1) {
          local_3b8 = 0;
        }
        else {
          FUN_009afb80(&local_3b8,&PTR_vftable_01b05524,&local_39c,((int)uVar21 < 0) - 1 & uVar21,
                       0x10);
        }
        local_398 = local_398 + uVar21;
        puVar19 = local_39c;
        for (puVar2 = *(undefined4 **)(in_ECX + 0x20); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          *puVar19 = puVar2[4];
          puVar19[1] = puVar2[5];
          puVar19[2] = puVar2[6];
          puVar19[3] = puVar2[7];
          puVar19 = puVar19 + 4;
        }
        iVar10 = FUN_00b2d750(local_39c,local_398,0,0);
        if (iVar10 == -1) {
          FUN_00b2d750(local_3b4,local_3b0,0,0);
          local_3d3 = '\0';
          local_398 = 0;
          if (-1 < local_394) {
            (**(code **)(PTR_vftable_01b05524 + 0x10))(local_39c,local_394 << 4);
          }
          goto LAB_00b2a0c8;
        }
        local_398 = 0;
        if (-1 < local_394) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_39c,local_394 << 4);
        }
        iVar10 = *(int *)(in_ECX + 0x24);
        local_39c = (undefined4 *)0x0;
        local_394 = -0x80000000;
      }
      if ((local_3d3 != '\0') && (param_2 != '\0')) {
        FUN_00b24f00();
        FUN_00b28ca0(&local_3d4,&local_3a8);
      }
LAB_00b2a0c8:
      if (local_3d2 != '\0') {
        FUN_00b24f00();
      }
      if (local_3d1 != '\0') {
        FUN_00b266a0(&local_3b8);
      }
      local_3cc = 0;
      if (-1 < (int)local_3c8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3d0,(local_3c8 & 0x3fffffff) * 0xc);
      }
      local_3d0 = 0;
      local_3c8 = 0x80000000;
      local_3b0 = 0;
      if (-1 < (int)local_3ac) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3b4,local_3ac << 4);
      }
    }
  }
  local_3a4 = 0;
  if (-1 < local_3a0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3a8,local_3a0 << 4);
  }
  return (bool)local_3d3;
code_r0x00b29975:
  if ((int)piVar13 + (int)fVar14 == (int)local_3c0 + (int)local_3c4) goto LAB_00b29d28;
  goto LAB_00b295f3;
code_r0x00b29ea3:
  if (uVar15 + uVar18 == local_214 + uVar21) goto LAB_00b29f0c;
  goto LAB_00b29e63;
}

