// rea decompile_all
// name: FUN_00dbf400
// address: 0xdbf400
// body: available
// range: 0xdbf400-0xdbf98d inclusive
// range: 0xdbf993-0xdc09d6 inclusive
// range: 0xdc09eb-0xdc1029 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdbf981 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdbf989 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xdc09ca with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdc09d2 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00dbf400(uint param_1,undefined4 *param_2)

{
  int iVar1;
  ushort *puVar2;
  uint *puVar3;
  float fVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  ushort uVar9;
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
  code *pcVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  LPVOID pvVar24;
  undefined4 *puVar25;
  float *pfVar26;
  float in_ECX;
  int *piVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  float *pfVar31;
  uint uVar32;
  byte *pbVar33;
  undefined *puVar34;
  undefined4 *puVar35;
  char *pcVar36;
  uint *local_3f4;
  uint local_3f0;
  uint local_3c4;
  float local_3c0;
  float local_3bc;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_380;
  float local_37c;
  float local_378;
  undefined4 local_364;
  uint local_360;
  int local_35c;
  int local_358;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  int local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  uint local_2f4;
  float local_260;
  float local_25c;
  float local_258;
  float local_250 [4];
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  uint local_218;
  uint local_214;
  undefined1 local_210 [524];
  
  fVar4 = 0.0;
  local_32c = 0.0;
  local_328 = 0.0;
  local_324 = 0.0;
  local_320 = 0.0;
  local_31c = 0.0;
  local_318 = 0.0;
  local_350 = *(float *)((int)in_ECX + 0x4c);
  local_34c = *(float *)((int)in_ECX + 0x50);
  local_214 = param_1 & 1;
  local_348 = *(float *)((int)in_ECX + 0x54);
  local_340 = (*(float *)((int)in_ECX + 0x5c) - *(float *)((int)in_ECX + 0x4c)) * DAT_01ed3cb0;
  uVar32 = param_1 >> 1 & 0x7f;
  local_33c = (*(float *)((int)in_ECX + 0x60) - *(float *)((int)in_ECX + 0x50)) * DAT_01ed3cb4;
  local_344 = *(float *)((int)in_ECX + 0x58);
  piVar27 = (int *)0x0;
  local_218 = uVar32;
  local_308 = 0;
  local_338 = (*(float *)((int)in_ECX + 100) - *(float *)((int)in_ECX + 0x54)) * DAT_01ed3cb8;
  local_304 = 0;
  local_300 = 0;
  local_2fc = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_334 = (*(float *)((int)in_ECX + 0x68) - *(float *)((int)in_ECX + 0x58)) * DAT_01ed3cbc;
  if (param_1 >> 8 != 0xffffffff) {
    piVar27 = (int *)((param_1 >> 8) * 0x60 + *(int *)((int)in_ECX + 0x78));
    fVar4 = (float)piVar27[0xc];
    local_304 = *(int *)((int)in_ECX + 0x9c) + piVar27[0x12] * 4;
    local_32c = (float)piVar27[0xd];
    local_328 = (float)piVar27[0xe];
    local_300 = (uint)*(byte *)(piVar27 + 0x17) * 0x80000 + *(int *)((int)in_ECX + 0xa8);
    local_324 = (float)piVar27[0xf];
    local_320 = (float)piVar27[0xf];
    local_31c = (float)piVar27[0x10];
    local_318 = (float)piVar27[0x11];
    local_2f4 = piVar27[0x13] & 0xff;
    local_2f8 = *(int *)((int)in_ECX + 0xb4) + ((uint)piVar27[0x15] >> 8) * 8;
    local_308 = *(int *)((int)in_ECX + 0x84) + ((uint)piVar27[0x14] >> 8) * 4;
    local_2fc = *(int *)((int)in_ECX + 0x90) + ((uint)piVar27[0x13] >> 8) * 2 +
                (piVar27[0x13] & 0xffU) * -2;
  }
  uVar28 = piVar27[0x15] & 0xff;
  local_364 = 0;
  local_358 = 0;
  iVar29 = uVar28 - 1;
  iVar22 = 0;
  if (4 < uVar28) {
    do {
      iVar22 = iVar29 + local_358 >> 1;
      iVar23 = uVar32 - *(byte *)(local_2f8 + 4 + iVar22 * 8);
      if (-1 < iVar23) {
        if (iVar23 < (int)(uint)*(byte *)(local_2f8 + 5 + iVar22 * 8)) {
          local_3f4 = (uint *)(local_2f8 + iVar22 * 8);
          goto LAB_00dbf6f8;
        }
        local_358 = iVar22 + 1;
        iVar22 = iVar29;
      }
      uVar28 = (iVar22 - local_358) + 1;
      iVar29 = iVar22;
      iVar22 = local_358;
    } while (4 < (int)uVar28);
  }
  local_3f4 = (uint *)(local_2f8 + iVar22 * 8);
  local_398 = 0.0;
  if (0 < (int)uVar28) {
    do {
      iVar29 = uVar32 - (byte)local_3f4[1];
      if ((-1 < iVar29) && (iVar29 < (int)(uint)*(byte *)((int)local_3f4 + 5))) goto LAB_00dbf6f8;
      local_398 = (float)((int)local_398 + 1);
      local_3f4 = local_3f4 + 2;
    } while ((int)local_398 < (int)uVar28);
  }
  local_3f4 = (uint *)0x0;
LAB_00dbf6f8:
  local_360 = *local_3f4;
  cVar6 = *(char *)(local_308 + 3 + uVar32 * 4);
  cVar7 = *(char *)(local_308 + 2 + uVar32 * 4);
  local_358 = 0;
  if (cVar6 == cVar7) {
    if (cVar7 == *(char *)(local_308 + 1 + uVar32 * 4)) {
      local_394 = in_ECX;
      if ((*(byte *)(local_2fc + (uint)*(byte *)(local_308 + uVar32 * 4) * 2) & 0x30) == 0) {
        local_3c0 = DAT_01b057d0;
        local_3b0 = -DAT_01b057d0;
        local_3bc = DAT_01b057d4;
        local_3b8 = DAT_01b057d8;
        local_3ac = -DAT_01b057d4;
        local_3b4 = DAT_01b057dc;
        local_3a8 = -DAT_01b057d8;
        local_3a4 = -DAT_01b057dc;
      }
      else {
        cVar6 = *(char *)(local_308 + 2 + uVar32 * 4);
        if ((*(char *)(local_308 + 3 + uVar32 * 4) == cVar6) &&
           (cVar6 == *(char *)(local_308 + 1 + uVar32 * 4))) {
          uVar28 = (uint)*(byte *)(local_308 + 1 + uVar32 * 4);
        }
        else {
          uVar28 = 0;
          if (0 < piVar27[1]) {
            pbVar33 = (byte *)(*piVar27 + 3);
            do {
              if (((*pbVar33 & 1) == 0) && (uVar32 == *pbVar33 >> 1)) goto LAB_00dbf88c;
              uVar28 = uVar28 + 1;
              pbVar33 = pbVar33 + 4;
            } while ((int)uVar28 < piVar27[1]);
          }
          uVar28 = 0xffffffff;
        }
LAB_00dbf88c:
        FUN_00d9ce80(uVar28,&local_3c0);
      }
      pvVar24 = TlsGetValue(DAT_022a21dc);
      iVar29 = (int)pvVar24 * 0xff0;
      puVar2 = (ushort *)(local_2fc + (uint)*(byte *)(local_308 + uVar32 * 4) * 2);
      uVar9 = *puVar2;
      puVar34 = &DAT_024724e0 + iVar29;
      uVar21 = uVar9 >> 8;
      local_3c4 = (uint)uVar21;
      if (0xfe < uVar21) {
        local_3c4 = 0xff;
      }
      uVar28 = (uint)puVar2[1];
      uVar9 = uVar9 >> 4;
      uVar21 = uVar9 & 3;
      if ((uVar9 & 3) == 0) {
        iVar22 = local_300 + uVar28 * 8;
        iVar23 = 0;
        if ((int)(local_3c4 - 1) < 1) {
        }
        else {
          local_398 = local_334 * 0.0 + local_344;
          pfVar26 = (float *)(&DAT_024724f8 + iVar29);
          do {
            iVar1 = iVar23 * 8;
            uVar32 = *(uint *)(iVar22 + 4 + iVar23 * 8);
            local_37c = (float)(*(uint *)(iVar22 + iVar23 * 8) >> 0x15 | (uVar32 & 0x3ff) << 0xb);
            iVar23 = iVar23 + 2;
            local_378 = (float)(uVar32 >> 10);
            pfVar26[-6] = (float)(*(uint *)(iVar22 + iVar1) & 0x1fffff) * local_340 + local_350;
            pfVar26[-5] = local_33c * local_37c + local_34c;
            pfVar26[-4] = local_338 * local_378 + local_348;
            pfVar26[-3] = local_398;
            uVar32 = *(uint *)(iVar22 + -4 + iVar23 * 8);
            local_38c = (float)(*(uint *)(iVar22 + -8 + iVar23 * 8) >> 0x15 |
                               (uVar32 & 0x3ff) << 0xb);
            local_388 = (float)(uVar32 >> 10);
            pfVar26[-2] = (float)(*(uint *)(iVar22 + -8 + iVar23 * 8) & 0x1fffff) * local_340 +
                          local_350;
            pfVar26[-1] = local_33c * local_38c + local_34c;
            *pfVar26 = local_338 * local_388 + local_348;
            pfVar26[1] = local_398;
            pfVar26 = pfVar26 + 8;
          } while (iVar23 < (int)(local_3c4 - 1));
          in_ECX = local_394;
        }
        if (iVar23 < (int)local_3c4) {
          uVar32 = *(uint *)(iVar22 + iVar23 * 8);
          uVar28 = *(uint *)(iVar22 + 4 + iVar23 * 8);
          pfVar26 = (float *)(puVar34 + iVar23 * 0x10);
          *pfVar26 = (float)(*(uint *)(iVar22 + iVar23 * 8) & 0x1fffff) * local_340 + local_350;
          pfVar26[1] = local_33c * (float)(uVar32 >> 0x15 | (uVar28 & 0x3ff) << 0xb) + local_34c;
          pfVar26[2] = (float)(uVar28 >> 10) * local_338 + local_348;
          pfVar26[3] = local_334 * 0.0 + local_344;
        }
      }
      else if (uVar21 == 1) {
        iVar22 = local_300 + uVar28 * 8;
        uVar32 = 0;
        fVar4 = DAT_01ed3cc0 * (local_3b0 - local_3c0);
        fVar10 = DAT_01ed3cc4 * (local_3ac - local_3bc);
        fVar11 = DAT_01ed3cc8 * (local_3a8 - local_3b8);
        local_250[3] = (local_3a4 - local_3b4) * DAT_01ed3ccc;
        if (0 < (int)(local_3c4 - 1)) {
          fVar12 = local_250[3] * 0.0 + local_3b4;
          pfVar26 = (float *)(&DAT_024724f8 + iVar29);
          do {
            uVar28 = *(uint *)(iVar22 + 4 + uVar32 * 4);
            iVar23 = uVar32 - (uVar32 + 1 & 1);
            uVar32 = uVar32 + 2;
            pfVar26[-6] = (float)(uVar28 & 0x7ff) * fVar4 + local_3c0;
            pfVar26[-5] = (float)(uVar28 >> 0xb & 0x7ff) * fVar10 + local_3bc;
            pfVar26[-4] = (float)(uVar28 >> 0x16) * fVar11 + local_3b8;
            pfVar26[-3] = fVar12;
            uVar28 = *(uint *)(iVar22 + 4 + iVar23 * 4);
            local_380 = (float)(uVar28 & 0x7ff);
            local_390 = (float)(int)local_380;
            local_37c = (float)(uVar28 >> 0xb & 0x7ff);
            local_38c = (float)(int)local_37c;
            local_378 = (float)(uVar28 >> 0x16);
            local_388 = (float)(int)local_378;
            pfVar26[-2] = local_390 * fVar4 + local_3c0;
            pfVar26[-1] = local_38c * fVar10 + local_3bc;
            *pfVar26 = local_388 * fVar11 + local_3b8;
            pfVar26[1] = fVar12;
            pfVar26 = pfVar26 + 8;
          } while ((int)uVar32 < (int)(local_3c4 - 1));
        }
        if ((int)uVar32 < (int)local_3c4) {
          uVar28 = *(uint *)(iVar22 + 4 + uVar32 * 4);
          local_3f0 = uVar28 & 0x7ff;
          uVar30 = uVar28 >> 0xb & 0x7ff;
          uVar28 = uVar28 >> 0x16;
          goto LAB_00dbfd63;
        }
      }
      else {
        if (uVar21 != 2) {
          FUN_009b79a0(local_210,0x200);
          pcVar36 = " not implemented";
          uVar32 = *(ushort *)(local_2fc + (uint)*(byte *)(local_308 + uVar32 * 4) * 2) >> 4 & 3;
          FUN_009b7f80("Compression method #");
          FUN_009b8040(uVar32);
          FUN_009b7f80(pcVar36);
          iVar29 = FUN_009b7920(0x902f09ed,local_210,
                                "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                ,499);
          if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar20 = (code *)swi(3);
          puVar25 = (undefined4 *)(*pcVar20)();
          return puVar25;
        }
        iVar22 = local_300 + uVar28 * 8;
        uVar32 = 0;
        fVar4 = DAT_01ed3cd0 * (local_3b0 - local_3c0);
        fVar10 = DAT_01ed3cd4 * (local_3ac - local_3bc);
        fVar11 = DAT_01ed3cd8 * (local_3a8 - local_3b8);
        local_250[3] = (local_3a4 - local_3b4) * DAT_01ed3cdc;
        if (0 < (int)(local_3c4 - 1)) {
          local_394 = local_250[3] * 0.0 + local_3b4;
          pfVar26 = (float *)(&DAT_024724f8 + iVar29);
          do {
            uVar9 = *(ushort *)(iVar22 + 6 + ((uVar32 & 0xfffffffc) - (uVar32 & 3)) * 2);
            local_38c = (float)(uVar9 >> 5 & 0x1f);
            uVar28 = uVar32 + 1;
            local_388 = (float)(uVar9 >> 10);
            uVar32 = uVar32 + 2;
            pfVar26[-6] = (float)(uVar9 & 0x1f) * fVar4 + local_3c0;
            pfVar26[-5] = local_38c * fVar10 + local_3bc;
            pfVar26[-4] = local_388 * fVar11 + local_3b8;
            pfVar26[-3] = local_394;
            uVar9 = *(ushort *)(iVar22 + 6 + ((uVar28 & 0xfffffffc) - (uVar28 & 3)) * 2);
            local_380 = (float)(uVar9 & 0x1f);
            local_37c = (float)(uVar9 >> 5 & 0x1f);
            local_378 = (float)(uVar9 >> 10);
            pfVar26[-2] = local_380 * fVar4 + local_3c0;
            pfVar26[-1] = local_37c * fVar10 + local_3bc;
            *pfVar26 = local_378 * fVar11 + local_3b8;
            pfVar26[1] = local_394;
            pfVar26 = pfVar26 + 8;
          } while ((int)uVar32 < (int)(local_3c4 - 1));
        }
        if ((int)uVar32 < (int)local_3c4) {
          uVar9 = *(ushort *)(iVar22 + 6 + ((uVar32 & 0xfffffffc) - (uVar32 & 3)) * 2);
          local_3f0 = uVar9 & 0x1f;
          uVar30 = uVar9 >> 5 & 0x1f;
          uVar28 = (uint)(uVar9 >> 10);
LAB_00dbfd63:
          pfVar26 = (float *)(puVar34 + uVar32 * 0x10);
          *pfVar26 = (float)local_3f0 * fVar4 + local_3c0;
          pfVar26[1] = (float)uVar30 * fVar10 + local_3bc;
          pfVar26[2] = fVar11 * (float)uVar28 + local_3b8;
          pfVar26[3] = local_250[3] * 0.0 + local_3b4;
        }
      }
      uVar9 = *(ushort *)(local_2fc + (uint)*(byte *)(local_308 + local_218 * 4) * 2);
      uVar21 = uVar9 & 0xf;
      if (uVar21 < 4) {
        if ((uVar9 & 0xf) == 0) {
          FUN_00dc2150(puVar34);
          local_3c4 = 8;
        }
        if (param_2 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)0x0;
        }
        else {
          param_2 = (undefined4 *)FUN_00bbc1a0(*(undefined4 *)((int)in_ECX + 4));
        }
        uVar32 = local_3c4 + 3 & 0xfffffffc;
        iVar22 = (int)(local_3c4 + 3) >> 2;
        if (local_3c4 < uVar32) {
          puVar25 = (undefined4 *)((int)(puVar34 + local_3c4 * 0x10) + -0x10);
          puVar35 = (undefined4 *)(puVar34 + local_3c4 * 0x10);
          for (uVar28 = (uVar32 - local_3c4) * 4 & 0x3ffffffc; uVar28 != 0; uVar28 = uVar28 - 1) {
            *puVar35 = *puVar25;
            puVar25 = puVar25 + 1;
            puVar35 = puVar35 + 1;
          }
        }
        local_3c0 = DAT_01b057d0;
        local_3b0 = -DAT_01b057d0;
        local_3bc = DAT_01b057d4;
        local_3b8 = DAT_01b057d8;
        local_3ac = -DAT_01b057d4;
        local_3b4 = DAT_01b057dc;
        local_35c = 0;
        local_3a8 = -DAT_01b057d8;
        local_3a4 = -DAT_01b057dc;
        if (uVar32 != 0) {
          pfVar26 = (float *)(&DAT_024724f8 + iVar29);
          do {
            fVar4 = pfVar26[-6];
            if (local_3c0 <= pfVar26[-6]) {
              fVar4 = local_3c0;
            }
            fVar10 = pfVar26[-5];
            if (local_3bc <= pfVar26[-5]) {
              fVar10 = local_3bc;
            }
            fVar11 = pfVar26[-4];
            if (local_3b8 <= pfVar26[-4]) {
              fVar11 = local_3b8;
            }
            fVar12 = pfVar26[-3];
            if (local_3b4 <= pfVar26[-3]) {
              fVar12 = local_3b4;
            }
            fVar13 = pfVar26[-6];
            if (pfVar26[-6] < local_3b0) {
              fVar13 = local_3b0;
            }
            fVar14 = pfVar26[-5];
            if (pfVar26[-5] < local_3ac) {
              fVar14 = local_3ac;
            }
            fVar15 = pfVar26[-4];
            if (pfVar26[-4] < local_3a8) {
              fVar15 = local_3a8;
            }
            fVar16 = pfVar26[-3];
            if (pfVar26[-3] < local_3a4) {
              fVar16 = local_3a4;
            }
            fVar17 = pfVar26[-2];
            if (fVar4 <= pfVar26[-2]) {
              fVar17 = fVar4;
            }
            fVar4 = pfVar26[-1];
            if (fVar10 <= pfVar26[-1]) {
              fVar4 = fVar10;
            }
            fVar10 = *pfVar26;
            if (fVar11 <= *pfVar26) {
              fVar10 = fVar11;
            }
            fVar11 = pfVar26[1];
            if (fVar12 <= pfVar26[1]) {
              fVar11 = fVar12;
            }
            fVar12 = pfVar26[-2];
            if (pfVar26[-2] < fVar13) {
              fVar12 = fVar13;
            }
            fVar13 = pfVar26[-1];
            if (pfVar26[-1] < fVar14) {
              fVar13 = fVar14;
            }
            fVar14 = *pfVar26;
            if (*pfVar26 < fVar15) {
              fVar14 = fVar15;
            }
            fVar15 = pfVar26[1];
            if (pfVar26[1] < fVar16) {
              fVar15 = fVar16;
            }
            fVar16 = pfVar26[2];
            if (fVar17 <= pfVar26[2]) {
              fVar16 = fVar17;
            }
            fVar17 = pfVar26[3];
            if (fVar4 <= pfVar26[3]) {
              fVar17 = fVar4;
            }
            fVar4 = pfVar26[4];
            if (fVar10 <= pfVar26[4]) {
              fVar4 = fVar10;
            }
            fVar10 = pfVar26[5];
            if (fVar11 <= pfVar26[5]) {
              fVar10 = fVar11;
            }
            fVar11 = pfVar26[2];
            if (pfVar26[2] < fVar12) {
              fVar11 = fVar12;
            }
            fVar12 = pfVar26[3];
            if (pfVar26[3] < fVar13) {
              fVar12 = fVar13;
            }
            fVar13 = pfVar26[4];
            if (pfVar26[4] < fVar14) {
              fVar13 = fVar14;
            }
            fVar14 = pfVar26[5];
            if (pfVar26[5] < fVar15) {
              fVar14 = fVar15;
            }
            local_3c0 = pfVar26[6];
            if (fVar16 <= pfVar26[6]) {
              local_3c0 = fVar16;
            }
            local_3bc = pfVar26[7];
            if (fVar17 <= pfVar26[7]) {
              local_3bc = fVar17;
            }
            local_3b8 = pfVar26[8];
            if (fVar4 <= pfVar26[8]) {
              local_3b8 = fVar4;
            }
            local_3b4 = pfVar26[9];
            if (fVar10 <= pfVar26[9]) {
              local_3b4 = fVar10;
            }
            local_3b0 = pfVar26[6];
            if (pfVar26[6] < fVar11) {
              local_3b0 = fVar11;
            }
            local_3ac = pfVar26[7];
            if (pfVar26[7] < fVar12) {
              local_3ac = fVar12;
            }
            local_3a8 = pfVar26[8];
            if (pfVar26[8] < fVar13) {
              local_3a8 = fVar13;
            }
            local_3a4 = pfVar26[9];
            if (pfVar26[9] < fVar14) {
              local_3a4 = fVar14;
            }
            fVar4 = pfVar26[-5];
            fVar10 = pfVar26[-4];
            fVar11 = pfVar26[-2];
            fVar12 = pfVar26[-1];
            fVar13 = *pfVar26;
            fVar14 = pfVar26[2];
            fVar15 = pfVar26[3];
            fVar16 = pfVar26[4];
            pfVar31 = (float *)(puVar34 + (local_35c >> 2) * 0x30);
            fVar17 = pfVar26[6];
            fVar18 = pfVar26[7];
            fVar19 = pfVar26[8];
            *pfVar31 = pfVar26[-6];
            pfVar31[1] = fVar11;
            pfVar31[2] = fVar14;
            pfVar31[3] = fVar17;
            pfVar31[4] = fVar4;
            pfVar31[5] = fVar12;
            pfVar31[6] = fVar15;
            pfVar31[7] = fVar18;
            pfVar31[8] = fVar10;
            pfVar31[9] = fVar13;
            pfVar31[10] = fVar16;
            pfVar31[0xb] = fVar19;
            local_35c = local_35c + 4;
            pfVar26 = pfVar26 + 0x10;
          } while (local_35c < (int)uVar32);
        }
        param_2[0x10] = puVar34;
        param_2[0x11] = iVar22;
        param_2[0x12] = iVar22;
        param_2[0x13] = local_3c4;
        *(undefined1 *)(param_2 + 0x14) = 1;
        fVar4 = _DAT_01b056e0;
        param_2[8] = _DAT_01b056e0 * (local_3b0 - local_3c0);
        param_2[9] = (local_3ac - local_3bc) * fVar4;
        param_2[10] = (local_3a8 - local_3b8) * fVar4;
        param_2[0xb] = fVar4 * (local_3a4 - local_3b4);
        fVar4 = _DAT_01b056e0;
        param_2[0xc] = _DAT_01b056e0 * (local_3b0 + local_3c0);
        param_2[0xd] = (local_3bc + local_3ac) * fVar4;
        param_2[0xe] = (local_3b8 + local_3a8) * fVar4;
        param_2[0xf] = (local_3b4 + local_3a4) * fVar4;
        uVar32 = (uint)*(byte *)(local_308 + local_218 * 4);
        if ((*(byte *)(local_2fc + uVar32 * 2) & 0xc0) != 0) {
          param_2[4] = (int)*(short *)(local_2fc + 4 + uVar32 * 2) << 0x10;
        }
      }
      else {
        if (uVar21 != 4) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Not implemented");
          iVar29 = FUN_009b7920(0x7798b41b,local_210,
                                "Collide\\BvCompressedMesh\\hkpBvCompressedMeshShape.cpp",0x1fa);
          if (iVar29 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar20 = (code *)swi(3);
          puVar25 = (undefined4 *)(*pcVar20)();
          return puVar25;
        }
        uVar32 = (uint)*(byte *)(local_308 + local_218 * 4);
        local_394 = (float)((int)*(short *)(local_2fc + 4 + uVar32 * 2) << 0x10);
        local_35c = (int)*(short *)(local_2fc + 6 + uVar32 * 2) << 0x10;
        if (param_2 == (undefined4 *)0x0) {
          param_2 = (undefined4 *)0x0;
        }
        else {
          param_2 = (undefined4 *)FUN_00bcafe0(puVar34,&DAT_024724f0 + iVar29,local_35c,local_394);
        }
      }
      goto LAB_00dc0fc7;
    }
  }
  else if ((((*(char *)(local_308 + uVar32 * 4) == -0x22) &&
            (*(char *)(local_308 + 1 + uVar32 * 4) == -0x53)) && (cVar7 == -0x22)) &&
          (cVar6 == -0x53)) {
    return (undefined4 *)0x0;
  }
  uVar5 = *(undefined4 *)((int)in_ECX + 4);
  uVar8 = *(undefined1 *)((int)in_ECX + 8);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2[1] = 0xffff0001;
    *(undefined2 *)(param_2 + 2) = 0x402;
    param_2[4] = uVar5;
    *(undefined2 *)((int)param_2 + 10) = 0;
    param_2[3] = 0;
    *param_2 = hkpTriangleShape::vftable;
    *(undefined1 *)((int)param_2 + 0x16) = uVar8;
    *(short *)(param_2 + 5) = (short)(local_360 >> 0x10);
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    *(undefined1 *)((int)param_2 + 0x17) = 0;
  }
  uVar28 = (uint)*(byte *)(local_308 + uVar32 * 4);
  if (uVar28 < local_2f4) {
    uVar28 = *(uint *)(local_304 + uVar28 * 4);
    local_260 = local_320 * (float)(uVar28 & 0x7ff) + fVar4;
    local_25c = local_31c * (float)(uVar28 >> 0xb & 0x7ff) + local_32c;
    local_258 = local_318 * (float)(uVar28 >> 0x16) + local_328;
    fVar10 = local_324;
  }
  else {
    puVar3 = (uint *)(local_300 + (uint)*(ushort *)(local_2fc + uVar28 * 2) * 8);
    local_260 = (float)(*puVar3 & 0x1fffff) * local_340 + local_350;
    local_25c = (float)(*puVar3 >> 0x15 | (puVar3[1] & 0x3ff) << 0xb) * local_33c + local_34c;
    local_258 = local_338 * (float)(puVar3[1] >> 10) + local_348;
    fVar10 = local_334 * 0.0 + local_344;
  }
  uVar28 = (uint)*(byte *)(local_308 + 1 + uVar32 * 4);
  if (uVar28 < local_2f4) {
    uVar28 = *(uint *)(local_304 + uVar28 * 4);
    local_250[0] = (float)(uVar28 & 0x7ff) * local_320 + fVar4;
    local_250[1] = local_31c * (float)(uVar28 >> 0xb & 0x7ff) + local_32c;
    local_250[2] = local_318 * (float)(uVar28 >> 0x16) + local_328;
    local_250[3] = local_324;
  }
  else {
    puVar3 = (uint *)(local_300 + (uint)*(ushort *)(local_2fc + uVar28 * 2) * 8);
    local_250[0] = (float)(*puVar3 & 0x1fffff) * local_340 + local_350;
    local_250[1] = (float)(*puVar3 >> 0x15 | (puVar3[1] & 0x3ff) << 0xb) * local_33c + local_34c;
    local_250[2] = local_338 * (float)(puVar3[1] >> 10) + local_348;
    local_250[3] = local_334 * 0.0 + local_344;
  }
  uVar28 = (uint)*(byte *)(local_308 + 2 + uVar32 * 4);
  if (uVar28 < local_2f4) {
    uVar28 = *(uint *)(local_304 + uVar28 * 4);
    local_240 = (float)(uVar28 & 0x7ff) * local_320 + fVar4;
    local_23c = local_31c * (float)(uVar28 >> 0xb & 0x7ff) + local_32c;
    local_238 = local_318 * (float)(uVar28 >> 0x16) + local_328;
    local_234 = local_324;
  }
  else {
    puVar3 = (uint *)(local_300 + (uint)*(ushort *)(local_2fc + uVar28 * 2) * 8);
    local_240 = (float)(*puVar3 & 0x1fffff) * local_340 + local_350;
    local_23c = (float)(*puVar3 >> 0x15 | (puVar3[1] & 0x3ff) << 0xb) * local_33c + local_34c;
    local_238 = local_338 * (float)(puVar3[1] >> 10) + local_348;
    local_234 = local_334 * 0.0 + local_344;
  }
  uVar32 = (uint)*(byte *)(local_308 + 3 + uVar32 * 4);
  if (uVar32 < local_2f4) {
    uVar32 = *(uint *)(local_304 + uVar32 * 4);
    local_230 = (float)(uVar32 & 0x7ff) * local_320 + fVar4;
    local_22c = local_31c * (float)(uVar32 >> 0xb & 0x7ff) + local_32c;
    local_228 = (float)(uVar32 >> 0x16) * local_318 + local_328;
  }
  else {
    puVar3 = (uint *)(local_300 + (uint)*(ushort *)(local_2fc + uVar32 * 2) * 8);
    local_230 = (float)(*puVar3 & 0x1fffff) * local_340 + local_350;
    local_22c = local_33c * (float)(*puVar3 >> 0x15 | (puVar3[1] & 0x3ff) << 0xb) + local_34c;
    local_228 = local_338 * (float)(puVar3[1] >> 10) + local_348;
    local_324 = local_334 * 0.0 + local_344;
  }
  local_224 = local_324;
  param_2[8] = local_260;
  param_2[9] = local_25c;
  param_2[10] = local_258;
  param_2[0xb] = fVar10;
  param_2[0xc] = local_250[local_214 * 4];
  param_2[0xd] = local_250[local_214 * 4 + 1];
  param_2[0xe] = local_250[local_214 * 4 + 2];
  param_2[0xf] = local_250[local_214 * 4 + 3];
  param_2[0x10] = local_250[local_214 * 4 + 4];
  param_2[0x11] = local_250[local_214 * 4 + 5];
  fVar4 = local_250[local_214 * 4 + 7];
  param_2[0x12] = local_250[local_214 * 4 + 6];
  param_2[0x13] = fVar4;
LAB_00dc0fc7:
  if (*(char *)((int)in_ECX + 10) == '\0') {
    param_2[3] = 0;
    return param_2;
  }
  if (*(int *)((int)in_ECX + 0x1c) == 0) {
    param_2[3] = local_360 >> 8 & 0xff;
    return param_2;
  }
  param_2[3] = *(undefined4 *)(*(int *)((int)in_ECX + 0x18) + (local_360 >> 8 & 0xff) * 4);
  return param_2;
}

