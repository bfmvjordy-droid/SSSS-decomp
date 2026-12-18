// rea decompile_all
// name: FUN_00755c40
// address: 0x755c40
// body: available
// range: 0x755c40-0x756375 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00755c40(void)

{
  int in_ECX;
  
  memset((void *)(in_ECX + 0x10),0,0x310);
  *(undefined2 *)(in_ECX + 0x22) = 1;
  *(undefined4 *)(in_ECX + 0x26) = 1;
  *(undefined2 *)(in_ECX + 0x23a) = 0;
  *(undefined4 *)(in_ECX + 0x2a) = 0x10000;
  *(undefined2 *)(in_ECX + 0x2e) = 0;
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_004134e0(0xbf11aaa4,0xbf478ab1,0x3e8628cc,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3e99999a);
  FUN_004134e0(0x3f759be5,0xbe86887b,0xbdd1b1d9,0);
  FUN_004134e0(0x3f4ccccd,0x3f4ccccd,0x3f59999a,0x3dcccccd);
  FUN_004134e0(0x3e9ba5e3,0x3e99999a,0x3e99999a,0);
  FUN_004134e0(0x3f398a87,0x3f71e83e,0x3f7c7a3a,0x3fc00000);
  FUN_004134e0(0x3f53606b,0x3f327efa,0x3f12c9b0,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f49fb40,0x3f246738,0x3fa66666);
  FUN_004134e0(0x3f475cd1,0x3f671412,0x3f800000,0x3f800000);
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0x3f800000;
  FUN_004134e0(0x3e395810,0x3deb851f,0x3e428f5c,0x3f800000);
  FUN_004134e0(0x3eed35a8,0x3ef44135,0x3ee1782d,0x3f800000);
  FUN_004134e0(0x3e9b020c,0x3eab72c5,0x3ec9fbe7,0x3f800000);
  *(undefined4 *)(in_ECX + 0x120) = 0x42200000;
  *(undefined2 *)(in_ECX + 0x304) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0x43960000;
  *(undefined4 *)(in_ECX + 0x2d0) = 0x41a00000;
  *(undefined4 *)(in_ECX + 0x2d4) = 0xc1200000;
  *(undefined4 *)(in_ECX + 0x2d8) = 0x3dcccccd;
  *(undefined4 *)(in_ECX + 0x2dc) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x128) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 300) = 0x3f8ccccd;
  *(undefined4 *)(in_ECX + 0x130) = 0x3ea3d70a;
  *(undefined4 *)(in_ECX + 0x134) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 0x138) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x13c) = 0x3f051eb8;
  *(undefined4 *)(in_ECX + 0x140) = 0x3e4ccccd;
  *(undefined4 *)(in_ECX + 0x144) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x148) = 0x3e800000;
  *(undefined4 *)(in_ECX + 0x300) = 0x443b8000;
  *(undefined4 *)(in_ECX + 0x2e0) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x2e4) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x2e8) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x2f0) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x2f4) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x2f8) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x2ec) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x2fc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x184) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x188) = 0x438c0000;
  *(undefined4 *)(in_ECX + 0x2c0) = 0;
  *(undefined4 *)(in_ECX + 0x2c4) = 0;
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x2cc) = 0x3f800000;
  FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  FUN_004134e0(0,0,0,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  *(undefined4 *)(in_ECX + 0x18c) = 0x3fc00000;
  *(undefined4 *)(in_ECX + 400) = 0x40800000;
  *(undefined4 *)(in_ECX + 0x194) = 0x3f666666;
  *(undefined4 *)(in_ECX + 0x198) = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x234) = 0xffff;
  *(undefined2 *)(in_ECX + 0x236) = 0xffff;
  *(undefined4 *)(in_ECX + 0x1a0) = 0x40400000;
  *(undefined4 *)(in_ECX + 0x1a4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1d8) = 4;
  *(undefined4 *)(in_ECX + 0x1a8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x230) = 1;
  *(undefined4 *)(in_ECX + 0x1ac) = 0x3f800000;
  *(undefined2 *)(in_ECX + 0x238) = 1;
  *(undefined4 *)(in_ECX + 0x1b0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x1b4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b8) = 0x3fc00000;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x3fc00000;
  *(undefined4 *)(in_ECX + 0x1c0) = 0x3f666666;
  *(undefined4 *)(in_ECX + 0x1c8) = 0x3f59999a;
  *(undefined4 *)(in_ECX + 0x1cc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1d0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1dc) = 0x3dcccccd;
  *(undefined4 *)(in_ECX + 0x1e0) = 0x3f666666;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 500) = 0x43160000;
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined4 *)(in_ECX + 0x1fc) = 0xbf000000;
  *(undefined4 *)(in_ECX + 0x200) = 0x3a83126f;
  *(undefined4 *)(in_ECX + 0x210) = 0x3a83126f;
  *(undefined4 *)(in_ECX + 0x204) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x208) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x20c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x214) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x218) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x21c) = 0x41a00000;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x224) = 0;
  *(undefined4 *)(in_ECX + 0x228) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  FUN_004134e0(0x3f398a87,0x3f71e83e,0x3f7c7a3a,0x3fc00000);
  FUN_004134e0(0x3f53606b,0x3f327efa,0x3f12c9b0,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f49fb40,0x3f246738,0x3fa66666);
  FUN_004134e0(0xbf11aaa4,0xbf478ab1,0x3e8628cc,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  FUN_004134e0(0x3f800000,0x3f800000,0x3f800000,0x3e99999a);
  *(undefined4 *)(in_ECX + 0xf8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xfc) = 0x387ba882;
  FUN_00442ab0(0x3e800000,0x3e800000,0x3e800000,0);
  FUN_00442ab0(0x3f000000,0x3f000000,0x3f000000,0);
  FUN_00755b60(0,(void *)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x940) = 0;
  *(undefined4 *)(in_ECX + 0x944) = 0;
  *(undefined4 *)(in_ECX + 0x94c) = 0;
  *(undefined4 *)(in_ECX + 0x948) = 0;
  *(undefined4 *)(in_ECX + 0x950) = 0;
  return;
}

