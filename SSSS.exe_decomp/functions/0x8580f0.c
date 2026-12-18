// rea decompile_all
// name: FUN_008580f0
// address: 0x8580f0
// body: available
// range: 0x8580f0-0x858388 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008580f0(float *param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00857760(&local_34,param_2);
  FUN_00857760(&local_44,param_3);
  local_c = local_38 * local_28 + local_3c * local_2c + local_40 * local_30 + local_34 * local_44;
  if (0.0 <= local_c) {
    local_24 = local_44;
    local_20 = local_40;
    local_1c = local_3c;
    local_18 = local_38;
  }
  else {
    local_24 = -local_44;
    local_20 = -local_40;
    local_1c = -local_3c;
    local_18 = -local_38;
    local_c = -local_c;
  }
  if (1.0 < local_c) {
    local_c = 1.0;
  }
  if ((((local_24 == local_34) && (local_20 == local_30)) && (local_1c == local_2c)) &&
     (local_18 == local_28)) {
    *param_1 = local_34;
    param_1[1] = local_30;
    param_1[2] = local_2c;
    param_1[3] = local_28;
    return;
  }
  local_c = local_c - 1.0;
  local_8 = local_c;
  if (local_c <= 0.0) {
    local_8 = -local_c;
  }
  local_44 = local_24;
  local_40 = local_20;
  local_3c = local_1c;
  local_38 = local_18;
  if (_DAT_01b02ab8 * 4.0 <= local_8) {
    fVar2 = (float10)_CIacos();
    local_c = (float)fVar2;
    local_8 = local_c;
    fVar2 = (float10)_CIsin();
    local_c = 1.0 / (float)fVar2;
    local_10 = (1.0 - param_4) * local_8;
    fVar2 = (float10)_CIsin();
    local_14 = (float)fVar2 * local_c;
    local_10 = local_8 * param_4;
    fVar2 = (float10)_CIsin();
    local_c = (float)fVar2 * local_c;
    *param_1 = local_14 * local_34 + local_c * local_24;
    param_1[1] = local_30 * local_14 + local_20 * local_c;
    param_1[2] = local_2c * local_14 + local_1c * local_c;
    param_1[3] = local_14 * local_28 + local_c * local_18;
    return;
  }
  uVar1 = FUN_00857f50(&local_44,&local_34,&local_24,&param_4);
  FUN_00857760(&local_54,uVar1);
  *param_1 = local_54;
  param_1[1] = local_50;
  param_1[2] = local_4c;
  param_1[3] = local_48;
  return;
}

