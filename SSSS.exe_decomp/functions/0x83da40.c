// rea decompile_all
// name: FUN_0083da40
// address: 0x83da40
// body: available
// range: 0x83da40-0x83dd0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0083da40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            float param_9,float param_10,float param_11,int *param_12,int param_13,int param_14,
            int param_15,char param_16,float *param_17,int *param_18,float *param_19,float *param_20
            ,undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  bool bVar5;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_34 = 1.0;
  local_30 = 0.0;
  if (param_16 != '\0') {
    local_2c = -1.0;
    local_24 = 0xbf800000;
    local_28 = 1.0;
    local_20 = 0x3f800000;
    local_34 = -1.0;
    local_30 = 1.0;
  }
  bVar5 = param_18 != (int *)0x0;
  iVar2 = FUN_00828fb0(param_12[0xb]);
  (**(code **)(*param_12 + 0x3c))(1);
  bVar1 = false;
  if ((param_13 == 1) && (param_17 != (float *)0x0)) {
    bVar1 = true;
  }
  if (param_14 == 0) {
    if (bVar5) {
      iVar2 = *(int *)(in_ECX + 0x147d8 + iVar2 * 8);
    }
    else {
      iVar2 = *(int *)(in_ECX + 0xfaa0 + iVar2 * 8);
    }
  }
  else {
    param_15 = iVar2 * 0x16 + param_15;
    if (bVar5) {
      iVar2 = *(int *)(in_ECX + 0x14810 + param_15 * 4);
    }
    else {
      iVar2 = *(int *)(in_ECX + 0xfad8 + param_15 * 4);
    }
  }
  if (iVar2 == 0) {
    return 0x80004001;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar2);
  local_24 = 0x3f800000;
  local_20 = 0;
  local_c = (param_11 * (param_10 - param_9)) / (param_9 * param_10);
  local_8 = 1.0 - param_11 / param_9;
  local_28 = local_c * local_30 + local_8;
  local_2c = local_c * local_34;
  local_1c = 1.0;
  local_18 = 0.0;
  if (bVar5) {
    local_28 = *param_19 * local_28 + param_19[1];
    local_2c = *param_19 * local_2c;
    local_18 = param_20[1] + 0.0;
    local_1c = *param_20;
  }
  if (bVar1) {
    local_18 = local_18 * *param_17 + param_17[1];
    local_1c = local_1c * *param_17;
  }
  local_10 = -local_18 / local_1c;
  local_14 = 1.0 / local_1c;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xdc),&local_2c);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x40))(*(undefined4 *)(in_ECX + 0xc4),&local_1c);
  if (bVar5) {
    DAT_01ff3080 = param_22;
    DAT_01ff3084 = 0;
    DAT_01ff3088 = 0;
    DAT_01ff308c = 0;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe4),&DAT_01ff3080,1);
  }
  uVar3 = (**(code **)(*param_12 + 0x44))();
  (**(code **)(*param_12 + 0x3c))(1);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_12);
  if (param_14 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x30),param_14);
  }
  if (param_18 != (int *)0x0) {
    (**(code **)(*param_18 + 0x34))(0xd);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x34),param_18);
  }
  if (param_14 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),param_23,1);
  }
  uVar4 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_24);
  (**(code **)(*param_12 + 0x3c))(uVar3);
  return uVar4;
}

