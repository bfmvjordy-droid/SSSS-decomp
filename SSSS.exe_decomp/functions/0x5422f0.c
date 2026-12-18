// rea decompile_all
// name: FUN_005422f0
// address: 0x5422f0
// body: available
// range: 0x5422f0-0x54250f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005422f0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (in_ECX != param_1) {
    **(undefined4 **)(in_ECX + 4) = **(undefined4 **)(param_1 + 4);
    FUN_0040e560(*(int *)(param_1 + 4) + 4);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x20) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x20);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x24) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x24);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x28) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
    *(undefined1 *)(*(int *)(in_ECX + 4) + 0x2c) = *(undefined1 *)(*(int *)(param_1 + 4) + 0x2c);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x34) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x34);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0x30) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x30);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar1 + 0x60);
    *(undefined4 *)(iVar2 + 100) = *(undefined4 *)(iVar1 + 100);
    *(undefined4 *)(iVar2 + 0x68) = *(undefined4 *)(iVar1 + 0x68);
    *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(iVar1 + 0x6c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar1 + 0x70);
    *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar1 + 0x74);
    *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar1 + 0x78);
    *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar1 + 0x7c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar1 + 0x80);
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar1 + 0x84);
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar1 + 0x88);
    *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)(iVar1 + 0x8c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar1 + 0x94);
    *(undefined4 *)(iVar2 + 0x98) = *(undefined4 *)(iVar1 + 0x98);
    *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar1 + 0x9c);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(in_ECX + 4);
    *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar1 + 0xa0);
    *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar1 + 0xa4);
    *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar1 + 0xa8);
    *(undefined4 *)(iVar2 + 0xac) = *(undefined4 *)(iVar1 + 0xac);
    *(undefined4 *)(*(int *)(in_ECX + 4) + 0xb0) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xb0);
    FUN_00422c60(*(int *)(param_1 + 4) + 0xb4);
    FUN_00422c60(*(int *)(param_1 + 4) + 0xb8);
    FUN_00422c60(*(int *)(param_1 + 4) + 0xbc);
    FUN_00422c60(*(int *)(param_1 + 4) + 0xc0);
    FUN_0053e3c0(*(int *)(param_1 + 4) + 0xc4);
  }
  return;
}

