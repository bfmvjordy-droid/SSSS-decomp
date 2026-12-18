// rea decompile_all
// name: FUN_00c38ea0
// address: 0xc38ea0
// body: available
// range: 0xc38ea0-0xc39035 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c38ea0(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int in_ECX;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = *(float *)(in_ECX + 0x60);
  fVar2 = *(float *)(in_ECX + 100);
  fVar3 = *(float *)(in_ECX + 0x68);
  local_40[0] = param_2[8] * fVar3 + param_2[4] * fVar2 + *param_2 * fVar1;
  local_40[1] = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1;
  local_40[2] = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1;
  local_40[3] = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1;
  fVar1 = *(float *)(in_ECX + 0x70);
  fVar2 = *(float *)(in_ECX + 0x74);
  fVar3 = *(float *)(in_ECX + 0x78);
  local_30 = param_2[8] * fVar3 + param_2[4] * fVar2 + *param_2 * fVar1;
  local_2c = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1;
  local_28 = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1;
  local_24 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1;
  fVar1 = *(float *)(in_ECX + 0x80);
  fVar2 = *(float *)(in_ECX + 0x84);
  fVar3 = *(float *)(in_ECX + 0x88);
  local_20 = param_2[8] * fVar3 + param_2[4] * fVar2 + *param_2 * fVar1;
  local_1c = param_2[9] * fVar3 + param_2[5] * fVar2 + param_2[1] * fVar1;
  local_18 = param_2[10] * fVar3 + param_2[6] * fVar2 + param_2[2] * fVar1;
  uVar5 = (uint)*(byte *)(in_ECX + 0xa2);
  local_14 = fVar3 * param_2[0xb] + fVar2 * param_2[7] + param_2[3] * fVar1;
  fVar2 = local_40[uVar5 * 4 + 1];
  fVar3 = local_40[uVar5 * 4 + 2];
  fVar4 = local_40[uVar5 * 4 + 3];
  fVar1 = *param_3;
  *param_4 = local_40[uVar5 * 4] * fVar1;
  param_4[1] = fVar2 * fVar1;
  param_4[2] = fVar3 * fVar1;
  param_4[3] = fVar1 * fVar4;
  return;
}

