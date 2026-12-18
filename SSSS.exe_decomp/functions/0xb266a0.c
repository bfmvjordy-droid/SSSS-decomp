// rea decompile_all
// name: FUN_00b266a0
// address: 0xb266a0
// body: available
// range: 0xb266a0-0xb267cc inclusive
// range: 0xb267d0-0xb27529 inclusive
// range: 0xb27530-0xb28a69 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb27cbb to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b266a0(uint *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float *pfVar24;
  int iVar25;
  int *piVar26;
  int in_ECX;
  int iVar27;
  int iVar28;
  float fVar29;
  undefined4 uVar30;
  undefined *puVar31;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  undefined4 local_454;
  float local_450;
  float local_44c;
  float local_448;
  undefined4 local_444;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  float local_3e4;
  float *local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  undefined4 local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_338;
  float local_334;
  int local_330;
  int local_32c;
  int local_328;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  int local_300;
  float local_2fc;
  float local_2f8;
  float local_2ec;
  float local_2e8;
  int local_2e0;
  int local_2dc;
  float local_2d8;
  undefined1 local_2d0 [48];
  undefined1 local_2a0 [48];
  undefined1 local_270 [48];
  undefined1 local_240 [48];
  undefined1 local_210 [524];
  
  if (*(char *)(in_ECX + 0x1a4) != '\0') goto LAB_00b28a51;
  *(undefined1 *)(in_ECX + 0x1a5) = 0;
  if (*(int *)(in_ECX + 0x198) != 3) {
    local_4c4 = 0.0;
    if (*(int *)(in_ECX + 0x198) == 2) {
      uVar8 = *(uint *)(in_ECX + 0x24);
      local_3e0 = (float *)0x0;
      local_3dc = 0.0;
      local_3d8 = -0.0;
      local_4a0 = local_4c4;
      local_49c = local_4c4;
      local_498 = local_4c4;
      local_494 = local_4c4;
      if (0 < (int)uVar8) {
        FUN_009afb80(&local_4c8,&PTR_vftable_01b05524,&local_3e0,((int)uVar8 < 0) - 1 & uVar8,0x10);
      }
      iVar27 = (int)local_3dc + uVar8;
      pfVar24 = local_3e0;
      for (puVar7 = *(undefined4 **)(in_ECX + 0x20); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        local_430 = (float)puVar7[8];
        local_42c = (float)puVar7[9];
        local_428 = (float)puVar7[10];
        local_3c0 = *(float *)(in_ECX + 0xe0) + (float)(int)local_430 * *(float *)(in_ECX + 0x100);
        local_3bc = (float)(int)local_42c * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
        local_3b8 = (float)(int)local_428 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
        local_3b4 = *(float *)(in_ECX + 0x10c) * 0.0 + *(float *)(in_ECX + 0xec);
        *pfVar24 = local_3c0;
        pfVar24[1] = local_3bc;
        pfVar24[2] = local_3b8;
        pfVar24[3] = local_3b4;
        pfVar24 = pfVar24 + 4;
      }
      iVar28 = 1;
      iVar25 = iVar27 + -1;
      if (1 < iVar25) {
        if (3 < iVar27 + -2) {
          iVar27 = (iVar27 - 6U >> 2) + 1;
          fVar4 = local_3e0[1];
          pfVar24 = local_3e0 + 10;
          fVar5 = local_3e0[2];
          iVar28 = iVar27 * 4 + 1;
          fVar6 = local_3e0[3];
          do {
            fVar16 = pfVar24[-6] - *local_3e0;
            fVar18 = pfVar24[-5] - fVar4;
            fVar17 = pfVar24[-4] - fVar5;
            pfVar1 = pfVar24 + -3;
            fVar29 = pfVar24[-2] - *local_3e0;
            fVar19 = pfVar24[-1] - fVar4;
            fVar21 = *pfVar24 - fVar5;
            pfVar2 = pfVar24 + 1;
            fVar23 = ABS((fVar19 * fVar16 - fVar18 * fVar29) * *(float *)(in_ECX + 0xd8) +
                         *(float *)(in_ECX + 0xd4) * (fVar17 * fVar29 - fVar21 * fVar16) +
                         (fVar21 * fVar18 - fVar19 * fVar17) * *(float *)(in_ECX + 0xd0));
            fVar11 = fVar23 * _DAT_01b056f0;
            fVar9 = pfVar24[2] - *local_3e0;
            fVar20 = pfVar24[3] - fVar4;
            fVar22 = pfVar24[4] - fVar5;
            pfVar3 = pfVar24 + 5;
            fVar15 = ABS((fVar20 * fVar29 - fVar19 * fVar9) * *(float *)(in_ECX + 0xd8) +
                         *(float *)(in_ECX + 0xd4) * (fVar21 * fVar9 - fVar22 * fVar29) +
                         (fVar22 * fVar19 - fVar20 * fVar21) * *(float *)(in_ECX + 0xd0));
            fVar12 = fVar15 * _DAT_01b056f0;
            local_4c8 = pfVar24[6] - *local_3e0;
            local_48c = pfVar24[7] - fVar4;
            local_488 = pfVar24[8] - fVar5;
            local_4a4 = pfVar24[9] - fVar6;
            fVar14 = ABS((local_48c * fVar9 - fVar20 * local_4c8) * *(float *)(in_ECX + 0xd8) +
                         *(float *)(in_ECX + 0xd4) * (fVar22 * local_4c8 - local_488 * fVar9) +
                         (local_488 * fVar20 - local_48c * fVar22) * *(float *)(in_ECX + 0xd0));
            fVar13 = fVar14 * _DAT_01b056f0;
            local_4e0 = pfVar24[10] - *local_3e0;
            local_4dc = pfVar24[0xb] - fVar4;
            local_4d8 = pfVar24[0xc] - fVar5;
            local_4d4 = pfVar24[0xd] - fVar6;
            local_480 = local_4d8 * local_48c - local_4dc * local_488;
            local_47c = local_488 * local_4e0 - local_4d8 * local_4c8;
            local_478 = local_4dc * local_4c8 - local_48c * local_4e0;
            fVar10 = ABS(local_478 * *(float *)(in_ECX + 0xd8) +
                         *(float *)(in_ECX + 0xd4) * local_47c +
                         local_480 * *(float *)(in_ECX + 0xd0));
            local_4c4 = local_4c4 + fVar23 + fVar15 + fVar14 + fVar10;
            local_4b4 = local_4d4 + local_4a4;
            fVar10 = fVar10 * _DAT_01b056f0;
            local_4b8 = (local_4d8 + local_488) * fVar10;
            pfVar24 = pfVar24 + 0x10;
            iVar27 = iVar27 + -1;
            local_4a0 = fVar10 * (local_4e0 + local_4c8) +
                        fVar13 * (local_4c8 + fVar9) +
                        fVar12 * (fVar9 + fVar29) + fVar11 * (fVar29 + fVar16) + local_4a0;
            local_49c = (local_4dc + local_48c) * fVar10 +
                        (local_48c + fVar20) * fVar13 +
                        (fVar20 + fVar19) * fVar12 + (fVar19 + fVar18) * fVar11 + local_49c;
            local_498 = local_4b8 +
                        (local_488 + fVar22) * fVar13 +
                        (fVar22 + fVar21) * fVar12 + (fVar21 + fVar17) * fVar11 + local_498;
            local_494 = fVar10 * local_4b4 +
                        fVar13 * (local_4a4 + (*pfVar3 - fVar6)) +
                        fVar12 * ((*pfVar3 - fVar6) + (*pfVar2 - fVar6)) +
                        fVar11 * ((*pfVar2 - fVar6) + (*pfVar1 - fVar6)) + local_494;
            local_484 = local_4a4;
          } while (iVar27 != 0);
        }
        if (iVar28 < iVar25) {
          iVar25 = iVar25 - iVar28;
          local_4a4 = local_3e0[3];
          pfVar24 = local_3e0 + iVar28 * 4 + 6;
          do {
            fVar5 = pfVar24[-6] - *local_3e0;
            local_48c = pfVar24[-5] - local_3e0[1];
            local_488 = pfVar24[-4] - local_3e0[2];
            local_484 = pfVar24[-3] - local_4a4;
            local_4e0 = pfVar24[-2] - *local_3e0;
            local_4dc = pfVar24[-1] - local_3e0[1];
            local_4d8 = *pfVar24 - local_3e0[2];
            local_4d4 = pfVar24[1] - local_4a4;
            local_480 = local_4d8 * local_48c - local_4dc * local_488;
            local_47c = local_488 * local_4e0 - local_4d8 * fVar5;
            local_478 = local_4dc * fVar5 - local_48c * local_4e0;
            fVar4 = ABS(local_478 * *(float *)(in_ECX + 0xd8) +
                        *(float *)(in_ECX + 0xd4) * local_47c +
                        local_480 * *(float *)(in_ECX + 0xd0));
            local_4c4 = local_4c4 + fVar4;
            local_4b4 = local_4d4 + local_484;
            fVar4 = fVar4 * _DAT_01b056f0;
            local_4b8 = (local_4d8 + local_488) * fVar4;
            local_4a0 = fVar4 * (local_4e0 + fVar5) + local_4a0;
            local_49c = (local_4dc + local_48c) * fVar4 + local_49c;
            local_498 = local_4b8 + local_498;
            local_494 = fVar4 * local_4b4 + local_494;
            iVar25 = iVar25 + -1;
            pfVar24 = pfVar24 + 4;
          } while (iVar25 != 0);
        }
      }
      *(undefined1 *)(in_ECX + 0x1a4) = 1;
      *(float *)(in_ECX + 0x194) = _DAT_01b056e0 * local_4c4;
      *(float *)(in_ECX + 0x160) = DAT_01b055f0;
      *(float *)(in_ECX + 0x150) = DAT_01b05790;
      fVar4 = 1.0 / local_4c4;
      *(undefined4 *)(in_ECX + 0x154) = DAT_01b05794;
      *(undefined4 *)(in_ECX + 0x158) = DAT_01b05798;
      *(undefined4 *)(in_ECX + 0x15c) = DAT_01b0579c;
      local_4a0 = *local_3e0 + fVar4 * local_4a0;
      local_49c = local_49c * fVar4 + local_3e0[1];
      local_498 = local_3e0[2] + local_498 * fVar4;
      local_494 = fVar4 * local_494 + local_3e0[3];
      *(float *)(in_ECX + 0x140) = local_4a0;
      *(float *)(in_ECX + 0x144) = local_49c;
      *(float *)(in_ECX + 0x148) = local_498;
      *(float *)(in_ECX + 0x14c) = local_494;
      local_3dc = 0.0;
      if (-1 < (int)local_3d8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3e0,(int)local_3d8 << 4);
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x194) = 0;
      *(undefined1 *)(in_ECX + 0x1a4) = 1;
      *(undefined4 *)(in_ECX + 400) = 0;
      *(float *)(in_ECX + 0x160) = DAT_01b05790;
      *(undefined4 *)(in_ECX + 0x164) = DAT_01b05794;
      *(undefined4 *)(in_ECX + 0x168) = DAT_01b05798;
      *(undefined4 *)(in_ECX + 0x16c) = DAT_01b0579c;
      *(undefined4 *)(in_ECX + 0x170) = DAT_01b057a0;
      *(undefined4 *)(in_ECX + 0x174) = DAT_01b057a4;
      *(undefined4 *)(in_ECX + 0x178) = DAT_01b057a8;
      *(undefined4 *)(in_ECX + 0x17c) = DAT_01b057ac;
      *(undefined4 *)(in_ECX + 0x180) = DAT_01b057b0;
      *(undefined4 *)(in_ECX + 0x184) = DAT_01b057b4;
      *(undefined4 *)(in_ECX + 0x188) = DAT_01b057b8;
      *(undefined4 *)(in_ECX + 0x18c) = DAT_01b057bc;
      *(undefined4 *)(in_ECX + 0x150) = 0;
      *(undefined4 *)(in_ECX + 0x154) = 0;
      *(undefined4 *)(in_ECX + 0x158) = 0;
      *(undefined4 *)(in_ECX + 0x15c) = 0;
      *(float *)(in_ECX + 0x110) = DAT_01b05790;
      *(undefined4 *)(in_ECX + 0x114) = DAT_01b05794;
      *(undefined4 *)(in_ECX + 0x118) = DAT_01b05798;
      *(undefined4 *)(in_ECX + 0x11c) = DAT_01b0579c;
      *(undefined4 *)(in_ECX + 0x120) = DAT_01b057a0;
      *(undefined4 *)(in_ECX + 0x124) = DAT_01b057a4;
      *(undefined4 *)(in_ECX + 0x128) = DAT_01b057a8;
      *(undefined4 *)(in_ECX + 300) = DAT_01b057ac;
      *(undefined4 *)(in_ECX + 0x130) = DAT_01b057b0;
      *(undefined4 *)(in_ECX + 0x134) = DAT_01b057b4;
      *(undefined4 *)(in_ECX + 0x138) = DAT_01b057b8;
      *(undefined4 *)(in_ECX + 0x13c) = DAT_01b057bc;
      *(undefined4 *)(in_ECX + 0x140) = 0;
      *(undefined4 *)(in_ECX + 0x144) = 0;
      *(undefined4 *)(in_ECX + 0x148) = 0;
      *(undefined4 *)(in_ECX + 0x14c) = 0;
    }
    goto LAB_00b28a51;
  }
  pfVar24 = (float *)FUN_00b24950();
  local_490 = *pfVar24;
  local_48c = pfVar24[1];
  local_488 = pfVar24[2];
  local_484 = pfVar24[3];
  local_4e0 = 0.0;
  local_4dc = 0.0;
  local_4d8 = 0.0;
  local_4d4 = 0.0;
  local_350 = 0.0;
  local_34c = 0.0;
  local_348 = 0.0;
  local_3c0 = 0.0;
  puVar7 = *(undefined4 **)(in_ECX + 0x30);
  local_3bc = 0.0;
  local_3b8 = 0.0;
  local_434 = 0.0;
  local_360 = 0.0;
  local_410 = -DAT_01b057d0;
  local_40c = -DAT_01b057d4;
  local_408 = -DAT_01b057d8;
  local_404 = -DAT_01b057dc;
  local_420 = DAT_01b057d0;
  local_41c = DAT_01b057d4;
  local_418 = DAT_01b057d8;
  local_414 = DAT_01b057dc;
  for (; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
    iVar27 = puVar7[2];
    local_2e0 = *(int *)(iVar27 + 0x20);
    local_2dc = *(int *)(iVar27 + 0x24);
    local_2d8 = *(float *)(iVar27 + 0x28);
    local_3e0 = (float *)(*(float *)(in_ECX + 0x100) * (float)local_2e0 + *(float *)(in_ECX + 0xe0))
    ;
    local_3dc = (float)local_2dc * *(float *)(in_ECX + 0x104) + *(float *)(in_ECX + 0xe4);
    local_3d8 = *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)(int)local_2d8;
    local_3d4 = *(float *)(in_ECX + 0x10c) * 0.0 + *(float *)(in_ECX + 0xec);
    iVar27 = puVar7[3];
    local_300 = *(int *)(iVar27 + 0x20);
    local_2fc = *(float *)(iVar27 + 0x24);
    local_2f8 = *(float *)(iVar27 + 0x28);
    local_4a0 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)local_300;
    local_49c = *(float *)(in_ECX + 0xe4) + (float)(int)local_2fc * *(float *)(in_ECX + 0x104);
    local_498 = *(float *)(in_ECX + 0xe8) + *(float *)(in_ECX + 0x108) * (float)(int)local_2f8;
    local_494 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
    iVar27 = puVar7[4];
    local_330 = *(int *)(iVar27 + 0x20);
    local_32c = *(int *)(iVar27 + 0x24);
    local_328 = *(int *)(iVar27 + 0x28);
    local_480 = (float)local_330 * *(float *)(in_ECX + 0x100) + *(float *)(in_ECX + 0xe0);
    local_47c = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_32c;
    local_478 = *(float *)(in_ECX + 0x108) * (float)local_328 + *(float *)(in_ECX + 0xe8);
    local_474 = *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0x10c) * 0.0;
    fVar29 = (float)local_3e0 - local_490;
    fVar4 = local_3dc - local_48c;
    fVar14 = local_3d8 - local_488;
    fVar11 = local_3d4 - local_484;
    fVar9 = local_4a0 - local_490;
    fVar5 = local_49c - local_48c;
    fVar15 = local_498 - local_488;
    fVar12 = local_494 - local_484;
    fVar10 = local_480 - local_490;
    fVar6 = local_47c - local_48c;
    fVar16 = local_478 - local_488;
    fVar13 = local_474 - local_484;
    local_318 = fVar29;
    if (local_420 <= fVar29) {
      local_318 = local_420;
    }
    local_378 = fVar4;
    if (local_41c <= fVar4) {
      local_378 = local_41c;
    }
    local_358 = fVar14;
    if (local_418 <= fVar14) {
      local_358 = local_418;
    }
    local_38c = fVar11;
    if (local_414 <= fVar11) {
      local_38c = local_414;
    }
    local_384 = fVar29;
    if (fVar29 < local_410) {
      local_384 = local_410;
    }
    local_364 = fVar4;
    if (fVar4 < local_40c) {
      local_364 = local_40c;
    }
    local_370 = fVar14;
    if (fVar14 < local_408) {
      local_370 = local_408;
    }
    local_380 = fVar11;
    if (fVar11 < local_404) {
      local_380 = local_404;
    }
    local_338 = fVar9;
    if (local_318 <= fVar9) {
      local_338 = local_318;
    }
    local_368 = fVar5;
    if (local_378 <= fVar5) {
      local_368 = local_378;
    }
    local_388 = fVar15;
    if (local_358 <= fVar15) {
      local_388 = local_358;
    }
    local_37c = fVar12;
    if (local_38c <= fVar12) {
      local_37c = local_38c;
    }
    local_374 = fVar9;
    if (fVar9 < local_384) {
      local_374 = local_384;
    }
    local_36c = fVar5;
    if (fVar5 < local_364) {
      local_36c = local_364;
    }
    local_35c = fVar15;
    if (fVar15 < local_370) {
      local_35c = local_370;
    }
    local_354 = fVar12;
    if (fVar12 < local_380) {
      local_354 = local_380;
    }
    local_420 = fVar10;
    if (local_338 <= fVar10) {
      local_420 = local_338;
    }
    local_41c = fVar6;
    if (local_368 <= fVar6) {
      local_41c = local_368;
    }
    local_418 = fVar16;
    if (local_388 <= fVar16) {
      local_418 = local_388;
    }
    local_414 = fVar13;
    if (local_37c <= fVar13) {
      local_414 = local_37c;
    }
    local_410 = fVar10;
    if (fVar10 < local_374) {
      local_410 = local_374;
    }
    local_40c = fVar6;
    if (fVar6 < local_36c) {
      local_40c = local_36c;
    }
    local_408 = fVar16;
    if (fVar16 < local_35c) {
      local_408 = local_35c;
    }
    local_404 = fVar13;
    if (fVar13 < local_354) {
      local_404 = local_354;
    }
    local_3d0 = fVar16 * fVar5 - fVar6 * fVar15;
    local_3cc = fVar10 * fVar15 - fVar16 * fVar9;
    local_3c8 = fVar6 * fVar9 - fVar10 * fVar5;
    local_4c4 = local_3c8 * fVar14 + local_3cc * fVar4 + local_3d0 * fVar29;
    local_434 = local_434 + local_4c4;
    local_3a0 = fVar9 + fVar29;
    local_4e0 = (local_3a0 + fVar10) * local_4c4 + local_4e0;
    local_4dc = (fVar6 + fVar5 + fVar4) * local_4c4 + local_4dc;
    local_4d8 = (fVar16 + fVar15 + fVar14) * local_4c4 + local_4d8;
    local_4d4 = local_4c4 * (fVar13 + fVar12 + fVar11) + local_4d4;
    local_3b0 = fVar9 - fVar10;
    local_3ac = fVar5 - fVar6;
    fVar11 = ((fVar15 - fVar16) * fVar4 - local_3ac * fVar14) + local_3d0;
    fVar12 = (fVar14 * local_3b0 - (fVar15 - fVar16) * fVar29) + local_3cc;
    local_3a8 = (fVar29 * local_3ac - fVar4 * local_3b0) + local_3c8;
    fVar11 = local_3a8 * local_3a8 + fVar12 * fVar12 + fVar11 * fVar11;
    if (0.0 < fVar11) {
      fVar11 = SQRT(fVar11);
    }
    else {
      fVar11 = 0.0;
    }
    local_360 = fVar11 + local_360;
    local_39c = fVar10 + fVar9;
    local_398 = fVar10 + fVar29;
    local_350 = (fVar10 * local_398 + fVar9 * local_39c + fVar29 * local_3a0) * local_4c4 +
                local_350;
    fVar13 = fVar5 + fVar4 + fVar6;
    fVar11 = fVar15 + fVar14 + fVar16;
    local_3c0 = (fVar16 * fVar6 + fVar15 * fVar5 + fVar14 * fVar4 + fVar11 * fVar13) * local_4c4 +
                local_3c0;
    local_2ec = fVar6 + fVar5;
    local_2e8 = fVar6 + fVar4;
    local_34c = (fVar6 * local_2e8 + fVar5 * local_2ec + fVar4 * (fVar5 + fVar4)) * local_4c4 +
                local_34c;
    fVar12 = fVar9 + fVar29 + fVar10;
    local_3bc = (fVar12 * fVar11 + fVar16 * fVar10 + fVar29 * fVar14 + fVar15 * fVar9) * local_4c4 +
                local_3bc;
    local_348 = (fVar16 * (fVar16 + fVar14) +
                fVar15 * (fVar16 + fVar15) + fVar14 * (fVar15 + fVar14)) * local_4c4 + local_348;
    local_3b8 = (fVar12 * fVar13 + fVar5 * fVar9 + fVar4 * fVar29 + fVar6 * fVar10) * local_4c4 +
                local_3b8;
    local_334 = local_418;
    local_314 = local_410;
    local_310 = local_40c;
    local_30c = local_41c;
    local_308 = local_414;
    local_304 = local_420;
  }
  local_3e4 = 1.0 / local_434;
  fVar4 = local_3e4 * _DAT_01b05700;
  local_4e0 = local_4e0 * fVar4;
  local_4dc = local_4dc * fVar4;
  local_4d8 = local_4d8 * fVar4;
  local_4d4 = fVar4 * local_4d4;
  local_4c0 = local_490 + local_4e0;
  *(float *)(in_ECX + 0x140) = local_4c0;
  local_4bc = local_48c + local_4dc;
  *(float *)(in_ECX + 0x144) = local_4bc;
  local_4b8 = local_488 + local_4d8;
  *(float *)(in_ECX + 0x148) = local_4b8;
  local_4b4 = local_4d4 + local_484;
  *(float *)(in_ECX + 0x14c) = local_4b4;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    piVar26 = *(int **)(in_ECX + 0x30);
    local_4c4 = 0.0;
    if (piVar26 != (int *)0x0) {
      do {
        iVar27 = piVar26[4];
        iVar28 = piVar26[3];
        local_3a0 = *(float *)(iVar28 + 0x20);
        local_39c = *(float *)(iVar28 + 0x24);
        local_398 = *(float *)(iVar28 + 0x28);
        iVar28 = piVar26[2];
        local_330 = *(int *)(iVar28 + 0x20);
        local_32c = *(int *)(iVar28 + 0x24);
        local_328 = *(int *)(iVar28 + 0x28);
        local_2ec = *(float *)(in_ECX + 0xe4) +
                    *(float *)(in_ECX + 0x104) * (float)*(int *)(iVar27 + 0x24);
        local_2e8 = *(float *)(in_ECX + 0xe8) +
                    *(float *)(in_ECX + 0x108) * (float)*(int *)(iVar27 + 0x28);
        local_2d8 = (float)(int)local_398 * *(float *)(in_ECX + 0x108) + *(float *)(in_ECX + 0xe8);
        fVar9 = *(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)local_330;
        local_2fc = *(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)local_32c;
        local_2f8 = *(float *)(in_ECX + 0xe8) + (float)local_328 * *(float *)(in_ECX + 0x108);
        fVar29 = (*(float *)(in_ECX + 0xe0) + *(float *)(in_ECX + 0x100) * (float)(int)local_3a0) -
                 fVar9;
        fVar6 = (*(float *)(in_ECX + 0xe4) + *(float *)(in_ECX + 0x104) * (float)(int)local_39c) -
                local_2fc;
        local_3d0 = ((float)*(int *)(iVar27 + 0x20) * *(float *)(in_ECX + 0x100) +
                    *(float *)(in_ECX + 0xe0)) - fVar9;
        local_3cc = local_2ec - local_2fc;
        local_3c8 = local_2e8 - local_2f8;
        fVar4 = local_3c8 * fVar6 - local_3cc * (local_2d8 - local_2f8);
        fVar5 = (local_2d8 - local_2f8) * local_3d0 - local_3c8 * fVar29;
        fVar6 = local_3cc * fVar29 - fVar6 * local_3d0;
        fVar29 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
        if (-fVar29 < 0.0) {
          if (NAN(fVar29) || fVar29 < 0.0 == (fVar29 == 0.0)) {
            fVar10 = fVar29 * 0.5;
            fVar29 = (float)(0x5f375a86U - ((int)fVar29 >> 1) & (int)fVar29 + 0x7f800000 >> 0x1f);
            fVar29 = fVar29 * 1.5 - fVar29 * fVar10 * fVar29 * fVar29;
            fVar29 = fVar29 * 1.5 - fVar29 * fVar10 * fVar29 * fVar29;
            fVar29 = fVar29 * 1.5 - fVar29 * fVar29 * fVar29 * fVar10;
            fVar4 = fVar4 * fVar29;
            fVar5 = fVar5 * fVar29;
            fVar6 = fVar6 * fVar29;
          }
          else {
            fVar4 = fVar4 * 0.0;
            fVar5 = fVar5 * 0.0;
            fVar6 = fVar6 * 0.0;
          }
        }
        fVar4 = -(fVar6 * local_2f8 + fVar9 * fVar4 + fVar5 * local_2fc) +
                fVar6 * local_4b8 + fVar5 * local_4bc + local_4c0 * fVar4;
        if (fVar4 < local_4c4) {
          fVar4 = local_4c4;
        }
        piVar26 = (int *)*piVar26;
        local_4c4 = fVar4;
      } while (piVar26 != (int *)0x0);
      if (0.0 < fVar4) {
        *(undefined1 *)(in_ECX + 0x1a5) = 1;
      }
    }
    if (*(char *)(in_ECX + 0x1a6) != '\0') {
      iVar27 = 0;
      local_4c4 = 0.0;
      if (*(int *)(in_ECX + 0x4c) < 1) goto LAB_00b278ff;
      iVar28 = 0;
      do {
        local_3d0 = *(float *)(*(int *)(in_ECX + 0x48) + iVar28);
        iVar25 = *(int *)(in_ECX + 0x48) + iVar28;
        local_3cc = *(float *)(iVar25 + 4);
        local_3c8 = *(float *)(iVar25 + 8);
        local_3c4 = *(float *)(iVar25 + 0xc);
        fVar4 = local_3c8 * local_4b8 + local_3cc * local_4bc + local_4c0 * local_3d0 + local_3c4;
        if (fVar4 < local_4c4) {
          fVar4 = local_4c4;
        }
        iVar27 = iVar27 + 1;
        iVar28 = iVar28 + 0x10;
        local_4c4 = fVar4;
      } while (iVar27 < *(int *)(in_ECX + 0x4c));
    }
    if (0.0 < local_4c4) {
      *(undefined1 *)(in_ECX + 0x1a5) = 1;
    }
  }
