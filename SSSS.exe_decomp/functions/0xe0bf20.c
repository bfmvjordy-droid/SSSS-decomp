// rea decompile_all
// name: FUN_00e0bf20
// address: 0xe0bf20
// body: available
// range: 0xe0bf20-0xe0c145 inclusive
// range: 0xe0c1c1-0xe0c20c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe0c141 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe0c208 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e0bf20(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  LPVOID pvVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *unaff_ESI;
  int iVar14;
  int iVar15;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  int iStack_42c;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [512];
  undefined1 auStack_218 [532];
  
  pvVar8 = TlsGetValue(DAT_022a13a8);
  iVar9 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x60);
  iVar14 = 0;
  if (iVar9 != 0) {
    FUN_00c6eeb0();
  }
  pvVar8 = TlsGetValue(DAT_022a13a8);
  iVar9 = (**(code **)(**(int **)((int)pvVar8 + 0x2c) + 4))(0x4c);
  if (iVar9 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_00c701e0(unaff_ESI);
  }
  iVar15 = *(int *)*param_1;
  iVar10 = *(int *)(iVar15 + 0x14);
  if ((1 < param_1[1]) &&
     ((iVar2 = ((int *)*param_1)[1], iVar10 == *(int *)(iVar2 + 0x14) ||
      (iVar10 == *(int *)(iVar2 + 0x18))))) {
    iVar10 = *(int *)(iVar15 + 0x18);
  }
  FUN_00c70160(iVar10);
  if (0 < param_1[1]) {
    do {
      piVar11 = (int *)FUN_00ee8d50(auStack_428,
                                    *(undefined4 *)(*(int *)(*param_1 + iVar14 * 4) + 0xc),
                                    &uStack_448,&uStack_458);
      uVar7 = uStack_43c;
      uVar6 = uStack_440;
      uVar5 = uStack_444;
      uVar4 = uStack_448;
      if (*piVar11 == 1) {
        FUN_009b79a0(auStack_418,0x200);
        FUN_009b7f80("Not supported types of constraints used to build a chain!");
        FUN_009b78c0(0xabbad88d,auStack_418,"Constraint\\Chain\\hkpConstraintChainUtil.cpp",0x10d);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      piVar11 = (int *)(*param_1 + iVar14 * 4);
      piVar1 = (int *)(*(int *)(iVar9 + 0x38) + -4 + *(int *)(iVar9 + 0x3c) * 4);
      if (*(int *)(*piVar11 + 0x14) != *piVar1) {
        uStack_448 = uStack_458;
        uStack_444 = uStack_454;
        uStack_440 = uStack_450;
        uStack_43c = uStack_44c;
        uStack_458 = uVar4;
        uStack_454 = uVar5;
        uStack_450 = uVar6;
        uStack_44c = uVar7;
        if (*(int *)(*piVar11 + 0x18) != *piVar1) {
          FUN_009b79a0(auStack_218,0x200);
          FUN_009b7f80(
                      "Constraints are not ordered properly ! Two consecutive constraint share no common hkpEntity."
                      );
          FUN_009b78c0(0xabbad88d,auStack_218,"Constraint\\Chain\\hkpConstraintChainUtil.cpp",0x118)
          ;
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
      }
      FUN_00c6edd0(&uStack_448,&uStack_458,0xffffffff);
      iStack_42c = *(int *)(*param_1 + iVar14 * 4);
      iVar15 = *(int *)(iStack_42c + 0x14);
      if (iVar15 == *(int *)(*(int *)(iVar9 + 0x38) + -4 + *(int *)(iVar9 + 0x3c) * 4)) {
        iVar15 = *(int *)(iStack_42c + 0x18);
      }
      FUN_00c70160(iVar15);
      iVar14 = iVar14 + 1;
    } while (iVar14 < param_1[1]);
  }
  if (*(short *)((int)unaff_ESI + 6) != 0) {
    do {
      uVar3 = unaff_ESI[1];
      uVar13 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
      LOCK();
      uVar12 = unaff_ESI[1];
      if (uVar3 == uVar12) {
        unaff_ESI[1] = uVar13;
        uVar12 = uVar3;
      }
      else {
      }
      UNLOCK();
    } while (uVar12 != uVar3);
    if ((uVar13 & 0xffff) == 0) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
  }
  return iVar9;
}

