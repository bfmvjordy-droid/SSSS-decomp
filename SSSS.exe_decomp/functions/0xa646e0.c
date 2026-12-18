// rea decompile_all
// name: FUN_00a646e0
// address: 0xa646e0
// body: available
// range: 0xa646e0-0xa657f9 inclusive
// range: 0xa65800-0xa66d41 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a646e0(int param_1,int param_2,int param_3,float *param_4)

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
  int iVar11;
  float *pfVar12;
  int iVar13;
  byte bVar14;
  int in_ECX;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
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
    fVar4 = param_4[0x18];
    if (fVar4 == 0.0) {
      local_b0 = DAT_01b057d0;
      local_a0 = -DAT_01b057d0;
      local_ac = DAT_01b057d4;
      local_9c = -DAT_01b057d4;
      local_a8 = DAT_01b057d8;
      fVar4 = -DAT_01b057d8;
    }
    else if (((uint)fVar4 & 1) == 0) {
      iVar13 = ((uint)fVar4 >> 1) * 0x70;
      fVar4 = *(float *)(iVar13 + 0x40 + param_3);
      fVar1 = *(float *)(iVar13 + 0x44 + param_3);
      pfVar12 = (float *)(iVar13 + param_3);
      if (fVar4 <= fVar1) {
        fVar1 = fVar4;
      }
      local_a8 = pfVar12[0x13];
      if (pfVar12[0x12] <= pfVar12[0x13]) {
        local_a8 = pfVar12[0x12];
      }
      if (fVar1 <= local_a8) {
        local_a8 = fVar1;
      }
      fVar4 = pfVar12[9];
      if (pfVar12[8] <= pfVar12[9]) {
        fVar4 = pfVar12[8];
      }
      local_ac = pfVar12[0xb];
      if (pfVar12[10] <= pfVar12[0xb]) {
        local_ac = pfVar12[10];
      }
      if (fVar4 <= local_ac) {
        local_ac = fVar4;
      }
      fVar4 = pfVar12[1];
      if (*pfVar12 <= pfVar12[1]) {
        fVar4 = *pfVar12;
      }
      local_b0 = pfVar12[3];
      if (pfVar12[2] <= pfVar12[3]) {
        local_b0 = pfVar12[2];
      }
      if (fVar4 <= local_b0) {
        local_b0 = fVar4;
      }
      fVar1 = pfVar12[0x15];
      if (pfVar12[0x15] < pfVar12[0x14]) {
        fVar1 = pfVar12[0x14];
      }
      fVar4 = pfVar12[0x17];
      if (pfVar12[0x17] < pfVar12[0x16]) {
        fVar4 = pfVar12[0x16];
      }
      if (fVar4 < fVar1) {
        fVar4 = fVar1;
      }
      fVar1 = pfVar12[0xd];
      if (pfVar12[0xd] < pfVar12[0xc]) {
        fVar1 = pfVar12[0xc];
      }
      local_9c = pfVar12[0xf];
      if (pfVar12[0xf] < pfVar12[0xe]) {
        local_9c = pfVar12[0xe];
      }
      if (local_9c < fVar1) {
        local_9c = fVar1;
      }
      fVar1 = pfVar12[5];
      if (pfVar12[5] < pfVar12[4]) {
        fVar1 = pfVar12[4];
      }
      local_a0 = pfVar12[7];
      if (pfVar12[7] < pfVar12[6]) {
        local_a0 = pfVar12[6];
      }
      if (local_a0 < fVar1) {
        local_a0 = fVar1;
      }
    }
    else {
      pfVar12 = (float *)(((uint)fVar4 >> 1) * 0x10 + *(int *)(in_ECX + 4));
      local_a8 = pfVar12[3];
      local_b0 = *pfVar12 - local_a8;
      local_ac = pfVar12[1] - local_a8;
      local_a8 = pfVar12[2] - local_a8;
      fVar4 = pfVar12[3];
      local_a0 = fVar4 + *pfVar12;
      local_9c = fVar4 + pfVar12[1];
      fVar4 = fVar4 + pfVar12[2];
    }
    fVar1 = param_4[0x19];
    if (fVar1 == 0.0) {
      local_70 = DAT_01b057d0;
      local_60 = -DAT_01b057d0;
      local_6c = DAT_01b057d4;
      local_5c = -DAT_01b057d4;
      local_68 = DAT_01b057d8;
      fVar1 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      iVar13 = ((uint)fVar1 >> 1) * 0x70;
      fVar1 = *(float *)(iVar13 + 0x40 + param_3);
      fVar5 = *(float *)(iVar13 + 0x44 + param_3);
      pfVar12 = (float *)(iVar13 + param_3);
      if (fVar1 <= fVar5) {
        fVar5 = fVar1;
      }
      local_68 = pfVar12[0x13];
      if (pfVar12[0x12] <= pfVar12[0x13]) {
        local_68 = pfVar12[0x12];
      }
      if (fVar5 <= local_68) {
        local_68 = fVar5;
      }
      fVar1 = pfVar12[9];
      if (pfVar12[8] <= pfVar12[9]) {
        fVar1 = pfVar12[8];
      }
      local_6c = pfVar12[0xb];
      if (pfVar12[10] <= pfVar12[0xb]) {
        local_6c = pfVar12[10];
      }
      if (fVar1 <= local_6c) {
        local_6c = fVar1;
      }
      fVar1 = pfVar12[1];
      if (*pfVar12 <= pfVar12[1]) {
        fVar1 = *pfVar12;
      }
      local_70 = pfVar12[3];
      if (pfVar12[2] <= pfVar12[3]) {
        local_70 = pfVar12[2];
      }
      if (fVar1 <= local_70) {
        local_70 = fVar1;
      }
      fVar5 = pfVar12[0x15];
      if (pfVar12[0x15] < pfVar12[0x14]) {
        fVar5 = pfVar12[0x14];
      }
      fVar1 = pfVar12[0x17];
      if (pfVar12[0x17] < pfVar12[0x16]) {
        fVar1 = pfVar12[0x16];
      }
      if (fVar1 < fVar5) {
        fVar1 = fVar5;
      }
      fVar5 = pfVar12[0xd];
      if (pfVar12[0xd] < pfVar12[0xc]) {
        fVar5 = pfVar12[0xc];
      }
      local_5c = pfVar12[0xf];
      if (pfVar12[0xf] < pfVar12[0xe]) {
        local_5c = pfVar12[0xe];
      }
      if (local_5c < fVar5) {
        local_5c = fVar5;
      }
      fVar5 = pfVar12[5];
      if (pfVar12[5] < pfVar12[4]) {
        fVar5 = pfVar12[4];
      }
      local_60 = pfVar12[7];
      if (pfVar12[7] < pfVar12[6]) {
        local_60 = pfVar12[6];
      }
      if (local_60 < fVar5) {
        local_60 = fVar5;
      }
    }
    else {
      pfVar12 = (float *)(((uint)fVar1 >> 1) * 0x10 + *(int *)(in_ECX + 4));
      local_68 = pfVar12[3];
      local_70 = *pfVar12 - local_68;
      local_6c = pfVar12[1] - local_68;
      local_68 = pfVar12[2] - local_68;
      fVar1 = pfVar12[3];
      local_60 = fVar1 + *pfVar12;
      local_5c = fVar1 + pfVar12[1];
      fVar1 = fVar1 + pfVar12[2];
    }
    fVar5 = param_4[0x1a];
    if (fVar5 == 0.0) {
      local_90 = DAT_01b057d0;
      local_80 = -DAT_01b057d0;
      local_8c = DAT_01b057d4;
      local_7c = -DAT_01b057d4;
      local_88 = DAT_01b057d8;
      fVar5 = -DAT_01b057d8;
    }
    else if (((uint)fVar5 & 1) == 0) {
      iVar13 = ((uint)fVar5 >> 1) * 0x70;
      fVar5 = *(float *)(iVar13 + 0x40 + param_3);
      fVar2 = *(float *)(iVar13 + 0x44 + param_3);
      pfVar12 = (float *)(iVar13 + param_3);
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      local_88 = pfVar12[0x13];
      if (pfVar12[0x12] <= pfVar12[0x13]) {
        local_88 = pfVar12[0x12];
      }
      if (fVar2 <= local_88) {
        local_88 = fVar2;
      }
      fVar5 = pfVar12[9];
      if (pfVar12[8] <= pfVar12[9]) {
        fVar5 = pfVar12[8];
      }
      local_8c = pfVar12[0xb];
      if (pfVar12[10] <= pfVar12[0xb]) {
        local_8c = pfVar12[10];
      }
      if (fVar5 <= local_8c) {
        local_8c = fVar5;
      }
      fVar5 = pfVar12[1];
      if (*pfVar12 <= pfVar12[1]) {
        fVar5 = *pfVar12;
      }
      local_90 = pfVar12[3];
      if (pfVar12[2] <= pfVar12[3]) {
        local_90 = pfVar12[2];
      }
      if (fVar5 <= local_90) {
        local_90 = fVar5;
      }
      fVar2 = pfVar12[0x15];
      if (pfVar12[0x15] < pfVar12[0x14]) {
        fVar2 = pfVar12[0x14];
      }
      fVar5 = pfVar12[0x17];
      if (pfVar12[0x17] < pfVar12[0x16]) {
        fVar5 = pfVar12[0x16];
      }
      if (fVar5 < fVar2) {
        fVar5 = fVar2;
      }
      fVar2 = pfVar12[0xd];
      if (pfVar12[0xd] < pfVar12[0xc]) {
        fVar2 = pfVar12[0xc];
      }
      local_7c = pfVar12[0xf];
      if (pfVar12[0xf] < pfVar12[0xe]) {
        local_7c = pfVar12[0xe];
      }
      if (local_7c < fVar2) {
        local_7c = fVar2;
      }
      fVar2 = pfVar12[5];
      if (pfVar12[5] < pfVar12[4]) {
        fVar2 = pfVar12[4];
      }
      local_80 = pfVar12[7];
      if (pfVar12[7] < pfVar12[6]) {
        local_80 = pfVar12[6];
      }
      if (local_80 < fVar2) {
        local_80 = fVar2;
      }
    }
    else {
      pfVar12 = (float *)(((uint)fVar5 >> 1) * 0x10 + *(int *)(in_ECX + 4));
      local_88 = pfVar12[3];
      local_90 = *pfVar12 - local_88;
      local_8c = pfVar12[1] - local_88;
      local_88 = pfVar12[2] - local_88;
      fVar5 = pfVar12[3];
      local_80 = *pfVar12 + fVar5;
      local_7c = fVar5 + pfVar12[1];
      fVar5 = fVar5 + pfVar12[2];
    }
    fVar2 = param_4[0x1b];
    if (fVar2 == 0.0) {
      fVar8 = -DAT_01b057d0;
      fVar9 = -DAT_01b057d4;
      fVar3 = -DAT_01b057d8;
      fVar2 = DAT_01b057d8;
      fVar7 = DAT_01b057d4;
      fVar6 = DAT_01b057d0;
    }
    else if (((uint)fVar2 & 1) == 0) {
      iVar13 = ((uint)fVar2 >> 1) * 0x70;
      fVar2 = *(float *)(iVar13 + 0x40 + param_3);
      fVar3 = *(float *)(iVar13 + 0x44 + param_3);
      pfVar12 = (float *)(iVar13 + param_3);
      if (fVar2 <= fVar3) {
        fVar3 = fVar2;
      }
      fVar2 = pfVar12[0x13];
      if (pfVar12[0x12] <= pfVar12[0x13]) {
        fVar2 = pfVar12[0x12];
      }
      if (fVar3 <= fVar2) {
        fVar2 = fVar3;
      }
      fVar3 = pfVar12[9];
      if (pfVar12[8] <= pfVar12[9]) {
        fVar3 = pfVar12[8];
      }
      fVar7 = pfVar12[0xb];
      if (pfVar12[10] <= pfVar12[0xb]) {
        fVar7 = pfVar12[10];
      }
      if (fVar3 <= fVar7) {
        fVar7 = fVar3;
      }
      fVar3 = pfVar12[1];
      if (*pfVar12 <= pfVar12[1]) {
        fVar3 = *pfVar12;
      }
      fVar6 = pfVar12[3];
      if (pfVar12[2] <= pfVar12[3]) {
        fVar6 = pfVar12[2];
      }
      if (fVar3 <= fVar6) {
        fVar6 = fVar3;
      }
      fVar8 = pfVar12[0x15];
      if (pfVar12[0x15] < pfVar12[0x14]) {
        fVar8 = pfVar12[0x14];
      }
      fVar3 = pfVar12[0x17];
      if (pfVar12[0x17] < pfVar12[0x16]) {
        fVar3 = pfVar12[0x16];
      }
      if (fVar3 < fVar8) {
        fVar3 = fVar8;
      }
      fVar8 = pfVar12[0xd];
      if (pfVar12[0xd] < pfVar12[0xc]) {
        fVar8 = pfVar12[0xc];
      }
      fVar9 = pfVar12[0xf];
      if (pfVar12[0xf] < pfVar12[0xe]) {
        fVar9 = pfVar12[0xe];
      }
      if (fVar9 < fVar8) {
        fVar9 = fVar8;
      }
      fVar10 = pfVar12[5];
      if (pfVar12[5] < pfVar12[4]) {
        fVar10 = pfVar12[4];
      }
      fVar8 = pfVar12[7];
      if (pfVar12[7] < pfVar12[6]) {
        fVar8 = pfVar12[6];
      }
      if (fVar8 < fVar10) {
        fVar8 = fVar10;
      }
    }
    else {
      pfVar12 = (float *)(((uint)fVar2 >> 1) * 0x10 + *(int *)(in_ECX + 4));
      fVar2 = pfVar12[3];
      fVar6 = *pfVar12 - fVar2;
      fVar7 = pfVar12[1] - fVar2;
      fVar2 = pfVar12[2] - fVar2;
      fVar3 = pfVar12[3];
      fVar8 = *pfVar12 + fVar3;
      fVar9 = fVar3 + pfVar12[1];
      fVar3 = fVar3 + pfVar12[2];
    }
    *param_4 = local_b0;
    param_4[1] = local_70;
    param_4[2] = local_90;
    param_4[4] = local_a0;
    param_4[3] = fVar6;
    param_4[5] = local_60;
    param_4[6] = local_80;
    param_4[8] = local_ac;
    param_4[7] = fVar8;
    param_4[9] = local_6c;
    param_4[10] = local_8c;
    param_4[0xc] = local_9c;
    param_4[0xb] = fVar7;
    param_4[0xd] = local_5c;
    param_4[0xe] = local_7c;
    param_4[0x10] = local_a8;
    param_4[0xf] = fVar9;
    param_4[0x11] = local_68;
    param_4[0x12] = local_88;
    param_4[0x13] = fVar2;
    param_4[0x14] = fVar4;
    param_4[0x15] = fVar1;
    param_4[0x16] = fVar5;
    param_4[0x17] = fVar3;
    return;
  }
  iVar13 = *(int *)(in_ECX + 4);
  fVar4 = param_4[0x18];
  bVar14 = (byte)param_2;
  uVar17 = (1 << (bVar14 & 0x1f)) - 1;
  if (fVar4 == 0.0) {
    local_50 = DAT_01b057d0;
    local_40 = -DAT_01b057d0;
    local_4c = DAT_01b057d4;
    local_3c = -DAT_01b057d4;
    local_48 = DAT_01b057d8;
    local_38 = -DAT_01b057d8;
LAB_00a64c8f:
  }
  else {
    if (((uint)fVar4 & 1) == 0) {
      pfVar12 = (float *)(((uint)fVar4 >> 1) * 0x70 + param_3);
      fVar4 = pfVar12[0x11];
      if (pfVar12[0x10] <= pfVar12[0x11]) {
        fVar4 = pfVar12[0x10];
      }
      local_48 = pfVar12[0x13];
      if (pfVar12[0x12] <= pfVar12[0x13]) {
        local_48 = pfVar12[0x12];
      }
      if (fVar4 <= local_48) {
        local_48 = fVar4;
      }
      fVar4 = pfVar12[9];
      if (pfVar12[8] <= pfVar12[9]) {
        fVar4 = pfVar12[8];
      }
      local_4c = pfVar12[0xb];
      if (pfVar12[10] <= pfVar12[0xb]) {
        local_4c = pfVar12[10];
      }
      if (fVar4 <= local_4c) {
        local_4c = fVar4;
      }
      fVar4 = pfVar12[1];
      if (*pfVar12 <= pfVar12[1]) {
        fVar4 = *pfVar12;
      }
      local_50 = pfVar12[3];
      if (pfVar12[2] <= pfVar12[3]) {
        local_50 = pfVar12[2];
      }
      if (fVar4 <= local_50) {
        local_50 = fVar4;
      }
      fVar4 = pfVar12[0x15];
      if (pfVar12[0x15] < pfVar12[0x14]) {
        fVar4 = pfVar12[0x14];
      }
      local_38 = pfVar12[0x17];
      if (pfVar12[0x17] < pfVar12[0x16]) {
        local_38 = pfVar12[0x16];
      }
      if (local_38 < fVar4) {
        local_38 = fVar4;
      }
      fVar4 = pfVar12[0xd];
      if (pfVar12[0xd] < pfVar12[0xc]) {
        fVar4 = pfVar12[0xc];
      }
      local_3c = pfVar12[0xf];
      if (pfVar12[0xf] < pfVar12[0xe]) {
        local_3c = pfVar12[0xe];
      }
      if (local_3c < fVar4) {
        local_3c = fVar4;
      }
      fVar4 = pfVar12[5];
      if (pfVar12[5] < pfVar12[4]) {
        fVar4 = pfVar12[4];
      }
      local_40 = pfVar12[7];
      if (pfVar12[7] < pfVar12[6]) {
        local_40 = pfVar12[6];
      }
      if (local_40 < fVar4) {
        local_40 = fVar4;
      }
      goto LAB_00a64c8f;
    }
    uVar18 = uVar17 & (uint)fVar4 >> 1;
    iVar15 = param_1 + (((uint)fVar4 >> 1) >> (bVar14 & 0x1f)) * 0x10;
    iVar11 = (*(uint *)(iVar15 + 0xc) & 0xc0ffffff) * 0x10;
    fVar4 = *(float *)(iVar11 + 0xc + iVar13);
    pfVar12 = (float *)(iVar11 + iVar13);
    fVar1 = pfVar12[3];
    local_50 = *pfVar12 - fVar4;
    local_4c = pfVar12[1] - fVar4;
    local_48 = pfVar12[2] - fVar4;
    local_40 = *pfVar12 + fVar1;
    local_3c = pfVar12[1] + fVar1;
    local_38 = pfVar12[2] + fVar1;
    if (1 < (int)(uVar18 + 1)) {
      puVar16 = (uint *)(iVar15 + 0x1c);
      local_44 = pfVar12[3] - fVar4;
      local_34 = fVar1 + pfVar12[3];
      do {
        iVar11 = (*puVar16 & 0xc0ffffff) * 0x10;
        fVar4 = *(float *)(iVar11 + 0xc + iVar13);
        pfVar12 = (float *)(iVar11 + iVar13);
        fVar1 = pfVar12[3];
        fVar5 = *pfVar12 - fVar4;
        if (local_50 <= *pfVar12 - fVar4) {
          fVar5 = local_50;
        }
        fVar2 = pfVar12[1] - fVar4;
        if (local_4c <= pfVar12[1] - fVar4) {
          fVar2 = local_4c;
        }
        fVar3 = pfVar12[2] - fVar4;
        if (local_48 <= pfVar12[2] - fVar4) {
          fVar3 = local_48;
        }
        fVar6 = pfVar12[3] - fVar4;
        if (local_44 <= pfVar12[3] - fVar4) {
          fVar6 = local_44;
        }
        fVar4 = *pfVar12 + fVar1;
        if (*pfVar12 + fVar1 < local_40) {
          fVar4 = local_40;
        }
        fVar7 = pfVar12[1] + fVar1;
        if (pfVar12[1] + fVar1 < local_3c) {
          fVar7 = local_3c;
        }
        fVar8 = pfVar12[2] + fVar1;
        if (pfVar12[2] + fVar1 < local_38) {
          fVar8 = local_38;
        }
        fVar9 = fVar1 + pfVar12[3];
        if (fVar1 + pfVar12[3] < local_34) {
          fVar9 = local_34;
        }
        puVar16 = puVar16 + 4;
        uVar18 = uVar18 - 1;
        local_50 = fVar5;
        local_4c = fVar2;
        local_48 = fVar3;
        local_44 = fVar6;
        local_40 = fVar4;
        local_3c = fVar7;
        local_38 = fVar8;
        local_34 = fVar9;
      } while (uVar18 != 0);
    }
  }
  fVar4 = param_4[0x19];
  if (fVar4 == 0.0) {
    local_90 = DAT_01b057d0;
    local_80 = -DAT_01b057d0;
    local_8c = DAT_01b057d4;
    local_7c = -DAT_01b057d4;
    local_88 = DAT_01b057d8;
    local_78 = -DAT_01b057d8;
LAB_00a651d9:
  }
  else {
    if (((uint)fVar4 & 1) == 0) {
      pfVar12 = (float *)(((uint)fVar4 >> 1) * 0x70 + param_3);
      fVar4 = pfVar12[0x11];
      if (pfVar12[0x10] <= pfVar12[0x11]) {
        fVar4 = pfVar12[0x10];
      }
      local_88 = pfVar12[0x13];
      if (pfVar12[0x12] <= pfVar12[0x13]) {
        local_88 = pfVar12[0x12];
      }
      if (fVar4 <= local_88) {
        local_88 = fVar4;
      }
      fVar4 = pfVar12[9];
      if (pfVar12[8] <= pfVar12[9]) {
        fVar4 = pfVar12[8];
      }
      local_8c = pfVar12[0xb];
      if (pfVar12[10] <= pfVar12[0xb]) {
        local_8c = pfVar12[10];
      }
      if (fVar4 <= local_8c) {
        local_8c = fVar4;
      }
      fVar4 = pfVar12[1];
      if (*pfVar12 <= pfVar12[1]) {
        fVar4 = *pfVar12;
      }
      local_90 = pfVar12[3];
      if (pfVar12[2] <= pfVar12[3]) {
        local_90 = pfVar12[2];
      }
      if (fVar4 <= local_90) {
        local_90 = fVar4;
      }
      fVar4 = pfVar12[0x15];
      if (pfVar12[0x15] < pfVar12[0x14]) {
        fVar4 = pfVar12[0x14];
      }
      local_78 = pfVar12[0x17];
      if (pfVar12[0x17] < pfVar12[0x16]) {
        local_78 = pfVar12[0x16];
      }
      if (local_78 < fVar4) {
        local_78 = fVar4;
      }
      fVar4 = pfVar12[0xd];
      if (pfVar12[0xd] < pfVar12[0xc]) {
        fVar4 = pfVar12[0xc];
      }
      local_7c = pfVar12[0xf];
      if (pfVar12[0xf] < pfVar12[0xe]) {
        local_7c = pfVar12[0xe];
      }
      if (local_7c < fVar4) {
        local_7c = fVar4;
      }
      fVar4 = pfVar12[5];
      if (pfVar12[5] < pfVar12[4]) {
        fVar4 = pfVar12[4];
      }
      local_80 = pfVar12[7];
      if (pfVar12[7] < pfVar12[6]) {
        local_80 = pfVar12[6];
      }
      if (local_80 < fVar4) {
        local_80 = fVar4;
      }
      goto LAB_00a651d9;
    }
    uVar18 = uVar17 & (uint)fVar4 >> 1;
    iVar15 = param_1 + (((uint)fVar4 >> 1) >> (bVar14 & 0x1f)) * 0x10;
    iVar11 = (*(uint *)(iVar15 + 0xc) & 0xc0ffffff) * 0x10;
    fVar4 = *(float *)(iVar11 + 0xc + iVar13);
    pfVar12 = (float *)(iVar11 + iVar13);
    fVar1 = pfVar12[3];
    local_90 = *pfVar12 - fVar4;
    local_8c = pfVar12[1] - fVar4;
    local_88 = pfVar12[2] - fVar4;
    local_80 = *pfVar12 + fVar1;
    local_7c = fVar1 + pfVar12[1];
    local_78 = fVar1 + pfVar12[2];
    if (1 < (int)(uVar18 + 1)) {
      puVar16 = (uint *)(iVar15 + 0x1c);
      local_84 = pfVar12[3] - fVar4;
      local_74 = fVar1 + pfVar12[3];
      do {
        iVar11 = (*puVar16 & 0xc0ffffff) * 0x10;
        fVar4 = *(float *)(iVar11 + 0xc + iVar13);
        pfVar12 = (float *)(iVar11 + iVar13);
        fVar1 = pfVar12[3];
        fVar5 = *pfVar12 - fVar4;
        if (local_90 <= *pfVar12 - fVar4) {
          fVar5 = local_90;
        }
        fVar2 = pfVar12[1] - fVar4;
        if (local_8c <= pfVar12[1] - fVar4) {
          fVar2 = local_8c;
        }
        fVar3 = pfVar12[2] - fVar4;
        if (local_88 <= pfVar12[2] - fVar4) {
          fVar3 = local_88;
        }
        fVar6 = pfVar12[3] - fVar4;
        if (local_84 <= pfVar12[3] - fVar4) {
          fVar6 = local_84;
        }
        fVar4 = *pfVar12 + fVar1;
        if (*pfVar12 + fVar1 < local_80) {
          fVar4 = local_80;
        }
        fVar7 = fVar1 + pfVar12[1];
        if (fVar1 + pfVar12[1] < local_7c) {
          fVar7 = local_7c;
        }
        fVar8 = fVar1 + pfVar12[2];
        if (fVar1 + pfVar12[2] < local_78) {
          fVar8 = local_78;
        }
        fVar9 = fVar1 + pfVar12[3];
        if (fVar1 + pfVar12[3] < local_74) {
          fVar9 = local_74;
        }
        puVar16 = puVar16 + 4;
        uVar18 = uVar18 - 1;
        local_90 = fVar5;
        local_8c = fVar2;
        local_88 = fVar3;
        local_84 = fVar6;
        local_80 = fVar4;
        local_7c = fVar7;
        local_78 = fVar8;
        local_74 = fVar9;
      } while (uVar18 != 0);
    }
  }
  fVar4 = param_4[0x1a];
  if (fVar4 == 0.0) {
    local_70 = DAT_01b057d0;
    local_60 = -DAT_01b057d0;
    local_6c = DAT_01b057d4;
    local_5c = -DAT_01b057d4;
    local_68 = DAT_01b057d8;
    local_58 = -DAT_01b057d8;
  }
  else {
    if (((uint)fVar4 & 1) != 0) {
      uVar18 = uVar17 & (uint)fVar4 >> 1;
      iVar15 = param_1 + (((uint)fVar4 >> 1) >> (bVar14 & 0x1f)) * 0x10;
      iVar11 = (*(uint *)(iVar15 + 0xc) & 0xc0ffffff) * 0x10;
      fVar4 = *(float *)(iVar11 + 0xc + iVar13);
      pfVar12 = (float *)(iVar11 + iVar13);
      fVar1 = pfVar12[3];
      local_70 = *pfVar12 - fVar4;
      local_6c = pfVar12[1] - fVar4;
      local_68 = pfVar12[2] - fVar4;
      local_60 = *pfVar12 + fVar1;
      local_5c = fVar1 + pfVar12[1];
      local_58 = fVar1 + pfVar12[2];
      if (1 < (int)(uVar18 + 1)) {
        puVar16 = (uint *)(iVar15 + 0x1c);
        local_64 = pfVar12[3] - fVar4;
        local_54 = fVar1 + pfVar12[3];
        do {
          iVar11 = (*puVar16 & 0xc0ffffff) * 0x10;
          fVar4 = *(float *)(iVar11 + 0xc + iVar13);
          pfVar12 = (float *)(iVar11 + iVar13);
          fVar1 = pfVar12[3];
          fVar5 = *pfVar12 - fVar4;
          if (local_70 <= *pfVar12 - fVar4) {
            fVar5 = local_70;
          }
          fVar2 = pfVar12[1] - fVar4;
          if (local_6c <= pfVar12[1] - fVar4) {
            fVar2 = local_6c;
          }
          fVar3 = pfVar12[2] - fVar4;
          if (local_68 <= pfVar12[2] - fVar4) {
            fVar3 = local_68;
          }
          fVar6 = pfVar12[3] - fVar4;
          if (local_64 <= pfVar12[3] - fVar4) {
            fVar6 = local_64;
          }
          fVar4 = *pfVar12 + fVar1;
          if (*pfVar12 + fVar1 < local_60) {
            fVar4 = local_60;
          }
          fVar7 = fVar1 + pfVar12[1];
          if (fVar1 + pfVar12[1] < local_5c) {
            fVar7 = local_5c;
          }
          fVar8 = fVar1 + pfVar12[2];
          if (fVar1 + pfVar12[2] < local_58) {
            fVar8 = local_58;
          }
          fVar9 = fVar1 + pfVar12[3];
          if (fVar1 + pfVar12[3] < local_54) {
            fVar9 = local_54;
          }
          puVar16 = puVar16 + 4;
          uVar18 = uVar18 - 1;
          local_70 = fVar5;
          local_6c = fVar2;
          local_68 = fVar3;
          local_64 = fVar6;
          local_60 = fVar4;
          local_5c = fVar7;
          local_58 = fVar8;
          local_54 = fVar9;
        } while (uVar18 != 0);
      }
      goto LAB_00a65768;
    }
    pfVar12 = (float *)(((uint)fVar4 >> 1) * 0x70 + param_3);
    fVar4 = pfVar12[0x11];
    if (pfVar12[0x10] <= pfVar12[0x11]) {
      fVar4 = pfVar12[0x10];
    }
    local_68 = pfVar12[0x13];
    if (pfVar12[0x12] <= pfVar12[0x13]) {
      local_68 = pfVar12[0x12];
    }
    if (fVar4 <= local_68) {
      local_68 = fVar4;
    }
    fVar4 = pfVar12[9];
    if (pfVar12[8] <= pfVar12[9]) {
      fVar4 = pfVar12[8];
    }
    local_6c = pfVar12[0xb];
    if (pfVar12[10] <= pfVar12[0xb]) {
      local_6c = pfVar12[10];
    }
    if (fVar4 <= local_6c) {
      local_6c = fVar4;
    }
    fVar4 = pfVar12[1];
    if (*pfVar12 <= pfVar12[1]) {
      fVar4 = *pfVar12;
    }
    local_70 = pfVar12[3];
    if (pfVar12[2] <= pfVar12[3]) {
      local_70 = pfVar12[2];
    }
    if (fVar4 <= local_70) {
      local_70 = fVar4;
    }
    fVar4 = pfVar12[0x15];
    if (pfVar12[0x15] < pfVar12[0x14]) {
      fVar4 = pfVar12[0x14];
    }
    local_58 = pfVar12[0x17];
    if (pfVar12[0x17] < pfVar12[0x16]) {
      local_58 = pfVar12[0x16];
    }
    if (local_58 < fVar4) {
      local_58 = fVar4;
    }
    fVar4 = pfVar12[0xd];
    if (pfVar12[0xd] < pfVar12[0xc]) {
      fVar4 = pfVar12[0xc];
    }
    local_5c = pfVar12[0xf];
    if (pfVar12[0xf] < pfVar12[0xe]) {
      local_5c = pfVar12[0xe];
    }
    if (local_5c < fVar4) {
      local_5c = fVar4;
    }
    fVar4 = pfVar12[5];
    if (pfVar12[5] < pfVar12[4]) {
      fVar4 = pfVar12[4];
    }
    local_60 = pfVar12[7];
    if (pfVar12[7] < pfVar12[6]) {
      local_60 = pfVar12[6];
    }
    if (local_60 < fVar4) {
      local_60 = fVar4;
    }
  }
