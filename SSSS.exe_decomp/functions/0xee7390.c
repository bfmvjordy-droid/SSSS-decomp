// rea decompile_all
// name: FUN_00ee7390
// address: 0xee7390
// body: available
// range: 0xee7390-0xee799a inclusive
// range: 0xee79a6-0xee7abf inclusive
// range: 0xee7ac8-0xee7cec inclusive
// range: 0xee7cef-0xee7eed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee7996 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xee7abb to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xee7ce8 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xee7dac to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00ee7390(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  undefined *puVar16;
  float fVar17;
  undefined *puVar18;
  undefined4 uStack_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  char cStack_2d1;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  undefined4 auStack_2b4 [2];
  int *local_2ac;
  undefined1 local_2a8 [4];
  undefined1 local_2a4 [4];
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_28c;
  float local_288;
  float local_284;
  float local_274;
  undefined1 local_250 [64];
  undefined1 local_210 [524];
  
  iVar10 = 0;
  if (0 < param_2[1]) {
    piVar5 = (int *)*param_2;
    do {
      if ((int *)*piVar5 == param_1) {
        return (int *)((int *)*param_2)[iVar10 * 2 + 1];
      }
      iVar10 = iVar10 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar10 < param_2[1]);
  }
  local_2ac = (int *)0x0;
  switch((char)param_1[2]) {
  case '\x01':
    local_2f8 = (float)param_1[4];
    fVar13 = (float10)FUN_00bc8f70();
    fVar11 = (float10)local_2f8;
    fVar14 = ((float10)(float)param_1[10] - (float10)(float)param_1[0xe]) *
             ((float10)(float)param_1[10] - (float10)(float)param_1[0xe]) +
             ((float10)(float)param_1[8] - (float10)(float)param_1[0xc]) *
             ((float10)(float)param_1[8] - (float10)(float)param_1[0xc]) +
             ((float10)(float)param_1[9] - (float10)(float)param_1[0xd]) *
             ((float10)(float)param_1[9] - (float10)(float)param_1[0xd]);
    fVar12 = (float10)0;
    if (fVar12 < fVar14) {
      fVar12 = SQRT(fVar14);
    }
    if ((fVar13 <= fVar11) || (fVar12 <= fVar11 + fVar11)) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Cylinder shape too small compared to \'extra radius\' - unable to shrink.");
      FUN_009b78c0(0xabbafa2c,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0x1bc);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    FUN_00bc91e0((float)(fVar13 - fVar11));
    fVar15 = (float)param_1[0xc] - (float)param_1[8];
    fVar3 = (float)param_1[0xd] - (float)param_1[9];
    fVar4 = (float)param_1[0xe] - (float)param_1[10];
    local_274 = (float)param_1[0xf] - (float)param_1[0xb];
    fVar17 = fVar4 * fVar4 + fVar3 * fVar3 + fVar15 * fVar15;
    if (0.0 < fVar17) {
      fVar2 = fVar17 * 0.5;
      local_2f4 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar17 = local_2f4 * 1.5 - local_2f4 * fVar2 * local_2f4 * local_2f4;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar2 * fVar17 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar17 * fVar2;
    }
    else {
      fVar17 = 0.0;
    }
    local_2ac = param_1;
    local_2a0 = fVar17 * fVar15 * local_2f8;
    local_29c = fVar3 * fVar17 * local_2f8;
    local_298 = fVar4 * fVar17 * local_2f8;
    local_294 = local_2f8 * fVar17 * local_274;
    local_2d0 = local_2a0 + (float)param_1[8];
    local_2cc = (float)param_1[9] + local_29c;
    local_2c8 = (float)param_1[10] + local_298;
    local_2c4 = (float)param_1[0xb] + local_294;
    local_2a0 = (float)param_1[0xc] - local_2a0;
    local_29c = (float)param_1[0xd] - local_29c;
    local_298 = (float)param_1[0xe] - local_298;
    local_294 = (float)param_1[0xf] - local_294;
    param_1[8] = (int)local_2d0;
    param_1[9] = (int)local_2cc;
    param_1[10] = (int)local_2c8;
    param_1[0xc] = (int)local_2a0;
    param_1[0xb] = (int)local_2c4;
    param_1[0xd] = (int)local_29c;
    param_1[0xe] = (int)local_298;
    param_1[0xf] = (int)local_294;
    break;
  default:
    goto switchD_00ee73da_caseD_2;
  case '\x03':
    local_2f0 = (float)param_1[8];
    local_2ec = (float)param_1[9];
    local_284 = _DAT_01b056e0;
    local_288 = (float)param_1[10];
    local_2e4 = (float)param_1[0xb];
    local_28c = local_2ec;
    if (local_2f0 <= local_2ec) {
      local_28c = local_2f0;
    }
    local_2f4 = local_288;
    if (local_28c <= local_288) {
      local_2f4 = local_28c;
    }
    local_2f4 = local_2f4 * _DAT_01b056e0;
    local_2f8 = (float)param_1[4];
    if (local_2f4 < local_2f8) {
      local_2e8 = local_288;
      FUN_009b79a0(local_210,0x200);
      puVar18 = &DAT_01868650;
      puVar16 = &DAT_019d5b28;
      fVar15 = local_2f8;
      fVar17 = local_2f4;
      FUN_009b7f80("Box shape too small compared to \'extra radius\' - radius changed from ");
      FUN_009b8180(fVar15);
      FUN_009b7f80(puVar16);
      FUN_009b8180(fVar17);
      FUN_009b7f80(puVar18);
      FUN_009b78c0(0xabbafa2d,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0x1d2);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    local_2f0 = local_2f0 - local_2f8;
    local_2ec = local_2ec - local_2f8;
    local_2e8 = local_288 - local_2f8;
    local_2e4 = local_2e4 - local_2f8;
    FUN_00bb7650(&local_2f0);
    local_2ac = param_1;
    param_1[4] = (int)local_2f8;
    break;
  case '\x05':
    if ((float)param_1[4] <= 0.0) {
      param_1[4] = 0;
      return (int *)0x0;
    }
    iVar10 = param_1[0x18];
    FUN_00ee0dc0(local_2a4,param_1);
    local_2f4 = (float)param_1[4];
    piVar5 = (int *)FUN_00ee6db0(param_1,param_1[4],param_3);
    if (piVar5 == (int *)0x0) {
      param_1[4] = 0;
      if (iVar10 != 0) {
        return local_2ac;
      }
      FUN_00bbcd20(0,1);
      return local_2ac;
    }
    local_2d0 = 0.0;
    local_2cc = 0.0;
    local_2c8 = 0.0;
    local_2c4 = 0.0;
    local_2f0 = 0.0;
    local_2ec = 0.0;
    local_2e8 = -0.0;
    FUN_00bbb680(&local_2f0);
    FUN_00b05cb0();
    local_2a0 = local_2f0;
    local_29c = local_2ec;
    local_298 = 2.24208e-44;
    uVar8 = FUN_00b02a40();
    FUN_00b05db0(&local_2a0,uVar8);
    iVar6 = FUN_00b02c50();
    if (iVar6 == 3) {
      FUN_00b080b0(local_2a8);
      pfVar9 = (float *)FUN_00b03060();
      local_2d0 = *pfVar9;
      local_2cc = pfVar9[1];
      local_2c8 = pfVar9[2];
      local_2c4 = pfVar9[3];
    }
    FUN_00b078f0();
    local_2ec = 0.0;
    if (-1 < (int)local_2e8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2f0,(int)local_2e8 << 4);
    }
    fVar12 = (float10)FUN_00ee7170(param_1,&local_2d0);
    fVar13 = (float10)(float)param_1[4] + (float10)(float)param_1[4];
    if (fVar13 < fVar12) {
      param_1[4] = (int)(float)(((fVar13 * (float10)0.9) / fVar12) * (float10)(float)param_1[4]);
      FUN_00536040();
      piVar5 = (int *)FUN_00ee6db0(param_1,param_1[4],param_3);
      if (piVar5 == (int *)0x0) {
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Suspicious convex vertices shape");
        FUN_009b78c0(0xdd12ee34,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0x21d);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
    }
    fVar15 = ABS((float)piVar5[4] - local_2f4);
    if (NAN(fVar15) || fVar15 < 0.001 == (fVar15 == 0.001)) {
      FUN_009b79a0(local_210,0x200);
      iVar10 = piVar5[4];
      puVar18 = &DAT_01868650;
      puVar16 = &DAT_019d5b28;
      fVar15 = local_2f4;
      FUN_009b7f80(
                  "Convex vertices shape too small compared to \'extra radius\' - radius changed from "
                  );
      FUN_009b8180(fVar15);
      FUN_009b7f80(puVar16);
      FUN_009b8180(iVar10);
      FUN_009b7f80(puVar18);
      FUN_009b78c0(0xabbafa2e,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0x229);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    iVar6 = FUN_00bb9d00();
    if (*(int *)(iVar6 + 4) < *(int *)(piVar5[0x18] + 0x18)) {
      local_2d0 = 0.0;
      local_2cc = 0.0;
      local_2c8 = -0.0;
      FUN_00bbb680(&local_2d0);
      local_2f0 = 0.0;
      local_2ec = 0.0;
      local_2e8 = -0.0;
      FUN_00ee6790(piVar5[0x18],&local_2d0,piVar5[4],&local_2f0);
      FUN_00bbcd60(&local_2f0);
      local_2ec = 0.0;
      if (-1 < (int)local_2e8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2f0,(int)local_2e8 << 4);
      }
      local_2f0 = 0.0;
      local_2e8 = -0.0;
      local_2cc = 0.0;
      if (-1 < (int)local_2c8) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2d0,(int)local_2c8 << 4);
      }
    }
    else {
      FUN_00bbcd60(iVar6);
    }
    if (iVar10 == 0) {
      FUN_00bbcd20(0,1);
      FUN_00bbcd20(0,1);
    }
    goto LAB_00ee7e9c;
  case '\x06':
  case '\b':
  case '\x12':
  case '\x1a':
    piVar5 = (int *)(**(code **)(*param_1 + 0x3c))();
    if (((char)param_1[2] == '\b') || (cStack_2d1 = '\0', (char)param_1[2] == '\x1a')) {
      cStack_2d1 = '\x01';
    }
    local_2f0 = 0.0;
    local_2ec = 0.0;
    local_2e8 = -0.0;
    iVar10 = (**(code **)(*piVar5 + 4))();
    if ((int)((uint)local_2e8 & 0x3fffffff) < iVar10) {
      FUN_009afb80(auStack_2b4,&PTR_vftable_01b05524,&local_2f0,iVar10,4);
    }
    else {
      auStack_2b4[0] = 0;
    }
    uStack_2fc = 0;
    for (iVar10 = (**(code **)(*piVar5 + 8))(); iVar10 != -1;
        iVar10 = (**(code **)(*piVar5 + 0xc))(iVar10)) {
      uStack_2fc = (**(code **)(*piVar5 + 0x14))(iVar10,local_210);
      iVar6 = FUN_00ee7390(uStack_2fc,param_2,param_3);
      if (iVar6 == 0) {
        iVar6 = uStack_2fc;
      }
      if (local_2f4 == (float)((uint)local_2f0 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_2f8,4);
      }
      *(int *)((int)local_2f8 + (int)local_2f4 * 4) = iVar6;
      local_2f4 = (float)((int)local_2f4 + 1);
    }
    piVar5 = (int *)0x0;
    uStack_2fc._3_1_ = (char)((uint)uStack_2fc >> 0x18);
    if ((uStack_2fc._3_1_ != '\0') && (cStack_2d1 != '\0')) {
      if ((char)param_1[2] == '\b') {
        pvVar7 = TlsGetValue(DAT_022a13a8);
        iVar10 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x70);
        if (iVar10 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_00bcea80(local_2f0,local_2ec,1);
        }
        local_2f8 = 0.0;
        if (0 < (int)local_2ec) {
          iVar10 = 0;
          do {
            *(undefined4 *)(iVar10 + 4 + piVar5[6]) = *(undefined4 *)(param_1[6] + 4 + iVar10);
            if (*(int *)(iVar10 + piVar5[6]) != *(int *)(iVar10 + param_1[6])) {
              FUN_00536040();
            }
            local_2f8 = (float)((int)local_2f8 + 1);
            iVar10 = iVar10 + 0x10;
          } while ((int)local_2f8 < (int)local_2ec);
        }
      }
      else if ((char)param_1[2] == '\x1a') {
        pvVar7 = TlsGetValue(DAT_022a13a8);
        iVar10 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x50);
        if (iVar10 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_00be39f0(local_2f0,local_2ec);
        }
      }
    }
    local_2ec = 0.0;
    local_2ac = piVar5;
    if (-1 < (int)local_2e8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2f0,(int)local_2e8 * 4);
    }
    break;
  case '\n':
    iVar10 = FUN_00ee7390(param_1[6],param_2,param_3);
    if (iVar10 == 0) {
      return local_2ac;
    }
    pvVar7 = TlsGetValue(DAT_022a13a8);
    piVar5 = (int *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x30);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00bb9220(10,*(undefined4 *)(iVar10 + 0x10),iVar10,1);
      *piVar5 = (int)hkpConvexTranslateShape::vftable;
      local_2d0 = (float)param_1[8];
      local_2cc = (float)param_1[9];
      local_2c8 = (float)param_1[10];
      piVar5[8] = (int)local_2d0;
      piVar5[9] = (int)local_2cc;
      local_2c4 = 0.0;
      piVar5[10] = (int)local_2c8;
      piVar5[0xb] = 0;
      piVar5[7] = 0;
    }
