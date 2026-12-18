// rea decompile_all
// name: FUN_008e0b0b
// address: 0x8e0b0b
// body: available
// range: 0x8e0b0b-0x8e0ba8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e0b0b(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    *(undefined1 *)(in_EAX + 0x8b0) = 0;
    *(undefined4 *)(in_EAX + 0x8d0) = 0;
    *(undefined4 *)(in_EAX + 0x44) = 0;
    *(undefined4 *)(in_EAX + 0x1d0) = 0;
    *(undefined4 *)(in_EAX + 0x210) = 0;
    *(undefined4 *)(in_EAX + 0x24c) = 0;
    *(undefined4 *)(in_EAX + 0x2a8) = 0;
    *(undefined4 *)(in_EAX + 0x314) = 0;
    *(undefined4 *)(in_EAX + 0x35c) = 0;
    *(undefined4 *)(in_EAX + 0x3ac) = 0;
    *(undefined4 *)(in_EAX + 0x3ec) = 0;
    *(undefined4 *)(in_EAX + 0x458) = 0;
    *(undefined4 *)(in_EAX + 0x4ac) = 0;
    *(undefined4 *)(in_EAX + 0x4ec) = 0;
    *(undefined4 *)(in_EAX + 0x534) = 0;
    *(undefined4 *)(in_EAX + 0x58c) = 0;
    *(undefined4 *)(in_EAX + 0x5cc) = 0;
    *(undefined4 *)(in_EAX + 0x608) = 0;
    *(undefined4 *)(in_EAX + 0x66c) = 0;
    *(undefined4 *)(in_EAX + 0x6d8) = 0;
    *(undefined4 *)(in_EAX + 0x718) = 0;
    *(undefined4 *)(in_EAX + 0x758) = 0;
    *(undefined4 *)(in_EAX + 0x7a8) = 0;
    *(undefined4 *)(in_EAX + 0x7ec) = 0;
    *(undefined4 *)(in_EAX + 0x828) = 0;
  }
  return;
}

