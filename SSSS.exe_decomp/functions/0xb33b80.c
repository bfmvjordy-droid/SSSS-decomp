// rea decompile_all
// name: FUN_00b33b80
// address: 0xb33b80
// body: available
// range: 0xb33b80-0xb33d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b33b80(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined1 local_74 [4];
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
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
  
  local_70 = *param_1;
  local_6c = *param_2;
  local_68 = *param_3;
  local_64 = 0;
  local_60 = param_1[1];
  local_34 = 0.0;
  local_5c = param_2[1];
  local_58 = param_3[1];
  local_54 = 0;
  local_50 = param_1[2];
  local_24 = 0.0;
  local_4c = param_2[2];
  local_48 = param_3[2];
  local_44 = 0;
  local_14 = 0.0;
  local_40 = local_70;
  local_3c = local_6c;
  local_38 = local_68;
  local_30 = local_60;
  local_2c = local_5c;
  local_28 = local_58;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = local_48;
  piVar4 = (int *)FUN_009cb750(local_74,&local_40);
  if (*piVar4 == 0) {
    fVar1 = -param_1[3];
    fVar2 = -param_2[3];
    fVar3 = -param_3[3];
    *param_4 = local_20 * fVar3 + local_30 * fVar2 + local_40 * fVar1;
    param_4[1] = local_1c * fVar3 + local_2c * fVar2 + local_3c * fVar1;
    param_4[2] = local_18 * fVar3 + local_28 * fVar2 + local_38 * fVar1;
    param_4[3] = local_24 * fVar2 + local_34 * fVar1 + local_14 * fVar3;
    return 1;
  }
  return 0;
}

