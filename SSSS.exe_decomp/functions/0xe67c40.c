// rea decompile_all
// name: FUN_00e67c40
// address: 0xe67c40
// body: available
// range: 0xe67c40-0xe67ddc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e67c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  FUN_009dac00(param_1,&local_90);
  local_90 = param_2;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  FUN_009dac00(param_1,&local_90);
  local_90 = 0;
  local_8c = param_2;
  local_88 = 0;
  local_84 = 0;
  FUN_009dac00(param_1,&local_90);
  local_90 = 0;
  local_8c = 0;
  local_88 = param_2;
  local_84 = 0;
  FUN_009dac00(param_1,&local_90);
  local_40 = local_70 - local_80;
  local_3c = local_6c - local_7c;
  local_38 = local_68 - local_78;
  local_34 = local_64 - local_74;
  local_30 = local_60 - local_80;
  local_2c = local_5c - local_7c;
  local_28 = local_58 - local_78;
  local_24 = local_54 - local_74;
  local_20 = local_50 - local_80;
  local_1c = local_4c - local_7c;
  local_18 = local_48 - local_78;
  local_14 = local_44 - local_74;
  FUN_00e677c0(&local_80,&local_40,0xffff0000,param_3,param_4);
  FUN_00e677c0(&local_80,&local_30,0xff008000,param_3,param_4);
  FUN_00e677c0(&local_80,&local_20,0xff0000ff,param_3,param_4);
  return;
}

