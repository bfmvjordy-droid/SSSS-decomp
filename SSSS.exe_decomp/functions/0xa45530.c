// rea decompile_all
// name: FUN_00a45530
// address: 0xa45530
// body: available
// range: 0xa45530-0xa4575e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa45726 with no resolved callee; its no-return basis is unknown.; Ghidra Listing reports a terminal call at 0xa4572b to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00a45530(char param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined1 local_210 [524];
  
  if (param_1 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x240));
  }
  *(int *)(in_ECX + 600) = *(int *)(in_ECX + 600) + 1;
  if (*(int *)(in_ECX + 0x120) == 0) {
    iVar6 = *(int *)(in_ECX + 4);
    uVar7 = *(undefined4 *)(in_ECX + 8);
    piVar1 = (int *)(in_ECX + 4);
    if (*(uint *)(in_ECX + 8) == (*(uint *)(in_ECX + 0xc) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar1,0x70);
    }
    puVar5 = (undefined4 *)(*(int *)(in_ECX + 8) * 0x70 + *piVar1);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
    *puVar5 = DAT_01b057d0;
    puVar5[1] = DAT_01b057d4;
    puVar5[2] = DAT_01b057d8;
    puVar5[3] = DAT_01b057dc;
    puVar5[8] = DAT_01b057d0;
    puVar5[9] = DAT_01b057d4;
    puVar5[10] = DAT_01b057d8;
    puVar5[0xb] = DAT_01b057dc;
    puVar5[0x10] = DAT_01b057d0;
    puVar5[0x11] = DAT_01b057d4;
    puVar5[0x12] = DAT_01b057d8;
    puVar5[0x13] = DAT_01b057dc;
    puVar5[4] = DAT_01b05820;
    puVar5[5] = DAT_01b05824;
    puVar5[6] = DAT_01b05828;
    puVar5[7] = DAT_01b0582c;
    puVar5[0xc] = DAT_01b05820;
    puVar5[0xd] = DAT_01b05824;
    puVar5[0xe] = DAT_01b05828;
    puVar5[0xf] = DAT_01b0582c;
    puVar5[0x14] = DAT_01b05820;
    puVar5[0x15] = DAT_01b05824;
    puVar5[0x16] = DAT_01b05828;
    uVar4 = DAT_01b0582c;
    puVar5[0x1b] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x19] = 0;
    puVar5[0x18] = 0;
    puVar5[0x17] = uVar4;
    if (*(uint *)(in_ECX + 0x22c) == (*(uint *)(in_ECX + 0x230) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x228),4);
    }
    iVar2 = *(int *)(in_ECX + 0x22c);
    *(int *)(in_ECX + 0x22c) = iVar2 + 1;
    *(undefined4 *)(*(int *)(in_ECX + 0x228) + iVar2 * 4) = 0;
    if (param_1 == '\0') {
      return uVar7;
    }
    if (*piVar1 != iVar6) {
      FUN_009b79a0(local_210,0x200);
      FUN_009b7f80(
                  "Nodes array has been reallocated, this will break the data-structure in multithreaded."
                  );
      iVar6 = FUN_009b7920(0xfdbc34be,local_210,"DataStructures\\SimdTree\\hkcdSimdTree.cpp",0x661);
      if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return uVar7;
    }
  }
  else {
    uVar7 = *(undefined4 *)(*(int *)(in_ECX + 0x11c) + -4 + *(int *)(in_ECX + 0x120) * 4);
    *(int *)(in_ECX + 0x120) = *(int *)(in_ECX + 0x120) + -1;
  }
  if (param_1 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x240));
  }
  return uVar7;
}

