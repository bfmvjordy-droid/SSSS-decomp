// rea decompile_all
// name: FUN_00ca3440
// address: 0xca3440
// body: available
// range: 0xca3440-0xca355c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ca3440(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x20);
  pfVar7 = *(float **)(param_3 + 0x50);
  fVar2 = *(float *)(in_ECX + 0x24);
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar11 = pfVar7[8] * fVar3 + pfVar7[4] * fVar2 + *pfVar7 * fVar1;
  fVar10 = pfVar7[9] * fVar3 + pfVar7[5] * fVar2 + pfVar7[1] * fVar1;
  pfVar8 = *(float **)(param_5 + 0x50);
  fVar9 = fVar3 * pfVar7[10] + fVar2 * pfVar7[6] + pfVar7[2] * fVar1;
  fVar1 = *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x34);
  fVar3 = *(float *)(in_ECX + 0x38);
  fVar14 = pfVar8[8] * fVar3 + fVar2 * pfVar8[4] + *pfVar8 * fVar1;
  fVar13 = pfVar8[9] * fVar3 + pfVar8[5] * fVar2 + pfVar8[1] * fVar1;
  fVar12 = fVar3 * pfVar8[10] + fVar2 * pfVar8[6] + pfVar8[2] * fVar1;
  fVar1 = param_6[6];
  fVar2 = param_6[5];
  fVar3 = param_6[4];
  fVar4 = param_6[6];
  fVar5 = param_6[5];
  fVar6 = param_6[4];
  *param_4 = *param_4 + (param_4[6] * fVar10 - param_4[5] * fVar9);
  param_4[1] = param_4[1] + (param_4[4] * fVar9 - param_4[6] * fVar11);
  param_4[2] = param_4[2] + (param_4[5] * fVar11 - param_4[4] * fVar10);
  param_4[3] = param_4[3];
  *param_6 = *param_6 + (fVar1 * fVar13 - fVar2 * fVar12);
  param_6[1] = (fVar3 * fVar12 - fVar4 * fVar14) + param_6[1];
  param_6[2] = (fVar5 * fVar14 - fVar6 * fVar13) + param_6[2];
  param_6[3] = param_6[3];
  return;
}

