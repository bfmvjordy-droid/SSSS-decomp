// rea decompile_all
// name: FUN_00b2ab30
// address: 0xb2ab30
// body: available
// range: 0xb2ab30-0xb2b34a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2abb2 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb2abba to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00b2ab30(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  char *pcVar13;
  int local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  int local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218 [2];
  undefined1 local_210 [524];
  
  fVar10 = DAT_01b057d0;
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar12 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar13 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar12);
    FUN_009b7f80(pcVar13);
    iVar6 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar2 = (code *)swi(3);
    pfVar7 = (float *)(*pcVar2)();
    return pfVar7;
  }
  local_260 = 0.0;
  local_25c = 0.0;
  local_258 = 0.0;
  local_254 = 0.0;
  local_250 = 0.0;
  local_24c = 0.0;
  local_248 = 0.0;
  local_244 = 0.0;
  local_268 = DAT_01b057d0;
  local_264 = DAT_01b057d0;
  local_230 = DAT_01b057d0;
  *param_1 = DAT_01b057d0;
  local_22c = fVar10;
  local_270 = _DAT_01b056e0;
  if (*(int *)(in_ECX + 0x198) == 3) {
    FUN_00b24e80(*(undefined4 *)(in_ECX + 0x30),0);
    if (((uint)&local_240 & -(uint)(local_240 != 0.0)) != 0) {
      fVar10 = local_244;
      do {
        iVar6 = *(int *)((*(uint *)((int)local_240 + 0x14 + local_23c * 4) & 0xfffffffc) + 0x38);
        if (*(int *)((int)local_240 + 0x38) != iVar6) {
          iVar1 = *(int *)(in_ECX + 0x48);
          iVar8 = *(int *)((int)local_240 + 0x38) * 0x10;
          pfVar7 = (float *)(iVar8 + iVar1);
          pfVar9 = (float *)(iVar6 * 0x10 + iVar1);
          if ((pfVar9[2] * param_2[2] + pfVar9[1] * param_2[1] + *param_2 * *pfVar9) *
              (param_2[2] * pfVar7[2] +
              pfVar7[1] * param_2[1] + *(float *)(iVar8 + iVar1) * *param_2) <= 0.0) {
            fVar5 = pfVar9[2] * pfVar7[1] - pfVar9[1] * pfVar7[2];
            fVar4 = *pfVar9 * pfVar7[2] - *pfVar7 * pfVar9[2];
            fVar11 = *pfVar7 * pfVar9[1] - pfVar7[1] * *pfVar9;
            local_284 = 0.0;
            fVar3 = fVar11 * param_2[1] - param_2[2] * fVar4;
            fVar11 = param_2[2] * fVar5 - fVar11 * *param_2;
            local_278 = fVar4 * *param_2 - fVar5 * param_2[1];
            local_274 = 0.0;
            fVar4 = local_278 * local_278 + fVar11 * fVar11 + fVar3 * fVar3;
            if (-fVar4 < 0.0) {
              if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                fVar5 = fVar4 * 0.5;
                local_26c = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                   (int)fVar4 + 0x7f800000 >> 0x1f);
                fVar4 = local_26c * 1.5 - local_26c * fVar5 * local_26c * local_26c;
                fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
                local_274 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
              }
              else {
                local_274 = 0.0;
              }
              local_280 = fVar3 * local_274;
              local_27c = fVar11 * local_274;
              local_278 = local_278 * local_274;
              local_274 = local_274 * 0.0;
              fVar11 = param_2[2] * local_27c - local_278 * param_2[1];
              fVar3 = local_278 * *param_2 - param_2[2] * local_280;
              local_288 = local_280 * param_2[1] - local_27c * *param_2;
              local_284 = 0.0;
              fVar4 = local_288 * local_288 + fVar3 * fVar3 + fVar11 * fVar11;
              if (-fVar4 < 0.0) {
                if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
                  fVar5 = fVar4 * 0.5;
                  local_224 = (float)(0x5f375a86U - ((int)fVar4 >> 1) &
                                     (int)fVar4 + 0x7f800000 >> 0x1f);
                  fVar4 = local_224 * 1.5 - local_224 * fVar5 * local_224 * local_224;
                  fVar4 = fVar4 * 1.5 - fVar4 * fVar5 * fVar4 * fVar4;
                  local_284 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar5;
                }
                else {
                  local_284 = 0.0;
                }
                local_290 = local_284 * fVar11;
                local_28c = fVar3 * local_284;
                local_288 = local_288 * local_284;
                local_284 = local_284 * 0.0;
                FUN_00b20220(&local_228,&local_280,&local_238,&local_234);
                FUN_00b20220(&local_220,&local_290,&local_21c,local_218);
                if (local_228 * local_220 < *param_1) {
                  *param_1 = local_228 * local_220;
                  local_230 = local_228;
                  local_260 = local_280;
                  local_22c = local_220;
                  local_25c = local_27c;
                  local_258 = local_278;
                  local_268 = (local_234 + local_238) * local_270;
                  local_254 = local_274;
                  local_250 = local_290;
                  local_24c = local_28c;
                  local_248 = local_288;
                  local_264 = (local_218[0] + local_21c) * local_270;
                  fVar10 = local_284;
                }
              }
            }
          }
        }
        FUN_00b225b0();
      } while (((uint)&local_240 & -(uint)(local_240 != 0.0)) != 0);
      local_244 = fVar10;
      fVar10 = local_268;
      fVar4 = local_270;
      goto LAB_00b2b248;
    }
    fVar10 = local_268;
    fVar4 = local_270;
  }
  else {
    fVar4 = _DAT_01b056e0;
    if ((*(int *)(in_ECX + 0x198) == 2) && (local_294 = 0, 0 < *(int *)(in_ECX + 0x4c))) {
      local_26c = 0.0;
      fVar11 = 0.0;
      do {
        local_284 = 0.0;
        pfVar7 = (float *)(*(int *)(in_ECX + 0x48) + (int)local_26c);
        local_280 = *pfVar7;
        local_27c = pfVar7[1];
        local_278 = pfVar7[2];
        local_274 = pfVar7[3];
        local_290 = local_278 * param_2[1] - param_2[2] * local_27c;
        local_28c = param_2[2] * local_280 - local_278 * *param_2;
        local_288 = local_27c * *param_2 - local_280 * param_2[1];
        fVar3 = local_288 * local_288 + local_290 * local_290 + local_28c * local_28c;
        if (-fVar3 < 0.0) {
          if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
            fVar4 = fVar3 * 0.5;
            local_228 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
            fVar10 = local_228 * 1.5 - local_228 * fVar4 * local_228 * local_228;
            fVar10 = fVar10 * 1.5 - fVar10 * fVar4 * fVar10 * fVar10;
            local_284 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar4;
            local_220 = fVar3;
          }
          else {
          }
          local_290 = local_290 * local_284;
          local_28c = local_28c * local_284;
          local_288 = local_288 * local_284;
          local_284 = local_284 * 0.0;
          FUN_00b20220(&local_224,&local_280,&local_21c,local_218);
          FUN_00b20220(&local_240,&local_290,&local_238,&local_234);
          fVar4 = local_270;
          if (*param_1 <= local_224 * local_240) {
            fVar10 = local_268;
          }
          else {
            *param_1 = local_224 * local_240;
            local_230 = local_224;
            local_260 = local_280;
            local_22c = local_240;
            local_25c = local_27c;
            local_258 = local_278;
            local_268 = (local_218[0] + local_21c) * local_270;
            local_254 = local_274;
            local_250 = local_290;
            local_24c = local_28c;
            local_248 = local_288;
            local_264 = (local_234 + local_238) * local_270;
            fVar11 = local_284;
            fVar10 = local_268;
          }
        }
        local_26c = (float)((int)local_26c + 0x10);
        local_294 = local_294 + 1;
      } while (local_294 < *(int *)(in_ECX + 0x4c));
      local_244 = fVar11;
      goto LAB_00b2b248;
    }
  }
