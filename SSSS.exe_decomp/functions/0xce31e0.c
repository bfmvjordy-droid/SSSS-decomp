// rea decompile_all
// name: FUN_00ce31e0
// address: 0xce31e0
// body: available
// range: 0xce31e0-0xce3421 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ce31e0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  undefined1 auStack_46 [6];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  
  piVar1 = param_2;
  if (*(int *)(in_ECX + 0x130) == 0) {
    local_20 = *param_2;
    local_1c = param_2[1];
    local_18 = param_2[2];
    local_14 = (float)param_2[7];
    local_40 = *(float *)(in_ECX + 0x120) * (float)local_20 + *(float *)(in_ECX + 0xf0);
    local_3c = (float)local_1c * *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0xf4);
    local_38 = *(float *)(in_ECX + 0x128) * (float)local_18 + *(float *)(in_ECX + 0xf8);
    local_34 = (float)param_2[3] * *(float *)(in_ECX + 300) + *(float *)(in_ECX + 0xfc);
    local_30 = (float)param_2[4] * *(float *)(in_ECX + 0x120) + *(float *)(in_ECX + 0xf0);
    local_2c = (float)param_2[5] * *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0xf4);
    local_28 = (float)param_2[6] * *(float *)(in_ECX + 0x128) + *(float *)(in_ECX + 0xf8);
    local_24 = *(float *)(in_ECX + 300) * local_14 + *(float *)(in_ECX + 0xfc);
    FUN_00ce2810(&param_1,&local_40,1,param_3);
    return;
  }
  (**(code **)(**(int **)(in_ECX + 0x130) + 0x1c))(param_1,param_2,param_3,0);
  local_30 = (float)piVar1[4];
  local_2c = (float)piVar1[5];
  local_28 = (float)piVar1[6];
  local_24 = (float)piVar1[7];
  local_40 = (float)(int)local_30 * *(float *)(in_ECX + 0x120) + *(float *)(in_ECX + 0xf0);
  local_3c = (float)(int)local_2c * *(float *)(in_ECX + 0x124) + *(float *)(in_ECX + 0xf4);
  local_38 = (float)(int)local_28 * *(float *)(in_ECX + 0x128) + *(float *)(in_ECX + 0xf8);
  local_34 = *(float *)(in_ECX + 300) * local_24 + *(float *)(in_ECX + 0xfc);
  FUN_00cdeda0(&param_1,auStack_46 + -10,1);
  return;
}

