// rea decompile_all
// name: FUN_00675870
// address: 0x675870
// body: available
// range: 0x675870-0x675bd0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00675870(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  char local_94 [128];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (*param_1 != 1) {
    FUN_00674960(0x15);
    FUN_00674900(0);
    return;
  }
  FUN_00662910(param_1[2],param_1[3]);
  FUN_006748d0(local_c);
  puVar1 = (undefined4 *)SteamFriends();
  uVar2 = (**(code **)*puVar1)();
  local_8 = uVar2;
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_DAT_01aed570,uVar2);
  memset(local_94,0,0x80);
  sprintf(local_94,"%d",5);
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_s_version_01aed574,
             local_94);
  FUN_00607c90();
  param_1 = (int *)0xffffffff;
  uVar2 = FUN_00601ad0();
  switch(uVar2) {
  case 9:
    param_1 = (int *)0x0;
    break;
  case 10:
    param_1 = (int *)0x1;
    break;
  case 0xb:
    param_1 = (int *)0x2;
    break;
  case 0xc:
    param_1 = (int *)0x3;
  }
  sprintf(local_94,"%d",param_1);
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_DAT_01aed578,local_94
            );
  sprintf(local_94,"%d",(uint)*(byte *)(in_ECX + 0x419));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_s_battleNum_01aed57c,
             local_94);
  sprintf(local_94,"%d",*(undefined4 *)(in_ECX + 0x420));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_s_country_01aed580,
             local_94);
  sprintf(local_94,"%d",*(undefined4 *)(in_ECX + 0x428));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_s_strength_01aed584,
             local_94);
  sprintf(local_94,"%d",*(undefined4 *)(in_ECX + 0x424));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),PTR_s_point_01aed588,
             local_94);
  sprintf(local_94,"%d",(int)*(short *)(in_ECX + 0x41c));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
             PTR_s_spCameraOnOff_01aed58c,local_94);
  sprintf(local_94,"%d",(uint)*(byte *)(in_ECX + 0x418));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
             PTR_s_memberSlotMax_01aed590,local_94);
  sprintf(local_94,"%d",(uint)*(byte *)(in_ECX + 0x41a));
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
             PTR_s_sessionType_01aed594,local_94);
  piVar3 = (int *)SteamUser();
  puVar1 = (undefined4 *)(**(code **)(*piVar3 + 8))(local_14);
  sprintf(local_94,"%llu",*puVar1,puVar1[1]);
  piVar3 = (int *)SteamMatchmaking();
  (**(code **)(*piVar3 + 0x50))
            (*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
             PTR_s_ownerSteamID_01aed598,local_94);
  piVar3 = (int *)SteamUser();
  puVar1 = (undefined4 *)(**(code **)(*piVar3 + 8))(local_14);
  FUN_006750c0(*puVar1,puVar1[1],local_8,1,1);
  FUN_00674900(0);
  return;
}

