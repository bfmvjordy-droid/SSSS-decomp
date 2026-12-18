// rea decompile_all
// name: FUN_00a44b50
// address: 0xa44b50
// body: available
// range: 0xa44b50-0xa44b88 inclusive
// range: 0xa44b90-0xa44f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa44e54 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa44e59 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa44ec3 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa44ec8 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa44f26 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa44f2e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00a44d72) */
/* WARNING: Removing unreachable block (ram,0x00a44daa) */

void FUN_00a44b50(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint local_280;
  int local_274;
  int local_260 [20];
  undefined1 local_210 [524];
  
  local_280 = 0;
  local_260[0] = 1;
  local_260[1] = 2;
  local_260[2] = 3;
  local_260[3] = 4;
  do {
    fVar9 = 0.0;
    uVar11 = local_280 & 0xf;
    if ((local_280 & 1) == 0) {
      fVar6 = fVar9;
    }
    else {
      fVar6 = DAT_01b058a0;
    }
    if ((local_280 & 2) == 0) {
      fVar8 = fVar9;
    }
    else {
      fVar8 = DAT_01b058a4;
    }
    if ((local_280 & 4) == 0) {
      fVar10 = fVar9;
    }
    else {
      fVar10 = DAT_01b058a8;
    }
    if ((local_280 & 8) != 0) {
      fVar9 = DAT_01b058ac;
    }
    bVar1 = fVar6 < fVar8;
    bVar2 = fVar6 < fVar8;
    bVar3 = fVar10 < fVar9;
    bVar4 = fVar10 < fVar9;
    if (bVar1) {
      fVar7 = fVar6;
      fVar6 = fVar8;
    }
    else {
      fVar7 = fVar8;
    }
    if (bVar3) {
      fVar8 = fVar10;
      fVar10 = fVar9;
    }
    else {
      fVar8 = fVar9;
    }
    local_260[5] = bVar1 + 1;
    local_260[7] = 2 - (uint)bVar2;
    iVar14 = bVar3 + 3;
    iVar12 = 4 - (uint)bVar4;
    bVar1 = fVar8 <= fVar7;
    bVar2 = fVar10 <= fVar6;
    bVar3 = fVar8 <= fVar7;
    if (!bVar1) {
      fVar7 = fVar8;
    }
    if (bVar2) {
      local_274 = local_260[5];
    }
    else {
      local_274 = iVar14;
      fVar10 = fVar6;
    }
    iVar15 = iVar12;
    if (bVar1) {
      iVar15 = local_260[7];
    }
    if (bVar2) {
      local_260[5] = iVar14;
    }
    if (bVar3) {
      local_260[7] = iVar12;
    }
    local_260[6] = iVar15;
    if (fVar10 <= fVar7) {
      local_260[6] = local_260[5];
      local_260[5] = iVar15;
    }
    local_260[4] = local_274;
    iVar12 = 0;
    for (uVar13 = uVar11; uVar13 != 0; uVar13 = (int)uVar13 >> 1) {
      if ((uVar13 & 1) != 0) {
        iVar12 = iVar12 + 1;
      }
    }
    if (*(int *)(&DAT_0186c648 + uVar11 * 4) != iVar12) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Invalid bit count");
      iVar12 = FUN_009b7920(0x516d29ff,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x486)
      ;
      if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    iVar14 = 0;
    iVar12 = 0;
    do {
      if (((*(uint *)((int)&DAT_0186c7c4 + iVar12) & uVar11) != 0) &&
         (iVar15 = iVar14 + 4, iVar14 = iVar14 + 1,
         *(int *)((int)local_260 + iVar12) != local_260[iVar15])) {
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Invalid element");
        iVar12 = FUN_009b7920(0x51ad29ff,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",
                              0x48f);
        if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      iVar12 = iVar12 + 4;
    } while (iVar12 < 0x10);
    if (iVar14 != *(int *)(&DAT_0186c648 + uVar11 * 4)) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Unmatched elements and bit count");
      iVar12 = FUN_009b7920(0x54ad29ff,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x494)
      ;
      if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    local_280 = local_280 + 1;
  } while ((int)local_280 < 0x10);
  return;
}

