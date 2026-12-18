// rea decompile_all
// name: FUN_00ec49b0
// address: 0xec49b0
// body: available
// range: 0xec49b0-0xec4ae6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00ec49b0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_60;
  float local_5c;
  float local_58;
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
  
  local_60 = -*param_2;
  local_5c = -param_2[1];
  local_58 = -param_2[2];
  local_54 = -param_2[3];
  FUN_00ec4920(param_2,&local_50);
  FUN_00ec4920(&local_60,param_4);
  fVar1 = *param_2 * (local_50 - *param_3) + param_2[1] * (local_4c - param_3[1]) +
          param_2[2] * (local_48 - param_3[2]);
  fVar2 = (param_4[2] - param_3[2]) * local_58 +
          (param_4[1] - param_3[1]) * local_5c + (*param_4 - *param_3) * local_60;
  fVar3 = fVar2;
  if (fVar2 < fVar1) {
    fVar3 = fVar1;
  }
  *param_1 = fVar3;
  if (fVar2 < fVar1) {
    *param_4 = local_50;
    param_4[1] = local_4c;
    param_4[2] = local_48;
    param_4[3] = local_44;
    param_4[4] = local_40;
    param_4[5] = local_3c;
    param_4[6] = local_38;
    param_4[7] = local_34;
    param_4[8] = local_30;
    param_4[9] = local_2c;
    param_4[10] = local_28;
    param_4[0xb] = local_24;
    param_4[0xc] = local_20;
  }
  return param_1;
}

