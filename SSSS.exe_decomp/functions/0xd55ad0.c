// rea decompile_all
// name: FUN_00d55ad0
// address: 0xd55ad0
// body: available
// range: 0xd55ad0-0xd55e32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d55ad0(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  float fVar4;
  uint uVar5;
  float fVar6;
  int local_2c [3];
  float local_20 [7];
  
  fVar6 = *param_1 + param_1[5] + param_1[10];
  if (fVar6 <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar5 = (uint)(*param_1 < param_1[5]);
    if (param_1[uVar5 * 5] < param_1[10]) {
      uVar5 = 2;
    }
    iVar1 = local_2c[uVar5];
    iVar2 = local_2c[iVar1];
    fVar4 = SQRT((param_1[uVar5 * 5] - (param_1[local_2c[iVar1] * 5] + param_1[iVar1 * 5])) + 1.0);
    fVar6 = 0.5 / fVar4;
    local_20[uVar5] = fVar4 * 0.5;
    local_20[3] = (param_1[iVar2 + iVar1 * 4] - param_1[iVar1 + iVar2 * 4]) * fVar6;
    local_20[iVar1] = (param_1[uVar5 + iVar1 * 4] + param_1[iVar1 + uVar5 * 4]) * fVar6;
    local_20[iVar2] = (param_1[uVar5 + iVar2 * 4] + param_1[iVar2 + uVar5 * 4]) * fVar6;
    fVar6 = local_20[2];
  }
  else {
    local_20[3] = SQRT(fVar6 + 1.0);
    fVar6 = 0.5 / local_20[3];
    local_20[0] = (param_1[6] - param_1[9]) * fVar6;
    local_20[1] = (param_1[8] - param_1[2]) * fVar6;
    local_20[3] = local_20[3] * 0.5;
    fVar6 = (param_1[1] - param_1[4]) * fVar6;
  }
  fVar4 = local_20[3] * local_20[3] +
          fVar6 * fVar6 + local_20[0] * local_20[0] + local_20[1] * local_20[1];
  fVar3 = fVar4 * 0.5;
  fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
  fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
  fVar4 = fVar4 * 1.5 - fVar4 * fVar3 * fVar4 * fVar4;
  fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar3;
  *(float *)(in_ECX + 0x40) = fVar4 * local_20[0];
  *(float *)(in_ECX + 0x44) = fVar4 * local_20[1];
  *(float *)(in_ECX + 0x48) = fVar4 * fVar6;
  *(float *)(in_ECX + 0x4c) = fVar4 * local_20[3];
  fVar6 = param_2[5] + *param_2 + param_2[10];
  if (fVar6 <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar5 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar5 * 5] < param_2[10]) {
      uVar5 = 2;
    }
    iVar1 = local_2c[uVar5];
    iVar2 = local_2c[iVar1];
    fVar4 = SQRT((param_2[uVar5 * 5] - (param_2[local_2c[iVar1] * 5] + param_2[iVar1 * 5])) + 1.0);
    fVar6 = 0.5 / fVar4;
    local_20[uVar5] = fVar4 * 0.5;
    local_20[3] = (param_2[iVar2 + iVar1 * 4] - param_2[iVar1 + iVar2 * 4]) * fVar6;
    local_20[iVar1] = (param_2[uVar5 + iVar1 * 4] + param_2[iVar1 + uVar5 * 4]) * fVar6;
    local_20[iVar2] = (param_2[uVar5 + iVar2 * 4] + param_2[iVar2 + uVar5 * 4]) * fVar6;
  }
  else {
    local_20[3] = SQRT(fVar6 + 1.0);
    fVar6 = 0.5 / local_20[3];
    local_20[0] = (param_2[6] - param_2[9]) * fVar6;
    local_20[1] = (param_2[8] - param_2[2]) * fVar6;
    local_20[2] = (param_2[1] - param_2[4]) * fVar6;
    local_20[3] = local_20[3] * 0.5;
  }
  fVar6 = local_20[3] * local_20[3] +
          local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0];
  fVar4 = fVar6 * 0.5;
  fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
  fVar6 = fVar6 * 1.5 - fVar6 * fVar4 * fVar6 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar4 * fVar6 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar4;
  *(float *)(in_ECX + 0x50) = fVar6 * local_20[0];
  *(float *)(in_ECX + 0x54) = fVar6 * local_20[1];
  *(float *)(in_ECX + 0x58) = local_20[2] * fVar6;
  *(float *)(in_ECX + 0x5c) = fVar6 * local_20[3];
  return;
}

