// rea decompile_all
// name: FUN_009e63a0
// address: 0x9e63a0
// body: available
// range: 0x9e63a0-0x9e64b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9e64b5 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e63a0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined1 *puVar4;
  char *pcVar5;
  sockaddr local_2b8;
  undefined1 local_2a8 [4];
  undefined1 local_2a4 [4];
  undefined1 *local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined1 local_294 [124];
  undefined1 auStack_218 [532];
  
  piVar1 = (int *)FUN_009e5e60(local_2a4);
  if (*piVar1 == 0) {
    local_2b8.sa_family = 2;
    local_2b8.sa_data[2] = '\0';
    local_2b8.sa_data[3] = '\0';
    local_2b8.sa_data[4] = '\0';
    local_2b8.sa_data[5] = '\0';
    local_2b8.sa_data._0_2_ = htons((u_short)param_2);
    iVar2 = bind(in_ECX[8],&local_2b8,0x10);
    if (iVar2 == -1) {
      iVar2 = *in_ECX;
    }
    else {
      iVar3 = listen(in_ECX[8],2);
      iVar2 = *in_ECX;
      if (iVar3 != -1) {
        local_2a0 = local_294;
        local_298 = 0x80000080;
        local_29c = 1;
        local_294[0] = 0;
        (**(code **)(iVar2 + 0x30))(&local_2a0,local_2a8);
        FUN_009b79a0(auStack_218,0x200);
        pcVar5 = "] port ";
        puVar4 = local_2a8;
        FUN_009b7f80("Listening on host [");
        FUN_009b8310(puVar4);
        FUN_009b7f80(pcVar5);
        FUN_009b8040(param_2);
        FUN_009b7890(0xffffffff,auStack_218,"System\\Io\\Platform\\Bsd\\hkBsdSocket.cpp",0x178);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
    }
    (**(code **)(iVar2 + 0x14))();
  }
  *param_1 = 1;
  return;
}

