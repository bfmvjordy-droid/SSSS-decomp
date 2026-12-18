// rea decompile_all
// name: FUN_00a781b0
// address: 0xa781b0
// body: available
// range: 0xa781b0-0xa78213 inclusive
// range: 0xa78220-0xa786e9 inclusive
// range: 0xa786f0-0xa78b87 inclusive
// range: 0xa78b90-0xa79028 inclusive
// range: 0xa79030-0xa79618 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a781b0(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  int local_84;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_3[0x18];
  if (fVar1 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_68 = DAT_01b057d8;
    local_5c = -DAT_01b057d4;
    local_64 = (float)DAT_01b057dc;
    local_58 = -DAT_01b057d8;
LAB_00a78664:
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar7 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fVar1 = pfVar7[0x11];
      if (pfVar7[0x10] <= pfVar7[0x11]) {
        fVar1 = pfVar7[0x10];
      }
      local_68 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        local_68 = pfVar7[0x12];
      }
      if (fVar1 <= local_68) {
        local_68 = fVar1;
      }
      fVar1 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar1 = pfVar7[8];
      }
      local_6c = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        local_6c = pfVar7[10];
      }
      if (fVar1 <= local_6c) {
        local_6c = fVar1;
      }
      fVar1 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar1 = *pfVar7;
      }
      local_70 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        local_70 = pfVar7[2];
      }
      if (fVar1 <= local_70) {
        local_70 = fVar1;
      }
      fVar1 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar1 = pfVar7[0x14];
      }
      local_58 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        local_58 = pfVar7[0x16];
      }
      if (local_58 < fVar1) {
        local_58 = fVar1;
      }
      fVar1 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar1 = pfVar7[0xc];
      }
      local_5c = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        local_5c = pfVar7[0xe];
      }
      if (local_5c < fVar1) {
        local_5c = fVar1;
      }
      fVar1 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar1 = pfVar7[4];
      }
      local_60 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        local_60 = pfVar7[6];
      }
      if (local_60 < fVar1) {
        local_60 = fVar1;
      }
      goto LAB_00a78664;
    }
    puVar5 = (undefined4 *)(((uint)fVar1 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
    local_c0 = 0.0;
    local_b0 = (float)*puVar5;
    local_ac = (float)puVar5[1];
    local_a4 = (float)puVar5[3];
    local_a8 = (float)puVar5[2];
    iVar6 = 0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_a0 + iVar6 * 2) = *(undefined2 *)((int)&local_b0 + iVar8);
      *(undefined2 *)((int)&local_a0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_c0 + iVar8);
      iVar6 = iVar6 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar6 < 8);
    iVar6 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_90 + iVar6 * 2) = *(undefined2 *)((int)&local_a8 + iVar8);
      *(undefined2 *)((int)&local_90 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_b8 + iVar8);
      iVar6 = iVar6 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar6 < 8);
    local_c0 = (float)local_a0 * param_1[0xc] - *param_1;
    local_70 = local_c0;
    local_bc = param_1[0xd] * (float)local_9c - param_1[1];
    local_6c = local_bc;
    local_b8 = param_1[0xe] * (float)local_98 - param_1[2];
    local_68 = local_b8;
    local_b4 = param_1[0xf] * (float)local_94 - param_1[3];
    local_64 = local_b4;
    local_b0 = param_1[0xc] * (float)(int)local_90 - *param_1;
    local_60 = local_b0;
    local_ac = param_1[0xd] * (float)(int)local_8c - param_1[1];
    local_5c = local_ac;
    local_a8 = (float)(int)local_88 * param_1[0xe] - param_1[2];
    local_58 = local_a8;
    local_a4 = param_1[0xf] * (float)local_84 - param_1[3];
    local_54 = local_a4;
  }
  fVar1 = param_3[0x19];
  if (fVar1 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_3c = -DAT_01b057d4;
    local_44 = (float)DAT_01b057dc;
    local_38 = -DAT_01b057d8;
LAB_00a78b02:
  }
  else {
    if (((uint)fVar1 & 1) == 0) {
      pfVar7 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fVar1 = pfVar7[0x11];
      if (pfVar7[0x10] <= pfVar7[0x11]) {
        fVar1 = pfVar7[0x10];
      }
      local_48 = pfVar7[0x13];
      if (pfVar7[0x12] <= pfVar7[0x13]) {
        local_48 = pfVar7[0x12];
      }
      if (fVar1 <= local_48) {
        local_48 = fVar1;
      }
      fVar1 = pfVar7[9];
      if (pfVar7[8] <= pfVar7[9]) {
        fVar1 = pfVar7[8];
      }
      local_4c = pfVar7[0xb];
      if (pfVar7[10] <= pfVar7[0xb]) {
        local_4c = pfVar7[10];
      }
      if (fVar1 <= local_4c) {
        local_4c = fVar1;
      }
      fVar1 = pfVar7[1];
      if (*pfVar7 <= pfVar7[1]) {
        fVar1 = *pfVar7;
      }
      local_50 = pfVar7[3];
      if (pfVar7[2] <= pfVar7[3]) {
        local_50 = pfVar7[2];
      }
      if (fVar1 <= local_50) {
        local_50 = fVar1;
      }
      fVar1 = pfVar7[0x15];
      if (pfVar7[0x15] < pfVar7[0x14]) {
        fVar1 = pfVar7[0x14];
      }
      local_38 = pfVar7[0x17];
      if (pfVar7[0x17] < pfVar7[0x16]) {
        local_38 = pfVar7[0x16];
      }
      if (local_38 < fVar1) {
        local_38 = fVar1;
      }
      fVar1 = pfVar7[0xd];
      if (pfVar7[0xd] < pfVar7[0xc]) {
        fVar1 = pfVar7[0xc];
      }
      local_3c = pfVar7[0xf];
      if (pfVar7[0xf] < pfVar7[0xe]) {
        local_3c = pfVar7[0xe];
      }
      if (local_3c < fVar1) {
        local_3c = fVar1;
      }
      fVar1 = pfVar7[5];
      if (pfVar7[5] < pfVar7[4]) {
        fVar1 = pfVar7[4];
      }
      local_40 = pfVar7[7];
      if (pfVar7[7] < pfVar7[6]) {
        local_40 = pfVar7[6];
      }
      if (local_40 < fVar1) {
        local_40 = fVar1;
      }
      goto LAB_00a78b02;
    }
    puVar5 = (undefined4 *)(((uint)fVar1 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
    local_a0 = 0;
    local_90 = (float)*puVar5;
    local_8c = (float)puVar5[1];
    local_84 = puVar5[3];
    local_88 = (float)puVar5[2];
    iVar6 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_b0 + iVar6 * 2) = *(undefined2 *)((int)&local_90 + iVar8);
      *(undefined2 *)((int)&local_b0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_a0 + iVar8);
      iVar6 = iVar6 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar6 < 8);
    iVar6 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_c0 + iVar6 * 2) = *(undefined2 *)((int)&local_88 + iVar8);
      *(undefined2 *)((int)&local_c0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_98 + iVar8);
      iVar6 = iVar6 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar6 < 8);
    fVar1 = (float)(int)local_c0;
    fVar2 = (float)(int)local_bc;
    fVar3 = (float)(int)local_b8;
    fVar4 = (float)(int)local_b4;
    local_c0 = (float)(int)local_b0 * param_1[0xc] - *param_1;
    local_50 = local_c0;
    local_bc = param_1[0xd] * (float)(int)local_ac - param_1[1];
    local_4c = local_bc;
    local_b8 = param_1[0xe] * (float)(int)local_a8 - param_1[2];
    local_48 = local_b8;
    local_b4 = param_1[0xf] * (float)(int)local_a4 - param_1[3];
    local_44 = local_b4;
    local_b0 = param_1[0xc] * fVar1 - *param_1;
    local_40 = local_b0;
    local_ac = param_1[0xd] * fVar2 - param_1[1];
    local_3c = local_ac;
    local_a8 = fVar3 * param_1[0xe] - param_1[2];
    local_38 = local_a8;
    local_a4 = param_1[0xf] * fVar4 - param_1[3];
    local_34 = local_a4;
  }
  fVar1 = param_3[0x1a];
  if (fVar1 == 0.0) {
    local_30 = DAT_01b057d0;
    local_20 = -DAT_01b057d0;
    local_2c = DAT_01b057d4;
    local_28 = DAT_01b057d8;
    local_1c = -DAT_01b057d4;
    local_24 = (float)DAT_01b057dc;
    local_18 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar1 & 1) != 0) {
      puVar5 = (undefined4 *)(((uint)fVar1 >> 1) * (int)param_1[0x19] + (int)param_1[0x18]);
      local_a0 = 0;
      local_90 = (float)*puVar5;
      local_8c = (float)puVar5[1];
      local_84 = puVar5[3];
      local_88 = (float)puVar5[2];
      iVar6 = 0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      iVar8 = 0;
      do {
        *(undefined2 *)((int)&local_b0 + iVar6 * 2) = *(undefined2 *)((int)&local_90 + iVar8);
        *(undefined2 *)((int)&local_b0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_a0 + iVar8);
        iVar6 = iVar6 + 2;
        iVar8 = iVar8 + 2;
      } while (iVar6 < 8);
      iVar6 = 0;
      iVar8 = 0;
      do {
        *(undefined2 *)((int)&local_c0 + iVar6 * 2) = *(undefined2 *)((int)&local_88 + iVar8);
        *(undefined2 *)((int)&local_c0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_98 + iVar8);
        iVar6 = iVar6 + 2;
        iVar8 = iVar8 + 2;
      } while (iVar6 < 8);
      fVar1 = (float)(int)local_c0;
      fVar2 = (float)(int)local_bc;
      fVar3 = (float)(int)local_b8;
      fVar4 = (float)(int)local_b4;
      local_c0 = (float)(int)local_b0 * param_1[0xc] - *param_1;
      local_30 = local_c0;
      local_bc = param_1[0xd] * (float)(int)local_ac - param_1[1];
      local_2c = local_bc;
      local_28 = param_1[0xe] * (float)(int)local_a8 - param_1[2];
      local_b8 = local_28;
      local_b4 = param_1[0xf] * (float)(int)local_a4 - param_1[3];
      local_24 = local_b4;
      local_b0 = param_1[0xc] * fVar1 - *param_1;
      local_20 = local_b0;
      local_ac = param_1[0xd] * fVar2 - param_1[1];
      local_1c = local_ac;
      local_a8 = fVar3 * param_1[0xe] - param_1[2];
      local_18 = local_a8;
      local_a4 = param_1[0xf] * fVar4 - param_1[3];
      local_14 = local_a4;
      goto LAB_00a78faa;
    }
    pfVar7 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar7[0x11];
    if (pfVar7[0x10] <= pfVar7[0x11]) {
      fVar1 = pfVar7[0x10];
    }
    local_28 = pfVar7[0x13];
    if (pfVar7[0x12] <= pfVar7[0x13]) {
      local_28 = pfVar7[0x12];
    }
    if (fVar1 <= local_28) {
      local_28 = fVar1;
    }
    fVar1 = pfVar7[9];
    if (pfVar7[8] <= pfVar7[9]) {
      fVar1 = pfVar7[8];
    }
    local_2c = pfVar7[0xb];
    if (pfVar7[10] <= pfVar7[0xb]) {
      local_2c = pfVar7[10];
    }
    if (fVar1 <= local_2c) {
      local_2c = fVar1;
    }
    fVar1 = pfVar7[1];
    if (*pfVar7 <= pfVar7[1]) {
      fVar1 = *pfVar7;
    }
    local_30 = pfVar7[3];
    if (pfVar7[2] <= pfVar7[3]) {
      local_30 = pfVar7[2];
    }
    if (fVar1 <= local_30) {
      local_30 = fVar1;
    }
    fVar1 = pfVar7[0x15];
    if (pfVar7[0x15] < pfVar7[0x14]) {
      fVar1 = pfVar7[0x14];
    }
    local_18 = pfVar7[0x17];
    if (pfVar7[0x17] < pfVar7[0x16]) {
      local_18 = pfVar7[0x16];
    }
    if (local_18 < fVar1) {
      local_18 = fVar1;
    }
    fVar1 = pfVar7[0xd];
    if (pfVar7[0xd] < pfVar7[0xc]) {
      fVar1 = pfVar7[0xc];
    }
    local_1c = pfVar7[0xf];
    if (pfVar7[0xf] < pfVar7[0xe]) {
      local_1c = pfVar7[0xe];
    }
    if (local_1c < fVar1) {
      local_1c = fVar1;
    }
    fVar1 = pfVar7[5];
    if (pfVar7[5] < pfVar7[4]) {
      fVar1 = pfVar7[4];
    }
    local_20 = pfVar7[7];
    if (pfVar7[7] < pfVar7[6]) {
      local_20 = pfVar7[6];
    }
    if (local_20 < fVar1) {
      local_20 = fVar1;
    }
  }
