// rea decompile_all
// name: FUN_006dae70
// address: 0x6dae70
// body: available
// range: 0x6dae70-0x6db397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006dae70(int param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = XG::Game::FaMobEquip::vftable;
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
  in_ECX[5] = *(undefined4 *)(param_1 + 0x14);
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[0xc] = *(undefined4 *)(param_1 + 0x30);
  in_ECX[0xd] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[0xe] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0xf] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x10] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x11] = *(undefined4 *)(param_1 + 0x44);
  in_ECX[0x12] = *(undefined4 *)(param_1 + 0x48);
  in_ECX[0x13] = *(undefined4 *)(param_1 + 0x4c);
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
  in_ECX[0x45] = *(undefined4 *)(param_1 + 0x114);
  in_ECX[0x46] = *(undefined4 *)(param_1 + 0x118);
  in_ECX[0x47] = *(undefined4 *)(param_1 + 0x11c);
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
  in_ECX[0x57] = *(undefined4 *)(param_1 + 0x15c);
  in_ECX[0x58] = *(undefined4 *)(param_1 + 0x160);
  in_ECX[0x59] = *(undefined4 *)(param_1 + 0x164);
  in_ECX[0x5a] = *(undefined4 *)(param_1 + 0x168);
  in_ECX[0x5b] = *(undefined4 *)(param_1 + 0x16c);
  in_ECX[0x5c] = *(undefined4 *)(param_1 + 0x170);
  puVar2 = (undefined4 *)(param_1 + 0x174);
  puVar3 = in_ECX + 0x5d;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_1 + 0x1d8);
  puVar3 = in_ECX + 0x76;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x8f] = *(undefined4 *)(param_1 + 0x23c);
  in_ECX[0x90] = *(undefined4 *)(param_1 + 0x240);
  in_ECX[0x91] = *(undefined4 *)(param_1 + 0x244);
  in_ECX[0x92] = *(undefined4 *)(param_1 + 0x248);
  in_ECX[0x93] = *(undefined4 *)(param_1 + 0x24c);
  in_ECX[0x94] = *(undefined4 *)(param_1 + 0x250);
  in_ECX[0x95] = *(undefined4 *)(param_1 + 0x254);
  in_ECX[0x96] = *(undefined4 *)(param_1 + 600);
  in_ECX[0x97] = *(undefined4 *)(param_1 + 0x25c);
  in_ECX[0x98] = *(undefined4 *)(param_1 + 0x260);
  in_ECX[0x99] = *(undefined4 *)(param_1 + 0x264);
  in_ECX[0x9a] = *(undefined4 *)(param_1 + 0x268);
  in_ECX[0x9b] = *(undefined4 *)(param_1 + 0x26c);
  in_ECX[0x9c] = *(undefined4 *)(param_1 + 0x270);
  in_ECX[0x9d] = *(undefined4 *)(param_1 + 0x274);
  in_ECX[0x9e] = *(undefined4 *)(param_1 + 0x278);
  in_ECX[0x9f] = *(undefined4 *)(param_1 + 0x27c);
  in_ECX[0xa0] = *(undefined4 *)(param_1 + 0x280);
  in_ECX[0xa1] = *(undefined4 *)(param_1 + 0x284);
  in_ECX[0xa2] = *(undefined4 *)(param_1 + 0x288);
  in_ECX[0xa3] = *(undefined4 *)(param_1 + 0x28c);
  in_ECX[0xa4] = *(undefined4 *)(param_1 + 0x290);
  in_ECX[0xa5] = *(undefined4 *)(param_1 + 0x294);
  in_ECX[0xa6] = *(undefined4 *)(param_1 + 0x298);
  in_ECX[0xa7] = *(undefined4 *)(param_1 + 0x29c);
  in_ECX[0xa8] = *(undefined4 *)(param_1 + 0x2a0);
  in_ECX[0xa9] = *(undefined4 *)(param_1 + 0x2a4);
  in_ECX[0xaa] = *(undefined4 *)(param_1 + 0x2a8);
  FUN_007220d0(param_1 + 0x2ac);
  return;
}

