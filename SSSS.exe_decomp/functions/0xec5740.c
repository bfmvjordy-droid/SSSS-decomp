// rea decompile_all
// name: FUN_00ec5740
// address: 0xec5740
// body: available
// range: 0xec5740-0xec5850 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec5740(float *param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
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
  
  local_c0 = *param_1 - *param_2;
  local_bc = param_1[1] - param_2[1];
  local_b8 = param_1[2] - param_2[2];
  local_b4 = param_1[3] - param_2[3];
  local_b0 = *param_1 + *param_2;
  local_9c = param_1[1] + param_2[1];
  local_78 = param_2[2] + param_1[2];
  local_ac = local_bc;
  local_a8 = local_b8;
  local_a4 = local_b4;
  local_a0 = local_c0;
  local_98 = local_b8;
  local_94 = local_b4;
  local_90 = local_b0;
  local_8c = local_9c;
  local_88 = local_b8;
  local_84 = local_b4;
  local_80 = local_c0;
  local_7c = local_bc;
  local_74 = local_b4;
  local_70 = local_b0;
  local_6c = local_bc;
  local_68 = local_78;
  local_64 = local_b4;
  local_60 = local_c0;
  local_5c = local_9c;
  local_58 = local_78;
  local_54 = local_b4;
  local_50 = local_b0;
  local_4c = local_9c;
  local_48 = local_78;
  local_44 = local_b4;
  FUN_00b05cb0();
  uVar1 = FUN_00b02a40();
  FUN_00b02b20(&local_c0,8,uVar1);
  FUN_00b045b0(0,param_3,param_4,1);
  FUN_00b078f0();
  return;
}

