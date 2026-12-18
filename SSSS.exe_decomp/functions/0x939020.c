// rea decompile_all
// name: FUN_00939020
// address: 0x939020
// body: available
// range: 0x939020-0x939180 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00939020(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xd94) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0xd9c) = 0x4000;
  *(undefined4 *)(unaff_ESI + 0xda0) = 100;
  *(undefined4 *)(unaff_ESI + 0x1168) = 0xffffffff;
  memset((void *)(unaff_ESI + 0x20),0,0x900);
  *(undefined4 *)(unaff_ESI + 0x480) = 0;
  *(undefined4 *)(unaff_ESI + 0x900) = 0;
  *(undefined4 *)(unaff_ESI + 0x12a4) = 0x3f4ccccd;
  *(undefined4 *)(unaff_ESI + 0x924) = 0;
  *(undefined4 *)(unaff_ESI + 0x928) = 0;
  *(undefined4 *)(unaff_ESI + 0x114c) = 0;
  *(undefined4 *)(unaff_ESI + 0x10e8) = 0;
  *(undefined4 *)(unaff_ESI + 0x130c) = 0;
  *(undefined4 *)(unaff_ESI + 0x1188) = 0;
  *(undefined4 *)(unaff_ESI + 0x118c) = 0;
  *(undefined4 *)(unaff_ESI + 0x1190) = 0;
  *(undefined4 *)(unaff_ESI + 0x1194) = 0;
  *(undefined4 *)(unaff_ESI + 0x1198) = 0;
  *(undefined4 *)(unaff_ESI + 0x119c) = 0;
  *(undefined4 *)(unaff_ESI + 0x11a0) = 0;
  *(undefined4 *)(unaff_ESI + 0x11ac) = 0;
  *(undefined4 *)(unaff_ESI + 0x11a8) = 0;
  *(undefined4 *)(unaff_ESI + 0x11b0) = 0;
  *(undefined4 *)(unaff_ESI + 0x11b4) = 0;
  *(undefined4 *)(unaff_ESI + 0x11b8) = 0;
  *(undefined4 *)(unaff_ESI + 0x11bc) = 0;
  *(undefined4 *)(unaff_ESI + 0x11c0) = 0;
  *(undefined4 *)(unaff_ESI + 0x11c4) = 0;
  *(undefined4 *)(unaff_ESI + 0x1288) = 0;
  *(undefined4 *)(unaff_ESI + 0x128c) = 0;
  *(undefined4 *)(unaff_ESI + 0x1298) = 0;
  *(undefined4 *)(unaff_ESI + 0x129c) = 0;
  *(undefined4 *)(unaff_ESI + 0x12a0) = 0;
  *(undefined4 *)(unaff_ESI + 0x12ac) = 0;
  *(undefined4 *)(unaff_ESI + 0x12b0) = 0;
  *(undefined4 *)(unaff_ESI + 0x12b4) = 0;
  *(undefined4 *)(unaff_ESI + 0x12b8) = 0;
  *(undefined4 *)(unaff_ESI + 0x12bc) = 0;
  *(undefined4 *)(unaff_ESI + 0x12c0) = 0;
  *(undefined4 *)(unaff_ESI + 0x12c8) = 0;
  *(undefined4 *)(unaff_ESI + 0x12c4) = 0;
  *(undefined4 *)(unaff_ESI + 0x12cc) = 0;
  *(undefined4 *)(unaff_ESI + 0x12d0) = 0;
  *(undefined4 *)(unaff_ESI + 0x12d4) = 0;
  *(undefined4 *)(unaff_ESI + 0x12d8) = 0;
  *(undefined4 *)(unaff_ESI + 0x12dc) = 0;
  *(undefined2 *)(unaff_ESI + 0x920) = 1;
  *(undefined4 *)(unaff_ESI + 0x1150) = 1;
  *(undefined4 *)(unaff_ESI + 0x12a8) = 0xffffffff;
  *(undefined1 *)(unaff_ESI + 0x12e0) = 0;
  *(undefined4 *)(unaff_ESI + 0x1338) = 0;
  return;
}

