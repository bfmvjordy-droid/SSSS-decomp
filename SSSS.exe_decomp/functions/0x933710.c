// rea decompile_all
// name: FUN_00933710
// address: 0x933710
// body: available
// range: 0x933710-0x933910 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00933710(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x454) = 1;
  *(undefined4 *)(in_ECX + 0x468) = 1;
  *(undefined4 *)(in_ECX + 0x478) = 1;
  *(undefined4 *)(in_ECX + 0x578) = 1;
  *(undefined4 *)(in_ECX + 0x458) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x46c) = 0;
  *(undefined4 *)(in_ECX + 0x464) = 0;
  *(undefined4 *)(in_ECX + 0x470) = 0;
  *(undefined4 *)(in_ECX + 0x474) = 0;
  *(undefined4 *)(in_ECX + 0x47c) = 0;
  *(undefined4 *)(in_ECX + 0x480) = 0;
  *(undefined4 *)(in_ECX + 0x484) = 0;
  *(undefined4 *)(in_ECX + 0x488) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x48c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x56c) = 0;
  *(undefined4 *)(in_ECX + 0x57c) = 0;
  *(undefined4 *)(in_ECX + 0x580) = 0;
  *(undefined4 *)(in_ECX + 0x6a0) = 0;
  *(undefined4 *)(in_ECX + 0x774) = 0;
  *(undefined4 *)(in_ECX + 0x6a8) = 0;
  memset((void *)(in_ECX + 0x588),0,0x100);
  *(undefined4 *)(in_ECX + 0x688) = 0;
  *(undefined4 *)(in_ECX + 0x68c) = 0;
  *(undefined4 *)(in_ECX + 0x690) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x694) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x698) = 0;
  *(undefined4 *)(in_ECX + 0x69c) = 0;
  *(undefined4 *)(in_ECX + 0x518) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50c) = 100;
  *(undefined4 *)(in_ECX + 0x510) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x51c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x514) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x520) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4d8) = 0;
  *(undefined4 *)(in_ECX + 0x504) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x508) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4dc) = 0;
  *(undefined4 *)(in_ECX + 0x4e0) = 0;
  *(undefined4 *)(in_ECX + 0x4e4) = 0;
  *(undefined4 *)(in_ECX + 0x4e8) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x4ec) = 0;
  *(undefined4 *)(in_ECX + 0x4f0) = 0;
  *(undefined4 *)(in_ECX + 0x4f4) = 0;
  *(undefined4 *)(in_ECX + 0x4f8) = 0;
  *(undefined4 *)(in_ECX + 0x524) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x6bc) = 0;
  *(undefined4 *)(in_ECX + 0x6c0) = 0;
  *(undefined4 *)(in_ECX + 0x6c4) = 0;
  *(undefined4 *)(in_ECX + 0x6ac) = 0;
  *(undefined4 *)(in_ECX + 0x6b0) = 0;
  *(undefined4 *)(in_ECX + 0x6c8) = 0;
  *(undefined4 *)(in_ECX + 0x6cc) = 0;
  _DAT_01ffd4b8 = 0;
  *(undefined4 *)(in_ECX + 0x734) = 0;
  *(undefined4 *)(in_ECX + 0x738) = 0;
  *(undefined4 *)(in_ECX + 0x73c) = 0;
  *(undefined4 *)(in_ECX + 0x740) = 0;
  *(undefined4 *)(in_ECX + 0x748) = 0;
  *(undefined4 *)(in_ECX + 0x74c) = 0;
  *(undefined1 *)(in_ECX + 0x754) = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 8) + 0x12a4) = 0x3f4ccccd;
    *(undefined4 *)(*(int *)(in_ECX + 8) + 0x12a8) = 0xffffffff;
    FUN_00939330(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x50c));
  }
  FUN_00930a80();
  *(undefined4 *)(in_ECX + 0x760) = 0;
  FUN_0093ff40(FUN_00940060,0,&DAT_01ffd4b8);
  *(undefined4 *)(in_ECX + 0x764) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x768) = 0x40accccd;
  *(undefined4 *)(in_ECX + 0x76c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x770) = 0x3f800000;
  return;
}

