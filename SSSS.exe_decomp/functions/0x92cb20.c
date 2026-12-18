// rea decompile_all
// name: FUN_0092cb20
// address: 0x92cb20
// body: available
// range: 0x92cb20-0x92ccfc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092cb20(undefined4 *param_1,int param_2)

{
  int local_8;
  
  param_1[0x11] = *(undefined4 *)(param_2 + 0x50);
  for (local_8 = 0; local_8 < (int)param_1[0x11]; local_8 = local_8 + 1) {
    param_1[local_8 * 5 + 0x12] = *(undefined4 *)(param_2 + 0x54 + local_8 * 0x14);
    param_1[local_8 * 5 + 0x14] = *(undefined4 *)(param_2 + 0x5c + local_8 * 0x14);
    param_1[local_8 * 5 + 0x15] = *(undefined4 *)(param_2 + 0x60 + local_8 * 0x14);
    param_1[local_8 * 5 + 0x16] = *(undefined4 *)(param_2 + 100 + local_8 * 0x14);
    param_1[local_8 * 5 + 0x13] = *(undefined4 *)(param_2 + 0x58 + local_8 * 0x14);
  }
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = *(undefined4 *)(param_2 + 0xc);
  *param_1 = *(undefined4 *)(param_2 + 4);
  param_1[4] = *(undefined4 *)(param_2 + 0x14);
  param_1[5] = *(undefined4 *)(param_2 + 0x18);
  param_1[6] = *(undefined4 *)(param_2 + 0x1c);
  param_1[7] = *(undefined4 *)(param_2 + 0x20);
  param_1[8] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x2c);
  param_1[0xe] = *(undefined4 *)(param_2 + 0x30);
  param_1[0xf] = *(undefined4 *)(param_2 + 0x34);
  param_1[0x10] = *(undefined4 *)(param_2 + 0x38);
  param_1[0x27] = *(undefined4 *)(param_2 + 0x44);
  param_1[1] = *(undefined4 *)(param_2 + 0x3c);
  param_1[0x2b] = *(undefined4 *)(param_2 + 0xa4);
  param_1[9] = *(undefined4 *)(param_2 + 0xa8);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    param_1[local_8 + 0x29] = *(undefined4 *)(param_2 + 0x48 + local_8 * 4);
  }
  param_1[0x2c] = *(undefined4 *)(param_2 + 0xac);
  return;
}

