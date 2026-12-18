// rea decompile_all
// name: FUN_0095d7f0
// address: 0x95d7f0
// body: available
// range: 0x95d7f0-0x95d979 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0095d7f0(int param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  _Dst = (void *)(param_1 + 0x900);
  memset(_Dst,0,0x300);
  iVar1 = param_1 + 0x12c4;
  *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x1588);
  *(int *)(param_1 + 0x12e4) = param_1 + 0xc00;
  *(undefined4 *)(param_1 + 0x12f4) = 0;
  *(undefined4 *)(param_1 + 0x12f0) = *(undefined4 *)(param_1 + 0x1648);
  *(int *)(param_1 + 0x12ec) = param_1 + 0x15ec;
  *(void **)(param_1 + 0x12e0) = _Dst;
  uVar2 = (**(code **)(param_1 + 0x1638))(param_1,iVar1);
  *(int *)(param_1 + 0x12e0) = param_1 + 0x980;
  uVar3 = (**(code **)(param_1 + 0x1638))(param_1,iVar1);
  *(int *)(param_1 + 0x12e0) = param_1 + 0xa00;
  uVar4 = (**(code **)(param_1 + 0x1638))(param_1,iVar1);
  *(int *)(param_1 + 0x12e0) = param_1 + 0xa80;
  uVar5 = (**(code **)(param_1 + 0x1638))(param_1,iVar1);
  *(int *)(param_1 + 0x12ec) = param_1 + 0x15f0;
  *(undefined4 *)(param_1 + 0x12f0) = *(undefined4 *)(param_1 + 0x164c);
  *(int *)(param_1 + 0x12e0) = param_1 + 0xb00;
  uVar6 = (**(code **)(param_1 + 0x1638))(param_1,iVar1);
  *(int *)(param_1 + 0x12ec) = param_1 + 0x15f4;
  *(int *)(param_1 + 0x12e0) = param_1 + 0xb80;
  uVar7 = (**(code **)(param_1 + 0x1638))(param_1,iVar1);
  (**(code **)(param_1 + 0x1580))(_Dst,*(undefined4 *)(param_1 + 0x1608),uVar2);
  (**(code **)(param_1 + 0x1580))(param_1 + 0x980,*(undefined4 *)(param_1 + 0x160c),uVar3);
  (**(code **)(param_1 + 0x1580))(param_1 + 0xa00,*(undefined4 *)(param_1 + 0x1610),uVar4);
  (**(code **)(param_1 + 0x1580))(param_1 + 0xa80,*(undefined4 *)(param_1 + 0x1614),uVar5);
  (**(code **)(param_1 + 0x1580))(param_1 + 0xb00,*(undefined4 *)(param_1 + 0x1618),uVar6);
  (**(code **)(param_1 + 0x1580))(param_1 + 0xb80,*(undefined4 *)(param_1 + 0x161c),uVar7);
  return 0;
}

