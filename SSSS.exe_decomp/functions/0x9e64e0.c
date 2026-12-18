// rea decompile_all
// name: FUN_009e64e0
// address: 0x9e64e0
// body: available
// range: 0x9e64e0-0x9e6628 inclusive
// range: 0x9e6654-0x9e665c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9e6624 to 0x9b7980 FUN_009b7980 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009e64e0(void)

{
  u_short uVar1;
  int iVar2;
  int in_ECX;
  int local_520;
  timeval local_51c [2];
  sockaddr local_508;
  undefined1 *local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined1 local_4ec [132];
  undefined1 local_468 [72];
  fd_set local_420;
  fd_set local_318;
  undefined1 local_210 [524];
  
  local_420.fd_array[0] = *(SOCKET *)(in_ECX + 0x20);
  if (local_420.fd_array[0] != 0xffffffff) {
    local_420.fd_count = 1;
    local_318.fd_count = 1;
    local_51c[0].tv_sec = 0;
    local_51c[0].tv_usec = 0;
    local_318.fd_array[0] = local_420.fd_array[0];
    iVar2 = select(local_420.fd_array[0] + 1,&local_420,(fd_set *)0x0,&local_318,local_51c);
    if (0 < iVar2) {
      iVar2 = __WSAFDIsSet(*(SOCKET *)(in_ECX + 0x20),&local_420);
      if (iVar2 != 0) {
        local_520 = 0x10;
        accept(*(SOCKET *)(in_ECX + 0x20),&local_508,&local_520);
        local_4f8 = local_4ec;
        local_4f0 = 0x80000080;
        local_4f4 = 1;
        local_4ec[0] = 0;
        iVar2 = inet_ntop(2,local_508.sa_data + 2,local_468,0x41);
        if (iVar2 != 0) {
          uVar1 = ntohs(local_508.sa_data._0_2_);
          FUN_009e0170(&local_4f8,"Socket got connection from [%s:%d]\n",local_468,uVar1);
        }
        FUN_009b79a0(local_210,0x200);
        FUN_009b8310(&local_4f8);
        FUN_009b7890(0xffffffff,local_210,"System\\Io\\Platform\\Bsd\\hkBsdSocket.cpp",0x1c3);
                    /* WARNING: Subroutine does not return */
        FUN_009b7980();
      }
    }
  }
  return 0;
}

