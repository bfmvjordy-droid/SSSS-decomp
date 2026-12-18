// rea decompile_all
// name: FUN_0060d150
// address: 0x60d150
// body: available
// range: 0x60d150-0x60d3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060d150(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_0060a440(param_1);
  *in_ECX = hkpWorldCinfo::vftable;
  FUN_0060a500(param_1 + 0x10);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 0x28);
  *(undefined1 *)((int)in_ECX + 0x29) = *(undefined1 *)(param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
  FUN_0060b7e0(param_1 + 0x30);
  in_ECX[0x14] = *(undefined4 *)(param_1 + 0x50);
  FUN_0060cef0(param_1 + 0x54);
  FUN_0060cec0(param_1 + 0x58);
  in_ECX[0x17] = *(undefined4 *)(param_1 + 0x5c);
  in_ECX[0x18] = *(undefined4 *)(param_1 + 0x60);
  in_ECX[0x19] = *(undefined4 *)(param_1 + 100);
  FUN_0060ce90(param_1 + 0x68);
  in_ECX[0x1b] = *(undefined4 *)(param_1 + 0x6c);
  *(undefined1 *)(in_ECX + 0x1c) = *(undefined1 *)(param_1 + 0x70);
  *(undefined1 *)((int)in_ECX + 0x71) = *(undefined1 *)(param_1 + 0x71);
  in_ECX[0x1d] = *(undefined4 *)(param_1 + 0x74);
  in_ECX[0x1e] = *(undefined4 *)(param_1 + 0x78);
  in_ECX[0x1f] = *(undefined4 *)(param_1 + 0x7c);
  in_ECX[0x20] = *(undefined4 *)(param_1 + 0x80);
  in_ECX[0x21] = *(undefined4 *)(param_1 + 0x84);
  *(undefined1 *)(in_ECX + 0x22) = *(undefined1 *)(param_1 + 0x88);
  in_ECX[0x23] = *(undefined4 *)(param_1 + 0x8c);
  in_ECX[0x24] = *(undefined4 *)(param_1 + 0x90);
  *(undefined1 *)(in_ECX + 0x25) = *(undefined1 *)(param_1 + 0x94);
  *(undefined1 *)((int)in_ECX + 0x95) = *(undefined1 *)(param_1 + 0x95);
  in_ECX[0x26] = *(undefined4 *)(param_1 + 0x98);
  in_ECX[0x27] = *(undefined4 *)(param_1 + 0x9c);
  *(undefined1 *)(in_ECX + 0x28) = *(undefined1 *)(param_1 + 0xa0);
  *(undefined1 *)((int)in_ECX + 0xa1) = *(undefined1 *)(param_1 + 0xa1);
  *(undefined1 *)((int)in_ECX + 0xa2) = *(undefined1 *)(param_1 + 0xa2);
  *(undefined1 *)((int)in_ECX + 0xa3) = *(undefined1 *)(param_1 + 0xa3);
  in_ECX[0x29] = *(undefined4 *)(param_1 + 0xa4);
  in_ECX[0x2a] = *(undefined4 *)(param_1 + 0xa8);
  *(undefined1 *)(in_ECX + 0x2b) = *(undefined1 *)(param_1 + 0xac);
  in_ECX[0x2c] = *(undefined4 *)(param_1 + 0xb0);
  in_ECX[0x2d] = *(undefined4 *)(param_1 + 0xb4);
  *(undefined1 *)(in_ECX + 0x2e) = *(undefined1 *)(param_1 + 0xb8);
  in_ECX[0x2f] = *(undefined4 *)(param_1 + 0xbc);
  in_ECX[0x30] = *(undefined4 *)(param_1 + 0xc0);
  in_ECX[0x31] = *(undefined4 *)(param_1 + 0xc4);
  in_ECX[0x32] = *(undefined4 *)(param_1 + 200);
  in_ECX[0x33] = *(undefined4 *)(param_1 + 0xcc);
  in_ECX[0x34] = *(undefined4 *)(param_1 + 0xd0);
  in_ECX[0x35] = *(undefined4 *)(param_1 + 0xd4);
  *(undefined1 *)(in_ECX + 0x36) = *(undefined1 *)(param_1 + 0xd8);
  *(undefined1 *)((int)in_ECX + 0xd9) = *(undefined1 *)(param_1 + 0xd9);
  *(undefined1 *)((int)in_ECX + 0xda) = *(undefined1 *)(param_1 + 0xda);
  in_ECX[0x37] = *(undefined4 *)(param_1 + 0xdc);
  *(undefined1 *)(in_ECX + 0x38) = *(undefined1 *)(param_1 + 0xe0);
  *(undefined1 *)((int)in_ECX + 0xe1) = *(undefined1 *)(param_1 + 0xe1);
  in_ECX[0x39] = *(undefined4 *)(param_1 + 0xe4);
  *(undefined1 *)(in_ECX + 0x3a) = *(undefined1 *)(param_1 + 0xe8);
  return;
}

