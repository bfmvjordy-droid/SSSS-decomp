// rea decompile_all
// name: FUN_007d8be0
// address: 0x7d8be0
// body: available
// range: 0x7d8be0-0x7d8d38 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007d8be0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1a778;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007d8660(&DAT_01fe4ee8);
  iVar1 = FUN_007d8370(3);
  FUN_0071f7b0();
  uVar2 = FUN_0071ebc0();
  FUN_0040ef70(uVar2);
  local_8 = 0;
  FUN_0040c290(&DAT_011c9a34);
  FUN_0040c290(&DAT_01fe4ee8);
  FUN_0040c290(iVar1 + 0xc);
  FUN_0071f7b0();
  iVar3 = FUN_0071ebd0();
  if (iVar3 != 0) {
    piVar4 = (int *)SteamRemoteStorage();
    (**(code **)(*piVar4 + 4))(&DAT_01fe4ee8,*param_1,*(undefined4 *)(iVar1 + 0x14));
    FUN_0071f7b0();
    FUN_0071ebf0();
  }
  piVar4 = (int *)FUN_00446b70(0,0xffffffff,0,0);
  uVar2 = FUN_0040e6b0(0x4000,*param_1,*(undefined4 *)(iVar1 + 0x14));
  iVar1 = (**(code **)(*piVar4 + 4))(uVar2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar4 + 0x24))();
    if (iVar1 == -6) {
      uVar2 = 1;
    }
    else if (iVar1 == -7) {
      uVar2 = 3;
    }
    else {
      uVar2 = 7;
    }
    FUN_007d8390(uVar2);
  }
  (**(code **)(*piVar4 + 8))();
  (**(code **)*piVar4)();
  iVar1 = FUN_007d83a0();
  if (iVar1 == 0) {
    FUN_007d8970(&DAT_01fe4ee8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

