// rea decompile_all
// name: FUN_009f13b0
// address: 0x9f13b0
// body: available
// range: 0x9f13b0-0x9f14a4 inclusive
// range: 0x9f14bd-0x9f14eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9f14a0 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x009f14c9) */

void FUN_009f13b0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  uint local_2b4 [5];
  undefined1 *local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined1 local_294 [132];
  undefined1 local_210 [524];
  
  local_2a0 = local_294;
  local_298 = 0x80000080;
  local_29c = 1;
  local_294[0] = 0;
  if (*(int *)(*(int *)(in_ECX + 0xc) + 0xc) < 1) {
    return;
  }
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0xc) + 8);
  uVar2 = puVar1[4];
  if (uVar2 == 0xfffffff) {
    uVar3 = 0xfffffff;
    puVar4 = puVar1 + 4;
  }
  else {
    uVar3 = (uVar2 & 0xefffffff) - 6;
    local_2b4[0] = uVar2 & 0x10000000 | uVar3;
    puVar4 = local_2b4;
  }
  FUN_009e0170(&local_2a0,
               "Node %d. Parent %d, Left %d, Right %d, PlaneId = %d (%d), Data = %d, Type = 0x%08X",
               0,*puVar1,puVar1[1],puVar1[2],*puVar4,uVar3,puVar1[8],*(undefined2 *)(puVar1 + 9));
  FUN_009b79a0(local_210,0x200);
  FUN_009b8310(&local_2a0);
  FUN_009b7890(0xffffffff,local_210,"DataStructures\\Planar\\Solid\\hkcdPlanarSolid.cpp",0x83a);
                    /* WARNING: Subroutine does not return */
  FUN_009b7980();
}

