// rea decompile_all
// name: FUN_0092ceb0
// address: 0x92ceb0
// body: available
// range: 0x92ceb0-0x92d198 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092ceb0(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  
  *param_1 = param_4[0x12];
  param_1[0xe] = param_4[0x10];
  param_1[0x10] = param_4[0x26];
  param_1[6] = param_4[5];
  param_1[5] = param_4[4];
  param_1[1] = *param_4;
  param_1[0xf] = param_4[1];
  param_1[7] = param_4[6];
  param_1[8] = param_4[7];
  param_1[9] = param_4[8];
  param_1[3] = param_4[3];
  param_1[2] = param_4[2];
  param_1[0x11] = param_4[0x27];
  param_1[0x29] = param_4[0x2b];
  param_1[0x2b] = param_4[0x2c];
  if (param_1[0x11] == 0) {
    param_1[0x14] = param_4[0x11];
    param_2[1] = -1;
    *param_2 = 0;
  }
  else {
    param_1[0x14] = param_4[0x11] + -1;
    param_2[1] = param_1[1];
  }
  param_1[0x12] = param_4[0x29];
  param_1[0x13] = param_4[0x2a];
  for (local_8 = 0; local_8 < (int)param_1[0x14]; local_8 = local_8 + 1) {
    param_1[local_8 * 5 + 0x15] = param_4[local_8 * 5 + 0x12];
    param_1[local_8 * 5 + 0x17] = param_4[local_8 * 5 + 0x14];
    param_1[local_8 * 5 + 0x18] = param_4[local_8 * 5 + 0x15];
    param_1[local_8 * 5 + 0x19] = param_4[local_8 * 5 + 0x16];
    param_1[local_8 * 5 + 0x16] = param_4[local_8 * 5 + 0x13];
  }
  if (param_2[1] != -1) {
    param_2[0xf] = param_4[0x2b];
    *param_2 = param_4[local_8 * 5 + 0x12];
    param_2[6] = param_4[local_8 * 5 + 0x14];
    param_2[2] = param_4[local_8 * 5 + 0x15];
    param_2[3] = param_4[local_8 * 5 + 0x16];
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_1[0x15];
    param_3[2] = param_1[0x17];
    param_3[1] = param_1[0x16];
    param_3[3] = param_1[0x1a];
    param_3[5] = param_1[0x1c];
    param_3[4] = param_1[0x1b];
    param_3[6] = param_1[0x1f];
    param_3[8] = param_1[0x21];
    param_3[7] = param_1[0x20];
    if (*param_2 != 0) {
      param_3[9] = *param_2;
      param_3[0xb] = param_2[6];
      param_3[10] = param_2[6] * param_2[3];
    }
  }
  return;
}

