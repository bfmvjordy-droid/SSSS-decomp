// rea decompile_all
// name: FUN_00833960
// address: 0x833960
// body: available
// range: 0x833960-0x833b89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00833960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 *param_13,undefined4 *param_14,undefined4 *param_15,float param_16,
                 float param_17,float param_18,int param_19,int param_20,int param_21,int param_22,
                 char param_23,undefined4 param_24)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_22 < 1) {
    param_22 = FUN_00e6bbf0();
  }
  if (param_22 < 4) {
    param_22 = 4;
  }
  else if (8 < param_22) {
    param_22 = 8;
  }
  if (param_23 == '\0') {
    uVar1 = *(undefined4 *)(in_ECX + 0x7194 + param_22 * 4);
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x71b4 + param_22 * 4);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar1);
  DAT_01ff3080 = (float)*param_14;
  DAT_01ff3084 = (float)param_14[1];
  DAT_01ff3088 = (float)*param_15;
  DAT_01ff308c = param_15[1];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3080,1);
  DAT_01ff3080 = (float)*param_13;
  DAT_01ff3084 = (float)param_13[1];
  DAT_01ff3088 = 0.0;
  DAT_01ff308c = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe4),&DAT_01ff3080,1);
  DAT_01ff3080 = -1.0 / (param_16 * 2.0 * param_16);
  DAT_01ff3084 = -1.0 / (param_17 * 2.0 * param_17);
  DAT_01ff3088 = -1.0 / (param_18 * param_18 * 2.0);
  DAT_01ff308c = 0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe8),&DAT_01ff3080,1);
  if (param_19 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_19);
  }
  if (param_20 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_20);
  }
  if (param_21 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),param_21);
  }
  if (param_23 == '\0') {
    FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_24);
    return;
  }
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_24);
  return;
}

