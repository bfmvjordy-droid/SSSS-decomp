// rea decompile_all
// name: FUN_00dfb300
// address: 0xdfb300
// body: available
// range: 0xdfb300-0xdfb4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfb300(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined1 local_18;
  
  local_20 = *(undefined4 *)(in_ECX + 8);
  local_80 = param_2[8];
  local_40 = param_2[1] * *(float *)(in_ECX + 0xc);
  local_7c = param_2[9];
  local_78 = param_2[10];
  local_70 = param_2[4];
  local_3c = *param_2 * *(float *)(in_ECX + 0xc);
  local_74 = param_2[0xb];
  local_68 = param_2[6];
  local_6c = param_2[5];
  local_38 = 0;
  local_34 = 0;
  local_60 = param_2[4];
  local_1c = *(float *)(in_ECX + 0x10) * param_2[0x22];
  local_64 = param_2[7];
  local_58 = param_2[6];
  local_5c = param_2[5];
  local_30 = 0;
  local_50 = param_2[0x28];
  local_2c = 0;
  local_28 = 0;
  local_54 = param_2[7];
  local_24 = 0;
  local_48 = param_2[0x2a];
  local_4c = param_2[0x29];
  local_44 = param_2[0x2b];
  local_18 = 0;
  FUN_00e094c0(&local_80,param_3);
  fVar1 = -(param_2[6] * param_3[2] + param_2[5] * param_3[1] + param_2[4] * *param_3);
  *param_3 = param_2[4] * fVar1 + *param_3;
  param_3[1] = param_2[5] * fVar1 + param_3[1];
  param_3[2] = param_2[6] * fVar1 + param_3[2];
  param_3[3] = fVar1 * param_2[7] + param_3[3];
  fVar1 = param_2[0x2a] * param_2[6] + param_2[0x28] * param_2[4] + param_2[0x29] * param_2[5];
  *param_3 = param_2[4] * fVar1 + *param_3;
  param_3[1] = param_2[5] * fVar1 + param_3[1];
  param_3[2] = param_2[6] * fVar1 + param_3[2];
  param_3[3] = fVar1 * param_2[7] + param_3[3];
  fVar1 = param_2[0x22];
  *param_3 = param_2[0x2c] * fVar1 + *param_3;
  param_3[1] = param_2[0x2d] * fVar1 + param_3[1];
  param_3[2] = param_2[0x2e] * fVar1 + param_3[2];
  param_3[3] = fVar1 * param_2[0x2f] + param_3[3];
  return;
}

