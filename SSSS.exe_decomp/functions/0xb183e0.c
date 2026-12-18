// rea decompile_all
// name: FUN_00b183e0
// address: 0xb183e0
// body: available
// range: 0xb183e0-0xb186f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b183e0(char param_1)

{
  int in_ECX;
  
  (**(code **)(*(int *)(in_ECX + 0x14) + 0x10))();
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = DAT_01b057d0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01b057d0;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01b057d0;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01b057d4;
  *(undefined4 *)(in_ECX + 0x88) = DAT_01b057d8;
  *(undefined4 *)(in_ECX + 0x8c) = DAT_01b057dc;
  *(float *)(in_ECX + 0x90) = -*(float *)(in_ECX + 0x80);
  *(float *)(in_ECX + 0x94) = -*(float *)(in_ECX + 0x84);
  *(float *)(in_ECX + 0x98) = -*(float *)(in_ECX + 0x88);
  *(float *)(in_ECX + 0x9c) = -*(float *)(in_ECX + 0x8c);
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01b057d0;
  *(undefined4 *)(in_ECX + 0xa4) = DAT_01b057d4;
  *(undefined4 *)(in_ECX + 0xa8) = DAT_01b057d8;
  *(undefined4 *)(in_ECX + 0xac) = DAT_01b057dc;
  *(float *)(in_ECX + 0xb0) = -*(float *)(in_ECX + 0xa0);
  *(float *)(in_ECX + 0xb4) = -*(float *)(in_ECX + 0xa4);
  *(float *)(in_ECX + 0xb8) = -*(float *)(in_ECX + 0xa8);
  *(float *)(in_ECX + 0xbc) = -*(float *)(in_ECX + 0xac);
  *(undefined1 *)(in_ECX + 0x1a4) = 0;
  *(undefined2 *)(in_ECX + 0x1a5) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  *(undefined4 *)(in_ECX + 0x110) = DAT_01b05790;
  *(undefined4 *)(in_ECX + 0x114) = DAT_01b05794;
  *(undefined4 *)(in_ECX + 0x118) = DAT_01b05798;
  *(undefined4 *)(in_ECX + 0x11c) = DAT_01b0579c;
  *(undefined4 *)(in_ECX + 0x120) = DAT_01b057a0;
  *(undefined4 *)(in_ECX + 0x124) = DAT_01b057a4;
  *(undefined4 *)(in_ECX + 0x128) = DAT_01b057a8;
  *(undefined4 *)(in_ECX + 300) = DAT_01b057ac;
  *(undefined4 *)(in_ECX + 0x130) = DAT_01b057b0;
  *(undefined4 *)(in_ECX + 0x134) = DAT_01b057b4;
  *(undefined4 *)(in_ECX + 0x138) = DAT_01b057b8;
  *(undefined4 *)(in_ECX + 0x13c) = DAT_01b057bc;
  *(undefined4 *)(in_ECX + 0x140) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(undefined4 *)(in_ECX + 0x148) = 0;
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  *(undefined4 *)(in_ECX + 0x150) = 0;
  *(undefined4 *)(in_ECX + 0x154) = 0;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  *(undefined4 *)(in_ECX + 0x160) = DAT_01b05790;
  *(undefined4 *)(in_ECX + 0x164) = DAT_01b05794;
  *(undefined4 *)(in_ECX + 0x168) = DAT_01b05798;
  *(undefined4 *)(in_ECX + 0x16c) = DAT_01b0579c;
  *(undefined4 *)(in_ECX + 0x170) = DAT_01b057a0;
  *(undefined4 *)(in_ECX + 0x174) = DAT_01b057a4;
  *(undefined4 *)(in_ECX + 0x178) = DAT_01b057a8;
  *(undefined4 *)(in_ECX + 0x17c) = DAT_01b057ac;
  *(undefined4 *)(in_ECX + 0x180) = DAT_01b057b0;
  *(undefined4 *)(in_ECX + 0x184) = DAT_01b057b4;
  *(undefined4 *)(in_ECX + 0x188) = DAT_01b057b8;
  *(undefined4 *)(in_ECX + 0x18c) = DAT_01b057bc;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0xd0) = 0;
    *(undefined4 *)(in_ECX + 0xd4) = 0;
    *(undefined4 *)(in_ECX + 0xd8) = 0;
    *(undefined4 *)(in_ECX + 0xdc) = 0;
    return;
  }
  return;
}

