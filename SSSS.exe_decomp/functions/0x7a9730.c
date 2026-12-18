// rea decompile_all
// name: FUN_007a9730
// address: 0x7a9730
// body: available
// range: 0x7a9730-0x7a9b1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007a9730(void)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_00757630();
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar3 + 0x1d8);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(iVar3 + 0x1dc);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar3 + 0x1e0);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar3 + 0x1e4);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar3 + 0x1e8);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar3 + 0x1ec);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar3 + 0x1f0);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar3 + 500);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar3 + 0x1f8);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(iVar3 + 0x1fc);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar3 + 0x308);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar3 + 0x30c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar3 + 0x310);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar3 + 0x314);
  uVar1 = *(undefined4 *)(iVar3 + 0x318);
  *(undefined4 *)(in_ECX + 0x98) = 1;
  *(undefined4 *)(in_ECX + 0x48) = uVar1;
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar3 + 0x128);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(iVar3 + 300);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar3 + 0x130);
  *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar3 + 0x134);
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar3 + 0x138);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(iVar3 + 0x13c);
  *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(iVar3 + 0x140);
  *(undefined4 *)(in_ECX + 0x90) = *(undefined4 *)(iVar3 + 0x144);
  uVar1 = *(undefined4 *)(iVar3 + 0x148);
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x94) = uVar1;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0x443b8000;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x54) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x58) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x5c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x6c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f000000;
  *(undefined4 *)(in_ECX + 100) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x68) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(iVar3 + 0x184);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(iVar3 + 0x188);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(iVar3 + 0x2c0);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(iVar3 + 0x2c4);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(iVar3 + 0x2c8);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(iVar3 + 0x2cc);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(iVar3 + 0x18c);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(iVar3 + 400);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(iVar3 + 0x194);
  *(int *)(in_ECX + 0xd4) = (int)*(short *)(iVar3 + 0x24);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(iVar3 + 0x198);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(iVar3 + 0x19c);
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(iVar3 + 0x1a0);
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(iVar3 + 0x1a4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(iVar3 + 0x1a8);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(iVar3 + 0x1ac);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(iVar3 + 0x1b0);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(iVar3 + 0x1b4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(iVar3 + 0x198);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(iVar3 + 0x1bc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(iVar3 + 0x1c4);
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(iVar3 + 0x1c4);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(iVar3 + 0x1c8);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(iVar3 + 0x1cc);
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(iVar3 + 0x1d0);
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(iVar3 + 0x1d4);
  *(int *)(in_ECX + 0x164) = (int)*(short *)(iVar3 + 0x2a);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(iVar3 + 0x200);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(iVar3 + 0x204);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(iVar3 + 0x208);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(iVar3 + 0x20c);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(iVar3 + 0x200);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(iVar3 + 0x204);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(iVar3 + 0x208);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(iVar3 + 0x20c);
  *(int *)(in_ECX + 0x118) = (int)*(short *)(iVar3 + 0x2c);
  *(int *)(in_ECX + 0x11c) = (int)*(short *)(iVar3 + 0x2e);
  *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(iVar3 + 0x210);
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(iVar3 + 0x214);
  *(undefined4 *)(in_ECX + 0x148) = *(undefined4 *)(iVar3 + 0x218);
  *(undefined4 *)(in_ECX + 0x14c) = *(undefined4 *)(iVar3 + 0x21c);
  *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(iVar3 + 0x230);
  *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(iVar3 + 0x220);
  *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar3 + 0x224);
  *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(iVar3 + 0x228);
  *(undefined4 *)(in_ECX + 0x160) = *(undefined4 *)(iVar3 + 0x22c);
  *(int *)(in_ECX + 0x168) = (int)*(short *)(iVar3 + 0x26);
  *(int *)(in_ECX + 0x16c) = (int)*(short *)(iVar3 + 0x28);
  sVar2 = *(short *)(iVar3 + 0x23a);
  *(undefined4 *)(in_ECX + 0x18c) = 0x41000000;
  *(undefined4 *)(in_ECX + 0x1a4) = 0x41000000;
  *(int *)(in_ECX + 0x174) = (int)sVar2;
  *(undefined4 *)(in_ECX + 400) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0x40000000;
  *(undefined4 *)(in_ECX + 0x17c) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0x3e800000;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 1;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  *(undefined4 *)(in_ECX + 0x1a0) = 0x3e800000;
  return;
}