LAB_00ee7e9c:
    local_2ac = piVar5;
    break;
  case '\v':
    iVar10 = FUN_00ee7390(param_1[6],param_2,param_3);
    if (iVar10 == 0) {
      return local_2ac;
    }
    FUN_009b8ff0(local_250);
    pvVar7 = TlsGetValue(DAT_022a13a8);
    iVar6 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x60);
    if (iVar6 == 0) {
LAB_00ee74eb:
      local_2ac = (int *)0x0;
    }
    else {
      local_2ac = (int *)FUN_00bbee40(iVar10,local_250,1);
    }
    break;
  case '\x0e':
    iVar10 = FUN_00ee7390(param_1[5],param_2,param_3);
    if (iVar10 == 0) {
      return local_2ac;
    }
    pvVar7 = TlsGetValue(DAT_022a13a8);
    iVar6 = (**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(0x70);
    if (iVar6 == 0) goto LAB_00ee74eb;
    local_2ac = (int *)FUN_00bc0dd0(iVar10,param_1 + 0xc);
    break;
  case '\x1e':
    local_2ac = (int *)FUN_00ee7390(param_1[6],param_2,param_3);
  }
  piVar5 = local_2ac;
  if (local_2ac != (int *)0x0) {
    local_2ac[3] = param_1[3];
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,param_2,8);
    }
    puVar1 = (undefined4 *)(*param_2 + param_2[1] * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      puVar1[1] = piVar5;
    }
    param_2[1] = param_2[1] + 1;
  }
switchD_00ee73da_caseD_2:
  return local_2ac;
}

