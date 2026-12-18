// rea decompile_all
// name: FUN_0083d720
// address: 0x83d720
// body: available
// range: 0x83d720-0x83da23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0083d720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            float param_9,float param_10,float param_11,char param_12,int *param_13,int param_14,
            int param_15,int param_16,undefined4 param_17,int param_18,float *param_19,int *param_20
            ,float *param_21,float *param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  local_5 = param_20 != (int *)0x0;
  iVar4 = -1;
  if (param_12 == '\0') {
    switch(param_17) {
    case 0:
      iVar4 = 0;
      break;
    case 1:
      iVar4 = 1;
      break;
    case 2:
      iVar4 = 2;
      break;
    case 3:
      iVar4 = 3;
    }
  }
  else {
    iVar4 = FUN_00828fb0(param_13[0xb]);
  }
  (**(code **)(*param_13 + 0x3c))(1);
  bVar1 = false;
  if (((param_12 != '\0') && (param_14 == 1)) && (param_19 != (float *)0x0)) {
    bVar1 = true;
  }
  if (param_15 == 0) {
    if (local_5 == '\0') {
      iVar4 = *(int *)(in_ECX + 0xfaa0 + iVar4 * 8);
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x147d8 + iVar4 * 8);
    }
  }
  else {
    param_16 = iVar4 * 0x16 + param_16;
    if (local_5 == '\0') {
      iVar4 = *(int *)(in_ECX + 0xfad8 + param_16 * 4);
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x14810 + param_16 * 4);
    }
  }
  if (iVar4 == 0) {
    return 0x80004001;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar4);
  local_30 = 1.0;
  local_2c = 0.0;
  local_24 = 0;
  local_28 = 0x3f800000;
  if (param_18 != 0) {
    local_30 = *(float *)(param_18 + 8);
    local_2c = *(float *)(param_18 + 0xc);
    if (param_12 != '\0') {
      local_10 = (param_11 * (param_10 - param_9)) / (param_9 * param_10);
      local_c = 1.0 - param_11 / param_9;
      local_2c = local_10 * local_2c + local_c;
      local_30 = local_10 * local_30;
    }
  }
  local_20 = 1.0;
  local_1c = 0.0;
  if (local_5 != '\0') {
    local_2c = *param_21 * local_2c + param_21[1];
    local_30 = *param_21 * local_30;
    local_1c = param_22[1] + 0.0;
    local_20 = *param_22;
  }
  if ((param_12 == '\0') && (param_19 != (float *)0x0)) {
    local_1c = local_1c * *param_19 + param_19[1];
    local_20 = *param_19 * local_20;
  }
  if (bVar1) {
    local_1c = local_1c * *param_19 + param_19[1];
    local_20 = *param_19 * local_20;
  }
  local_14 = -local_1c / local_20;
  local_18 = 1.0 / local_20;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xdc),&local_30);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc4),&local_20);
  if (local_5 != '\0') {
    DAT_01ff3080 = param_24;
    DAT_01ff3084 = 0;
    DAT_01ff3088 = 0;
    DAT_01ff308c = 0;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe4),&DAT_01ff3080,1);
  }
  uVar2 = (**(code **)(*param_13 + 0x44))();
  (**(code **)(*param_13 + 0x3c))(1);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_13);
  if (param_15 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_15);
  }
  if (param_20 != (int *)0x0) {
    (**(code **)(*param_20 + 0x34))(0xd);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),param_20);
  }
  if (param_15 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),param_25,1);
  }
  uVar3 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_26);
  (**(code **)(*param_13 + 0x3c))(uVar2);
  return uVar3;
}

