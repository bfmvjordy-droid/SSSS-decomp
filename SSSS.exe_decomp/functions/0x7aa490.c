// rea decompile_all
// name: FUN_007aa490
// address: 0x7aa490
// body: available
// range: 0x7aa490-0x7aa5f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007aa490(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_140 [64];
  undefined1 local_100 [128];
  undefined1 local_80 [68];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  FUN_00412980();
  uVar1 = FUN_00404980(0);
  local_24 = FUN_00404940();
  local_1c = FUN_0041c5f0();
  local_14 = (undefined4 *)thunk_FUN_004181e0();
  local_18 = FUN_007a78d0();
  iVar2 = FUN_007a9ba0();
  iVar3 = FUN_007a3d50(*local_14);
  if (*(int *)(iVar2 + 0x150) != 0) {
    FUN_007a2f60(&local_2c,&local_20,&local_28,&local_14,iVar3 + 0x30);
    local_18 = FUN_00414670();
    uVar4 = FUN_007a24c0(0x1b);
    FUN_0041c560(uVar1,uVar4);
    local_3c = *(undefined4 *)(iVar2 + 0x154);
    local_38 = *(undefined4 *)(iVar2 + 0x158);
    local_34 = *(undefined4 *)(iVar2 + 0x15c);
    local_30 = *(undefined4 *)(iVar2 + 0x160);
    FUN_00410be0(0x5a,&local_3c,1);
    FUN_00434e10(local_80);
    FUN_004423a0(local_100);
    uVar4 = FUN_0041c4f0(local_140,local_100);
    FUN_00429700(uVar4);
    uVar5 = 4;
    uVar4 = FUN_004423c0(4);
    FUN_00410be0(4,uVar4,uVar5);
    FUN_007a7f60(uVar1,local_2c,local_20,local_28,local_14);
  }
  return 0;
}

