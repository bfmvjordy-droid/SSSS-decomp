// rea decompile_all
// name: FUN_00d25700
// address: 0xd25700
// body: available
// range: 0xd25700-0xd257f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d25700(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_40;
  undefined4 local_30;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_40 = 1.0 / *(float *)(param_1 + 0x1c);
  local_50 = param_3;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0x10;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = local_40 * 16777216.0;
  local_30 = param_4;
  local_20 = (*param_2 - *(float *)(param_1 + 0x10)) * 2.0;
  local_1c = (param_2[1] - *(float *)(param_1 + 0x14)) * 2.0;
  local_18 = (param_2[2] - *(float *)(param_1 + 0x18)) * 2.0;
  local_14 = param_2[3] * DAT_01b05600;
  local_5c = local_60;
  local_58 = local_60;
  local_54 = local_60;
  FUN_00d2a4e0(&local_88,*(undefined4 *)(param_1 + 0x20),&local_70);
  return;
}

