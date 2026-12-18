// rea decompile_all
// name: FUN_00ee7fd0
// address: 0xee7fd0
// body: available
// range: 0xee7fd0-0xee8052 inclusive
// range: 0xee8086-0xee8304 inclusive
// range: 0xee830b-0xee85c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xee804e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xee8300 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00ee7fd0(int *param_1,float param_2,float param_3,float param_4,int param_5,
                undefined4 param_6)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  char *pcVar11;
  float fVar12;
  undefined *puVar13;
  undefined4 uVar14;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  undefined1 local_250 [4];
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined1 local_210 [524];
  
  iVar9 = 0;
  local_27c = 0.0;
  local_278 = 0.0;
  local_274 = -0x80000000;
  FUN_00bbb680(&local_27c);
  if ((int)local_278 < 4) {
    FUN_009b79a0(local_210,0x200);
    FUN_009b7f80("Shape shrinker does not support convex hull dimemsion less than 3");
    FUN_009b78c0(0x17151,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",0x2c2);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  FUN_00b05cb0();
  local_270 = local_27c;
  local_26c = local_278;
  local_268 = 2.24208e-44;
  uVar3 = FUN_00b02a40();
  FUN_00b05db0(&local_270,uVar3);
  iVar4 = FUN_00b02c50();
  if (iVar4 != 3) {
LAB_00ee8123:
    FUN_00b078f0();
    local_278 = 0.0;
    if (-1 < local_274) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_27c,local_274 << 4);
    }
    return 0;
  }
  FUN_00b080b0(&local_280);
  pfVar5 = (float *)FUN_00b03060();
  local_25c = pfVar5[1];
  local_260 = *pfVar5;
  local_258 = pfVar5[2];
  local_254 = pfVar5[3];
  pfVar5 = (float *)FUN_00b02e90(&local_280);
  if (*pfVar5 == 0.0) goto LAB_00ee8123;
  FUN_00b078f0();
  local_278 = 0.0;
  if (-1 < local_274) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_27c,local_274 << 4);
  }
  piVar6 = (int *)FUN_00bb9d00();
  iVar4 = 0;
  local_288 = DAT_01b057d0;
  if (0 < piVar6[1]) {
    do {
      local_270 = *(float *)(*piVar6 + iVar9);
      iVar8 = *piVar6 + iVar9;
      local_26c = *(float *)(iVar8 + 4);
      local_268 = *(float *)(iVar8 + 8);
      local_264 = *(float *)(iVar8 + 0xc);
      local_280 = -(local_268 * local_258 + local_26c * local_25c + local_270 * local_260 +
                   local_264);
      local_284 = local_280;
      if (local_288 <= local_280) {
        local_284 = local_288;
      }
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + 0x10;
      local_288 = local_284;
    } while (iVar4 < piVar6[1]);
  }
  if (local_288 < 0.0) {
    if (param_5 == 0) {
      FUN_009b79a0(local_210,0x200);
      puVar13 = &DAT_019d5e38;
      fVar12 = local_288;
      FUN_009b7f80(
                  "The Center Of Mass seems to be outside the object. Looks like the convex hull of the object is corrupted. ("
                  );
      FUN_009b8180(fVar12);
      FUN_009b7f80(puVar13);
      uVar14 = 0x2df;
      uVar3 = 0xabba3465;
    }
    else {
      FUN_009b79a0(local_210,0x200);
      puVar13 = &DAT_019d5e38;
      pcVar11 = 
      "\' : Center Of Mass seems to be outside the object. Looks like the convex hull of the object is corrupted. ("
      ;
      fVar12 = local_288;
      FUN_009b7f80("Shape \'");
      FUN_009b7f80(param_5);
      FUN_009b7f80(pcVar11);
      FUN_009b8180(fVar12);
      FUN_009b7f80(puVar13);
      uVar14 = 0x2db;
      uVar3 = 0xabba3475;
    }
    FUN_009b78c0(uVar3,local_210,"Util\\ShapeShrinker\\hkpShapeShrinker.cpp",uVar14);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  (**(code **)(*param_1 + 0x14))(&DAT_01b05790,0,local_250);
  fStack_24c = fStack_24c - local_25c;
  fStack_248 = fStack_248 - local_258;
  fStack_244 = fStack_244 - local_254;
  fVar12 = fStack_24c;
  if (fStack_248 < fStack_24c) {
    fVar12 = fStack_248;
  }
  cVar7 = fStack_248 < fStack_24c;
  if (fStack_244 < fVar12) {
    cVar7 = '\x02';
  }
  bVar1 = fStack_24c < fStack_248 != (fStack_24c == fStack_248);
  fVar12 = fStack_24c;
  if ((!NAN(fStack_24c) && !NAN(fStack_248)) && bVar1) {
    fVar12 = fStack_248;
  }
  cVar2 = '\x02';
  if ((NAN(fVar12) || NAN(fStack_244)) || fVar12 < fStack_244 == (fVar12 == fStack_244)) {
    cVar2 = (!NAN(fStack_24c) && !NAN(fStack_248)) && bVar1;
  }
  if (cVar7 == '\0') {
    fStack_24c = fStack_244;
    if (cVar2 == '\x02') goto LAB_00ee83b2;
  }
  else if (cVar7 == '\x02') {
    if ((cVar2 == '\0') || (fStack_248 = fStack_244, cVar2 != '\x01')) {
LAB_00ee83b2:
      fStack_24c = fStack_248;
    }
  }
  else {
    fStack_248 = fStack_244;
    if ((cVar7 != '\x01') || (cVar2 != '\x02')) goto LAB_00ee83b2;
  }
  param_3 = fStack_24c * _DAT_01b056e0 * param_3;
  if (_DAT_01b056e0 * fStack_294 <= param_3) {
    param_3 = _DAT_01b056e0 * fStack_294;
  }
  fStack_28c = param_2;
  fStack_290 = param_2;
  if (param_3 <= param_2) {
    fStack_290 = param_3;
  }
  iVar9 = param_1[0x18];
  FUN_00ee0dc0(&fStack_28c,param_1);
  iVar4 = FUN_00ee6db0(param_1,fStack_290,param_6);
  if (iVar4 == 0) {
LAB_00ee8487:
    if (iVar9 == 0) {
      FUN_00bbcd20(0,1);
    }
    return 0;
  }
  fVar10 = (float10)FUN_00ee7170(param_1,&local_26c);
  if ((float10)param_4 < fVar10) {
    fStack_290 = (float)((((float10)param_4 * (float10)0.9) / fVar10) * (float10)fStack_290);
    FUN_00536040();
    iVar4 = FUN_00ee6db0(param_1,fStack_290,param_6);
    if (iVar4 == 0) goto LAB_00ee8487;
  }
  *(float *)(iVar4 + 0x10) = fStack_290;
  iVar8 = FUN_00bb9d00();
  if (*(int *)(iVar8 + 4) < *(int *)(*(int *)(iVar4 + 0x60) + 0x18)) {
    local_27c = 0.0;
    local_278 = 0.0;
    local_274 = -0x80000000;
    FUN_00bbb680(&local_27c);
    local_288 = 0.0;
    local_284 = 0.0;
    local_280 = -0.0;
    FUN_00ee6790(*(undefined4 *)(iVar4 + 0x60),&local_27c,*(undefined4 *)(iVar4 + 0x10),&local_288);
    FUN_00bbcd60(&local_288);
    local_284 = 0.0;
    if (-1 < (int)local_280) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_288,(int)local_280 << 4);
    }
    local_288 = 0.0;
    local_280 = -0.0;
    local_278 = 0.0;
    if (-1 < local_274) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_27c,local_274 << 4);
    }
  }
  else {
    FUN_00bbcd60(iVar8);
  }
  if (iVar9 == 0) {
    FUN_00bbcd20(0,1);
    FUN_00bbcd20(0,1);
  }
  return iVar4;
}

