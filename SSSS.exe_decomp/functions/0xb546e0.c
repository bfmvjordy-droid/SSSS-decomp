// rea decompile_all
// name: FUN_00b546e0
// address: 0xb546e0
// body: available
// range: 0xb546e0-0xb547e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb547a9 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xb547ae to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b546e0(int param_1,int param_2,char param_3,char param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined1 local_210 [524];
  
  if ((*(uint *)(param_1 + 0x14 + param_2 * 4) & 0xfffffffc) != 0) {
    return 1;
  }
  for (puVar1 = *(undefined4 **)(in_ECX + 0x1c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar3 = 0;
    piVar5 = puVar1 + 2;
    do {
      if ((((param_3 == '\0') || ((piVar5[3] & 0xfffffffcU) == 0)) &&
          (puVar1[(9 >> ((char)iVar3 * '\x02' & 0x1fU) & 3U) + 2] ==
           *(int *)(param_1 + 8 + param_2 * 4))) &&
         (*piVar5 == *(int *)(param_1 + 8 + (9 >> ((char)param_2 * '\x02' & 0x1fU) & 3U) * 4))) {
        puVar1[iVar3 + 5] = param_1 + param_2;
        if (param_1 == 0) {
          return 1;
        }
        *(int *)(param_1 + 0x14 + param_2 * 4) = iVar3 + (int)puVar1;
        return 1;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 3);
  }
  if (param_4 == '\0') {
    return 0;
  }
  FUN_009b79a0(local_210,0x200);
  FUN_009b7f80("Unmatched edge");
  iVar3 = FUN_009b7920(0x1fb636c8,local_210,"GeometryProcessing\\Mesh\\hkgpMesh.cpp",0x9a5);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_009b7980();
  }
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return uVar4;
}

