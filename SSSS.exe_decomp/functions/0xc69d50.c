// rea decompile_all
// name: FUN_00c69d50
// address: 0xc69d50
// body: available
// range: 0xc69d50-0xc69f3e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c69d50(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpWorldCinfo::vftable;
  in_ECX[4] = 0;
  in_ECX[5] = 0xc11ccccd;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[6] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)((int)in_ECX + 0xda) = 1;
  in_ECX[8] = 0x400;
  *(undefined1 *)((int)in_ECX + 0x2a) = 0;
  in_ECX[0xc] = 0xc3fa0000;
  in_ECX[0xd] = 0xc3fa0000;
  in_ECX[0xe] = 0xc3fa0000;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0x43fa0000;
  in_ECX[0x11] = 0x43fa0000;
  in_ECX[0x12] = 0x43fa0000;
  in_ECX[0x13] = 0;
  if (in_ECX[0x15] != 0) {
    FUN_00536040();
  }
  in_ECX[0x15] = 0;
  if (in_ECX[0x16] != 0) {
    FUN_00536040();
  }
  in_ECX[0x16] = 0;
  in_ECX[0x1d] = 0x3f19999a;
  in_ECX[0x1b] = 0;
  in_ECX[0x18] = 0xfa;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x20] = 1;
  in_ECX[9] = 0x3f800000;
  in_ECX[0x1f] = 4;
  in_ECX[0x21] = 0x5f7ffff0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  in_ECX[0x23] = 0x3f0624dd;
  in_ECX[0x24] = 0x3f32b021;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x14] = 0x3dcccccd;
  *(undefined2 *)(in_ECX + 10) = 0;
  in_ECX[0x2a] = 0x3e4ccccd;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 1;
  in_ECX[0x32] = 0x40400000;
  in_ECX[0x33] = 0x40400000;
  in_ECX[0x2c] = 2;
  in_ECX[0x2d] = 4;
  in_ECX[0x34] = 0x40800000;
  in_ECX[0x2f] = 4;
  in_ECX[0x30] = 0xc;
  in_ECX[0x35] = 0x41a00000;
  in_ECX[0x31] = 0;
  in_ECX[0x29] = 0x3ca3d70a;
  in_ECX[0x17] = 0x43480000;
  in_ECX[0x19] = 0x3d088889;
  in_ECX[0x26] = 0x3c23d70a;
  *(undefined1 *)((int)in_ECX + 0x95) = 0;
  in_ECX[0x27] = 0x14;
  *(undefined1 *)(in_ECX + 0x36) = 1;
  *(undefined1 *)((int)in_ECX + 0xa3) = 1;
  in_ECX[0x39] = 0x38d1b717;
  in_ECX[0x37] = 0x40;
  *(undefined2 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)((int)in_ECX + 0xa2) = 0;
  *(undefined2 *)(in_ECX + 0x1c) = 2;
  *(undefined1 *)((int)in_ECX + 0xd9) = 2;
  if (in_ECX[0x1a] != 0) {
    FUN_00536040();
  }
  in_ECX[0x1a] = 0;
  *(undefined2 *)(in_ECX + 0x38) = 1;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  return;
}