LAB_00b2b248:
  param_4[0xc] = local_260 * fVar10;
  param_4[0xd] = local_25c * fVar10;
  param_4[0xe] = local_258 * fVar10;
  param_4[0xf] = fVar10 * local_254;
  param_4[0xc] = local_250 * local_264 + param_4[0xc];
  param_4[0xd] = local_24c * local_264 + param_4[0xd];
  param_4[0xe] = local_248 * local_264 + param_4[0xe];
  param_4[0xf] = local_264 * local_244 + param_4[0xf];
  fVar10 = param_2[3];
  param_4[0xc] = param_4[0xc] - fVar10 * *param_2;
  param_4[0xd] = param_4[0xd] - param_2[1] * fVar10;
  param_4[0xe] = param_4[0xe] - param_2[2] * fVar10;
  param_4[0xf] = param_4[0xf] - fVar10 * param_2[3];
  *param_4 = local_260;
  param_4[1] = local_25c;
  param_4[2] = local_258;
  param_4[4] = local_250;
  param_4[3] = local_254;
  param_4[5] = local_24c;
  param_4[6] = local_248;
  param_4[7] = local_244;
  param_4[8] = *param_2;
  param_4[9] = param_2[1];
  param_4[10] = param_2[2];
  param_4[0xb] = param_2[3];
  fVar10 = DAT_01b055e0;
  *param_3 = fVar4 * local_230;
  param_3[1] = local_22c * fVar4;
  param_3[2] = fVar10 * fVar4;
  param_3[3] = fVar10 * fVar4;
  return param_1;
}

