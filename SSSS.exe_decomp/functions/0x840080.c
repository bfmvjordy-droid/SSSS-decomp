// rea decompile_all
// name: FUN_00840080
// address: 0x840080
// body: available
// range: 0x840080-0x8403ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00840080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,float *param_10,undefined4 param_11,undefined4 *param_12,float param_13
                 ,undefined4 param_14)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  cVar1 = FUN_0080ca20(*(undefined4 *)(param_9 + 0x2c));
  uVar3 = (uint)(param_12 != (undefined4 *)0x0);
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(in_ECX + 0x2155c + uVar3 * 4);
  }
  else {
    uVar2 = *(undefined4 *)(in_ECX + 0x21564 + uVar3 * 4);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(uVar2);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_9);
  local_20 = -(param_13 + 0.5);
  local_14 = -(param_13 + 0.5);
  local_28 = local_20 + 0.0;
  local_24 = local_14 + 0.0;
  local_20 = local_20 + 1.0;
  local_14 = local_14 + 1.0;
  local_80 = *param_10 * 0.0;
  local_7c = param_10[1] * 0.0;
  local_70 = local_28 * *param_10;
  local_78 = 0;
  local_74 = 0;
  local_6c = param_10[1] * local_24;
  local_60 = local_20 * *param_10;
  local_5c = param_10[1] * local_24;
  local_68 = 0;
  local_64 = 0;
  local_58 = 0;
  local_50 = local_28 * *param_10;
  local_54 = 0;
  local_4c = param_10[1] * local_14;
  local_48 = 0;
  local_40 = local_20 * *param_10;
  local_44 = 0;
  local_3c = param_10[1] * local_14;
  local_34 = 0;
  local_38 = 0;
  local_1c = local_24;
  local_18 = local_28;
  local_10 = local_20;
  local_c = local_14;
  FUN_0082f7f0(5,&local_80,0,8);
  DAT_01ff3690 = *param_10;
  DAT_01ff3694 = param_10[1];
  uVar2 = 1;
  DAT_01ff3698 = param_11;
  DAT_01ff369c = 0;
  if (param_12 != (undefined4 *)0x0) {
    DAT_01ff36a0 = *param_12;
    uVar2 = 2;
    DAT_01ff36a4 = param_12[1];
    DAT_01ff36a8 = 0;
    DAT_01ff36ac = 0;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))
            (*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,uVar2);
  FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_14);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

