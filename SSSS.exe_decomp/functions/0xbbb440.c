// rea decompile_all
// name: FUN_00bbb440
// address: 0xbbb440
// body: available
// range: 0xbbb440-0xbbb677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bbb440(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  fVar8 = ABS(param_1[4] * fVar2) + ABS(*param_1 * fVar1) + param_2 + ABS(param_1[8] * fVar3);
  fVar5 = ABS(param_1[5] * fVar2) + ABS(param_1[1] * fVar1) + param_2 + ABS(param_1[9] * fVar3);
  fVar9 = ABS(param_1[6] * fVar2) + ABS(param_1[2] * fVar1) + ABS(param_1[10] * fVar3) + param_2;
  fVar4 = ABS(param_1[3] * fVar1) + ABS(param_1[7] * fVar2) + ABS(fVar3 * param_1[0xb]) + param_2;
  fVar1 = *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x38);
  fVar7 = param_1[8] * fVar3 + param_1[4] * fVar2 + *param_1 * fVar1 + param_1[0xc];
  fVar6 = param_1[0xd] + param_1[9] * fVar3 + param_1[5] * fVar2 + param_1[1] * fVar1;
  fVar10 = param_1[0xe] + param_1[10] * fVar3 + param_1[6] * fVar2 + param_1[2] * fVar1;
  fVar1 = param_1[0xf] + fVar3 * param_1[0xb] + fVar2 * param_1[7] + param_1[3] * fVar1;
  param_3[4] = fVar7 + fVar8;
  param_3[5] = fVar6 + fVar5;
  param_3[6] = fVar10 + fVar9;
  param_3[7] = fVar1 + fVar4;
  *param_3 = fVar7 + -fVar8;
  param_3[1] = fVar6 + -fVar5;
  param_3[2] = fVar10 + -fVar9;
  param_3[3] = fVar1 + -fVar4;
  return;
}

