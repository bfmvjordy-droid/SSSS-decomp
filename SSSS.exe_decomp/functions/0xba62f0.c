// rea decompile_all
// name: FUN_00ba62f0
// address: 0xba62f0
// body: available
// range: 0xba62f0-0xba64b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ba62f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = -*(float *)(in_ECX + 0x40);
  param_1[1] = -*(float *)(in_ECX + 0x44);
  param_1[2] = -*(float *)(in_ECX + 0x48);
  param_1[3] = -*(float *)(in_ECX + 0x4c);
  fVar1 = *(float *)(in_ECX + 0x60);
  fVar3 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar3 = (2.0 - fVar3 * fVar1) * fVar3;
  fVar3 = (2.0 - fVar3 * fVar1) * fVar3;
  fVar3 = (2.0 - fVar3 * fVar1) * fVar3;
  *param_2 = fVar3;
  fVar1 = *(float *)(in_ECX + 100);
  fVar5 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
  fVar5 = (2.0 - fVar5 * fVar1) * fVar5;
  fVar5 = fVar5 * (2.0 - fVar5 * fVar1);
  param_2[1] = fVar5;
  fVar1 = *(float *)(in_ECX + 0x68);
  fVar6 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
  fVar6 = (2.0 - fVar6 * fVar1) * fVar6;
  fVar6 = fVar6 * (2.0 - fVar6 * fVar1);
  param_2[2] = fVar6;
  fVar1 = *(float *)(in_ECX + 0x6c);
  fVar4 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1);
  fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
  fVar4 = (2.0 - fVar4 * fVar1) * fVar4;
  param_2[3] = (2.0 - fVar4 * fVar1) * fVar4;
  param_2[3] = DAT_01b055f0;
  fVar2 = DAT_01ed029c;
  fVar4 = DAT_01ed0298;
  fVar1 = DAT_01ed0294;
  fVar3 = fVar3 * DAT_01ed0290;
  *param_2 = fVar3;
  fVar5 = fVar5 * fVar1;
  param_2[1] = fVar5;
  fVar6 = fVar6 * fVar4;
  param_2[2] = fVar6;
  fVar1 = param_2[3];
  param_2[3] = fVar2 * fVar1;
  *param_2 = fVar3 + *param_1;
  param_2[1] = fVar5 + param_1[1];
  param_2[2] = param_1[2] + fVar6;
  param_2[3] = fVar2 * fVar1 + param_1[3];
  return;
}

