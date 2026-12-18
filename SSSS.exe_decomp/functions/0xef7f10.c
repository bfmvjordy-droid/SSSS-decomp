// rea decompile_all
// name: FUN_00ef7f10
// address: 0xef7f10
// body: available
// range: 0xef7f10-0xef8155 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ef7f10(float *param_1,float *param_2)

{
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - param_2[1];
  param_1[2] = param_1[2] - param_2[2];
  param_1[3] = param_1[3] - param_2[3];
  param_1[4] = param_1[4] - param_2[4];
  param_1[5] = param_1[5] - param_2[5];
  param_1[6] = param_1[6] - param_2[6];
  param_1[7] = param_1[7] - param_2[7];
  param_1[8] = param_1[8] - param_2[8];
  param_1[9] = param_1[9] - param_2[9];
  param_1[10] = param_1[10] - param_2[10];
  param_1[0xb] = param_1[0xb] - param_2[0xb];
  param_1[0xc] = param_1[0xc] - param_2[0xc];
  param_1[0xd] = param_1[0xd] - param_2[0xd];
  param_1[0xe] = param_1[0xe] - param_2[0xe];
  param_1[0xf] = param_1[0xf] - param_2[0xf];
  param_1[0x10] = param_1[0x10] - param_2[0x10];
  param_1[0x11] = param_1[0x11] - param_2[0x11];
  param_1[0x12] = param_1[0x12] - param_2[0x12];
  param_1[0x13] = param_1[0x13] - param_2[0x13];
  param_1[0x14] = param_1[0x14] - param_2[0x14];
  param_1[0x15] = param_1[0x15] - param_2[0x15];
  param_1[0x16] = param_1[0x16] - param_2[0x16];
  param_1[0x17] = param_1[0x17] - param_2[0x17];
  param_1[0x18] = param_1[0x18] - param_2[0x18];
  param_1[0x19] = param_1[0x19] - param_2[0x19];
  param_1[0x1a] = param_1[0x1a] - param_2[0x1a];
  param_1[0x1b] = param_1[0x1b] - param_2[0x1b];
  param_1[0x1c] = param_1[0x1c] - param_2[0x1c];
  param_1[0x1d] = param_1[0x1d] - param_2[0x1d];
  param_1[0x1e] = param_1[0x1e] - param_2[0x1e];
  param_1[0x1f] = param_1[0x1f] - param_2[0x1f];
  param_1[0x20] = param_1[0x20] - param_2[0x20];
  param_1[0x21] = param_1[0x21] - param_2[0x21];
  param_1[0x22] = param_1[0x22] - param_2[0x22];
  param_1[0x23] = param_1[0x23] - param_2[0x23];
  param_1[0x24] = param_1[0x24] - param_2[0x24];
  param_1[0x25] = param_1[0x25] - param_2[0x25];
  param_1[0x26] = param_1[0x26] - param_2[0x26];
  param_1[0x27] = param_1[0x27] - param_2[0x27];
  param_1[0x28] = param_1[0x28] - param_2[0x28];
  param_1[0x29] = param_1[0x29] - param_2[0x29];
  param_1[0x2a] = param_1[0x2a] - param_2[0x2a];
  param_1[0x2b] = param_1[0x2b] - param_2[0x2b];
  param_1[0x2c] = param_1[0x2c] - param_2[0x2c];
  param_1[0x2d] = param_1[0x2d] - param_2[0x2d];
  param_1[0x2e] = param_1[0x2e] - param_2[0x2e];
  param_1[0x2f] = param_1[0x2f] - param_2[0x2f];
  return;
}

