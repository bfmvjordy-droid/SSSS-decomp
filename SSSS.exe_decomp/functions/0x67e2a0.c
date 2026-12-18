// rea decompile_all
// name: FUN_0067e2a0
// address: 0x67e2a0
// body: available
// range: 0x67e2a0-0x67e36d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0067e2a0(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  longlong lVar4;
  char local_84 [128];
  
  lVar4 = FUN_006621e0();
  if (lVar4 != CONCAT44(param_2,param_1)) {
    return 0;
  }
  *(size_t *)(in_ECX + 0x430) = param_4;
  memcpy((void *)(in_ECX + 0x434),param_3,param_4);
  piVar2 = (int *)SteamUser();
  iVar1 = *piVar2;
  FUN_00662910(param_1,param_2);
  uVar3 = (**(code **)(iVar1 + 0x38))((void *)(in_ECX + 0x434),*(undefined4 *)(in_ECX + 0x430));
  *(undefined4 *)(in_ECX + 0x838) = uVar3;
  *(undefined1 *)(in_ECX + 0x1d) = 1;
  piVar2 = (int *)SteamFriends();
  uVar3 = (**(code **)(*piVar2 + 0x1c))
                    (*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                     *(undefined4 *)(in_ECX + 0x838));
  sprintf(local_84,"[Auth] HandleMessage%s result %d\n",uVar3);
  FUN_00504170(local_84);
  if (*(char *)(in_ECX + 0x1c) == '\0') {
    FUN_0067df40();
  }
  return 1;
}

