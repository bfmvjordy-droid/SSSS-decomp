// rea decompile_all
// name: FUN_00b9bc80
// address: 0xb9bc80
// body: available
// range: 0xb9bc80-0xb9bd19 inclusive
// range: 0xb9bd1c-0xb9bdd9 inclusive
// range: 0xb9bddc-0xb9be92 inclusive
// range: 0xb9be95-0xb9bf1e inclusive
// range: 0xb9bf21-0xb9bf60 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb9bd10 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb9bd15 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9bdd0 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb9bdd5 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9be35 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb9be89 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb9be8e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb9bf15 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb9bf1a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.;
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b9bc80(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  int *local_260;
  uint *local_25c;
  int local_254;
  int *local_250;
  undefined1 local_210 [524];
  
  local_260 = *(int **)(in_ECX + 0x6c);
  uVar3 = (uint)&local_260 & -(uint)(local_260 != (int *)0x0);
  do {
    if (uVar3 == 0) {
      return 1;
    }
    if (((local_260[2] == local_260[3]) || (local_260[2] == local_260[4])) ||
       (local_260[3] == local_260[4])) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Invalid triangle vertices");
      iVar4 = FUN_009b7920(0x1fd03a80,local_210,
                           "GeometryProcessing\\CollisionGeometryOptimizer\\hkgpCgoInternals.cpp",
                           0x4db);
      if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
    local_25c = (uint *)(local_260 + 5);
    local_250 = (int *)(local_260[8] * 0x30 + *(int *)(in_ECX + 0xbc) + 0x10);
    local_254 = 0;
    do {
      uVar3 = *local_25c;
      piVar7 = (int *)*local_250;
      if ((uVar3 & 0xfffffffc) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(in_ECX + 0xbc) + 0x10 +
                        ((uVar3 & 3) + *(int *)((uVar3 & 0xfffffffc) + 0x20) * 0xc) * 4);
      }
      if (piVar7 == (int *)0x0) {
        if (((uVar3 & 0xfffffffc) != 0) && (iVar4 == 0)) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Null edge info");
          iVar4 = FUN_009b7920(0x6c583399,local_210,
                               "GeometryProcessing\\CollisionGeometryOptimizer\\hkgpCgoInternals.cpp"
                               ,0x4f7);
          if (iVar4 != 0) {
            pcVar2 = (code *)swi(3);
            uVar5 = (*pcVar2)();
            return uVar5;
          }
          goto LAB_00b9be8e;
        }
      }
      else {
        if (piVar7[1] + *piVar7 != local_254 + (int)local_260) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Invalid edge reference");
          iVar4 = FUN_009b7920(0x166bbc3c,local_210,
                               "GeometryProcessing\\CollisionGeometryOptimizer\\hkgpCgoInternals.cpp"
                               ,0x4ea);
          if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_009b7980();
          }
          pcVar2 = (code *)swi(3);
          uVar5 = (*pcVar2)();
          return uVar5;
        }
        if (((*local_25c & 0xfffffffc) != 0) && (iVar4 != 0)) {
          FUN_009b79a0(local_210,0x200);
          FUN_009b7f80("Non-null edge info");
          iVar4 = FUN_009b7920(0x6029180d,local_210,
                               "GeometryProcessing\\CollisionGeometryOptimizer\\hkgpCgoInternals.cpp"
                               ,0x4ef);
          if (iVar4 != 0) {
            pcVar2 = (code *)swi(3);
            uVar5 = (*pcVar2)();
            return uVar5;
          }
LAB_00b9be8e:
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
      }
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xb0) + 0xc + *(int *)(local_25c[-3] + 8) * 0x30);
      iVar4 = puVar1[1];
      iVar6 = 0;
      if (iVar4 < 1) {
LAB_00b9bed4:
        FUN_009b79a0(local_210,0x200);
        FUN_009b7f80("Cannot find triangle reference in vertex ring");
        iVar4 = FUN_009b7920(0x109ee5be,local_210,
                             "GeometryProcessing\\CollisionGeometryOptimizer\\hkgpCgoInternals.cpp",
                             0x4fe);
        if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        pcVar2 = (code *)swi(3);
        uVar5 = (*pcVar2)();
        return uVar5;
      }
      piVar7 = (int *)*puVar1;
      while ((int *)*piVar7 != local_260) {
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
        if (iVar4 <= iVar6) goto LAB_00b9bed4;
      }
      if (iVar6 == -1) goto LAB_00b9bed4;
      local_250 = local_250 + 1;
      local_25c = local_25c + 1;
      local_254 = local_254 + 1;
    } while (local_254 < 3);
    local_260 = (int *)*local_260;
    uVar3 = (uint)&local_260 & -(uint)(local_260 != (int *)0x0);
  } while( true );
}

