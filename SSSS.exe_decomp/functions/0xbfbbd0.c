// rea decompile_all
// name: FUN_00bfbbd0
// address: 0xbfbbd0
// body: available
// range: 0xbfbbd0-0xbfbc88 inclusive
// range: 0xbfbc90-0xbfcdc5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00bfc5f8) */
/* WARNING: Removing unreachable block (ram,0x00bfc624) */
/* WARNING: Removing unreachable block (ram,0x00bfc650) */
/* WARNING: Removing unreachable block (ram,0x00bfc67c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bfbbd0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  float fStack_5f8;
  uint uStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a4;
  float fStack_5a0;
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
  float fStack_574;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  int local_554;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float fStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  uint *local_534;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  float fStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  float fStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  undefined4 uStack_454;
  float local_44c;
  float local_448;
  float local_444;
  int local_440;
  float local_43c;
  float fStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  uint local_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float local_3fc;
  float fStack_3f8;
  float local_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  int local_3c0 [10];
  float afStack_398 [58];
  int iStack_2b0;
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
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined1 local_220 [516];
  float fStack_1c;
  
  iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x60) + 0x10);
  local_440 = iVar14;
  if (iVar14 != 0) {
    iVar8 = *(int *)(param_3 + 0xc);
    iVar15 = param_3;
    while (iVar7 = iVar8, iVar7 != 0) {
      iVar15 = iVar7;
      iVar8 = *(int *)(iVar7 + 0xc);
    }
    FUN_00e78e70(*(undefined4 *)(iVar15 + 8),local_3c0);
  }
  local_554 = 0;
  if (0 < param_5) {
    local_3e0 = 0.0;
    local_534 = (uint *)(param_6 + 0xc);
    local_3dc = 0;
    local_3d8 = 0;
    local_3d4 = 0;
    local_3fc = 0.0;
    local_448 = 0.0;
    local_44c = 0.0;
    local_444 = 0.0;
    local_3f4 = 0.0;
    local_43c = 0.0;
    while( true ) {
      local_40c = *(uint *)(param_4 + local_554 * 4);
      piVar9 = (int *)(**(code **)(*param_2 + 0x14))(local_40c,local_220);
      (**(code **)(*piVar9 + 0x14))
                (*(undefined4 *)(param_3 + 8),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc),
                 &fStack_5f8);
      fStack_564 = DAT_01ed735c;
      fStack_54c = DAT_01ed7358;
      fStack_530 = DAT_01ed7354;
      fStack_518 = DAT_01ed7350;
      uVar16 = 0;
      if (iVar14 != 0) {
        fVar2 = (fStack_5e0 - fStack_5f0) * _DAT_01b056e0;
        fVar3 = (fStack_5dc - fStack_5ec) * _DAT_01b056e0;
        fVar4 = (fStack_5d8 - fStack_5e8) * _DAT_01b056e0;
        fStack_1c = fStack_5ec - fStack_5dc;
        fStack_420 = (fStack_5f0 - fStack_5e0) * _DAT_01b056e0 + fStack_5e0;
        fStack_41c = (fStack_5ec - fStack_5dc) * _DAT_01b056e0 + fStack_5dc;
        fStack_418 = (fStack_5e8 - fStack_5d8) * _DAT_01b056e0 + fStack_5d8;
        fStack_414 = fStack_5d4 + (fStack_5e4 - fStack_5d4) * _DAT_01b056e0;
        fStack_3f0 = fStack_230 +
                     fStack_418 * fStack_240 + fStack_41c * fStack_250 + fStack_260 * fStack_420;
        fStack_3ec = fStack_418 * fStack_23c + fStack_41c * fStack_24c + fStack_25c * fStack_420 +
                     fStack_22c;
        fStack_3e8 = fStack_418 * fStack_238 + fStack_41c * fStack_248 + fStack_258 * fStack_420 +
                     fStack_228;
        fStack_4c0 = fStack_3e8 * fStack_280 + fStack_3ec * fStack_290 + fStack_2a0 * fStack_3f0 +
                     fStack_270;
        fStack_4bc = fStack_3e8 * fStack_27c + fStack_3ec * fStack_28c + fStack_29c * fStack_3f0 +
                     fStack_26c;
        fStack_4b8 = fStack_3e8 * fStack_278 + fStack_3ec * fStack_288 + fStack_298 * fStack_3f0 +
                     fStack_268;
        fStack_4b4 = fStack_3e8 * fStack_274 + fStack_3ec * fStack_284 + fStack_294 * fStack_3f0 +
                     fStack_264;
        fStack_464 = fStack_4c0;
        if (fStack_420 <= fStack_4c0) {
          fStack_464 = fStack_420;
        }
        fStack_508 = fStack_4bc;
        if (fStack_41c <= fStack_4bc) {
          fStack_508 = fStack_41c;
        }
        fStack_500 = fStack_4b8;
        if (fStack_418 <= fStack_4b8) {
          fStack_500 = fStack_418;
        }
        fStack_4f8 = fStack_4b4;
        if (fStack_414 <= fStack_4b4) {
          fStack_4f8 = fStack_414;
        }
        fStack_4e8 = fStack_4c0;
        if (fStack_4c0 < fStack_420) {
          fStack_4e8 = fStack_420;
        }
        fStack_4e0 = fStack_4bc;
        if (fStack_4bc < fStack_41c) {
          fStack_4e0 = fStack_41c;
        }
        fStack_4d8 = fStack_4b8;
        if (fStack_4b8 < fStack_418) {
          fStack_4d8 = fStack_418;
        }
        fStack_4d0 = fStack_4b4;
        if (fStack_4b4 < fStack_414) {
          fStack_4d0 = fStack_414;
        }
        fStack_45c = *(float *)(local_3c0[0] + 0x84);
        fStack_460 = *(float *)(local_3c0[0] + 0x80);
        uStack_454 = *(undefined4 *)(local_3c0[0] + 0x8c);
        fStack_458 = *(float *)(local_3c0[0] + 0x88);
        iVar14 = 0;
        fStack_5c4 = fStack_4b4;
        fStack_5b0 = fStack_464;
        fStack_5ac = fStack_508;
        fStack_5a8 = fStack_500;
        fStack_5a4 = fStack_4f8;
        fStack_5a0 = fStack_4e8;
        fStack_59c = fStack_4e0;
        fStack_598 = fStack_4d8;
        fStack_594 = fStack_4d0;
        if (0 < iStack_2b0) {
          pfVar10 = afStack_398;
          fStack_5c4 = fStack_3f0 - fStack_460;
          fStack_424 = fStack_3e8 - fStack_458;
          do {
            fVar1 = pfVar10[9];
            fVar5 = fVar1 * fStack_5c4 + fStack_460;
            fVar6 = (fStack_3ec - fStack_45c) * fVar1 + fStack_45c;
            fVar1 = fVar1 * fStack_424 + fStack_458;
            fStack_4a0 = pfVar10[2] * fVar1 + pfVar10[-2] * fVar6 + pfVar10[-6] * fVar5 + pfVar10[6]
            ;
            fStack_49c = pfVar10[3] * fVar1 + pfVar10[-1] * fVar6 + pfVar10[-5] * fVar5 + pfVar10[7]
            ;
            fStack_498 = pfVar10[8] + pfVar10[4] * fVar1 + *pfVar10 * fVar6 + pfVar10[-4] * fVar5;
            fStack_494 = pfVar10[5] * fVar1 + pfVar10[1] * fVar6 + pfVar10[-3] * fVar5 + pfVar10[9];
            fStack_4c8 = fStack_4a0;
            if (fStack_5b0 <= fStack_4a0) {
              fStack_4c8 = fStack_5b0;
            }
            fStack_524 = fStack_49c;
            if (fStack_5ac <= fStack_49c) {
              fStack_524 = fStack_5ac;
            }
            fStack_4f0 = fStack_498;
            if (fStack_5a8 <= fStack_498) {
              fStack_4f0 = fStack_5a8;
            }
            fStack_4e4 = fStack_494;
            if (fStack_5a4 <= fStack_494) {
              fStack_4e4 = fStack_5a4;
            }
            fStack_51c = fStack_4a0;
            if (fStack_4a0 < fStack_5a0) {
              fStack_51c = fStack_5a0;
            }
            fStack_4c4 = fStack_49c;
            if (fStack_49c < fStack_59c) {
              fStack_4c4 = fStack_59c;
            }
            fStack_514 = fStack_498;
            if (fStack_498 < fStack_598) {
              fStack_514 = fStack_598;
            }
            fStack_4dc = fStack_494;
            if (fStack_494 < fStack_594) {
              fStack_4dc = fStack_594;
            }
            iVar14 = iVar14 + 1;
            pfVar10 = pfVar10 + 0x10;
            fStack_5b0 = fStack_4c8;
            fStack_5ac = fStack_524;
            fStack_5a8 = fStack_4f0;
            fStack_5a4 = fStack_4e4;
            fStack_5a0 = fStack_51c;
            fStack_59c = fStack_4c4;
            fStack_598 = fStack_514;
            fStack_594 = fStack_4dc;
          } while (iVar14 < iStack_2b0);
        }
        fStack_3d0 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
        if (0.0 < fStack_3d0) {
          fStack_3d0 = SQRT(fStack_3d0);
        }
        else {
          fStack_3d0 = 0.0;
        }
        fStack_404 = fStack_3d0 * 0.73205084;
        fStack_410 = *(float *)(local_3c0[0] + 0x9c);
        fStack_50c = fStack_404;
        if (fStack_410 <= fStack_404) {
          fStack_50c = fStack_410;
        }
        fVar1 = fStack_50c * fStack_3d0;
        fStack_5b4 = fVar1 + (fStack_5d4 - fStack_5e4) * _DAT_01b056e0;
        fStack_5c0 = fVar2 + fVar1;
        if (fStack_3d0 <= fVar2 + fVar1) {
          fStack_5c0 = fStack_3d0;
        }
        fStack_5bc = fVar3 + fVar1;
        if (fStack_3d0 <= fVar3 + fVar1) {
          fStack_5bc = fStack_3d0;
        }
        fStack_5b8 = fVar4 + fVar1;
        if (fStack_3d0 <= fVar4 + fVar1) {
          fStack_5b8 = fStack_3d0;
        }
        if (fStack_3d0 <= fStack_5b4) {
          fStack_5b4 = fStack_3d0;
        }
        fStack_5f0 = fStack_5b0 - fStack_5c0;
        fStack_5ec = fStack_5ac - fStack_5bc;
        fStack_5e8 = fStack_5a8 - fStack_5b8;
        fStack_5e4 = fStack_5a4 - fStack_5b4;
        fStack_5e0 = fStack_5c0 + fStack_5a0;
        fStack_5dc = fStack_5bc + fStack_59c;
        fStack_5d8 = fStack_5b8 + fStack_598;
        fStack_5d4 = fStack_5b4 + fStack_594;
        fStack_56c = fStack_5bc;
        fStack_568 = fStack_5b8;
        fStack_53c = fStack_5c0;
        fStack_52c = fStack_5d4;
        fStack_504 = fStack_5f0;
        fStack_4fc = fStack_5e8;
        fStack_4f4 = fStack_5e0;
        fStack_4ec = fStack_5d8;
        fStack_4d4 = fStack_5ec;
        fStack_4cc = fStack_5dc;
        fStack_4a4 = fStack_5e4;
        fStack_484 = fStack_5b4;
        fStack_3cc = fStack_3d0;
        fStack_3c8 = fStack_3d0;
        fStack_3c4 = fStack_3d0;
      }
      iVar14 = *(int *)(param_1 + 0xc);
      fStack_480 = DAT_01ed7350;
      fStack_47c = DAT_01ed7354;
      fStack_478 = DAT_01ed7358;
      fStack_474 = DAT_01ed735c;
      fVar2 = *(float *)(iVar14 + 0x40) * (*(float *)(iVar14 + 0x20) + fStack_5f0);
      fVar3 = (*(float *)(iVar14 + 0x24) + fStack_5ec) * *(float *)(iVar14 + 0x44);
      fVar4 = (*(float *)(iVar14 + 0x28) + fStack_5e8) * *(float *)(iVar14 + 0x48);
      fVar1 = (*(float *)(iVar14 + 0x2c) + fStack_5e4) * *(float *)(iVar14 + 0x4c);
      fStack_528 = DAT_01ed7350;
      if (fVar2 <= DAT_01ed7350) {
        fStack_528 = fVar2;
      }
      fStack_560 = DAT_01ed7354;
      if (fVar3 <= DAT_01ed7354) {
        fStack_560 = fVar3;
      }
      fStack_558 = DAT_01ed7358;
      if (fVar4 <= DAT_01ed7358) {
        fStack_558 = fVar4;
      }
      fStack_550 = DAT_01ed735c;
      if (fVar1 <= DAT_01ed735c) {
        fStack_550 = fVar1;
      }
      fStack_580 = local_3e0;
      if (local_3e0 < fStack_528) {
        fStack_580 = fStack_528;
      }
      fStack_57c = local_3fc;
      if (local_3fc < fStack_560) {
        fStack_57c = fStack_560;
      }
      fStack_578 = local_448;
      if (local_448 < fStack_558) {
        fStack_578 = fStack_558;
      }
      fStack_574 = local_44c;
      if (local_44c < fStack_550) {
        fStack_574 = fStack_550;
      }
      iVar15 = ((uint)fStack_580 >> 0x17 & 0xff) - 0x7f;
      if ((iVar15 < 0) || ((int)fStack_580 < 0)) {
        uStack_5f4 = 0;
      }
      else {
        uStack_5f4 = (uint)fStack_580 & 0x7fffff | 0x800000;
        if (iVar15 < 0x18) {
          uStack_5f4 = uStack_5f4 >> (0x17U - (char)iVar15 & 0x1f);
        }
        else if (iVar15 < 0x20) {
          uStack_5f4 = uStack_5f4 << ((char)((uint)fStack_580 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uStack_5f4 = 0xffffffff;
        }
      }
      iVar15 = ((uint)fStack_57c >> 0x17 & 0xff) - 0x7f;
      if ((-1 < iVar15) && (-1 < (int)fStack_57c)) {
        uVar16 = (uint)fStack_57c & 0x7fffff | 0x800000;
        if (iVar15 < 0x18) {
          uVar16 = uVar16 >> (0x17U - (char)iVar15 & 0x1f);
        }
        else if (iVar15 < 0x20) {
          uVar16 = uVar16 << ((char)((uint)fStack_57c >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar16 = 0xffffffff;
        }
      }
      iVar15 = ((uint)fStack_578 >> 0x17 & 0xff) - 0x7f;
      if ((iVar15 < 0) || ((int)fStack_578 < 0)) {
        uVar11 = 0;
      }
      else {
        uVar11 = (uint)fStack_578 & 0x7fffff | 0x800000;
        if (iVar15 < 0x18) {
          uVar11 = uVar11 >> (0x17U - (char)iVar15 & 0x1f);
        }
        else if (iVar15 < 0x20) {
          uVar11 = uVar11 << ((char)((uint)fStack_578 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar11 = 0xffffffff;
        }
      }
      iVar15 = ((uint)fStack_574 >> 0x17 & 0xff) - 0x7f;
      if ((iVar15 < 0) || ((int)fStack_574 < 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = (uint)fStack_574 & 0x7fffff | 0x800000;
        if (iVar15 < 0x18) {
          uVar12 = uVar12 >> (0x17U - (char)iVar15 & 0x1f);
        }
        else if (iVar15 < 0x20) {
          uVar12 = uVar12 << ((char)((uint)fStack_574 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar12 = 0xffffffff;
        }
      }
      fVar2 = *(float *)(iVar14 + 0x30);
      fVar3 = *(float *)(iVar14 + 0x34);
      local_534[-3] = uStack_5f4;
      local_534[-2] = uVar16;
      fVar4 = *(float *)(iVar14 + 0x38);
      local_534[-1] = uVar11;
      *local_534 = uVar12;
      fVar2 = *(float *)(iVar14 + 0x40) * (fVar2 + fStack_5e0);
      fVar3 = (fVar3 + fStack_5dc) * *(float *)(iVar14 + 0x44);
      fVar4 = (fVar4 + fStack_5d8) * *(float *)(iVar14 + 0x48);
      fStack_5f8 = (*(float *)(iVar14 + 0x3c) + fStack_5d4) * *(float *)(iVar14 + 0x4c);
      if (fVar2 <= fStack_518) {
        fStack_518 = fVar2;
      }
      if (fVar3 <= fStack_530) {
        fStack_530 = fVar3;
      }
      if (fVar4 <= fStack_54c) {
        fStack_54c = fVar4;
      }
      if (fStack_5f8 <= fStack_564) {
        fStack_564 = fStack_5f8;
      }
      fStack_590 = local_3e0;
      if (local_3e0 < fStack_518) {
        fStack_590 = fStack_518;
      }
      fStack_58c = local_444;
      if (local_444 < fStack_530) {
        fStack_58c = fStack_530;
      }
      fStack_588 = local_3f4;
      if (local_3f4 < fStack_54c) {
        fStack_588 = fStack_54c;
      }
      fStack_584 = local_43c;
      if (local_43c < fStack_564) {
        fStack_584 = fStack_564;
      }
      iVar14 = ((uint)fStack_590 >> 0x17 & 0xff) - 0x7f;
      if ((iVar14 < 0) || ((int)fStack_590 < 0)) {
        uVar16 = 0;
      }
      else {
        uVar16 = (uint)fStack_590 & 0x7fffff | 0x800000;
        if (iVar14 < 0x18) {
          uVar16 = uVar16 >> (0x17U - (char)iVar14 & 0x1f);
        }
        else if (iVar14 < 0x20) {
          uVar16 = uVar16 << ((char)((uint)fStack_590 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar16 = 0xffffffff;
        }
      }
      iVar14 = ((uint)fStack_58c >> 0x17 & 0xff) - 0x7f;
      if ((iVar14 < 0) || ((int)fStack_58c < 0)) {
        uVar11 = 0;
      }
      else {
        uVar11 = (uint)fStack_58c & 0x7fffff | 0x800000;
        if (iVar14 < 0x18) {
          uVar11 = uVar11 >> (0x17U - (char)iVar14 & 0x1f);
        }
        else if (iVar14 < 0x20) {
          uVar11 = uVar11 << ((char)((uint)fStack_58c >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar11 = 0xffffffff;
        }
      }
      iVar14 = ((uint)fStack_588 >> 0x17 & 0xff) - 0x7f;
      if ((iVar14 < 0) || ((int)fStack_588 < 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = (uint)fStack_588 & 0x7fffff | 0x800000;
        if (iVar14 < 0x18) {
          uVar12 = uVar12 >> (0x17U - (char)iVar14 & 0x1f);
        }
        else if (iVar14 < 0x20) {
          uVar12 = uVar12 << ((char)((uint)fStack_588 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar12 = 0xffffffff;
        }
      }
      iVar14 = ((uint)fStack_584 >> 0x17 & 0xff) - 0x7f;
      if ((iVar14 < 0) || ((int)fStack_584 < 0)) {
        uVar13 = 0;
      }
      else {
        uVar13 = (uint)fStack_584 & 0x7fffff | 0x800000;
        if (iVar14 < 0x18) {
          uVar13 = uVar13 >> (0x17U - (char)iVar14 & 0x1f);
        }
        else if (iVar14 < 0x20) {
          uVar13 = uVar13 << ((char)((uint)fStack_584 >> 0x17) + 0x6aU & 0x1f);
        }
        else {
          uVar13 = 0xffffffff;
        }
      }
      local_534[1] = uVar16;
      local_534[2] = uVar11;
      local_534[3] = uVar12;
      local_534[4] = uVar13;
      *local_534 = local_40c;
      local_554 = local_554 + 1;
      local_534 = local_534 + 8;
      if (param_5 <= local_554) break;
      iVar14 = local_440;
      fStack_570 = fStack_590;
      fStack_55c = fStack_58c;
      fStack_548 = fStack_580;
      fStack_544 = fStack_588;
      fStack_540 = fStack_57c;
      fStack_538 = fStack_578;
      fStack_520 = fStack_574;
      fStack_510 = fStack_584;
      fStack_438 = fStack_580;
      fStack_434 = fStack_58c;
      fStack_430 = fStack_57c;
      fStack_42c = fStack_584;
      fStack_428 = fStack_578;
      fStack_408 = fStack_574;
      fStack_400 = fStack_588;
      fStack_3f8 = fStack_590;
    }
  }
  return;
}

