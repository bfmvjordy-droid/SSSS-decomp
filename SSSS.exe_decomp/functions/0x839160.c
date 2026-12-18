// rea decompile_all
// name: FUN_00839160
// address: 0x839160
// body: available
// range: 0x839160-0x839419 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00839160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,float *param_15,float *param_16,int param_17,
                 undefined4 *param_18,float *param_19,int param_20,int param_21,undefined4 param_22)

{
  bool bVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  bVar1 = false;
  if ((param_19 != (float *)0x0) && (*param_19 != 0.0)) {
    bVar1 = true;
  }
  if (param_21 != 0) {
    if (bVar1) {
      uVar2 = *(undefined4 *)(in_ECX + 0x1b31c + param_17 * 4);
    }
    else {
      uVar2 = *(undefined4 *)(in_ECX + 0x1b300 + param_17 * 4);
    }
  }
  else if (bVar1) {
    uVar2 = *(undefined4 *)(in_ECX + 0x1b2e4 + param_17 * 4);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x1b2c8 + param_17 * 4);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar2);
  local_14 = *(undefined4 *)(param_13 + 0x2c);
  local_10 = *(undefined4 *)(param_13 + 0x30);
  local_c = *(float *)(param_13 + 0x30) * *(float *)(param_13 + 0x2c);
  local_8 = *(float *)(param_13 + 0x30) - *(float *)(param_13 + 0x2c);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc0),&local_14);
  DAT_01ff3080 = *param_15;
  DAT_01ff3084 = param_15[1];
  DAT_01ff3088 = *param_16;
  DAT_01ff308c = param_16[1];
  DAT_01ff30a0 = 1.0 / *param_15;
  DAT_01ff30a4 = 1.0 / param_15[1];
  DAT_01ff30ac = -DAT_01ff308c / DAT_01ff3088;
  DAT_01ff30a8 = 1.0 / DAT_01ff3088;
  DAT_01ff3090 = *param_18;
  DAT_01ff3094 = param_18[1];
  if (bVar1) {
    DAT_01ff3098 = *param_19 / 0.99609375;
    DAT_01ff309c = param_19[1] - 0.00390625;
  }
  else {
    DAT_01ff309c = 0.0;
    DAT_01ff3098 = 0.0;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3080,3);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))(*(undefined4 *)(in_ECX + 0x134),param_14,1);
  local_24 = 0x3f800000;
  local_20 = 0;
  local_18 = 0;
  local_1c = 0x3f800000;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xdc),&local_24);
  if (param_20 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_20);
  }
  if (param_21 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x28),param_21);
    FUN_00832590(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xbf800000,
                 0x3f800000,0x3f800000,0xbf800000,param_9,param_10,param_11,param_12,param_22);
    return;
  }
  FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xbf800000,0x3f800000
               ,0x3f800000,0xbf800000,param_22);
  return;
}

