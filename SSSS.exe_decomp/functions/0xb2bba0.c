// rea decompile_all
// name: FUN_00b2bba0
// address: 0xb2bba0
// body: available
// range: 0xb2bba0-0xb2bd5c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2bc48 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb2bc4d to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b2bba0(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268 [2];
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_254;
  undefined1 local_250 [64];
  undefined1 local_210 [524];
  
  if (*(int *)(in_ECX + 0x198) < 3) {
    FUN_00b2ab30(&local_27c,in_ECX + 0xd0,param_1,param_2);
    return;
  }
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar5 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar6 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar5);
    FUN_009b7f80(pcVar6);
    iVar3 = FUN_009b7920(0x79f9d886,local_210,
                         "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                         ,0x166);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = 0;
  local_274 = DAT_01b057d0;
  local_278 = DAT_01b057d0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    iVar4 = 0;
    do {
      FUN_00b20220(&local_270,*(int *)(in_ECX + 0x48) + iVar4,&local_26c,local_268);
      if (local_270 < local_274) {
        FUN_00b2ab30(&local_27c,*(int *)(in_ECX + 0x48) + iVar4,&local_260,local_250);
        fVar2 = (local_268[0] - local_26c) * local_27c;
        if (fVar2 < local_278) {
          local_274 = local_270;
          *param_1 = local_260;
          param_1[1] = local_25c;
          param_1[3] = local_254;
          param_1[2] = local_270;
          local_278 = fVar2;
          FUN_0060c600(local_250);
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < *(int *)(in_ECX + 0x4c));
  }
  fVar2 = (float)param_1[2] * _DAT_01b056e0;
  param_1[2] = fVar2;
  fVar2 = -fVar2;
  *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x20) * fVar2 + *(float *)(param_2 + 0x30);
  *(float *)(param_2 + 0x34) = *(float *)(param_2 + 0x24) * fVar2 + *(float *)(param_2 + 0x34);
  *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x28) * fVar2 + *(float *)(param_2 + 0x38);
  *(float *)(param_2 + 0x3c) = fVar2 * *(float *)(param_2 + 0x2c) + *(float *)(param_2 + 0x3c);
  return;
}

