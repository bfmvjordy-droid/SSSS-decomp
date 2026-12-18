// rea decompile_all
// name: FUN_00bfa790
// address: 0xbfa790
// body: available
// range: 0xbfa790-0xbfaa19 inclusive
// range: 0xbfaa20-0xbfbbca inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bfb3b9) */
/* WARNING: Removing unreachable block (ram,0x00bfb3e5) */
/* WARNING: Removing unreachable block (ram,0x00bfb411) */
/* WARNING: Removing unreachable block (ram,0x00bfb43d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00bfa790(int param_1,int param_2,int *param_3,int *param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int *piVar12;
  float *pfVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  float fStack_604;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  int iStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float local_5c8;
  float local_5c4;
  float fStack_5c0;
  float fStack_5bc;
  uint uStack_5b8;
  float *pfStack_5b4;
  int *piStack_5b0;
  float local_5ac;
  float local_5a8;
  float *local_5a4;
  int *piStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float local_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  int iStack_530;
  float fStack_52c;
  float fStack_528;
  int *piStack_524;
  float fStack_520;
  float local_51c;
  float fStack_518;
  float fStack_514;
  float fStack_510;
  float *pfStack_50c;
  float fStack_508;
  int *piStack_504;
  float fStack_500;
  int *piStack_4fc;
  float *pfStack_4f8;
  float fStack_4f4;
  uint *puStack_4f0;
  float fStack_4ec;
  float *pfStack_4e8;
  float *pfStack_4e4;
  float fStack_4e0;
  int *piStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float *pfStack_4c4;
  int *piStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4a8;
  float *pfStack_4a4;
  int *piStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  undefined4 uStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float *pfStack_434;
  int *piStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  undefined4 uStack_3f8;
  float fStack_3f4;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  int iStack_3d4;
  undefined1 local_3c0 [20];
  float afStack_3ac [58];
  int iStack_2c4;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  undefined1 auStack_220 [496];
  float fStack_30;
  
  local_51c = *(float *)(*(int *)(in_ECX + 0x60) + 0x10);
  local_5c8 = 0.0;
  if (*(int *)(param_1 + 0xc) == 0) {
    piVar12 = *(int **)(param_1 + 0x44);
    puVar19 = (uint *)(param_1 + 0x20);
    if ((piVar12 != (int *)0x0) && (*puVar19 <= *(uint *)(param_1 + 0x30))) {
      if (*(short *)(param_1 + 0x40) == 0) {
        return 0.0;
      }
      local_5a4 = *(float **)(param_1 + 0x48);
      local_5a8 = 0.0;
      if (*(short *)(param_1 + 0x40) != 0) {
        pfVar13 = (float *)(param_4 + 2);
        do {
          if (local_51c == 0.0) {
            FUN_00bfee50(piVar12);
          }
          else {
            bVar2 = *(byte *)((int)piVar12 + 0xf);
            bVar3 = *(byte *)((int)piVar12 + 0xd);
            iVar18 = piVar12[1];
            local_5ac = (float)(piVar12[2] - ((uint)*(byte *)((int)piVar12 + 0xe) << (bVar2 & 0x1f))
                               );
            pfVar13[-2] = (float)(*piVar12 - ((uint)*(byte *)(piVar12 + 3) << (bVar2 & 0x1f)));
            pfVar13[-1] = (float)(iVar18 - ((uint)bVar3 << (bVar2 & 0x1f)));
            *pfVar13 = local_5ac;
            bVar3 = *(byte *)(piVar12 + 7);
            local_5c4 = (float)(((uint)*(byte *)((int)piVar12 + 0x1d) << (bVar2 & 0x1f)) +
                               piVar12[5]);
            bVar4 = *(byte *)((int)piVar12 + 0x1e);
            iVar18 = piVar12[6];
            iVar5 = piVar12[4];
            pfVar13[3] = local_5c4;
            pfVar13[2] = (float)(((uint)bVar3 << (bVar2 & 0x1f)) + iVar5);
            pfVar13[4] = (float)(((uint)bVar4 << (bVar2 & 0x1f)) + iVar18);
          }
          fVar6 = *local_5a4;
          local_5c8 = (float)((int)local_5c8 + 1);
          local_5a4 = local_5a4 + 1;
          pfVar13[1] = fVar6;
          local_5a8 = (float)((int)local_5a8 + 1);
          piVar12 = piVar12 + 8;
          pfVar13 = pfVar13 + 8;
        } while ((int)local_5a8 < (int)(uint)*(ushort *)(param_1 + 0x40));
      }
      if (local_51c == 0.0) {
        return local_5c8;
      }
      goto LAB_00bfbb95;
    }
    if ((*puVar19 <= *(uint *)(param_1 + 0x30)) && (param_2 != 0)) {
      if (local_51c == 0.0) {
        FUN_00bfee50(puVar19);
        param_4[3] = 0;
        return 1.4013e-45;
      }
      bVar2 = *(byte *)(param_1 + 0x2f);
      bVar3 = *(byte *)(param_1 + 0x2e);
      iVar18 = *(int *)(param_1 + 0x28);
      bVar4 = *(byte *)(param_1 + 0x2c);
      uVar14 = *puVar19;
      param_4[1] = *(int *)(param_1 + 0x24) - ((uint)*(byte *)(param_1 + 0x2d) << (bVar2 & 0x1f));
      param_4[2] = iVar18 - ((uint)bVar3 << (bVar2 & 0x1f));
      *param_4 = uVar14 - ((uint)bVar4 << (bVar2 & 0x1f));
      bVar3 = *(byte *)(param_1 + 0x3e);
      bVar4 = *(byte *)(param_1 + 0x3c);
      iVar18 = *(int *)(param_1 + 0x38);
      iVar5 = *(int *)(param_1 + 0x30);
      param_4[5] = ((uint)*(byte *)(param_1 + 0x3d) << (bVar2 & 0x1f)) + *(int *)(param_1 + 0x34);
      param_4[4] = ((uint)bVar4 << (bVar2 & 0x1f)) + iVar5;
      param_4[6] = ((uint)bVar3 << (bVar2 & 0x1f)) + iVar18;
      param_4[3] = 0;
      return 1.4013e-45;
    }
  }
  if (local_51c != 0.0) {
    iVar5 = *(int *)(param_1 + 0xc);
    iVar18 = param_1;
    while (iVar11 = iVar5, iVar11 != 0) {
      iVar18 = iVar11;
      iVar5 = *(int *)(iVar11 + 0xc);
    }
    FUN_00e78e70(*(undefined4 *)(iVar18 + 8),local_3c0);
  }
  local_5a4 = (float *)(**(code **)(*param_3 + 8))();
  if (local_5a4 != (float *)0xffffffff) {
    fStack_3e0 = 0.0;
    piStack_4dc = param_4;
    fStack_3dc = 0.0;
    fStack_3d8 = 0.0;
    iStack_3d4 = 0;
    fStack_404 = 0.0;
    fStack_410 = 0.0;
    fStack_3fc = 0.0;
    fStack_428 = 0.0;
    fStack_408 = 0.0;
    uStack_3f8 = 0;
    do {
      piVar12 = (int *)(**(code **)(*param_3 + 0x14))(local_5a4,auStack_220);
      (**(code **)(*piVar12 + 0x14))
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 0xc),&fStack_5f8);
      fStack_538 = DAT_01ed735c;
      fStack_540 = DAT_01ed7358;
      fStack_548 = DAT_01ed7354;
      fStack_5c0 = DAT_01ed7350;
      if (iStack_530 != 0) {
        fVar6 = (fStack_5f4 - fStack_604) * _DAT_01b056e0;
        fVar9 = (fStack_5f0 - fStack_600) * _DAT_01b056e0;
        fVar10 = (fStack_5ec - fStack_5fc) * _DAT_01b056e0;
        fStack_30 = fStack_600 - fStack_5f0;
        pfStack_434 = (float *)((fStack_604 - fStack_5f4) * _DAT_01b056e0 + fStack_5f4);
        piStack_430 = (int *)((fStack_600 - fStack_5f0) * _DAT_01b056e0 + fStack_5f0);
        fStack_42c = (fStack_5fc - fStack_5ec) * _DAT_01b056e0 + fStack_5ec;
        fStack_428 = fStack_5e8 + (fStack_5f8 - fStack_5e8) * _DAT_01b056e0;
        fStack_404 = fStack_244 +
                     fStack_42c * fStack_254 +
                     (float)piStack_430 * fStack_264 + fStack_274 * (float)pfStack_434;
        fStack_400 = fStack_42c * fStack_250 +
                     (float)piStack_430 * fStack_260 + fStack_270 * (float)pfStack_434 + fStack_240;
        fStack_3fc = fStack_42c * fStack_24c +
                     (float)piStack_430 * fStack_25c + fStack_26c * (float)pfStack_434 + fStack_23c;
        pfStack_4c4 = (float *)(fStack_3fc * fStack_294 +
                                fStack_400 * fStack_2a4 + fStack_2b4 * fStack_404 + fStack_284);
        piStack_4c0 = (int *)(fStack_3fc * fStack_290 +
                              fStack_400 * fStack_2a0 + fStack_2b0 * fStack_404 + fStack_280);
        fStack_4bc = fStack_3fc * fStack_28c + fStack_400 * fStack_29c + fStack_2ac * fStack_404 +
                     fStack_27c;
        fStack_4b8 = fStack_3fc * fStack_288 + fStack_400 * fStack_298 + fStack_2a8 * fStack_404 +
                     fStack_278;
        pfStack_4f8 = pfStack_4c4;
        if ((float)pfStack_434 <= (float)pfStack_4c4) {
          pfStack_4f8 = pfStack_434;
        }
        piStack_524 = piStack_4c0;
        if ((float)piStack_430 <= (float)piStack_4c0) {
          piStack_524 = piStack_430;
        }
        local_51c = fStack_4bc;
        if (fStack_42c <= fStack_4bc) {
          local_51c = fStack_42c;
        }
        fStack_514 = fStack_4b8;
        if (fStack_428 <= fStack_4b8) {
          fStack_514 = fStack_428;
        }
        pfStack_50c = pfStack_4c4;
        if ((float)pfStack_4c4 < (float)pfStack_434) {
          pfStack_50c = pfStack_434;
        }
        piStack_504 = piStack_4c0;
        if ((float)piStack_4c0 < (float)piStack_430) {
          piStack_504 = piStack_430;
        }
        fStack_4f4 = fStack_4bc;
        if (fStack_4bc < fStack_42c) {
          fStack_4f4 = fStack_42c;
        }
        fStack_4ec = fStack_4b8;
        if (fStack_4b8 < fStack_428) {
          fStack_4ec = fStack_428;
        }
        fStack_460 = *(float *)(iStack_3d4 + 0x84);
        fStack_464 = *(float *)(iStack_3d4 + 0x80);
        uStack_458 = *(undefined4 *)(iStack_3d4 + 0x8c);
        fStack_45c = *(float *)(iStack_3d4 + 0x88);
        iVar18 = 0;
        pfStack_5b4 = pfStack_4f8;
        piStack_5b0 = piStack_524;
        local_5ac = local_51c;
        local_5a8 = fStack_514;
        local_5a4 = pfStack_50c;
        piStack_5a0 = piStack_504;
        fStack_59c = fStack_4f4;
        fStack_598 = fStack_4ec;
        if (0 < iStack_2c4) {
          pfVar13 = afStack_3ac;
          fStack_408 = fStack_3fc - fStack_45c;
          do {
            fVar1 = pfVar13[9];
            fVar7 = fVar1 * (fStack_404 - fStack_464) + fStack_464;
            fVar8 = (fStack_400 - fStack_460) * fVar1 + fStack_460;
            fVar1 = fVar1 * fStack_408 + fStack_45c;
            pfStack_4a4 = (float *)(pfVar13[2] * fVar1 + pfVar13[-2] * fVar8 + pfVar13[-6] * fVar7 +
                                   pfVar13[6]);
            piStack_4a0 = (int *)(pfVar13[3] * fVar1 + pfVar13[-1] * fVar8 + pfVar13[-5] * fVar7 +
                                 pfVar13[7]);
            fStack_49c = pfVar13[8] + pfVar13[4] * fVar1 + fVar8 * *pfVar13 + pfVar13[-4] * fVar7;
            fStack_498 = pfVar13[5] * fVar1 + pfVar13[1] * fVar8 + pfVar13[-3] * fVar7 + pfVar13[9];
            pfStack_4e4 = pfStack_4a4;
            if ((float)pfStack_5b4 <= (float)pfStack_4a4) {
              pfStack_4e4 = pfStack_5b4;
            }
            piStack_4dc = piStack_4a0;
            if ((float)piStack_5b0 <= (float)piStack_4a0) {
              piStack_4dc = piStack_5b0;
            }
            fStack_4d4 = fStack_49c;
            if (local_5ac <= fStack_49c) {
              fStack_4d4 = local_5ac;
            }
            fStack_4cc = fStack_498;
            if (local_5a8 <= fStack_498) {
              fStack_4cc = local_5a8;
            }
            pfStack_4e8 = pfStack_4a4;
            if ((float)pfStack_4a4 < (float)local_5a4) {
              pfStack_4e8 = local_5a4;
            }
            piStack_4fc = piStack_4a0;
            if ((float)piStack_4a0 < (float)piStack_5a0) {
              piStack_4fc = piStack_5a0;
            }
            fStack_520 = fStack_49c;
            if (fStack_49c < fStack_59c) {
              fStack_520 = fStack_59c;
            }
            fStack_4c8 = fStack_498;
            if (fStack_498 < fStack_598) {
              fStack_4c8 = fStack_598;
            }
            iVar18 = iVar18 + 1;
            pfVar13 = pfVar13 + 0x10;
            pfStack_5b4 = pfStack_4e4;
            piStack_5b0 = piStack_4dc;
            local_5ac = fStack_4d4;
            local_5a8 = fStack_4cc;
            local_5a4 = pfStack_4e8;
            piStack_5a0 = piStack_4fc;
            fStack_59c = fStack_520;
            fStack_598 = fStack_4c8;
          } while (iVar18 < iStack_2c4);
        }
        fStack_3e4 = fVar10 * fVar10 + fVar9 * fVar9 + fVar6 * fVar6;
        if (0.0 < fStack_3e4) {
          fStack_3e4 = SQRT(fStack_3e4);
        }
        else {
          fStack_3e4 = 0.0;
        }
        fStack_420 = fStack_3e4 * 0.73205084;
        fStack_438 = *(float *)(iStack_3d4 + 0x9c);
        fStack_518 = fStack_420;
        if (fStack_438 <= fStack_420) {
          fStack_518 = fStack_438;
        }
        fVar1 = fStack_518 * fStack_3e4;
        local_5c8 = fVar1 + (fStack_5e8 - fStack_5f8) * _DAT_01b056e0;
        fStack_5d4 = fVar6 + fVar1;
        if (fStack_3e4 <= fVar6 + fVar1) {
          fStack_5d4 = fStack_3e4;
        }
        fStack_5d0 = fVar9 + fVar1;
        if (fStack_3e4 <= fVar9 + fVar1) {
          fStack_5d0 = fStack_3e4;
        }
        fStack_5cc = fVar10 + fVar1;
        if (fStack_3e4 <= fVar10 + fVar1) {
          fStack_5cc = fStack_3e4;
        }
        if (fStack_3e4 <= local_5c8) {
          local_5c8 = fStack_3e4;
        }
        fStack_604 = (float)pfStack_5b4 - fStack_5d4;
        fStack_600 = (float)piStack_5b0 - fStack_5d0;
        fStack_5fc = local_5ac - fStack_5cc;
        fStack_5f8 = local_5a8 - local_5c8;
        fStack_5f4 = fStack_5d4 + (float)local_5a4;
        fStack_5f0 = fStack_5d0 + (float)piStack_5a0;
        fStack_5ec = fStack_5cc + fStack_59c;
        fStack_5e8 = local_5c8 + fStack_598;
        fStack_55c = fStack_5d0;
        local_544 = fStack_5cc;
        fStack_53c = fStack_5d4;
        fStack_52c = fStack_5ec;
        fStack_510 = fStack_604;
        fStack_508 = fStack_5fc;
        fStack_500 = fStack_5f4;
        fStack_4e0 = local_5c8;
        fStack_4d8 = fStack_5f8;
        fStack_4d0 = fStack_5e8;
        fStack_4a8 = fStack_5f0;
        fStack_488 = fStack_600;
        fStack_3e0 = fStack_3e4;
        fStack_3dc = fStack_3e4;
        fStack_3d8 = fStack_3e4;
      }
      iStack_5dc = iStack_5dc + 1;
      fStack_484 = DAT_01ed7350;
      fVar6 = *(float *)(in_ECX + 0x40) * (*(float *)(in_ECX + 0x20) + fStack_604);
      fStack_480 = DAT_01ed7354;
      fStack_47c = DAT_01ed7358;
      fStack_478 = DAT_01ed735c;
      fVar9 = (*(float *)(in_ECX + 0x24) + fStack_600) * *(float *)(in_ECX + 0x44);
      fVar10 = (*(float *)(in_ECX + 0x28) + fStack_5fc) * *(float *)(in_ECX + 0x48);
      fVar1 = (*(float *)(in_ECX + 0x2c) + fStack_5f8) * *(float *)(in_ECX + 0x4c);
      fStack_468 = DAT_01ed7350;
      if (fVar6 <= DAT_01ed7350) {
        fStack_468 = fVar6;
      }
      fStack_554 = DAT_01ed7354;
      if (fVar9 <= DAT_01ed7354) {
        fStack_554 = fVar9;
      }
      fStack_534 = DAT_01ed7358;
      if (fVar10 <= DAT_01ed7358) {
        fStack_534 = fVar10;
      }
      fStack_54c = DAT_01ed735c;
      if (fVar1 <= DAT_01ed735c) {
        fStack_54c = fVar1;
      }
      fStack_584 = fStack_3f4;
      if (fStack_3f4 < fStack_468) {
        fStack_584 = fStack_468;
      }
      fStack_580 = fStack_418;
      if (fStack_418 < fStack_554) {
        fStack_580 = fStack_554;
      }
      fStack_57c = fStack_424;
      if (fStack_424 < fStack_534) {
        fStack_57c = fStack_534;
      }
      fStack_578 = fStack_410;
      if (fStack_410 < fStack_54c) {
        fStack_578 = fStack_54c;
      }
      iVar18 = ((uint)fStack_584 >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_584 < 0)) {
        uVar14 = 0;
      }
      else {
        uVar14 = (uint)fStack_584 & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar14 = uVar14 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar14 = uVar14 << ((char)((uint)fStack_584 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar14 = 0xffffffff;
        }
      }
      iVar18 = ((uint)fStack_580 >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_580 < 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = (uint)fStack_580 & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar15 = uVar15 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar15 = uVar15 << ((char)((uint)fStack_580 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar15 = 0xffffffff;
        }
      }
      iVar18 = ((uint)fStack_57c >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_57c < 0)) {
        uVar16 = 0;
      }
      else {
        uVar16 = (uint)fStack_57c & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar16 = uVar16 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar16 = uVar16 << ((char)((uint)fStack_57c >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar16 = 0xffffffff;
        }
      }
      iVar18 = ((uint)fStack_578 >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_578 < 0)) {
        uVar17 = 0;
      }
      else {
        uVar17 = (uint)fStack_578 & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar17 = uVar17 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar17 = uVar17 << ((char)((uint)fStack_578 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar17 = 0xffffffff;
        }
      }
      *puStack_4f0 = uVar14;
      puStack_4f0[1] = uVar15;
      puStack_4f0[2] = uVar16;
      puStack_4f0[3] = uVar17;
      fVar6 = *(float *)(in_ECX + 0x40) * (*(float *)(in_ECX + 0x30) + fStack_5f4);
      fVar9 = (*(float *)(in_ECX + 0x34) + fStack_5f0) * *(float *)(in_ECX + 0x44);
      fVar10 = (*(float *)(in_ECX + 0x38) + fStack_5ec) * *(float *)(in_ECX + 0x48);
      fVar1 = (*(float *)(in_ECX + 0x3c) + fStack_5e8) * *(float *)(in_ECX + 0x4c);
      if (fVar6 <= fStack_5c0) {
        fStack_5c0 = fVar6;
      }
      if (fVar9 <= fStack_548) {
        fStack_548 = fVar9;
      }
      if (fVar10 <= fStack_540) {
        fStack_540 = fVar10;
      }
      if (fVar1 <= fStack_538) {
        fStack_538 = fVar1;
      }
      fStack_594 = fStack_3f4;
      if (fStack_3f4 < fStack_5c0) {
        fStack_594 = fStack_5c0;
      }
      fStack_590 = fStack_43c;
      if (fStack_43c < fStack_548) {
        fStack_590 = fStack_548;
      }
      fStack_5bc = fStack_41c;
      if (fStack_41c < fStack_540) {
        fStack_5bc = fStack_540;
      }
      fStack_5d8 = fStack_40c;
      if (fStack_40c < fStack_538) {
        fStack_5d8 = fStack_538;
      }
      iVar18 = ((uint)fStack_594 >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_594 < 0)) {
        uVar14 = 0;
      }
      else {
        uVar14 = (uint)fStack_594 & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar14 = uVar14 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar14 = uVar14 << ((char)((uint)fStack_594 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar14 = 0xffffffff;
        }
      }
      iVar18 = ((uint)fStack_590 >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_590 < 0)) {
        uVar15 = 0;
      }
      else {
        uVar15 = (uint)fStack_590 & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar15 = uVar15 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar15 = uVar15 << ((char)((uint)fStack_590 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar15 = 0xffffffff;
        }
      }
      iVar18 = ((uint)fStack_5bc >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_5bc < 0)) {
        uVar16 = 0;
      }
      else {
        uVar16 = (uint)fStack_5bc & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar16 = uVar16 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar16 = uVar16 << ((char)((uint)fStack_5bc >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar16 = 0xffffffff;
        }
      }
      iVar18 = ((uint)fStack_5d8 >> 0x17 & 0xff) - 0x7f;
      if ((iVar18 < 0) || ((int)fStack_5d8 < 0)) {
        uVar17 = 0;
      }
      else {
        uVar17 = (uint)fStack_5d8 & 0x7fffff | 0x800000;
        if (iVar18 < 0x18) {
          uVar17 = uVar17 >> (0x17U - (char)iVar18 & 0x1f);
        }
        else if (iVar18 < 0x20) {
          uVar17 = uVar17 << ((char)((uint)fStack_5d8 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar17 = 0xffffffff;
        }
      }
      puStack_4f0[4] = uVar14;
      puStack_4f0[5] = uVar15;
      puStack_4f0[6] = uVar16;
      puStack_4f0[7] = uVar17;
      puStack_4f0[3] = uStack_5b8;
      fStack_58c = fStack_5bc;
      fStack_588 = fStack_5d8;
      fStack_56c = fStack_594;
      fStack_568 = fStack_584;
      fStack_564 = fStack_590;
      fStack_560 = fStack_580;
      fStack_558 = fStack_5d8;
      fStack_550 = fStack_57c;
      fStack_528 = fStack_578;
      puStack_4f0 = puStack_4f0 + 8;
      fStack_454 = fStack_584;
      fStack_450 = fStack_580;
      fStack_44c = fStack_57c;
      fStack_448 = fStack_594;
      fStack_444 = fStack_578;
      fStack_440 = fStack_5bc;
      fStack_414 = fStack_590;
      local_5a4 = (float *)(**(code **)(*param_3 + 0xc))(uStack_5b8);
    } while (local_5a4 != (float *)0xffffffff);
  }
LAB_00bfbb95:
  local_544 = (float)((uint)local_544 & 0xffffff00);
  if (1 < (int)local_5c8) {
    FUN_00bfeea0(param_4,0,(int)local_5c8 + -1,local_544);
  }
  return local_5c8;
}