LAB_00a78faa:
  fVar1 = param_3[0x1b];
  if (fVar1 == 0.0) {
    local_90 = DAT_01b057d0;
    fVar1 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    fVar2 = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    fVar3 = -DAT_01b057d8;
  }
  else if (((uint)fVar1 & 1) == 0) {
    pfVar7 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
    fVar1 = pfVar7[0x11];
    if (pfVar7[0x10] <= pfVar7[0x11]) {
      fVar1 = pfVar7[0x10];
    }
    local_88 = pfVar7[0x13];
    if (pfVar7[0x12] <= pfVar7[0x13]) {
      local_88 = pfVar7[0x12];
    }
    if (fVar1 <= local_88) {
      local_88 = fVar1;
    }
    fVar1 = pfVar7[9];
    if (pfVar7[8] <= pfVar7[9]) {
      fVar1 = pfVar7[8];
    }
    local_8c = pfVar7[0xb];
    if (pfVar7[10] <= pfVar7[0xb]) {
      local_8c = pfVar7[10];
    }
    if (fVar1 <= local_8c) {
      local_8c = fVar1;
    }
    fVar1 = pfVar7[1];
    if (*pfVar7 <= pfVar7[1]) {
      fVar1 = *pfVar7;
    }
    local_90 = pfVar7[3];
    if (pfVar7[2] <= pfVar7[3]) {
      local_90 = pfVar7[2];
    }
    if (fVar1 <= local_90) {
      local_90 = fVar1;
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
    local_a0 = 0;
    local_90 = (float)*puVar5;
    local_8c = (float)puVar5[1];
    local_84 = puVar5[3];
    local_88 = (float)puVar5[2];
    iVar6 = 0;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_b0 + iVar6 * 2) = *(undefined2 *)((int)&local_90 + iVar8);
      *(undefined2 *)((int)&local_b0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_a0 + iVar8);
      iVar6 = iVar6 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar6 < 8);
    iVar6 = 0;
    iVar8 = 0;
    do {
      *(undefined2 *)((int)&local_c0 + iVar6 * 2) = *(undefined2 *)((int)&local_88 + iVar8);
      *(undefined2 *)((int)&local_c0 + iVar6 * 2 + 2) = *(undefined2 *)((int)&local_98 + iVar8);
      iVar6 = iVar6 + 2;
      iVar8 = iVar8 + 2;
    } while (iVar6 < 8);
    local_90 = (float)(int)local_b0 * param_1[0xc] - *param_1;
    local_8c = param_1[0xd] * (float)(int)local_ac - param_1[1];
    local_88 = param_1[0xe] * (float)(int)local_a8 - param_1[2];
    fVar1 = (float)(int)local_c0 * param_1[0xc] - *param_1;
    fVar2 = param_1[0xd] * (float)(int)local_bc - param_1[1];
    fVar3 = param_1[0xe] * (float)(int)local_b8 - param_1[2];
  }
  *param_3 = local_70;
  param_3[1] = local_50;
  param_3[2] = local_30;
  param_3[4] = local_60;
  param_3[3] = local_90;
  param_3[5] = local_40;
  param_3[6] = local_20;
  param_3[8] = local_6c;
  param_3[7] = fVar1;
  param_3[9] = local_4c;
  param_3[10] = local_2c;
  param_3[0xc] = local_5c;
  param_3[0xb] = local_8c;
  param_3[0xd] = local_3c;
  param_3[0xe] = local_1c;
  param_3[0x10] = local_68;
  param_3[0xf] = fVar2;
  param_3[0x11] = local_48;
  param_3[0x12] = local_28;
  param_3[0x13] = local_88;
  param_3[0x14] = local_58;
  param_3[0x15] = local_38;
  param_3[0x16] = local_18;
  param_3[0x17] = fVar3;
  return;
}

