// rea decompile_all
// name: FUN_00eeacb0
// address: 0xeeacb0
// body: available
// range: 0xeeacb0-0xeead1e inclusive
// range: 0xeead2f-0xeeb4b9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xeead1a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00eeacb0(undefined4 *param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack_274;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  undefined1 auStack_210 [524];
  
  iVar4 = (**(code **)(*param_2 + 0x10))();
  if (iVar4 == 2) {
    fVar6 = (float10)(float)param_2[0xc];
    fVar7 = (float10)(float)param_2[0xd];
    fVar8 = (float10)(float)param_2[0xe];
    fVar10 = fVar8 * (float10)param_3[8] + fVar7 * (float10)param_3[4] + fVar6 * (float10)*param_3;
    fVar9 = (float10)param_3[9] * fVar8 + (float10)param_3[5] * fVar7 + (float10)param_3[1] * fVar6;
    fVar11 = fVar8 * (float10)param_3[10] +
             fVar7 * (float10)param_3[6] + (float10)param_3[2] * fVar6;
    fVar1 = (float)param_2[0x1c];
    fVar2 = (float)param_2[0x1d];
    fVar3 = (float)param_2[0x1e];
    fStack_220 = param_4[8] * fVar3 + param_4[4] * fVar2 + fVar1 * *param_4;
    fStack_21c = param_4[9] * fVar3 + param_4[5] * fVar2 + param_4[1] * fVar1;
    fStack_218 = fVar3 * param_4[10] + fVar2 * param_4[6] + param_4[2] * fVar1;
    fVar6 = (float10)(float)param_2[0x20];
    fVar7 = (float10)(float)param_2[0x21];
    fVar8 = (float10)(float)param_2[0x22];
    fStack_268 = (float)param_2[0x3a];
    fStack_264 = (float)param_2[0x3b];
    fVar7 = (fVar8 * (float10)param_4[10] +
            fVar7 * (float10)param_4[6] + (float10)param_4[2] * fVar6) * fVar11 +
            ((float10)param_4[9] * fVar8 + (float10)param_4[5] * fVar7 + (float10)param_4[1] * fVar6
            ) * fVar9 +
            ((float10)param_4[8] * fVar8 + (float10)param_4[4] * fVar7 + fVar6 * (float10)*param_4)
            * fVar10;
    fVar6 = (float10)0;
    if ((NAN(fVar6) || NAN(fVar7)) || fVar6 < fVar7 == (fVar6 == fVar7)) {
      fStack_274 = -1.0;
    }
    else {
      fStack_274 = (float)(float10)1;
    }
    fVar7 = (float10)fStack_220 * fVar10 + (float10)fStack_21c * fVar9 +
            (float10)fStack_218 * fVar11;
    if (ABS(fVar7) < (float10)1) {
      fVar6 = (float10)_CIacos();
    }
    else if (fVar7 <= fVar6) {
      fVar6 = (float10)3.1415927;
    }
    fVar6 = fVar6 * (float10)fStack_274;
    if (fVar6 < (float10)0) {
      fVar1 = (float)(fVar6 - (float10)0.01);
      if (fStack_268 <= (float)(fVar6 - (float10)0.01)) {
        fVar1 = fStack_268;
      }
      param_2[0x3a] = (int)fVar1;
      *param_1 = 0;
      return;
    }
    fVar1 = (float)(fVar6 + (float10)0.01);
    if ((float)(fVar6 + (float10)0.01) < fStack_264) {
      fVar1 = fStack_264;
    }
    param_2[0x3b] = (int)fVar1;
    *param_1 = 0;
    return;
  }
  if (iVar4 != 7) {
    FUN_009b79a0(auStack_210,0x200);
    FUN_009b7f80("This type of constraint is not supported for loosening.");
    FUN_009b78c0(0x7a501290,auStack_210,"Data\\hkpConstraintDataUtils.cpp",0x188);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  uVar5 = (uint)*(byte *)((int)param_2 + 0x133);
  fVar6 = (float10)(float)param_2[uVar5 * 4 + 9];
  fVar7 = (float10)(float)param_2[uVar5 * 4 + 10];
  fVar8 = (float10)(float)param_2[uVar5 * 4 + 8];
  uVar5 = (uint)*(byte *)(param_2 + 0x4d);
  fVar10 = (float10)param_3[8] * fVar7 + (float10)param_3[4] * fVar6 + (float10)*param_3 * fVar8;
  fStack_230 = (float)fVar10;
  fVar11 = (float10)param_3[9] * fVar7 + (float10)param_3[5] * fVar6 + (float10)param_3[1] * fVar8;
  fStack_22c = (float)fVar11;
  fVar13 = (float10)param_3[10] * fVar7 + (float10)param_3[6] * fVar6 + (float10)param_3[2] * fVar8;
  fStack_228 = (float)fVar13;
  fStack_224 = (float)((float10)param_3[0xb] * fVar7 +
                      (float10)param_3[7] * fVar6 + (float10)param_3[3] * fVar8);
  fVar6 = (float10)(float)param_2[uVar5 * 4 + 0x19];
  fVar7 = (float10)(float)param_2[uVar5 * 4 + 0x1a];
  fVar8 = (float10)(float)param_2[uVar5 * 4 + 0x18];
  fVar12 = (float10)param_4[8] * fVar7 + (float10)param_4[4] * fVar6 + fVar8 * (float10)*param_4;
  uVar5 = (uint)*(byte *)((int)param_2 + 0x153);
  fStack_260 = (float)fVar12;
  fVar9 = (float10)param_4[9] * fVar7 +
          (float10)(float)((float10)param_4[5] * fVar6 +
                          (float10)(float)((float10)param_4[1] * fVar8));
  fStack_25c = (float)fVar9;
  fStack_258 = (float)((float10)param_4[10] * fVar7 +
                      (float10)(float)((float10)param_4[6] * fVar6 +
                                      (float10)(float)((float10)param_4[2] * fVar8)));
  fStack_254 = (float)((float10)param_4[0xb] * fVar7 +
                      (float10)param_4[7] * fVar6 + (float10)param_4[3] * fVar8);
  fVar1 = (float)param_2[uVar5 * 4 + 8];
  fVar2 = (float)param_2[uVar5 * 4 + 9];
  fVar3 = (float)param_2[uVar5 * 4 + 10];
  uVar5 = (uint)*(byte *)(param_2 + 0x55);
  fStack_250 = param_3[8] * fVar3 + param_3[4] * fVar2 + *param_3 * fVar1;
  fStack_24c = param_3[9] * fVar3 + param_3[5] * fVar2 + param_3[1] * fVar1;
  fStack_248 = fVar3 * param_3[10] + fVar2 * param_3[6] + param_3[2] * fVar1;
  fVar1 = (float)param_2[uVar5 * 4 + 0x18];
  fVar2 = (float)param_2[uVar5 * 4 + 0x19];
  fVar3 = (float)param_2[uVar5 * 4 + 0x1a];
  fStack_240 = param_4[8] * fVar3 + param_4[4] * fVar2 + fVar1 * *param_4;
  fStack_23c = param_4[9] * fVar3 + param_4[5] * fVar2 + param_4[1] * fVar1;
  fStack_238 = fVar3 * param_4[10] + fVar2 * param_4[6] + param_4[2] * fVar1;
  fVar7 = fVar13 * (float10)fStack_258 + fVar12 * fVar10 + fVar9 * fVar11;
  fVar6 = (float10)0;
  if (ABS(fVar7) < (float10)1.0) {
    fVar6 = (float10)_CIacos();
  }
  else if (fVar7 <= fVar6) {
    fVar6 = (float10)3.1415927;
  }
  fVar7 = (float10)0;
  fStack_264 = (float)(fVar6 + (float10)0.01);
  fVar6 = (float10)fStack_238 * (float10)fStack_248 +
          (float10)fStack_23c * (float10)fStack_24c + (float10)fStack_240 * (float10)fStack_250;
  if (ABS(fVar6) < (float10)1.0) {
    fVar7 = (float10)_CIacos();
  }
  else if (fVar6 <= fVar7) {
    fVar7 = (float10)3.1415927;
  }
  fVar1 = (float)fVar7;
  if (fStack_264 < (float)param_2[0x4f]) {
    fStack_264 = (float)param_2[0x4f];
  }
  param_2[0x4f] = (int)fStack_264;
  fStack_264 = (float)param_2[0x57];
  fStack_268 = (float)param_2[0x56];
  if (NAN(fVar1) || fVar1 < 1.5707964 == (fVar1 == 1.5707964)) {
    fVar1 = -(fVar1 - 1.5707964) - 0.01;
    if (fStack_268 <= fVar1) {
      fVar1 = fStack_268;
    }
    param_2[0x56] = (int)fVar1;
  }
  else {
    fVar1 = (1.5707964 - fVar1) + 0.01;
    if (fVar1 < fStack_264) {
      fVar1 = fStack_264;
    }
    param_2[0x57] = (int)fVar1;
  }
  uVar5 = (uint)*(byte *)((int)param_2 + 0x113);
  fVar1 = (float)param_2[uVar5 * 4 + 9];
  fVar2 = (float)param_2[uVar5 * 4 + 10];
  fVar3 = (float)param_2[uVar5 * 4 + 8];
  fStack_230 = param_3[8] * fVar2 + param_3[4] * fVar1 + fVar3 * *param_3;
  fStack_22c = param_3[9] * fVar2 + param_3[5] * fVar1 + param_3[1] * fVar3;
  fStack_228 = fVar2 * param_3[10] + fVar1 * param_3[6] + param_3[2] * fVar3;
  fStack_224 = fVar2 * param_3[0xb] + param_3[7] * fVar1 + param_3[3] * fVar3;
  fVar1 = (float)param_2[uVar5 * 4 + 0x19];
  fVar2 = (float)param_2[uVar5 * 4 + 0x1a];
  fVar3 = (float)param_2[uVar5 * 4 + 0x18];
  fStack_260 = param_4[8] * fVar2 + param_4[4] * fVar1 + fVar3 * *param_4;
  fStack_25c = param_4[9] * fVar2 + param_4[5] * fVar1 + param_4[1] * fVar3;
  fStack_258 = fVar2 * param_4[10] + fVar1 * param_4[6] + param_4[2] * fVar3;
  uVar5 = (uint)*(byte *)(param_2 + 0x45);
  fStack_254 = fVar2 * param_4[0xb] + param_4[7] * fVar1 + param_4[3] * fVar3;
  fVar1 = (float)param_2[uVar5 * 4 + 9];
  fVar2 = (float)param_2[uVar5 * 4 + 10];
  fVar3 = (float)param_2[uVar5 * 4 + 8];
  fStack_250 = param_3[8] * fVar2 + param_3[4] * fVar1 + fVar3 * *param_3;
  fStack_24c = param_3[9] * fVar2 + param_3[5] * fVar1 + param_3[1] * fVar3;
  fStack_248 = fVar2 * param_3[10] + fVar1 * param_3[6] + param_3[2] * fVar3;
  fStack_244 = fVar2 * param_3[0xb] + param_3[7] * fVar1 + param_3[3] * fVar3;
  fVar1 = (float)param_2[uVar5 * 4 + 0x19];
  fVar2 = (float)param_2[uVar5 * 4 + 0x1a];
  fVar3 = (float)param_2[uVar5 * 4 + 0x18];
  fStack_240 = param_4[8] * fVar2 + param_4[4] * fVar1 + fVar3 * *param_4;
  fStack_23c = param_4[9] * fVar2 + param_4[5] * fVar1 + param_4[1] * fVar3;
  fStack_238 = fVar2 * param_4[10] + fVar1 * param_4[6] + param_4[2] * fVar3;
  fStack_234 = fVar2 * param_4[0xb] + param_4[7] * fVar1 + param_4[3] * fVar3;
  FUN_00eeced0(&fStack_230,&fStack_260,&fStack_250,&fStack_240,&fStack_220,&fStack_26c);
  if (fStack_26c < 0.0) {
    fVar1 = fStack_26c - 0.01;
    if ((float)param_2[0x46] <= fStack_26c - 0.01) {
      fVar1 = (float)param_2[0x46];
    }
    param_2[0x46] = (int)fVar1;
    *param_1 = 0;
    return;
  }
  fVar1 = fStack_26c + 0.01;
  if (fStack_26c + 0.01 < (float)param_2[0x47]) {
    fVar1 = (float)param_2[0x47];
  }
  param_2[0x47] = (int)fVar1;
  *param_1 = 0;
  return;
}

