// rea decompile_all
// name: FUN_00841030
// address: 0x841030
// body: available
// range: 0x841030-0x84119d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00841030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,char param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,float param_16,
                 undefined4 *param_17,undefined4 param_18,undefined4 param_19)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_10 == '\0') {
    uVar1 = *(undefined4 *)(in_ECX + 0x215f0 + (uint)(param_16 != 1.0) * 4);
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x215e8 + (uint)(param_16 != 1.0) * 4);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar1);
  if (param_9 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_9);
  }
  local_8 = param_15;
  local_c = param_15;
  local_10 = param_15;
  local_14 = param_15;
  DAT_01ff3080 = param_15;
  DAT_01ff308c = param_15;
  DAT_01ff3084 = param_15;
  DAT_01ff3088 = param_15;
  DAT_01ff3090 = *param_17;
  DAT_01ff3094 = param_17[1];
  DAT_01ff3098 = param_17[2];
  DAT_01ff309c = param_17[3];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,2);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xcc),param_18);
  local_24 = param_12;
  local_20 = param_13;
  local_1c = 0;
  local_18 = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc0),&local_24);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x38))(*(undefined4 *)(in_ECX + 200),param_14);
  FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_19);
  return;
}