LAB_00b278ff:
  *(float *)(in_ECX + 0x194) = local_360 * _DAT_01b056e0;
  local_424 = local_404 - local_414;
  fVar4 = local_40c - local_41c;
  if (local_40c - local_41c < local_410 - local_420) {
    fVar4 = local_410 - local_420;
  }
  fVar5 = local_408 - local_418;
  if (local_408 - local_418 < fVar4) {
    fVar5 = fVar4;
  }
  fVar4 = fVar5 * fVar5 * fVar5;
  local_4a4 = local_434 * _DAT_01b05720;
  *(float *)(in_ECX + 400) = local_4a4;
  if (local_4a4 <= fVar4 * DAT_01b057f0) {
    *(float *)(in_ECX + 0x110) = DAT_01b05790;
    *(undefined4 *)(in_ECX + 0x114) = DAT_01b05794;
    *(undefined4 *)(in_ECX + 0x118) = DAT_01b05798;
    *(undefined4 *)(in_ECX + 0x11c) = DAT_01b0579c;
    *(undefined4 *)(in_ECX + 0x120) = DAT_01b057a0;
    *(undefined4 *)(in_ECX + 0x124) = DAT_01b057a4;
    *(undefined4 *)(in_ECX + 0x128) = DAT_01b057a8;
    *(undefined4 *)(in_ECX + 300) = DAT_01b057ac;
    *(undefined4 *)(in_ECX + 0x130) = DAT_01b057b0;
    *(undefined4 *)(in_ECX + 0x134) = DAT_01b057b4;
    *(undefined4 *)(in_ECX + 0x138) = DAT_01b057b8;
    *(undefined4 *)(in_ECX + 0x13c) = DAT_01b057bc;
    *(undefined4 *)(in_ECX + 400) = 0;
    *(undefined1 *)(in_ECX + 0x1a5) = 1;
    *(undefined4 *)(in_ECX + 0x160) = 0;
    *(undefined4 *)(in_ECX + 0x164) = 0;
    *(undefined4 *)(in_ECX + 0x168) = 0;
    *(undefined4 *)(in_ECX + 0x16c) = 0;
    *(undefined4 *)(in_ECX + 0x170) = 0;
    *(undefined4 *)(in_ECX + 0x174) = 0;
    *(undefined4 *)(in_ECX + 0x178) = 0;
    *(undefined4 *)(in_ECX + 0x17c) = 0;
    *(undefined4 *)(in_ECX + 0x180) = 0;
    *(undefined4 *)(in_ECX + 0x184) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 0x18c) = 0;
    *(undefined4 *)(in_ECX + 0x150) = 0;
    *(undefined4 *)(in_ECX + 0x154) = 0;
    *(undefined4 *)(in_ECX + 0x158) = 0;
    *(undefined4 *)(in_ECX + 0x15c) = 0;
  }
  else {
    fVar6 = local_3e4 * 0.1;
    local_46c = local_3e4 * -0.05;
    local_458 = local_3c0 * local_46c;
    local_468 = local_3bc * local_46c;
    local_46c = local_3b8 * local_46c;
    local_470 = local_348 * fVar6 + local_34c * fVar6;
    local_45c = local_348 * fVar6 + local_350 * fVar6;
    local_448 = local_34c * fVar6 + local_350 * fVar6;
    local_464 = 0;
    local_454 = 0;
    local_444 = 0;
    local_4c8 = DAT_01b055f0;
    local_460 = local_46c;
    local_450 = local_468;
    local_44c = local_458;
    local_430 = local_470;
    local_42c = local_45c;
    local_428 = local_448;
    FUN_009cac50(&local_4e0);
    FUN_009cac50(&DAT_01b055e0);
    FUN_009cc2f0(local_240,local_240);
    FUN_009cc2f0(local_2d0,local_2d0);
    FUN_009cac20();
    FUN_009cad10(local_2a0);
    FUN_009cb220(&local_4c8,local_270);
    piVar26 = (int *)FUN_009cc5c0(&local_4c8,&local_420,&local_3b0,0x80,0x34000000);
    if (*piVar26 == 1) {
      *(undefined1 *)(in_ECX + 0x1a5) = 1;
      local_41c = (float)DAT_01b05794;
      local_420 = DAT_01b05790;
      local_410 = (float)DAT_01b057a0;
      local_418 = (float)DAT_01b05798;
      local_414 = (float)DAT_01b0579c;
      local_404 = (float)DAT_01b057ac;
      local_40c = (float)DAT_01b057a4;
      local_408 = (float)DAT_01b057a8;
      local_3f8 = DAT_01b057b8;
      local_400 = DAT_01b057b0;
      local_3fc = DAT_01b057b4;
      local_3ac = (float)DAT_01b055f4;
      local_3f4 = DAT_01b057bc;
      local_3b0 = DAT_01b055f0;
      local_3a8 = (float)DAT_01b055f8;
      local_3a4 = DAT_01b055fc;
      FUN_009b79a0(local_210,0x200);
      uVar30 = *(undefined4 *)(in_ECX + 0x1a0);
      puVar31 = &DAT_019d5e38;
      FUN_009b7f80("Failed to diagonalize inertia matrix (");
      FUN_009b8090(uVar30);
      FUN_009b7f80(puVar31);
      FUN_009b78c0(0x45465,local_210,
                   "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                   ,0x7cb);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    FUN_009cac20();
    FUN_009b7300();
    *(float *)(in_ECX + 0x160) = local_470;
    *(float *)(in_ECX + 0x164) = local_46c;
    *(float *)(in_ECX + 0x168) = local_468;
    *(undefined4 *)(in_ECX + 0x16c) = local_464;
    *(float *)(in_ECX + 0x170) = local_460;
    *(float *)(in_ECX + 0x174) = local_45c;
    *(float *)(in_ECX + 0x178) = local_458;
    *(float *)(in_ECX + 0x180) = local_450;
    *(float *)(in_ECX + 0x184) = local_44c;
    *(undefined4 *)(in_ECX + 0x17c) = local_454;
    *(float *)(in_ECX + 0x188) = local_448;
    *(undefined4 *)(in_ECX + 0x18c) = local_444;
    FUN_009cd190(&local_420);
    *(float *)(in_ECX + 0x150) = local_470;
    *(float *)(in_ECX + 0x154) = local_45c;
    *(float *)(in_ECX + 0x158) = local_448;
    *(undefined4 *)(in_ECX + 0x15c) = 0;
    FUN_009cac20();
    *(float *)(in_ECX + 0x110) = local_420;
    *(float *)(in_ECX + 0x114) = local_41c;
    *(float *)(in_ECX + 0x118) = local_418;
    *(float *)(in_ECX + 0x120) = local_410;
    *(float *)(in_ECX + 0x11c) = local_414;
    *(float *)(in_ECX + 0x124) = local_40c;
    *(float *)(in_ECX + 0x128) = local_408;
    *(undefined4 *)(in_ECX + 0x130) = local_400;
    *(float *)(in_ECX + 300) = local_404;
    *(undefined4 *)(in_ECX + 0x134) = local_3fc;
    *(undefined4 *)(in_ECX + 0x138) = local_3f8;
    *(undefined4 *)(in_ECX + 0x13c) = local_3f4;
    fVar5 = fVar4 * _DAT_01b05720 * fVar5 * fVar5 * DAT_01b057f0;
    fVar4 = ABS(local_42c);
    if (ABS(local_430) <= ABS(local_42c)) {
      fVar4 = ABS(local_430);
    }
    fVar6 = ABS(local_428);
    if (fVar4 <= ABS(local_428)) {
      fVar6 = fVar4;
    }
    fVar6 = fVar6 * local_4a4;
    if ((!NAN(fVar6) && !NAN(fVar5)) && fVar6 < fVar5 != (fVar6 == fVar5)) {
      *(undefined1 *)(in_ECX + 0x1a5) = 1;
      *(undefined1 *)(in_ECX + 0x1a4) = 1;
      goto LAB_00b28a51;
    }
  }
  *(undefined1 *)(in_ECX + 0x1a4) = 1;
LAB_00b28a51:
  *param_1 = (uint)(*(char *)(in_ECX + 0x1a4) == '\0');
  return;
}

