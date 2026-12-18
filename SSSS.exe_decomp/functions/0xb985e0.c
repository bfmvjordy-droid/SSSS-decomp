// rea decompile_all
// name: FUN_00b985e0
// address: 0xb985e0
// body: available
// range: 0xb985e0-0xb98701 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb98638 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb9863d to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b985e0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_210 [524];
  
  if (0 < param_1[2]) {
    if (*(int *)(in_ECX + 4) < 2) {
      iVar2 = 0;
      if (0 < param_1[2]) {
        do {
          (**(code **)(*param_1 + 4))();
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1[2]);
      }
      (**(code **)*param_1)(1);
      return;
    }
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x2c));
    if (*(uint *)(in_ECX + 0x40) == (*(uint *)(in_ECX + 0x44) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x3c),4);
    }
    *(int **)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 4) = param_1;
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
    if (param_1[1] != -1) {
      if (*(uint *)(in_ECX + 0x58) == (*(uint *)(in_ECX + 0x5c) & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x54),4);
      }
      *(int *)(*(int *)(in_ECX + 0x54) + *(int *)(in_ECX + 0x58) * 4) = param_1[1];
      *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + 1;
    }
    FUN_009b6cb0(param_1[2]);
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 0x2c));
    return;
  }
  FUN_009b79a0(local_210,0x200);
  FUN_009b7f80("Invalid multiplicity");
  iVar2 = FUN_009b7920(0x999573c2,local_210,"GeometryProcessing\\JobQueue\\hkgpJobQueue.cpp",0x48);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

