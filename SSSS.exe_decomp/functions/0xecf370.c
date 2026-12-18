// rea decompile_all
// name: FUN_00ecf370
// address: 0xecf370
// body: available
// range: 0xecf370-0xecf4be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ecf370(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar11;
  float fVar12;
  float fVar13;
  int in_ECX;
  
  fVar1 = 1.0 / *(float *)(in_ECX + 0x80);
  *param_3 = fVar1 * *(float *)(in_ECX + 0x90);
  param_3[1] = *(float *)(in_ECX + 0x94) * fVar1;
  param_3[2] = *(float *)(in_ECX + 0x98) * fVar1;
  param_3[3] = fVar1 * *(float *)(in_ECX + 0x9c);
  fVar1 = *(float *)(in_ECX + 0xa8);
  fVar2 = *(float *)(in_ECX + 0xa0);
  fVar3 = *(float *)(in_ECX + 0xa0);
  fVar4 = *(float *)(in_ECX + 0xa4);
  fVar5 = *param_2;
  fVar8 = *param_3 * *param_3;
  fVar10 = param_3[1] * param_3[1];
  fVar9 = param_3[2] * param_3[2];
  fVar6 = *param_1;
  fVar11 = -*param_2;
  fVar7 = *param_1;
  fVar13 = fVar7 * *param_3 * param_3[1] + *(float *)(in_ECX + 0xb0) * fVar11;
  fVar12 = param_3[2] * param_3[1] * fVar7 + *(float *)(in_ECX + 0xb4) * fVar11;
  fVar7 = fVar7 * param_3[2] * *param_3 + *(float *)(in_ECX + 0xb8) * fVar11;
  *param_4 = fVar5 * (*(float *)(in_ECX + 0xa8) + *(float *)(in_ECX + 0xa4)) -
             fVar6 * (fVar10 + fVar9);
  param_4[1] = fVar13;
  param_4[2] = fVar7;
  param_4[3] = 0.0;
  param_4[7] = 0.0;
  param_4[4] = fVar13;
  param_4[5] = (fVar3 + fVar1) * fVar5 - (fVar9 + fVar8) * fVar6;
  param_4[6] = fVar12;
  param_4[8] = fVar7;
  param_4[9] = fVar12;
  param_4[10] = fVar5 * (fVar2 + fVar4) - fVar6 * (fVar10 + fVar8);
  param_4[0xb] = 0.0;
  return;
}

