// rea decompile_all
// name: FUN_00d9f1a0
// address: 0xd9f1a0
// body: available
// range: 0xd9f1a0-0xd9f729 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 FUN_00d9f1a0(uint param_1,float *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  int in_ECX;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_48;
  int local_44;
  uint local_34;
  
  fVar4 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0.0;
  fVar5 = *(float *)(in_ECX + 0x10);
  local_58 = 0.0;
  fVar6 = *(float *)(in_ECX + 0x14);
  uVar17 = param_1 >> 1 & 0x7f;
  fVar7 = *(float *)(in_ECX + 0x18);
  fVar12 = (*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x10)) * DAT_01ed3cb0;
  iVar18 = 0;
  fVar13 = (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 0x14)) * DAT_01ed3cb4;
  fVar8 = *(float *)(in_ECX + 0x1c);
  iVar19 = 0;
  local_48 = 0;
  fVar14 = (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x18)) * DAT_01ed3cb8;
  local_44 = 0;
  local_34 = 0;
  fVar10 = (*(float *)(in_ECX + 0x2c) - *(float *)(in_ECX + 0x1c)) * DAT_01ed3cbc;
  if (param_1 >> 8 != 0xffffffff) {
    iVar19 = (param_1 >> 8) * 0x60 + *(int *)(in_ECX + 0x3c);
    fVar4 = *(float *)(iVar19 + 0x30);
    local_6c = *(float *)(iVar19 + 0x34);
    local_44 = *(int *)(in_ECX + 0x60) + *(int *)(iVar19 + 0x48) * 4;
    local_68 = *(float *)(iVar19 + 0x38);
    local_64 = *(float *)(iVar19 + 0x3c);
    local_60 = *(float *)(iVar19 + 0x3c);
    local_5c = *(float *)(iVar19 + 0x40);
    iVar18 = (uint)*(byte *)(iVar19 + 0x5c) * 0x80000 + *(int *)(in_ECX + 0x6c);
    local_58 = *(float *)(iVar19 + 0x44);
    local_34 = *(uint *)(iVar19 + 0x4c) & 0xff;
    local_48 = *(int *)(in_ECX + 0x48) + (*(uint *)(iVar19 + 0x50) >> 8) * 4;
    iVar19 = *(int *)(in_ECX + 0x54) + (*(uint *)(iVar19 + 0x4c) >> 8) * 2 +
             (*(uint *)(iVar19 + 0x4c) & 0xff) * -2;
  }
  uVar15 = (uint)*(byte *)(local_48 + uVar17 * 4);
  if (uVar15 < local_34) {
    uVar15 = *(uint *)(local_44 + uVar15 * 4);
    *param_2 = local_60 * (float)(uVar15 & 0x7ff) + fVar4;
    param_2[1] = local_5c * (float)(uVar15 >> 0xb & 0x7ff) + local_6c;
    param_2[2] = local_58 * (float)(uVar15 >> 0x16) + local_68;
    fVar11 = local_64;
  }
  else {
    puVar1 = (uint *)(iVar18 + (uint)*(ushort *)(iVar19 + uVar15 * 2) * 8);
    uVar15 = *puVar1;
    uVar9 = puVar1[1];
    *param_2 = (float)(*puVar1 & 0x1fffff) * fVar12 + fVar5;
    param_2[1] = fVar13 * (float)(uVar15 >> 0x15 | (uVar9 & 0x3ff) << 0xb) + fVar6;
    param_2[2] = fVar14 * (float)(uVar9 >> 10) + fVar7;
    fVar11 = fVar10 * 0.0 + fVar8;
  }
  param_2[3] = fVar11;
  uVar15 = (uint)*(byte *)(local_48 + 1 + uVar17 * 4);
  if (uVar15 < local_34) {
    uVar15 = *(uint *)(local_44 + uVar15 * 4);
    param_2[4] = (float)(uVar15 & 0x7ff) * local_60 + fVar4;
    param_2[5] = local_5c * (float)(uVar15 >> 0xb & 0x7ff) + local_6c;
    param_2[6] = local_58 * (float)(uVar15 >> 0x16) + local_68;
    fVar11 = local_64;
  }
  else {
    uVar16 = (uint)*(ushort *)(iVar19 + uVar15 * 2);
    puVar1 = (uint *)(iVar18 + uVar16 * 8);
    uVar15 = *puVar1;
    uVar9 = puVar1[1];
    param_2[4] = (float)(*(uint *)(iVar18 + uVar16 * 8) & 0x1fffff) * fVar12 + fVar5;
    param_2[5] = fVar13 * (float)(uVar15 >> 0x15 | (uVar9 & 0x3ff) << 0xb) + fVar6;
    param_2[6] = fVar14 * (float)(uVar9 >> 10) + fVar7;
    fVar11 = fVar10 * 0.0 + fVar8;
  }
  param_2[7] = fVar11;
  pbVar2 = (byte *)(local_48 + 2 + uVar17 * 4);
  uVar15 = (uint)*pbVar2;
  if (uVar15 < local_34) {
    uVar15 = *(uint *)(local_44 + uVar15 * 4);
    param_2[8] = (float)(uVar15 & 0x7ff) * local_60 + fVar4;
    param_2[9] = local_5c * (float)(uVar15 >> 0xb & 0x7ff) + local_6c;
    param_2[10] = local_58 * (float)(uVar15 >> 0x16) + local_68;
    fVar11 = local_64;
  }
  else {
    uVar16 = (uint)*(ushort *)(iVar19 + uVar15 * 2);
    puVar1 = (uint *)(iVar18 + uVar16 * 8);
    uVar15 = *puVar1;
    uVar9 = puVar1[1];
    param_2[8] = (float)(*(uint *)(iVar18 + uVar16 * 8) & 0x1fffff) * fVar12 + fVar5;
    param_2[9] = fVar13 * (float)(uVar15 >> 0x15 | (uVar9 & 0x3ff) << 0xb) + fVar6;
    param_2[10] = fVar14 * (float)(uVar9 >> 10) + fVar7;
    fVar11 = fVar10 * 0.0 + fVar8;
  }
  param_2[0xb] = fVar11;
  pbVar3 = (byte *)(local_48 + 3 + uVar17 * 4);
  uVar17 = (uint)*pbVar3;
  if (uVar17 < local_34) {
    uVar17 = *(uint *)(local_44 + uVar17 * 4);
    uVar15 = uVar17 >> 0xb & 0x7ff;
    param_2[0xc] = local_60 * (float)(uVar17 & 0x7ff) + fVar4;
    param_2[0xd] = local_5c * (float)uVar15 + local_6c;
    param_2[0xe] = (float)(uVar17 >> 0x16) * local_58 + local_68;
  }
  else {
    uVar15 = (uint)*(ushort *)(iVar19 + uVar17 * 2);
    uVar17 = *(uint *)(iVar18 + uVar15 * 8);
    puVar1 = (uint *)(iVar18 + uVar15 * 8);
    uVar9 = puVar1[1];
    uVar15 = uVar9 >> 0x15;
    param_2[0xc] = fVar12 * (float)(*puVar1 & 0x1fffff) + fVar5;
    param_2[0xd] = (float)(uVar17 >> 0x15 | (uVar9 & 0x3ff) << 0xb) * fVar13 + fVar6;
    param_2[0xe] = fVar14 * (float)(uVar9 >> 10) + fVar7;
    local_64 = fVar10 * 0.0 + fVar8;
  }
  param_2[0xf] = local_64;
  return CONCAT44(uVar15,(*pbVar2 != *pbVar3) + 1);
}

