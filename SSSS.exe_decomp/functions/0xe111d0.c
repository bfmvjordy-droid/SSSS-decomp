// rea decompile_all
// name: FUN_00e111d0
// address: 0xe111d0
// body: available
// range: 0xe111d0-0xe112c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e111d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_60 = 0;
  local_5c = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00e11040(param_1,param_2,&local_60);
  *(undefined4 *)(param_3 + 0x90) = local_5c;
  *(undefined4 *)(param_3 + 0x80) = local_50;
  *(undefined4 *)(param_3 + 0x84) = local_4c;
  *(undefined4 *)(param_3 + 0x88) = local_48;
  *(undefined4 *)(param_3 + 0x8c) = local_44;
  *(undefined4 *)(param_3 + 0x50) = local_40;
  *(undefined4 *)(param_3 + 0x54) = local_3c;
  *(undefined4 *)(param_3 + 0x58) = local_38;
  *(undefined4 *)(param_3 + 0x5c) = local_34;
  *(undefined4 *)(param_3 + 0x60) = local_30;
  *(undefined4 *)(param_3 + 100) = local_2c;
  *(undefined4 *)(param_3 + 0x68) = local_28;
  *(undefined4 *)(param_3 + 0x6c) = local_24;
  *(undefined4 *)(param_3 + 0x70) = local_20;
  *(undefined4 *)(param_3 + 0x74) = local_1c;
  *(undefined4 *)(param_3 + 0x78) = local_18;
  *(undefined4 *)(param_3 + 0x7c) = local_14;
  return;
}

