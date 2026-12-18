// rea decompile_all
// name: FUN_00cc0360
// address: 0xcc0360
// body: available
// range: 0xcc0360-0xcc0637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cc0360(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined4 *in_ECX;
  float fVar1;
  uint uVar2;
  uint uVar3;
  float local_3c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_30 = *param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  local_24 = *param_3;
  if (local_30 == 0.0) {
    local_30 = 0.0;
  }
  if (local_2c == 0.0) {
    local_2c = 0.0;
  }
  if (local_28 == 0.0) {
    local_28 = 0.0;
  }
  if (local_24 == 0.0) {
    local_24 = 0.0;
  }
  if ((int)local_30 < 0) {
    local_20 = -3.40282e+38;
  }
  else {
    local_20 = 3.40282e+38;
  }
  if ((int)local_2c < 0) {
    local_3c = -3.40282e+38;
  }
  else {
    local_3c = 3.40282e+38;
  }
  if ((int)local_28 < 0) {
    fVar1 = -3.40282e+38;
  }
  else {
    fVar1 = 3.40282e+38;
  }
  if (local_30 != 0.0) {
    local_20 = (float)((int)((int)local_30 + 0x7f800000U ^ (uint)local_30) >> 0x1f &
                      0x7f000000U - (int)local_30);
    local_20 = (2.0 - local_20 * local_30) * local_20;
    local_20 = (2.0 - local_20 * local_30) * local_20;
    local_20 = (2.0 - local_20 * local_30) * local_20;
  }
  if (local_2c == 0.0) {
    local_1c = local_3c;
  }
  else {
    local_1c = (float)((int)((int)local_2c + 0x7f800000U ^ (uint)local_2c) >> 0x1f &
                      0x7f000000U - (int)local_2c);
    local_1c = (2.0 - local_1c * local_2c) * local_1c;
    local_1c = (2.0 - local_1c * local_2c) * local_1c;
    local_1c = (2.0 - local_1c * local_2c) * local_1c;
  }
  if (local_28 != 0.0) {
    fVar1 = (float)((int)((int)local_28 + 0x7f800000U ^ (uint)local_28) >> 0x1f &
                   0x7f000000U - (int)local_28);
    fVar1 = (2.0 - fVar1 * local_28) * fVar1;
    fVar1 = (2.0 - fVar1 * local_28) * fVar1;
    fVar1 = fVar1 * (2.0 - fVar1 * local_28);
  }
  if (local_2c < 0.0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 2;
  }
  if (local_28 < 0.0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  in_ECX[4] = local_30;
  in_ECX[5] = local_2c;
  in_ECX[6] = local_28;
  in_ECX[7] = local_24;
  in_ECX[8] = local_20;
  in_ECX[9] = local_1c;
  in_ECX[10] = fVar1;
  in_ECX[0xb] = uVar2 | uVar3 | (uint)(!NAN(local_30) && 0.0 < local_30 != (local_30 == 0.0)) |
                0x3f000000;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}

