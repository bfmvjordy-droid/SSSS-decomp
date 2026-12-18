// rea decompile_all
// name: FUN_00454900
// address: 0x454900
// body: available
// range: 0x454900-0x454a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00454900(void)

{
  int unaff_ESI;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_40 = *(float *)(unaff_ESI + 0x80) - *(float *)(unaff_ESI + 0x10);
  fStack_3c = *(float *)(unaff_ESI + 0x84) - *(float *)(unaff_ESI + 0x14);
  fStack_38 = *(float *)(unaff_ESI + 0x88) - *(float *)(unaff_ESI + 0x18);
  fStack_34 = *(float *)(unaff_ESI + 0x8c) - *(float *)(unaff_ESI + 0x1c);
  local_30 = *(float *)(unaff_ESI + 0x90);
  fStack_2c = *(float *)(unaff_ESI + 0x94);
  fStack_28 = *(float *)(unaff_ESI + 0x98);
  fStack_24 = *(float *)(unaff_ESI + 0x9c);
  local_20 = local_30 - *(float *)(unaff_ESI + 0x10);
  fStack_1c = fStack_2c - *(float *)(unaff_ESI + 0x14);
  fStack_18 = fStack_28 - *(float *)(unaff_ESI + 0x18);
  fStack_14 = fStack_24 - *(float *)(unaff_ESI + 0x1c);
  FUN_004134b0(*(float *)(unaff_ESI + 200) * fStack_3c - fStack_38 * *(float *)(unaff_ESI + 0xc4),
               fStack_38 * *(float *)(unaff_ESI + 0xc0) - *(float *)(unaff_ESI + 200) * local_40,
               local_40 * *(float *)(unaff_ESI + 0xc4) - fStack_3c * *(float *)(unaff_ESI + 0xc0),
               fStack_34);
  local_40 = local_30 + local_40;
  fStack_3c = fStack_2c + fStack_3c;
  fStack_38 = fStack_28 + fStack_38;
  fStack_34 = fStack_24 + fStack_34;
  FUN_0041c000(&local_40);
  local_20 = local_20 + local_30;
  fStack_1c = fStack_1c + fStack_2c;
  fStack_18 = fStack_18 + fStack_28;
  fStack_14 = fStack_14 + fStack_24;
  FUN_0041c000(&local_20);
  return;
}

