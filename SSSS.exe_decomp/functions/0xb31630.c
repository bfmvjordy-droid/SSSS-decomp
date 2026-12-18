// rea decompile_all
// name: FUN_00b31630
// address: 0xb31630
// body: available
// range: 0xb31630-0xb31c07 inclusive
// range: 0xb31c10-0xb31f6c inclusive
// range: 0xb31f70-0xb32208 inclusive
// range: 0xb32210-0xb32bbc inclusive
// range: 0xb32bc0-0xb33387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb316a3 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb316ab to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00b3217e) */

char FUN_00b31630(void)

{
  undefined4 uVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  char *in_ECX;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *puStack_414;
  undefined4 *puStack_410;
  uint uStack_408;
  uint uStack_404;
  int iStack_400;
  float local_3fc;
  char local_3f5;
  int iStack_3f4;
  undefined4 *puStack_3f0;
  int iStack_3ec;
  undefined4 *local_3e8;
  undefined4 *puStack_3e4;
  undefined4 *local_3e0;
  int local_3dc;
  int iStack_3d8;
  int iStack_3d4;
  int iStack_3d0;
  int local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3c0;
  int iStack_3bc;
  int iStack_3b8;
  int iStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  int iStack_3a0;
  int iStack_39c;
  int iStack_398;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  int *local_388;
  int local_384;
  int local_380;
  int local_37c;
  int iStack_378;
  int local_374;
  undefined8 local_370;
  undefined4 local_368;
  int iStack_35c;
  int local_358;
  int local_354;
  int iStack_350;
  int iStack_34c;
  int iStack_348;
  int local_344;
  int local_340;
  int local_33c;
  int iStack_338;
  int iStack_334;
  int iStack_330;
  int iStack_328;
  int iStack_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  int iStack_2ec;
  int iStack_2e8;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  int local_290;
  int local_28c;
  int local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  int local_264;
  float local_25c;
  float local_258;
  int local_250;
  int local_240;
  int local_23c;
  float local_228;
  float local_218;
  undefined1 local_210 [524];
  
  iVar10 = *(int *)(in_ECX + 0x40);
  local_3f5 = '\0';
  local_3cc = iVar10;
  if (iVar10 < 4) {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Internal error");
    iVar10 = FUN_009b7920(0x642cf968,local_210,
                          "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                          ,0x287);
    if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar2 = (code *)swi(3);
    cVar9 = (*pcVar2)();
    return cVar9;
  }
  in_ECX[0xd0] = '\0';
  in_ECX[0xd1] = '\0';
  in_ECX[0xd2] = '\0';
  in_ECX[0xd3] = '\0';
  local_3c8 = 0;
  in_ECX[0xd4] = '\0';
  in_ECX[0xd5] = '\0';
  in_ECX[0xd6] = '\0';
  in_ECX[0xd7] = '\0';
  in_ECX[0xd8] = '\0';
  in_ECX[0xd9] = '\0';
  in_ECX[0xda] = '\0';
  in_ECX[0xdb] = '\0';
  in_ECX[0xdc] = '\0';
  in_ECX[0xdd] = '\0';
  in_ECX[0xde] = '\0';
  in_ECX[0xdf] = '\0';
  if (0 < iVar10) {
    do {
      iVar11 = local_3c8 * 0x40 + *(int *)(in_ECX + 0x3c);
      local_29c = *(undefined4 *)(iVar11 + 0x14);
      local_284 = *(undefined4 *)(iVar11 + 0x2c);
      local_2a0 = *(undefined4 *)(iVar11 + 0x10);
      local_294 = *(undefined4 *)(iVar11 + 0x1c);
      local_28c = *(int *)(iVar11 + 0x24);
      local_288 = *(int *)(iVar11 + 0x28);
      local_298 = *(undefined4 *)(iVar11 + 0x18);
      local_280 = *(undefined4 *)(iVar11 + 0x30);
      iVar15 = *(int *)(iVar11 + 0x20);
      local_27c = *(undefined4 *)(iVar11 + 0x34);
      local_3c0 = local_3c8 + 1;
      local_290 = iVar15;
      if (local_3c0 < iVar10) {
        do {
          local_3e0 = (undefined4 *)(local_3c0 * 0x40 + *(int *)(in_ECX + 0x3c));
          local_3dc = local_3c0 + 1;
          if (local_3dc < iVar10) {
            do {
              local_344 = local_3e0[8] - iVar15;
              local_33c = local_3e0[10] - local_288;
              local_340 = local_3e0[9] - local_28c;
              iVar11 = local_3dc * 0x40 + *(int *)(in_ECX + 0x3c);
              iVar15 = *(int *)(iVar11 + 0x20) - iVar15;
              local_264 = *(int *)(iVar11 + 0x28) - local_288;
              iVar10 = *(int *)(iVar11 + 0x24) - local_28c;
              local_250 = local_264 * local_340 - iVar10 * local_33c;
              piVar12 = (int *)(iVar10 * local_344 - iVar15 * local_340);
              iVar10 = iVar15 * local_33c - local_264 * local_344;
              if ((piVar12 != (int *)0x0 || iVar10 != 0) || local_250 != 0) {
                local_384 = (int)piVar12 >> 0x1f;
                local_354 = iVar10 >> 0x1f;
                local_37c = local_250 >> 0x1f;
                local_388 = piVar12;
                local_380 = local_250;
                local_358 = iVar10;
                uVar21 = __allmul(local_290,local_290 >> 0x1f,local_250,local_37c);
                local_368 = (undefined4)uVar21;
                lVar22 = __allmul(local_28c,local_28c >> 0x1f,local_358,local_354);
                lVar22 = lVar22 + CONCAT44((int)((ulonglong)uVar21 >> 0x20),local_368);
                local_368 = (undefined4)lVar22;
                lVar23 = __allmul(local_288,local_288 >> 0x1f,local_388,local_384);
                lVar23 = lVar23 + CONCAT44((int)((ulonglong)lVar22 >> 0x20),local_368);
                iVar10 = (int)lVar23;
                local_240 = -iVar10;
                local_23c = -((int)((ulonglong)lVar23 >> 0x20) + (uint)(iVar10 != 0));
                if (*in_ECX != '\0') {
                  local_2c0 = *(int *)(iVar11 + 0x20);
                  local_2bc = *(int *)(iVar11 + 0x24);
                  local_2b8 = *(int *)(iVar11 + 0x28);
                  local_2d0 = local_3e0[8];
                  local_2cc = local_3e0[9];
                  local_2c8 = local_3e0[10];
                  local_2e0 = local_290;
                  local_2dc = local_28c;
                  local_2d8 = local_288;
                  local_218 = *(float *)(in_ECX + 0xe8) +
                              (float)local_2b8 * *(float *)(in_ECX + 0x108);
                  local_228 = *(float *)(in_ECX + 0xe8) +
                              *(float *)(in_ECX + 0x108) * (float)local_2c8;
                  fVar8 = *(float *)(in_ECX + 0x100) * (float)local_290 + *(float *)(in_ECX + 0xe0);
                  fVar7 = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_28c;
                  fVar6 = *(float *)(in_ECX + 0xe8) + (float)local_288 * *(float *)(in_ECX + 0x108);
                  fVar4 = ((float)local_2d0 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0)
                          ) - fVar8;
                  fVar3 = (*(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_2cc
                          ) - fVar7;
                  local_300 = (*(float *)(in_ECX + 0x100) * (float)local_2c0 +
                              *(float *)(in_ECX + 0xe0)) - fVar8;
                  local_2fc = (*(float *)(in_ECX + 0xe4) +
                              *(float *)(in_ECX + 0x104) * (float)local_2bc) - fVar7;
                  local_2f8 = local_218 - fVar6;
                  local_320 = local_2f8 * fVar3 - local_2fc * (local_228 - fVar6);
                  local_25c = (local_228 - fVar6) * local_300 - local_2f8 * fVar4;
                  local_258 = local_2fc * fVar4 - fVar3 * local_300;
                  fVar3 = local_258 * local_258 + local_25c * local_25c + local_320 * local_320;
                  if (0.0 < fVar3) {
                    fVar4 = fVar3 * 0.5;
                    local_304 = (float)(0x5f375a86U - ((int)fVar3 >> 1) &
                                       (int)fVar3 + 0x7f800000 >> 0x1f);
                    fVar5 = local_304 * 1.5 - local_304 * fVar4 * local_304 * local_304;
                    fVar5 = fVar5 * 1.5 - fVar5 * fVar4 * fVar5 * fVar5;
                    local_318 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar4;
                    local_3fc = fVar3;
                  }
                  else {
                    local_318 = 0.0;
                  }
                  local_320 = local_318 * local_320;
                  local_31c = local_25c * local_318;
                  local_318 = local_318 * local_258;
                  local_314 = -(fVar6 * local_318 + local_320 * fVar8 + local_31c * fVar7);
                  if (*(float *)(in_ECX + 0xd4) * *(float *)(in_ECX + 0xd4) +
                      *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0xd0) +
                      *(float *)(in_ECX + 0xd8) * *(float *)(in_ECX + 0xd8) <
                      local_320 * local_320 + local_31c * local_31c + local_318 * local_318) {
                    *(float *)(in_ECX + 0xd0) = local_320;
                    *(float *)(in_ECX + 0xd4) = local_31c;
                    *(float *)(in_ECX + 0xd8) = local_318;
                    *(float *)(in_ECX + 0xdc) = local_314;
                  }
                }
                local_3c4 = local_3dc + 1;
                if (local_3c4 < local_3cc) {
                  do {
                    local_3fc = (float)(local_3c4 * 0x40);
                    iVar10 = *(int *)(in_ECX + 0x3c) + (int)local_3fc;
                    uVar21 = __allmul(*(int *)(iVar10 + 0x20),*(int *)(iVar10 + 0x20) >> 0x1f,
                                      local_380,local_37c);
                    local_374 = (int)((ulonglong)uVar21 >> 0x20);
                    lVar22 = __allmul(*(int *)(iVar10 + 0x24),*(int *)(iVar10 + 0x24) >> 0x1f,
                                      local_358,local_354);
                    lVar22 = lVar22 + CONCAT44(local_374,(int)uVar21);
                    local_374 = (int)((ulonglong)lVar22 >> 0x20);
                    lVar23 = __allmul(*(int *)(iVar10 + 0x28),*(int *)(iVar10 + 0x28) >> 0x1f,
                                      local_388,local_384);
                    local_370 = lVar23 + CONCAT44(local_374,(int)lVar22) +
                                CONCAT44(local_23c,local_240);
                    if (local_370 != 0) {
                      iVar10 = *(int *)(in_ECX + 0x1c);
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xa00) == 0)) {
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xa10);
                        if (iVar10 != 0) {
                          iVar15 = 0x1f;
                          piVar12 = (int *)(iVar10 + 0x9b0);
                          piVar17 = (int *)0;
                          do {
                            piVar16 = piVar12;
                            *piVar16 = (int)piVar17;
                            iVar15 = iVar15 + -1;
                            piVar12 = piVar16 + -0x14;
                            piVar17 = piVar16;
                          } while (-1 < iVar15);
                          *(undefined4 *)(iVar10 + 0xa0c) = 0;
                          *(int **)(iVar10 + 0xa00) = piVar16;
                          *(undefined4 *)(iVar10 + 0xa04) = 0;
                          *(undefined4 *)(iVar10 + 0xa08) = *(undefined4 *)(in_ECX + 0x1c);
                          *(int *)(in_ECX + 0x1c) = iVar10;
                          if (*(int *)(iVar10 + 0xa08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xa08) + 0xa04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        local_3e8 = (undefined4 *)0x0;
                      }
                      else {
                        local_3e8 = *(undefined4 **)(iVar10 + 0xa00);
                        *(undefined4 *)(iVar10 + 0xa00) = *local_3e8;
                        local_3e8[0x10] = iVar10;
                        *(int *)(iVar10 + 0xa0c) = *(int *)(iVar10 + 0xa0c) + 1;
                        local_3e8[0xb] = 0;
                        local_3e8[0xd] = 0xffffffff;
                        local_3e8[1] = 0;
                        *local_3e8 = *(undefined4 *)(in_ECX + 0x20);
                        if (*(int *)(in_ECX + 0x20) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = local_3e8;
                        }
                        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
                        *(undefined4 **)(in_ECX + 0x20) = local_3e8;
                      }
                      puVar13 = local_3e8;
                      iVar10 = *(int *)(in_ECX + 0x1c);
                      puStack_3b0 = local_3e8;
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xa00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xa10);
                        if (iVar10 != 0) {
                          iVar15 = 0x1f;
                          piVar12 = (int *)(iVar10 + 0x9b0);
                          do {
                            iStack_400 = (int)piVar12;
                            *(undefined4 **)iStack_400 = puStack_410;
                            iVar15 = iVar15 + -1;
                            piVar12 = (int *)(iStack_400 + -0x50);
                            puStack_410 = (undefined4 *)iStack_400;
                          } while (-1 < iVar15);
                          *(int *)(iVar10 + 0xa00) = iStack_400;
                          *(undefined4 *)(iVar10 + 0xa0c) = 0;
                          *(undefined4 *)(iVar10 + 0xa04) = 0;
                          *(undefined4 *)(iVar10 + 0xa08) = *(undefined4 *)(in_ECX + 0x1c);
                          *(int *)(in_ECX + 0x1c) = iVar10;
                          if (*(int *)(iVar10 + 0xa08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xa08) + 0xa04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        puStack_414 = (undefined4 *)0x0;
                      }
                      else {
                        puStack_414 = *(undefined4 **)(iVar10 + 0xa00);
                        *(undefined4 *)(iVar10 + 0xa00) = *puStack_414;
                        puStack_414[0x10] = iVar10;
                        *(int *)(iVar10 + 0xa0c) = *(int *)(iVar10 + 0xa0c) + 1;
                        puStack_414[0xb] = 0;
                        puStack_414[0xd] = 0xffffffff;
                        puStack_414[1] = 0;
                        *puStack_414 = *(undefined4 *)(in_ECX + 0x20);
                        if (*(int *)(in_ECX + 0x20) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = puStack_414;
                        }
                        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
                        *(undefined4 **)(in_ECX + 0x20) = puStack_414;
                      }
                      iVar10 = *(int *)(in_ECX + 0x1c);
                      puStack_3ac = puStack_414;
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xa00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xa10);
                        if (iVar10 != 0) {
                          iVar15 = 0x1f;
                          piVar12 = (int *)(iVar10 + 0x9b0);
                          do {
                            iStack_400 = (int)piVar12;
                            *(undefined4 **)iStack_400 = puStack_410;
                            iVar15 = iVar15 + -1;
                            piVar12 = (int *)(iStack_400 + -0x50);
                            puStack_410 = (undefined4 *)iStack_400;
                          } while (-1 < iVar15);
                          *(int *)(iVar10 + 0xa00) = iStack_400;
                          *(undefined4 *)(iVar10 + 0xa0c) = 0;
                          *(undefined4 *)(iVar10 + 0xa04) = 0;
                          *(undefined4 *)(iVar10 + 0xa08) = *(undefined4 *)(in_ECX + 0x1c);
                          *(int *)(in_ECX + 0x1c) = iVar10;
                          if (*(int *)(iVar10 + 0xa08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xa08) + 0xa04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        puVar20 = (undefined4 *)0x0;
                      }
                      else {
                        puVar20 = *(undefined4 **)(iVar10 + 0xa00);
                        *(undefined4 *)(iVar10 + 0xa00) = *puVar20;
                        puVar20[0x10] = iVar10;
                        *(int *)(iVar10 + 0xa0c) = *(int *)(iVar10 + 0xa0c) + 1;
                        puVar20[0xb] = 0;
                        puVar20[0xd] = 0xffffffff;
                        puVar20[1] = 0;
                        *puVar20 = *(undefined4 *)(in_ECX + 0x20);
                        if (*(int *)(in_ECX + 0x20) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = puVar20;
                        }
                        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
                        *(undefined4 **)(in_ECX + 0x20) = puVar20;
                      }
                      iVar10 = *(int *)(in_ECX + 0x1c);
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xa00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xa10);
                        if (iVar10 != 0) {
                          puStack_3f0 = (undefined4 *)0x1f;
                          piVar12 = (int *)(iVar10 + 0x9b0);
                          do {
                            iStack_400 = (int)piVar12;
                            *(undefined4 **)iStack_400 = puStack_410;
                            puStack_3f0 = (undefined4 *)((int)puStack_3f0 + -1);
                            piVar12 = (int *)(iStack_400 + -0x50);
                            puStack_410 = (undefined4 *)iStack_400;
                          } while (-1 < (int)puStack_3f0);
                          *(int *)(iVar10 + 0xa00) = iStack_400;
                          *(undefined4 *)(iVar10 + 0xa0c) = 0;
                          *(undefined4 *)(iVar10 + 0xa04) = 0;
                          *(undefined4 *)(iVar10 + 0xa08) = *(undefined4 *)(in_ECX + 0x1c);
                          *(int *)(in_ECX + 0x1c) = iVar10;
                          if (*(int *)(iVar10 + 0xa08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xa08) + 0xa04) = iVar10;
                          }
                          goto LAB_00b31fc2;
                        }
LAB_00b321b5:
                        puVar18 = (undefined4 *)0x0;
                      }
                      else {
LAB_00b31fc2:
                        if (iVar10 == 0) goto LAB_00b321b5;
                        puVar18 = *(undefined4 **)(iVar10 + 0xa00);
                        *(undefined4 *)(iVar10 + 0xa00) = *puVar18;
                        puVar18[0x10] = iVar10;
                        *(int *)(iVar10 + 0xa0c) = *(int *)(iVar10 + 0xa0c) + 1;
                        puVar18[0xb] = 0;
                        puVar18[0xd] = 0xffffffff;
                        puVar18[1] = 0;
                        *puVar18 = *(undefined4 *)(in_ECX + 0x20);
                        if (*(int *)(in_ECX + 0x20) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = puVar18;
                        }
                        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
                        *(undefined4 **)(in_ECX + 0x20) = puVar18;
                      }
                      iStack_3ec = local_3c8 * 0x40;
                      iVar10 = *(int *)(in_ECX + 0x3c) + iStack_3ec;
                      local_3e8[4] = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x10 + iStack_3ec);
                      local_3e8[5] = *(undefined4 *)(iVar10 + 0x14);
                      local_3e8[6] = *(undefined4 *)(iVar10 + 0x18);
                      local_3e8[7] = *(undefined4 *)(iVar10 + 0x1c);
                      local_3e8[8] = *(undefined4 *)(iVar10 + 0x20);
                      local_3e8[9] = *(undefined4 *)(iVar10 + 0x24);
                      local_3e8[10] = *(undefined4 *)(iVar10 + 0x28);
                      local_3e8[0xb] = *(undefined4 *)(iVar10 + 0x2c);
                      local_3e8[0xc] = *(undefined4 *)(iVar10 + 0x30);
                      local_3e8[0xd] = *(undefined4 *)(iVar10 + 0x34);
                      local_3e8[0xc] = 0;
                      iStack_3f4 = local_3c0 * 0x40;
                      iVar10 = *(int *)(in_ECX + 0x3c) + iStack_3f4;
                      puStack_414[4] = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x10 + iStack_3f4);
                      puStack_414[5] = *(undefined4 *)(iVar10 + 0x14);
                      puStack_414[6] = *(undefined4 *)(iVar10 + 0x18);
                      puStack_414[7] = *(undefined4 *)(iVar10 + 0x1c);
                      puStack_414[8] = *(undefined4 *)(iVar10 + 0x20);
                      puStack_414[9] = *(undefined4 *)(iVar10 + 0x24);
                      puStack_414[10] = *(undefined4 *)(iVar10 + 0x28);
                      puStack_414[0xb] = *(undefined4 *)(iVar10 + 0x2c);
                      puStack_414[0xc] = *(undefined4 *)(iVar10 + 0x30);
                      puStack_414[0xd] = *(undefined4 *)(iVar10 + 0x34);
                      puStack_414[0xc] = 0;
                      iStack_35c = local_3dc * 0x40;
                      iVar10 = *(int *)(in_ECX + 0x3c) + iStack_35c;
                      puVar20[4] = *(undefined4 *)(iVar10 + 0x10);
                      puVar20[5] = *(undefined4 *)(iVar10 + 0x14);
                      puVar20[6] = *(undefined4 *)(iVar10 + 0x18);
                      puVar20[7] = *(undefined4 *)(iVar10 + 0x1c);
                      puVar20[8] = *(undefined4 *)(iVar10 + 0x20);
                      puVar20[9] = *(undefined4 *)(iVar10 + 0x24);
                      puVar20[10] = *(undefined4 *)(iVar10 + 0x28);
                      puVar20[0xb] = *(undefined4 *)(iVar10 + 0x2c);
                      puVar20[0xc] = *(undefined4 *)(iVar10 + 0x30);
                      puVar20[0xd] = *(undefined4 *)(iVar10 + 0x34);
                      puVar20[0xc] = 0;
                      iVar10 = *(int *)(in_ECX + 0x3c) + (int)local_3fc;
                      puVar18[4] = *(undefined4 *)(iVar10 + 0x10);
                      puVar18[5] = *(undefined4 *)(iVar10 + 0x14);
                      puVar18[6] = *(undefined4 *)(iVar10 + 0x18);
                      puVar18[7] = *(undefined4 *)(iVar10 + 0x1c);
                      puVar18[8] = *(undefined4 *)(iVar10 + 0x20);
                      puVar18[9] = *(undefined4 *)(iVar10 + 0x24);
                      puVar18[10] = *(undefined4 *)(iVar10 + 0x28);
                      puVar18[0xb] = *(undefined4 *)(iVar10 + 0x2c);
                      puVar18[0xc] = *(undefined4 *)(iVar10 + 0x30);
                      puVar18[0xd] = *(undefined4 *)(iVar10 + 0x34);
                      puVar18[0xc] = 0;
                      if (0 < local_370) {
                        puStack_3b0 = puStack_414;
                        puStack_3ac = local_3e8;
                        puVar13 = puStack_414;
                      }
                      iVar10 = *(int *)(in_ECX + 0x2c);
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
                        if (iVar10 != 0) {
                          puStack_414 = (undefined4 *)0x1f;
                          piVar12 = (int *)(iVar10 + 0xba0);
                          do {
                            iStack_400 = (int)piVar12;
                            *(undefined4 **)iStack_400 = puStack_410;
                            puStack_414 = (undefined4 *)((int)puStack_414 + -1);
                            piVar12 = (int *)(iStack_400 + -0x60);
                            puStack_410 = (undefined4 *)iStack_400;
                          } while (-1 < (int)puStack_414);
                          *(undefined4 *)(iVar10 + 0xc0c) = 0;
                          *(undefined4 *)(iVar10 + 0xc04) = 0;
                          *(int *)(iVar10 + 0xc00) = iStack_400;
                          *(undefined4 *)(iVar10 + 0xc08) = *(undefined4 *)(in_ECX + 0x2c);
                          *(int *)(in_ECX + 0x2c) = iVar10;
                          if (*(int *)(iVar10 + 0xc08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xc08) + 0xc04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        puStack_3f0 = (undefined4 *)0x0;
                      }
                      else {
                        puStack_3f0 = *(undefined4 **)(iVar10 + 0xc00);
                        *(undefined4 *)(iVar10 + 0xc00) = *puStack_3f0;
                        puStack_3f0[0x14] = iVar10;
                        *(int *)(iVar10 + 0xc0c) = *(int *)(iVar10 + 0xc0c) + 1;
                        puStack_3f0[0xe] = 0xffffffff;
                        puStack_3f0[0x11] = 0xffffffff;
                        puStack_3f0[1] = 0;
                        *puStack_3f0 = *(undefined4 *)(in_ECX + 0x30);
                        if (*(int *)(in_ECX + 0x30) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4) = puStack_3f0;
                        }
                        *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
                        *(undefined4 **)(in_ECX + 0x30) = puStack_3f0;
                      }
                      iVar10 = *(int *)(in_ECX + 0x2c);
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
                        if (iVar10 != 0) {
                          puStack_414 = (undefined4 *)0x1f;
                          piVar12 = (int *)(iVar10 + 0xba0);
                          do {
                            iStack_400 = (int)piVar12;
                            *(undefined4 **)iStack_400 = puStack_410;
                            puStack_414 = (undefined4 *)((int)puStack_414 + -1);
                            piVar12 = (int *)(iStack_400 + -0x60);
                            puStack_410 = (undefined4 *)iStack_400;
                          } while (-1 < (int)puStack_414);
                          *(undefined4 *)(iVar10 + 0xc0c) = 0;
                          *(undefined4 *)(iVar10 + 0xc04) = 0;
                          *(int *)(iVar10 + 0xc00) = iStack_400;
                          *(undefined4 *)(iVar10 + 0xc08) = *(undefined4 *)(in_ECX + 0x2c);
                          *(int *)(in_ECX + 0x2c) = iVar10;
                          if (*(int *)(iVar10 + 0xc08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xc08) + 0xc04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        puStack_3e4 = (undefined4 *)0x0;
                      }
                      else {
                        puStack_3e4 = *(undefined4 **)(iVar10 + 0xc00);
                        *(undefined4 *)(iVar10 + 0xc00) = *puStack_3e4;
                        puStack_3e4[0x14] = iVar10;
                        *(int *)(iVar10 + 0xc0c) = *(int *)(iVar10 + 0xc0c) + 1;
                        puStack_3e4[0xe] = 0xffffffff;
                        puStack_3e4[0x11] = 0xffffffff;
                        puStack_3e4[1] = 0;
                        *puStack_3e4 = *(undefined4 *)(in_ECX + 0x30);
                        if (*(int *)(in_ECX + 0x30) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4) = puStack_3e4;
                        }
                        *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
                        *(undefined4 **)(in_ECX + 0x30) = puStack_3e4;
                      }
                      iVar10 = *(int *)(in_ECX + 0x2c);
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
                        if (iVar10 != 0) {
                          puStack_414 = (undefined4 *)0x1f;
                          piVar12 = (int *)(iVar10 + 0xba0);
                          do {
                            iStack_400 = (int)piVar12;
                            *(undefined4 **)iStack_400 = puStack_410;
                            puStack_414 = (undefined4 *)((int)puStack_414 + -1);
                            piVar12 = (int *)(iStack_400 + -0x60);
                            puStack_410 = (undefined4 *)iStack_400;
                          } while (-1 < (int)puStack_414);
                          *(undefined4 *)(iVar10 + 0xc0c) = 0;
                          *(undefined4 *)(iVar10 + 0xc04) = 0;
                          *(int *)(iVar10 + 0xc00) = iStack_400;
                          *(undefined4 *)(iVar10 + 0xc08) = *(undefined4 *)(in_ECX + 0x2c);
                          *(int *)(in_ECX + 0x2c) = iVar10;
                          if (*(int *)(iVar10 + 0xc08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xc08) + 0xc04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        local_3e8 = (undefined4 *)0x0;
                      }
                      else {
                        local_3e8 = *(undefined4 **)(iVar10 + 0xc00);
                        *(undefined4 *)(iVar10 + 0xc00) = *local_3e8;
                        local_3e8[0x14] = iVar10;
                        *(int *)(iVar10 + 0xc0c) = *(int *)(iVar10 + 0xc0c) + 1;
                        local_3e8[0xe] = 0xffffffff;
                        local_3e8[0x11] = 0xffffffff;
                        local_3e8[1] = 0;
                        *local_3e8 = *(undefined4 *)(in_ECX + 0x30);
                        if (*(int *)(in_ECX + 0x30) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4) = local_3e8;
                        }
                        *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
                        *(undefined4 **)(in_ECX + 0x30) = local_3e8;
                      }
                      iVar10 = *(int *)(in_ECX + 0x2c);
                      if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc00) == 0)) {
                        puStack_410 = (undefined4 *)0x0;
                        iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
                        if (iVar10 != 0) {
                          puStack_414 = (undefined4 *)0x1f;
                          piVar12 = (int *)(iVar10 + 0xba0);
                          do {
                            piVar17 = piVar12;
                            *piVar17 = (int)puStack_410;
                            puStack_414 = (undefined4 *)((int)puStack_414 + -1);
                            piVar12 = piVar17 + -0x18;
                            puStack_410 = piVar17;
                          } while (-1 < (int)puStack_414);
                          *(undefined4 *)(iVar10 + 0xc0c) = 0;
                          *(undefined4 *)(iVar10 + 0xc04) = 0;
                          *(int **)(iVar10 + 0xc00) = piVar17;
                          *(undefined4 *)(iVar10 + 0xc08) = *(undefined4 *)(in_ECX + 0x2c);
                          *(int *)(in_ECX + 0x2c) = iVar10;
                          if (*(int *)(iVar10 + 0xc08) != 0) {
                            *(int *)(*(int *)(iVar10 + 0xc08) + 0xc04) = iVar10;
                          }
                        }
                      }
                      if (iVar10 == 0) {
                        puStack_410 = (undefined4 *)0x0;
                      }
                      else {
                        puStack_410 = *(undefined4 **)(iVar10 + 0xc00);
                        *(undefined4 *)(iVar10 + 0xc00) = *puStack_410;
                        puStack_410[0x14] = iVar10;
                        *(int *)(iVar10 + 0xc0c) = *(int *)(iVar10 + 0xc0c) + 1;
                        puStack_410[0xe] = 0xffffffff;
                        puStack_410[0x11] = 0xffffffff;
                        puStack_410[1] = 0;
                        *puStack_410 = *(undefined4 *)(in_ECX + 0x30);
                        if (*(int *)(in_ECX + 0x30) != 0) {
                          *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4) = puStack_410;
                        }
                        *(undefined4 **)(in_ECX + 0x30) = puStack_410;
                        *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
                      }
                      puStack_3f0[3] = puStack_3ac;
                      puStack_3f0[2] = puVar13;
                      puStack_3f0[4] = puVar20;
                      puStack_3f0[0x10] = 0;
                      puStack_3f0[0x11] = 0xffffffff;
                      puVar13[0xc] = puVar13[0xc] + 1;
                      puStack_3ac[0xc] = puStack_3ac[0xc] + 1;
                      puVar20[0xc] = puVar20[0xc] + 1;
                      iStack_394 = puStack_3ac[8] - puVar13[8];
                      iStack_390 = puStack_3ac[9] - puVar13[9];
                      iStack_38c = puStack_3ac[10] - puVar13[10];
                      iStack_350 = puVar20[8] - puVar13[8];
                      iStack_34c = puVar20[9] - puVar13[9];
                      iStack_348 = puVar20[10] - puVar13[10];
                      iVar10 = iStack_348 * iStack_390 - iStack_34c * iStack_38c;
                      puStack_3f0[8] = iVar10;
                      iVar11 = iStack_350 * iStack_38c - iStack_348 * iStack_394;
                      iVar15 = iStack_34c * iStack_394 - iStack_350 * iStack_390;
                      puStack_3f0[9] = iVar11;
                      puStack_3f0[0xc] = 0;
                      puStack_3f0[0xd] = 0;
                      puStack_3f0[10] = iVar15;
                      if ((iVar15 != 0 || iVar11 != 0) || iVar10 != 0) {
                        lVar22 = (longlong)(int)puStack_3b0[8] * (longlong)iVar10 +
                                 (longlong)iVar15 * (longlong)(int)puVar13[10] +
                                 (longlong)(int)puVar13[9] * (longlong)iVar11;
                        iVar10 = (int)lVar22;
                        puStack_3f0[0xc] = -iVar10;
                        puStack_3f0[0xd] = -((int)((ulonglong)lVar22 >> 0x20) + (uint)(iVar10 != 0))
                        ;
                        puVar13 = puStack_3b0;
                      }
                      puStack_3e4[4] = puStack_3ac;
                      puStack_3e4[2] = puVar13;
                      puStack_3e4[3] = puVar18;
                      puStack_3e4[0x10] = 0;
                      puStack_3e4[0x11] = 0xffffffff;
                      puVar13[0xc] = puVar13[0xc] + 1;
                      puVar18[0xc] = puVar18[0xc] + 1;
                      puStack_3ac[0xc] = puStack_3ac[0xc] + 1;
                      iStack_338 = puVar18[8] - puVar13[8];
                      iStack_334 = puVar18[9] - puVar13[9];
                      iStack_330 = puVar18[10] - puVar13[10];
                      iStack_2ec = puStack_3ac[8] - puVar13[8];
                      iStack_2e8 = puStack_3ac[9] - puVar13[9];
                      iVar10 = puStack_3ac[10] - puVar13[10];
                      iVar15 = iStack_334 * iVar10 - iStack_2e8 * iStack_330;
                      puStack_3e4[8] = iVar15;
                      iVar11 = iStack_2ec * iStack_330 - iStack_338 * iVar10;
                      puStack_3e4[9] = iVar11;
                      iVar10 = iStack_338 * iStack_2e8 - iStack_334 * iStack_2ec;
                      puStack_3e4[10] = iVar10;
                      puStack_3e4[0xc] = 0;
                      puStack_3e4[0xd] = 0;
                      if ((iVar10 != 0 || iVar11 != 0) || iVar15 != 0) {
                        lVar22 = (longlong)iVar15 * (longlong)(int)puStack_3b0[8] +
                                 (longlong)iVar10 * (longlong)(int)puVar13[10] +
                                 (longlong)(int)puVar13[9] * (longlong)iVar11;
                        iVar10 = (int)lVar22;
                        puStack_3e4[0xc] = -iVar10;
                        puStack_3e4[0xd] = -((int)((ulonglong)lVar22 >> 0x20) + (uint)(iVar10 != 0))
                        ;
                        puVar13 = puStack_3b0;
                      }
                      local_3e8[2] = puVar13;
                      local_3e8[3] = puVar20;
                      local_3e8[4] = puVar18;
                      local_3e8[0x10] = 0;
                      local_3e8[0x11] = 0xffffffff;
                      puVar13[0xc] = puVar13[0xc] + 1;
                      puVar20[0xc] = puVar20[0xc] + 1;
                      puVar18[0xc] = puVar18[0xc] + 1;
                      iStack_3a0 = puVar20[8] - puVar13[8];
                      iStack_398 = puVar20[10] - puVar13[10];
                      iStack_39c = puVar20[9] - puVar13[9];
                      iStack_3bc = puVar18[8] - puVar13[8];
                      iStack_3b8 = puVar18[9] - puVar13[9];
                      iStack_3b4 = puVar18[10] - puVar13[10];
                      iStack_400 = iStack_3b4 * iStack_39c - iStack_3b8 * iStack_398;
                      local_3e8[8] = iStack_400;
                      iVar15 = iStack_3bc * iStack_398 - iStack_3b4 * iStack_3a0;
                      iVar10 = iStack_3b8 * iStack_3a0 - iStack_3bc * iStack_39c;
                      local_3e8[10] = iVar10;
                      local_3e8[9] = iVar15;
                      local_3e8[0xc] = 0;
                      local_3e8[0xd] = 0;
                      if ((iVar10 != 0 || iVar15 != 0) || iStack_400 != 0) {
                        lVar22 = (longlong)iStack_400 * (longlong)(int)puVar13[8] +
                                 (longlong)iVar10 * (longlong)(int)puVar13[10] +
                                 (longlong)(int)puStack_3b0[9] * (longlong)iVar15;
                        iVar10 = (int)lVar22;
                        local_3e8[0xc] = -iVar10;
                        local_3e8[0xd] = -((int)((ulonglong)lVar22 >> 0x20) + (uint)(iVar10 != 0));
                      }
                      puStack_410[2] = puStack_3ac;
                      puStack_410[3] = puVar18;
                      puStack_410[4] = puVar20;
                      puStack_410[0x10] = 0;
                      puStack_410[0x11] = 0xffffffff;
                      puStack_3ac[0xc] = puStack_3ac[0xc] + 1;
                      puVar18[0xc] = puVar18[0xc] + 1;
                      puVar20[0xc] = puVar20[0xc] + 1;
                      iStack_3d8 = puVar18[8] - puStack_3ac[8];
                      iStack_3d4 = puVar18[9] - puStack_3ac[9];
                      uStack_408 = puStack_3ac[10];
                      iStack_3d0 = puVar18[10] - uStack_408;
                      iVar10 = puVar20[8];
                      iVar15 = puStack_3ac[8];
                      iStack_324 = puVar20[10] - uStack_408;
                      iStack_328 = puVar20[9] - puStack_3ac[9];
                      iVar11 = iStack_324 * iStack_3d4 - iStack_328 * iStack_3d0;
                      iVar19 = (iVar10 - iVar15) * iStack_3d0 - iStack_324 * iStack_3d8;
                      puStack_410[9] = iVar19;
                      iVar10 = iStack_328 * iStack_3d8 - (iVar10 - iVar15) * iStack_3d4;
                      puStack_410[0xc] = 0;
                      puStack_410[0xd] = 0;
                      puStack_410[8] = iVar11;
                      puStack_410[10] = iVar10;
                      if ((iVar10 != 0 || iVar19 != 0) || iVar11 != 0) {
                        iStack_400 = (int)((ulonglong)
                                           ((longlong)iVar19 * (longlong)(int)puStack_3ac[9]) >>
                                          0x20);
                        lVar22 = (longlong)iVar10 * (longlong)(int)puStack_3ac[10] +
                                 (longlong)iVar19 * (longlong)(int)puStack_3ac[9];
                        uStack_408 = (uint)((ulonglong)lVar22 >> 0x20);
                        lVar22 = (longlong)(int)puStack_3ac[8] * (longlong)iVar11 + lVar22;
                        iVar10 = (int)lVar22;
                        puStack_410[0xc] = -iVar10;
                        puStack_410[0xd] = -((int)((ulonglong)lVar22 >> 0x20) + (uint)(iVar10 != 0))
                        ;
                      }
                      puStack_3f0[5] = (int)puStack_3e4 + 2;
                      puStack_3e4[7] = puStack_3f0;
                      puStack_3f0[6] = (int)puStack_410 + 2;
                      puStack_410[7] = (int)puStack_3f0 + 1;
                      puStack_3f0[7] = local_3e8;
                      local_3e8[5] = (int)puStack_3f0 + 2;
                      puStack_3e4[5] = (int)local_3e8 + 2;
                      local_3e8[7] = puStack_3e4;
                      local_3e8[6] = (int)puStack_410 + 1;
                      puStack_410[6] = (int)local_3e8 + 1;
                      puStack_410[5] = (int)puStack_3e4 + 1;
                      puStack_3e4[6] = puStack_410;
                      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
                      if (*(int *)(in_ECX + 0x40) != local_3c4) {
                        puVar13 = (undefined4 *)((int)local_3fc + *(int *)(in_ECX + 0x3c));
                        iVar10 = (*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 0x40) -
                                 (int)puVar13;
                        iVar15 = 8;
                        do {
                          *puVar13 = *(undefined4 *)(iVar10 + (int)puVar13);
                          puVar13[1] = *(undefined4 *)(iVar10 + 4 + (int)puVar13);
                          puVar13 = puVar13 + 2;
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
                      if (*(int *)(in_ECX + 0x40) != local_3dc) {
                        puVar13 = (undefined4 *)(iStack_35c + *(int *)(in_ECX + 0x3c));
                        iVar10 = (*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 0x40) -
                                 (int)puVar13;
                        iVar15 = 8;
                        do {
                          *puVar13 = *(undefined4 *)(iVar10 + (int)puVar13);
                          puVar13[1] = *(undefined4 *)(iVar10 + 4 + (int)puVar13);
                          puVar13 = puVar13 + 2;
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
                      if (*(int *)(in_ECX + 0x40) != local_3c0) {
                        puVar13 = (undefined4 *)(iStack_3f4 + *(int *)(in_ECX + 0x3c));
                        iVar10 = (*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 0x40) -
                                 (int)puVar13;
                        iVar15 = 8;
                        do {
                          *puVar13 = *(undefined4 *)(iVar10 + (int)puVar13);
                          puVar13[1] = *(undefined4 *)(iVar10 + 4 + (int)puVar13);
                          puVar13 = puVar13 + 2;
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                      *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
                      if (*(int *)(in_ECX + 0x40) != local_3c8) {
                        puVar13 = (undefined4 *)(iStack_3ec + *(int *)(in_ECX + 0x3c));
                        iVar10 = (*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 0x40) -
                                 (int)puVar13;
                        iVar15 = 8;
                        do {
                          *puVar13 = *(undefined4 *)(iVar10 + (int)puVar13);
                          puVar13[1] = *(undefined4 *)(iVar10 + 4 + (int)puVar13);
                          puVar13 = puVar13 + 2;
                          iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                      }
                      local_3c4 = local_3cc;
                      local_3dc = local_3cc;
                      local_3c0 = local_3cc;
                      local_3c8 = local_3cc;
                      local_3f5 = '\x01';
                    }
                    local_3c4 = local_3c4 + 1;
                  } while (local_3c4 < local_3cc);
                }
                if (local_3f5 == '\0') {
                  return '\0';
                }
              }
              local_3dc = local_3dc + 1;
              iVar15 = local_290;
            } while (local_3dc < local_3cc);
            iVar10 = local_3cc;
          }
          local_3c0 = local_3c0 + 1;
        } while (local_3c0 < iVar10);
      }
      local_3c8 = local_3c8 + 1;
    } while (local_3c8 < iVar10);
    if (local_3f5 != '\0') {
      iVar10 = *(int *)(in_ECX + 0x40);
      while (0 < iVar10) {
        piVar12 = *(int **)(in_ECX + 0x30);
        local_3fc = (float)(*(int *)(in_ECX + 0x40) * 0x40 + -0x40 + *(int *)(in_ECX + 0x3c));
        if (piVar12 != (int *)0x0) {
          iStack_378 = *(int *)((int)local_3fc + 0x28);
          local_374 = iStack_378 >> 0x1f;
          local_370._0_4_ = *(int *)((int)local_3fc + 0x24);
          local_370._4_4_ = (int)local_370 >> 0x1f;
          local_380 = *(int *)((int)local_3fc + 0x20);
          local_37c = local_380 >> 0x1f;
LAB_00b32cf4:
          uVar21 = __allmul(piVar12[9],piVar12[9] >> 0x1f,(int)local_370,local_370._4_4_);
          local_368 = (undefined4)uVar21;
          lVar22 = __allmul(piVar12[10],piVar12[10] >> 0x1f,iStack_378,local_374);
          lVar22 = lVar22 + CONCAT44((int)((ulonglong)uVar21 >> 0x20),local_368);
          local_368 = (undefined4)lVar22;
          lVar23 = __allmul(piVar12[8],piVar12[8] >> 0x1f,local_380,local_37c);
          lVar23 = lVar23 + CONCAT44((int)((ulonglong)lVar22 >> 0x20),local_368);
          uVar14 = (uint)lVar23;
          local_358 = uVar14 + piVar12[0xc];
          iVar10 = (int)((ulonglong)lVar23 >> 0x20) + piVar12[0xd] +
                   (uint)CARRY4(uVar14,piVar12[0xc]);
          if ((iVar10 < 1) && ((iVar10 < 0 || (local_358 == 0)))) goto LAB_00b32d7b;
          local_370 = CONCAT44(local_370._4_4_,(int)local_370);
          if (piVar12 != (int *)0x0) {
            iVar10 = *(int *)(in_ECX + 0x1c);
            if ((iVar10 == 0) || (*(int *)(iVar10 + 0xa00) == 0)) {
              iVar10 = FUN_00b17b60();
            }
            if (iVar10 == 0) {
              local_3e0 = (undefined4 *)0x0;
            }
            else {
              local_3e0 = *(undefined4 **)(iVar10 + 0xa00);
              *(undefined4 *)(iVar10 + 0xa00) = *local_3e0;
              local_3e0[0x10] = iVar10;
              *(int *)(iVar10 + 0xa0c) = *(int *)(iVar10 + 0xa0c) + 1;
              local_3e0[0xb] = 0;
              local_3e0[0xd] = 0xffffffff;
              local_3e0[1] = 0;
              *local_3e0 = *(undefined4 *)(in_ECX + 0x20);
              if (*(int *)(in_ECX + 0x20) != 0) {
                *(undefined4 **)(*(int *)(in_ECX + 0x20) + 4) = local_3e0;
              }
              *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
              *(undefined4 **)(in_ECX + 0x20) = local_3e0;
            }
            puVar13 = local_3e0;
            uStack_408 = 0;
            uStack_404 = 0;
            local_3e0[4] = *(undefined4 *)((int)local_3fc + 0x10);
            local_3e0[5] = *(undefined4 *)((int)local_3fc + 0x14);
            local_3e0[6] = *(undefined4 *)((int)local_3fc + 0x18);
            local_3e0[7] = *(undefined4 *)((int)local_3fc + 0x1c);
            local_3e0[8] = *(undefined4 *)((int)local_3fc + 0x20);
            local_3e0[9] = *(undefined4 *)((int)local_3fc + 0x24);
            local_3e0[10] = *(undefined4 *)((int)local_3fc + 0x28);
            local_3e0[0xb] = *(undefined4 *)((int)local_3fc + 0x2c);
            local_3e0[0xc] = *(undefined4 *)((int)local_3fc + 0x30);
            uVar1 = *(undefined4 *)((int)local_3fc + 0x34);
            local_3e0[0xc] = 0;
            local_384 = 0;
            local_3e0[0xd] = uVar1;
            *(int *)(in_ECX + 0x19c) = *(int *)(in_ECX + 0x19c) + 1;
            local_388 = piVar12;
            FUN_00b30f30(local_3e0,&local_388,&uStack_408);
            uVar14 = *(uint *)(uStack_408 + 0x14 + uStack_404 * 4);
            while ((uVar14 & 0xfffffffc) != 0) {
              uStack_404 = 9 >> ((char)uStack_404 * '\x02' & 0x1fU) & 3;
              uVar14 = *(uint *)(uStack_408 + 0x14 + uStack_404 * 4);
            }
            puStack_410 = (undefined4 *)0x0;
            puStack_414 = (undefined4 *)0x0;
            iStack_3ec = uStack_404 + uStack_408;
            while( true ) {
              uStack_404 = 9 >> ((char)uStack_404 * '\x02' & 0x1fU) & 3;
              uVar14 = *(uint *)(uStack_408 + 0x14 + uStack_404 * 4);
              while ((uVar14 & 0xfffffffc) != 0) {
                uVar14 = *(uint *)(uStack_408 + 0x14 + uStack_404 * 4);
                uStack_408 = uVar14 & 0xfffffffc;
                uStack_404 = 9 >> ((byte)uVar14 & 3) * '\x02' & 3;
                uVar14 = *(uint *)(uStack_408 + 0x14 + uStack_404 * 4);
              }
              if (iStack_3ec == uStack_404 + uStack_408) break;
              iVar10 = *(int *)(in_ECX + 0x2c);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc00) == 0)) {
                local_3fc = 0.0;
                iVar10 = (**(code **)(PTR_vftable_01b05524 + 4))(0xc10);
                if (iVar10 != 0) {
                  iVar15 = 0x1f;
                  piVar12 = (int *)(iVar10 + 0xba0);
                  do {
                    piVar17 = piVar12;
                    *piVar17 = (int)local_3fc;
                    iVar15 = iVar15 + -1;
                    piVar12 = piVar17 + -0x18;
                    local_3fc = (float)piVar17;
                  } while (-1 < iVar15);
                  *(int **)(iVar10 + 0xc00) = piVar17;
                  *(undefined4 *)(iVar10 + 0xc0c) = 0;
                  *(undefined4 *)(iVar10 + 0xc04) = 0;
                  *(undefined4 *)(iVar10 + 0xc08) = *(undefined4 *)(in_ECX + 0x2c);
                  *(int *)(in_ECX + 0x2c) = iVar10;
                  if (*(int *)(iVar10 + 0xc08) != 0) {
                    *(int *)(*(int *)(iVar10 + 0xc08) + 0xc04) = iVar10;
                  }
                  goto LAB_00b32fd1;
                }
LAB_00b331a7:
                puVar20 = (undefined4 *)0x0;
              }
              else {
LAB_00b32fd1:
                if (iVar10 == 0) goto LAB_00b331a7;
                puVar20 = *(undefined4 **)(iVar10 + 0xc00);
                *(undefined4 *)(iVar10 + 0xc00) = *puVar20;
                puVar20[0x14] = iVar10;
                *(int *)(iVar10 + 0xc0c) = *(int *)(iVar10 + 0xc0c) + 1;
                puVar20[0xe] = 0xffffffff;
                puVar20[0x11] = 0xffffffff;
                puVar20[1] = 0;
                *puVar20 = *(undefined4 *)(in_ECX + 0x30);
                if (*(int *)(in_ECX + 0x30) != 0) {
                  *(undefined4 **)(*(int *)(in_ECX + 0x30) + 4) = puVar20;
                }
                *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
                *(undefined4 **)(in_ECX + 0x30) = puVar20;
              }
              iVar10 = *(int *)(uStack_408 + 8 + uStack_404 * 4);
              iVar15 = *(int *)(uStack_408 + 8 + (9 >> ((char)uStack_404 * '\x02' & 0x1fU) & 3U) * 4
                               );
              puVar20[4] = iVar10;
              puVar20[3] = iVar15;
              puVar20[2] = puVar13;
              puVar20[0x10] = 0;
              puVar20[0x11] = 0xffffffff;
              puVar13[0xc] = puVar13[0xc] + 1;
              *(int *)(iVar15 + 0x30) = *(int *)(iVar15 + 0x30) + 1;
              *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
              iStack_3d8 = *(int *)(iVar15 + 0x20) - puVar13[8];
              iStack_3d4 = *(int *)(iVar15 + 0x24) - puVar13[9];
              iStack_3d0 = *(int *)(iVar15 + 0x28) - puVar13[10];
              iStack_3a0 = *(int *)(iVar10 + 0x20) - puVar13[8];
              iStack_39c = *(int *)(iVar10 + 0x24) - puVar13[9];
              iStack_398 = *(int *)(iVar10 + 0x28) - puVar13[10];
              local_3fc = (float)(iStack_398 * iStack_3d4 - iStack_39c * iStack_3d0);
              puVar20[8] = local_3fc;
              iVar10 = iStack_3a0 * iStack_3d0 - iStack_398 * iStack_3d8;
              iStack_3f4 = iStack_39c * iStack_3d8 - iStack_3a0 * iStack_3d4;
              puVar20[10] = iStack_3f4;
              puVar20[9] = iVar10;
              puVar20[0xc] = 0;
              puVar20[0xd] = 0;
              if ((iStack_3f4 != 0 || iVar10 != 0) || local_3fc != 0.0) {
                iStack_35c = (int)((ulonglong)((longlong)(int)puVar13[10] * (longlong)iStack_3f4) >>
                                  0x20);
                lVar22 = (longlong)(int)puVar13[9] * (longlong)iVar10 +
                         (longlong)(int)puVar13[10] * (longlong)iStack_3f4;
                iStack_3f4 = (int)((ulonglong)lVar22 >> 0x20);
                lVar22 = (longlong)(int)local_3e0[8] * (longlong)(int)local_3fc + lVar22;
                iVar10 = (int)lVar22;
                puVar20[0xc] = -iVar10;
                puVar20[0xd] = -((int)((ulonglong)lVar22 >> 0x20) + (uint)(iVar10 != 0));
                puVar13 = local_3e0;
              }
              *(int *)(uStack_408 + 0x14 + uStack_404 * 4) = (int)puVar20 + 1;
              puVar20[6] = uStack_404 + uStack_408;
              if (puStack_414 == (undefined4 *)0x0) {
                puStack_414 = puVar20;
                puStack_410 = puVar20;
              }
              else {
                puStack_414[5] = (int)puVar20 + 2;
                puVar20[7] = puStack_414;
                puStack_414 = puVar20;
              }
            }
            iStack_3f4 = FUN_00b309c0();
            iVar10 = *(int *)(uStack_408 + 8 + uStack_404 * 4);
            iVar15 = *(int *)(uStack_408 + 8 + (9 >> ((char)uStack_404 * '\x02' & 0x1fU) & 3U) * 4);
            *(int *)(iStack_3f4 + 0x10) = iVar10;
            *(int *)(iStack_3f4 + 0xc) = iVar15;
            *(undefined4 **)(iStack_3f4 + 8) = puVar13;
            *(undefined4 *)(iStack_3f4 + 0x40) = 0;
            *(undefined4 *)(iStack_3f4 + 0x44) = 0xffffffff;
            puVar13[0xc] = puVar13[0xc] + 1;
            *(int *)(iVar15 + 0x30) = *(int *)(iVar15 + 0x30) + 1;
            *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
            iStack_3bc = *(int *)(iVar15 + 0x20) - puVar13[8];
            iStack_3b8 = *(int *)(iVar15 + 0x24) - puVar13[9];
            iStack_3b4 = *(int *)(iVar15 + 0x28) - puVar13[10];
            iStack_394 = *(int *)(iVar10 + 0x20) - puVar13[8];
            iVar15 = *(int *)(iVar10 + 0x24) - puVar13[9];
            iStack_38c = *(int *)(iVar10 + 0x28) - puVar13[10];
            local_3fc = (float)(iStack_38c * iStack_3b8 - iVar15 * iStack_3b4);
            *(float *)(iStack_3f4 + 0x20) = local_3fc;
            iStack_3ec = iStack_394 * iStack_3b4;
            iVar11 = iStack_3ec - iStack_38c * iStack_3bc;
            iVar10 = iVar15 * iStack_3bc - iStack_394 * iStack_3b8;
            *(undefined4 *)(iStack_3f4 + 0x30) = 0;
            *(undefined4 *)(iStack_3f4 + 0x34) = 0;
            *(int *)(iStack_3f4 + 0x24) = iVar11;
            *(int *)(iStack_3f4 + 0x28) = iVar10;
            if ((iVar10 != 0 || iVar11 != 0) || local_3fc != 0.0) {
              lVar22 = (longlong)(int)puVar13[8] * (longlong)(int)local_3fc +
                       (longlong)(int)puVar13[9] * (longlong)iVar11 +
                       (longlong)(int)puVar13[10] * (longlong)iVar10;
              iVar10 = (int)lVar22;
              iStack_3ec = -((int)((ulonglong)lVar22 >> 0x20) + (uint)(iVar10 != 0));
              *(int *)(iStack_3f4 + 0x30) = -iVar10;
              *(int *)(iStack_3f4 + 0x34) = iStack_3ec;
            }
            *(int *)(uStack_408 + 0x14 + uStack_404 * 4) = iStack_3f4 + 1;
            *(uint *)(iStack_3f4 + 0x18) = uStack_404 + uStack_408;
            puStack_414[5] = iStack_3f4 + 2;
            *(undefined4 **)(iStack_3f4 + 0x1c) = puStack_414;
            *(int *)(iStack_3f4 + 0x14) = (int)puStack_410 + 2;
            local_370 = CONCAT44(local_370._4_4_,(int)local_370);
            if (puStack_410 != (undefined4 *)0x0) {
              puStack_410[7] = iStack_3f4;
              local_370 = CONCAT44(local_370._4_4_,(int)local_370);
            }
          }
        }
LAB_00b3333d:
        *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -1;
        iVar10 = *(int *)(in_ECX + 0x40);
      }
      in_ECX[0x40] = '\0';
      in_ECX[0x41] = '\0';
      in_ECX[0x42] = '\0';
      in_ECX[0x43] = '\0';
      if (-1 < *(int *)(in_ECX + 0x44)) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))
                  (*(undefined4 *)(in_ECX + 0x3c),*(int *)(in_ECX + 0x44) << 6);
      }
      in_ECX[0x3c] = '\0';
      in_ECX[0x3d] = '\0';
      in_ECX[0x3e] = '\0';
      in_ECX[0x3f] = '\0';
      in_ECX[0x44] = '\0';
      in_ECX[0x45] = '\0';
      in_ECX[0x46] = '\0';
      in_ECX[0x47] = -0x80;
    }
  }
  return local_3f5;
LAB_00b32d7b:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) goto LAB_00b3333d;
  goto LAB_00b32cf4;
}

