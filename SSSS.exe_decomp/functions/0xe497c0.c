// rea decompile_all
// name: FUN_00e497c0
// address: 0xe497c0
// body: available
// range: 0xe497c0-0xe498b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe49810 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e497c0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_204 [4];
  undefined1 local_200 [512];
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    FUN_009b79a0(local_200,0x200);
    FUN_009b7f80(
                "Converting DataObjectArray from 32-bit to 64-bit. If this is intended, always use 64-bit values"
                );
    FUN_009b78c0(0x3599e1ed,local_200,"Data\\Dict\\hkDataObjectDict.cpp",0x5e7);
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  uVar4 = *(uint *)(in_ECX + 0x28) & 0x3fffffff;
  if ((int)uVar4 < iVar1) {
    iVar5 = uVar4 * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    FUN_009afb80(local_204,*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc),(int *)(in_ECX + 0x20),
                 iVar5,8);
  }
  iVar5 = 0;
  *(int *)(in_ECX + 0x24) = iVar1;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
      iVar2 = *(int *)(in_ECX + 0x20);
      *(int *)(iVar2 + iVar5 * 8) = iVar1;
      *(int *)(iVar2 + 4 + iVar5 * 8) = iVar1 >> 0x1f;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x18));
  }
  piVar3 = *(int **)(*(int *)(in_ECX + 0xc) + 0xc);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (-1 < *(int *)(in_ECX + 0x1c)) {
    (**(code **)(*piVar3 + 0x10))(*(undefined4 *)(in_ECX + 0x14),*(int *)(in_ECX + 0x1c) * 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x10) = 1;
  return;
}

