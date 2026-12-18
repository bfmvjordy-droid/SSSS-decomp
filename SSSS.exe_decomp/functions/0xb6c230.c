// rea decompile_all
// name: FUN_00b6c230
// address: 0xb6c230
// body: available
// range: 0xb6c230-0xb6c32d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b6c230(int *param_1,float *param_2,int *param_3,float *param_4,undefined4 param_5,
                 float *param_6,float *param_7)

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
  undefined1 auStack_28 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = -*param_2;
  fVar3 = -param_2[1];
  fVar2 = -param_2[2];
  local_18 = param_4[10] * fVar2 + param_4[9] * fVar3 + fVar1 * param_4[8];
  local_20 = param_4[2] * fVar2 + fVar3 * param_4[1] + *param_4 * fVar1;
  local_1c = fVar2 * param_4[6] + fVar3 * param_4[5] + param_4[4] * fVar1;
  local_14 = local_18;
  (**(code **)(*param_1 + 8))(param_2,param_5);
  (**(code **)(*param_3 + 8))(auStack_28,param_6);
  fVar1 = *param_6;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  fVar5 = param_6[1];
  fVar6 = param_4[5];
  fVar7 = param_4[6];
  fVar8 = param_4[7];
  fVar9 = param_6[2];
  fVar10 = param_4[9];
  fVar11 = param_4[10];
  fVar12 = param_4[0xb];
  *param_7 = param_4[0xc] + fVar9 * param_4[8] + param_4[4] * fVar5 + *param_4 * fVar1;
  param_7[1] = fVar10 * fVar9 + fVar5 * fVar6 + fVar1 * fVar2 + param_4[0xd];
  param_7[2] = fVar11 * fVar9 + fVar7 * fVar5 + fVar3 * fVar1 + param_4[0xe];
  param_7[3] = fVar9 * fVar12 + fVar5 * fVar8 + fVar4 * fVar1 + param_4[0xf];
  return;
}

