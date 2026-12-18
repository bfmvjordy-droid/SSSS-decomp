// rea decompile_all
// name: FUN_00d22790
// address: 0xd22790
// body: available
// range: 0xd22790-0xd22b40 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d22790(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  char *pcVar1;
  int in_ECX;
  float fVar2;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(undefined4 *)(in_ECX + 0xcc) = param_2;
  *(undefined4 *)(in_ECX + 0xc0) = param_5;
  *(undefined4 *)(in_ECX + 0xb0) = DAT_01b055f0;
  *(undefined4 *)(in_ECX + 0xb4) = DAT_01b055f4;
  *(undefined4 *)(in_ECX + 0xb8) = DAT_01b055f8;
  *(undefined4 *)(in_ECX + 0xbc) = DAT_01b055fc;
  *(undefined4 *)(in_ECX + 0x70) = *param_4;
  *(undefined4 *)(in_ECX + 0x74) = param_4[1];
  *(undefined4 *)(in_ECX + 0x78) = param_4[2];
  *(undefined4 *)(in_ECX + 0x7c) = param_4[3];
  *(undefined4 *)(in_ECX + 0x80) = param_4[4];
  *(undefined4 *)(in_ECX + 0x84) = param_4[5];
  *(undefined4 *)(in_ECX + 0x88) = param_4[6];
  *(undefined4 *)(in_ECX + 0x8c) = param_4[7];
  *(undefined4 *)(in_ECX + 0x90) = param_4[8];
  *(undefined4 *)(in_ECX + 0x94) = param_4[9];
  *(undefined4 *)(in_ECX + 0x98) = param_4[10];
  *(undefined4 *)(in_ECX + 0x9c) = param_4[0xb];
  *(undefined4 *)(in_ECX + 0x40) = param_4[0xc];
  *(undefined4 *)(in_ECX + 0x44) = param_4[0xd];
  *(undefined4 *)(in_ECX + 0x48) = param_4[0xe];
  *(undefined4 *)(in_ECX + 0x4c) = param_4[0xf];
  *(undefined4 *)(in_ECX + 0x50) = param_4[0x10];
  *(undefined4 *)(in_ECX + 0x54) = param_4[0x11];
  *(undefined4 *)(in_ECX + 0x58) = param_4[0x12];
  *(undefined4 *)(in_ECX + 0x5c) = param_4[0x13];
  *(undefined4 *)(in_ECX + 0x60) = param_4[0x14];
  *(undefined4 *)(in_ECX + 100) = param_4[0x15];
  *(undefined4 *)(in_ECX + 0x68) = param_4[0x16];
  *(undefined4 *)(in_ECX + 0x6c) = param_4[0x17];
  *(int *)(in_ECX + 0x10) = param_3;
  pcVar1 = *(char **)(param_3 + 0x20);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_30 = *(float *)(param_3 + 0x1c);
  fVar2 = (float)((int)((int)local_30 + 0x7f800000U ^ (uint)local_30) >> 0x1f &
                 0x7f000000U - (int)local_30);
  fVar2 = (2.0 - fVar2 * local_30) * fVar2;
  fVar2 = (2.0 - fVar2 * local_30) * fVar2;
  fVar2 = (2.0 - fVar2 * local_30) * fVar2;
  *(float *)(in_ECX + 0x20) = fVar2;
  *(float *)(in_ECX + 0x24) = fVar2;
  *(float *)(in_ECX + 0x28) = fVar2;
  *(float *)(in_ECX + 0x2c) = fVar2;
  local_30 = local_30 * 1.5258789e-05;
  fVar2 = *(float *)(param_3 + 0x10);
  local_c0 = (*(float *)(in_ECX + 0x70) - fVar2) * local_30;
  local_bc = (*(float *)(in_ECX + 0x74) - fVar2) * local_30;
  local_b8 = (*(float *)(in_ECX + 0x78) - fVar2) * local_30;
  local_b4 = (*(float *)(in_ECX + 0x7c) - fVar2) * local_30;
  local_90 = (*(float *)(in_ECX + 0x40) - fVar2) * local_30;
  local_8c = (*(float *)(in_ECX + 0x44) - fVar2) * local_30;
  local_88 = (*(float *)(in_ECX + 0x48) - fVar2) * local_30;
  local_84 = (*(float *)(in_ECX + 0x4c) - fVar2) * local_30;
  fVar2 = *(float *)(param_3 + 0x14);
  local_b0 = (*(float *)(in_ECX + 0x80) - fVar2) * local_30;
  local_ac = (*(float *)(in_ECX + 0x84) - fVar2) * local_30;
  local_a8 = (*(float *)(in_ECX + 0x88) - fVar2) * local_30;
  local_a4 = (*(float *)(in_ECX + 0x8c) - fVar2) * local_30;
  local_80 = (*(float *)(in_ECX + 0x50) - fVar2) * local_30;
  local_7c = (*(float *)(in_ECX + 0x54) - fVar2) * local_30;
  local_78 = (*(float *)(in_ECX + 0x58) - fVar2) * local_30;
  local_74 = (*(float *)(in_ECX + 0x5c) - fVar2) * local_30;
  fVar2 = *(float *)(param_3 + 0x18);
  local_a0 = (*(float *)(in_ECX + 0x90) - fVar2) * local_30;
  local_9c = (*(float *)(in_ECX + 0x94) - fVar2) * local_30;
  local_98 = (*(float *)(in_ECX + 0x98) - fVar2) * local_30;
  local_94 = (*(float *)(in_ECX + 0x9c) - fVar2) * local_30;
  local_70 = (*(float *)(in_ECX + 0x60) - fVar2) * local_30;
  local_60 = *param_6;
  local_6c = (*(float *)(in_ECX + 100) - fVar2) * local_30;
  *(undefined4 **)(in_ECX + 0x30) = param_4;
  local_68 = (*(float *)(in_ECX + 0x68) - fVar2) * local_30;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  local_20 = 0;
  local_40 = 0;
  local_1c = 0;
  local_64 = (*(float *)(in_ECX + 0x6c) - fVar2) * local_30;
  *(uint *)(in_ECX + 0xd0) = (*pcVar1 != '\r') - 1;
  local_2c = local_30;
  local_28 = local_30;
  local_24 = local_30;
  FUN_00d1f350(&local_50,pcVar1,&local_c0,0);
  *param_1 = *(undefined4 *)(in_ECX + 0xa0);
  return;
}

