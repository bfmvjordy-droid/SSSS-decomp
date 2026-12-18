// rea decompile_all
// name: FUN_00b08140
// address: 0xb08140
// body: available
// range: 0xb08140-0xb0839a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb081b7 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb081bc to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b08140(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int in_ECX;
  float fVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_274 [8];
  float local_26c [3];
  int local_260 [4];
  float local_250 [4];
  undefined1 local_240 [16];
  undefined1 local_230 [16];
  float local_220;
  float local_21c;
  float local_218;
  undefined1 local_210 [524];
  
  iVar5 = *(int *)(in_ECX + 8);
  if (*(char *)(iVar5 + 0x1a4) != '\0') {
    FUN_00b03960(local_250,local_260);
    local_260[0] = 0;
    local_260[1] = 1;
    local_260[2] = 2;
    pfVar6 = (float *)FUN_00b080d0(local_274,local_250);
    local_26c[0] = *pfVar6;
    puVar7 = (undefined4 *)FUN_00b080d0(local_274,local_240);
    local_26c[1] = (float)*puVar7;
    puVar7 = (undefined4 *)FUN_00b080d0(local_274,local_230);
    local_26c[2] = (float)*puVar7;
    iVar5 = 0;
    do {
      if (local_26c[iVar5] < local_26c[iVar5 + 1]) {
        fVar8 = local_26c[iVar5];
        iVar1 = local_260[iVar5 + 1];
        local_26c[iVar5] = local_26c[iVar5 + 1];
        iVar2 = local_260[iVar5];
        local_26c[iVar5 + 1] = fVar8;
        local_260[iVar5] = iVar1;
        local_260[iVar5 + 1] = iVar2;
        iVar5 = -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 2);
    iVar5 = 0;
    pfVar6 = (float *)(param_1 + 8);
    do {
      iVar1 = local_260[iVar5];
      pfVar6[-2] = local_250[iVar1 * 4];
      pfVar6[-1] = local_250[iVar1 * 4 + 1];
      fVar8 = local_250[iVar1 * 4 + 3];
      *pfVar6 = local_250[iVar1 * 4 + 2];
      pfVar6[1] = fVar8;
      fVar8 = *pfVar6 * *pfVar6 + pfVar6[-2] * pfVar6[-2] + pfVar6[-1] * pfVar6[-1];
      if (-fVar8 < 0.0) {
        if (NAN(fVar8) || fVar8 < 0.0 == (fVar8 == 0.0)) {
          fVar4 = fVar8 * 0.5;
          fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
          fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar4 * fVar8 * fVar8;
          fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar8 * fVar4;
        }
        else {
          fVar8 = 0.0;
        }
        pfVar6[-2] = pfVar6[-2] * fVar8;
        pfVar6[-1] = pfVar6[-1] * fVar8;
        *pfVar6 = *pfVar6 * fVar8;
        pfVar6[1] = fVar8 * pfVar6[1];
      }
      iVar5 = iVar5 + 1;
      pfVar6[1] = -(*pfVar6 * local_218 + pfVar6[-1] * local_21c + local_220 * pfVar6[-2]);
      pfVar6 = pfVar6 + 4;
    } while (iVar5 < 3);
    return;
  }
  FUN_009b79a0(local_210,0x200);
  uVar9 = *(undefined4 *)(iVar5 + 0x1a0);
  pcVar10 = ") hkgpConvexHull::buildMassProperties need to be called before this operation.";
  FUN_009b7f80("No mass properties available (");
  FUN_009b8090(uVar9);
  FUN_009b7f80(pcVar10);
  iVar5 = FUN_009b7920(0x79f9d887,local_210,
                       "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                       ,0x16e);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

