// rea decompile_all
// name: FUN_00a7b5e0
// address: 0xa7b5e0
// body: available
// range: 0xa7b5e0-0xa7b61d inclusive
// range: 0xa7b620-0xa7b687 inclusive
// range: 0xa7b690-0xa7bbf8 inclusive
// range: 0xa7bc00-0xa7c16c inclusive
// range: 0xa7c170-0xa7cdfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a7b5e0(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_280;
  float local_27c;
  float local_278;
  float local_240;
  float local_23c;
  float local_238;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_4 == 0) {
    return;
  }
  pfVar8 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
  while( true ) {
    fVar10 = pfVar8[0x18];
    if (fVar10 == 0.0) {
      local_2d0 = DAT_01b057d0;
      local_2c0 = -DAT_01b057d0;
      local_2cc = DAT_01b057d4;
      local_2bc = -DAT_01b057d4;
      local_2c8 = DAT_01b057d8;
      local_2b8 = -DAT_01b057d8;
    }
    else if (((uint)fVar10 & 1) == 0) {
      iVar6 = ((uint)fVar10 >> 1) * 0x70;
      fVar10 = *(float *)(iVar6 + 0x40 + param_2);
      fVar1 = *(float *)(iVar6 + 0x44 + param_2);
      pfVar7 = (float *)(iVar6 + param_2);
      if (fVar10 <= fVar1) {
        fVar1 = fVar10;
      }
      local_2c8 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        local_2c8 = pfVar7[0x12];
      }
      if (fVar1 <= local_2c8) {
        local_2c8 = fVar1;
      }
      fVar10 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar10 = pfVar7[8];
      }
      local_2cc = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        local_2cc = pfVar7[10];
      }
      if (fVar10 <= local_2cc) {
        local_2cc = fVar10;
      }
      fVar10 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar10 = *pfVar7;
      }
      local_2d0 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        local_2d0 = pfVar7[2];
      }
      if (fVar10 <= local_2d0) {
        local_2d0 = fVar10;
      }
      fVar10 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar10 = pfVar7[0x14];
      }
      local_2b8 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        local_2b8 = pfVar7[0x16];
      }
      if (local_2b8 < fVar10) {
        local_2b8 = fVar10;
      }
      fVar10 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar10 = pfVar7[0xc];
      }
      local_2bc = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        local_2bc = pfVar7[0xe];
      }
      if (local_2bc < fVar10) {
        local_2bc = fVar10;
      }
      fVar10 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar10 = pfVar7[4];
      }
      local_2c0 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        local_2c0 = pfVar7[6];
      }
      if (local_2c0 < fVar10) {
        local_2c0 = fVar10;
      }
    }
    else {
      puVar5 = (undefined4 *)(((uint)fVar10 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
      local_110 = 0;
      local_80 = *puVar5;
      local_7c = puVar5[1];
      local_74 = puVar5[3];
      local_78 = puVar5[2];
      iVar6 = 0;
      local_10c = 0;
      local_108 = 0;
      local_104 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_60 + iVar6 * 2) = *(undefined2 *)((int)&local_80 + iVar9);
        *(undefined2 *)((int)&local_60 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_110 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_40 + iVar6 * 2) = *(undefined2 *)((int)&local_78 + iVar9);
        *(undefined2 *)((int)&local_40 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_108 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      local_2d0 = param_1[0xc] * (float)local_60 - *param_1;
      local_2cc = param_1[0xd] * (float)local_5c - param_1[1];
      local_2c8 = param_1[0xe] * (float)local_58 - param_1[2];
      local_2c0 = param_1[0xc] * (float)local_40 - *param_1;
      local_2bc = param_1[0xd] * (float)local_3c - param_1[1];
      local_2b8 = (float)local_38 * param_1[0xe] - param_1[2];
    }
    fVar10 = pfVar8[0x19];
    if (fVar10 == 0.0) {
      local_2b0 = DAT_01b057d0;
      local_2a0 = -DAT_01b057d0;
      local_2ac = DAT_01b057d4;
      local_29c = -DAT_01b057d4;
      local_2a8 = DAT_01b057d8;
      local_298 = -DAT_01b057d8;
    }
    else if (((uint)fVar10 & 1) == 0) {
      iVar6 = ((uint)fVar10 >> 1) * 0x70;
      fVar10 = *(float *)(iVar6 + 0x40 + param_2);
      fVar1 = *(float *)(iVar6 + 0x44 + param_2);
      pfVar7 = (float *)(iVar6 + param_2);
      if (fVar10 <= fVar1) {
        fVar1 = fVar10;
      }
      local_2a8 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        local_2a8 = pfVar7[0x12];
      }
      if (fVar1 <= local_2a8) {
        local_2a8 = fVar1;
      }
      fVar10 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar10 = pfVar7[8];
      }
      local_2ac = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        local_2ac = pfVar7[10];
      }
      if (fVar10 <= local_2ac) {
        local_2ac = fVar10;
      }
      fVar10 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar10 = *pfVar7;
      }
      local_2b0 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        local_2b0 = pfVar7[2];
      }
      if (fVar10 <= local_2b0) {
        local_2b0 = fVar10;
      }
      fVar10 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar10 = pfVar7[0x14];
      }
      local_298 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        local_298 = pfVar7[0x16];
      }
      if (local_298 < fVar10) {
        local_298 = fVar10;
      }
      fVar10 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar10 = pfVar7[0xc];
      }
      local_29c = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        local_29c = pfVar7[0xe];
      }
      if (local_29c < fVar10) {
        local_29c = fVar10;
      }
      fVar10 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar10 = pfVar7[4];
      }
      local_2a0 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        local_2a0 = pfVar7[6];
      }
      if (local_2a0 < fVar10) {
        local_2a0 = fVar10;
      }
    }
    else {
      puVar5 = (undefined4 *)(((uint)fVar10 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
      local_f0 = 0;
      local_20 = *puVar5;
      local_1c = puVar5[1];
      local_14 = puVar5[3];
      local_18 = puVar5[2];
      iVar6 = 0;
      local_ec = 0;
      local_e8 = 0;
      local_e4 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_50 + iVar6 * 2) = *(undefined2 *)((int)&local_20 + iVar9);
        *(undefined2 *)((int)&local_50 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_f0 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_d0 + iVar6 * 2) = *(undefined2 *)((int)&local_18 + iVar9);
        *(undefined2 *)((int)&local_d0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_e8 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      local_2b0 = param_1[0xc] * (float)local_50 - *param_1;
      local_2ac = param_1[0xd] * (float)local_4c - param_1[1];
      local_2a8 = param_1[0xe] * (float)local_48 - param_1[2];
      local_2a0 = (float)local_d0 * param_1[0xc] - *param_1;
      local_29c = param_1[0xd] * (float)local_cc - param_1[1];
      local_298 = param_1[0xe] * (float)local_c8 - param_1[2];
    }
    fVar10 = pfVar8[0x1a];
    if (fVar10 == 0.0) {
      local_290 = DAT_01b057d0;
      local_280 = -DAT_01b057d0;
      local_28c = DAT_01b057d4;
      local_27c = -DAT_01b057d4;
      local_278 = -DAT_01b057d8;
      fVar10 = DAT_01b057d8;
    }
    else if (((uint)fVar10 & 1) == 0) {
      iVar6 = ((uint)fVar10 >> 1) * 0x70;
      fVar10 = *(float *)(iVar6 + 0x40 + param_2);
      fVar1 = *(float *)(iVar6 + 0x44 + param_2);
      pfVar7 = (float *)(iVar6 + param_2);
      if (fVar10 <= fVar1) {
        fVar1 = fVar10;
      }
      fVar10 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        fVar10 = pfVar7[0x12];
      }
      if (fVar1 <= fVar10) {
        fVar10 = fVar1;
      }
      fVar1 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar1 = pfVar7[8];
      }
      local_28c = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        local_28c = pfVar7[10];
      }
      if (fVar1 <= local_28c) {
        local_28c = fVar1;
      }
      fVar1 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar1 = *pfVar7;
      }
      local_290 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        local_290 = pfVar7[2];
      }
      if (fVar1 <= local_290) {
        local_290 = fVar1;
      }
      fVar1 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar1 = pfVar7[0x14];
      }
      local_278 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        local_278 = pfVar7[0x16];
      }
      if (local_278 < fVar1) {
        local_278 = fVar1;
      }
      fVar1 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar1 = pfVar7[0xc];
      }
      local_27c = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        local_27c = pfVar7[0xe];
      }
      if (local_27c < fVar1) {
        local_27c = fVar1;
      }
      fVar1 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar1 = pfVar7[4];
      }
      local_280 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        local_280 = pfVar7[6];
      }
      if (local_280 < fVar1) {
        local_280 = fVar1;
      }
    }
    else {
      puVar5 = (undefined4 *)(((uint)fVar10 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
      local_b0 = 0;
      local_70 = *puVar5;
      local_6c = puVar5[1];
      local_64 = puVar5[3];
      local_68 = puVar5[2];
      iVar6 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_a4 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_30 + iVar6 * 2) = *(undefined2 *)((int)&local_70 + iVar9);
        *(undefined2 *)((int)&local_30 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_b0 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_90 + iVar6 * 2) = *(undefined2 *)((int)&local_68 + iVar9);
        *(undefined2 *)((int)&local_90 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_a8 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      local_290 = param_1[0xc] * (float)local_30 - *param_1;
      local_28c = param_1[0xd] * (float)local_2c - param_1[1];
      fVar10 = param_1[0xe] * (float)local_28 - param_1[2];
      local_280 = (float)local_90 * param_1[0xc] - *param_1;
      local_27c = param_1[0xd] * (float)local_8c - param_1[1];
      local_278 = param_1[0xe] * (float)local_88 - param_1[2];
    }
    fVar1 = pfVar8[0x1b];
    if (fVar1 == 0.0) {
      local_240 = DAT_01b057d0;
      fVar1 = -DAT_01b057d0;
      local_23c = DAT_01b057d4;
      fVar2 = -DAT_01b057d4;
      local_238 = DAT_01b057d8;
      fVar3 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      pfVar7 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fVar1 = pfVar7[0x11];
      if (pfVar7[0x10] <= pfVar7[0x11]) {
        fVar1 = pfVar7[0x10];
      }
      local_238 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        local_238 = pfVar7[0x12];
      }
      if (fVar1 <= local_238) {
        local_238 = fVar1;
      }
      fVar1 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar1 = pfVar7[8];
      }
      local_23c = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        local_23c = pfVar7[10];
      }
      if (fVar1 <= local_23c) {
        local_23c = fVar1;
      }
      fVar1 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar1 = *pfVar7;
      }
      local_240 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        local_240 = pfVar7[2];
      }
      if (fVar1 <= local_240) {
        local_240 = fVar1;
      }
      fVar1 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar1 = pfVar7[0x14];
      }
      fVar3 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        fVar3 = pfVar7[0x16];
      }
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
      }
      fVar1 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar1 = pfVar7[0xc];
      }
      fVar2 = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        fVar2 = pfVar7[0xe];
      }
      if (fVar2 < fVar1) {
        fVar2 = fVar1;
      }
      fVar4 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar4 = pfVar7[4];
      }
      fVar1 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        fVar1 = pfVar7[6];
      }
      if (fVar1 < fVar4) {
        fVar1 = fVar4;
      }
    }
    else {
      puVar5 = (undefined4 *)(((uint)fVar1 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
      local_e0 = 0;
      local_100 = *puVar5;
      local_fc = puVar5[1];
      local_f4 = puVar5[3];
      local_f8 = puVar5[2];
      iVar6 = 0;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_c0 + iVar6 * 2) = *(undefined2 *)((int)&local_100 + iVar9);
        *(undefined2 *)((int)&local_c0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_e0 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar9 = 0;
      do {
        *(undefined2 *)((int)&local_a0 + iVar6 * 2) = *(undefined2 *)((int)&local_f8 + iVar9);
        *(undefined2 *)((int)&local_a0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_d8 + iVar9);
        iVar6 = iVar6 + 2;
        iVar9 = iVar9 + 2;
      } while (iVar6 < 8);
      local_240 = (float)local_c0 * param_1[0xc] - *param_1;
      local_23c = param_1[0xd] * (float)local_bc - param_1[1];
      local_238 = param_1[0xe] * (float)local_b8 - param_1[2];
      fVar1 = (float)local_a0 * param_1[0xc] - *param_1;
      fVar2 = param_1[0xd] * (float)local_9c - param_1[1];
      fVar3 = param_1[0xe] * (float)local_98 - param_1[2];
    }
    *pfVar8 = local_2d0;
    pfVar8[1] = local_2b0;
    pfVar8[2] = local_290;
    pfVar8[3] = local_240;
    pfVar8[4] = local_2c0;
    pfVar8[5] = local_2a0;
    pfVar8[6] = local_280;
    pfVar8[7] = fVar1;
    pfVar8[8] = local_2cc;
    pfVar8[9] = local_2ac;
    pfVar8[10] = local_28c;
    pfVar8[0xb] = local_23c;
    pfVar8[0xc] = local_2bc;
    pfVar8[0xd] = local_29c;
    pfVar8[0xe] = local_27c;
    pfVar8[0xf] = fVar2;
    pfVar8[0x10] = local_2c8;
    pfVar8[0x11] = local_2a8;
    pfVar8[0x12] = fVar10;
    pfVar8[0x13] = local_238;
    pfVar8[0x14] = local_2b8;
    pfVar8[0x15] = local_298;
    pfVar8[0x16] = local_278;
    pfVar8[0x17] = fVar3;
    if (pfVar8 + -0x1c < (float *)(param_3 * 0x70 + param_2)) break;
    pfVar8 = pfVar8 + -0x1c;
  }
  return;
}

