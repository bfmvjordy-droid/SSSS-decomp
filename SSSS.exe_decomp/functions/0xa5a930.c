// rea decompile_all
// name: FUN_00a5a930
// address: 0xa5a930
// body: available
// range: 0xa5a930-0xa5b7d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a5a930(int *param_1,int param_2,float *param_3)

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
  float *pfVar11;
  int iVar12;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  
  fVar2 = param_3[0x18];
  if (fVar2 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_7c = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    fVar2 = -DAT_01b057d8;
  }
  else if (((uint)fVar2 & 1) == 0) {
    iVar12 = ((uint)fVar2 >> 1) * 0x70;
    fVar2 = *(float *)(iVar12 + 0x40 + param_2);
    fVar3 = *(float *)(iVar12 + 0x44 + param_2);
    pfVar11 = (float *)(iVar12 + param_2);
    if (fVar2 <= fVar3) {
      fVar3 = fVar2;
    }
    local_88 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_88 = pfVar11[0x12];
    }
    if (fVar3 <= local_88) {
      local_88 = fVar3;
    }
    fVar2 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar2 = pfVar11[8];
    }
    local_8c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_8c = pfVar11[10];
    }
    if (fVar2 <= local_8c) {
      local_8c = fVar2;
    }
    fVar2 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar2 = *pfVar11;
    }
    local_90 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_90 = pfVar11[2];
    }
    if (fVar2 <= local_90) {
      local_90 = fVar2;
    }
    fVar3 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar3 = pfVar11[0x14];
    }
    fVar2 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fVar2 = pfVar11[0x16];
    }
    if (fVar2 < fVar3) {
      fVar2 = fVar3;
    }
    fVar3 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar3 = pfVar11[0xc];
    }
    local_7c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      local_7c = pfVar11[0xe];
    }
    if (local_7c < fVar3) {
      local_7c = fVar3;
    }
    fVar3 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar3 = pfVar11[4];
    }
    local_80 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      local_80 = pfVar11[6];
    }
    if (local_80 < fVar3) {
      local_80 = fVar3;
    }
  }
  else {
    pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x10 + *param_1);
    local_88 = pfVar11[3];
    local_90 = *pfVar11 - local_88;
    local_8c = pfVar11[1] - local_88;
    local_88 = pfVar11[2] - local_88;
    fVar2 = pfVar11[3];
    local_80 = *pfVar11 + fVar2;
    local_7c = pfVar11[1] + fVar2;
    fVar2 = fVar2 + pfVar11[2];
  }
  fVar3 = param_3[0x19];
  if (fVar3 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_3c = -DAT_01b057d4;
    local_48 = DAT_01b057d8;
    fVar3 = -DAT_01b057d8;
  }
  else if (((uint)fVar3 & 1) == 0) {
    iVar12 = ((uint)fVar3 >> 1) * 0x70;
    fVar3 = *(float *)(iVar12 + 0x40 + param_2);
    fVar4 = *(float *)(iVar12 + 0x44 + param_2);
    pfVar11 = (float *)(iVar12 + param_2);
    if (fVar3 <= fVar4) {
      fVar4 = fVar3;
    }
    local_48 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_48 = pfVar11[0x12];
    }
    if (fVar4 <= local_48) {
      local_48 = fVar4;
    }
    fVar3 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar3 = pfVar11[8];
    }
    local_4c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_4c = pfVar11[10];
    }
    if (fVar3 <= local_4c) {
      local_4c = fVar3;
    }
    fVar3 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar3 = *pfVar11;
    }
    local_50 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_50 = pfVar11[2];
    }
    if (fVar3 <= local_50) {
      local_50 = fVar3;
    }
    fVar4 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar4 = pfVar11[0x14];
    }
    fVar3 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fVar3 = pfVar11[0x16];
    }
    if (fVar3 < fVar4) {
      fVar3 = fVar4;
    }
    fVar4 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar4 = pfVar11[0xc];
    }
    local_3c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      local_3c = pfVar11[0xe];
    }
    if (local_3c < fVar4) {
      local_3c = fVar4;
    }
    fVar4 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar4 = pfVar11[4];
    }
    local_40 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      local_40 = pfVar11[6];
    }
    if (local_40 < fVar4) {
      local_40 = fVar4;
    }
  }
  else {
    pfVar11 = (float *)(((uint)fVar3 >> 1) * 0x10 + *param_1);
    local_48 = pfVar11[3];
    local_50 = *pfVar11 - local_48;
    local_4c = pfVar11[1] - local_48;
    local_48 = pfVar11[2] - local_48;
    fVar3 = pfVar11[3];
    local_40 = *pfVar11 + fVar3;
    local_3c = pfVar11[1] + fVar3;
    fVar3 = fVar3 + pfVar11[2];
  }
  fVar4 = param_3[0x1a];
  if (fVar4 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_5c = -DAT_01b057d4;
    local_68 = DAT_01b057d8;
    fVar4 = -DAT_01b057d8;
  }
  else if (((uint)fVar4 & 1) == 0) {
    iVar12 = ((uint)fVar4 >> 1) * 0x70;
    fVar4 = *(float *)(iVar12 + 0x40 + param_2);
    fVar5 = *(float *)(iVar12 + 0x44 + param_2);
    pfVar11 = (float *)(iVar12 + param_2);
    if (fVar4 <= fVar5) {
      fVar5 = fVar4;
    }
    local_68 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_68 = pfVar11[0x12];
    }
    if (fVar5 <= local_68) {
      local_68 = fVar5;
    }
    fVar4 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar4 = pfVar11[8];
    }
    local_6c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_6c = pfVar11[10];
    }
    if (fVar4 <= local_6c) {
      local_6c = fVar4;
    }
    fVar4 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar4 = *pfVar11;
    }
    local_70 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_70 = pfVar11[2];
    }
    if (fVar4 <= local_70) {
      local_70 = fVar4;
    }
    fVar5 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar5 = pfVar11[0x14];
    }
    fVar4 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fVar4 = pfVar11[0x16];
    }
    if (fVar4 < fVar5) {
      fVar4 = fVar5;
    }
    fVar5 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar5 = pfVar11[0xc];
    }
    local_5c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      local_5c = pfVar11[0xe];
    }
    if (local_5c < fVar5) {
      local_5c = fVar5;
    }
    fVar5 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar5 = pfVar11[4];
    }
    local_60 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      local_60 = pfVar11[6];
    }
    if (local_60 < fVar5) {
      local_60 = fVar5;
    }
  }
  else {
    pfVar11 = (float *)(((uint)fVar4 >> 1) * 0x10 + *param_1);
    local_68 = pfVar11[3];
    local_70 = *pfVar11 - local_68;
    local_6c = pfVar11[1] - local_68;
    local_68 = pfVar11[2] - local_68;
    fVar4 = pfVar11[3];
    local_60 = fVar4 + *pfVar11;
    local_5c = pfVar11[1] + fVar4;
    fVar4 = fVar4 + pfVar11[2];
  }
  fVar5 = param_3[0x1b];
  if (fVar5 == 0.0) {
    fVar9 = -DAT_01b057d0;
    fVar8 = -DAT_01b057d4;
    fVar1 = -DAT_01b057d8;
    fVar5 = DAT_01b057d8;
    fVar7 = DAT_01b057d4;
    fVar6 = DAT_01b057d0;
  }
  else if (((uint)fVar5 & 1) == 0) {
    iVar12 = ((uint)fVar5 >> 1) * 0x70;
    fVar5 = *(float *)(iVar12 + 0x40 + param_2);
    fVar1 = *(float *)(iVar12 + 0x44 + param_2);
    pfVar11 = (float *)(iVar12 + param_2);
    if (fVar5 <= fVar1) {
      fVar1 = fVar5;
    }
    fVar5 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      fVar5 = pfVar11[0x12];
    }
    if (fVar1 <= fVar5) {
      fVar5 = fVar1;
    }
    fVar1 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar1 = pfVar11[8];
    }
    fVar7 = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      fVar7 = pfVar11[10];
    }
    if (fVar1 <= fVar7) {
      fVar7 = fVar1;
    }
    fVar1 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar1 = *pfVar11;
    }
    fVar6 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      fVar6 = pfVar11[2];
    }
    if (fVar1 <= fVar6) {
      fVar6 = fVar1;
    }
    fVar8 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar8 = pfVar11[0x14];
    }
    fVar1 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fVar1 = pfVar11[0x16];
    }
    if (fVar1 < fVar8) {
      fVar1 = fVar8;
    }
    fVar9 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar9 = pfVar11[0xc];
    }
    fVar8 = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      fVar8 = pfVar11[0xe];
    }
    if (fVar8 < fVar9) {
      fVar8 = fVar9;
    }
    fVar10 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar10 = pfVar11[4];
    }
    fVar9 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      fVar9 = pfVar11[6];
    }
    if (fVar9 < fVar10) {
      fVar9 = fVar10;
    }
  }
  else {
    pfVar11 = (float *)(((uint)fVar5 >> 1) * 0x10 + *param_1);
    fVar5 = pfVar11[3];
    fVar6 = *pfVar11 - fVar5;
    fVar7 = pfVar11[1] - fVar5;
    fVar5 = pfVar11[2] - fVar5;
    fVar1 = pfVar11[3];
    fVar9 = fVar1 + *pfVar11;
    fVar8 = fVar1 + pfVar11[1];
    fVar1 = fVar1 + pfVar11[2];
  }
  *param_3 = local_90;
  param_3[1] = local_50;
  param_3[2] = local_70;
  param_3[4] = local_80;
  param_3[3] = fVar6;
  param_3[5] = local_40;
  param_3[6] = local_60;
  param_3[8] = local_8c;
  param_3[7] = fVar9;
  param_3[9] = local_4c;
  param_3[10] = local_6c;
  param_3[0xc] = local_7c;
  param_3[0xb] = fVar7;
  param_3[0xd] = local_3c;
  param_3[0xe] = local_5c;
  param_3[0x10] = local_88;
  param_3[0xf] = fVar8;
  param_3[0x11] = local_48;
  param_3[0x12] = local_68;
  param_3[0x13] = fVar5;
  param_3[0x14] = fVar2;
  param_3[0x15] = fVar3;
  param_3[0x16] = fVar4;
  param_3[0x17] = fVar1;
  return;
}

