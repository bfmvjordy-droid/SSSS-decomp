// rea decompile_all
// name: FUN_00e67e20
// address: 0xe67e20
// body: available
// range: 0xe67e20-0xe67ec5 inclusive
// range: 0xe67eed-0xe67f72 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe67ec1 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00e67e20(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iStack_254;
  int iStack_250;
  undefined1 *local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined1 local_240 [36];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [532];
  
  local_24c = local_240;
  local_248 = 0;
  local_244 = 0x80000008;
  (**(code **)(*param_3 + 0x10))(param_2,&local_24c);
  iVar2 = iStack_250;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      *param_1 = 1;
      if (0 < iStack_250) {
        puVar3 = (undefined4 *)
                 (**(code **)(*in_ECX + 4))
                           (auStack_21c,&iStack_254,param_4,param_5,param_6,param_7,0);
        *param_1 = *puVar3;
      }
      FUN_009ad4e0(iStack_254,iStack_250,4);
      iStack_250 = 0;
      if (-1 < (int)local_24c) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(iStack_254,(int)local_24c * 4);
      }
      return param_1;
    }
    iVar1 = *(int *)(iStack_254 + iVar2 * 4);
  } while ((*(int *)(iVar1 + 0x50) != 6) || (*(int *)(iVar1 + 8) != 0));
  FUN_009b79a0(auStack_218,0x200);
  FUN_009b7f80("Unable to build display geometry from source");
  FUN_009b7890(0xffffffff,auStack_218,"hkDebugDisplayHandler.cpp",0x10f);
                    /* WARNING: Subroutine does not return */
  FUN_009b7980();
}

