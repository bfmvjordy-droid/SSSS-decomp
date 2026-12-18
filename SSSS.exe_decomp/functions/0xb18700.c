// rea decompile_all
// name: FUN_00b18700
// address: 0xb18700
// body: available
// range: 0xb18700-0xb18d99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb189e1 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb189e6 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b18700(float *param_1,int param_2)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  undefined1 local_210 [524];
  
  if (param_2 != 0) {
    local_260 = *param_1;
    local_25c = param_1[1];
    local_258 = param_1[2];
    local_230 = *param_1;
    local_22c = param_1[1];
    local_228 = param_1[2];
    if (1 < param_2) {
      pfVar6 = param_1 + 6;
      param_2 = param_2 + -1;
      local_254 = param_1[3];
      local_224 = param_1[3];
      do {
        fVar1 = pfVar6[-2];
        if (local_230 <= pfVar6[-2]) {
          fVar1 = local_230;
        }
        fVar11 = pfVar6[-1];
        if (local_22c <= pfVar6[-1]) {
          fVar11 = local_22c;
        }
        fVar3 = *pfVar6;
        if (local_228 <= *pfVar6) {
          fVar3 = local_228;
        }
        fVar10 = pfVar6[1];
        if (local_224 <= pfVar6[1]) {
          fVar10 = local_224;
        }
        fVar9 = pfVar6[-2];
        if (pfVar6[-2] < local_260) {
          fVar9 = local_260;
        }
        fVar8 = pfVar6[-1];
        if (pfVar6[-1] < local_25c) {
          fVar8 = local_25c;
        }
        fVar4 = *pfVar6;
        if (*pfVar6 < local_258) {
          fVar4 = local_258;
        }
        fVar5 = pfVar6[1];
        if (pfVar6[1] < local_254) {
          fVar5 = local_254;
        }
        pfVar6 = pfVar6 + 4;
        param_2 = param_2 + -1;
        local_260 = fVar9;
        local_25c = fVar8;
        local_258 = fVar4;
        local_254 = fVar5;
        local_230 = fVar1;
        local_22c = fVar11;
        local_228 = fVar3;
        local_224 = fVar10;
      } while (param_2 != 0);
    }
    if (((local_228 < -DAT_01b057d8 || local_22c < -DAT_01b057d4) || local_230 < -DAT_01b057d0) ||
        ((DAT_01b057d4 < local_25c || DAT_01b057d0 < local_260) || DAT_01b057d8 < local_258)) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Input domain out of range");
      iVar7 = FUN_009b7920(0x405a2174,local_210,
                           "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                           ,0x23c);
      if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    fVar1 = 2e-05;
    if (2e-05 < local_260 - local_230) {
      fVar1 = local_260 - local_230;
    }
    fVar11 = 2e-05;
    if (2e-05 < local_25c - local_22c) {
      fVar11 = local_25c - local_22c;
    }
    fVar3 = 2e-05;
    if (2e-05 < local_258 - local_228) {
      fVar3 = local_258 - local_228;
    }
    fVar1 = fVar1 * _DAT_01b056e0;
    fVar11 = _DAT_01b056e0 * fVar11;
    fVar3 = _DAT_01b056e0 * fVar3;
    fVar8 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
    fVar8 = (2.0 - fVar8 * fVar1) * fVar8;
    fVar9 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                   0x7f000000U - (int)fVar11);
    fVar9 = fVar9 * (2.0 - fVar11 * fVar9);
    fVar9 = (2.0 - fVar11 * fVar9) * fVar9;
    fVar10 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                    0x7f000000U - (int)fVar3);
    fVar10 = fVar10 * (2.0 - fVar3 * fVar10);
    fVar10 = (2.0 - fVar3 * fVar10) * fVar10;
    *(float *)(in_ECX + 0xe0) = fVar1 + local_230;
    *(float *)(in_ECX + 0xe4) = fVar11 + local_22c;
    *(float *)(in_ECX + 0xe8) = fVar3 + local_228;
    *(undefined4 *)(in_ECX + 0xec) = 0;
    *(float *)(in_ECX + 0xf0) = (2.0 - fVar8 * fVar1) * fVar8;
    *(float *)(in_ECX + 0xf4) = fVar9 * (2.0 - fVar11 * fVar9);
    *(float *)(in_ECX + 0xf8) = fVar10 * (2.0 - fVar3 * fVar10);
    *(undefined4 *)(in_ECX + 0xfc) = 0;
    *(float *)(in_ECX + 0xf0) = *(float *)(in_ECX + 0xf0) * 8191.0;
    *(float *)(in_ECX + 0xf4) = *(float *)(in_ECX + 0xf4) * 8191.0;
    *(float *)(in_ECX + 0xf8) = *(float *)(in_ECX + 0xf8) * 8191.0;
    *(float *)(in_ECX + 0xfc) = *(float *)(in_ECX + 0xfc) * 8191.0;
    fVar1 = *(float *)(in_ECX + 0xf0);
    fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    *(float *)(in_ECX + 0x100) = fVar11 * (2.0 - fVar11 * fVar1);
    fVar1 = *(float *)(in_ECX + 0xf4);
    fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    *(float *)(in_ECX + 0x104) = fVar11 * (2.0 - fVar11 * fVar1);
    fVar1 = *(float *)(in_ECX + 0xf8);
    fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    *(float *)(in_ECX + 0x108) = fVar11 * (2.0 - fVar11 * fVar1);
    fVar1 = *(float *)(in_ECX + 0xfc);
    fVar11 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                    0x7f000000U - (int)fVar1);
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    fVar11 = (2.0 - fVar11 * fVar1) * fVar11;
    *(float *)(in_ECX + 0x10c) = (2.0 - fVar11 * fVar1) * fVar11;
    *(undefined4 *)(in_ECX + 0x10c) = DAT_01b055f0;
  }
  return;
}

