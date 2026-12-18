// rea decompile_all
// name: FUN_00bfcdd0
// address: 0xbfcdd0
// body: available
// range: 0xbfcdd0-0xbfd157 inclusive
// range: 0xbfd160-0xbfe72f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00bfdb67) */
/* WARNING: Removing unreachable block (ram,0x00bfdb93) */
/* WARNING: Removing unreachable block (ram,0x00bfdbbf) */
/* WARNING: Removing unreachable block (ram,0x00bfdbeb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bfcdd0(uint *param_1,int *param_2,int *param_3,int param_4)

{
  float fVar1;
  int *piVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint *puVar9;
  LPVOID pvVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  code *pcVar22;
  bool bVar23;
  bool bVar24;
  float fStack_26d8;
  uint uStack_26d4;
  float fStack_26d0;
  float fStack_26cc;
  float fStack_26c8;
  float fStack_26c4;
  float fStack_26c0;
  float fStack_26bc;
  float fStack_26b8;
  float fStack_26b4;
  float fStack_26ac;
  uint *local_26a8;
  float fStack_26a4;
  int local_26a0;
  uint local_269c;
  uint local_2698;
  byte local_2692;
  byte local_2691;
  float fStack_2690;
  float fStack_268c;
  float fStack_2688;
  float fStack_2684;
  int iStack_2680;
  uint local_267c;
  uint local_2678;
  uint local_2674;
  float fStack_2670;
  float fStack_266c;
  float fStack_2668;
  float fStack_2664;
  float fStack_2660;
  float fStack_265c;
  float fStack_2658;
  float fStack_2654;
  undefined4 uStack_264c;
  uint local_2648;
  int *local_2644;
  float fStack_2640;
  float fStack_263c;
  float fStack_2638;
  float fStack_2634;
  float fStack_2630;
  float fStack_262c;
  float fStack_2628;
  float fStack_2624;
  float fStack_261c;
  float fStack_2618;
  float fStack_2614;
  float fStack_2610;
  float fStack_260c;
  float fStack_2608;
  float fStack_2604;
  float fStack_2600;
  float fStack_25fc;
  float fStack_25f8;
  int *local_25f4;
  float fStack_25f0;
  float fStack_25ec;
  int local_25e8;
  float fStack_25e4;
  float fStack_25e0;
  float fStack_25dc;
  float fStack_25d8;
  float fStack_25d4;
  float fStack_25d0;
  float fStack_25cc;
  float fStack_25c8;
  float fStack_25c4;
  float fStack_25c0;
  float fStack_25bc;
  float fStack_25b8;
  float fStack_25b4;
  float fStack_25b0;
  float fStack_25ac;
  float fStack_25a8;
  float fStack_25a4;
  float fStack_25a0;
  float fStack_259c;
  float fStack_2598;
  float fStack_2594;
  float fStack_2590;
  float fStack_258c;
  float fStack_2588;
  float fStack_2584;
  float fStack_2580;
  float fStack_257c;
  float fStack_2578;
  float fStack_2574;
  float fStack_2570;
  float fStack_256c;
  float fStack_2568;
  float fStack_2564;
  float fStack_2554;
  float fStack_2550;
  float fStack_254c;
  float fStack_2548;
  float fStack_2544;
  float fStack_2534;
  float fStack_2530;
  float fStack_252c;
  float fStack_2528;
  float fStack_2524;
  float fStack_2514;
  float fStack_2510;
  float fStack_250c;
  float fStack_2508;
  undefined4 uStack_2504;
  float fStack_24fc;
  int local_24f8;
  float local_24f4;
  float fStack_24f0;
  float fStack_24ec;
  float fStack_24e8;
  float fStack_24e4;
  float fStack_24e0;
  float fStack_24dc;
  float fStack_24d8;
  float fStack_24d4;
  float fStack_24cc;
  float fStack_24c8;
  float local_24c4;
  float local_24c0;
  float fStack_24bc;
  float local_24b8;
  float fStack_24b4;
  float local_24b0;
  float fStack_24ac;
  float local_24a8;
  float fStack_24a4;
  float fStack_24a0;
  float fStack_249c;
  float fStack_2498;
  float local_2490;
  undefined4 local_248c;
  undefined4 local_2488;
  undefined4 local_2484;
  float local_2480;
  float local_247c;
  float local_2478;
  uint local_2474;
  float fStack_2470;
  float fStack_246c;
  float fStack_2468;
  float fStack_2464;
  int local_2460 [10];
  float afStack_2438 [58];
  int iStack_2350;
  float fStack_2340;
  float fStack_233c;
  float fStack_2338;
  float fStack_2334;
  float fStack_2330;
  float fStack_232c;
  float fStack_2328;
  float fStack_2324;
  float fStack_2320;
  float fStack_231c;
  float fStack_2318;
  float fStack_2314;
  float fStack_2310;
  float fStack_230c;
  float fStack_2308;
  float fStack_2304;
  float fStack_2300;
  float fStack_22fc;
  float fStack_22f8;
  float fStack_22f0;
  float fStack_22ec;
  float fStack_22e8;
  float fStack_22e0;
  float fStack_22dc;
  float fStack_22d8;
  float fStack_22d0;
  float fStack_22cc;
  float fStack_22c8;
  undefined1 local_2260 [520];
  float fStack_2058;
  undefined1 local_2050 [64];
  uint local_2010 [2047];
  undefined4 uStack_14;
  
  uStack_14 = 0xbfcde0;
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar16 = "LtCollColl3";
    puVar16[3] = "StInit";
    uVar3 = rdtsc();
    local_26a8 = (uint *)uVar3;
    puVar16[1] = local_26a8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 4;
  }
  piVar13 = (int *)*param_1;
  piVar2 = (int *)param_1[1];
  local_2692 = ~(byte)(*(uint *)(*(int *)param_1[3] + 0x110 + (uint)*(byte *)(*piVar2 + 8) * 4) >>
                      0x16) & 1;
  local_2691 = ~(byte)(*(uint *)(*(int *)param_1[3] + 0x110 + (uint)*(byte *)(*piVar13 + 8) * 4) >>
                      0x16) & 1;
  bVar23 = (bool)local_2691;
  if (local_2692 == 0 && (bool)local_2691 == false) {
    if ((piVar13[3] == 0) && (piVar13[0x11] != 0)) {
      bVar23 = true;
    }
    else {
      bVar23 = false;
    }
    if ((piVar2[3] == 0) && (piVar2[0x11] != 0)) {
      bVar24 = true;
    }
    else {
      bVar24 = false;
    }
    if (bVar23 == bVar24) {
      iVar11 = FUN_00bed730(piVar13,local_2260);
      iVar12 = FUN_00bed730(param_1[1],local_2460);
      if (iVar11 == 0) {
        bVar23 = false;
      }
      else {
        bVar23 = *(char *)(iVar11 + 8) == '\b';
      }
      if (iVar12 == 0) {
        bVar24 = false;
      }
      else {
        bVar24 = *(char *)(iVar12 + 8) == '\b';
      }
      if ((bVar23 == false) || (!bVar24)) {
        if (!bVar24 && bVar23 == false) {
          if (*(float *)(*(int *)(param_1[1] + 8) + 0xa0) <
              *(float *)(*(int *)(*param_1 + 8) + 0xa0)) {
            bVar23 = false;
          }
          else {
            bVar23 = true;
          }
        }
      }
      else {
        bVar23 = (int)(*(int *)(iVar11 + 0x1c) - (uint)*(ushort *)(iVar11 + 0x26)) <=
                 (int)(*(int *)(iVar12 + 0x1c) - (uint)*(ushort *)(iVar12 + 0x26));
      }
    }
  }
  if ((local_2692 & local_2691) == 0) {
    pvVar10 = TlsGetValue(DAT_022a7d4c);
    puVar16 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar16 = "StQueryTree";
      uVar3 = rdtsc();
      local_26a8 = (uint *)uVar3;
      puVar16[1] = local_26a8;
      *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 3;
    }
    if (bVar23 == false) {
      local_2480 = -(float)param_1[0x1c];
      local_247c = -(float)param_1[0x1d];
      local_2478 = -(float)param_1[0x1e];
      local_2474 = param_1[0x1f];
      local_26a0 = FUN_00beccb0(param_1[1],*param_1,param_1 + 8,&local_2480,param_1[3],0,local_2010,
                                0x800);
      local_2678 = *param_1;
      local_2648 = param_1[1];
      local_2644 = param_3;
      param_3 = param_2;
    }
    else {
      FUN_009ae540(param_1 + 8);
      local_26a0 = FUN_00beccb0(*param_1,param_1[1],local_2050,param_1 + 0x1c,param_1[3],0,
                                local_2010,0x800);
      local_2678 = param_1[1];
      local_2648 = *param_1;
      local_2644 = param_2;
    }
    iVar11 = local_26a0 + 4;
    local_25f4 = param_3;
    pvVar10 = TlsGetValue(DAT_022a13a8);
    local_269c = *(uint *)((int)pvVar10 + 0xc);
    local_2698 = iVar11 * 0x20 + 0x7fU & 0xffffff80;
    if ((*(int *)((int)pvVar10 + 8) < (int)local_2698) ||
       (*(uint *)((int)pvVar10 + 0x10) < local_269c + local_2698)) {
      local_269c = FUN_009bc150(local_2698);
    }
    else {
      *(uint *)((int)pvVar10 + 0xc) = local_269c + local_2698;
    }
    local_267c = local_269c;
    pvVar10 = TlsGetValue(DAT_022a7d4c);
    puVar16 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar16 = "StCalcAABBs";
      uVar3 = rdtsc();
      local_26a8 = (uint *)uVar3;
      puVar16[1] = local_26a8;
      *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 3;
    }
    iVar11 = *(int *)(*(int *)(param_1[3] + 0x60) + 0x10);
    local_24f8 = iVar11;
    if (iVar11 != 0) {
      uVar17 = *(uint *)(local_2678 + 0xc);
      uVar20 = local_2678;
      while (uVar18 = uVar17, uVar18 != 0) {
        uVar20 = uVar18;
        uVar17 = *(uint *)(uVar18 + 0xc);
      }
      FUN_00e78e70(*(undefined4 *)(uVar20 + 8),local_2460);
    }
    local_25e8 = 0;
    if (0 < local_26a0) {
      local_2490 = 0.0;
      local_26a8 = (uint *)(local_269c + 0xc);
      local_248c = 0;
      local_2488 = 0;
      local_2484 = 0;
      local_24c0 = 0.0;
      local_24b0 = 0.0;
      local_24b8 = 0.0;
      local_24a8 = 0.0;
      local_24f4 = 0.0;
      local_24c4 = 0.0;
      while( true ) {
        local_2674 = local_2010[local_25e8];
        piVar13 = (int *)(**(code **)(*local_25f4 + 0x14))(local_2674,local_2260);
        (**(code **)(*piVar13 + 0x14))
                  (*(undefined4 *)(iStack_2680 + 8),*(undefined4 *)(param_1[3] + 0xc),&fStack_26d8);
        fStack_25e4 = DAT_01ed735c;
        fStack_25ec = DAT_01ed7358;
        fStack_261c = DAT_01ed7354;
        fStack_25d4 = DAT_01ed7350;
        if (iVar11 != 0) {
          fVar6 = (fStack_26c0 - fStack_26d0) * _DAT_01b056e0;
          fVar7 = _DAT_01b056e0 * (fStack_26bc - fStack_26cc);
          fVar8 = _DAT_01b056e0 * (fStack_26b8 - fStack_26c8);
          fStack_2058 = fStack_26c8 - fStack_26b8;
          fStack_24e0 = (fStack_26d0 - fStack_26c0) * _DAT_01b056e0 + fStack_26c0;
          fStack_24dc = _DAT_01b056e0 * (fStack_26cc - fStack_26bc) + fStack_26bc;
          fStack_24d8 = _DAT_01b056e0 * (fStack_26c8 - fStack_26b8) + fStack_26b8;
          fStack_24d4 = _DAT_01b056e0 * (fStack_26c4 - fStack_26b4) + fStack_26b4;
          fStack_24a0 = fStack_22e0 * fStack_24d8 +
                        fStack_22f0 * fStack_24dc + fStack_24e0 * fStack_2300 + fStack_22d0;
          fStack_249c = fStack_22cc +
                        fStack_22dc * fStack_24d8 +
                        fStack_22ec * fStack_24dc + fStack_24e0 * fStack_22fc;
          fStack_2498 = fStack_22c8 +
                        fStack_22d8 * fStack_24d8 +
                        fStack_24e0 * fStack_22f8 + fStack_22e8 * fStack_24dc;
          fStack_2570 = fStack_2320 * fStack_2498 +
                        fStack_2330 * fStack_249c + fStack_24a0 * fStack_2340 + fStack_2310;
          fStack_256c = fStack_231c * fStack_2498 +
                        fStack_232c * fStack_249c + fStack_24a0 * fStack_233c + fStack_230c;
          fStack_2568 = fStack_2318 * fStack_2498 +
                        fStack_2328 * fStack_249c + fStack_24a0 * fStack_2338 + fStack_2308;
          fStack_2564 = fStack_2314 * fStack_2498 +
                        fStack_24a0 * fStack_2334 + fStack_2324 * fStack_249c + fStack_2304;
          fStack_25ac = fStack_2570;
          if (fStack_24e0 <= fStack_2570) {
            fStack_25ac = fStack_24e0;
          }
          fStack_25d0 = fStack_256c;
          if (fStack_24dc <= fStack_256c) {
            fStack_25d0 = fStack_24dc;
          }
          fStack_25c8 = fStack_2568;
          if (fStack_24d8 <= fStack_2568) {
            fStack_25c8 = fStack_24d8;
          }
          fStack_25c0 = fStack_2564;
          if (fStack_24d4 <= fStack_2564) {
            fStack_25c0 = fStack_24d4;
          }
          fStack_25b8 = fStack_2570;
          if (fStack_2570 < fStack_24e0) {
            fStack_25b8 = fStack_24e0;
          }
          fStack_25b0 = fStack_256c;
          if (fStack_256c < fStack_24dc) {
            fStack_25b0 = fStack_24dc;
          }
          fStack_25a0 = fStack_2568;
          if (fStack_2568 < fStack_24d8) {
            fStack_25a0 = fStack_24d8;
          }
          fStack_2598 = fStack_2564;
          if (fStack_2564 < fStack_24d4) {
            fStack_2598 = fStack_24d4;
          }
          fStack_250c = *(float *)(local_2460[0] + 0x84);
          fStack_2510 = *(float *)(local_2460[0] + 0x80);
          uStack_2504 = *(undefined4 *)(local_2460[0] + 0x8c);
          fStack_2508 = *(float *)(local_2460[0] + 0x88);
          iVar11 = 0;
          fStack_26ac = fStack_2564;
          fStack_2670 = fStack_25b8;
          fStack_266c = fStack_25b0;
          fStack_2668 = fStack_25a0;
          fStack_2664 = fStack_2598;
          fStack_2660 = fStack_25ac;
          fStack_265c = fStack_25d0;
          fStack_2658 = fStack_25c8;
          fStack_2654 = fStack_25c0;
          if (0 < iStack_2350) {
            pfVar14 = afStack_2438;
            fStack_26ac = fStack_24a0 - fStack_2510;
            fStack_24cc = fStack_2498 - fStack_2508;
            do {
              fVar1 = pfVar14[9];
              fVar4 = fVar1 * fStack_26ac + fStack_2510;
              fVar5 = fVar1 * (fStack_249c - fStack_250c) + fStack_250c;
              fVar1 = fVar1 * fStack_24cc + fStack_2508;
              fStack_2550 = pfVar14[2] * fVar1 + pfVar14[-2] * fVar5 + pfVar14[-6] * fVar4 +
                            pfVar14[6];
              fStack_254c = pfVar14[3] * fVar1 + pfVar14[-1] * fVar5 + pfVar14[-5] * fVar4 +
                            pfVar14[7];
              fStack_2548 = pfVar14[8] + pfVar14[4] * fVar1 + fVar5 * *pfVar14 + pfVar14[-4] * fVar4
              ;
              fStack_2544 = pfVar14[5] * fVar1 + pfVar14[1] * fVar5 + pfVar14[-3] * fVar4 +
                            pfVar14[9];
              fStack_2590 = fStack_2550;
              if (fStack_2660 <= fStack_2550) {
                fStack_2590 = fStack_2660;
              }
              fStack_2588 = fStack_254c;
              if (fStack_265c <= fStack_254c) {
                fStack_2588 = fStack_265c;
              }
              fStack_2580 = fStack_2548;
              if (fStack_2658 <= fStack_2548) {
                fStack_2580 = fStack_2658;
              }
              fStack_2578 = fStack_2544;
              if (fStack_2654 <= fStack_2544) {
                fStack_2578 = fStack_2654;
              }
              fStack_2594 = fStack_2550;
              if (fStack_2550 < fStack_2670) {
                fStack_2594 = fStack_2670;
              }
              fStack_25a8 = fStack_254c;
              if (fStack_254c < fStack_266c) {
                fStack_25a8 = fStack_266c;
              }
              fStack_25cc = fStack_2548;
              if (fStack_2548 < fStack_2668) {
                fStack_25cc = fStack_2668;
              }
              fStack_2574 = fStack_2544;
              if (fStack_2544 < fStack_2664) {
                fStack_2574 = fStack_2664;
              }
              iVar11 = iVar11 + 1;
              pfVar14 = pfVar14 + 0x10;
              fStack_2670 = fStack_2594;
              fStack_266c = fStack_25a8;
              fStack_2668 = fStack_25cc;
              fStack_2664 = fStack_2574;
              fStack_2660 = fStack_2590;
              fStack_265c = fStack_2588;
              fStack_2658 = fStack_2580;
              fStack_2654 = fStack_2578;
            } while (iVar11 < iStack_2350);
          }
          fStack_2470 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
          if (0.0 < fStack_2470) {
            fStack_2470 = SQRT(fStack_2470);
          }
          else {
            fStack_2470 = 0.0;
          }
          fStack_24ac = fStack_2470 * 0.73205084;
          fStack_24a4 = *(float *)(local_2460[0] + 0x9c);
          fStack_25c4 = fStack_24ac;
          if (fStack_24a4 <= fStack_24ac) {
            fStack_25c4 = fStack_24a4;
          }
          fVar1 = fStack_25c4 * fStack_2470;
          fStack_2684 = fVar1 + _DAT_01b056e0 * (fStack_26b4 - fStack_26c4);
          fStack_2690 = fVar6 + fVar1;
          if (fStack_2470 <= fVar6 + fVar1) {
            fStack_2690 = fStack_2470;
          }
          fStack_268c = fVar7 + fVar1;
          if (fStack_2470 <= fVar7 + fVar1) {
            fStack_268c = fStack_2470;
          }
          fStack_2688 = fVar8 + fVar1;
          if (fStack_2470 <= fVar8 + fVar1) {
            fStack_2688 = fStack_2470;
          }
          if (fStack_2470 <= fStack_2684) {
            fStack_2684 = fStack_2470;
          }
          fStack_26d0 = fStack_2660 - fStack_2690;
          fStack_26cc = fStack_265c - fStack_268c;
          fStack_26c8 = fStack_2658 - fStack_2688;
          fStack_26c4 = fStack_2654 - fStack_2684;
          fStack_26c0 = fStack_2690 + fStack_2670;
          fStack_26bc = fStack_268c + fStack_266c;
          fStack_26b8 = fStack_2688 + fStack_2668;
          fStack_26b4 = fStack_2684 + fStack_2664;
          fStack_2608 = fStack_2690;
          fStack_2600 = fStack_2688;
          fStack_25f0 = fStack_268c;
          fStack_25d8 = fStack_26c0;
          fStack_25bc = fStack_26d0;
          fStack_25b4 = fStack_26c8;
          fStack_25a4 = fStack_26b8;
          fStack_258c = fStack_2684;
          fStack_2584 = fStack_26c4;
          fStack_257c = fStack_26b4;
          fStack_2554 = fStack_26bc;
          fStack_2534 = fStack_26cc;
          fStack_246c = fStack_2470;
          fStack_2468 = fStack_2470;
          fStack_2464 = fStack_2470;
        }
        uVar20 = param_1[3];
        fStack_2530 = DAT_01ed7350;
        fStack_252c = DAT_01ed7354;
        fStack_2528 = DAT_01ed7358;
        fStack_2524 = DAT_01ed735c;
        fVar6 = (fStack_26d0 + *(float *)(uVar20 + 0x20)) * *(float *)(uVar20 + 0x40);
        fVar7 = *(float *)(uVar20 + 0x44) * (*(float *)(uVar20 + 0x24) + fStack_26cc);
        fVar8 = (*(float *)(uVar20 + 0x28) + fStack_26c8) * *(float *)(uVar20 + 0x48);
        fVar1 = (*(float *)(uVar20 + 0x2c) + fStack_26c4) * *(float *)(uVar20 + 0x4c);
        fStack_259c = DAT_01ed7350;
        if (fVar6 <= DAT_01ed7350) {
          fStack_259c = fVar6;
        }
        fStack_25e0 = DAT_01ed7354;
        if (fVar7 <= DAT_01ed7354) {
          fStack_25e0 = fVar7;
        }
        fStack_2618 = DAT_01ed7358;
        if (fVar8 <= DAT_01ed7358) {
          fStack_2618 = fVar8;
        }
        fStack_2614 = DAT_01ed735c;
        if (fVar1 <= DAT_01ed735c) {
          fStack_2614 = fVar1;
        }
        fStack_2630 = local_2490;
        if (local_2490 < fStack_259c) {
          fStack_2630 = fStack_259c;
        }
        fStack_262c = local_24c0;
        if (local_24c0 < fStack_25e0) {
          fStack_262c = fStack_25e0;
        }
        fStack_2628 = local_24b0;
        if (local_24b0 < fStack_2618) {
          fStack_2628 = fStack_2618;
        }
        fStack_2624 = local_24b8;
        if (local_24b8 < fStack_2614) {
          fStack_2624 = fStack_2614;
        }
        iVar11 = ((uint)fStack_2630 >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_2630 < 0)) {
          uStack_26d4 = 0;
        }
        else {
          uStack_26d4 = (uint)fStack_2630 & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uStack_26d4 = uStack_26d4 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uStack_26d4 = uStack_26d4 << ((char)((uint)fStack_2630 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uStack_26d4 = 0xffffffff;
          }
        }
        iVar11 = ((uint)fStack_262c >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_262c < 0)) {
          uVar17 = 0;
        }
        else {
          uVar17 = (uint)fStack_262c & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar17 = uVar17 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar17 = uVar17 << ((char)((uint)fStack_262c >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar17 = 0xffffffff;
          }
        }
        iVar11 = ((uint)fStack_2628 >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_2628 < 0)) {
          uVar18 = 0;
        }
        else {
          uVar18 = (uint)fStack_2628 & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar18 = uVar18 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar18 = uVar18 << ((char)((uint)fStack_2628 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar18 = 0xffffffff;
          }
        }
        iVar11 = ((uint)fStack_2624 >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_2624 < 0)) {
          uVar19 = 0;
        }
        else {
          uVar19 = (uint)fStack_2624 & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar19 = uVar19 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar19 = uVar19 << ((char)((uint)fStack_2624 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar19 = 0xffffffff;
          }
        }
        local_26a8[-3] = uStack_26d4;
        local_26a8[-2] = uVar17;
        local_26a8[-1] = uVar18;
        *local_26a8 = uVar19;
        fVar6 = *(float *)(uVar20 + 0x40) * (fStack_26c0 + *(float *)(uVar20 + 0x30));
        fVar7 = *(float *)(uVar20 + 0x44) * (*(float *)(uVar20 + 0x34) + fStack_26bc);
        fVar8 = (*(float *)(uVar20 + 0x38) + fStack_26b8) * *(float *)(uVar20 + 0x48);
        fStack_26d8 = (*(float *)(uVar20 + 0x3c) + fStack_26b4) * *(float *)(uVar20 + 0x4c);
        if (fVar6 <= fStack_25d4) {
          fStack_25d4 = fVar6;
        }
        if (fVar7 <= fStack_261c) {
          fStack_261c = fVar7;
        }
        if (fVar8 <= fStack_25ec) {
          fStack_25ec = fVar8;
        }
        if (fStack_26d8 <= fStack_25e4) {
          fStack_25e4 = fStack_26d8;
        }
        fStack_2640 = local_2490;
        if (local_2490 < fStack_25d4) {
          fStack_2640 = fStack_25d4;
        }
        fStack_263c = local_24a8;
        if (local_24a8 < fStack_261c) {
          fStack_263c = fStack_261c;
        }
        fStack_2638 = local_24f4;
        if (local_24f4 < fStack_25ec) {
          fStack_2638 = fStack_25ec;
        }
        fStack_26a4 = local_24c4;
        if (local_24c4 < fStack_25e4) {
          fStack_26a4 = fStack_25e4;
        }
        iVar11 = ((uint)fStack_2640 >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_2640 < 0)) {
          uVar20 = 0;
        }
        else {
          uVar20 = (uint)fStack_2640 & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar20 = uVar20 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar20 = uVar20 << ((char)((uint)fStack_2640 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar20 = 0xffffffff;
          }
        }
        iVar11 = ((uint)fStack_263c >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_263c < 0)) {
          uVar17 = 0;
        }
        else {
          uVar17 = (uint)fStack_263c & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar17 = uVar17 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar17 = uVar17 << ((char)((uint)fStack_263c >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar17 = 0xffffffff;
          }
        }
        iVar11 = ((uint)fStack_2638 >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_2638 < 0)) {
          uVar18 = 0;
        }
        else {
          uVar18 = (uint)fStack_2638 & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar18 = uVar18 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar18 = uVar18 << ((char)((uint)fStack_2638 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar18 = 0xffffffff;
          }
        }
        iVar11 = ((uint)fStack_26a4 >> 0x17 & 0xff) - 0x7f;
        if ((iVar11 < 0) || ((int)fStack_26a4 < 0)) {
          uVar19 = 0;
        }
        else {
          uVar19 = (uint)fStack_26a4 & 0x7fffff | 0x800000;
          if (iVar11 < 0x18) {
            uVar19 = uVar19 >> (0x17U - (char)iVar11 & 0x1f);
          }
          else if (iVar11 < 0x20) {
            uVar19 = uVar19 << ((char)((uint)fStack_26a4 >> 0x17) + 0x6aU & 0x1f);
          }
          else {
            uVar19 = 0xffffffff;
          }
        }
        local_26a8[1] = uVar20;
        local_26a8[2] = uVar17;
        local_26a8[3] = uVar18;
        local_26a8[4] = uVar19;
        *local_26a8 = local_2674;
        local_25e8 = local_25e8 + 1;
        local_26a8 = local_26a8 + 8;
        fStack_2634 = fStack_26a4;
        fStack_2610 = fStack_2638;
        fStack_260c = fStack_2630;
        fStack_2604 = fStack_262c;
        fStack_25fc = fStack_2628;
        fStack_25f8 = fStack_263c;
        fStack_25dc = fStack_2640;
        fStack_2514 = fStack_2624;
        fStack_24fc = fStack_262c;
        fStack_24f0 = fStack_2628;
        fStack_24ec = fStack_2640;
        fStack_24e8 = fStack_2624;
        fStack_24e4 = fStack_2638;
        fStack_24c8 = fStack_2630;
        fStack_24bc = fStack_263c;
        fStack_24b4 = fStack_26a4;
        if (local_26a0 <= local_25e8) break;
        iVar11 = local_24f8;
      }
    }
    pcVar22 = TlsGetValue_exref;
    pvVar10 = TlsGetValue(DAT_022a7d4c);
    iVar11 = local_26a0;
    puVar16 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar16 = "StSortAABBs";
      uVar3 = rdtsc();
      fStack_26a4 = (float)uVar3;
      puVar16[1] = fStack_26a4;
      *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 3;
    }
    local_2674 = local_2674 & 0xffffff00;
    if (1 < local_26a0) {
      FUN_00bfeea0(local_269c,0,local_26a0 + -1,local_2674);
    }
  }
  else {
    uVar17 = (**(code **)(*param_2 + 4))();
    uVar20 = *param_1;
    if (((*(int *)(uVar20 + 0xc) == 0) && (*(int *)(uVar20 + 0x44) != 0)) &&
       (*(uint *)(uVar20 + 0x20) <= *(uint *)(uVar20 + 0x30))) {
      if ((int)uVar17 <= (int)(uint)*(ushort *)(uVar20 + 0x40)) {
        uVar17 = (uint)*(ushort *)(uVar20 + 0x40);
      }
    }
    pvVar10 = TlsGetValue(DAT_022a13a8);
    local_267c = *(uint *)((int)pvVar10 + 0xc);
    local_2698 = (uVar17 + 4) * 0x20 + 0x7f & 0xffffff80;
    if ((*(int *)((int)pvVar10 + 8) < (int)local_2698) ||
       (*(uint *)((int)pvVar10 + 0x10) < local_267c + local_2698)) {
      local_267c = FUN_009bc150(local_2698);
    }
    else {
      *(uint *)((int)pvVar10 + 0xc) = local_267c + local_2698;
    }
    iVar11 = FUN_00bfa790(*param_1,param_1[2],param_2,local_267c);
    local_2678 = *param_1;
    local_2648 = param_1[1];
    local_2644 = param_3;
    pcVar22 = TlsGetValue_exref;
    local_26a0 = iVar11;
  }
  if (iVar11 == 0) {
    iVar15 = 0;
    iVar11 = 4;
    iVar21 = (*pcVar22)(DAT_022a13a8);
    iVar12 = *(int *)(iVar21 + 0xc);
    if ((*(int *)(iVar21 + 8) < 0x80) || (*(uint *)(iVar21 + 0x10) < iVar12 + 0x80U)) {
      iVar12 = FUN_009bc150(0x80);
    }
    else {
      *(uint *)(iVar21 + 0xc) = iVar12 + 0x80U;
    }
    local_26a0 = iVar12;
  }
  else {
    uVar20 = (**(code **)(*local_2644 + 4))();
    if (((*(int *)(local_2648 + 0xc) == 0) && (*(int *)(local_2648 + 0x44) != 0)) &&
       (*(uint *)(local_2648 + 0x20) <= *(uint *)(local_2648 + 0x30))) {
      if ((int)uVar20 <= (int)(uint)*(ushort *)(local_2648 + 0x40)) {
        uVar20 = (uint)*(ushort *)(local_2648 + 0x40);
      }
    }
    iVar11 = uVar20 + 4;
    iVar15 = (*pcVar22)(DAT_022a13a8);
    iVar12 = *(int *)(iVar15 + 0xc);
    uVar20 = iVar11 * 0x20 + 0x7fU & 0xffffff80;
    if ((*(int *)(iVar15 + 8) < (int)uVar20) || (*(uint *)(iVar15 + 0x10) < iVar12 + uVar20)) {
      iVar12 = FUN_009bc150(uVar20);
    }
    else {
      *(uint *)(iVar15 + 0xc) = iVar12 + uVar20;
    }
    local_26a0 = iVar12;
    iVar15 = FUN_00bfa790(uStack_264c,0,local_2648,iVar12);
  }
  if ((int)fStack_26a4 < (int)fStack_26a4 + 4) {
    puVar16 = (undefined4 *)((int)fStack_26a4 * 0x20 + iStack_2680);
    iVar21 = ((int)fStack_26a4 + 4) - (int)fStack_26a4;
    do {
      *puVar16 = 0xffffffff;
      puVar16 = puVar16 + 8;
      iVar21 = iVar21 + -1;
    } while (iVar21 != 0);
  }
  if (iVar15 < iVar15 + 4) {
    puVar16 = (undefined4 *)(iVar15 * 0x20 + iVar12);
    iVar12 = (iVar15 + 4) - iVar15;
    do {
      *puVar16 = 0xffffffff;
      puVar16 = puVar16 + 8;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
  }
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar16 = "St1-Axis";
    uVar3 = rdtsc();
    local_26a8 = (uint *)uVar3;
    puVar16[1] = local_26a8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 3;
  }
  fStack_26d8 = 0.0;
  if (local_267c == *param_1) {
    local_26a8 = (uint *)FUN_00e71c30(iStack_2680,fStack_26a4,local_26a0,iVar15,param_4,0x7ff,
                                      &fStack_26d8);
  }
  else {
    local_26a8 = (uint *)FUN_00e71c30(local_26a0,iVar15,iStack_2680,fStack_26a4,param_4,0x7ff,
                                      &fStack_26d8);
  }
  puVar9 = local_26a8;
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar20 = iVar11 * 0x20 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar10 + 8) < (int)uVar20) ||
      (local_26a0 + uVar20 != *(int *)((int)pvVar10 + 0xc))) ||
     (*(int *)((int)pvVar10 + 0x14) == local_26a0)) {
    FUN_009bc380(local_26a0,uVar20);
  }
  else {
    *(int *)((int)pvVar10 + 0xc) = local_26a0;
  }
  pvVar10 = TlsGetValue(DAT_022a13a8);
  uVar20 = local_269c + 0xf & 0xfffffff0;
  if (((*(int *)((int)pvVar10 + 8) < (int)local_269c) ||
      (iStack_2680 + uVar20 != *(int *)((int)pvVar10 + 0xc))) ||
     (*(int *)((int)pvVar10 + 0x14) == iStack_2680)) {
    FUN_009bc380(iStack_2680,uVar20);
  }
  else {
    *(int *)((int)pvVar10 + 0xc) = iStack_2680;
  }
  if (puVar9 != (uint *)0x0) {
    pvVar10 = TlsGetValue(DAT_022a7d4c);
    puVar16 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar16 = "StSortKeyPairs";
      uVar3 = rdtsc();
      local_269c = (uint)uVar3;
      puVar16[1] = local_269c;
      *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 3;
    }
    pvVar10 = TlsGetValue(DAT_022a7d4c);
    puVar16 = *(undefined4 **)((int)pvVar10 + 4);
    if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
      *puVar16 = "MiNumKeyPairs";
      *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 2;
      puVar16[1] = (float)(int)local_26a8;
    }
    local_2678 = local_2678 & 0xffffff00;
    if (1 < (int)puVar9) {
      FUN_00bff070(param_4,0,(int)puVar9 + -1,local_2678);
    }
  }
  *(undefined4 *)(param_4 + (int)puVar9 * 8) = 0xffffffff;
  *(undefined4 *)(param_4 + 4 + (int)puVar9 * 8) = 0xffffffff;
  pvVar10 = TlsGetValue(DAT_022a7d4c);
  puVar16 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar16 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar16 = &DAT_019d89b0;
    uVar3 = rdtsc();
    puVar16[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar10 + 4) = puVar16 + 3;
  }
  return (int)puVar9;
}

