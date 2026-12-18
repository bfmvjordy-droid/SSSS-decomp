// rea decompile_all
// name: FUN_00795530
// address: 0x795530
// body: available
// range: 0x795530-0x7955ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00795530(float *param_1)

{
  undefined4 uVar1;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar1 = 0;
  FUN_00412980(0);
  FUN_00413790(uVar1);
  FUN_00413990();
  FUN_004100b0(local_28);
  local_8 = (float)local_20;
  if (local_20 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_8 = local_8 * 0.5;
  local_c = (float)local_1c;
  if (local_1c < 0) {
    local_c = local_c + 4.2949673e+09;
  }
  local_c = local_c * 0.5;
  local_10 = local_14 / (local_14 - local_18);
  FUN_00413a50();
  *param_1 = local_8;
  param_1[5] = -local_c;
  param_1[0xc] = local_8;
  param_1[0xd] = local_c;
  param_1[10] = local_10;
  param_1[0xe] = -(local_10 * local_18);
  return param_1;
}

