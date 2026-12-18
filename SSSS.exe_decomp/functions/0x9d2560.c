// rea decompile_all
// name: FUN_009d2560
// address: 0x9d2560
// body: available
// range: 0x9d2560-0x9d26c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9d2605 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0x9d260a to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d2560(int param_1,undefined4 param_2,byte param_3)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_210 [524];
  
  if ((param_3 & 1) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4ed0));
    iVar5 = 0;
    pcVar2 = (char *)(in_ECX + 0x3fc);
    do {
      if (*pcVar2 == '\0') {
        *(undefined1 *)(iVar5 * 0x130 + 0x3fc + in_ECX) = 1;
        break;
      }
      iVar5 = iVar5 + 1;
      pcVar2 = pcVar2 + 0x130;
    } while (iVar5 < 0x40);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4ed0));
    if (0x3f < iVar5) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80("Too many threads");
      iVar5 = FUN_009b7920(0xf03454fe,local_210,
                           "Memory\\System\\FreeList\\hkFreeListMemorySystem.cpp",100);
      if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar4 = iVar5 * 0x130 + 0x2d0 + in_ECX;
    *(undefined4 *)(iVar4 + 0x128) = param_2;
    FUN_009e1b90(*(undefined4 *)(in_ECX + 0x10),8);
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar3 = *(int *)(in_ECX + 0x10);
    if ((*(byte *)(in_ECX + 0x4ee8) & 4) != 0) {
      iVar3 = iVar4;
    }
    *(int *)(param_1 + 0x2c) = iVar3;
    *(int *)(param_1 + 0x30) = in_ECX + 0x18;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(int *)(param_1 + 0x38) = iVar5;
  }
  if ((param_3 & 2) != 0) {
    iVar5 = *(int *)(in_ECX + 0x10);
    if ((*(uint *)(in_ECX + 0x4ee8) & 4) != 0) {
      iVar5 = *(int *)(param_1 + 0x38) * 0x130 + 0x2d0 + in_ECX;
    }
    iVar4 = in_ECX + 0x94;
    if ((*(uint *)(in_ECX + 0x4ee8) & 2) == 0) {
      iVar4 = iVar5;
    }
    FUN_009bbe80(iVar4,iVar5,iVar5,*(undefined4 *)(in_ECX + 0xc));
    if ((*(byte *)(in_ECX + 0x4ee8) & 1) != 0) {
      *(int *)(param_1 + 0x28) = param_1;
      *(int *)(param_1 + 0x34) = in_ECX + 0x94;
      return;
    }
    *(int *)(param_1 + 0x28) = iVar5;
    *(int *)(param_1 + 0x34) = in_ECX + 0x94;
  }
  return;
}

