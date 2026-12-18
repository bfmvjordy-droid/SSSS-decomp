// rea decompile_all
// name: FUN_00e4e710
// address: 0xe4e710
// body: available
// range: 0xe4e710-0xe4e7f6 inclusive
// range: 0xe4e800-0xe4e858 inclusive
// range: 0xe4e860-0xe4e90f inclusive
// range: 0xe4e914-0xe4e9e6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe4e90b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e4e710(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int iStack_224;
  uint uStack_220;
  uint uStack_21c;
  int iStack_218;
  int iStack_214;
  undefined4 uStack_210;
  undefined1 auStack_200 [512];
  
  iVar2 = (**(code **)(*param_1 + 8))();
  if (iVar2 == 0) {
    uStack_210 = 0;
  }
  else {
    uStack_210 = FUN_009dd960(iVar2,0);
  }
  iVar2 = FUN_00e4c330(param_1);
  if (iVar2 != -1) {
    iVar3 = *(int *)(in_ECX + 0x14);
    do {
      FUN_00e4e710(*(undefined4 *)(iVar3 + iVar2 * 8));
      iVar3 = *(int *)(in_ECX + 0x14);
      iVar2 = *(int *)(iVar3 + 4 + iVar2 * 8);
    } while (iVar2 != -1);
  }
  iVar2 = FUN_00e4c4b0(uStack_210);
  if (iVar2 != -1) {
    iStack_224 = 0;
    uStack_220 = 0;
    uStack_21c = 0x80000000;
    iStack_214 = 0x200;
    pvVar4 = TlsGetValue(DAT_022a13a8);
    iStack_218 = *(int *)((int)pvVar4 + 0xc);
    if ((*(int *)((int)pvVar4 + 8) < 0x800) || (*(uint *)((int)pvVar4 + 0x10) < iStack_218 + 0x800U)
       ) {
      iStack_218 = FUN_009bc150(0x800);
    }
    else {
      *(uint *)((int)pvVar4 + 0xc) = iStack_218 + 0x800U;
    }
    uStack_21c = 0x80000200;
    iStack_224 = iStack_218;
    do {
      uVar6 = *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 8);
      if (uStack_220 == (uStack_21c & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&iStack_224,4);
      }
      *(undefined4 *)(iStack_224 + uStack_220 * 4) = uVar6;
      uStack_220 = uStack_220 + 1;
      iVar2 = *(int *)(*(int *)(in_ECX + 0x34) + 4 + iVar2 * 8);
    } while (iVar2 != -1);
    iVar2 = 0;
    if (0 < (int)uStack_220) {
      do {
        if (*(int *)(in_ECX + 0x30) == *(int *)(iStack_224 + iVar2 * 4)) {
          *(undefined4 *)(in_ECX + 0x30) = 0;
        }
        if ((*(uint *)(*(int *)(iStack_224 + iVar2 * 4) + 4) & 0xffff) != 0) {
          FUN_009b79a0(auStack_200,0x200);
          piVar5 = (int *)(**(code **)(**(int **)(iStack_224 + iVar2 * 4) + 8))();
          uVar7 = *(uint *)(*(int *)(iStack_224 + iVar2 * 4) + 4) & 0xffff;
          pcVar9 = ") from outside the world and it will lead to unexpected behavior or crash.";
          pcVar8 = 
          " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
          ;
          uVar6 = (**(code **)(*piVar5 + 8))
                            (" is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                             ,uVar7,
                             ") from outside the world and it will lead to unexpected behavior or crash."
                            );
          FUN_009b7f80("The object of class ");
          FUN_009b7f80(uVar6);
          FUN_009b7f80(pcVar8);
          FUN_009b8040(uVar7);
          FUN_009b7f80(pcVar9);
          FUN_009b78c0(0x760d3794,auStack_200,"Data\\Dict\\hkDataObjectDict.cpp",0xbd4);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        FUN_00e4ad80();
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uStack_220);
    }
    iVar2 = 0;
    if (0 < (int)uStack_220) {
      do {
        puVar1 = *(undefined4 **)(iStack_224 + iVar2 * 4);
        piVar5 = puVar1 + 2;
        *piVar5 = *piVar5 + -1;
        if (*piVar5 == 0) {
          (**(code **)*puVar1)(1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uStack_220);
    }
    FUN_00e4c570(uStack_210);
    iVar3 = iStack_214;
    iVar2 = iStack_218;
    if (iStack_218 == iStack_224) {
      uStack_220 = 0;
    }
    pvVar4 = TlsGetValue(DAT_022a13a8);
    uVar7 = iVar3 * 4 + 0x7fU & 0xffffff80;
    if (((*(int *)((int)pvVar4 + 8) < (int)uVar7) || (uVar7 + iVar2 != *(int *)((int)pvVar4 + 0xc)))
       || (*(int *)((int)pvVar4 + 0x14) == iVar2)) {
      FUN_009bc380(iVar2,uVar7);
    }
    else {
      *(int *)((int)pvVar4 + 0xc) = iVar2;
    }
    uStack_220 = 0;
    if (-1 < (int)uStack_21c) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_224,uStack_21c * 4);
    }
  }
  return;
}

