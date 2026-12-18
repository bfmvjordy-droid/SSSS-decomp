// rea decompile_all
// name: FUN_00519c20
// address: 0x519c20
// body: available
// range: 0x519c20-0x519e30 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00519c20(void)

{
  undefined *puVar1;
  int in_ECX;
  
  FUN_00795d00();
  FUN_00519710(0x3c23d70a);
  puVar1 = PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(puVar1 + 0xc);
  FUN_004139c0(in_ECX + 0x100,0x70);
  *(undefined4 *)(in_ECX + 0x174) = 0;
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x188) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b0) = 0;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  puVar1 = PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0x1a0) = *(undefined4 *)PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x1a8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x1ac) = *(undefined4 *)(puVar1 + 0xc);
  *(undefined4 *)(in_ECX + 0x1b8) = 0x10;
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x1c0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x1c4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x1c8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x1cc) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x1d0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x1d8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x1dc) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x1e0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x1e4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x1e8) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x1ec) = *(undefined4 *)(puVar1 + 0xc);
  FUN_00518d90(0);
  puVar1 = PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 400) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0x19c) = *(undefined4 *)(puVar1 + 0xc);
  return;
}

