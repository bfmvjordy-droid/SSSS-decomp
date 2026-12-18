// rea decompile_all
// name: FUN_00a58270
// address: 0xa58270
// body: available
// range: 0xa58270-0xa59183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a58270(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  
  fVar8 = param_3[0x18];
  if (fVar8 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_7c = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_78 = -DAT_01b057d8;
  }
  else if (((uint)fVar8 & 1) == 0) {
    iVar6 = ((uint)fVar8 >> 1) * 0x70;
    fVar8 = *(float *)(iVar6 + 0x40 + param_2);
    fVar7 = *(float *)(iVar6 + 0x44 + param_2);
    pfVar5 = (float *)(iVar6 + param_2);
    if (fVar8 <= fVar7) {
      fVar7 = fVar8;
    }
    local_88 = pfVar5[0x13];
    if (pfVar5[0x12] <= pfVar5[0x13]) {
      local_88 = pfVar5[0x12];
    }
    if (fVar7 <= local_88) {
      local_88 = fVar7;
    }
    fVar8 = pfVar5[9];
    if (pfVar5[8] <= pfVar5[9]) {
      fVar8 = pfVar5[8];
    }
    local_8c = pfVar5[0xb];
    if (pfVar5[10] <= pfVar5[0xb]) {
      local_8c = pfVar5[10];
    }
    if (fVar8 <= local_8c) {
      local_8c = fVar8;
    }
    fVar8 = pfVar5[1];
    if (*pfVar5 <= pfVar5[1]) {
      fVar8 = *pfVar5;
    }
    local_90 = pfVar5[3];
    if (pfVar5[2] <= pfVar5[3]) {
      local_90 = pfVar5[2];
    }
    if (fVar8 <= local_90) {
      local_90 = fVar8;
    }
    fVar8 = pfVar5[0x15];
    if (pfVar5[0x15] < pfVar5[0x14]) {
      fVar8 = pfVar5[0x14];
    }
    local_78 = pfVar5[0x17];
    if (pfVar5[0x17] < pfVar5[0x16]) {
      local_78 = pfVar5[0x16];
    }
    if (local_78 < fVar8) {
      local_78 = fVar8;
    }
    fVar8 = pfVar5[0xd];
    if (pfVar5[0xd] < pfVar5[0xc]) {
      fVar8 = pfVar5[0xc];
    }
    local_7c = pfVar5[0xf];
    if (pfVar5[0xf] < pfVar5[0xe]) {
      local_7c = pfVar5[0xe];
    }
    if (local_7c < fVar8) {
      local_7c = fVar8;
    }
    fVar8 = pfVar5[5];
    if (pfVar5[5] < pfVar5[4]) {
      fVar8 = pfVar5[4];
    }
    local_80 = pfVar5[7];
    if (pfVar5[7] < pfVar5[6]) {
      local_80 = pfVar5[6];
    }
    if (local_80 < fVar8) {
      local_80 = fVar8;
    }
  }
  else {
    pfVar5 = (float *)(((uint)fVar8 >> 1) * 0x20 + *param_1);
    local_90 = *pfVar5;
    local_8c = pfVar5[1];
    local_88 = pfVar5[2];
    local_80 = pfVar5[4];
    local_7c = pfVar5[5];
    local_78 = pfVar5[6];
  }
  fVar8 = param_3[0x19];
  if (fVar8 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_48 = DAT_01b057d8;
    local_3c = -DAT_01b057d4;
    local_38 = -DAT_01b057d8;
    fVar8 = DAT_01b057d4;
  }
  else if (((uint)fVar8 & 1) == 0) {
    iVar6 = ((uint)fVar8 >> 1) * 0x70;
    fVar8 = *(float *)(iVar6 + 0x40 + param_2);
    fVar7 = *(float *)(iVar6 + 0x44 + param_2);
    pfVar5 = (float *)(iVar6 + param_2);
    if (fVar8 <= fVar7) {
      fVar7 = fVar8;
    }
    local_48 = pfVar5[0x13];
    if (pfVar5[0x12] <= pfVar5[0x13]) {
      local_48 = pfVar5[0x12];
    }
    if (fVar7 <= local_48) {
      local_48 = fVar7;
    }
    fVar7 = pfVar5[9];
    if (pfVar5[8] <= pfVar5[9]) {
      fVar7 = pfVar5[8];
    }
    fVar8 = pfVar5[0xb];
    if (pfVar5[10] <= pfVar5[0xb]) {
      fVar8 = pfVar5[10];
    }
    if (fVar7 <= fVar8) {
      fVar8 = fVar7;
    }
    fVar7 = pfVar5[1];
    if (*pfVar5 <= pfVar5[1]) {
      fVar7 = *pfVar5;
    }
    local_50 = pfVar5[3];
    if (pfVar5[2] <= pfVar5[3]) {
      local_50 = pfVar5[2];
    }
    if (fVar7 <= local_50) {
      local_50 = fVar7;
    }
    fVar7 = pfVar5[0x15];
    if (pfVar5[0x15] < pfVar5[0x14]) {
      fVar7 = pfVar5[0x14];
    }
    local_38 = pfVar5[0x17];
    if (pfVar5[0x17] < pfVar5[0x16]) {
      local_38 = pfVar5[0x16];
    }
    if (local_38 < fVar7) {
      local_38 = fVar7;
    }
    fVar7 = pfVar5[0xd];
    if (pfVar5[0xd] < pfVar5[0xc]) {
      fVar7 = pfVar5[0xc];
    }
    local_3c = pfVar5[0xf];
    if (pfVar5[0xf] < pfVar5[0xe]) {
      local_3c = pfVar5[0xe];
    }
    if (local_3c < fVar7) {
      local_3c = fVar7;
    }
    fVar7 = pfVar5[5];
    if (pfVar5[5] < pfVar5[4]) {
      fVar7 = pfVar5[4];
    }
    local_40 = pfVar5[7];
    if (pfVar5[7] < pfVar5[6]) {
      local_40 = pfVar5[6];
    }
    if (local_40 < fVar7) {
      local_40 = fVar7;
    }
  }
  else {
    pfVar5 = (float *)(((uint)fVar8 >> 1) * 0x20 + *param_1);
    local_50 = *pfVar5;
    fVar8 = pfVar5[1];
    local_48 = pfVar5[2];
    local_40 = pfVar5[4];
    local_3c = pfVar5[5];
    local_38 = pfVar5[6];
  }
  fVar7 = param_3[0x1a];
  if (fVar7 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_5c = -DAT_01b057d4;
    local_58 = -DAT_01b057d8;
    fVar7 = DAT_01b057d8;
  }
  else if (((uint)fVar7 & 1) == 0) {
    iVar6 = ((uint)fVar7 >> 1) * 0x70;
    fVar7 = *(float *)(iVar6 + 0x40 + param_2);
    fVar1 = *(float *)(iVar6 + 0x44 + param_2);
    pfVar5 = (float *)(iVar6 + param_2);
    if (fVar7 <= fVar1) {
      fVar1 = fVar7;
    }
    fVar7 = pfVar5[0x13];
    if (pfVar5[0x12] <= pfVar5[0x13]) {
      fVar7 = pfVar5[0x12];
    }
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
    fVar1 = pfVar5[9];
    if (pfVar5[8] <= pfVar5[9]) {
      fVar1 = pfVar5[8];
    }
    local_6c = pfVar5[0xb];
    if (pfVar5[10] <= pfVar5[0xb]) {
      local_6c = pfVar5[10];
    }
    if (fVar1 <= local_6c) {
      local_6c = fVar1;
    }
    fVar1 = pfVar5[1];
    if (*pfVar5 <= pfVar5[1]) {
      fVar1 = *pfVar5;
    }
    local_70 = pfVar5[3];
    if (pfVar5[2] <= pfVar5[3]) {
      local_70 = pfVar5[2];
    }
    if (fVar1 <= local_70) {
      local_70 = fVar1;
    }
    fVar1 = pfVar5[0x15];
    if (pfVar5[0x15] < pfVar5[0x14]) {
      fVar1 = pfVar5[0x14];
    }
    local_58 = pfVar5[0x17];
    if (pfVar5[0x17] < pfVar5[0x16]) {
      local_58 = pfVar5[0x16];
    }
    if (local_58 < fVar1) {
      local_58 = fVar1;
    }
    fVar1 = pfVar5[0xd];
    if (pfVar5[0xd] < pfVar5[0xc]) {
      fVar1 = pfVar5[0xc];
    }
    local_5c = pfVar5[0xf];
    if (pfVar5[0xf] < pfVar5[0xe]) {
      local_5c = pfVar5[0xe];
    }
    if (local_5c < fVar1) {
      local_5c = fVar1;
    }
    fVar1 = pfVar5[5];
    if (pfVar5[5] < pfVar5[4]) {
      fVar1 = pfVar5[4];
    }
    local_60 = pfVar5[7];
    if (pfVar5[7] < pfVar5[6]) {
      local_60 = pfVar5[6];
    }
    if (local_60 < fVar1) {
      local_60 = fVar1;
    }
  }
  else {
    pfVar5 = (float *)(((uint)fVar7 >> 1) * 0x20 + *param_1);
    local_70 = *pfVar5;
    local_60 = pfVar5[4];
    local_5c = pfVar5[5];
    local_6c = pfVar5[1];
    local_58 = pfVar5[6];
    fVar7 = pfVar5[2];
  }
  fVar1 = param_3[0x1b];
  if (fVar1 == 0.0) {
    local_30 = DAT_01b057d0;
    fVar1 = -DAT_01b057d0;
    local_2c = DAT_01b057d4;
    fVar2 = -DAT_01b057d4;
    local_28 = DAT_01b057d8;
    fVar3 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    iVar6 = ((uint)fVar1 >> 1) * 0x70;
    fVar1 = *(float *)(iVar6 + 0x40 + param_2);
    fVar2 = *(float *)(iVar6 + 0x44 + param_2);
    pfVar5 = (float *)(iVar6 + param_2);
    if (fVar1 <= fVar2) {
      fVar2 = fVar1;
    }
    local_28 = pfVar5[0x13];
    if (pfVar5[0x12] <= pfVar5[0x13]) {
      local_28 = pfVar5[0x12];
    }
    if (fVar2 <= local_28) {
      local_28 = fVar2;
    }
    fVar1 = pfVar5[9];
    if (pfVar5[8] <= pfVar5[9]) {
      fVar1 = pfVar5[8];
    }
    local_2c = pfVar5[0xb];
    if (pfVar5[10] <= pfVar5[0xb]) {
      local_2c = pfVar5[10];
    }
    if (fVar1 <= local_2c) {
      local_2c = fVar1;
    }
    fVar1 = pfVar5[1];
    if (*pfVar5 <= pfVar5[1]) {
      fVar1 = *pfVar5;
    }
    local_30 = pfVar5[3];
    if (pfVar5[2] <= pfVar5[3]) {
      local_30 = pfVar5[2];
    }
    if (fVar1 <= local_30) {
      local_30 = fVar1;
    }
    fVar1 = pfVar5[0x15];
    if (pfVar5[0x15] < pfVar5[0x14]) {
      fVar1 = pfVar5[0x14];
    }
    fVar3 = pfVar5[0x17];
    if (pfVar5[0x17] < pfVar5[0x16]) {
      fVar3 = pfVar5[0x16];
    }
    if (fVar3 < fVar1) {
      fVar3 = fVar1;
    }
    fVar1 = pfVar5[0xd];
    if (pfVar5[0xd] < pfVar5[0xc]) {
      fVar1 = pfVar5[0xc];
    }
    fVar2 = pfVar5[0xf];
    if (pfVar5[0xf] < pfVar5[0xe]) {
      fVar2 = pfVar5[0xe];
    }
    if (fVar2 < fVar1) {
      fVar2 = fVar1;
    }
    fVar4 = pfVar5[5];
    if (pfVar5[5] < pfVar5[4]) {
      fVar4 = pfVar5[4];
    }
    fVar1 = pfVar5[7];
    if (pfVar5[7] < pfVar5[6]) {
      fVar1 = pfVar5[6];
    }
    if (fVar1 < fVar4) {
      fVar1 = fVar4;
    }
  }
  else {
    pfVar5 = (float *)(((uint)fVar1 >> 1) * 0x20 + *param_1);
    local_30 = *pfVar5;
    local_2c = pfVar5[1];
    local_28 = pfVar5[2];
    fVar1 = pfVar5[4];
    fVar2 = pfVar5[5];
    fVar3 = pfVar5[6];
  }
  *param_3 = local_90;
  param_3[1] = local_50;
  param_3[2] = local_70;
  param_3[3] = local_30;
  param_3[4] = local_80;
  param_3[5] = local_40;
  param_3[6] = local_60;
  param_3[7] = fVar1;
  param_3[8] = local_8c;
  param_3[9] = fVar8;
  param_3[10] = local_6c;
  param_3[0xb] = local_2c;
  param_3[0xc] = local_7c;
  param_3[0xd] = local_3c;
  param_3[0xe] = local_5c;
  param_3[0xf] = fVar2;
  param_3[0x10] = local_88;
  param_3[0x11] = local_48;
  param_3[0x12] = fVar7;
  param_3[0x13] = local_28;
  param_3[0x14] = local_78;
  param_3[0x15] = local_38;
  param_3[0x16] = local_58;
  param_3[0x17] = fVar3;
  return;
}

