// rea decompile_all
// name: FUN_00678b50
// address: 0x678b50
// body: available
// range: 0x678b50-0x678c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00678b50(void)

{
  int *piVar1;
  int in_ECX;
  undefined **ppuVar2;
  uint uVar3;
  longlong lVar4;
  int *local_18;
  undefined **local_14;
  uint local_10;
  int *local_c;
  
  local_18 = (int *)(in_ECX + 0x3018);
  local_14 = &PTR_s_PlayerRankALL_01aed7e0;
  local_10 = 0;
  do {
    uVar3 = 0;
    ppuVar2 = local_14;
    local_c = local_18;
    do {
      if (*local_c == 0 && local_c[1] == 0) {
        piVar1 = (int *)SteamUserStats();
        lVar4 = (**(code **)(*piVar1 + 0x58))(*ppuVar2,2,1);
        if (lVar4 == 0) {
          FUN_006780b0(9);
          return 0;
        }
        FUN_006782f0(lVar4,in_ECX,FUN_00678490);
        *(int *)(in_ECX + 0x3068) = *(int *)(in_ECX + 0x3068) + 1;
      }
      uVar3 = uVar3 + 1;
      local_c = local_c + 2;
      ppuVar2 = ppuVar2 + 1;
    } while (uVar3 < 5);
    local_10 = local_10 + 0x14;
    local_14 = local_14 + 5;
    local_18 = local_18 + 10;
  } while (local_10 < 0x28);
  return 1;
}

