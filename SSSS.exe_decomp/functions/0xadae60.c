// rea decompile_all
// name: FUN_00adae60
// address: 0xadae60
// body: available
// range: 0xadae60-0xadae8c inclusive
// range: 0xadae90-0xadaf22 inclusive
// range: 0xadaf25-0xadaf4c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xadaf1e to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00adae60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined1 local_200 [512];
  
  iVar3 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(param_1 + iVar3 * 8);
      if ((iVar2 != 0) &&
         (piVar1 = (int *)(param_1 + 4 + iVar3 * 8), *(int *)(param_1 + 4 + iVar3 * 8) == 0)) {
        iVar2 = FUN_009ddf50(iVar2,0);
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          FUN_009b79a0(local_200,0x200);
          uVar4 = *(undefined4 *)(param_1 + iVar3 * 8);
          pcVar6 = 
          "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
          ;
          puVar5 = &DAT_018665d8;
          FUN_009b7f80("Can not find class pointer for an object at 0x");
          FUN_009b7f00(uVar4);
          FUN_009b7f80(puVar5);
          FUN_009b7f80(pcVar6);
          FUN_009b78c0(0x67fde46,local_200,"Deprecated\\Packfile\\Xml\\hkXmlPackfileReader.cpp",
                       0x15d);
                    /* WARNING: Subroutine does not return */
          FUN_009b7980();
        }
        (**(code **)(*in_ECX + 0x18))(iVar2,piVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return;
}

