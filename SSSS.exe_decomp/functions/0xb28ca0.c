// rea decompile_all
// name: FUN_00b28ca0
// address: 0xb28ca0
// body: available
// range: 0xb28ca0-0xb28d3a inclusive
// range: 0xb28d3f-0xb2915d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb28d36 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_00b28ca0(undefined1 *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  int in_ECX;
  float fVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_238;
  float local_230;
  float local_220;
  undefined1 local_210 [524];
  
  if (*(int *)(in_ECX + 0x198) == 3) {
    local_280 = 0.0;
    local_27c = 0.0;
    local_278 = -0.0;
    FUN_009ca030(&PTR_vftable_01b05524,*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(in_ECX + 0x4c)
                );
    if ((int)local_27c < 4) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80(
                  "hkgpConvexHull::ensureContainment requires at least 4 planes to work, make sure to call buildIndices."
                  );
      FUN_009b78c0(0x2d09166c,local_210,
                   "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                   ,0x5d8);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    local_288 = 0.0;
    if (0 < (int)local_27c) {
      iVar15 = 0;
      do {
        local_270 = *(float *)(iVar15 + (int)local_280);
        local_284 = 0.0;
        local_26c = *(float *)(iVar15 + 4 + (int)local_280);
        local_268 = *(float *)(iVar15 + 8 + (int)local_280);
        local_264 = *(float *)(iVar15 + 0xc + (int)local_280);
        iVar12 = 0;
        if (0 < param_2[1]) {
          iVar14 = 0;
          do {
            iVar3 = *param_2;
            local_254 = *(float *)(iVar3 + 8 + iVar14) * local_268 +
                        *(float *)(iVar3 + iVar14) * local_270 +
                        *(float *)(iVar3 + 4 + iVar14) * local_26c + local_264;
            fVar7 = local_254;
            if (local_254 < local_284) {
              fVar7 = local_284;
            }
            iVar12 = iVar12 + 1;
            iVar14 = iVar14 + 0x10;
            local_284 = fVar7;
          } while (iVar12 < param_2[1]);
        }
        local_288 = (float)((int)local_288 + 1);
        *(float *)(iVar15 + 0xc + (int)local_280) =
             *(float *)(iVar15 + 0xc + (int)local_280) - local_284;
        iVar15 = iVar15 + 0x10;
      } while ((int)local_288 < (int)local_27c);
    }
    cVar1 = *(char *)(in_ECX + 0x1a4);
    cVar2 = *(char *)(in_ECX + 0x1a6);
    FUN_00b06720(local_280,local_27c,in_ECX);
    if (cVar2 != '\0') {
      FUN_00b24f00();
    }
    if (cVar1 != '\0') {
      FUN_00b266a0(&local_258);
    }
    *param_1 = 1;
    local_27c = 0.0;
    if (-1 < (int)local_278) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_280,(int)local_278 << 4);
    }
    return param_1;
  }
  cVar1 = *(char *)(in_ECX + 0x1a4);
  local_254 = DAT_01b057f0;
  cVar2 = *(char *)(in_ECX + 0x1a6);
  iVar15 = 0;
  bVar10 = false;
  if (0 < param_2[1] * 2) {
    do {
      local_270 = 0.0;
      local_26c = 0.0;
      local_268 = 0.0;
      local_264 = 0.0;
      FUN_00b1dc30(&local_284,param_2,&local_270);
      if (ABS(local_284) <= 1e-05) {
LAB_00b29120:
        if (!bVar10) goto LAB_00b2914f;
        break;
      }
      puVar4 = *(undefined4 **)(in_ECX + 0x20);
      local_288 = (float)puVar4[6] * -local_268 +
                  (float)puVar4[5] * -local_26c + (float)puVar4[4] * -local_270;
      puVar13 = puVar4;
      for (puVar5 = (undefined4 *)*puVar4; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)*puVar5) {
        fVar7 = (float)puVar5[6] * -local_268 +
                (float)puVar5[5] * -local_26c + (float)puVar5[4] * -local_270;
        if (local_288 < fVar7) {
          puVar13 = puVar5;
          local_288 = fVar7;
        }
      }
      local_280 = (float)puVar13[4];
      local_27c = (float)puVar13[5];
      local_278 = (float)puVar13[6];
      local_274 = puVar13[7];
      fVar9 = local_278 * local_268 + local_27c * local_26c + local_280 * local_270 + local_264;
      local_250 = local_280 - fVar9 * local_270;
      local_24c = local_27c - local_26c * fVar9;
      local_248 = local_278 - local_268 * fVar9;
      fVar8 = fVar9 - local_284;
      local_238 = local_278 - fVar8 * local_268;
      fVar9 = local_264 - fVar9;
      fVar7 = local_248 * local_268 + local_24c * local_26c + local_250 * local_270 + fVar9;
      if (fVar7 <= local_254) goto LAB_00b29120;
      fVar11 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                      0x7f000000U - (int)fVar7);
      fVar11 = (2.0 - fVar11 * fVar7) * fVar11;
      fVar11 = (2.0 - fVar11 * fVar7) * fVar11;
      local_258 = fVar11 * (2.0 - fVar11 * fVar7) *
                  (local_238 * local_268 +
                   (local_27c - local_26c * fVar8) * local_26c +
                   (local_280 - fVar8 * local_270) * local_270 + fVar9);
      uVar6 = (uint)&local_25c & -(uint)(puVar4 != (undefined4 *)0x0);
      while (uVar6 != 0) {
        fVar8 = local_268 * (float)puVar4[6] +
                (float)puVar4[5] * local_26c + local_270 * (float)puVar4[4] + fVar9;
        local_220 = (float)puVar4[4] - fVar8 * local_270;
        fVar11 = local_258 * fVar8;
        local_230 = fVar11 * local_270 + local_220;
        puVar4[4] = local_230;
        puVar4[5] = local_26c * fVar11 + ((float)puVar4[5] - local_26c * fVar8);
        puVar4[6] = local_268 * fVar11 + ((float)puVar4[6] - local_268 * fVar8);
        puVar4[7] = puVar4[7];
        puVar4 = (undefined4 *)*puVar4;
        uVar6 = (uint)&local_25c & -(uint)(puVar4 != (undefined4 *)0x0);
      }
      iVar15 = iVar15 + 1;
      bVar10 = true;
      local_25c = fVar7;
    } while (iVar15 < param_2[1] * 2);
    FUN_00b1fcf0();
    if (cVar2 != '\0') {
      FUN_00b24f00();
    }
    if (cVar1 != '\0') {
      FUN_00b266a0(&local_258);
    }
  }
LAB_00b2914f:
  *param_1 = 1;
  return param_1;
}

