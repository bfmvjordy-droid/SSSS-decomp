// rea decompile_all
// name: FUN_00a918e0
// address: 0xa918e0
// body: available
// range: 0xa918e0-0xa91c01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00a918e0(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  float local_74;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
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
  uint local_14;
  
  local_68 = param_5;
  local_60 = *param_3 - *param_2;
  local_5c = param_3[1] - param_2[1];
  local_64 = 0;
  local_58 = param_3[2] - param_2[2];
  local_54 = DAT_01b055f0;
  if (local_60 == 0.0) {
    local_60 = 0.0;
  }
  if (local_5c == 0.0) {
    local_5c = 0.0;
  }
  if (local_58 == 0.0) {
    local_58 = 0.0;
  }
  if (DAT_01b055f0 == 0.0) {
    local_54 = 0.0;
  }
  if ((int)local_60 < 0) {
    local_50 = -3.40282e+38;
  }
  else {
    local_50 = 3.40282e+38;
  }
  if ((int)local_5c < 0) {
    local_74 = -3.40282e+38;
  }
  else {
    local_74 = 3.40282e+38;
  }
  if ((int)local_58 < 0) {
    local_48 = -3.40282e+38;
  }
  else {
    local_48 = 3.40282e+38;
  }
  if (local_60 != 0.0) {
    local_6c = (float)((int)((int)local_60 + 0x7f800000U ^ (uint)local_60) >> 0x1f &
                      0x7f000000U - (int)local_60);
    local_50 = (2.0 - local_6c * local_60) * local_6c;
    local_50 = (2.0 - local_50 * local_60) * local_50;
    local_50 = (2.0 - local_50 * local_60) * local_50;
  }
  if (local_5c == 0.0) {
    local_4c = local_74;
  }
  else {
    local_6c = (float)((int)((int)local_5c + 0x7f800000U ^ (uint)local_5c) >> 0x1f &
                      0x7f000000U - (int)local_5c);
    local_4c = (2.0 - local_6c * local_5c) * local_6c;
    local_4c = (2.0 - local_4c * local_5c) * local_4c;
    local_4c = (2.0 - local_4c * local_5c) * local_4c;
  }
  if (local_58 != 0.0) {
    local_6c = (float)((int)((int)local_58 + 0x7f800000U ^ (uint)local_58) >> 0x1f &
                      0x7f000000U - (int)local_58);
    local_48 = (2.0 - local_6c * local_58) * local_6c;
    local_48 = (2.0 - local_48 * local_58) * local_48;
    local_48 = local_48 * (2.0 - local_48 * local_58);
  }
  if (local_5c < 0.0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  if (local_58 < 0.0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  local_30 = local_60;
  local_2c = local_5c;
  local_24 = local_54;
  local_20 = local_50;
  local_14 = uVar1 | uVar2 | (uint)(0.0 <= local_60) | 0x3f000000;
  local_1c = local_4c;
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = param_2[3];
  local_28 = local_58;
  local_18 = local_48;
  FUN_00a914d0(&local_6c,param_1,&local_40,param_4,&local_68);
  return local_64;
}

