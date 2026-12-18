// rea decompile_all
// name: FUN_00a69360
// address: 0xa69360
// body: available
// range: 0xa69360-0xa6b921 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a69360(int param_1,int param_2,int param_3,float *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  byte bVar12;
  int in_ECX;
  uint *puVar13;
  uint uVar14;
  uint local_f0;
  uint *local_d0;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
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
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (param_2 == 0) {
    fVar2 = param_4[0x18];
    if (fVar2 == 0.0) {
      local_80 = DAT_01b057d0;
      local_70 = -DAT_01b057d0;
      local_7c = DAT_01b057d4;
      local_78 = DAT_01b057d8;
      local_6c = -DAT_01b057d4;
      local_74 = DAT_01b057dc;
      local_68 = -DAT_01b057d8;
      local_64 = -DAT_01b057dc;
    }
    else if (((uint)fVar2 & 1) == 0) {
      pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
      fVar2 = pfVar11[0x11];
      if (pfVar11[0x10] <= pfVar11[0x11]) {
        fVar2 = pfVar11[0x10];
      }
      local_78 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        local_78 = pfVar11[0x12];
      }
      if (fVar2 <= local_78) {
        local_78 = fVar2;
      }
      fVar2 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar2 = pfVar11[8];
      }
      local_7c = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        local_7c = pfVar11[10];
      }
      if (fVar2 <= local_7c) {
        local_7c = fVar2;
      }
      fVar2 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar2 = *pfVar11;
      }
      local_80 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_80 = pfVar11[2];
      }
      if (fVar2 <= local_80) {
        local_80 = fVar2;
      }
      local_74 = DAT_01b055e0;
      local_38 = DAT_01b055e0;
      fVar2 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar2 = pfVar11[0x14];
      }
      local_68 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        local_68 = pfVar11[0x16];
      }
      if (local_68 < fVar2) {
        local_68 = fVar2;
      }
      fVar2 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar2 = pfVar11[0xc];
      }
      local_6c = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        local_6c = pfVar11[0xe];
      }
      if (local_6c < fVar2) {
        local_6c = fVar2;
      }
      fVar2 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar2 = pfVar11[4];
      }
      local_70 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        local_70 = pfVar11[6];
      }
      if (local_70 < fVar2) {
        local_70 = fVar2;
      }
      local_64 = DAT_01b055e0;
      local_34 = local_6c;
    }
    else {
      (**(code **)(**(int **)(in_ECX + 4) + 4))((uint)fVar2 >> 1,&local_80);
    }
    fVar2 = param_4[0x19];
    if (fVar2 == 0.0) {
      local_c0 = DAT_01b057d0;
      fStack_b0 = -DAT_01b057d0;
      fStack_bc = DAT_01b057d4;
      fStack_b8 = DAT_01b057d8;
      fStack_ac = -DAT_01b057d4;
      fStack_b4 = DAT_01b057dc;
      fStack_a8 = -DAT_01b057d8;
      fStack_a4 = -DAT_01b057dc;
    }
    else if (((uint)fVar2 & 1) == 0) {
      pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
      fVar2 = pfVar11[0x11];
      if (pfVar11[0x10] <= pfVar11[0x11]) {
        fVar2 = pfVar11[0x10];
      }
      fStack_b8 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        fStack_b8 = pfVar11[0x12];
      }
      if (fVar2 <= fStack_b8) {
        fStack_b8 = fVar2;
      }
      fVar2 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar2 = pfVar11[8];
      }
      fStack_bc = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        fStack_bc = pfVar11[10];
      }
      if (fVar2 <= fStack_bc) {
        fStack_bc = fVar2;
      }
      fVar2 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar2 = *pfVar11;
      }
      local_c0 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_c0 = pfVar11[2];
      }
      if (fVar2 <= local_c0) {
        local_c0 = fVar2;
      }
      fStack_b4 = DAT_01b055e0;
      local_38 = DAT_01b055e0;
      fVar2 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar2 = pfVar11[0x14];
      }
      fStack_a8 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        fStack_a8 = pfVar11[0x16];
      }
      if (fStack_a8 < fVar2) {
        fStack_a8 = fVar2;
      }
      fVar2 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar2 = pfVar11[0xc];
      }
      fStack_ac = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        fStack_ac = pfVar11[0xe];
      }
      if (fStack_ac < fVar2) {
        fStack_ac = fVar2;
      }
      fVar2 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar2 = pfVar11[4];
      }
      fStack_b0 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        fStack_b0 = pfVar11[6];
      }
      if (fStack_b0 < fVar2) {
        fStack_b0 = fVar2;
      }
      fStack_a4 = DAT_01b055e0;
      local_34 = fStack_ac;
    }
    else {
      (**(code **)(**(int **)(in_ECX + 4) + 4))((uint)fVar2 >> 1,&local_c0);
    }
    fVar2 = param_4[0x1a];
    if (fVar2 == 0.0) {
      local_a0 = DAT_01b057d0;
      fStack_90 = -DAT_01b057d0;
      fStack_9c = DAT_01b057d4;
      fStack_98 = DAT_01b057d8;
      fStack_8c = -DAT_01b057d4;
      fStack_94 = DAT_01b057dc;
      fStack_88 = -DAT_01b057d8;
      fStack_84 = -DAT_01b057dc;
    }
    else if (((uint)fVar2 & 1) == 0) {
      pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
      fVar2 = pfVar11[0x11];
      if (pfVar11[0x10] <= pfVar11[0x11]) {
        fVar2 = pfVar11[0x10];
      }
      fStack_98 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        fStack_98 = pfVar11[0x12];
      }
      if (fVar2 <= fStack_98) {
        fStack_98 = fVar2;
      }
      fVar2 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar2 = pfVar11[8];
      }
      fStack_9c = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        fStack_9c = pfVar11[10];
      }
      if (fVar2 <= fStack_9c) {
        fStack_9c = fVar2;
      }
      fVar2 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar2 = *pfVar11;
      }
      local_a0 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_a0 = pfVar11[2];
      }
      if (fVar2 <= local_a0) {
        local_a0 = fVar2;
      }
      fStack_94 = DAT_01b055e0;
      local_38 = DAT_01b055e0;
      fVar2 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar2 = pfVar11[0x14];
      }
      fStack_88 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        fStack_88 = pfVar11[0x16];
      }
      if (fStack_88 < fVar2) {
        fStack_88 = fVar2;
      }
      fVar2 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar2 = pfVar11[0xc];
      }
      fStack_8c = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        fStack_8c = pfVar11[0xe];
      }
      if (fStack_8c < fVar2) {
        fStack_8c = fVar2;
      }
      fVar2 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar2 = pfVar11[4];
      }
      fStack_90 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        fStack_90 = pfVar11[6];
      }
      if (fStack_90 < fVar2) {
        fStack_90 = fVar2;
      }
      fStack_84 = DAT_01b055e0;
      local_34 = fStack_8c;
    }
    else {
      (**(code **)(**(int **)(in_ECX + 4) + 4))((uint)fVar2 >> 1,&local_a0);
    }
    fVar2 = param_4[0x1b];
    if (fVar2 == 0.0) {
      local_60 = DAT_01b057d0;
      local_50 = -DAT_01b057d0;
      local_5c = DAT_01b057d4;
      local_4c = -DAT_01b057d4;
      local_58 = DAT_01b057d8;
      local_48 = -DAT_01b057d8;
    }
    else if (((uint)fVar2 & 1) == 0) {
      pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
      fVar2 = pfVar11[0x11];
      if (pfVar11[0x10] <= pfVar11[0x11]) {
        fVar2 = pfVar11[0x10];
      }
      local_58 = pfVar11[0x13];
      if (pfVar11[0x12] <= pfVar11[0x13]) {
        local_58 = pfVar11[0x12];
      }
      if (fVar2 <= local_58) {
        local_58 = fVar2;
      }
      fVar2 = pfVar11[9];
      if (pfVar11[8] <= pfVar11[9]) {
        fVar2 = pfVar11[8];
      }
      local_5c = pfVar11[0xb];
      if (pfVar11[10] <= pfVar11[0xb]) {
        local_5c = pfVar11[10];
      }
      if (fVar2 <= local_5c) {
        local_5c = fVar2;
      }
      fVar2 = pfVar11[1];
      if (*pfVar11 <= pfVar11[1]) {
        fVar2 = *pfVar11;
      }
      local_60 = pfVar11[3];
      if (pfVar11[2] <= pfVar11[3]) {
        local_60 = pfVar11[2];
      }
      if (fVar2 <= local_60) {
        local_60 = fVar2;
      }
      fVar2 = pfVar11[0x15];
      if (pfVar11[0x15] < pfVar11[0x14]) {
        fVar2 = pfVar11[0x14];
      }
      local_48 = pfVar11[0x17];
      if (pfVar11[0x17] < pfVar11[0x16]) {
        local_48 = pfVar11[0x16];
      }
      if (local_48 < fVar2) {
        local_48 = fVar2;
      }
      fVar2 = pfVar11[0xd];
      if (pfVar11[0xd] < pfVar11[0xc]) {
        fVar2 = pfVar11[0xc];
      }
      local_4c = pfVar11[0xf];
      if (pfVar11[0xf] < pfVar11[0xe]) {
        local_4c = pfVar11[0xe];
      }
      if (local_4c < fVar2) {
        local_4c = fVar2;
      }
      fVar2 = pfVar11[5];
      if (pfVar11[5] < pfVar11[4]) {
        fVar2 = pfVar11[4];
      }
      local_50 = pfVar11[7];
      if (pfVar11[7] < pfVar11[6]) {
        local_50 = pfVar11[6];
      }
      if (local_50 < fVar2) {
        local_50 = fVar2;
      }
    }
    else {
      (**(code **)(**(int **)(in_ECX + 4) + 4))((uint)fVar2 >> 1,&local_60);
    }
    *param_4 = local_80;
    param_4[1] = local_c0;
    param_4[4] = local_70;
    param_4[2] = local_a0;
    param_4[3] = local_60;
    param_4[5] = fStack_b0;
    param_4[8] = local_7c;
    param_4[6] = fStack_90;
    param_4[9] = fStack_bc;
    param_4[7] = local_50;
    param_4[10] = fStack_9c;
    param_4[0xc] = local_6c;
    param_4[0xb] = local_5c;
    param_4[0xd] = fStack_ac;
    param_4[0xe] = fStack_8c;
    param_4[0x10] = local_78;
    param_4[0xf] = local_4c;
    param_4[0x11] = fStack_b8;
    param_4[0x12] = fStack_98;
    param_4[0x14] = local_68;
    param_4[0x13] = local_58;
    param_4[0x15] = fStack_a8;
    param_4[0x16] = fStack_88;
    param_4[0x17] = local_48;
    return;
  }
  piVar1 = *(int **)(in_ECX + 4);
  fVar2 = param_4[0x18];
  bVar12 = (byte)param_2;
  local_f0 = (1 << (bVar12 & 0x1f)) - 1;
  if (fVar2 == 0.0) {
    local_60 = DAT_01b057d0;
    local_50 = -DAT_01b057d0;
    local_5c = DAT_01b057d4;
    local_58 = DAT_01b057d8;
    local_4c = -DAT_01b057d4;
    local_54 = DAT_01b057dc;
    local_48 = -DAT_01b057d8;
    local_44 = -DAT_01b057dc;
  }
  else if (((uint)fVar2 & 1) == 0) {
    pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
    fVar2 = pfVar11[0x11];
    if (pfVar11[0x10] <= pfVar11[0x11]) {
      fVar2 = pfVar11[0x10];
    }
    local_58 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_58 = pfVar11[0x12];
    }
    if (fVar2 <= local_58) {
      local_58 = fVar2;
    }
    fVar2 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar2 = pfVar11[8];
    }
    local_5c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_5c = pfVar11[10];
    }
    if (fVar2 <= local_5c) {
      local_5c = fVar2;
    }
    fVar2 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar2 = *pfVar11;
    }
    local_60 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_60 = pfVar11[2];
    }
    if (fVar2 <= local_60) {
      local_60 = fVar2;
    }
    local_54 = DAT_01b055e0;
    local_38 = DAT_01b055e0;
    fVar2 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar2 = pfVar11[0x14];
    }
    local_48 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      local_48 = pfVar11[0x16];
    }
    if (local_48 < fVar2) {
      local_48 = fVar2;
    }
    fVar2 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar2 = pfVar11[0xc];
    }
    local_4c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      local_4c = pfVar11[0xe];
    }
    if (local_4c < fVar2) {
      local_4c = fVar2;
    }
    fVar2 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar2 = pfVar11[4];
    }
    local_50 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      local_50 = pfVar11[6];
    }
    if (local_50 < fVar2) {
      local_50 = fVar2;
    }
    local_44 = DAT_01b055e0;
    local_34 = local_4c;
  }
  else {
    uVar14 = local_f0 & (uint)fVar2 >> 1;
    iVar10 = (((uint)fVar2 >> 1) >> (bVar12 & 0x1f)) * 0x10 + param_1;
    (**(code **)(*piVar1 + 4))(*(uint *)(iVar10 + 0xc) & 0xc0ffffff,&local_60);
    if (1 < (int)(uVar14 + 1)) {
      local_d0 = (uint *)(iVar10 + 0x1c);
      do {
        (**(code **)(*piVar1 + 4))(*local_d0 & 0xc0ffffff,&fStack_30);
        fVar2 = fStack_30;
        if (local_60 <= fStack_30) {
          fVar2 = local_60;
        }
        fVar3 = fStack_2c;
        if (local_5c <= fStack_2c) {
          fVar3 = local_5c;
        }
        fVar4 = fStack_28;
        if (local_58 <= fStack_28) {
          fVar4 = local_58;
        }
        fVar5 = fStack_24;
        if (local_54 <= fStack_24) {
          fVar5 = local_54;
        }
        fVar6 = fStack_20;
        if (fStack_20 < local_50) {
          fVar6 = local_50;
        }
        fVar7 = fStack_1c;
        if (fStack_1c < local_4c) {
          fVar7 = local_4c;
        }
        fVar8 = fStack_18;
        if (fStack_18 < local_48) {
          fVar8 = local_48;
        }
        local_38 = local_44;
        fVar9 = fStack_14;
        if (fStack_14 < local_44) {
          fVar9 = local_44;
        }
        local_d0 = local_d0 + 4;
        uVar14 = uVar14 - 1;
        local_60 = fVar2;
        local_5c = fVar3;
        local_58 = fVar4;
        local_54 = fVar5;
        local_50 = fVar6;
        local_4c = fVar7;
        local_48 = fVar8;
        local_44 = fVar9;
      } while (uVar14 != 0);
    }
  }
  fVar2 = param_4[0x19];
  if (fVar2 == 0.0) {
    local_a0 = DAT_01b057d0;
    fStack_90 = -DAT_01b057d0;
    fStack_9c = DAT_01b057d4;
    fStack_98 = DAT_01b057d8;
    fStack_8c = -DAT_01b057d4;
    fStack_94 = DAT_01b057dc;
    fStack_88 = -DAT_01b057d8;
    fStack_84 = -DAT_01b057dc;
  }
  else if (((uint)fVar2 & 1) == 0) {
    pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
    fVar2 = pfVar11[0x11];
    if (pfVar11[0x10] <= pfVar11[0x11]) {
      fVar2 = pfVar11[0x10];
    }
    fStack_98 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      fStack_98 = pfVar11[0x12];
    }
    if (fVar2 <= fStack_98) {
      fStack_98 = fVar2;
    }
    fVar2 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar2 = pfVar11[8];
    }
    fStack_9c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      fStack_9c = pfVar11[10];
    }
    if (fVar2 <= fStack_9c) {
      fStack_9c = fVar2;
    }
    fVar2 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar2 = *pfVar11;
    }
    local_a0 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_a0 = pfVar11[2];
    }
    if (fVar2 <= local_a0) {
      local_a0 = fVar2;
    }
    fStack_94 = DAT_01b055e0;
    local_38 = DAT_01b055e0;
    fVar2 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar2 = pfVar11[0x14];
    }
    fStack_88 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fStack_88 = pfVar11[0x16];
    }
    if (fStack_88 < fVar2) {
      fStack_88 = fVar2;
    }
    fVar2 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar2 = pfVar11[0xc];
    }
    fStack_8c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      fStack_8c = pfVar11[0xe];
    }
    if (fStack_8c < fVar2) {
      fStack_8c = fVar2;
    }
    fVar2 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar2 = pfVar11[4];
    }
    fStack_90 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      fStack_90 = pfVar11[6];
    }
    if (fStack_90 < fVar2) {
      fStack_90 = fVar2;
    }
    fStack_84 = DAT_01b055e0;
    local_34 = fStack_8c;
  }
  else {
    uVar14 = local_f0 & (uint)fVar2 >> 1;
    iVar10 = (((uint)fVar2 >> 1) >> (bVar12 & 0x1f)) * 0x10 + param_1;
    (**(code **)(*piVar1 + 4))(*(uint *)(iVar10 + 0xc) & 0xc0ffffff,&local_a0);
    if (1 < (int)(uVar14 + 1)) {
      local_d0 = (uint *)(iVar10 + 0x1c);
      do {
        (**(code **)(*piVar1 + 4))(*local_d0 & 0xc0ffffff,&fStack_30);
        fVar2 = fStack_30;
        if (local_a0 <= fStack_30) {
          fVar2 = local_a0;
        }
        fVar3 = fStack_2c;
        if (fStack_9c <= fStack_2c) {
          fVar3 = fStack_9c;
        }
        fVar4 = fStack_28;
        if (fStack_98 <= fStack_28) {
          fVar4 = fStack_98;
        }
        fVar5 = fStack_24;
        if (fStack_94 <= fStack_24) {
          fVar5 = fStack_94;
        }
        fVar6 = fStack_20;
        if (fStack_20 < fStack_90) {
          fVar6 = fStack_90;
        }
        fVar7 = fStack_1c;
        if (fStack_1c < fStack_8c) {
          fVar7 = fStack_8c;
        }
        fVar8 = fStack_18;
        if (fStack_18 < fStack_88) {
          fVar8 = fStack_88;
        }
        fVar9 = fStack_14;
        if (fStack_14 < fStack_84) {
          fVar9 = fStack_84;
        }
        local_d0 = local_d0 + 4;
        uVar14 = uVar14 - 1;
        local_a0 = fVar2;
        fStack_9c = fVar3;
        fStack_98 = fVar4;
        fStack_94 = fVar5;
        fStack_90 = fVar6;
        fStack_8c = fVar7;
        fStack_88 = fVar8;
        fStack_84 = fVar9;
      } while (uVar14 != 0);
    }
  }
  fVar2 = param_4[0x1a];
  if (fVar2 == 0.0) {
    local_c0 = DAT_01b057d0;
    fStack_b0 = -DAT_01b057d0;
    fStack_bc = DAT_01b057d4;
    fStack_b8 = DAT_01b057d8;
    fStack_ac = -DAT_01b057d4;
    fStack_b4 = DAT_01b057dc;
    fStack_a8 = -DAT_01b057d8;
    fStack_a4 = -DAT_01b057dc;
  }
  else if (((uint)fVar2 & 1) == 0) {
    pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
    fVar2 = pfVar11[0x11];
    if (pfVar11[0x10] <= pfVar11[0x11]) {
      fVar2 = pfVar11[0x10];
    }
    fStack_b8 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      fStack_b8 = pfVar11[0x12];
    }
    if (fVar2 <= fStack_b8) {
      fStack_b8 = fVar2;
    }
    fVar2 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar2 = pfVar11[8];
    }
    fStack_bc = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      fStack_bc = pfVar11[10];
    }
    if (fVar2 <= fStack_bc) {
      fStack_bc = fVar2;
    }
    fVar2 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar2 = *pfVar11;
    }
    local_c0 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_c0 = pfVar11[2];
    }
    if (fVar2 <= local_c0) {
      local_c0 = fVar2;
    }
    fStack_b4 = DAT_01b055e0;
    local_38 = DAT_01b055e0;
    fVar2 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar2 = pfVar11[0x14];
    }
    fStack_a8 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      fStack_a8 = pfVar11[0x16];
    }
    if (fStack_a8 < fVar2) {
      fStack_a8 = fVar2;
    }
    fVar2 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar2 = pfVar11[0xc];
    }
    fStack_ac = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      fStack_ac = pfVar11[0xe];
    }
    if (fStack_ac < fVar2) {
      fStack_ac = fVar2;
    }
    fVar2 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar2 = pfVar11[4];
    }
    fStack_b0 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      fStack_b0 = pfVar11[6];
    }
    if (fStack_b0 < fVar2) {
      fStack_b0 = fVar2;
    }
    fStack_a4 = DAT_01b055e0;
    local_34 = fStack_ac;
  }
  else {
    uVar14 = local_f0 & (uint)fVar2 >> 1;
    iVar10 = (((uint)fVar2 >> 1) >> (bVar12 & 0x1f)) * 0x10 + param_1;
    (**(code **)(*piVar1 + 4))(*(uint *)(iVar10 + 0xc) & 0xc0ffffff,&local_c0);
    if (1 < (int)(uVar14 + 1)) {
      local_d0 = (uint *)(iVar10 + 0x1c);
      do {
        (**(code **)(*piVar1 + 4))(*local_d0 & 0xc0ffffff,&fStack_30);
        fVar2 = fStack_30;
        if (local_c0 <= fStack_30) {
          fVar2 = local_c0;
        }
        fVar3 = fStack_2c;
        if (fStack_bc <= fStack_2c) {
          fVar3 = fStack_bc;
        }
        fVar4 = fStack_28;
        if (fStack_b8 <= fStack_28) {
          fVar4 = fStack_b8;
        }
        fVar5 = fStack_24;
        if (fStack_b4 <= fStack_24) {
          fVar5 = fStack_b4;
        }
        fVar6 = fStack_20;
        if (fStack_20 < fStack_b0) {
          fVar6 = fStack_b0;
        }
        fVar7 = fStack_1c;
        if (fStack_1c < fStack_ac) {
          fVar7 = fStack_ac;
        }
        fVar8 = fStack_18;
        if (fStack_18 < fStack_a8) {
          fVar8 = fStack_a8;
        }
        fVar9 = fStack_14;
        if (fStack_14 < fStack_a4) {
          fVar9 = fStack_a4;
        }
        local_d0 = local_d0 + 4;
        uVar14 = uVar14 - 1;
        local_c0 = fVar2;
        fStack_bc = fVar3;
        fStack_b8 = fVar4;
        fStack_b4 = fVar5;
        fStack_b0 = fVar6;
        fStack_ac = fVar7;
        fStack_a8 = fVar8;
        fStack_a4 = fVar9;
      } while (uVar14 != 0);
    }
  }
  fVar2 = param_4[0x1b];
  if (fVar2 == 0.0) {
    local_80 = DAT_01b057d0;
    local_70 = -DAT_01b057d0;
    local_7c = DAT_01b057d4;
    local_6c = -DAT_01b057d4;
    local_78 = DAT_01b057d8;
    local_68 = -DAT_01b057d8;
  }
  else if (((uint)fVar2 & 1) == 0) {
    pfVar11 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_3);
    fVar2 = pfVar11[0x11];
    if (pfVar11[0x10] <= pfVar11[0x11]) {
      fVar2 = pfVar11[0x10];
    }
    local_78 = pfVar11[0x13];
    if (pfVar11[0x12] <= pfVar11[0x13]) {
      local_78 = pfVar11[0x12];
    }
    if (fVar2 <= local_78) {
      local_78 = fVar2;
    }
    fVar2 = pfVar11[9];
    if (pfVar11[8] <= pfVar11[9]) {
      fVar2 = pfVar11[8];
    }
    local_7c = pfVar11[0xb];
    if (pfVar11[10] <= pfVar11[0xb]) {
      local_7c = pfVar11[10];
    }
    if (fVar2 <= local_7c) {
      local_7c = fVar2;
    }
    fVar2 = pfVar11[1];
    if (*pfVar11 <= pfVar11[1]) {
      fVar2 = *pfVar11;
    }
    local_80 = pfVar11[3];
    if (pfVar11[2] <= pfVar11[3]) {
      local_80 = pfVar11[2];
    }
    if (fVar2 <= local_80) {
      local_80 = fVar2;
    }
    fVar2 = pfVar11[0x15];
    if (pfVar11[0x15] < pfVar11[0x14]) {
      fVar2 = pfVar11[0x14];
    }
    local_68 = pfVar11[0x17];
    if (pfVar11[0x17] < pfVar11[0x16]) {
      local_68 = pfVar11[0x16];
    }
    if (local_68 < fVar2) {
      local_68 = fVar2;
    }
    fVar2 = pfVar11[0xd];
    if (pfVar11[0xd] < pfVar11[0xc]) {
      fVar2 = pfVar11[0xc];
    }
    local_6c = pfVar11[0xf];
    if (pfVar11[0xf] < pfVar11[0xe]) {
      local_6c = pfVar11[0xe];
    }
    if (local_6c < fVar2) {
      local_6c = fVar2;
    }
    fVar2 = pfVar11[5];
    if (pfVar11[5] < pfVar11[4]) {
      fVar2 = pfVar11[4];
    }
    local_70 = pfVar11[7];
    if (pfVar11[7] < pfVar11[6]) {
      local_70 = pfVar11[6];
    }
    if (local_70 < fVar2) {
      local_70 = fVar2;
    }
  }
  else {
    local_f0 = local_f0 & (uint)fVar2 >> 1;
    param_1 = param_1 + (((uint)fVar2 >> 1) >> (bVar12 & 0x1f)) * 0x10;
    (**(code **)(*piVar1 + 4))(*(uint *)(param_1 + 0xc) & 0xc0ffffff,&local_80);
    if (1 < (int)(local_f0 + 1)) {
      puVar13 = (uint *)(param_1 + 0x1c);
      do {
        (**(code **)(*piVar1 + 4))(*puVar13 & 0xc0ffffff,&fStack_30);
        fVar2 = fStack_30;
        if (local_80 <= fStack_30) {
          fVar2 = local_80;
        }
        fVar3 = fStack_2c;
        if (local_7c <= fStack_2c) {
          fVar3 = local_7c;
        }
        fVar4 = fStack_28;
        if (local_78 <= fStack_28) {
          fVar4 = local_78;
        }
        fVar5 = fStack_24;
        if (local_74 <= fStack_24) {
          fVar5 = local_74;
        }
        fVar6 = fStack_20;
        if (fStack_20 < local_70) {
          fVar6 = local_70;
        }
        fVar7 = fStack_1c;
        if (fStack_1c < local_6c) {
          fVar7 = local_6c;
        }
        fVar8 = fStack_18;
        if (fStack_18 < local_68) {
          fVar8 = local_68;
        }
        fVar9 = fStack_14;
        if (fStack_14 < local_64) {
          fVar9 = local_64;
        }
        puVar13 = puVar13 + 4;
        local_f0 = local_f0 - 1;
        local_80 = fVar2;
        local_7c = fVar3;
        local_78 = fVar4;
        local_74 = fVar5;
        local_70 = fVar6;
        local_6c = fVar7;
        local_68 = fVar8;
        local_64 = fVar9;
      } while (local_f0 != 0);
    }
  }
  *param_4 = local_60;
  param_4[1] = local_a0;
  param_4[4] = local_50;
  param_4[2] = local_c0;
  param_4[3] = local_80;
  param_4[5] = fStack_90;
  param_4[8] = local_5c;
  param_4[6] = fStack_b0;
  param_4[9] = fStack_9c;
  param_4[7] = local_70;
  param_4[10] = fStack_bc;
  param_4[0xc] = local_4c;
  param_4[0xb] = local_7c;
  param_4[0xd] = fStack_8c;
  param_4[0xe] = fStack_ac;
  param_4[0x10] = local_58;
  param_4[0xf] = local_6c;
  param_4[0x11] = fStack_98;
  param_4[0x12] = fStack_b8;
  param_4[0x14] = local_48;
  param_4[0x13] = local_78;
  param_4[0x15] = fStack_88;
  param_4[0x16] = fStack_a8;
  param_4[0x17] = local_68;
  return;
}

