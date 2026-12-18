// rea decompile_all
// name: FUN_0095a1f0
// address: 0x95a1f0
// body: available
// range: 0x95a1f0-0x95a313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0095a1f0(void)

{
  _DAT_02299e38 = 0x1e051e05;
  _DAT_02299e3c = 0x1050105;
  _DAT_02299e40 = 0x8040804;
  _DAT_02299e44 = 0x8040804;
  _DAT_02299e48 = 0xa040a04;
  _DAT_02299e4c = 0xa040a04;
  _DAT_02299e50 = 0x4030403;
  _DAT_02299e54 = 0x4030403;
  _DAT_02299e58 = 0x4030403;
  _DAT_02299e5c = 0x4030403;
  _DAT_02299e60 = 0x6030603;
  _DAT_02299e64 = 0x6030603;
  _DAT_02299e68 = 0x6030603;
  _DAT_02299e6c = 0x6030603;
  _DAT_02299e70 = 0xc020c02;
  _DAT_02299e74 = 0xc020c02;
  _DAT_02299e78 = 0xc020c02;
  _DAT_02299e7c = 0xc020c02;
  _DAT_02299e80 = 0xc020c02;
  _DAT_02299e84 = 0xc020c02;
  _DAT_02299e88 = 0xc020c02;
  _DAT_02299e8c = 0xc020c02;
  _DAT_02299e30 = 0x11061f00;
  _DAT_02299e34 = 0x1a061606;
  _DAT_02299e90 = 0xe020e02;
  _DAT_02299e94 = 0xe020e02;
  _DAT_02299e98 = 0xe020e02;
  _DAT_02299e9c = 0xe020e02;
  _DAT_02299ea0 = 0xe020e02;
  _DAT_02299ea4 = 0xe020e02;
  _DAT_02299ea8 = 0xe020e02;
  _DAT_02299eac = 0xe020e02;
  return;
}

