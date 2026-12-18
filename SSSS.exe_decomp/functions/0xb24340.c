// rea decompile_all
// name: FUN_00b24340
// address: 0xb24340
// body: available
// range: 0xb24340-0xb2461c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b24340(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  int local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  int local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = *(int *)(param_1 + 8 + (9 >> ((char)param_2 * '\x02' & 0x1fU) & 3U) * 4);
  iVar2 = *in_ECX;
  iVar3 = *(int *)(param_1 + 8 + param_2 * 4);
  local_5c = *(int *)(iVar3 + 0x24);
  iVar4 = *(int *)(param_1 + 8 + (0x12 >> ((char)param_2 * '\x02' & 0x1fU) & 3U) * 4);
  local_20 = *(float *)(iVar2 + 0xe0) + *(float *)(iVar2 + 0x100) * (float)*(int *)(iVar1 + 0x20);
  local_1c = *(float *)(iVar2 + 0xe4) + *(float *)(iVar2 + 0x104) * (float)*(int *)(iVar1 + 0x24);
  local_18 = *(float *)(iVar2 + 0xe8) + (float)*(int *)(iVar1 + 0x28) * *(float *)(iVar2 + 0x108);
  local_14 = *(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0;
  local_60 = *(float *)(iVar2 + 0xe0) + (float)*(int *)(iVar3 + 0x20) * *(float *)(iVar2 + 0x100);
  local_58 = *(float *)(iVar2 + 0xe8) + *(float *)(iVar2 + 0x108) * (float)*(int *)(iVar3 + 0x28);
  local_54 = *(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0;
  uVar5 = *(uint *)(param_1 + 0x14 + param_2 * 4);
  iVar1 = *(int *)((uVar5 & 0xfffffffc) + 8 + (0x12 >> ((byte)uVar5 & 3) * '\x02' & 3U) * 4);
  local_50 = *(int *)(iVar1 + 0x20);
  local_4c = *(int *)(iVar1 + 0x24);
  local_48 = *(int *)(iVar1 + 0x28);
  local_80 = (float)*(int *)(iVar4 + 0x20) * *(float *)(iVar2 + 0x100) + *(float *)(iVar2 + 0xe0);
  local_7c = *(float *)(iVar2 + 0xe4) + *(float *)(iVar2 + 0x104) * (float)*(int *)(iVar4 + 0x24);
  local_78 = *(float *)(iVar2 + 0xe8) + *(float *)(iVar2 + 0x108) * (float)*(int *)(iVar4 + 0x28);
  local_74 = *(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0;
  local_68 = (float)local_48;
  local_70 = *(float *)(iVar2 + 0xe0) + (float)local_50 * *(float *)(iVar2 + 0x100);
  local_6c = *(float *)(iVar2 + 0xe4) + *(float *)(iVar2 + 0x104) * (float)local_4c;
  local_40 = local_60 - local_20;
  local_3c = ((float)local_5c * *(float *)(iVar2 + 0x104) + *(float *)(iVar2 + 0xe4)) - local_1c;
  local_38 = local_58 - local_18;
  local_34 = local_54 - local_14;
  local_30 = local_80 - local_20;
  local_2c = local_7c - local_1c;
  local_28 = local_78 - local_18;
  local_24 = local_74 - local_14;
  local_20 = local_70 - local_20;
  local_1c = local_6c - local_1c;
  local_18 = (*(float *)(iVar2 + 0x108) * local_68 + *(float *)(iVar2 + 0xe8)) - local_18;
  local_14 = (*(float *)(iVar2 + 0xec) + *(float *)(iVar2 + 0x10c) * 0.0) - local_14;
  FUN_009cad80(&local_84);
  in_ECX[1] = (int)((float)in_ECX[1] + local_84);
  return 1;
}

