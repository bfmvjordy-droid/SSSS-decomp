// rea decompile_all
// name: FUN_00c3eb80
// address: 0xc3eb80
// body: available
// range: 0xc3eb80-0xc3ecf8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c3eb80(void)

{
  int in_ECX;
  undefined4 local_4;
  
  *(undefined2 *)(in_ECX + 0x10) = 2;
  *(undefined2 *)(in_ECX + 0xa0) = 0x17;
  *(undefined1 *)(in_ECX + 0xa2) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0x7f7fffee;
  *(undefined4 *)(in_ECX + 0xa8) = 0x7f7fffee;
  *(undefined4 *)(in_ECX + 0xac) = 0x5f7ffff0;
  *(undefined2 *)(in_ECX + 0xb0) = 0x13;
  *(undefined1 *)(in_ECX + 0xb2) = 1;
  *(undefined2 *)(in_ECX + 0xb4) = 0xffff;
  *(undefined2 *)(in_ECX + 0xb6) = 0xffff;
  *(undefined1 *)(in_ECX + 0x102) = 1;
  *(undefined1 *)(in_ECX + 0x104) = 1;
  *(undefined2 *)(in_ECX + 0x100) = 0x11;
  *(undefined1 *)(in_ECX + 0x112) = 1;
  *(undefined2 *)(in_ECX + 0x110) = 0xf;
  *(undefined1 *)(in_ECX + 0x132) = 1;
  *(undefined2 *)(in_ECX + 0x130) = 0x1d;
  *(undefined4 *)(in_ECX + 0x17c) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x178) = 0xbf800000;
  *(undefined2 *)(in_ECX + 0x160) = 6;
  local_4 = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x180) = 0xb;
  *(undefined1 *)(in_ECX + 0x182) = 1;
  *(undefined2 *)(in_ECX + 0x184) = 0xffff;
  *(undefined2 *)(in_ECX + 0x186) = 0xffff;
  *(undefined2 *)(in_ECX + 0x1a0) = 0xb;
  *(undefined1 *)(in_ECX + 0x1a2) = 1;
  *(undefined2 *)(in_ECX + 0x1a4) = 0xffff;
  *(undefined2 *)(in_ECX + 0x1a6) = 0xffff;
  *(undefined2 *)(in_ECX + 0x1c0) = 0xb;
  *(undefined1 *)(in_ECX + 0x1c2) = 1;
  *(undefined2 *)(in_ECX + 0x1c4) = 0xffff;
  *(undefined2 *)(in_ECX + 0x1c6) = 0xffff;
  *(undefined2 *)(in_ECX + 0x1e0) = 5;
  *(undefined2 *)(in_ECX + 0x1e2) = 1;
  FUN_00e73640(&local_4);
  *(undefined1 *)(in_ECX + 0x1e5) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0x7f7fffee;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  return;
}

