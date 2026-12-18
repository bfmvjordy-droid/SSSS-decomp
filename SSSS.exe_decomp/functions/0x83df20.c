// rea decompile_all
// name: FUN_0083df20
// address: 0x83df20
// body: available
// range: 0x83df20-0x83e1c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_0083df20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,
            int param_10,int param_11,float *param_12,int param_13,int param_14,int param_15,
            undefined4 param_16,undefined4 param_17,undefined4 param_18,undefined4 param_19,
            undefined4 *param_20,undefined4 param_21)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float local_24;
  float local_20;
  float local_c;
  float local_8;
  
  if ((param_15 != 0) || (param_14 == 0x15)) {
    uVar1 = FUN_0083d720(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0,0,
                         param_9,0xffffffff,param_10,param_14,param_13,param_11,param_12,param_15,
                         param_16,param_17,param_18,param_19,param_20,param_21);
    return uVar1;
  }
  if (param_10 == 0) {
    iVar2 = *(int *)(in_ECX + 0x4338 + param_13 * 4);
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x2d38 + (param_13 * 0x160 + param_14) * 4);
  }
  if (iVar2 == 0) {
    return 0x80004001;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(iVar2);
  FUN_0082f7f0(1,0,0,8);
  local_24 = 1.0;
  local_8 = 0.0;
  local_20 = 0.0;
  local_c = 1.0;
  if (param_11 != 0) {
    local_c = *(float *)(param_11 + 8);
    local_8 = *(float *)(param_11 + 0xc);
  }
  if (param_12 != (float *)0x0) {
    local_24 = *param_12;
    local_20 = param_12[1];
  }
  local_20 = local_20 + local_24 * local_8;
  DAT_01ff3690 = local_24 * local_c;
  DAT_01ff36a0 = *param_20;
  DAT_01ff36a4 = param_20[1];
  DAT_01ff36a8 = param_20[2];
  DAT_01ff36ac = param_20[3];
  DAT_01ff3694 = DAT_01ff3690;
  DAT_01ff3698 = DAT_01ff3690;
  DAT_01ff369c = DAT_01ff3690;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,2);
  DAT_01ff3690 = local_20;
  DAT_01ff3694 = local_20;
  DAT_01ff3698 = local_20;
  DAT_01ff369c = local_20;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xf0),&DAT_01ff3690,1);
  if (param_9 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x24),param_9);
  }
  if (param_10 != 0) {
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x28),param_10);
  }
  uVar1 = FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_21);
  return uVar1;
}

