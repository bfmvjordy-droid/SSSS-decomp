// rea decompile_all
// name: FUN_00b18da0
// address: 0xb18da0
// body: available
// range: 0xb18da0-0xb1964f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb18e1b with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb18e20 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b18da0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined4 uVar19;
  int in_ECX;
  int iVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  int local_2c8;
  float *local_298;
  int local_294;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [524];
  
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar19 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar23 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar19);
    FUN_009b7f80(pcVar23);
    iVar18 = FUN_009b7920(0x79f9d886,local_210,
                          "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                          ,0x166);
    if (iVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar5 = (code *)swi(3);
    uVar19 = (*pcVar5)();
    return uVar19;
  }
  fVar6 = -param_5;
  local_230 = DAT_01b055f0;
  local_220 = 0.0;
  local_224 = DAT_01b055fc;
  local_21c = 0.0;
  local_218 = 0.0;
  local_22c = DAT_01b055f4;
  local_214 = 0.0;
  fVar1 = *param_1;
  local_228 = DAT_01b055f8;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar7 = *param_2 - fVar1;
  fVar8 = param_2[1] - fVar2;
  iVar18 = *(int *)(in_ECX + 0x4c);
  fVar9 = param_2[2] - fVar3;
  if (0 < iVar18) {
    pfVar4 = *(float **)(in_ECX + 0x48);
    local_2c8 = (iVar18 - 1U >> 2) + 1;
    local_294 = 2;
    local_298 = pfVar4;
    do {
      iVar20 = (local_294 + -1) % iVar18;
      iVar21 = local_294 % iVar18;
      iVar22 = (local_294 + 1) % iVar18;
      fVar15 = -(local_298[2] * fVar3 + fVar2 * local_298[1] + *local_298 * fVar1 + local_298[3]);
      fVar16 = -(pfVar4[iVar20 * 4 + 2] * fVar3 +
                pfVar4[iVar20 * 4 + 1] * fVar2 + pfVar4[iVar20 * 4] * fVar1 + pfVar4[iVar20 * 4 + 3]
                );
      fVar17 = -(pfVar4[iVar21 * 4 + 2] * fVar3 +
                pfVar4[iVar21 * 4 + 1] * fVar2 + pfVar4[iVar21 * 4] * fVar1 + pfVar4[iVar21 * 4 + 3]
                );
      fVar14 = -(pfVar4[iVar22 * 4 + 2] * fVar3 +
                pfVar4[iVar22 * 4 + 1] * fVar2 + pfVar4[iVar22 * 4] * fVar1 + pfVar4[iVar22 * 4 + 3]
                );
      fVar13 = fVar9 * local_298[2] + fVar8 * local_298[1] + *local_298 * fVar7;
      fVar12 = pfVar4[iVar20 * 4 + 2] * fVar9 +
               pfVar4[iVar20 * 4 + 1] * fVar8 + pfVar4[iVar20 * 4] * fVar7;
      fVar11 = pfVar4[iVar21 * 4 + 2] * fVar9 +
               pfVar4[iVar21 * 4 + 1] * fVar8 + pfVar4[iVar21 * 4] * fVar7;
      fVar10 = pfVar4[iVar22 * 4 + 2] * fVar9 +
               pfVar4[iVar22 * 4 + 1] * fVar8 + pfVar4[iVar22 * 4] * fVar7;
      if (fVar13 == 0.0) {
        if (0.0 <= fVar15) {
          fVar15 = 3.40282e+38;
        }
        else {
          fVar15 = -3.40282e+38;
        }
      }
      else {
        fVar15 = fVar15 / fVar13;
      }
      if (fVar12 == 0.0) {
        if (0.0 <= fVar16) {
          fVar16 = 3.40282e+38;
        }
        else {
          fVar16 = -3.40282e+38;
        }
      }
      else {
        fVar16 = fVar16 / fVar12;
      }
      if (fVar11 == 0.0) {
        if (0.0 <= fVar17) {
          fVar17 = 3.40282e+38;
        }
        else {
          fVar17 = -3.40282e+38;
        }
      }
      else {
        fVar17 = fVar17 / fVar11;
      }
      if (fVar10 == 0.0) {
        if (0.0 <= fVar14) {
          fVar14 = 3.40282e+38;
        }
        else {
          fVar14 = -3.40282e+38;
        }
      }
      else {
        fVar14 = fVar14 / fVar10;
      }
      if (local_220 < fVar15 && fVar13 < fVar6) {
        local_220 = fVar15;
      }
      if (local_21c < fVar16 && fVar12 < fVar6) {
        local_21c = fVar16;
      }
      if (local_218 < fVar17 && fVar11 < fVar6) {
        local_218 = fVar17;
      }
      if (local_214 < fVar14 && fVar10 < fVar6) {
        local_214 = fVar14;
      }
      if (fVar15 < local_230 && param_5 < fVar13) {
        local_230 = fVar15;
      }
      if (fVar16 < local_22c && param_5 < fVar12) {
        local_22c = fVar16;
      }
      if (fVar17 < local_228 && param_5 < fVar11) {
        local_228 = fVar17;
      }
      if (!(local_224 <= fVar14 || fVar10 <= param_5)) {
        local_224 = fVar14;
      }
      local_298 = local_298 + 0x10;
      local_294 = local_294 + 4;
      local_2c8 = local_2c8 + -1;
    } while (local_2c8 != 0);
  }
  if (local_21c < local_220) {
    local_21c = local_220;
  }
  if (local_214 < local_218) {
    local_214 = local_218;
  }
  if (local_214 < local_21c) {
    local_214 = local_21c;
  }
  if (local_230 <= local_22c) {
    local_22c = local_230;
  }
  if (local_228 <= local_224) {
    local_224 = local_228;
  }
  if (local_22c <= local_224) {
    local_224 = local_22c;
  }
  *param_3 = local_214;
  *param_4 = local_224;
  if (local_224 <= local_214) {
    return 0;
  }
  return 1;
}

