// rea decompile_all
// name: FUN_00a620c0
// address: 0xa620c0
// body: available
// range: 0xa620c0-0xa646d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a620c0(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  byte bVar12;
  int in_ECX;
  uint *puVar13;
  uint uVar14;
  float fVar15;
  uint local_e4;
  uint local_bc;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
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
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  if (param_2 == 0) {
    fVar15 = param_4[0x18];
    if (fVar15 == 0.0) {
      local_b0 = DAT_01b057d0;
      local_a0 = -DAT_01b057d0;
      local_ac = DAT_01b057d4;
      local_9c = -DAT_01b057d4;
      local_a8 = DAT_01b057d8;
      local_98 = -DAT_01b057d8;
    }
    else if (((uint)fVar15 & 1) == 0) {
      iVar11 = ((uint)fVar15 >> 1) * 0x70;
      fVar15 = *(float *)(iVar11 + 0x40 + param_3);
      fVar1 = *(float *)(iVar11 + 0x44 + param_3);
      pfVar10 = (float *)(iVar11 + param_3);
      if (fVar15 <= fVar1) {
        fVar1 = fVar15;
      }
      local_a8 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        local_a8 = pfVar10[0x12];
      }
      if (fVar1 <= local_a8) {
        local_a8 = fVar1;
      }
      fVar15 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar15 = pfVar10[8];
      }
      local_ac = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_ac = pfVar10[10];
      }
      if (fVar15 <= local_ac) {
        local_ac = fVar15;
      }
      fVar15 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar15 = *pfVar10;
      }
      local_b0 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_b0 = pfVar10[2];
      }
      if (fVar15 <= local_b0) {
        local_b0 = fVar15;
      }
      fVar15 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar15 = pfVar10[0x14];
      }
      local_98 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        local_98 = pfVar10[0x16];
      }
      if (local_98 < fVar15) {
        local_98 = fVar15;
      }
      fVar15 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar15 = pfVar10[0xc];
      }
      local_9c = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        local_9c = pfVar10[0xe];
      }
      if (local_9c < fVar15) {
        local_9c = fVar15;
      }
      fVar15 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar15 = pfVar10[4];
      }
      local_a0 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        local_a0 = pfVar10[6];
      }
      if (local_a0 < fVar15) {
        local_a0 = fVar15;
      }
    }
    else {
      pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x20 + *(int *)(in_ECX + 4));
      local_b0 = *pfVar10;
      local_ac = pfVar10[1];
      local_a8 = pfVar10[2];
      local_a0 = pfVar10[4];
      local_9c = pfVar10[5];
      local_98 = pfVar10[6];
    }
    fVar15 = param_4[0x19];
    if (fVar15 == 0.0) {
      local_90 = DAT_01b057d0;
      local_80 = -DAT_01b057d0;
      local_8c = DAT_01b057d4;
      local_7c = -DAT_01b057d4;
      local_88 = DAT_01b057d8;
      local_78 = -DAT_01b057d8;
    }
    else if (((uint)fVar15 & 1) == 0) {
      iVar11 = ((uint)fVar15 >> 1) * 0x70;
      fVar15 = *(float *)(iVar11 + 0x40 + param_3);
      fVar1 = *(float *)(iVar11 + 0x44 + param_3);
      pfVar10 = (float *)(iVar11 + param_3);
      if (fVar15 <= fVar1) {
        fVar1 = fVar15;
      }
      local_88 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        local_88 = pfVar10[0x12];
      }
      if (fVar1 <= local_88) {
        local_88 = fVar1;
      }
      fVar15 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar15 = pfVar10[8];
      }
      local_8c = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_8c = pfVar10[10];
      }
      if (fVar15 <= local_8c) {
        local_8c = fVar15;
      }
      fVar15 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar15 = *pfVar10;
      }
      local_90 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_90 = pfVar10[2];
      }
      if (fVar15 <= local_90) {
        local_90 = fVar15;
      }
      fVar15 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar15 = pfVar10[0x14];
      }
      local_78 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        local_78 = pfVar10[0x16];
      }
      if (local_78 < fVar15) {
        local_78 = fVar15;
      }
      fVar15 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar15 = pfVar10[0xc];
      }
      local_7c = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        local_7c = pfVar10[0xe];
      }
      if (local_7c < fVar15) {
        local_7c = fVar15;
      }
      fVar15 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar15 = pfVar10[4];
      }
      local_80 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        local_80 = pfVar10[6];
      }
      if (local_80 < fVar15) {
        local_80 = fVar15;
      }
    }
    else {
      pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x20 + *(int *)(in_ECX + 4));
      local_90 = *pfVar10;
      local_8c = pfVar10[1];
      local_88 = pfVar10[2];
      local_80 = pfVar10[4];
      local_7c = pfVar10[5];
      local_78 = pfVar10[6];
    }
    fVar15 = param_4[0x1a];
    if (fVar15 == 0.0) {
      local_70 = DAT_01b057d0;
      local_60 = -DAT_01b057d0;
      local_6c = DAT_01b057d4;
      local_5c = -DAT_01b057d4;
      local_58 = -DAT_01b057d8;
      fVar15 = DAT_01b057d8;
    }
    else if (((uint)fVar15 & 1) == 0) {
      iVar11 = ((uint)fVar15 >> 1) * 0x70;
      fVar15 = *(float *)(iVar11 + 0x40 + param_3);
      fVar1 = *(float *)(iVar11 + 0x44 + param_3);
      pfVar10 = (float *)(iVar11 + param_3);
      if (fVar15 <= fVar1) {
        fVar1 = fVar15;
      }
      fVar15 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        fVar15 = pfVar10[0x12];
      }
      if (fVar1 <= fVar15) {
        fVar15 = fVar1;
      }
      fVar1 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar1 = pfVar10[8];
      }
      local_6c = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_6c = pfVar10[10];
      }
      if (fVar1 <= local_6c) {
        local_6c = fVar1;
      }
      fVar1 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar1 = *pfVar10;
      }
      local_70 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_70 = pfVar10[2];
      }
      if (fVar1 <= local_70) {
        local_70 = fVar1;
      }
      fVar1 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar1 = pfVar10[0x14];
      }
      local_58 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        local_58 = pfVar10[0x16];
      }
      if (local_58 < fVar1) {
        local_58 = fVar1;
      }
      fVar1 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar1 = pfVar10[0xc];
      }
      local_5c = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        local_5c = pfVar10[0xe];
      }
      if (local_5c < fVar1) {
        local_5c = fVar1;
      }
      fVar1 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar1 = pfVar10[4];
      }
      local_60 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        local_60 = pfVar10[6];
      }
      if (local_60 < fVar1) {
        local_60 = fVar1;
      }
    }
    else {
      pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x20 + *(int *)(in_ECX + 4));
      local_70 = *pfVar10;
      local_60 = pfVar10[4];
      local_6c = pfVar10[1];
      local_5c = pfVar10[5];
      fVar15 = pfVar10[2];
      local_58 = pfVar10[6];
    }
    fVar1 = param_4[0x1b];
    if (fVar1 == 0.0) {
      local_50 = DAT_01b057d0;
      fVar1 = -DAT_01b057d0;
      local_4c = DAT_01b057d4;
      fVar2 = -DAT_01b057d4;
      local_48 = DAT_01b057d8;
      fVar3 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      iVar11 = ((uint)fVar1 >> 1) * 0x70;
      fVar1 = *(float *)(iVar11 + 0x40 + param_3);
      fVar2 = *(float *)(iVar11 + 0x44 + param_3);
      pfVar10 = (float *)(iVar11 + param_3);
      if (fVar1 <= fVar2) {
        fVar2 = fVar1;
      }
      local_48 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        local_48 = pfVar10[0x12];
      }
      if (fVar2 <= local_48) {
        local_48 = fVar2;
      }
      fVar1 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar1 = pfVar10[8];
      }
      local_4c = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_4c = pfVar10[10];
      }
      if (fVar1 <= local_4c) {
        local_4c = fVar1;
      }
      fVar1 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar1 = *pfVar10;
      }
      local_50 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_50 = pfVar10[2];
      }
      if (fVar1 <= local_50) {
        local_50 = fVar1;
      }
      fVar1 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar1 = pfVar10[0x14];
      }
      fVar3 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        fVar3 = pfVar10[0x16];
      }
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
      }
      fVar1 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar1 = pfVar10[0xc];
      }
      fVar2 = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        fVar2 = pfVar10[0xe];
      }
      if (fVar2 < fVar1) {
        fVar2 = fVar1;
      }
      fVar4 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar4 = pfVar10[4];
      }
      fVar1 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        fVar1 = pfVar10[6];
      }
      if (fVar1 < fVar4) {
        fVar1 = fVar4;
      }
    }
    else {
      pfVar10 = (float *)(((uint)fVar1 >> 1) * 0x20 + *(int *)(in_ECX + 4));
      local_50 = *pfVar10;
      local_4c = pfVar10[1];
      local_48 = pfVar10[2];
      fVar1 = pfVar10[4];
      fVar2 = pfVar10[5];
      fVar3 = pfVar10[6];
    }
    *param_4 = local_b0;
    param_4[1] = local_90;
    param_4[2] = local_70;
    param_4[4] = local_a0;
    param_4[3] = local_50;
    param_4[5] = local_80;
    param_4[6] = local_60;
    param_4[8] = local_ac;
    param_4[7] = fVar1;
    param_4[9] = local_8c;
    param_4[10] = local_6c;
    param_4[0xc] = local_9c;
    param_4[0xb] = local_4c;
    param_4[0xd] = local_7c;
    param_4[0xe] = local_5c;
    param_4[0x10] = local_a8;
    param_4[0xf] = fVar2;
    param_4[0x11] = local_88;
    param_4[0x12] = fVar15;
    param_4[0x13] = local_48;
    param_4[0x14] = local_98;
    param_4[0x15] = local_78;
    param_4[0x16] = local_58;
    param_4[0x17] = fVar3;
    return;
  }
  iVar11 = *(int *)(in_ECX + 4);
  fVar15 = param_4[0x18];
  bVar12 = (byte)param_2;
  uVar14 = (1 << (bVar12 & 0x1f)) - 1;
  if (fVar15 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_3c = -DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_38 = -DAT_01b057d8;
LAB_00a62653:
  }
  else {
    if (((uint)fVar15 & 1) == 0) {
      pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x70 + param_3);
      fVar15 = pfVar10[0x11];
      if (pfVar10[0x10] <= pfVar10[0x11]) {
        fVar15 = pfVar10[0x10];
      }
      local_48 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        local_48 = pfVar10[0x12];
      }
      if (fVar15 <= local_48) {
        local_48 = fVar15;
      }
      fVar15 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar15 = pfVar10[8];
      }
      local_4c = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_4c = pfVar10[10];
      }
      if (fVar15 <= local_4c) {
        local_4c = fVar15;
      }
      fVar15 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar15 = *pfVar10;
      }
      local_50 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_50 = pfVar10[2];
      }
      if (fVar15 <= local_50) {
        local_50 = fVar15;
      }
      fVar15 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar15 = pfVar10[0x14];
      }
      local_38 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        local_38 = pfVar10[0x16];
      }
      if (local_38 < fVar15) {
        local_38 = fVar15;
      }
      fVar15 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar15 = pfVar10[0xc];
      }
      local_3c = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        local_3c = pfVar10[0xe];
      }
      if (local_3c < fVar15) {
        local_3c = fVar15;
      }
      fVar15 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar15 = pfVar10[4];
      }
      local_40 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        local_40 = pfVar10[6];
      }
      if (local_40 < fVar15) {
        local_40 = fVar15;
      }
      goto LAB_00a62653;
    }
    local_bc = uVar14 & (uint)fVar15 >> 1;
    iVar8 = (((uint)fVar15 >> 1) >> (bVar12 & 0x1f)) * 0x10 + param_1;
    iVar9 = (*(uint *)(iVar8 + 0xc) & 0xc0ffffff) * 0x20;
    local_50 = *(float *)(iVar9 + iVar11);
    iVar9 = iVar9 + iVar11;
    local_4c = *(float *)(iVar9 + 4);
    local_48 = *(float *)(iVar9 + 8);
    local_40 = *(float *)(iVar9 + 0x10);
    local_3c = *(float *)(iVar9 + 0x14);
    local_38 = *(float *)(iVar9 + 0x18);
    if (1 < (int)(local_bc + 1)) {
      puVar13 = (uint *)(iVar8 + 0x1c);
      local_44 = *(float *)(iVar9 + 0xc);
      local_34 = *(float *)(iVar9 + 0x1c);
      do {
        iVar8 = (*puVar13 & 0xc0ffffff) * 0x20;
        fVar15 = *(float *)(iVar8 + iVar11);
        iVar8 = iVar8 + iVar11;
        if (local_50 <= fVar15) {
          fVar15 = local_50;
        }
        fVar1 = *(float *)(iVar8 + 4);
        if (local_4c <= *(float *)(iVar8 + 4)) {
          fVar1 = local_4c;
        }
        fVar2 = *(float *)(iVar8 + 8);
        if (local_48 <= *(float *)(iVar8 + 8)) {
          fVar2 = local_48;
        }
        fVar3 = *(float *)(iVar8 + 0xc);
        if (local_44 <= *(float *)(iVar8 + 0xc)) {
          fVar3 = local_44;
        }
        fVar4 = *(float *)(iVar8 + 0x10);
        if (*(float *)(iVar8 + 0x10) < local_40) {
          fVar4 = local_40;
        }
        fVar5 = *(float *)(iVar8 + 0x14);
        if (*(float *)(iVar8 + 0x14) < local_3c) {
          fVar5 = local_3c;
        }
        fVar6 = *(float *)(iVar8 + 0x18);
        if (*(float *)(iVar8 + 0x18) < local_38) {
          fVar6 = local_38;
        }
        fVar7 = *(float *)(iVar8 + 0x1c);
        if (*(float *)(iVar8 + 0x1c) < local_34) {
          fVar7 = local_34;
        }
        puVar13 = puVar13 + 4;
        local_bc = local_bc - 1;
        local_50 = fVar15;
        local_4c = fVar1;
        local_48 = fVar2;
        local_44 = fVar3;
        local_40 = fVar4;
        local_3c = fVar5;
        local_38 = fVar6;
        local_34 = fVar7;
      } while (local_bc != 0);
    }
  }
  fVar15 = param_4[0x19];
  if (fVar15 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_5c = -DAT_01b057d4;
    local_68 = DAT_01b057d8;
    local_58 = -DAT_01b057d8;
LAB_00a62bc6:
  }
  else {
    if (((uint)fVar15 & 1) == 0) {
      pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x70 + param_3);
      fVar15 = pfVar10[0x11];
      if (pfVar10[0x10] <= pfVar10[0x11]) {
        fVar15 = pfVar10[0x10];
      }
      local_68 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        local_68 = pfVar10[0x12];
      }
      if (fVar15 <= local_68) {
        local_68 = fVar15;
      }
      fVar15 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar15 = pfVar10[8];
      }
      local_6c = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_6c = pfVar10[10];
      }
      if (fVar15 <= local_6c) {
        local_6c = fVar15;
      }
      fVar15 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar15 = *pfVar10;
      }
      local_70 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_70 = pfVar10[2];
      }
      if (fVar15 <= local_70) {
        local_70 = fVar15;
      }
      fVar15 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar15 = pfVar10[0x14];
      }
      local_58 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        local_58 = pfVar10[0x16];
      }
      if (local_58 < fVar15) {
        local_58 = fVar15;
      }
      fVar15 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar15 = pfVar10[0xc];
      }
      local_5c = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        local_5c = pfVar10[0xe];
      }
      if (local_5c < fVar15) {
        local_5c = fVar15;
      }
      fVar15 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar15 = pfVar10[4];
      }
      local_60 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        local_60 = pfVar10[6];
      }
      if (local_60 < fVar15) {
        local_60 = fVar15;
      }
      goto LAB_00a62bc6;
    }
    local_e4 = uVar14 & (uint)fVar15 >> 1;
    iVar8 = (((uint)fVar15 >> 1) >> (bVar12 & 0x1f)) * 0x10 + param_1;
    iVar9 = (*(uint *)(iVar8 + 0xc) & 0xc0ffffff) * 0x20;
    local_70 = *(float *)(iVar9 + iVar11);
    iVar9 = iVar9 + iVar11;
    local_6c = *(float *)(iVar9 + 4);
    local_68 = *(float *)(iVar9 + 8);
    local_60 = *(float *)(iVar9 + 0x10);
    local_5c = *(float *)(iVar9 + 0x14);
    local_58 = *(float *)(iVar9 + 0x18);
    if (1 < (int)(local_e4 + 1)) {
      puVar13 = (uint *)(iVar8 + 0x1c);
      local_64 = *(float *)(iVar9 + 0xc);
      local_54 = *(float *)(iVar9 + 0x1c);
      do {
        iVar8 = (*puVar13 & 0xc0ffffff) * 0x20;
        fVar15 = *(float *)(iVar8 + iVar11);
        iVar8 = iVar8 + iVar11;
        if (local_70 <= fVar15) {
          fVar15 = local_70;
        }
        fVar1 = *(float *)(iVar8 + 4);
        if (local_6c <= *(float *)(iVar8 + 4)) {
          fVar1 = local_6c;
        }
        fVar2 = *(float *)(iVar8 + 8);
        if (local_68 <= *(float *)(iVar8 + 8)) {
          fVar2 = local_68;
        }
        fVar3 = *(float *)(iVar8 + 0xc);
        if (local_64 <= *(float *)(iVar8 + 0xc)) {
          fVar3 = local_64;
        }
        fVar4 = *(float *)(iVar8 + 0x10);
        if (*(float *)(iVar8 + 0x10) < local_60) {
          fVar4 = local_60;
        }
        fVar5 = *(float *)(iVar8 + 0x14);
        if (*(float *)(iVar8 + 0x14) < local_5c) {
          fVar5 = local_5c;
        }
        fVar6 = *(float *)(iVar8 + 0x18);
        if (*(float *)(iVar8 + 0x18) < local_58) {
          fVar6 = local_58;
        }
        fVar7 = *(float *)(iVar8 + 0x1c);
        if (*(float *)(iVar8 + 0x1c) < local_54) {
          fVar7 = local_54;
        }
        puVar13 = puVar13 + 4;
        local_e4 = local_e4 - 1;
        local_70 = fVar15;
        local_6c = fVar1;
        local_68 = fVar2;
        local_64 = fVar3;
        local_60 = fVar4;
        local_5c = fVar5;
        local_58 = fVar6;
        local_54 = fVar7;
      } while (local_e4 != 0);
    }
  }
  fVar15 = param_4[0x1a];
  if (fVar15 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_7c = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_78 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar15 & 1) != 0) {
      local_e4 = uVar14 & (uint)fVar15 >> 1;
      iVar8 = (((uint)fVar15 >> 1) >> (bVar12 & 0x1f)) * 0x10 + param_1;
      iVar9 = (*(uint *)(iVar8 + 0xc) & 0xc0ffffff) * 0x20;
      local_90 = *(float *)(iVar9 + iVar11);
      iVar9 = iVar9 + iVar11;
      local_8c = *(float *)(iVar9 + 4);
      local_88 = *(float *)(iVar9 + 8);
      local_80 = *(float *)(iVar9 + 0x10);
      local_7c = *(float *)(iVar9 + 0x14);
      local_78 = *(float *)(iVar9 + 0x18);
      if (1 < (int)(local_e4 + 1)) {
        puVar13 = (uint *)(iVar8 + 0x1c);
        local_84 = *(float *)(iVar9 + 0xc);
        local_74 = *(float *)(iVar9 + 0x1c);
        do {
          iVar8 = (*puVar13 & 0xc0ffffff) * 0x20;
          fVar15 = *(float *)(iVar8 + iVar11);
          iVar8 = iVar8 + iVar11;
          if (local_90 <= fVar15) {
            fVar15 = local_90;
          }
          fVar1 = *(float *)(iVar8 + 4);
          if (local_8c <= *(float *)(iVar8 + 4)) {
            fVar1 = local_8c;
          }
          fVar2 = *(float *)(iVar8 + 8);
          if (local_88 <= *(float *)(iVar8 + 8)) {
            fVar2 = local_88;
          }
          fVar3 = *(float *)(iVar8 + 0xc);
          if (local_84 <= *(float *)(iVar8 + 0xc)) {
            fVar3 = local_84;
          }
          fVar4 = *(float *)(iVar8 + 0x10);
          if (*(float *)(iVar8 + 0x10) < local_80) {
            fVar4 = local_80;
          }
          fVar5 = *(float *)(iVar8 + 0x14);
          if (*(float *)(iVar8 + 0x14) < local_7c) {
            fVar5 = local_7c;
          }
          fVar6 = *(float *)(iVar8 + 0x18);
          if (*(float *)(iVar8 + 0x18) < local_78) {
            fVar6 = local_78;
          }
          fVar7 = *(float *)(iVar8 + 0x1c);
          if (*(float *)(iVar8 + 0x1c) < local_74) {
            fVar7 = local_74;
          }
          puVar13 = puVar13 + 4;
          local_e4 = local_e4 - 1;
          local_90 = fVar15;
          local_8c = fVar1;
          local_88 = fVar2;
          local_84 = fVar3;
          local_80 = fVar4;
          local_7c = fVar5;
          local_78 = fVar6;
          local_74 = fVar7;
        } while (local_e4 != 0);
      }
      goto LAB_00a63102;
    }
    pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x70 + param_3);
    fVar15 = pfVar10[0x11];
    if (pfVar10[0x10] <= pfVar10[0x11]) {
      fVar15 = pfVar10[0x10];
    }
    local_88 = pfVar10[0x13];
    if (pfVar10[0x12] <= pfVar10[0x13]) {
      local_88 = pfVar10[0x12];
    }
    if (fVar15 <= local_88) {
      local_88 = fVar15;
    }
    fVar15 = pfVar10[9];
    if (pfVar10[8] <= pfVar10[9]) {
      fVar15 = pfVar10[8];
    }
    local_8c = pfVar10[0xb];
    if (pfVar10[10] <= pfVar10[0xb]) {
      local_8c = pfVar10[10];
    }
    if (fVar15 <= local_8c) {
      local_8c = fVar15;
    }
    fVar15 = pfVar10[1];
    if (*pfVar10 <= pfVar10[1]) {
      fVar15 = *pfVar10;
    }
    local_90 = pfVar10[3];
    if (pfVar10[2] <= pfVar10[3]) {
      local_90 = pfVar10[2];
    }
    if (fVar15 <= local_90) {
      local_90 = fVar15;
    }
    fVar15 = pfVar10[0x15];
    if (pfVar10[0x15] < pfVar10[0x14]) {
      fVar15 = pfVar10[0x14];
    }
    local_78 = pfVar10[0x17];
    if (pfVar10[0x17] < pfVar10[0x16]) {
      local_78 = pfVar10[0x16];
    }
    if (local_78 < fVar15) {
      local_78 = fVar15;
    }
    fVar15 = pfVar10[0xd];
    if (pfVar10[0xd] < pfVar10[0xc]) {
      fVar15 = pfVar10[0xc];
    }
    local_7c = pfVar10[0xf];
    if (pfVar10[0xf] < pfVar10[0xe]) {
      local_7c = pfVar10[0xe];
    }
    if (local_7c < fVar15) {
      local_7c = fVar15;
    }
    fVar15 = pfVar10[5];
    if (pfVar10[5] < pfVar10[4]) {
      fVar15 = pfVar10[4];
    }
    local_80 = pfVar10[7];
    if (pfVar10[7] < pfVar10[6]) {
      local_80 = pfVar10[6];
    }
    if (local_80 < fVar15) {
      local_80 = fVar15;
    }
  }
