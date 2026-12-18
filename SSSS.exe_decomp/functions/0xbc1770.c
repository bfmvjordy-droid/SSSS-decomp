// rea decompile_all
// name: FUN_00bc1770
// address: 0xbc1770
// body: available
// range: 0xbc1770-0xbc1989 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00bc1770(float *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_c4;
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
  int local_90;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  local_2c = *(undefined4 *)(in_ECX + 0x1c);
  local_94 = 16777216.0 / *(float *)(in_ECX + 0x2c);
  local_40 = *(undefined4 *)(in_ECX + 0x20);
  local_3c = *(undefined4 *)(in_ECX + 0x24);
  local_38 = *(undefined4 *)(in_ECX + 0x28);
  local_34 = *(undefined4 *)(in_ECX + 0x2c);
  local_30 = *(undefined4 *)(in_ECX + 0x18);
  local_24 = 2;
  local_a0 = *(float *)(in_ECX + 0x20) + local_94;
  local_9c = *(float *)(in_ECX + 0x24) + local_94;
  local_98 = *(float *)(in_ECX + 0x28) + local_94;
  local_94 = local_94 + *(float *)(in_ECX + 0x2c);
  local_c0 = *param_1;
  if (*param_1 < *(float *)(in_ECX + 0x20)) {
    local_c0 = *(float *)(in_ECX + 0x20);
  }
  local_bc = param_1[1];
  if (param_1[1] < *(float *)(in_ECX + 0x24)) {
    local_bc = *(float *)(in_ECX + 0x24);
  }
  local_b8 = param_1[2];
  if (param_1[2] < *(float *)(in_ECX + 0x28)) {
    local_b8 = *(float *)(in_ECX + 0x28);
  }
  local_b4 = param_1[3];
  if (param_1[3] < *(float *)(in_ECX + 0x2c)) {
    local_b4 = *(float *)(in_ECX + 0x2c);
  }
  local_b0 = param_1[4];
  if (local_a0 <= param_1[4]) {
    local_b0 = local_a0;
  }
  local_ac = param_1[5];
  if (local_9c <= param_1[5]) {
    local_ac = local_9c;
  }
  local_a8 = param_1[6];
  if (local_98 <= param_1[6]) {
    local_a8 = local_98;
  }
  local_a4 = param_1[7];
  if (local_94 <= param_1[7]) {
    local_a4 = local_94;
  }
  local_cc = param_2;
  local_c4 = param_3 | 0x80000000;
  local_c8 = 0;
  local_28 = local_2c;
  FUN_00d1c8b0(auStack_50,&local_c0,&local_cc);
  uVar1 = *(undefined4 *)(local_90 + 4);
  local_c8 = 0;
  if (-1 < (int)local_c4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_cc,local_c4 * 4);
  }
  return uVar1;
}

