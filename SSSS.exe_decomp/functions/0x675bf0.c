// rea decompile_all
// name: FUN_00675bf0
// address: 0x675bf0
// body: available
// range: 0x675bf0-0x675c79 inclusive
// range: 0x675c80-0x675d19 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00675bf0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  code *pcVar7;
  int iVar8;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  
  if (param_1[4] != 1) {
    FUN_00674960(0x1c);
    return;
  }
  FUN_00662910(*param_1,param_1[1]);
  puVar1 = (undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = local_10;
  *puVar1 = local_14;
  FUN_006748d0(puVar1);
  pcVar7 = SteamMatchmaking_exref;
  piVar4 = (int *)SteamMatchmaking();
  (**(code **)(*piVar4 + 0x8c))(local_1c,*puVar1,*(undefined4 *)(in_ECX + 0x28));
  piVar4 = (int *)SteamMatchmaking();
  local_c = (**(code **)(*piVar4 + 0x44))(*puVar1,*(undefined4 *)(in_ECX + 0x28));
  iVar8 = 0;
  if (0 < local_c) {
    while( true ) {
      piVar4 = (int *)(*pcVar7)();
      (**(code **)(*piVar4 + 0x48))(&local_14,*puVar1,*(undefined4 *)(in_ECX + 0x28),iVar8);
      piVar4 = (int *)SteamFriends();
      uVar5 = (**(code **)(*piVar4 + 0x1c))(local_14,local_10);
      uVar2 = FUN_005aa810(local_1c);
      piVar4 = (int *)SteamUser();
      uVar6 = (**(code **)(*piVar4 + 8))(local_24);
      uVar3 = FUN_005aa810(uVar6);
      FUN_006750c0(local_14,local_10,uVar5,uVar2,uVar3);
      iVar8 = iVar8 + 1;
      if (local_c <= iVar8) break;
      pcVar7 = SteamMatchmaking_exref;
    }
  }
  FUN_00674900(0);
  return;
}

