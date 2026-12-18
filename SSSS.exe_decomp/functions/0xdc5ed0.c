// rea decompile_all
// name: FUN_00dc5ed0
// address: 0xdc5ed0
// body: available
// range: 0xdc5ed0-0xdc6874 inclusive
// range: 0xdc6877-0xdc69cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdc6868 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xdc6870 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dc5ed0(int param_1,int param_2,int *param_3,char param_4,char param_5,int param_6)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  uint *puVar11;
  char cVar12;
  int iVar13;
  int *piVar14;
  float *pfVar15;
  int in_ECX;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  uint uStack_3ec;
  uint local_3e8;
  float local_3e0;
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
  float local_3a4;
  int local_39c;
  int local_398;
  int local_394;
  int local_390;
  int local_38c;
  int local_388;
  uint local_384;
  int local_380;
  int local_37c;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float afStack_360 [7];
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  uint uStack_31c;
  uint local_318;
  int iStack_314;
  uint uStack_310;
  uint uStack_30c;
  uint uStack_308;
  uint uStack_300;
  uint uStack_2fc;
  uint uStack_2f8;
  uint uStack_2f0;
  uint uStack_2ec;
  uint uStack_2e8;
  uint uStack_2e0;
  uint uStack_2dc;
  uint uStack_2d8;
  uint uStack_2d0;
  uint uStack_2cc;
  uint uStack_2c8;
  uint uStack_2c0;
  uint uStack_2bc;
  uint uStack_2b8;
  uint uStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a0;
  uint uStack_29c;
  uint uStack_298;
  float fStack_28c;
  float fStack_288;
  float fStack_27c;
  float fStack_278;
  float fStack_26c;
  float fStack_268;
  float fStack_25c;
  float fStack_258;
  float fStack_24c;
  float fStack_248;
  float fStack_23c;
  float fStack_238;
  float fStack_22c;
  float fStack_228;
  float fStack_21c;
  float fStack_218;
  undefined1 auStack_210 [524];
  
  if (param_4 == '\0') {
    FUN_009c96b0();
  }
  fVar5 = 0.0;
  local_398 = 0;
  local_394 = 0;
  local_390 = 0;
  local_38c = 0;
  local_388 = 0;
  local_384 = 0;
  local_3c0 = 0.0;
  local_3bc = 0.0;
  local_3b8 = 0.0;
  local_37c = -1;
  local_3b4 = 0.0;
  local_39c = 0;
  local_370 = DAT_01ed3cb0;
  local_3b0 = 0.0;
  local_36c = DAT_01ed3cb4;
  local_3ac = 0.0;
  local_368 = DAT_01ed3cb8;
  local_3a8 = 0.0;
  local_364 = DAT_01ed3cbc;
  local_3e0 = *(float *)(in_ECX + 0x10);
  local_3dc = *(float *)(in_ECX + 0x14);
  local_3d0 = (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x10)) * DAT_01ed3cb0;
  local_3d8 = *(float *)(in_ECX + 0x18);
  local_3d4 = *(float *)(in_ECX + 0x1c);
  local_3cc = (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x14)) * DAT_01ed3cb4;
  local_3c8 = (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x18)) * DAT_01ed3cb8;
  local_3c4 = (*(float *)(in_ECX + 0x2c) - *(float *)(in_ECX + 0x1c)) * DAT_01ed3cbc;
  if (param_1 != -1) {
    local_39c = param_1 * 0x60 + *(int *)(in_ECX + 0x3c);
    local_37c = param_1;
    local_394 = *(int *)(in_ECX + 0x60) + *(int *)(local_39c + 0x48) * 4;
    local_390 = (uint)*(byte *)(local_39c + 0x5c) * 0x80000 + *(int *)(in_ECX + 0x6c);
    local_388 = *(int *)(in_ECX + 0x78) + (*(uint *)(local_39c + 0x54) >> 8) * 8;
    local_384 = *(uint *)(local_39c + 0x4c) & 0xff;
    local_398 = *(int *)(in_ECX + 0x48) + (*(uint *)(local_39c + 0x50) >> 8) * 4;
    local_3c0 = *(float *)(local_39c + 0x30);
    local_3bc = *(float *)(local_39c + 0x34);
    local_3b8 = *(float *)(local_39c + 0x38);
    local_3b4 = *(float *)(local_39c + 0x3c);
    local_3b0 = *(float *)(local_39c + 0x3c);
    local_3ac = *(float *)(local_39c + 0x40);
    local_3a8 = *(float *)(local_39c + 0x44);
    local_38c = *(int *)(in_ECX + 0x54) + (*(uint *)(local_39c + 0x4c) >> 8) * 2 +
                (*(uint *)(local_39c + 0x4c) & 0xff) * -2;
  }
  local_3a4 = 0.0;
  local_318 = *(uint *)(local_39c + 0x50) & 0xff;
  local_3e8 = 0;
  iVar20 = local_37c;
  iVar23 = local_39c;
  fVar6 = local_3b4;
  fVar7 = local_3a8;
  fVar8 = local_3ac;
  fVar9 = local_3b0;
  local_380 = local_37c;
  if (local_318 != 0) {
    do {
      cVar12 = *(char *)(local_398 + 3 + local_3e8 * 4);
      cVar1 = *(char *)(local_398 + 2 + local_3e8 * 4);
      if (cVar12 == cVar1) {
        if (cVar1 != *(char *)(local_398 + 1 + local_3e8 * 4)) goto LAB_00dc618a;
        cVar12 = (**(code **)(*param_3 + 4))((iVar20 << 7 | local_3e8) * 2);
        if (cVar12 != '\0') {
          (**(code **)(*param_3 + 8))(&local_3e0,local_3e8,param_2);
        }
LAB_00dc6957:
        iVar23 = local_39c;
        fVar5 = local_3a4;
        fVar6 = local_3b4;
        fVar7 = local_3a8;
        fVar8 = local_3ac;
        fVar9 = local_3b0;
LAB_00dc697f:
        iVar20 = local_380;
      }
      else if ((((*(char *)(local_398 + local_3e8 * 4) != -0x22) ||
                (*(char *)(local_398 + 1 + local_3e8 * 4) != -0x53)) || (cVar1 != -0x22)) ||
              (cVar12 != -0x53)) {
LAB_00dc618a:
        uVar16 = *(uint *)(iVar23 + 0x54) & 0xff;
        iVar20 = 0;
        iVar17 = uVar16 - 1;
        if (4 < uVar16) {
          do {
            iVar13 = iVar17 + iVar20 >> 1;
            iVar18 = local_3e8 - *(byte *)(local_388 + 4 + iVar13 * 8);
            if (-1 < iVar18) {
              if (iVar18 < (int)(uint)*(byte *)(local_388 + 5 + iVar13 * 8)) {
                puVar19 = (uint *)(local_388 + iVar13 * 8);
                goto LAB_00dc622a;
              }
              iVar20 = iVar13 + 1;
              iVar13 = iVar17;
            }
            uVar16 = (iVar13 - iVar20) + 1;
            iVar17 = iVar13;
          } while (4 < (int)uVar16);
        }
        puVar19 = (uint *)0x0;
        uStack_3ec = 0;
        puVar11 = (uint *)(local_388 + iVar20 * 8);
        if (0 < (int)uVar16) {
          do {
            puVar19 = puVar11;
            iVar20 = local_3e8 - (byte)puVar19[1];
            if ((-1 < iVar20) && (iVar20 < (int)(uint)*(byte *)((int)puVar19 + 5)))
            goto LAB_00dc622a;
            uStack_3ec = uStack_3ec + 1;
            puVar11 = puVar19 + 2;
          } while ((int)uStack_3ec < (int)uVar16);
          puVar19 = (uint *)0x0;
        }
LAB_00dc622a:
        uStack_31c = *puVar19;
        uVar16 = (uint)*(byte *)(local_398 + local_3e8 * 4);
        if ((int)uVar16 < (int)local_384) {
          uStack_298 = *(uint *)(local_394 + uVar16 * 4);
          uStack_2a0 = uStack_298 & 0x7ff;
          uStack_29c = uStack_298 >> 0xb & 0x7ff;
          fStack_24c = (float)uStack_29c;
          uStack_298 = uStack_298 >> 0x16;
          fStack_248 = (float)uStack_298;
          afStack_360[0] = (float)uStack_2a0 * fVar9 + local_3c0;
          afStack_360[1] = fStack_24c * fVar8 + local_3bc;
          afStack_360[2] = fStack_248 * fVar7 + local_3b8;
          afStack_360[3] = fVar5 * 0.0 + fVar6;
        }
        else {
          puVar19 = (uint *)(local_390 + (uint)*(ushort *)(local_38c + uVar16 * 2) * 8);
          uStack_2d0 = *puVar19 & 0x1fffff;
          uStack_2cc = *puVar19 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb;
          uStack_2c8 = puVar19[1] >> 10;
          fStack_22c = (float)uStack_2cc;
          fStack_228 = (float)uStack_2c8;
          afStack_360[0] = (float)uStack_2d0 * local_3d0 + local_3e0;
          afStack_360[1] = local_3cc * fStack_22c + local_3dc;
          afStack_360[2] = local_3c8 * fStack_228 + local_3d8;
          afStack_360[3] = local_3c4 * 0.0 + local_3d4;
        }
        uVar16 = (uint)*(byte *)(local_398 + 1 + local_3e8 * 4);
        if ((int)uVar16 < (int)local_384) {
          uStack_2b8 = *(uint *)(local_394 + uVar16 * 4);
          uStack_2c0 = uStack_2b8 & 0x7ff;
          uStack_2bc = uStack_2b8 >> 0xb & 0x7ff;
          fStack_23c = (float)uStack_2bc;
          uStack_2b8 = uStack_2b8 >> 0x16;
          fStack_238 = (float)uStack_2b8;
          afStack_360[4] = (float)uStack_2c0 * fVar9 + local_3c0;
          afStack_360[5] = fStack_23c * fVar8 + local_3bc;
          afStack_360[6] = fStack_238 * fVar7 + local_3b8;
          fStack_344 = fVar5 * 0.0 + fVar6;
        }
        else {
          puVar19 = (uint *)(local_390 + (uint)*(ushort *)(local_38c + uVar16 * 2) * 8);
          uStack_2f0 = *puVar19 & 0x1fffff;
          uStack_2ec = *puVar19 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb;
          uStack_2e8 = puVar19[1] >> 10;
          fStack_28c = (float)uStack_2ec;
          fStack_288 = (float)uStack_2e8;
          afStack_360[4] = (float)uStack_2f0 * local_3d0 + local_3e0;
          afStack_360[5] = local_3cc * fStack_28c + local_3dc;
          afStack_360[6] = local_3c8 * fStack_288 + local_3d8;
          fStack_344 = local_3c4 * 0.0 + local_3d4;
        }
        bVar2 = *(byte *)(local_398 + 2 + local_3e8 * 4);
        uVar16 = (uint)bVar2;
        if ((int)uVar16 < (int)local_384) {
          uStack_308 = *(uint *)(local_394 + uVar16 * 4);
          uStack_310 = uStack_308 & 0x7ff;
          uStack_30c = uStack_308 >> 0xb & 0x7ff;
          fStack_21c = (float)uStack_30c;
          uStack_308 = uStack_308 >> 0x16;
          fStack_218 = (float)uStack_308;
          fStack_340 = (float)uStack_310 * fVar9 + local_3c0;
          fStack_33c = fStack_21c * fVar8 + local_3bc;
          fStack_338 = fStack_218 * fVar7 + local_3b8;
          fStack_334 = fVar5 * 0.0 + fVar6;
        }
        else {
          puVar19 = (uint *)(local_390 + (uint)*(ushort *)(local_38c + uVar16 * 2) * 8);
          uStack_2b0 = *puVar19 & 0x1fffff;
          uStack_2ac = *puVar19 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb;
          uStack_2a8 = puVar19[1] >> 10;
          fStack_25c = (float)uStack_2ac;
          fStack_258 = (float)uStack_2a8;
          fStack_340 = (float)uStack_2b0 * local_3d0 + local_3e0;
          fStack_33c = local_3cc * fStack_25c + local_3dc;
          fStack_338 = local_3c8 * fStack_258 + local_3d8;
          fStack_334 = local_3c4 * 0.0 + local_3d4;
        }
        bVar3 = *(byte *)(local_398 + 3 + local_3e8 * 4);
        uVar16 = (uint)bVar3;
        if ((int)uVar16 < (int)local_384) {
          uStack_2d8 = *(uint *)(local_394 + uVar16 * 4);
          uStack_2e0 = uStack_2d8 & 0x7ff;
          uStack_2dc = uStack_2d8 >> 0xb & 0x7ff;
          fStack_26c = (float)uStack_2dc;
          uStack_2d8 = uStack_2d8 >> 0x16;
          fStack_268 = (float)uStack_2d8;
          fStack_330 = (float)uStack_2e0 * fVar9 + local_3c0;
          fStack_32c = fStack_26c * fVar8 + local_3bc;
          fStack_328 = fStack_268 * fVar7 + local_3b8;
          fStack_324 = fVar5 * 0.0 + fVar6;
        }
        else {
          puVar19 = (uint *)(local_390 + (uint)*(ushort *)(local_38c + uVar16 * 2) * 8);
          uStack_300 = *puVar19 & 0x1fffff;
          uStack_2fc = *puVar19 >> 0x15 | (puVar19[1] & 0x3ff) << 0xb;
          uStack_2f8 = puVar19[1] >> 10;
          fStack_27c = (float)uStack_2fc;
          fStack_278 = (float)uStack_2f8;
          fStack_330 = (float)uStack_300 * local_3d0 + local_3e0;
          fStack_32c = local_3cc * fStack_27c + local_3dc;
          fStack_328 = local_3c8 * fStack_278 + local_3d8;
          fStack_324 = local_3c4 * 0.0 + local_3d4;
        }
        iStack_314 = *(int *)(param_2 + 0xc);
        uVar16 = (uint)(bVar2 != bVar3);
        uVar21 = 0;
        bVar10 = false;
        if (uVar16 != 0xffffffff) {
          do {
            uStack_3ec = (local_380 << 7 | local_3e8) * 2 | uVar21;
            cVar12 = (**(code **)(*param_3 + 4))(uStack_3ec);
            if (cVar12 != '\0') {
              if (param_6 == 0) {
                uStack_3ec = uStack_31c;
              }
              else if (param_6 != 1) {
                FUN_009b79a0(auStack_210,0x200);
                FUN_009b7f80("Triangle material type not supported.");
                iVar20 = FUN_009b7920(0xde9101f6,auStack_210,
                                      "Y:\\NightlyJobs\\20141121-01\\Source\\Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                                      ,0x51f);
                if (iVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_009b7980();
                }
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              if (*(uint *)(param_2 + 0x18) == (*(uint *)(param_2 + 0x1c) & 0x3fffffff)) {
                FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_2 + 0x14),0x10);
              }
              piVar14 = (int *)(*(int *)(param_2 + 0x18) * 0x10 + *(int *)(param_2 + 0x14));
              *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
              *piVar14 = iStack_314;
              piVar14[1] = uVar21 + 1 + iStack_314;
              piVar14[2] = uVar21 + 2 + iStack_314;
              piVar14[3] = uStack_3ec;
              bVar10 = true;
            }
            uVar21 = uVar21 + 1;
          } while ((int)uVar21 < (int)(uVar16 + 1));
          if (bVar10) {
            iVar20 = 4;
            pfVar22 = afStack_360 + 2;
            do {
              pfVar15 = (float *)(**(code **)(*param_3 + 0xc))();
              iVar20 = iVar20 + -1;
              pfVar22[-2] = pfVar22[-2] * *pfVar15;
              pfVar22[-1] = pfVar15[1] * pfVar22[-1];
              *pfVar22 = pfVar15[2] * *pfVar22;
              pfVar22[1] = pfVar15[3] * pfVar22[1];
              pfVar22 = pfVar22 + 4;
            } while (iVar20 != 0);
            FUN_009ca030(&PTR_vftable_01b05524,afStack_360,uVar16 + 3);
          }
          goto LAB_00dc6957;
        }
        goto LAB_00dc697f;
      }
      local_3e8 = local_3e8 + 1;
    } while ((int)local_3e8 < (int)local_318);
  }
  if (param_5 == '\0') {
    return;
  }
  FUN_00ecc040(param_2,0);
  return;
}

