// rea decompile_all
// name: FUN_005231f0
// address: 0x5231f0
// body: available
// range: 0x5231f0-0x52345d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005231f0(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_20 [16];
  
  FUN_00413a50();
  puVar2 = PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)PTR_DAT_01ed9538;
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(in_ECX + 0x5c);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x94) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x144) = 0;
  puVar3 = (undefined4 *)FUN_00429690(local_20);
  *(undefined4 *)(in_ECX + 0xa0) = *puVar3;
  *(undefined4 *)(in_ECX + 0xa4) = puVar3[1];
  *(undefined4 *)(in_ECX + 0xa8) = puVar3[2];
  *(undefined4 *)(in_ECX + 0xac) = puVar3[3];
  *(undefined4 *)(in_ECX + 0xb0) = *puVar3;
  *(undefined4 *)(in_ECX + 0xb4) = puVar3[1];
  *(undefined4 *)(in_ECX + 0xb8) = puVar3[2];
  *(undefined4 *)(in_ECX + 0xbc) = puVar3[3];
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(puVar2 + 8);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(puVar2 + 0xc);
  puVar2 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(puVar2 + 4);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(puVar2 + 8);
  uVar1 = *(undefined4 *)(puVar2 + 0xc);
  *(undefined4 *)(in_ECX + 0x178) = 0x40c00000;
  *(undefined4 *)(in_ECX + 0x17c) = 0x43480000;
  *(undefined4 *)(in_ECX + 0x180) = 0x3fe66666;
  *(undefined4 *)(in_ECX + 0x10c) = uVar1;
  *(undefined4 *)(in_ECX + 0x174) = 0x6f;
  *(undefined4 *)(in_ECX + 0x184) = 0x40800000;
  *(undefined4 *)(in_ECX + 0x154) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0x3fe66666;
  *(undefined4 *)(in_ECX + 0x110) = 0xffff;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 0xbf800000;
  FUN_00523080(0,1);
  return;
}

