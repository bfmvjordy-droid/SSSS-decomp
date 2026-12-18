// rea decompile_all
// name: FUN_00529360
// address: 0x529360
// body: available
// range: 0x529360-0x529736 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00529360(int param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = XG::Game::move::SMoveParam::vftable;
  puVar2 = (undefined4 *)(param_1 + 0x10);
  puVar3 = in_ECX + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x14] = *(undefined4 *)(param_1 + 0x50);
  in_ECX[0x15] = *(undefined4 *)(param_1 + 0x54);
  in_ECX[0x16] = *(undefined4 *)(param_1 + 0x58);
  in_ECX[0x17] = *(undefined4 *)(param_1 + 0x5c);
  in_ECX[0x18] = *(undefined4 *)(param_1 + 0x60);
  in_ECX[0x19] = *(undefined4 *)(param_1 + 100);
  in_ECX[0x1a] = *(undefined4 *)(param_1 + 0x68);
  in_ECX[0x1b] = *(undefined4 *)(param_1 + 0x6c);
  in_ECX[0x1c] = *(undefined4 *)(param_1 + 0x70);
  in_ECX[0x1d] = *(undefined4 *)(param_1 + 0x74);
  in_ECX[0x1e] = *(undefined4 *)(param_1 + 0x78);
  in_ECX[0x1f] = *(undefined4 *)(param_1 + 0x7c);
  in_ECX[0x20] = *(undefined4 *)(param_1 + 0x80);
  in_ECX[0x21] = *(undefined4 *)(param_1 + 0x84);
  in_ECX[0x22] = *(undefined4 *)(param_1 + 0x88);
  in_ECX[0x23] = *(undefined4 *)(param_1 + 0x8c);
  in_ECX[0x24] = *(undefined4 *)(param_1 + 0x90);
  in_ECX[0x25] = *(undefined4 *)(param_1 + 0x94);
  in_ECX[0x26] = *(undefined4 *)(param_1 + 0x98);
  in_ECX[0x27] = *(undefined4 *)(param_1 + 0x9c);
  in_ECX[0x28] = *(undefined4 *)(param_1 + 0xa0);
  in_ECX[0x29] = *(undefined4 *)(param_1 + 0xa4);
  in_ECX[0x2a] = *(undefined4 *)(param_1 + 0xa8);
  in_ECX[0x2b] = *(undefined4 *)(param_1 + 0xac);
  in_ECX[0x2c] = *(undefined4 *)(param_1 + 0xb0);
  in_ECX[0x2d] = *(undefined4 *)(param_1 + 0xb4);
  in_ECX[0x2e] = *(undefined4 *)(param_1 + 0xb8);
  in_ECX[0x2f] = *(undefined4 *)(param_1 + 0xbc);
  in_ECX[0x30] = *(undefined4 *)(param_1 + 0xc0);
  in_ECX[0x31] = *(undefined4 *)(param_1 + 0xc4);
  in_ECX[0x32] = *(undefined4 *)(param_1 + 200);
  in_ECX[0x33] = *(undefined4 *)(param_1 + 0xcc);
  in_ECX[0x34] = *(undefined4 *)(param_1 + 0xd0);
  in_ECX[0x35] = *(undefined4 *)(param_1 + 0xd4);
  in_ECX[0x36] = *(undefined4 *)(param_1 + 0xd8);
  in_ECX[0x37] = *(undefined4 *)(param_1 + 0xdc);
  in_ECX[0x38] = *(undefined4 *)(param_1 + 0xe0);
  in_ECX[0x39] = *(undefined4 *)(param_1 + 0xe4);
  in_ECX[0x3a] = *(undefined4 *)(param_1 + 0xe8);
  in_ECX[0x3b] = *(undefined4 *)(param_1 + 0xec);
  in_ECX[0x3c] = *(undefined4 *)(param_1 + 0xf0);
  in_ECX[0x3d] = *(undefined4 *)(param_1 + 0xf4);
  in_ECX[0x3e] = *(undefined4 *)(param_1 + 0xf8);
  in_ECX[0x3f] = *(undefined4 *)(param_1 + 0xfc);
  in_ECX[0x40] = *(undefined4 *)(param_1 + 0x100);
  in_ECX[0x41] = *(undefined4 *)(param_1 + 0x104);
  in_ECX[0x42] = *(undefined4 *)(param_1 + 0x108);
  in_ECX[0x43] = *(undefined4 *)(param_1 + 0x10c);
  in_ECX[0x44] = *(undefined4 *)(param_1 + 0x110);
  in_ECX[0x48] = *(undefined4 *)(param_1 + 0x120);
  in_ECX[0x49] = *(undefined4 *)(param_1 + 0x124);
  in_ECX[0x4a] = *(undefined4 *)(param_1 + 0x128);
  in_ECX[0x4b] = *(undefined4 *)(param_1 + 300);
  in_ECX[0x4c] = *(undefined4 *)(param_1 + 0x130);
  in_ECX[0x4d] = *(undefined4 *)(param_1 + 0x134);
  in_ECX[0x4e] = *(undefined4 *)(param_1 + 0x138);
  in_ECX[0x4f] = *(undefined4 *)(param_1 + 0x13c);
  in_ECX[0x50] = *(undefined4 *)(param_1 + 0x140);
  in_ECX[0x51] = *(undefined4 *)(param_1 + 0x144);
  in_ECX[0x52] = *(undefined4 *)(param_1 + 0x148);
  in_ECX[0x53] = *(undefined4 *)(param_1 + 0x14c);
  in_ECX[0x54] = *(undefined4 *)(param_1 + 0x150);
  in_ECX[0x55] = *(undefined4 *)(param_1 + 0x154);
  in_ECX[0x56] = *(undefined4 *)(param_1 + 0x158);
  in_ECX[0x58] = *(undefined4 *)(param_1 + 0x160);
  in_ECX[0x59] = *(undefined4 *)(param_1 + 0x164);
  in_ECX[0x5a] = *(undefined4 *)(param_1 + 0x168);
  in_ECX[0x5b] = *(undefined4 *)(param_1 + 0x16c);
  in_ECX[0x5c] = *(undefined4 *)(param_1 + 0x170);
  in_ECX[0x5d] = *(undefined4 *)(param_1 + 0x174);
  in_ECX[0x5e] = *(undefined4 *)(param_1 + 0x178);
  in_ECX[0x5f] = *(undefined4 *)(param_1 + 0x17c);
  in_ECX[0x60] = *(undefined4 *)(param_1 + 0x180);
  in_ECX[0x61] = *(undefined4 *)(param_1 + 0x184);
  in_ECX[0x62] = *(undefined4 *)(param_1 + 0x188);
  in_ECX[99] = *(undefined4 *)(param_1 + 0x18c);
  in_ECX[100] = *(undefined4 *)(param_1 + 400);
  in_ECX[0x65] = *(undefined4 *)(param_1 + 0x194);
  in_ECX[0x66] = *(undefined4 *)(param_1 + 0x198);
  in_ECX[0x67] = *(undefined4 *)(param_1 + 0x19c);
  in_ECX[0x68] = *(undefined4 *)(param_1 + 0x1a0);
  in_ECX[0x69] = *(undefined4 *)(param_1 + 0x1a4);
  in_ECX[0x6a] = *(undefined4 *)(param_1 + 0x1a8);
  in_ECX[0x6b] = *(undefined4 *)(param_1 + 0x1ac);
  in_ECX[0x6c] = *(undefined4 *)(param_1 + 0x1b0);
  return;
}

