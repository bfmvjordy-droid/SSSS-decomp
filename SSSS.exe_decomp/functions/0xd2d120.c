// rea decompile_all
// name: FUN_00d2d120
// address: 0xd2d120
// body: available
// range: 0xd2d120-0xd2d28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d2d120(float *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (DAT_024724a7 == '\0') {
    FUN_00db42d0();
    FUN_00db4300(&DAT_024724a7);
    if (DAT_024724a7 == '\0') {
      return;
    }
  }
  *(float **)(in_ECX + 0x2c) = param_1;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(*(int *)param_1[0xe] + 0x14);
  *(undefined4 *)(in_ECX + 0x28) = param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_2;
  bVar1 = *(byte *)(*(int *)param_1[0xd] + 8);
  *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  iVar2 = *(int *)(in_ECX + 0x10);
  *(uint *)(in_ECX + 0x18) = (uint)bVar1;
  pcVar3 = *(char **)(iVar2 + 0x20);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  *(float *)(in_ECX + 0x14) = 1.0 / *(float *)(iVar2 + 0x1c);
  local_28 = *(float *)(iVar2 + 0x1c) * 1.5258789e-05;
  local_40 = param_1[8] * local_28;
  local_3c = param_1[9] * local_28;
  local_38 = param_1[10] * local_28;
  local_34 = param_1[0xb] * local_28;
  local_30 = (local_38 + local_3c + local_40) * _DAT_01b05610;
  local_70 = (*param_1 - *(float *)(iVar2 + 0x10)) * local_28;
  local_6c = (param_1[1] - *(float *)(iVar2 + 0x14)) * local_28;
  local_68 = (param_1[2] - *(float *)(iVar2 + 0x18)) * local_28;
  local_64 = (param_1[3] - *(float *)(iVar2 + 0x1c)) * local_28;
  local_60 = (param_1[4] - *(float *)(iVar2 + 0x10)) * local_28;
  local_5c = (param_1[5] - *(float *)(iVar2 + 0x14)) * local_28;
  local_58 = (param_1[6] - *(float *)(iVar2 + 0x18)) * local_28;
  local_54 = (param_1[7] - *(float *)(iVar2 + 0x1c)) * local_28;
  local_24 = 0;
  local_2c = 0;
  local_20 = 0;
  *(uint *)(in_ECX + 0x30) = (*pcVar3 != '\r') - 1;
  FUN_00d2bf20(&local_50,pcVar3,&local_70,0);
  return;
}