LAB_00a63102:
  fVar15 = param_4[0x1b];
  if (fVar15 == 0.0) {
    local_b0 = DAT_01b057d0;
    local_a0 = -DAT_01b057d0;
    local_ac = DAT_01b057d4;
    local_9c = -DAT_01b057d4;
    local_a8 = DAT_01b057d8;
    local_98 = -DAT_01b057d8;
  }
  else if (((uint)fVar15 & 1) == 0) {
    pfVar10 = (float *)(((uint)fVar15 >> 1) * 0x70 + param_3);
    fVar15 = pfVar10[0x11];
    if (pfVar10[0x10] <= pfVar10[0x11]) {
      fVar15 = pfVar10[0x10];
    }
    local_a8 = pfVar10[0x13];
    if (pfVar10[0x12] <= pfVar10[0x13]) {
      local_a8 = pfVar10[0x12];
    }
    if (fVar15 <= local_a8) {
      local_a8 = fVar15;
    }
    fVar15 = pfVar10[9];
    if (pfVar10[8] <= pfVar10[9]) {
      fVar15 = pfVar10[8];
    }
    local_ac = pfVar10[0xb];
    if (pfVar10[10] <= pfVar10[0xb]) {
      local_ac = pfVar10[10];
    }
    if (fVar15 <= local_ac) {
      local_ac = fVar15;
    }
    fVar15 = pfVar10[1];
    if (*pfVar10 <= pfVar10[1]) {
      fVar15 = *pfVar10;
    }
    local_b0 = pfVar10[3];
    if (pfVar10[2] <= pfVar10[3]) {
      local_b0 = pfVar10[2];
    }
    if (fVar15 <= local_b0) {
      local_b0 = fVar15;
    }
    fVar15 = pfVar10[0x15];
    if (pfVar10[0x15] < pfVar10[0x14]) {
      fVar15 = pfVar10[0x14];
    }
    local_98 = pfVar10[0x17];
    if (pfVar10[0x17] < pfVar10[0x16]) {
      local_98 = pfVar10[0x16];
    }
    if (local_98 < fVar15) {
      local_98 = fVar15;
    }
    fVar15 = pfVar10[0xd];
    if (pfVar10[0xd] < pfVar10[0xc]) {
      fVar15 = pfVar10[0xc];
    }
    local_9c = pfVar10[0xf];
    if (pfVar10[0xf] < pfVar10[0xe]) {
      local_9c = pfVar10[0xe];
    }
    if (local_9c < fVar15) {
      local_9c = fVar15;
    }
    fVar15 = pfVar10[5];
    if (pfVar10[5] < pfVar10[4]) {
      fVar15 = pfVar10[4];
    }
    local_a0 = pfVar10[7];
    if (pfVar10[7] < pfVar10[6]) {
      local_a0 = pfVar10[6];
    }
    if (local_a0 < fVar15) {
      local_a0 = fVar15;
    }
  }
  else {
    uVar14 = uVar14 & (uint)fVar15 >> 1;
    param_1 = param_1 + (((uint)fVar15 >> 1) >> (bVar12 & 0x1f)) * 0x10;
    iVar8 = (*(uint *)(param_1 + 0xc) & 0xc0ffffff) * 0x20;
    local_b0 = *(float *)(iVar8 + iVar11);
    iVar8 = iVar8 + iVar11;
    local_ac = *(float *)(iVar8 + 4);
    local_a8 = *(float *)(iVar8 + 8);
    local_a0 = *(float *)(iVar8 + 0x10);
    local_9c = *(float *)(iVar8 + 0x14);
    local_98 = *(float *)(iVar8 + 0x18);
    if (1 < (int)(uVar14 + 1)) {
      puVar13 = (uint *)(param_1 + 0x1c);
      local_a4 = *(float *)(iVar8 + 0xc);
      local_94 = *(float *)(iVar8 + 0x1c);
      do {
        iVar8 = (*puVar13 & 0xc0ffffff) * 0x20;
        fVar15 = *(float *)(iVar8 + iVar11);
        iVar8 = iVar8 + iVar11;
        if (local_b0 <= fVar15) {
          fVar15 = local_b0;
        }
        fVar1 = *(float *)(iVar8 + 4);
        if (local_ac <= *(float *)(iVar8 + 4)) {
          fVar1 = local_ac;
        }
        fVar2 = *(float *)(iVar8 + 8);
        if (local_a8 <= *(float *)(iVar8 + 8)) {
          fVar2 = local_a8;
        }
        fVar3 = *(float *)(iVar8 + 0xc);
        if (local_a4 <= *(float *)(iVar8 + 0xc)) {
          fVar3 = local_a4;
        }
        fVar4 = *(float *)(iVar8 + 0x10);
        if (*(float *)(iVar8 + 0x10) < local_a0) {
          fVar4 = local_a0;
        }
        fVar5 = *(float *)(iVar8 + 0x14);
        if (*(float *)(iVar8 + 0x14) < local_9c) {
          fVar5 = local_9c;
        }
        fVar6 = *(float *)(iVar8 + 0x18);
        if (*(float *)(iVar8 + 0x18) < local_98) {
          fVar6 = local_98;
        }
        fVar7 = *(float *)(iVar8 + 0x1c);
        if (*(float *)(iVar8 + 0x1c) < local_94) {
          fVar7 = local_94;
        }
        puVar13 = puVar13 + 4;
        uVar14 = uVar14 - 1;
        local_b0 = fVar15;
        local_ac = fVar1;
        local_a8 = fVar2;
        local_a4 = fVar3;
        local_a0 = fVar4;
        local_9c = fVar5;
        local_98 = fVar6;
        local_94 = fVar7;
      } while (uVar14 != 0);
    }
  }
  *param_4 = local_50;
  param_4[1] = local_70;
  param_4[2] = local_90;
  param_4[4] = local_40;
  param_4[3] = local_b0;
  param_4[5] = local_60;
  param_4[6] = local_80;
  param_4[8] = local_4c;
  param_4[7] = local_a0;
  param_4[9] = local_6c;
  param_4[10] = local_8c;
  param_4[0xb] = local_ac;
  param_4[0xc] = local_3c;
  param_4[0xd] = local_5c;
  param_4[0xe] = local_7c;
  param_4[0xf] = local_9c;
  param_4[0x10] = local_48;
  param_4[0x11] = local_68;
  param_4[0x12] = local_88;
  param_4[0x13] = local_a8;
  param_4[0x14] = local_38;
  param_4[0x15] = local_58;
  param_4[0x16] = local_78;
  param_4[0x17] = local_98;
  return;
}

