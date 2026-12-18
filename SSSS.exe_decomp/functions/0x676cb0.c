// rea decompile_all
// name: FUN_00676cb0
// address: 0x676cb0
// body: available
// range: 0x676cb0-0x676e51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00676cb0(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  undefined8 uVar3;
  undefined1 local_44 [64];
  
  if (*(int *)(in_ECX + 0x484) != 0) goto LAB_00676e42;
  *(undefined4 *)(in_ECX + 0x46c) = *param_1;
  *(undefined4 *)(in_ECX + 0x470) = param_1[1];
  *(undefined4 *)(in_ECX + 0x474) = param_1[2];
  *(undefined4 *)(in_ECX + 0x478) = param_1[3];
  *(undefined4 *)(in_ECX + 0x47c) = param_1[4];
  *(undefined4 *)(in_ECX + 0x480) = param_1[5];
  *(undefined4 *)(in_ECX + 0x484) = 1;
  FUN_00607c90();
  FUN_00677f30();
  uVar1 = FUN_00676eb0();
  FUN_00674ef0(local_44,&DAT_01188f54,5);
  piVar2 = (int *)SteamMatchmaking();
  (**(code **)(*piVar2 + 0x14))(PTR_s_version_01aed574,local_44,0);
  FUN_00674ef0(local_44,&DAT_01188f58,uVar1);
  piVar2 = (int *)SteamMatchmaking();
  (**(code **)(*piVar2 + 0x14))(PTR_DAT_01aed578,local_44,0);
  FUN_00674ef0(local_44,&DAT_01188f5c,0);
  piVar2 = (int *)SteamMatchmaking();
  (**(code **)(*piVar2 + 0x14))(PTR_s_sessionType_01aed594,local_44,0);
  if ((*(int *)(in_ECX + 0x480) == 0) && (*(int *)(in_ECX + 0x46c) != 0)) {
    FUN_00674ef0(local_44,&DAT_01188f60,*(int *)(in_ECX + 0x46c));
    piVar2 = (int *)SteamMatchmaking();
    (**(code **)(*piVar2 + 0x14))(PTR_s_battleNum_01aed57c,local_44,0);
  }
  uVar1 = FUN_006724e0(uVar1);
  FUN_00674ef0(local_44,&DAT_01188f64,uVar1);
  if (*(int *)(in_ECX + 0x474) == 1) {
    piVar2 = (int *)SteamMatchmaking();
    uVar1 = 3;
LAB_00676e0e:
    (**(code **)(*piVar2 + 0x14))(PTR_s_strength_01aed584,local_44,uVar1);
  }
  else if (*(int *)(in_ECX + 0x474) == 2) {
    piVar2 = (int *)SteamMatchmaking();
    uVar1 = 1;
    goto LAB_00676e0e;
  }
  piVar2 = (int *)SteamMatchmaking();
  uVar3 = (**(code **)(*piVar2 + 0x10))();
  FUN_00674cb0(uVar3,in_ECX,FUN_00676b50);
LAB_00676e42:
  FUN_00674900(3);
  return;
}

