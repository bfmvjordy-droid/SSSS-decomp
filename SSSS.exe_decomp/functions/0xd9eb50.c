// rea decompile_all
// name: FUN_00d9eb50
// address: 0xd9eb50
// body: available
// range: 0xd9eb50-0xd9f198 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d9eb50(uint param_1,float *param_2)

{
  uint *puVar1;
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
  uint uVar12;
  uint uVar13;
  int in_ECX;
  int iVar14;
  int iVar15;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int local_88;
  int local_84;
  uint local_74;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_18;
  uint local_14;
  
  fVar2 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  fVar3 = *(float *)(in_ECX + 0x10);
  fVar4 = *(float *)(in_ECX + 0x14);
  local_14 = param_1 & 1;
  fVar5 = *(float *)(in_ECX + 0x18);
  fVar9 = (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x10)) * DAT_01ed3cb0;
  local_18 = param_1 >> 1 & 0x7f;
  iVar14 = 0;
  fVar10 = (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x14)) * DAT_01ed3cb4;
  fVar6 = *(float *)(in_ECX + 0x1c);
  iVar15 = 0;
  fVar11 = (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x18)) * DAT_01ed3cb8;
  local_88 = 0;
  local_84 = 0;
  fVar7 = (*(float *)(in_ECX + 0x2c) - *(float *)(in_ECX + 0x1c)) * DAT_01ed3cbc;
  local_74 = 0;
  if (param_1 >> 8 != 0xffffffff) {
    iVar15 = (param_1 >> 8) * 0x60 + *(int *)(in_ECX + 0x3c);
    fVar2 = *(float *)(iVar15 + 0x30);
    local_ac = *(float *)(iVar15 + 0x34);
    local_84 = *(int *)(in_ECX + 0x60) + *(int *)(iVar15 + 0x48) * 4;
    local_a8 = *(float *)(iVar15 + 0x38);
    local_a4 = *(float *)(iVar15 + 0x3c);
    local_74 = *(uint *)(iVar15 + 0x4c) & 0xff;
    local_a0 = *(float *)(iVar15 + 0x3c);
    local_9c = *(float *)(iVar15 + 0x40);
    iVar14 = (uint)*(byte *)(iVar15 + 0x5c) * 0x80000 + *(int *)(in_ECX + 0x6c);
    local_98 = *(float *)(iVar15 + 0x44);
    local_88 = *(int *)(in_ECX + 0x48) + (*(uint *)(iVar15 + 0x50) >> 8) * 4;
    iVar15 = *(int *)(in_ECX + 0x54) + (*(uint *)(iVar15 + 0x4c) >> 8) * 2 +
             (*(uint *)(iVar15 + 0x4c) & 0xff) * -2;
  }
  uVar12 = (uint)*(byte *)(local_88 + local_18 * 4);
  if (uVar12 < local_74) {
    uVar12 = *(uint *)(local_84 + uVar12 * 4);
    local_60 = local_a0 * (float)(uVar12 & 0x7ff) + fVar2;
    local_5c = (float)(uVar12 >> 0xb & 0x7ff) * local_9c + local_ac;
    local_58 = (float)(uVar12 >> 0x16) * local_98 + local_a8;
    fVar8 = local_a4;
  }
  else {
    uVar13 = (uint)*(ushort *)(iVar15 + uVar12 * 2);
    puVar1 = (uint *)(iVar14 + uVar13 * 8);
    uVar12 = puVar1[1];
    local_60 = (float)(*(uint *)(iVar14 + uVar13 * 8) & 0x1fffff) * fVar9 + fVar3;
    local_5c = fVar10 * (float)(*puVar1 >> 0x15 | (uVar12 & 0x3ff) << 0xb) + fVar4;
    local_58 = fVar11 * (float)(uVar12 >> 10) + fVar5;
    fVar8 = fVar7 * 0.0 + fVar6;
  }
  uVar12 = (uint)*(byte *)(local_88 + 1 + local_18 * 4);
  if (uVar12 < local_74) {
    uVar12 = *(uint *)(local_84 + uVar12 * 4);
    local_50[0] = (float)(uVar12 & 0x7ff) * local_a0 + fVar2;
    local_50[1] = (float)(uVar12 >> 0xb & 0x7ff) * local_9c + local_ac;
    local_50[2] = (float)(uVar12 >> 0x16) * local_98 + local_a8;
    local_50[3] = local_a4;
  }
  else {
    puVar1 = (uint *)(iVar14 + (uint)*(ushort *)(iVar15 + uVar12 * 2) * 8);
    local_50[0] = (float)(*puVar1 & 0x1fffff) * fVar9 + fVar3;
    local_50[1] = fVar10 * (float)(*puVar1 >> 0x15 | (puVar1[1] & 0x3ff) << 0xb) + fVar4;
    local_50[2] = fVar11 * (float)(puVar1[1] >> 10) + fVar5;
    local_50[3] = fVar7 * 0.0 + fVar6;
  }
  uVar12 = (uint)*(byte *)(local_88 + 2 + local_18 * 4);
  if (uVar12 < local_74) {
    uVar12 = *(uint *)(local_84 + uVar12 * 4);
    local_40 = (float)(uVar12 & 0x7ff) * local_a0 + fVar2;
    local_3c = (float)(uVar12 >> 0xb & 0x7ff) * local_9c + local_ac;
    local_38 = (float)(uVar12 >> 0x16) * local_98 + local_a8;
    local_34 = local_a4;
  }
  else {
    puVar1 = (uint *)(iVar14 + (uint)*(ushort *)(iVar15 + uVar12 * 2) * 8);
    local_40 = (float)(*puVar1 & 0x1fffff) * fVar9 + fVar3;
    local_3c = fVar10 * (float)(*puVar1 >> 0x15 | (puVar1[1] & 0x3ff) << 0xb) + fVar4;
    local_38 = fVar11 * (float)(puVar1[1] >> 10) + fVar5;
    local_34 = fVar7 * 0.0 + fVar6;
  }
  uVar12 = (uint)*(byte *)(local_88 + 3 + local_18 * 4);
  if (uVar12 < local_74) {
    uVar12 = *(uint *)(local_84 + uVar12 * 4);
    local_30 = (float)(uVar12 & 0x7ff) * local_a0 + fVar2;
    local_2c = (float)(uVar12 >> 0xb & 0x7ff) * local_9c + local_ac;
    local_28 = (float)(uVar12 >> 0x16) * local_98 + local_a8;
  }
  else {
    uVar13 = (uint)*(ushort *)(iVar15 + uVar12 * 2);
    puVar1 = (uint *)(iVar14 + uVar13 * 8);
    uVar12 = puVar1[1];
    local_30 = fVar9 * (float)(*(uint *)(iVar14 + uVar13 * 8) & 0x1fffff) + fVar3;
    local_2c = (float)(*puVar1 >> 0x15 | (uVar12 & 0x3ff) << 0xb) * fVar10 + fVar4;
    local_28 = fVar11 * (float)(uVar12 >> 10) + fVar5;
    local_a4 = fVar7 * 0.0 + fVar6;
  }
  local_24 = local_a4;
  *param_2 = local_60;
  param_2[1] = local_5c;
  param_2[2] = local_58;
  param_2[3] = fVar8;
  param_2[4] = local_50[local_14 * 4];
  param_2[5] = local_50[local_14 * 4 + 1];
  param_2[6] = local_50[local_14 * 4 + 2];
  param_2[7] = local_50[local_14 * 4 + 3];
  param_2[8] = local_50[local_14 * 4 + 4];
  param_2[9] = local_50[local_14 * 4 + 5];
  fVar2 = local_50[local_14 * 4 + 7];
  param_2[10] = local_50[local_14 * 4 + 6];
  param_2[0xb] = fVar2;
  return;
}

