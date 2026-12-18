// rea decompile_all
// name: FUN_00e79840
// address: 0xe79840
// body: available
// range: 0xe79840-0xe799f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e79840(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  float fVar7;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar6 = (*param_1 - in_ECX[3]) * in_ECX[7];
  local_20 = (in_ECX[0xc] - in_ECX[8]) * fVar6 + in_ECX[8];
  local_1c = fVar6 * (in_ECX[0xd] - in_ECX[9]) + in_ECX[9];
  local_18 = (in_ECX[0xe] - in_ECX[10]) * fVar6 + in_ECX[10];
  fVar1 = (in_ECX[0xf] - in_ECX[0xb]) * fVar6 + in_ECX[0xb];
  fVar7 = fVar1 * fVar1 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  fVar2 = fVar7 * 0.5;
  fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
  fVar7 = fVar7 * 1.5 - fVar7 * fVar2 * fVar7 * fVar7;
  fVar7 = fVar7 * 1.5 - fVar7 * fVar2 * fVar7 * fVar7;
  local_14 = fVar7 * 1.5 - fVar7 * fVar7 * fVar7 * fVar2;
  local_20 = local_14 * local_20;
  local_1c = local_1c * local_14;
  local_18 = local_18 * local_14;
  local_14 = local_14 * fVar1;
  FUN_009b6fd0(&local_20);
  fVar1 = in_ECX[5];
  fVar7 = in_ECX[1];
  fVar2 = in_ECX[6];
  fVar3 = in_ECX[2];
  fVar4 = in_ECX[7];
  fVar5 = in_ECX[3];
  param_2[0xc] = (in_ECX[4] - *in_ECX) * fVar6 + *in_ECX;
  param_2[0xd] = (fVar1 - fVar7) * fVar6 + in_ECX[1];
  param_2[0xe] = (fVar2 - fVar3) * fVar6 + in_ECX[2];
  param_2[0xf] = (fVar4 - fVar5) * fVar6 + in_ECX[3];
  fVar1 = in_ECX[0x10];
  fVar7 = in_ECX[0x11];
  fVar2 = in_ECX[0x12];
  param_2[0xc] = param_2[0xc] - (param_2[8] * fVar2 + param_2[4] * fVar7 + *param_2 * fVar1);
  param_2[0xd] = param_2[0xd] - (param_2[9] * fVar2 + param_2[5] * fVar7 + param_2[1] * fVar1);
  param_2[0xe] = param_2[0xe] - (param_2[10] * fVar2 + param_2[6] * fVar7 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0xf] - (fVar2 * param_2[0xb] + fVar7 * param_2[7] + param_2[3] * fVar1);
  return;
}