LAB_00a65768:
  fVar4 = param_4[0x1b];
  if (fVar4 == 0.0) {
    local_b0 = DAT_01b057d0;
    fVar5 = -DAT_01b057d0;
    local_ac = DAT_01b057d4;
    fVar1 = -DAT_01b057d4;
    local_a8 = DAT_01b057d8;
    fVar4 = -DAT_01b057d8;
  }
  else if (((uint)fVar4 & 1) == 0) {
    pfVar12 = (float *)(((uint)fVar4 >> 1) * 0x70 + param_3);
    fVar4 = pfVar12[0x11];
    if (pfVar12[0x10] <= pfVar12[0x11]) {
      fVar4 = pfVar12[0x10];
    }
    local_a8 = pfVar12[0x13];
    if (pfVar12[0x12] <= pfVar12[0x13]) {
      local_a8 = pfVar12[0x12];
    }
    if (fVar4 <= local_a8) {
      local_a8 = fVar4;
    }
    fVar4 = pfVar12[9];
    if (pfVar12[8] <= pfVar12[9]) {
      fVar4 = pfVar12[8];
    }
    local_ac = pfVar12[0xb];
    if (pfVar12[10] <= pfVar12[0xb]) {
      local_ac = pfVar12[10];
    }
    if (fVar4 <= local_ac) {
      local_ac = fVar4;
    }
    fVar4 = pfVar12[1];
    if (*pfVar12 <= pfVar12[1]) {
      fVar4 = *pfVar12;
    }
    local_b0 = pfVar12[3];
    if (pfVar12[2] <= pfVar12[3]) {
      local_b0 = pfVar12[2];
    }
    if (fVar4 <= local_b0) {
      local_b0 = fVar4;
    }
    fVar1 = pfVar12[0x15];
    if (pfVar12[0x15] < pfVar12[0x14]) {
      fVar1 = pfVar12[0x14];
    }
    fVar4 = pfVar12[0x17];
    if (pfVar12[0x17] < pfVar12[0x16]) {
      fVar4 = pfVar12[0x16];
    }
    if (fVar4 < fVar1) {
      fVar4 = fVar1;
    }
    fVar5 = pfVar12[0xd];
    if (pfVar12[0xd] < pfVar12[0xc]) {
      fVar5 = pfVar12[0xc];
    }
    fVar1 = pfVar12[0xf];
    if (pfVar12[0xf] < pfVar12[0xe]) {
      fVar1 = pfVar12[0xe];
    }
    if (fVar1 < fVar5) {
      fVar1 = fVar5;
    }
    fVar2 = pfVar12[5];
    if (pfVar12[5] < pfVar12[4]) {
      fVar2 = pfVar12[4];
    }
    fVar5 = pfVar12[7];
    if (pfVar12[7] < pfVar12[6]) {
      fVar5 = pfVar12[6];
    }
    if (fVar5 < fVar2) {
      fVar5 = fVar2;
    }
  }
  else {
    uVar17 = uVar17 & (uint)fVar4 >> 1;
    param_1 = param_1 + (((uint)fVar4 >> 1) >> (bVar14 & 0x1f)) * 0x10;
    iVar11 = (*(uint *)(param_1 + 0xc) & 0xc0ffffff) * 0x10;
    fVar2 = *(float *)(iVar11 + 0xc + iVar13);
    pfVar12 = (float *)(iVar11 + iVar13);
    local_b0 = *pfVar12 - fVar2;
    local_ac = pfVar12[1] - fVar2;
    local_a8 = pfVar12[2] - fVar2;
    fVar3 = pfVar12[3];
    fVar5 = fVar3 + *pfVar12;
    fVar1 = fVar3 + pfVar12[1];
    fVar4 = fVar3 + pfVar12[2];
    if (1 < (int)(uVar17 + 1)) {
      puVar16 = (uint *)(param_1 + 0x1c);
      local_a4 = pfVar12[3] - fVar2;
      local_a0 = fVar5;
      local_9c = fVar1;
      local_98 = fVar4;
      local_94 = fVar3 + pfVar12[3];
      do {
        iVar11 = (*puVar16 & 0xc0ffffff) * 0x10;
        fVar4 = *(float *)(iVar11 + 0xc + iVar13);
        pfVar12 = (float *)(iVar11 + iVar13);
        fVar2 = pfVar12[3];
        fVar3 = *pfVar12 - fVar4;
        if (local_b0 <= *pfVar12 - fVar4) {
          fVar3 = local_b0;
        }
        fVar6 = pfVar12[1] - fVar4;
        if (local_ac <= pfVar12[1] - fVar4) {
          fVar6 = local_ac;
        }
        fVar7 = pfVar12[2] - fVar4;
        if (local_a8 <= pfVar12[2] - fVar4) {
          fVar7 = local_a8;
        }
        fVar8 = pfVar12[3] - fVar4;
        if (local_a4 <= pfVar12[3] - fVar4) {
          fVar8 = local_a4;
        }
        fVar5 = fVar2 + *pfVar12;
        if (fVar2 + *pfVar12 < local_a0) {
          fVar5 = local_a0;
        }
        fVar1 = fVar2 + pfVar12[1];
        if (fVar2 + pfVar12[1] < local_9c) {
          fVar1 = local_9c;
        }
        fVar4 = fVar2 + pfVar12[2];
        if (fVar2 + pfVar12[2] < local_98) {
          fVar4 = local_98;
        }
        fVar9 = fVar2 + pfVar12[3];
        if (fVar2 + pfVar12[3] < local_94) {
          fVar9 = local_94;
        }
        puVar16 = puVar16 + 4;
        uVar17 = uVar17 - 1;
        local_b0 = fVar3;
        local_ac = fVar6;
        local_a8 = fVar7;
        local_a4 = fVar8;
        local_a0 = fVar5;
        local_9c = fVar1;
        local_98 = fVar4;
        local_94 = fVar9;
      } while (uVar17 != 0);
    }
  }
  *param_4 = local_50;
  param_4[1] = local_90;
  param_4[4] = local_40;
  param_4[2] = local_70;
  param_4[3] = local_b0;
  param_4[5] = local_80;
  param_4[8] = local_4c;
  param_4[6] = local_60;
  param_4[9] = local_8c;
  param_4[7] = fVar5;
  param_4[10] = local_6c;
  param_4[0xc] = local_3c;
  param_4[0xb] = local_ac;
  param_4[0xd] = local_7c;
  param_4[0xe] = local_5c;
  param_4[0x10] = local_48;
  param_4[0xf] = fVar1;
  param_4[0x11] = local_88;
  param_4[0x12] = local_68;
  param_4[0x14] = local_38;
  param_4[0x13] = local_a8;
  param_4[0x15] = local_78;
  param_4[0x16] = local_58;
  param_4[0x17] = fVar4;
  return;
}

