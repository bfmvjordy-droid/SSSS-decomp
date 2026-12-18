// rea decompile_all
// name: FUN_00838ac0
// address: 0x838ac0
// body: available
// range: 0x838ac0-0x838d96 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00838ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,char param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 *param_14,int param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  bool bVar3;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  local_5 = param_14 != (undefined4 *)0x0;
  if ((param_14 != (undefined4 *)0x0) && (cVar1 = FUN_0080c270(param_14), cVar1 != '\0')) {
    local_5 = '\0';
  }
  bVar3 = param_15 != 0;
  if ((param_15 == 0) || (cVar1 = FUN_0080c270(param_15), cVar1 == '\0')) {
    if (bVar3) {
      *(int *)(in_ECX + 0x216a8) = param_15;
      *(undefined4 *)(in_ECX + 0x216c8) = param_16;
    }
  }
  else {
    bVar3 = false;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))
            (*(undefined4 *)
              (in_ECX + ((local_5 != '\0') + 0x688e + (uint)(param_9 == '\0') * 2) * 4));
  DAT_01ff3690 = param_10;
  local_c = param_11;
  DAT_01ff3694 = param_10;
  local_10 = param_11;
  local_14 = param_11;
  DAT_01ff3698 = param_10;
  local_18 = param_11;
  DAT_01ff369c = param_10;
  DAT_01ff36a0 = param_11;
  DAT_01ff36a4 = param_11;
  DAT_01ff36a8 = param_11;
  DAT_01ff36ac = param_11;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,2);
  if (local_5 != '\0') {
    if (param_14 == (undefined4 *)0x0) {
      param_14 = &local_58;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_48 = 0;
      local_4c = 0;
      local_50 = 0;
      local_54 = 0;
      local_1c = 0x3f800000;
      local_30 = 0x3f800000;
      local_44 = 0x3f800000;
      local_58 = 0x3f800000;
    }
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x50))(*(undefined4 *)(in_ECX + 0x128),param_14);
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_12);
  if (param_9 == '\0') {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_13);
    uVar2 = FUN_008322c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_5,
                         param_6,param_7,param_8,param_18);
    FUN_0087eaf0(0);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(0);
  }
  else {
    FUN_0087eaf0(1);
    FUN_0087eb30(2,0xe);
    FUN_0087eb90(param_11,param_11,param_11,param_11);
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xbc))(4);
    local_c = param_11;
    local_10 = param_11;
    local_14 = param_11;
    local_18 = param_11;
    (**(code **)(**(int **)(in_ECX + 0x18) + 0xd4))(&local_18);
    uVar2 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_18);
  }
  if (bVar3) {
    *(undefined4 *)(in_ECX + 0x216a8) = 0;
    *(undefined4 *)(in_ECX + 0x216c8) = 0x3f800000;
  }
  return uVar2;
}

