// rea decompile_all
// name: FUN_00938de0
// address: 0x938de0
// body: available
// range: 0x938de0-0x938e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00938de0(void)

{
  undefined4 *puVar1;
  int in_EAX;
  
  puVar1 = *(undefined4 **)(in_EAX + 0xda8);
  *puVar1 = DAT_0284d7a0;
  puVar1[1] = DAT_0284d7a4;
  puVar1[2] = DAT_0284d7a8;
  puVar1[10] = DAT_0284d7c8;
  puVar1[3] = DAT_0284d7ac;
  puVar1[0xb] = DAT_0284d7cc;
  puVar1[4] = DAT_0284d7b0;
  puVar1[0xc] = DAT_0284d7d0;
  puVar1[5] = DAT_0284d7b4;
  puVar1[0xd] = DAT_0284d7d4;
  puVar1[6] = DAT_0284d7b8;
  puVar1[0xe] = DAT_0284d7d8;
  puVar1[7] = DAT_0284d7bc;
  puVar1[0xf] = DAT_0284d7dc;
  puVar1[8] = DAT_0284d7c0;
  puVar1[0x10] = DAT_0284d7e0;
  puVar1[9] = DAT_0284d7c4;
  puVar1[0x11] = DAT_0284d7e4;
  return;
}

