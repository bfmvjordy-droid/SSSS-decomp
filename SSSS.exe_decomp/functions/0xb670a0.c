// rea decompile_all
// name: FUN_00b670a0
// address: 0xb670a0
// body: available
// range: 0xb670a0-0xb673ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00b670a0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  float *in_ECX;
  byte bVar8;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  
  fVar5 = param_2[8] - param_2[4];
  fVar3 = param_2[9] - param_2[5];
  fVar1 = param_2[10] - param_2[6];
  fVar6 = *param_2 - param_2[8];
  fVar2 = param_2[1] - param_2[9];
  fVar4 = param_2[2] - param_2[10];
  local_80 = fVar4 * fVar3 - fVar2 * fVar1;
  local_7c = fVar1 * fVar6 - fVar4 * fVar5;
  local_78 = fVar2 * fVar5 - fVar3 * fVar6;
  fVar5 = ((param_1[1] - param_2[5]) * fVar1 - (param_1[2] - param_2[6]) * fVar3) * local_80 +
          ((param_1[2] - param_2[6]) * fVar5 - fVar1 * (*param_1 - param_2[4])) * local_7c +
          ((*param_1 - param_2[4]) * fVar3 - (param_1[1] - param_2[5]) * fVar5) * local_78;
  local_6c = (fVar2 * (*param_1 - param_2[8]) - (param_1[1] - param_2[9]) * fVar6) * local_78 +
             ((param_1[2] - param_2[10]) * fVar6 - fVar4 * (*param_1 - param_2[8])) * local_7c +
             ((param_1[1] - param_2[9]) * fVar4 - (param_1[2] - param_2[10]) * fVar2) * local_80;
  fVar6 = ((param_2[5] - param_2[1]) * (*param_1 - *param_2) -
          (param_1[1] - param_2[1]) * (param_2[4] - *param_2)) * local_78 +
          ((param_1[2] - param_2[2]) * (param_2[4] - *param_2) -
          (param_2[6] - param_2[2]) * (*param_1 - *param_2)) * local_7c +
          ((param_1[1] - param_2[1]) * (param_2[6] - param_2[2]) -
          (param_1[2] - param_2[2]) * (param_2[5] - param_2[1])) * local_80;
  if (0.0 <= local_6c) {
    bVar8 = 0;
  }
  else {
    bVar8 = 2;
  }
  if (0.0 <= fVar6) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  bVar8 = bVar8 | bVar7 | fVar5 < 0.0;
  local_70 = fVar5;
  if ((bVar8 == 7) &&
     ((in_ECX[10] - in_ECX[0x1a]) * local_78 +
      (in_ECX[9] - in_ECX[0x19]) * local_7c + (in_ECX[8] - in_ECX[0x18]) * local_80 < 0.0)) {
    fVar1 = param_2[2];
    fVar2 = *param_2;
    local_80 = -local_80;
    fVar3 = param_2[1];
    fVar4 = param_2[3];
    local_7c = -local_7c;
    *param_2 = param_2[4];
    local_78 = -local_78;
    param_2[1] = param_2[5];
    param_2[2] = param_2[6];
    param_2[3] = param_2[7];
    param_2[4] = fVar2;
    param_2[5] = fVar3;
    param_2[6] = fVar1;
    param_2[7] = fVar4;
    local_70 = local_6c;
    local_6c = fVar5;
  }
  *param_3 = local_80;
  param_3[1] = local_7c;
  param_3[2] = local_78;
  param_3[3] = 0.0;
  *in_ECX = local_70;
  in_ECX[1] = local_6c;
  in_ECX[2] = fVar6;
  in_ECX[3] = 0.0;
  return bVar8;
}

