// rea decompile_all
// name: FUN_00869410
// address: 0x869410
// body: available
// range: 0x869410-0x869833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00869410(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0x3e000000;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0xa0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined2 *)(in_ECX + 0x84) = 0;
  *(undefined2 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f400000;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f400000;
  *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x78) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x88) = 2;
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0x3e000000;
  *(undefined4 *)(in_ECX + 0xc0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 2;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0x3f400000;
  *(undefined4 *)(in_ECX + 0x100) = 0xa0;
  *(undefined4 *)(in_ECX + 0x120) = 0x3f400000;
  *(undefined2 *)(in_ECX + 0x108) = 0;
  *(undefined2 *)(in_ECX + 0x110) = 0;
  *(undefined1 *)(in_ECX + 0x124) = 1;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x210) = 0;
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)(in_ECX + 0x218) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x140) = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x36c) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0;
  *(undefined4 *)(in_ECX + 0x200) = 0;
  *(undefined4 *)(in_ECX + 0x370) = 0;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *(undefined4 *)(in_ECX + 0x20c) = 0;
  *(undefined4 *)(in_ECX + 0x228) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  *(undefined4 *)(in_ECX + 0x2d0) = 0;
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x260) = 0;
  *(undefined4 *)(in_ECX + 0x264) = 0;
  *(undefined4 *)(in_ECX + 0x268) = 0;
  *(undefined4 *)(in_ECX + 0x26c) = 0;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  *(undefined4 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x244) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 0;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x274) = 0;
  *(undefined4 *)(in_ECX + 0x318) = 0;
  *(undefined4 *)(in_ECX + 0x334) = 0;
  *(undefined4 *)(in_ECX + 0x338) = 0;
  *(undefined4 *)(in_ECX + 0x33c) = 0;
  *(undefined4 *)(in_ECX + 0x340) = 0;
  *(undefined4 *)(in_ECX + 0x344) = 0;
  *(undefined4 *)(in_ECX + 0x350) = 0;
  *(undefined4 *)(in_ECX + 0x354) = 0;
  *(undefined4 *)(in_ECX + 0x348) = 0;
  *(undefined4 *)(in_ECX + 0x34c) = 0;
  *(undefined4 *)(in_ECX + 0x358) = 0;
  *(undefined4 *)(in_ECX + 0x35c) = 0;
  *(undefined4 *)(in_ECX + 0x360) = 0;
  *(undefined4 *)(in_ECX + 0x31c) = 0;
  *(undefined4 *)(in_ECX + 800) = 0;
  *(undefined4 *)(in_ECX + 0x324) = 0;
  *(undefined4 *)(in_ECX + 0x328) = 0;
  *(undefined4 *)(in_ECX + 0x32c) = 0;
  *(undefined4 *)(in_ECX + 0x330) = 0;
  *(undefined4 *)(in_ECX + 0x278) = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *(undefined4 *)(in_ECX + 0x28c) = 0;
  *(undefined4 *)(in_ECX + 0x29c) = 0;
  *(undefined4 *)(in_ECX + 0x2ac) = 0;
  *(undefined4 *)(in_ECX + 700) = 0;
  *(undefined4 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x290) = 0;
  *(undefined4 *)(in_ECX + 0x2a0) = 0;
  *(undefined4 *)(in_ECX + 0x2b0) = 0;
  *(undefined4 *)(in_ECX + 0x2c0) = 0;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  *(undefined4 *)(in_ECX + 0x294) = 0;
  *(undefined4 *)(in_ECX + 0x2a4) = 0;
  *(undefined4 *)(in_ECX + 0x2b4) = 0;
  *(undefined4 *)(in_ECX + 0x2c4) = 0;
  *(undefined4 *)(in_ECX + 0x288) = 0;
  *(undefined4 *)(in_ECX + 0x298) = 0;
  *(undefined4 *)(in_ECX + 0x2a8) = 0;
  *(undefined4 *)(in_ECX + 0x2b8) = 0;
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x150) = 0;
  *(undefined4 *)(in_ECX + 0x154) = 0;
  *(undefined4 *)(in_ECX + 0x2cc) = 0;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  *(undefined4 *)(in_ECX + 0x364) = 0;
  *(undefined4 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x368) = 0;
  *(undefined4 *)(in_ECX + 0x178) = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  *(undefined1 *)(in_ECX + 0x14c) = 0;
  *(undefined4 *)(in_ECX + 0x174) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  *(undefined1 *)(in_ECX + 0x2d4) = 1;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined1 *)(in_ECX + 0x2f0) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0x3f400000;
  *(undefined1 *)(in_ECX + 0x2e0) = 0;
  *(undefined4 *)(in_ECX + 0x308) = 0;
  *(undefined4 *)(in_ECX + 0x2e8) = 0;
  *(undefined4 *)(in_ECX + 0x2ec) = 0x3f490fdb;
  *(undefined4 *)(in_ECX + 0x2f4) = 0;
  *(undefined4 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x300) = 0;
  *(undefined4 *)(in_ECX + 0x2fc) = 0;
  *(undefined4 *)(in_ECX + 0x30c) = 0x3f000000;
  if (*(char *)(in_ECX + 0x111) != '\0') {
    *(undefined1 *)(in_ECX + 0x310) = 0;
  }
  *(undefined4 *)(in_ECX + 0x314) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x205) = 1;
  *(undefined4 *)(in_ECX + 0x2d8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x248) = 1;
  FUN_0080b250(4,0x3f800000,0x3f000000,0x3f800000,0x3f800000);
  *(undefined1 *)(in_ECX + 0x1fc) = 0;
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  return;
}

