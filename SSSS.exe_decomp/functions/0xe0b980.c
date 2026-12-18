// rea decompile_all
// name: FUN_00e0b980
// address: 0xe0b980
// body: available
// range: 0xe0b980-0xe0bdca inclusive
// range: 0xe0be46-0xe0be91 inclusive
// range: 0xe0beab-0xe0bef6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe0bdc6 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe0be8d to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe0bef2 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e0b980(int *param_1,char param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  LPVOID pvVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int *unaff_ESI;
  int iVar16;
  undefined4 uVar17;
  int *piStack_6b4;
  int *piStack_6b0;
  int *piStack_6ac;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  int iStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  float fStack_678;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  float fStack_648;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  float fStack_634;
  float fStack_630;
  float fStack_62c;
  undefined1 auStack_620 [4];
  undefined1 auStack_61c [4];
  undefined1 auStack_618 [512];
  undefined1 auStack_418 [512];
  undefined1 auStack_218 [532];
  
  pvVar9 = TlsGetValue(DAT_022a13a8);
  iVar10 = (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x50);
  iVar16 = 0;
  if (iVar10 != 0) {
    FUN_00c88be0();
  }
  pvVar9 = TlsGetValue(DAT_022a13a8);
  iVar10 = (**(code **)(**(int **)((int)pvVar9 + 0x2c) + 4))(0x4c);
  if (iVar10 == 0) {
    iStack_68c = 0;
  }
  else {
    iStack_68c = FUN_00c701e0(unaff_ESI);
  }
  iVar15 = iStack_68c;
  iVar10 = *(int *)*param_1;
  iVar11 = *(int *)(iVar10 + 0x14);
  if ((1 < param_1[1]) &&
     ((iVar4 = ((int *)*param_1)[1], iVar11 == *(int *)(iVar4 + 0x14) ||
      (iVar11 == *(int *)(iVar4 + 0x18))))) {
    iVar11 = *(int *)(iVar10 + 0x18);
  }
  FUN_00c70160(iVar11);
  if (0 < param_1[1]) {
    do {
      piVar12 = (int *)FUN_00ee8d50(auStack_620,
                                    *(undefined4 *)(*(int *)(*param_1 + iVar16 * 4) + 0xc),
                                    &uStack_668,&uStack_658);
      uVar8 = uStack_65c;
      uVar7 = uStack_660;
      uVar6 = uStack_664;
      uVar17 = uStack_668;
      if (*piVar12 == 1) {
        FUN_009b79a0(auStack_618,0x200);
        FUN_009b7f80("Not supported types of constraints used to build a chain!");
        FUN_009b78c0(0xabbad88d,auStack_618,"Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xb3);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      piVar12 = (int *)(*param_1 + iVar16 * 4);
      piVar1 = (int *)(*(int *)(iVar15 + 0x38) + -4 + *(int *)(iVar15 + 0x3c) * 4);
      if (*(int *)(*piVar12 + 0x14) != *piVar1) {
        uStack_688 = uStack_668;
        uStack_684 = uStack_664;
        uStack_680 = uStack_660;
        uStack_67c = uStack_65c;
        uStack_668 = uStack_658;
        uStack_664 = uStack_654;
        uStack_660 = uStack_650;
        uStack_65c = uStack_64c;
        uStack_658 = uVar17;
        uStack_654 = uVar6;
        uStack_650 = uVar7;
        uStack_64c = uVar8;
        if (*(int *)(*piVar12 + 0x18) != *piVar1) {
          FUN_009b79a0(auStack_418,0x200);
          FUN_009b7f80(
                      "Constraints are not ordered properly ! Two consecutive constraint share no common hkpEntity."
                      );
          FUN_009b78c0(0xabbad88d,auStack_418,"Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xbe);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
      }
      iVar10 = *(int *)(*piVar12 + 0x18);
      iVar11 = *(int *)(*piVar12 + 0x14);
      fStack_678 = *(float *)(iVar11 + 0x160);
      fStack_674 = *(float *)(iVar11 + 0x164);
      fStack_670 = *(float *)(iVar11 + 0x168);
      fStack_66c = *(float *)(iVar11 + 0x16c);
      fStack_648 = *(float *)(iVar10 + 0x160);
      fStack_644 = *(float *)(iVar10 + 0x164);
      fStack_640 = *(float *)(iVar10 + 0x168);
      fStack_63c = *(float *)(iVar10 + 0x16c);
      fVar2 = *(float *)(iVar11 + 0x16c);
      fStack_6a0 = fStack_640 * fVar2 + (fStack_674 * fStack_648 - fStack_644 * fStack_678);
      fVar3 = *(float *)(iVar10 + 0x16c);
      fStack_6a8 = (fVar2 * fStack_648 + (fStack_670 * fStack_644 - fStack_674 * fStack_640)) -
                   fVar3 * fStack_678;
      fStack_6a4 = (fVar2 * fStack_644 + (fStack_640 * fStack_678 - fStack_670 * fStack_648)) -
                   fStack_674 * fVar3;
      fStack_630 = fStack_6a0 - fStack_670 * fVar3;
      fStack_62c = fStack_66c * fStack_63c +
                   fStack_678 * fStack_648 + fStack_674 * fStack_644 + fStack_640 * fStack_670;
      fStack_638 = fStack_6a8;
      fStack_634 = fStack_6a4;
      FUN_00ee8f50(auStack_61c,*(undefined4 *)(*piVar12 + 0xc),&piStack_6b4,&piStack_6b0,
                   &piStack_6ac);
      if (piStack_6b4 == (int *)0x0) {
        FUN_009b79a0(auStack_218,0x200);
        FUN_009b7f80("No motors extracted from the original constraint.");
        FUN_009b78c0(0xabba88d3,auStack_218,"Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xcb);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      if (piStack_6b0 == (int *)0x0) {
        piStack_6b0 = piStack_6b4;
      }
      if (piStack_6ac == (int *)0x0) {
        piStack_6ac = piStack_6b4;
      }
      if (param_2 != '\0') {
        piStack_6b4 = (int *)(**(code **)(*piStack_6b4 + 0x10))();
        piStack_6b0 = (int *)(**(code **)(*piStack_6b0 + 0x10))();
        piStack_6ac = (int *)(**(code **)(*piStack_6ac + 0x10))();
      }
      FUN_00c88aa0(&uStack_668,&uStack_658,&fStack_638,piStack_6b4,piStack_6b0,piStack_6ac);
      if (param_2 != '\0') {
        FUN_00536040();
        FUN_00536040();
        FUN_00536040();
      }
      iVar15 = iStack_68c;
      iVar10 = *(int *)(*param_1 + iVar16 * 4);
      if (*(int *)(iVar10 + 0x14) ==
          *(int *)(*(int *)(iStack_68c + 0x38) + -4 + *(int *)(iStack_68c + 0x3c) * 4)) {
        uVar17 = *(undefined4 *)(iVar10 + 0x18);
      }
      else {
        *(undefined1 *)(unaff_ESI[8] + -4 + unaff_ESI[9] * 0x50) = 1;
        uVar17 = *(undefined4 *)(*(int *)(*param_1 + iVar16 * 4) + 0x14);
      }
      FUN_00c70160(uVar17);
      iVar16 = iVar16 + 1;
    } while (iVar16 < param_1[1]);
  }
  if (*(short *)((int)unaff_ESI + 6) != 0) {
    do {
      uVar5 = unaff_ESI[1];
      uVar14 = (uVar5 - 1 ^ uVar5) & 0xffff ^ uVar5;
      LOCK();
      uVar13 = unaff_ESI[1];
      if (uVar5 == uVar13) {
        unaff_ESI[1] = uVar14;
        uVar13 = uVar5;
      }
      else {
      }
      UNLOCK();
    } while (uVar13 != uVar5);
    if ((short)uVar14 == 0) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
  }
  return iVar15;
}

