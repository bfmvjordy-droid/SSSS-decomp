// rea decompile_all
// name: FUN_00c38180
// address: 0xc38180
// body: available
// range: 0xc38180-0xc3836d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c38180(float *param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  uint uVar9;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  local_40[0] = param_1[8] * fVar3 + param_1[4] * fVar2 + *param_1 * fVar1;
  local_40[1] = param_1[9] * fVar3 + param_1[5] * fVar2 + param_1[1] * fVar1;
  local_40[2] = fVar3 * param_1[10] + fVar2 * param_1[6] + param_1[2] * fVar1;
  local_40[3] = fVar3 * param_1[0xb] + fVar2 * param_1[7] + param_1[3] * fVar1;
  fVar1 = *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x38);
  local_30 = param_1[8] * fVar3 + param_1[4] * fVar2 + *param_1 * fVar1;
  local_2c = param_1[9] * fVar3 + param_1[5] * fVar2 + param_1[1] * fVar1;
  local_28 = fVar3 * param_1[10] + fVar2 * param_1[6] + param_1[2] * fVar1;
  local_24 = fVar3 * param_1[0xb] + fVar2 * param_1[7] + param_1[3] * fVar1;
  fVar1 = *(float *)(in_ECX + 0x40);
  uVar9 = (uint)*(byte *)(in_ECX + 0xe2);
  fVar2 = *(float *)(in_ECX + 0x44);
  fVar3 = *(float *)(in_ECX + 0x48);
  local_20 = param_1[8] * fVar3 + param_1[4] * fVar2 + *param_1 * fVar1;
  local_1c = param_1[9] * fVar3 + param_1[5] * fVar2 + param_1[1] * fVar1;
  local_18 = fVar3 * param_1[10] + fVar2 * param_1[6] + param_1[2] * fVar1;
  local_14 = fVar3 * param_1[0xb] + fVar2 * param_1[7] + param_1[3] * fVar1;
  fVar1 = *(float *)(param_3 + 0x38);
  fVar2 = local_40[uVar9 * 4];
  *param_4 = fVar2 * fVar1;
  fVar3 = local_40[uVar9 * 4 + 1];
  param_4[1] = fVar3 * fVar1;
  fVar4 = local_40[uVar9 * 4 + 2];
  param_4[2] = fVar4 * fVar1;
  fVar5 = local_40[uVar9 * 4 + 3];
  param_4[3] = fVar5 * fVar1;
  uVar9 = (uint)*(byte *)(in_ECX + 0xf2);
  fVar6 = *(float *)(param_3 + 0x40);
  fVar8 = local_40[uVar9 * 4] * fVar6 + fVar2 * fVar1;
  *param_4 = fVar8;
  fVar7 = local_40[uVar9 * 4 + 1] * fVar6 + fVar3 * fVar1;
  param_4[1] = fVar7;
  fVar3 = local_40[uVar9 * 4 + 2] * fVar6 + fVar4 * fVar1;
  param_4[2] = fVar3;
  fVar2 = local_40[uVar9 * 4 + 3] * fVar6 + fVar5 * fVar1;
  param_4[3] = fVar2;
  uVar9 = (uint)*(byte *)(in_ECX + 0x102);
  fVar1 = *(float *)(param_3 + 0x48);
  *param_4 = local_40[uVar9 * 4] * fVar1 + fVar8;
  param_4[1] = local_40[uVar9 * 4 + 1] * fVar1 + fVar7;
  param_4[2] = local_40[uVar9 * 4 + 2] * fVar1 + fVar3;
  param_4[3] = fVar1 * local_40[uVar9 * 4 + 3] + fVar2;
  return;
}

