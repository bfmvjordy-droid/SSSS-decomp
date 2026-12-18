// rea decompile_all
// name: FUN_00796120
// address: 0x796120
// body: available
// range: 0x796120-0x796250 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00796120(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00795d00();
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  puVar1 = PTR_DAT_01ed7834;
  uVar4 = 0x11;
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)PTR_DAT_01ed7834;
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(puVar1 + 0xc);
  puVar1 = PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)PTR_DAT_01ed8ea4;
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(puVar1 + 4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(puVar1 + 8);
  uVar3 = *(undefined4 *)(puVar1 + 0xc);
  *(undefined4 *)(in_ECX + 0x100) = 0x42340000;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0xec) = uVar3;
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0xc0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 200);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xcc);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0xe8);
  uVar3 = 0;
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xec);
  FUN_005065b0(0,0x11);
  puVar2 = (undefined4 *)FUN_005068c0(uVar3,uVar4);
  *(undefined4 *)(in_ECX + 0x108) = *puVar2;
  *(undefined4 *)(in_ECX + 0x10c) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x128) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 0xbf800000;
  FUN_00518d90(0);
  return;
}

