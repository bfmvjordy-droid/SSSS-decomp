// rea decompile_all
// name: FUN_007b2c80
// address: 0x7b2c80
// body: available
// range: 0x7b2c80-0x7b2d3c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007b2c80(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19638;
  local_10 = ExceptionList;
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x58) + 0x10);
  ExceptionList = &local_10;
  FUN_0040ef70(*(int *)(param_2 + 0x40) + *(int *)(*(int *)(param_2 + 0x58) + 8));
  uVar2 = **(undefined4 **)(param_2 + 0x58);
  local_8 = 0;
  FUN_007c2860();
  FUN_007c1ed0();
  iVar3 = FUN_007b9d20(uVar1);
  if (iVar3 != 0) {
    uVar4 = FUN_007b0770(uVar2);
    uVar5 = FUN_0040e6b0(uVar4);
    FUN_007c9c60(uVar5);
    uVar4 = FUN_007c9b70(uVar5,uVar4);
    FUN_007b0950(uVar1,uVar4,uVar2,0xffffffff,0,0x3f800000);
  }
  FUN_0040e6c0();
  ExceptionList = local_10;
  return 1;
}

