// rea decompile_all
// name: FUN_004a1ed0
// address: 0x4a1ed0
// body: available
// range: 0x4a1ed0-0x4a1fbc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a1ed0(void)

{
  undefined *puVar1;
  int in_EAX;
  
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x18) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x1c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x24) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x38) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x3c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x4c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x50) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x54) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x58) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x5c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x60) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 100) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x68) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x6c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x70) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x74) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x78) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x7c) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x80) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_EAX + 0x84) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_EAX + 0x88) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_EAX + 0x8c) = *(undefined4 *)(puVar1 + 0xc);
  return;
}

