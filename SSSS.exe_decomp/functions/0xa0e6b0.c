// rea decompile_all
// name: FUN_00a0e6b0
// address: 0xa0e6b0
// body: available
// range: 0xa0e6b0-0xa0e6e7 inclusive
// range: 0xa0e6f0-0xa0ef6d inclusive
// range: 0xa0ef6f-0xa0ef94 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa0ef69 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a0e6b0(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  double *pdVar10;
  int *piVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  uint local_420;
  int *local_41c;
  int local_418;
  int local_410;
  int local_40c;
  uint local_408;
  int local_404;
  uint local_400;
  int local_3fc;
  uint local_3f0;
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  uint local_3e0;
  int local_3dc;
  uint local_3d8;
  uint local_3d4;
  int local_3c8;
  uint local_3c4;
  uint local_3c0;
  uint local_3bc;
  uint local_3b8;
  int local_3b4;
  uint local_3b0;
  int local_3ac;
  float local_394;
  uint local_390;
  int local_38c;
  int local_374;
  uint local_370;
  int local_36c;
  int local_364;
  int local_360 [4];
  uint local_350;
  uint local_34c;
  uint local_348;
  int local_344;
  double local_340;
  double local_338;
  double local_330;
  double local_328;
  int local_320 [4];
  uint local_310;
  uint local_30c;
  uint local_308;
  int local_304;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  int local_2e0 [4];
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  int local_2c4;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  uint local_28c;
  uint local_284;
  uint local_27c;
  uint local_274;
  uint local_260;
  int local_254;
  uint local_24c;
  double local_240;
  double local_238;
  double local_230;
  undefined1 local_220 [540];
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + 8);
  iVar1 = iVar3 + *param_1 * 4;
  puVar2 = (uint *)(iVar3 + 8 + *param_1 * 4);
  local_418 = 0;
  uVar6 = *puVar2;
  while ((uVar6 & 0x20000000) == 0) {
    local_418 = local_418 + 2;
    uVar6 = puVar2[local_418];
  }
  local_3c8 = *(int *)(in_ECX + 0xc);
  local_418 = local_418 >> 1;
  local_420 = *(uint *)(iVar1 + 4 + local_418 * 8) & 0x1fffffff;
  piVar8 = (int *)(*(uint *)(iVar1 + 8) * 0x40 + *(int *)(local_3c8 + 0x20));
  local_374 = in_ECX;
  if ((*(uint *)(iVar1 + 8) & 0x10000000) == 0) {
    piVar9 = piVar8;
    piVar11 = local_360;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar11 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar11 = piVar11 + 1;
    }
    piVar8 = piVar8 + 8;
    pdVar10 = &local_340;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(int *)pdVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      pdVar10 = (double *)((int)pdVar10 + 4);
    }
  }
  else {
    FUN_009f5650(piVar8,&local_3c0,0xe);
    bVar12 = local_3c0 != 0;
    local_3c0 = -local_3c0;
    local_3bc = -(local_3bc + bVar12);
    bVar12 = local_3b8 != 0;
    local_3b8 = -local_3b8;
    local_3b4 = -(local_3b4 + (uint)bVar12);
    bVar12 = local_3b0 != 0;
    local_3b0 = -local_3b0;
    local_3ac = -(local_3ac + (uint)bVar12);
    local_3d8 = (uint)piVar8[6] >> 0xb | piVar8[7] << 0x15;
    local_3d4 = piVar8[4] << 0x15 | (uint)piVar8[7] >> 0xb;
    local_3e0 = 0;
    local_3dc = piVar8[6] << 0x15;
    FUN_009fb5f0(&local_3e0);
    local_3e4 = ~local_3e4;
    local_370 = ~local_3f0 + 1;
    local_36c = ~local_3ec + (uint)(0xfffffffe < ~local_3f0);
    local_360[1] = local_3bc << 0xe | local_3c0 >> 0x12;
    local_360[0] = local_3c0 << 0xe;
    local_360[3] = local_3b4 << 0xe | local_3b8 >> 0x12;
    local_360[2] = local_3b8 << 0xe;
    local_34c = local_3ac << 0xe | local_3b0 >> 0x12;
    local_350 = local_3b0 << 0xe | ~local_3e8 + (uint)(local_370 == 0 && local_36c == 0) & 0x7ff;
    local_3c0 = 0;
    local_340 = -*(double *)(piVar8 + 8);
    local_338 = -*(double *)(piVar8 + 10);
    local_330 = -*(double *)(piVar8 + 0xc);
    local_328 = -*(double *)(piVar8 + 0xe);
    local_348 = local_370;
    local_344 = local_36c;
  }
  if (0 < local_418) {
    local_41c = (int *)(iVar1 + 0x10);
    do {
      local_3c4 = local_41c[-1] & 0x1fffffff;
      iVar1 = *local_41c;
      piVar8 = (int *)(local_420 * 0x40 + *(int *)(local_3c8 + 0x20));
      if ((local_420 & 0x10000000) == 0) {
        piVar9 = piVar8;
        piVar11 = local_320;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar11 = *piVar9;
          piVar9 = piVar9 + 1;
          piVar11 = piVar11 + 1;
        }
        piVar8 = piVar8 + 8;
        pdVar10 = &local_300;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(int *)pdVar10 = *piVar8;
          piVar8 = piVar8 + 1;
          pdVar10 = (double *)((int)pdVar10 + 4);
        }
      }
      else {
        FUN_009f5650(piVar8,&local_410,0xe);
        local_254 = piVar8[5];
        local_260 = piVar8[6];
        iVar3 = local_40c + (uint)(local_410 != 0);
        local_40c = -iVar3;
        iVar4 = local_404 + (uint)(local_408 != 0);
        local_404 = -iVar4;
        iVar5 = local_3fc + (uint)(local_400 != 0);
        local_274 = piVar8[4] << 0x15;
        uVar6 = (uint)piVar8[7] >> 0xb;
        local_3fc = -iVar5;
        uVar7 = local_274 | uVar6;
        local_284 = uVar6 << 0xb | piVar8[7] & 0x7ffU;
        local_3e0 = ~local_260 + 1;
        local_3d4 = ~((uint)((int)uVar7 < 0) * -0x800 | (uint)((int)uVar7 >> 0x1f) >> 0x15);
        local_38c = ~local_284 + (uint)(0xfffffffe < ~local_260);
        local_320[1] = iVar3 * -0x4000 | (uint)-local_410 >> 0x12;
        local_320[3] = iVar4 * -0x4000 | -local_408 >> 0x12;
        local_320[2] = local_408 * -0x4000;
        local_30c = iVar5 * -0x4000 | -local_400 >> 0x12;
        local_320[0] = local_410 * -0x4000;
        local_310 = local_400 * -0x4000 |
                    ~(piVar8[4] & 0x7ffU) + (uint)(local_3e0 == 0 && local_38c == 0) & 0x7ff;
        local_300 = -*(double *)(piVar8 + 8);
        local_2f8 = -*(double *)(piVar8 + 10);
        local_2f0 = -*(double *)(piVar8 + 0xc);
        local_2e8 = -*(double *)(piVar8 + 0xe);
        local_408 = -local_408;
        local_400 = -local_400;
        local_390 = local_3e0;
        local_308 = local_3e0;
        local_304 = local_38c;
        local_24c = local_284;
      }
      piVar8 = (int *)(local_3c4 * 0x40 + *(int *)(local_3c8 + 0x20));
      if ((local_3c4 & 0x10000000) == 0) {
        piVar9 = piVar8;
        piVar11 = local_2e0;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar11 = *piVar9;
          piVar9 = piVar9 + 1;
          piVar11 = piVar11 + 1;
        }
        piVar8 = piVar8 + 8;
        pdVar10 = &local_2c0;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(int *)pdVar10 = *piVar8;
          piVar8 = piVar8 + 1;
          pdVar10 = (double *)((int)pdVar10 + 4);
        }
      }
      else {
        FUN_009f5650(piVar8,&local_410,0xe);
        local_370 = piVar8[6];
        iVar3 = local_40c + (uint)(local_410 != 0);
        local_40c = -iVar3;
        iVar4 = local_404 + (uint)(local_408 != 0);
        local_404 = -iVar4;
        iVar5 = local_3fc + (uint)(local_400 != 0);
        local_27c = piVar8[4] << 0x15;
        local_3fc = -iVar5;
        uVar6 = (uint)piVar8[7] >> 0xb;
        local_364 = piVar8[5];
        uVar7 = local_27c | uVar6;
        local_3bc = uVar6 << 0xb | piVar8[7] & 0x7ffU;
        local_3f0 = ~local_370 + 1;
        local_3e4 = ~((uint)((int)uVar7 < 0) * -0x800 | (uint)((int)uVar7 >> 0x1f) >> 0x15);
        local_38c = ~local_3bc + (uint)(0xfffffffe < ~local_370);
        local_2e0[1] = iVar3 * -0x4000 | (uint)-local_410 >> 0x12;
        local_2e0[3] = iVar4 * -0x4000 | -local_408 >> 0x12;
        local_2e0[2] = local_408 * -0x4000;
        local_2cc = iVar5 * -0x4000 | -local_400 >> 0x12;
        local_2e0[0] = local_410 * -0x4000;
        local_2d0 = local_400 * -0x4000 |
                    ~(piVar8[4] & 0x7ffU) + (uint)(local_3f0 == 0 && local_38c == 0) & 0x7ff;
        local_2c0 = -*(double *)(piVar8 + 8);
        local_2b8 = -*(double *)(piVar8 + 10);
        local_2b0 = -*(double *)(piVar8 + 0xc);
        local_2a8 = -*(double *)(piVar8 + 0xe);
        local_408 = -local_408;
        local_400 = -local_400;
        local_390 = local_3f0;
        local_2c8 = local_3f0;
        local_2c4 = local_38c;
        local_28c = local_3bc;
      }
      pdVar10 = (double *)(iVar1 * 0x20 + *(int *)(*(int *)(local_374 + 0x14) + 8));
      FUN_00a1e8a0(local_360,&local_240);
      fVar16 = ((float10)local_240 - (float10)*pdVar10) * ((float10)local_240 - (float10)*pdVar10) +
               ((float10)local_238 - (float10)pdVar10[1]) *
               ((float10)local_238 - (float10)pdVar10[1]) +
               ((float10)local_230 - (float10)pdVar10[2]) *
               ((float10)local_230 - (float10)pdVar10[2]);
      if ((float10)0 < fVar16) {
        fVar13 = fVar16 * (float10)0.5;
        local_394 = (float)(0x5f375a86U - ((int)(float)fVar16 >> 1) &
                           (int)(float)fVar16 + 0x7f800000 >> 0x1f);
        fVar14 = (float10)local_394;
        fVar15 = (float10)1.5;
        fVar14 = fVar14 * fVar15 - fVar14 * fVar13 * fVar14 * fVar14;
        fVar14 = fVar14 * fVar15 - fVar14 * fVar13 * fVar14 * fVar14;
        fVar16 = (fVar15 * fVar14 - fVar14 * fVar14 * fVar14 * fVar13) * fVar16;
      }
      else {
        fVar16 = (float10)0;
      }
      if ((float10)2.0 < fVar16) {
        FUN_009b79a0(local_220,0x200);
        FUN_009b7f80("Invalid caches value!!");
        FUN_009b7890(0xffffffff,local_220,"DataStructures\\Planar\\Geometry\\hkcdPlanarGeometry.cpp"
                     ,0x420);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      local_41c = local_41c + 2;
      local_418 = local_418 + -1;
      local_420 = local_3c4;
    } while (local_418 != 0);
  }
  return;
}

