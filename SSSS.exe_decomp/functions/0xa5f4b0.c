// rea decompile_all
// name: FUN_00a5f4b0
// address: 0xa5f4b0
// body: available
// range: 0xa5f4b0-0xa603fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a5f4b0(undefined4 *param_1,int param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_3[0x18];
  if (fVar1 == 0.0) {
    local_a0 = DAT_01b057d0;
    local_90 = -DAT_01b057d0;
    local_9c = DAT_01b057d4;
    local_98 = DAT_01b057d8;
    local_8c = -DAT_01b057d4;
    local_94 = DAT_01b057dc;
    local_88 = -DAT_01b057d8;
    local_84 = -DAT_01b057dc;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    local_98 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      local_98 = pfVar2[0x12];
    }
    if (fVar1 <= local_98) {
      local_98 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    local_9c = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      local_9c = pfVar2[10];
    }
    if (fVar1 <= local_9c) {
      local_9c = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    local_a0 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      local_a0 = pfVar2[2];
    }
    if (fVar1 <= local_a0) {
      local_a0 = fVar1;
    }
    local_94 = DAT_01b055e0;
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    local_88 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      local_88 = pfVar2[0x16];
    }
    if (local_88 < fVar1) {
      local_88 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    local_8c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      local_8c = pfVar2[0xe];
    }
    if (local_8c < fVar1) {
      local_8c = fVar1;
    }
    local_1c = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      local_1c = pfVar2[4];
    }
    local_90 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      local_90 = pfVar2[6];
    }
    if (local_90 < local_1c) {
      local_90 = local_1c;
    }
    local_84 = DAT_01b055e0;
    local_18 = local_88;
    local_14 = local_8c;
  }
  else {
    (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&local_a0);
  }
  fVar1 = param_3[0x19];
  if (fVar1 == 0.0) {
    local_80 = DAT_01b057d0;
    fStack_70 = -DAT_01b057d0;
    fStack_7c = DAT_01b057d4;
    fStack_78 = DAT_01b057d8;
    fStack_6c = -DAT_01b057d4;
    fStack_74 = DAT_01b057dc;
    fStack_68 = -DAT_01b057d8;
    fStack_64 = -DAT_01b057dc;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    fStack_78 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      fStack_78 = pfVar2[0x12];
    }
    if (fVar1 <= fStack_78) {
      fStack_78 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    fStack_7c = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      fStack_7c = pfVar2[10];
    }
    if (fVar1 <= fStack_7c) {
      fStack_7c = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    local_80 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      local_80 = pfVar2[2];
    }
    if (fVar1 <= local_80) {
      local_80 = fVar1;
    }
    fStack_74 = DAT_01b055e0;
    local_18 = DAT_01b055e0;
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    fStack_68 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      fStack_68 = pfVar2[0x16];
    }
    if (fStack_68 < fVar1) {
      fStack_68 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    fStack_6c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      fStack_6c = pfVar2[0xe];
    }
    if (fStack_6c < fVar1) {
      fStack_6c = fVar1;
    }
    fVar1 = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    fStack_70 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      fStack_70 = pfVar2[6];
    }
    if (fStack_70 < fVar1) {
      fStack_70 = fVar1;
    }
    fStack_64 = DAT_01b055e0;
    local_1c = fStack_6c;
    local_14 = fStack_68;
  }
  else {
    (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&local_80);
  }
  fVar1 = param_3[0x1a];
  if (fVar1 == 0.0) {
    fStack_60 = DAT_01b057d0;
    fStack_50 = -DAT_01b057d0;
    fStack_5c = DAT_01b057d4;
    fStack_58 = DAT_01b057d8;
    fStack_4c = -DAT_01b057d4;
    fStack_54 = DAT_01b057dc;
    fStack_48 = -DAT_01b057d8;
    fStack_44 = -DAT_01b057dc;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    fStack_58 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      fStack_58 = pfVar2[0x12];
    }
    if (fVar1 <= fStack_58) {
      fStack_58 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    fStack_5c = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      fStack_5c = pfVar2[10];
    }
    if (fVar1 <= fStack_5c) {
      fStack_5c = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    fStack_60 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      fStack_60 = pfVar2[2];
    }
    if (fVar1 <= fStack_60) {
      fStack_60 = fVar1;
    }
    fStack_54 = DAT_01b055e0;
    local_18 = DAT_01b055e0;
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    fStack_48 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      fStack_48 = pfVar2[0x16];
    }
    if (fStack_48 < fVar1) {
      fStack_48 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    fStack_4c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      fStack_4c = pfVar2[0xe];
    }
    if (fStack_4c < fVar1) {
      fStack_4c = fVar1;
    }
    fVar1 = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    fStack_50 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      fStack_50 = pfVar2[6];
    }
    if (fStack_50 < fVar1) {
      fStack_50 = fVar1;
    }
    fStack_44 = DAT_01b055e0;
    local_1c = fStack_4c;
    local_14 = fStack_48;
  }
  else {
    (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&fStack_60);
  }
  fVar1 = param_3[0x1b];
  if (fVar1 == 0.0) {
    fStack_40 = DAT_01b057d0;
    fStack_30 = -DAT_01b057d0;
    fStack_3c = DAT_01b057d4;
    fStack_2c = -DAT_01b057d4;
    fStack_38 = DAT_01b057d8;
    fStack_28 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar2 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar2[0x11];
    if (pfVar2[0x10] <= pfVar2[0x11]) {
      fVar1 = pfVar2[0x10];
    }
    fStack_38 = pfVar2[0x13];
    if (pfVar2[0x12] <= pfVar2[0x13]) {
      fStack_38 = pfVar2[0x12];
    }
    if (fVar1 <= fStack_38) {
      fStack_38 = fVar1;
    }
    fVar1 = pfVar2[9];
    if (pfVar2[8] <= pfVar2[9]) {
      fVar1 = pfVar2[8];
    }
    fStack_3c = pfVar2[0xb];
    if (pfVar2[10] <= pfVar2[0xb]) {
      fStack_3c = pfVar2[10];
    }
    if (fVar1 <= fStack_3c) {
      fStack_3c = fVar1;
    }
    fVar1 = pfVar2[1];
    if (*pfVar2 <= pfVar2[1]) {
      fVar1 = *pfVar2;
    }
    fStack_40 = pfVar2[3];
    if (pfVar2[2] <= pfVar2[3]) {
      fStack_40 = pfVar2[2];
    }
    if (fVar1 <= fStack_40) {
      fStack_40 = fVar1;
    }
    fVar1 = pfVar2[0x15];
    if (pfVar2[0x15] < pfVar2[0x14]) {
      fVar1 = pfVar2[0x14];
    }
    fStack_28 = pfVar2[0x17];
    if (pfVar2[0x17] < pfVar2[0x16]) {
      fStack_28 = pfVar2[0x16];
    }
    if (fStack_28 < fVar1) {
      fStack_28 = fVar1;
    }
    fVar1 = pfVar2[0xd];
    if (pfVar2[0xd] < pfVar2[0xc]) {
      fVar1 = pfVar2[0xc];
    }
    fStack_2c = pfVar2[0xf];
    if (pfVar2[0xf] < pfVar2[0xe]) {
      fStack_2c = pfVar2[0xe];
    }
    if (fStack_2c < fVar1) {
      fStack_2c = fVar1;
    }
    fVar1 = pfVar2[5];
    if (pfVar2[5] < pfVar2[4]) {
      fVar1 = pfVar2[4];
    }
    fStack_30 = pfVar2[7];
    if (pfVar2[7] < pfVar2[6]) {
      fStack_30 = pfVar2[6];
    }
    if (fStack_30 < fVar1) {
      fStack_30 = fVar1;
    }
  }
  else {
    (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&fStack_40);
  }
  *param_3 = local_a0;
  param_3[1] = local_80;
  param_3[4] = local_90;
  param_3[2] = fStack_60;
  param_3[3] = fStack_40;
  param_3[5] = fStack_70;
  param_3[8] = local_9c;
  param_3[6] = fStack_50;
  param_3[9] = fStack_7c;
  param_3[7] = fStack_30;
  param_3[10] = fStack_5c;
  param_3[0xc] = local_8c;
  param_3[0xb] = fStack_3c;
  param_3[0xd] = fStack_6c;
  param_3[0xe] = fStack_4c;
  param_3[0x10] = local_98;
  param_3[0xf] = fStack_2c;
  param_3[0x11] = fStack_78;
  param_3[0x12] = fStack_58;
  param_3[0x14] = local_88;
  param_3[0x13] = fStack_38;
  param_3[0x15] = fStack_68;
  param_3[0x16] = fStack_48;
  param_3[0x17] = fStack_28;
  return;
}

