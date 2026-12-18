// rea decompile_all
// name: FUN_00e84780
// address: 0xe84780
// body: available
// range: 0xe84780-0xe84d68 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00e84780(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  uint local_98;
  uint local_94;
  float local_90 [7];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  float local_14;
  
  local_24 = param_3[2] * param_4[2] + *param_3 * *param_4 + param_4[1] * param_3[1] + param_4[3];
  fVar2 = param_1[2] * param_4[2] + param_4[1] * param_1[1] + *param_1 * *param_4 + param_4[3];
  fVar1 = param_2[2] * param_4[2] + *param_2 * *param_4 + param_2[1] * param_4[1] + param_4[3];
  local_14 = ABS(local_24);
  fVar9 = *param_5;
  if (ABS(fVar2) < fVar9) {
    fVar2 = 0.0;
  }
  if (ABS(fVar1) < fVar9) {
    fVar1 = 0.0;
  }
  if (ABS(local_24) < fVar9) {
    local_24 = 0.0;
  }
  local_98 = (uint)(fVar2 < 0.0);
  uVar4 = local_98;
  local_94 = 2;
  if (0.0 <= fVar1) {
    local_94 = 0;
  }
  if (0.0 <= local_24) {
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    uVar6 = 4;
    uVar5 = 8;
  }
  uVar6 = uVar5 | uVar6 | local_94 | local_98;
  local_98 = (uint)(0.0 < fVar2);
  local_94 = 2;
  if (fVar1 <= 0.0) {
    local_94 = 0;
  }
  if (local_24 <= 0.0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 4;
  }
  uVar6 = (int)uVar6 >> 1;
  iVar7 = ((local_98 * 2 | uVar4) * 3 + (uVar6 & 1 | local_94)) * 3 +
          ((int)(uVar6 & 2 | uVar5) >> 1);
  if (iVar7 == 0) {
    *param_6 = *param_1;
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    param_6[4] = *param_2;
    param_6[5] = param_2[1];
    param_6[6] = param_2[2];
    param_6[7] = param_2[3];
    param_6[8] = *param_2;
    param_6[9] = param_2[1];
    param_6[10] = param_2[2];
    param_6[0xb] = param_2[3];
    param_6[0xc] = *param_3;
    param_6[0xd] = param_3[1];
    param_6[0xe] = param_3[2];
    param_6[0xf] = param_3[3];
    param_6[0x10] = *param_3;
    param_6[0x11] = param_3[1];
    param_6[0x12] = param_3[2];
    param_6[0x13] = param_3[3];
    param_6[0x14] = *param_1;
    param_6[0x15] = param_1[1];
    param_6[0x16] = param_1[2];
    param_6[0x17] = param_1[3];
    return 3;
  }
  if ((iVar7 == 0xd) || (iVar7 == 0x1a)) {
    return 0;
  }
  fVar3 = fVar2 - local_24;
  fVar9 = fVar2 - fVar1;
  local_28 = fVar1 - local_24;
  if (fVar3 == 0.0) {
    if (0.0 <= fVar2) {
      fVar3 = 1.8446726e+19;
    }
    else {
      fVar3 = -1.8446726e+19;
    }
  }
  else {
    fVar8 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3
                   );
    fVar8 = (2.0 - fVar8 * fVar3) * fVar8;
    fVar8 = (2.0 - fVar8 * fVar3) * fVar8;
    fVar3 = fVar8 * (2.0 - fVar8 * fVar3) * fVar2;
  }
  if (fVar9 == 0.0) {
    if (0.0 <= fVar2) {
      fVar2 = 1.8446726e+19;
    }
    else {
      fVar2 = -1.8446726e+19;
    }
  }
  else {
    fVar8 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f & 0x7f000000U - (int)fVar9
                   );
    fVar8 = (2.0 - fVar8 * fVar9) * fVar8;
    fVar8 = (2.0 - fVar8 * fVar9) * fVar8;
    fVar2 = fVar8 * (2.0 - fVar9 * fVar8) * fVar2;
  }
  if (local_28 == 0.0) {
    if (0.0 <= fVar1) {
      fVar1 = 1.8446726e+19;
    }
    else {
      fVar1 = -1.8446726e+19;
    }
  }
  else {
    fVar9 = (float)((int)((int)local_28 + 0x7f800000U ^ (uint)local_28) >> 0x1f &
                   0x7f000000U - (int)local_28);
    fVar9 = fVar9 * (2.0 - local_28 * fVar9);
    fVar9 = (2.0 - local_28 * fVar9) * fVar9;
    fVar1 = (2.0 - local_28 * fVar9) * fVar9 * fVar1;
  }
  local_90[0] = *param_1;
  local_90[1] = param_1[1];
  local_90[2] = param_1[2];
  local_90[3] = param_1[3];
  local_90[4] = *param_2;
  local_90[5] = param_2[1];
  local_90[6] = param_2[2];
  local_74 = param_2[3];
  local_60 = fVar2 * (*param_2 - *param_1) + *param_1;
  local_70 = *param_3;
  local_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_3[3];
  local_5c = (param_2[1] - param_1[1]) * fVar2 + param_1[1];
  local_58 = (param_2[2] - param_1[2]) * fVar2 + param_1[2];
  local_54 = (param_2[3] - param_1[3]) * fVar2 + param_1[3];
  local_50 = (*param_3 - *param_1) * fVar3 + *param_1;
  local_4c = (param_3[1] - param_1[1]) * fVar3 + param_1[1];
  local_48 = (param_3[2] - param_1[2]) * fVar3 + param_1[2];
  local_44 = (param_3[3] - param_1[3]) * fVar3 + param_1[3];
  uVar6 = (byte)(&DAT_019efd50)[iVar7] & 0xfffffff0;
  local_40 = fVar1 * (*param_3 - *param_2) + *param_2;
  uVar4 = (byte)(&DAT_019efd50)[iVar7] & 0xf;
  local_3c = (param_3[1] - param_2[1]) * fVar1 + param_2[1];
  local_38 = (param_3[2] - param_2[2]) * fVar1 + param_2[2];
  local_34 = (param_3[3] - param_2[3]) * fVar1 + param_2[3];
  *param_6 = *(float *)((int)local_90 + uVar6);
  param_6[1] = *(float *)((int)local_90 + uVar6 + 4);
  fVar9 = *(float *)((int)local_90 + uVar6 + 0xc);
  param_6[2] = *(float *)((int)local_90 + uVar6 + 8);
  param_6[3] = fVar9;
  param_6[4] = local_90[uVar4 * 4];
  param_6[5] = local_90[uVar4 * 4 + 1];
  fVar9 = local_90[uVar4 * 4 + 3];
  param_6[6] = local_90[uVar4 * 4 + 2];
  param_6[7] = fVar9;
  return 1;
}

