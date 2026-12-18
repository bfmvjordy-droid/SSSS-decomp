// rea decompile_all
// name: FUN_00e3c1f0
// address: 0xe3c1f0
// body: available
// range: 0xe3c1f0-0xe3c297 inclusive
// range: 0xe3c2a5-0xe3c301 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe3c293 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e3c1f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined1 unaff_retaddr;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_200 [512];
  
  if (unaff_EDI[1] != 0) {
    iVar2 = *unaff_EBX;
    uVar1 = FUN_009bd4f0();
    iVar2 = (**(code **)(iVar2 + 0x28))(uVar1);
    if (iVar2 == 0) {
      FUN_009b79a0(auStack_200,0x200);
      pcVar7 = "\' is not registered in the provided hkDataWorldNative.";
      uVar3 = FUN_009bd4f0("\' is not registered in the provided hkDataWorldNative.");
      uVar1 = *unaff_EDI;
      pcVar6 = ". Class \'";
      FUN_009b7f80("Ignore object at 0x");
      FUN_009b7f00(uVar1);
      FUN_009b7f80(pcVar6);
      FUN_009b7f80(uVar3);
      FUN_009b7f80(pcVar7);
      FUN_009b78c0(0x1800473a,auStack_200,"Data\\Native\\hkDataObjectNative.cpp",0x326);
                    /* WARNING: Subroutine does not return */
      FUN_009b7980();
    }
    unaff_EDI[1] = *(undefined4 *)(iVar2 + 0xc);
  }
  pvVar4 = TlsGetValue(DAT_022a13a8);
  puVar5 = (undefined4 *)(**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar5[1] = 0xffff0000;
  puVar5[2] = 0;
  *puVar5 = hkDataObjectNative::vftable;
  FUN_00e739f0(unaff_EDI);
  puVar5[5] = unaff_EBX;
  *(undefined1 *)(puVar5 + 6) = unaff_retaddr;
  return puVar5;
}

