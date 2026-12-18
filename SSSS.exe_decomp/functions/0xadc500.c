// rea decompile_all
// name: FUN_00adc500
// address: 0xadc500
// body: available
// range: 0xadc500-0xadc5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xadc5a1 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adc500(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  undefined4 uVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined1 local_200 [512];
  
  iVar2 = 0;
  if (0 < param_1) {
    do {
      iVar1 = *(int *)(unaff_EDI + iVar2 * 8);
      if ((iVar1 != 0) && (*(int *)(unaff_EDI + 4 + iVar2 * 8) == 0)) {
        iVar1 = FUN_009ddf50(iVar1,0);
        *(int *)(unaff_EDI + 4 + iVar2 * 8) = iVar1;
        if (iVar1 == 0) {
          FUN_009b79a0(local_200,0x200);
          uVar3 = *(undefined4 *)(unaff_EDI + iVar2 * 8);
          pcVar5 = 
          "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
          ;
          puVar4 = &DAT_018665d8;
          FUN_009b7f80("Can not find class pointer for an object at 0x");
          FUN_009b7f00(uVar3);
          FUN_009b7f80(puVar4);
          FUN_009b7f80(pcVar5);
          FUN_009b78c0(0x67fde46,local_200,
                       "Deprecated\\Packfile\\Binary\\hkBinaryPackfileReader.cpp",0x4b);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return;
}

