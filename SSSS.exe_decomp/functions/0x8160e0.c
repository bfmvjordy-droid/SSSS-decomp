// rea decompile_all
// name: FUN_008160e0
// address: 0x8160e0
// body: available
// range: 0x8160e0-0x816205 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008160e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 local_f4 [64];
  undefined1 local_b4 [64];
  undefined1 local_74 [64];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = 1.0;
  local_18 = 0.0;
  local_14 = 0.0;
  FUN_0080dbf0(local_b4,param_2,1);
  FUN_00811ae0(local_74,param_3,param_3,param_3,0);
  FUN_0080a360(local_f4,local_b4,extraout_ECX);
  FUN_008117c0(&local_10,&local_1c,local_f4);
  local_34 = param_4 * local_10;
  local_30 = local_c * param_4;
  local_2c = param_4 * local_8;
  local_1c = param_5 * ((1.0 - local_34) - 1.0);
  local_18 = ((1.0 - local_30) - 1.0) * param_5;
  local_14 = param_5 * ((1.0 - local_2c) - 1.0);
  local_28 = local_1c + 1.0;
  local_24 = local_18 + 1.0;
  local_20 = local_14 + 1.0;
  local_10 = local_28;
  local_c = local_24;
  local_8 = local_20;
  FUN_00810c20(param_1,&local_28,&local_34);
  return extraout_EDX;
}

