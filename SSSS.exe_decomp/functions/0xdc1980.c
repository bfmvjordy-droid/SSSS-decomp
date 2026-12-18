// rea decompile_all
// name: FUN_00dc1980
// address: 0xdc1980
// body: available
// range: 0xdc1980-0xdc1e0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dc1980(float *param_1,undefined4 param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  float local_110;
  float local_10c;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float *local_3c;
  undefined4 local_20;
  int local_1c;
  
  local_ec = in_ECX + 0x50;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_90 = 0;
  local_58 = 0;
  local_8c = 0;
  local_54 = 0;
  local_88 = 0;
  local_84 = 0;
  local_50 = 0xffffffff;
  local_80 = 0;
  local_4c = 0xffffffff;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_b0 = *(undefined4 *)(in_ECX + 0x60);
  local_ac = *(undefined4 *)(in_ECX + 100);
  local_a0 = (*(float *)(in_ECX + 0x70) - *(float *)(in_ECX + 0x60)) * DAT_01ed3cb0;
  local_a8 = *(undefined4 *)(in_ECX + 0x68);
  local_a4 = *(undefined4 *)(in_ECX + 0x6c);
  local_9c = (*(float *)(in_ECX + 0x74) - *(float *)(in_ECX + 100)) * DAT_01ed3cb4;
  local_3c = param_1;
  local_98 = (*(float *)(in_ECX + 0x78) - *(float *)(in_ECX + 0x68)) * DAT_01ed3cb8;
  local_20 = param_2;
  local_1c = param_3;
  local_94 = (*(float *)(in_ECX + 0x7c) - *(float *)(in_ECX + 0x6c)) * DAT_01ed3cbc;
  local_100 = param_1[4] - *param_1;
  local_fc = param_1[5] - param_1[1];
  local_f8 = param_1[6] - param_1[2];
  local_f4 = *(float *)(param_3 + 4);
  if (local_100 == 0.0) {
    local_100 = 0.0;
  }
  if (local_fc == 0.0) {
    local_fc = 0.0;
  }
  if (local_f8 == 0.0) {
    local_f8 = 0.0;
  }
  if (local_f4 == 0.0) {
    local_f4 = 0.0;
  }
  if ((int)local_100 < 0) {
    local_110 = -3.40282e+38;
  }
  else {
    local_110 = 3.40282e+38;
  }
  if ((int)local_fc < 0) {
    local_e8 = -3.40282e+38;
  }
  else {
    local_e8 = 3.40282e+38;
  }
  if ((int)local_f8 < 0) {
    local_e4 = -3.40282e+38;
  }
  else {
    local_e4 = 3.40282e+38;
  }
  if (local_100 != 0.0) {
    local_110 = (float)((int)((int)local_100 + 0x7f800000U ^ (uint)local_100) >> 0x1f &
                       0x7f000000U - (int)local_100);
    local_110 = (2.0 - local_110 * local_100) * local_110;
    local_110 = (2.0 - local_110 * local_100) * local_110;
    local_110 = (2.0 - local_110 * local_100) * local_110;
  }
  if (local_fc == 0.0) {
    local_10c = local_e8;
  }
  else {
    local_10c = (float)((int)((int)local_fc + 0x7f800000U ^ (uint)local_fc) >> 0x1f &
                       0x7f000000U - (int)local_fc);
    local_10c = local_10c * (2.0 - local_fc * local_10c);
    local_10c = (2.0 - local_fc * local_10c) * local_10c;
    local_10c = (2.0 - local_fc * local_10c) * local_10c;
  }
  if (local_f8 == 0.0) {
    local_b8 = local_e4;
  }
  else {
    local_b8 = (float)((int)((int)local_f8 + 0x7f800000U ^ (uint)local_f8) >> 0x1f &
                      0x7f000000U - (int)local_f8);
    local_b8 = local_b8 * (2.0 - local_f8 * local_b8);
    local_b8 = (2.0 - local_f8 * local_b8) * local_b8;
    local_b8 = local_b8 * (2.0 - local_f8 * local_b8);
  }
  if (local_fc < 0.0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  if (local_f8 < 0.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  local_d0 = local_100;
  local_cc = local_fc;
  local_c8 = local_f8;
  local_c4 = local_f4;
  local_c0 = local_110;
  local_b4 = uVar1 | uVar2 | (uint)(0.0 <= local_100) | 0x3f000000;
  local_bc = local_10c;
  local_e0 = *param_1;
  local_dc = param_1[1];
  local_d8 = param_1[2];
  local_d4 = param_1[3];
  local_70 = local_ec;
  FUN_00dec870(&local_ec,local_ec,&local_e0,&local_b0);
  return;
}

