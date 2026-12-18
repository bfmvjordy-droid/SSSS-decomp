// rea decompile_all
// name: FUN_00b1d5e0
// address: 0xb1d5e0
// body: available
// range: 0xb1d5e0-0xb1dc25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb1dbc8 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb1dbcd to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b1d5e0(float *param_1,char param_2,float param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  int in_ECX;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  char *pcVar20;
  uint local_25c;
  uint local_258;
  float local_250;
  float local_24c;
  float local_248;
  undefined1 local_210 [524];
  
  if (param_2 == '\0') {
    local_250 = *(float *)(in_ECX + 0xf0) * (*param_1 - *(float *)(in_ECX + 0xe0));
    local_24c = *(float *)(in_ECX + 0xf4) * (param_1[1] - *(float *)(in_ECX + 0xe4));
    local_248 = *(float *)(in_ECX + 0xf8) * (param_1[2] - *(float *)(in_ECX + 0xe8));
    bVar1 = local_250 <= 8191.0;
    bVar2 = local_24c <= 8191.0;
    bVar3 = local_248 <= 8191.0;
    bVar4 = -8192.0 <= local_250;
    bVar5 = -8192.0 <= local_24c;
    bVar6 = -8192.0 <= local_248;
    if (8191.0 <= local_250) {
      local_250 = 8191.0;
    }
    if (8191.0 <= local_24c) {
      local_24c = 8191.0;
    }
    if (8191.0 <= local_248) {
      local_248 = 8191.0;
    }
    if (local_250 < -8192.0) {
      local_250 = -8192.0;
    }
    if (local_24c < -8192.0) {
      local_24c = -8192.0;
    }
    if (local_248 < -8192.0) {
      local_248 = -8192.0;
    }
    fVar10 = _DAT_01b056e0 + local_250;
    fVar8 = _DAT_01b056e0 + local_24c;
    fVar9 = _DAT_01b056e0 + local_248;
    if (local_250 < 0.0) {
      fVar10 = local_250 - _DAT_01b056e0;
    }
    if (local_24c < 0.0) {
      fVar8 = local_24c - _DAT_01b056e0;
    }
    if (local_248 < 0.0) {
      fVar9 = local_248 - _DAT_01b056e0;
    }
    iVar13 = ((uint)fVar10 >> 0x17 & 0xff) - 0x7f;
    if (iVar13 < 0) {
      local_25c = 0;
    }
    else {
      uVar14 = (uint)fVar10 & 0x7fffff | 0x800000;
      if (iVar13 < 0x18) {
        iVar13 = (int)uVar14 >> (0x17U - (char)iVar13 & 0x1f);
      }
      else {
        iVar13 = uVar14 << ((char)((uint)fVar10 >> 0x17) + 0x6aU & 0x1f);
      }
      local_25c = (((-(uint)(((uint)fVar10 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar13 ^
                  (uint)fVar10) & 0x7fffffff ^ (uint)fVar10;
    }
    iVar13 = ((uint)fVar8 >> 0x17 & 0xff) - 0x7f;
    if (iVar13 < 0) {
      local_258 = 0;
    }
    else {
      uVar14 = (uint)fVar8 & 0x7fffff | 0x800000;
      if (iVar13 < 0x18) {
        iVar13 = (int)uVar14 >> (0x17U - (char)iVar13 & 0x1f);
      }
      else {
        iVar13 = uVar14 << ((char)((uint)fVar8 >> 0x17) + 0x6aU & 0x1f);
      }
      local_258 = (((-(uint)(((uint)fVar8 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar13 ^
                  (uint)fVar8) & 0x7fffffff ^ (uint)fVar8;
    }
    iVar13 = ((uint)fVar9 >> 0x17 & 0xff) - 0x7f;
    if (iVar13 < 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)fVar9 & 0x7fffff | 0x800000;
      if (iVar13 < 0x18) {
        iVar13 = (int)uVar14 >> (0x17U - (char)iVar13 & 0x1f);
      }
      else {
        iVar13 = uVar14 << ((char)((uint)fVar9 >> 0x17) + 0x6aU & 0x1f);
      }
      uVar14 = (((-(uint)(((uint)fVar9 & 0x80000000) != 0) & 0xfffffffe) + 1) * iVar13 ^ (uint)fVar9
               ) & 0x7fffffff ^ (uint)fVar9;
    }
    if (((bVar6 && bVar5) && bVar4) && ((bVar3 && bVar2) && bVar1)) {
      piVar16 = *(int **)(in_ECX + 0x30);
      if (piVar16 == (int *)0x0) {
        return 1;
      }
      while( true ) {
        lVar17 = __allmul(piVar16[10],piVar16[10] >> 0x1f,uVar14,(int)uVar14 >> 0x1f);
        lVar18 = __allmul(piVar16[9],piVar16[9] >> 0x1f,local_258,(int)local_258 >> 0x1f);
        lVar19 = __allmul(piVar16[8],piVar16[8] >> 0x1f,local_25c,(int)local_25c >> 0x1f);
        lVar19 = lVar17 + lVar18 + lVar19;
        uVar15 = (uint)lVar19;
        iVar13 = (int)((ulonglong)lVar19 >> 0x20) + piVar16[0xd] + (uint)CARRY4(uVar15,piVar16[0xc])
        ;
        if ((0 < iVar13) || ((-1 < iVar13 && (uVar15 + piVar16[0xc] != 0)))) break;
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) {
          return 1;
        }
      }
    }
    return 0;
  }
  if (*(char *)(in_ECX + 0x1a6) == '\0') {
    FUN_009b79a0(local_210,0x200);
    uVar11 = *(undefined4 *)(in_ECX + 0x1a0);
    pcVar20 = ") hkgpConvexHull::buildIndices need to be called before this operation.";
    FUN_009b7f80("No index available (");
    FUN_009b8090(uVar11);
    FUN_009b7f80(pcVar20);
    iVar13 = FUN_009b7920(0x79f9d886,local_210,
                          "Y:\\NightlyJobs\\20141121-01\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                          ,0x166);
    if (iVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    pcVar7 = (code *)swi(3);
    uVar11 = (*pcVar7)();
    return uVar11;
  }
  iVar13 = 0;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    pfVar12 = *(float **)(in_ECX + 0x48);
    do {
      if (param_3 < pfVar12[2] * param_1[2] + *param_1 * *pfVar12 + pfVar12[1] * param_1[1] +
                    pfVar12[3]) {
        return 0;
      }
      iVar13 = iVar13 + 1;
      pfVar12 = pfVar12 + 4;
    } while (iVar13 < *(int *)(in_ECX + 0x4c));
  }
  return 1;
}

