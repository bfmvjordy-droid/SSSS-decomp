// rea decompile_all
// name: FUN_00b03a30
// address: 0xb03a30
// body: available
// range: 0xb03a30-0xb03b45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb03aa7 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb03aac to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b03a30(float *param_1)

{
  float fVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 uVar5;
  char *pcVar6;
  float local_260;
  float local_25c;
  float local_258;
  float local_250 [16];
  undefined1 local_210 [524];
  
  iVar3 = *(int *)(in_ECX + 8);
  if (*(char *)(iVar3 + 0x1a4) != '\0') {
    FUN_00b03960(local_250,&local_260);
    local_260 = ABS(local_260);
    local_25c = ABS(local_25c);
    if (local_260 <= local_25c) {
      fVar1 = local_260;
    }
    else {
      fVar1 = local_25c;
    }
    uVar4 = 2;
    if (fVar1 <= ABS(local_258)) {
      uVar4 = (uint)(local_25c < local_260);
    }
    *param_1 = local_250[uVar4 * 4];
    param_1[1] = local_250[uVar4 * 4 + 1];
    fVar1 = local_250[uVar4 * 4 + 3];
    param_1[2] = local_250[uVar4 * 4 + 2];
    param_1[3] = fVar1;
    param_1[3] = -(param_1[2] * local_250[0xe] +
                  param_1[1] * local_250[0xd] + *param_1 * local_250[0xc]);
    return;
  }
  FUN_009b79a0(local_210,0x200);
  uVar5 = *(undefined4 *)(iVar3 + 0x1a0);
  pcVar6 = ") hkgpConvexHull::buildMassProperties need to be called before this operation.";
  FUN_009b7f80("No mass properties available (");
  FUN_009b8090(uVar5);
  FUN_009b7f80(pcVar6);
  iVar3 = FUN_009b7920(0x79f9d887,local_210,
                       "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                       ,0x16e);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

