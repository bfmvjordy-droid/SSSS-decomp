// rea decompile_all
// name: FUN_009b7a00
// address: 0x9b7a00
// body: available
// range: 0x9b7a00-0x9b7ad9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9b7ad0 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0x9b7ad5 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b7a00(int param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 local_210 [524];
  
  FUN_009b79a0(local_210,0x200);
  pcVar11 = " * Do you have more than 32768 references? (unlikely)\n";
  pcVar10 = " * Is this a valid object?\n";
  pcVar9 = 
  " * In a multithreaded environment, what is the hkReferencedObject lock mode you use (see setLockMode())?\n"
  ;
  pcVar8 = " * Have you called removeReference too many times?\n";
  pcVar7 = " * Are you calling delete instead of removeReference?\n";
  puVar6 = &DAT_018665d8;
  puVar5 = &DAT_018665d0;
  uVar2 = *(uint *)(param_1 + 4) & 0xffff;
  pcVar4 = " with ref count of ";
  FUN_009b7f80("Reference count error on object ");
  FUN_009b7f00(param_1);
  FUN_009b7f80(pcVar4);
  FUN_009b8040(uVar2);
  FUN_009b7f80(puVar5);
  FUN_009b7f80(param_2);
  FUN_009b7f80(puVar6);
  FUN_009b7f80(pcVar7);
  FUN_009b7f80(pcVar8);
  FUN_009b7f80(pcVar9);
  FUN_009b7f80(pcVar10);
  FUN_009b7f80(pcVar11);
  iVar3 = FUN_009b7920(0x2c66f2d8,local_210,"System\\Error\\hkError.cpp",0x26);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

