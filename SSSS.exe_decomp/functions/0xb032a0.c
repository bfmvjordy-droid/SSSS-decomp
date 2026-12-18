// rea decompile_all
// name: FUN_00b032a0
// address: 0xb032a0
// body: available
// range: 0xb032a0-0xb034ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb03326 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb0332b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b032a0(undefined1 *param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  char *pcVar9;
  float local_230;
  float local_22c;
  int local_228;
  undefined1 local_210 [524];
  
  iVar4 = FUN_00b02c50();
  if (iVar4 == 3) {
    iVar4 = *(int *)(in_ECX + 8);
    if (*(char *)(iVar4 + 0x1a6) == '\0') {
      FUN_009b79a0(local_210,0x200);
      uVar8 = *(undefined4 *)(iVar4 + 0x1a0);
      pcVar9 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
      FUN_009b7f80("No index available (");
      FUN_009b8090(uVar8);
      FUN_009b7f80(pcVar9);
      iVar4 = FUN_009b7920(0x79f9d886,local_210,
                           "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                           ,0x166);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar4 = *(int *)(*(int *)(in_ECX + 8) + 0x4c);
    local_22c = DAT_01b05820;
    iVar6 = 0;
    local_230 = DAT_01b057d0;
    local_228 = -1;
    if (0 < iVar4) {
      pfVar5 = (float *)(*(int *)(*(int *)(in_ECX + 8) + 0x48) + 4);
      do {
        fVar2 = pfVar5[1] * param_2[2] + pfVar5[-1] * *param_2 + param_2[1] * *pfVar5 + pfVar5[2];
        fVar3 = pfVar5[1] * param_3[2] + *pfVar5 * param_3[1] + pfVar5[-1] * *param_3;
        if (fVar3 * fVar3 <= DAT_01b057f0) {
LAB_00b034a3:
          *param_1 = 0;
          return;
        }
        fVar7 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f &
                       0x7f000000U - (int)fVar3);
        fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
        fVar7 = (2.0 - fVar7 * fVar3) * fVar7;
        fVar7 = (2.0 - fVar7 * fVar3) * fVar7 * -fVar2;
        if (fVar2 <= 0.0) {
          if ((fVar7 <= 0.0) || (local_230 <= fVar7)) {
LAB_00b03445:
          }
          else {
            local_230 = fVar7;
          }
        }
        else {
          if (0.0 <= fVar3) goto LAB_00b034a3;
          if (fVar7 <= local_22c) goto LAB_00b03445;
          local_22c = fVar7;
          local_228 = iVar6;
        }
        iVar6 = iVar6 + 1;
        pfVar5 = pfVar5 + 4;
      } while (iVar6 < iVar4);
      if ((((-1 < local_228) &&
           ((!NAN(local_22c) && !NAN(local_230)) &&
            local_22c < local_230 != (local_22c == local_230))) && (0.0 < local_22c)) &&
         (local_22c < *param_4)) {
        if (param_5 != (int *)0x0) {
          *param_5 = local_228;
        }
        *param_4 = local_22c;
        *param_1 = 1;
        return;
      }
    }
  }
  *param_1 = 0;
  return;
}

