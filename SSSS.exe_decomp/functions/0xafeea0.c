// rea decompile_all
// name: FUN_00afeea0
// address: 0xafeea0
// body: available
// range: 0xafeea0-0xaff5e9 inclusive
// range: 0xaff5f0-0xaff62e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaff2a9 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xaff2ae to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xaff347 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xaff34c to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afeea0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  code *pcVar11;
  float *pfVar12;
  float fVar13;
  undefined4 *puVar14;
  float *in_ECX;
  float *pfVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float fStack_264;
  undefined4 *local_260;
  float local_25c;
  int local_258;
  undefined4 local_250 [16];
  undefined1 auStack_210 [524];
  
  if (in_ECX[0xd] == (float)((uint)in_ECX[0xe] & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0xc,0x10);
  }
  pfVar12 = (float *)((int)in_ECX[0xd] * 0x10 + (int)in_ECX[0xc]);
  *pfVar12 = *param_1;
  pfVar12[1] = param_1[1];
  pfVar12[2] = param_1[2];
  pfVar12[3] = param_1[3];
  in_ECX[0xd] = (float)((int)in_ECX[0xd] + 1);
  switch(in_ECX[0xd]) {
  case 1.4013e-45:
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[2] = param_1[2];
    in_ECX[3] = param_1[3];
    in_ECX[3] = DAT_01b055e0;
    break;
  case 2.8026e-45:
    *in_ECX = *param_1 + *in_ECX;
    in_ECX[1] = param_1[1] + in_ECX[1];
    in_ECX[2] = param_1[2] + in_ECX[2];
    in_ECX[3] = param_1[3] + in_ECX[3];
    fVar2 = _DAT_01b056e0;
    local_2b0 = _DAT_01b056e0 * *in_ECX;
    *in_ECX = local_2b0;
    fVar17 = in_ECX[1];
    in_ECX[1] = fVar2 * fVar17;
    fVar13 = in_ECX[2];
    in_ECX[2] = fVar13 * fVar2;
    fVar1 = in_ECX[3];
    in_ECX[3] = fVar2 * fVar1;
    local_2a8 = param_1[2];
    local_2a4 = param_1[3];
    local_2b0 = *param_1 - local_2b0;
    local_2ac = param_1[1] - fVar2 * fVar17;
    in_ECX[4] = local_2b0;
    in_ECX[5] = local_2ac;
    local_2a8 = local_2a8 - fVar13 * fVar2;
    in_ECX[6] = local_2a8;
    local_2a4 = local_2a4 - fVar2 * fVar1;
    in_ECX[7] = local_2a4;
    in_ECX[3] = local_2a8 * local_2a8 + local_2b0 * local_2b0 + local_2ac * local_2ac;
    break;
  case 4.2039e-45:
  case 5.60519e-45:
    local_2b0 = *param_1 - *in_ECX;
    local_2ac = param_1[1] - in_ECX[1];
    pfVar12 = &local_290;
    local_2a8 = param_1[2] - in_ECX[2];
    local_2a4 = param_1[3] - in_ECX[3];
    if (in_ECX[0xd] == 4.2039e-45) {
      pfVar15 = &local_280;
    }
    else {
      pfVar12 = &local_280;
      pfVar15 = &local_290;
    }
    fVar17 = in_ECX[4];
    *pfVar12 = in_ECX[4];
    fVar13 = in_ECX[5];
    pfVar12[1] = in_ECX[5];
    pfVar12[2] = in_ECX[6];
    pfVar12[3] = in_ECX[7];
    local_2b4 = in_ECX[6] * in_ECX[6] + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5];
    local_298 = (float)((int)((int)local_2b4 + 0x7f800000U ^ (uint)local_2b4) >> 0x1f &
                       0x7f000000U - (int)local_2b4);
    fVar1 = (2.0 - local_298 * local_2b4) * local_298;
    fVar1 = (2.0 - fVar1 * local_2b4) * fVar1;
    fVar17 = (2.0 - fVar1 * local_2b4) * fVar1 *
             (local_2a8 * in_ECX[6] + local_2ac * fVar13 + fVar17 * local_2b0);
    *pfVar12 = fVar17 * *pfVar12;
    pfVar12[1] = pfVar12[1] * fVar17;
    pfVar12[2] = pfVar12[2] * fVar17;
    pfVar12[3] = pfVar12[3] * fVar17;
    *pfVar15 = local_2b0;
    pfVar15[1] = local_2ac;
    pfVar15[2] = local_2a8;
    pfVar15[3] = local_2a4;
    *pfVar15 = *pfVar15 - *pfVar12;
    pfVar15[1] = pfVar15[1] - pfVar12[1];
    pfVar15[2] = pfVar15[2] - pfVar12[2];
    pfVar15[3] = pfVar15[3] - pfVar12[3];
    fVar17 = local_288 * local_288 + local_28c * local_28c + local_290 * local_290;
    local_294 = local_278 * local_278 + local_27c * local_27c + local_280 * local_280;
    if (fVar17 <= in_ECX[3]) {
      local_2b4 = (float)((int)((int)local_294 + 0x7f800000U ^ (uint)local_294) >> 0x1f &
                         0x7f000000U - (int)local_294);
      local_2b4 = (2.0 - local_2b4 * local_294) * local_2b4;
      fVar13 = (2.0 - local_2b4 * local_294) * local_2b4;
      fVar17 = ((local_294 + fVar17) - in_ECX[3]) * _DAT_01b056e0 *
               fVar13 * (2.0 - fVar13 * local_294);
      fVar1 = fVar17 * local_280 + *in_ECX;
      *in_ECX = fVar1;
      fVar2 = local_27c * fVar17 + in_ECX[1];
      in_ECX[1] = fVar2;
      fVar13 = in_ECX[2] + local_278 * fVar17;
      in_ECX[2] = fVar13;
      in_ECX[3] = local_274 * fVar17 + in_ECX[3];
      local_290 = *param_1;
      local_28c = param_1[1];
      local_288 = param_1[2];
      fVar1 = local_290 - fVar1;
      local_284 = param_1[3];
      fVar2 = local_28c - fVar2;
      fVar13 = local_288 - fVar13;
      in_ECX[3] = fVar2 * fVar2 + fVar1 * fVar1 + fVar13 * fVar13;
      if (in_ECX[0xd] == 4.2039e-45) {
        pfVar12 = (float *)in_ECX[0xc];
        fVar17 = *pfVar12;
        fVar13 = pfVar12[4];
        fVar1 = pfVar12[1];
        fVar2 = pfVar12[5];
        fVar3 = pfVar12[2];
        fVar4 = pfVar12[6];
        fVar5 = pfVar12[4];
        fVar6 = pfVar12[8];
        fVar7 = pfVar12[5];
        fVar8 = pfVar12[9];
        fVar9 = pfVar12[6];
        fVar10 = pfVar12[10];
        in_ECX[4] = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
        in_ECX[5] = (fVar3 - fVar4) * (fVar5 - fVar6) - (fVar9 - fVar10) * (fVar17 - fVar13);
        in_ECX[6] = (fVar7 - fVar8) * (fVar17 - fVar13) - (fVar5 - fVar6) * (fVar1 - fVar2);
        in_ECX[7] = 0.0;
      }
    }
    else {
      local_260 = local_250;
      local_25c = 0.0;
      local_258 = -0x7ffffffc;
      if (4 < (int)in_ECX[0xd]) {
        local_2b4 = (float)((int)in_ECX[0xd] << 4);
        local_260 = (undefined4 *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_2b4);
        local_258 = (int)((int)local_2b4 + ((int)local_2b4 >> 0x1f & 0xfU)) >> 4;
      }
      local_25c = in_ECX[0xd];
      puVar19 = (undefined4 *)in_ECX[0xc];
      puVar14 = local_260;
      fVar17 = local_25c;
      if (0 < (int)local_25c) {
        do {
          *puVar14 = *puVar19;
          puVar14[1] = puVar19[1];
          puVar14[2] = puVar19[2];
          puVar14[3] = puVar19[3];
          puVar19 = puVar19 + 4;
          puVar14 = puVar14 + 4;
          fVar17 = (float)((int)fVar17 + -1);
        } while (fVar17 != 0.0);
      }
      in_ECX[0xd] = 0.0;
      FUN_00afeea0(param_1);
      fVar17 = (float)FUN_00afd220(&local_260,&local_290);
      fStack_264 = fVar17;
      if (-1 < (int)fVar17) {
        FUN_00afeea0(local_260 + (int)fVar17 * 4);
      }
      fVar13 = (float)FUN_00afd220(&local_260,&local_290);
      local_294 = fVar13;
      if (-1 < (int)fVar13) {
        if ((int)local_25c < 4) {
          FUN_009b79a0(auStack_210,0x200);
          FUN_009b7f80(
                      "SphereFinder::SimplexBoundingSphere::Expand has found a non-minimal simplex without any internal points."
                      );
          iVar20 = FUN_009b7920(0x4c74ccb1,auStack_210,"ConvexHull\\hkGeometryUtility.cpp",0x4ff);
          if (iVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        FUN_00afeea0(local_260 + (int)fVar13 * 4);
        pfVar12 = (float *)(local_260 + ((3 - (int)fVar13) - (int)fVar17) * 4);
        if (in_ECX[8] <=
            (*pfVar12 - *in_ECX) * (*pfVar12 - *in_ECX) +
            (pfVar12[1] - in_ECX[1]) * (pfVar12[1] - in_ECX[1]) +
            (pfVar12[2] - in_ECX[2]) * (pfVar12[2] - in_ECX[2])) {
          FUN_009b79a0(auStack_210,0x200);
          FUN_009b7f80(
                      "SphereFinder::SimplexBoundingSphere::Expand has found a non-minimal simplex without any internal points."
                      );
          iVar20 = FUN_009b7920(0x4c74ccb1,auStack_210,"ConvexHull\\hkGeometryUtility.cpp",0x507);
          if (iVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
      }
      local_298 = 0.0;
      if (0 < (int)local_25c + -1) {
        local_2b4 = 0.0;
        do {
          if ((local_298 != fVar17) && (local_298 != fVar13)) {
            puVar19 = (undefined4 *)((int)local_260 + (int)local_2b4);
            if (in_ECX[0x21] == (float)((uint)in_ECX[0x22] & 0x3fffffff)) {
              FUN_009afc20(&PTR_vftable_01b05524,in_ECX + 0x20,0x10);
            }
            puVar14 = (undefined4 *)((int)in_ECX[0x21] * 0x10 + (int)in_ECX[0x20]);
            *puVar14 = *puVar19;
            puVar14[1] = puVar19[1];
            puVar14[2] = puVar19[2];
            puVar14[3] = puVar19[3];
            in_ECX[0x21] = (float)((int)in_ECX[0x21] + 1);
            fVar17 = fStack_264;
            fVar13 = local_294;
          }
          local_2b4 = (float)((int)local_2b4 + 0x10);
          local_298 = (float)((int)local_298 + 1);
        } while ((int)local_298 < (int)local_25c + -1);
      }
      local_25c = 0.0;
      if (-1 < local_258) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_260,local_258 << 4);
      }
    }
  }
  if (0.0 < in_ECX[3]) {
    fVar17 = SQRT(in_ECX[3]);
  }
  else {
    fVar17 = 0.0;
  }
  in_ECX[8] = fVar17;
  local_298 = 0.0;
  in_ECX[8] = in_ECX[8] + _DAT_0246d490;
  in_ECX[8] = in_ECX[8] * in_ECX[8];
  if (0 < (int)in_ECX[0x21]) {
    iVar20 = 0;
    do {
      fVar13 = local_298;
      pfVar12 = (float *)((int)in_ECX[0x20] + iVar20);
      fVar17 = *(float *)((int)in_ECX[0x20] + iVar20) - *in_ECX;
      if (in_ECX[8] <=
          fVar17 * fVar17 + (pfVar12[1] - in_ECX[1]) * (pfVar12[1] - in_ECX[1]) +
          (pfVar12[2] - in_ECX[2]) * (pfVar12[2] - in_ECX[2])) {
        local_280 = *pfVar12;
        local_27c = pfVar12[1];
        local_278 = pfVar12[2];
        local_274 = pfVar12[3];
        in_ECX[0x21] = (float)((int)in_ECX[0x21] + -1);
        if (in_ECX[0x21] != local_298) {
          puVar19 = (undefined4 *)(iVar20 + (int)in_ECX[0x20]);
          iVar16 = ((int)in_ECX[0x20] + (int)in_ECX[0x21] * 0x10) - (int)puVar19;
          iVar18 = 2;
          do {
            *puVar19 = *(undefined4 *)(iVar16 + (int)puVar19);
            puVar19[1] = *(undefined4 *)(iVar16 + 4 + (int)puVar19);
            puVar19 = puVar19 + 2;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
        FUN_00afeea0(&local_280);
      }
      local_298 = (float)((int)fVar13 + 1);
      iVar20 = iVar20 + 0x10;
    } while ((int)local_298 < (int)in_ECX[0x21]);
  }
  return;
}

