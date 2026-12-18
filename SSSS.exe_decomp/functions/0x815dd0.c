// rea decompile_all
// name: FUN_00815dd0
// address: 0x815dd0
// body: available
// range: 0x815dd0-0x815f78 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00815dd0(float *param_1,char param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == '\0') {
    local_28 = *param_3 - *param_4;
    local_24 = param_3[1] - param_4[1];
    local_20 = param_3[2] - param_4[2];
  }
  else {
    local_28 = *param_4 - *param_3;
    local_24 = param_4[1] - param_3[1];
    local_20 = param_4[2] - param_3[2];
  }
  FUN_0080c4e0(&local_1c,&local_28);
  local_8 = local_14;
  fVar3 = local_14 * param_5[1];
  local_c = local_18;
  local_10 = local_1c;
  fVar2 = local_1c * param_5[2];
  fVar1 = *param_5 * local_14;
  local_14 = local_18 * *param_5 - param_5[1] * local_1c;
  local_1c = fVar3 - local_18 * param_5[2];
  local_18 = fVar2 - fVar1;
  FUN_0080c4e0(&local_28,&local_1c);
  fVar3 = local_c * local_20 - local_24 * local_8;
  fVar2 = local_8 * local_28 - local_10 * local_20;
  fVar1 = local_24 * local_10 - local_c * local_28;
  *param_1 = local_28;
  param_1[1] = fVar3;
  param_1[2] = local_10;
  param_1[3] = 0.0;
  param_1[4] = local_24;
  param_1[5] = fVar2;
  param_1[6] = local_c;
  param_1[7] = 0.0;
  param_1[8] = local_20;
  param_1[9] = fVar1;
  param_1[10] = local_8;
  param_1[0xb] = 0.0;
  param_1[0xc] = -(*param_3 * local_28 + param_3[1] * local_24 + param_3[2] * local_20);
  param_1[0xd] = -(param_3[2] * fVar1 + param_3[1] * fVar2 + *param_3 * fVar3);
  param_1[0xe] = -(local_10 * *param_3 + param_3[1] * local_c + param_3[2] * local_8);
  param_1[0xf] = 1.0;
  return;
}

