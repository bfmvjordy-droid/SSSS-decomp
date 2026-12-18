// rea decompile_all
// name: FUN_00a6b930
// address: 0xa6b930
// body: available
// range: 0xa6b930-0xa6b96b inclusive
// range: 0xa6b970-0xa6d400 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a6b930(int *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  
  if (param_4 == 0) {
    return;
  }
  pfVar11 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
  do {
    fVar2 = pfVar11[0x18];
    if (fVar2 == 0.0) {
      local_1c0 = DAT_01b057d0;
      local_1b0 = -DAT_01b057d0;
      local_1bc = DAT_01b057d4;
      local_1ac = -DAT_01b057d4;
      local_1b8 = DAT_01b057d8;
      local_1a8 = -DAT_01b057d8;
LAB_00a6bf98:
    }
    else {
      if (((uint)fVar2 & 1) == 0) {
        iVar9 = ((uint)fVar2 >> 1) * 0x70;
        fVar2 = *(float *)(iVar9 + 0x40 + param_2);
        fVar1 = *(float *)(iVar9 + 0x44 + param_2);
        pfVar10 = (float *)(iVar9 + param_2);
        if (fVar2 <= fVar1) {
          fVar1 = fVar2;
        }
        local_1b8 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          local_1b8 = pfVar10[0x12];
        }
        if (fVar1 <= local_1b8) {
          local_1b8 = fVar1;
        }
        fVar2 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fVar2 = pfVar10[8];
        }
        local_1bc = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          local_1bc = pfVar10[10];
        }
        if (fVar2 <= local_1bc) {
          local_1bc = fVar2;
        }
        fVar2 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fVar2 = *pfVar10;
        }
        local_1c0 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          local_1c0 = pfVar10[2];
        }
        if (fVar2 <= local_1c0) {
          local_1c0 = fVar2;
        }
        fVar2 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fVar2 = pfVar10[0x14];
        }
        local_1a8 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          local_1a8 = pfVar10[0x16];
        }
        if (local_1a8 < fVar2) {
          local_1a8 = fVar2;
        }
        fVar2 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fVar2 = pfVar10[0xc];
        }
        local_1ac = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          local_1ac = pfVar10[0xe];
        }
        if (local_1ac < fVar2) {
          local_1ac = fVar2;
        }
        fVar2 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fVar2 = pfVar10[4];
        }
        local_1b0 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          local_1b0 = pfVar10[6];
        }
        if (local_1b0 < fVar2) {
          local_1b0 = fVar2;
        }
        goto LAB_00a6bf98;
      }
      uVar12 = param_1[3] & (uint)fVar2 >> 1;
      iVar9 = (((uint)fVar2 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
      local_1c0 = *pfVar10;
      local_1bc = pfVar10[1];
      local_1b8 = pfVar10[2];
      local_1b0 = pfVar10[4];
      local_1ac = pfVar10[5];
      local_1a8 = pfVar10[6];
      if (1 < (int)(uVar12 + 1)) {
        local_1b4 = pfVar10[3];
        local_1a4 = pfVar10[7];
        do {
          iVar9 = iVar9 + 0x10;
          pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
          fVar2 = *pfVar10;
          if (local_1c0 <= *pfVar10) {
            fVar2 = local_1c0;
          }
          fVar1 = pfVar10[1];
          if (local_1bc <= pfVar10[1]) {
            fVar1 = local_1bc;
          }
          fVar3 = pfVar10[2];
          if (local_1b8 <= pfVar10[2]) {
            fVar3 = local_1b8;
          }
          fVar4 = pfVar10[3];
          if (local_1b4 <= pfVar10[3]) {
            fVar4 = local_1b4;
          }
          fVar5 = pfVar10[4];
          if (pfVar10[4] < local_1b0) {
            fVar5 = local_1b0;
          }
          fVar6 = pfVar10[5];
          if (pfVar10[5] < local_1ac) {
            fVar6 = local_1ac;
          }
          fVar7 = pfVar10[6];
          if (pfVar10[6] < local_1a8) {
            fVar7 = local_1a8;
          }
          fVar8 = pfVar10[7];
          if (pfVar10[7] < local_1a4) {
            fVar8 = local_1a4;
          }
          uVar12 = uVar12 - 1;
          local_1c0 = fVar2;
          local_1bc = fVar1;
          local_1b8 = fVar3;
          local_1b4 = fVar4;
          local_1b0 = fVar5;
          local_1ac = fVar6;
          local_1a8 = fVar7;
          local_1a4 = fVar8;
        } while (uVar12 != 0);
      }
    }
    fVar2 = pfVar11[0x19];
    if (fVar2 == 0.0) {
      local_180 = DAT_01b057d0;
      local_170 = -DAT_01b057d0;
      local_17c = DAT_01b057d4;
      local_16c = -DAT_01b057d4;
      local_178 = DAT_01b057d8;
      local_168 = -DAT_01b057d8;
LAB_00a6c5c3:
    }
    else {
      if (((uint)fVar2 & 1) == 0) {
        pfVar10 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_2);
        fVar2 = pfVar10[0x11];
        if (pfVar10[0x10] <= pfVar10[0x11]) {
          fVar2 = pfVar10[0x10];
        }
        local_178 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          local_178 = pfVar10[0x12];
        }
        if (fVar2 <= local_178) {
          local_178 = fVar2;
        }
        fVar2 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fVar2 = pfVar10[8];
        }
        local_17c = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          local_17c = pfVar10[10];
        }
        if (fVar2 <= local_17c) {
          local_17c = fVar2;
        }
        fVar2 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fVar2 = *pfVar10;
        }
        local_180 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          local_180 = pfVar10[2];
        }
        if (fVar2 <= local_180) {
          local_180 = fVar2;
        }
        fVar2 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fVar2 = pfVar10[0x14];
        }
        local_168 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          local_168 = pfVar10[0x16];
        }
        if (local_168 < fVar2) {
          local_168 = fVar2;
        }
        fVar2 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fVar2 = pfVar10[0xc];
        }
        local_16c = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          local_16c = pfVar10[0xe];
        }
        if (local_16c < fVar2) {
          local_16c = fVar2;
        }
        fVar2 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fVar2 = pfVar10[4];
        }
        local_170 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          local_170 = pfVar10[6];
        }
        if (local_170 < fVar2) {
          local_170 = fVar2;
        }
        goto LAB_00a6c5c3;
      }
      uVar12 = param_1[3] & (uint)fVar2 >> 1;
      iVar9 = (((uint)fVar2 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      pfVar10 = (float *)((*(uint *)(iVar9 + 0xc + param_1[1]) & 0xc0ffffff) * 0x20 + *param_1);
      local_180 = *pfVar10;
      local_17c = pfVar10[1];
      local_178 = pfVar10[2];
      local_170 = pfVar10[4];
      local_16c = pfVar10[5];
      local_168 = pfVar10[6];
      if (1 < (int)(uVar12 + 1)) {
        local_174 = pfVar10[3];
        local_164 = pfVar10[7];
        do {
          iVar9 = iVar9 + 0x10;
          pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
          fVar2 = *pfVar10;
          if (local_180 <= *pfVar10) {
            fVar2 = local_180;
          }
          fVar1 = pfVar10[1];
          if (local_17c <= pfVar10[1]) {
            fVar1 = local_17c;
          }
          fVar3 = pfVar10[2];
          if (local_178 <= pfVar10[2]) {
            fVar3 = local_178;
          }
          fVar4 = pfVar10[3];
          if (local_174 <= pfVar10[3]) {
            fVar4 = local_174;
          }
          fVar5 = pfVar10[4];
          if (pfVar10[4] < local_170) {
            fVar5 = local_170;
          }
          fVar6 = pfVar10[5];
          if (pfVar10[5] < local_16c) {
            fVar6 = local_16c;
          }
          fVar7 = pfVar10[6];
          if (pfVar10[6] < local_168) {
            fVar7 = local_168;
          }
          fVar8 = pfVar10[7];
          if (pfVar10[7] < local_164) {
            fVar8 = local_164;
          }
          uVar12 = uVar12 - 1;
          local_180 = fVar2;
          local_17c = fVar1;
          local_178 = fVar3;
          local_174 = fVar4;
          local_170 = fVar5;
          local_16c = fVar6;
          local_168 = fVar7;
          local_164 = fVar8;
        } while (uVar12 != 0);
      }
    }
    fVar2 = pfVar11[0x1a];
    if (fVar2 == 0.0) {
      local_1a0 = DAT_01b057d0;
      local_190 = -DAT_01b057d0;
      local_19c = DAT_01b057d4;
      local_18c = -DAT_01b057d4;
      local_198 = DAT_01b057d8;
      local_188 = -DAT_01b057d8;
LAB_00a6cbee:
    }
    else {
      if (((uint)fVar2 & 1) == 0) {
        pfVar10 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_2);
        fVar2 = pfVar10[0x11];
        if (pfVar10[0x10] <= pfVar10[0x11]) {
          fVar2 = pfVar10[0x10];
        }
        local_198 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          local_198 = pfVar10[0x12];
        }
        if (fVar2 <= local_198) {
          local_198 = fVar2;
        }
        fVar2 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fVar2 = pfVar10[8];
        }
        local_19c = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          local_19c = pfVar10[10];
        }
        if (fVar2 <= local_19c) {
          local_19c = fVar2;
        }
        fVar2 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fVar2 = *pfVar10;
        }
        local_1a0 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          local_1a0 = pfVar10[2];
        }
        if (fVar2 <= local_1a0) {
          local_1a0 = fVar2;
        }
        fVar2 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fVar2 = pfVar10[0x14];
        }
        local_188 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          local_188 = pfVar10[0x16];
        }
        if (local_188 < fVar2) {
          local_188 = fVar2;
        }
        fVar2 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fVar2 = pfVar10[0xc];
        }
        local_18c = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          local_18c = pfVar10[0xe];
        }
        if (local_18c < fVar2) {
          local_18c = fVar2;
        }
        fVar2 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fVar2 = pfVar10[4];
        }
        local_190 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          local_190 = pfVar10[6];
        }
        if (local_190 < fVar2) {
          local_190 = fVar2;
        }
        goto LAB_00a6cbee;
      }
      uVar12 = param_1[3] & (uint)fVar2 >> 1;
      iVar9 = (((uint)fVar2 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
      local_1a0 = *pfVar10;
      local_19c = pfVar10[1];
      local_198 = pfVar10[2];
      local_190 = pfVar10[4];
      local_18c = pfVar10[5];
      local_188 = pfVar10[6];
      if (1 < (int)(uVar12 + 1)) {
        local_194 = pfVar10[3];
        local_184 = pfVar10[7];
        do {
          iVar9 = iVar9 + 0x10;
          pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
          fVar2 = *pfVar10;
          if (local_1a0 <= *pfVar10) {
            fVar2 = local_1a0;
          }
          fVar1 = pfVar10[1];
          if (local_19c <= pfVar10[1]) {
            fVar1 = local_19c;
          }
          fVar3 = pfVar10[2];
          if (local_198 <= pfVar10[2]) {
            fVar3 = local_198;
          }
          fVar4 = pfVar10[3];
          if (local_194 <= pfVar10[3]) {
            fVar4 = local_194;
          }
          fVar5 = pfVar10[4];
          if (pfVar10[4] < local_190) {
            fVar5 = local_190;
          }
          fVar6 = pfVar10[5];
          if (pfVar10[5] < local_18c) {
            fVar6 = local_18c;
          }
          fVar7 = pfVar10[6];
          if (pfVar10[6] < local_188) {
            fVar7 = local_188;
          }
          fVar8 = pfVar10[7];
          if (pfVar10[7] < local_184) {
            fVar8 = local_184;
          }
          uVar12 = uVar12 - 1;
          local_1a0 = fVar2;
          local_19c = fVar1;
          local_198 = fVar3;
          local_194 = fVar4;
          local_190 = fVar5;
          local_18c = fVar6;
          local_188 = fVar7;
          local_184 = fVar8;
        } while (uVar12 != 0);
      }
    }
    fVar2 = pfVar11[0x1b];
    if (fVar2 == 0.0) {
      local_140 = DAT_01b057d0;
      local_130 = -DAT_01b057d0;
      local_13c = DAT_01b057d4;
      local_12c = -DAT_01b057d4;
      local_138 = DAT_01b057d8;
      local_128 = -DAT_01b057d8;
    }
    else if (((uint)fVar2 & 1) == 0) {
      pfVar10 = (float *)(((uint)fVar2 >> 1) * 0x70 + param_2);
      fVar2 = pfVar10[0x11];
      if (pfVar10[0x10] <= pfVar10[0x11]) {
        fVar2 = pfVar10[0x10];
      }
      local_138 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        local_138 = pfVar10[0x12];
      }
      if (fVar2 <= local_138) {
        local_138 = fVar2;
      }
      fVar2 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fVar2 = pfVar10[8];
      }
      local_13c = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        local_13c = pfVar10[10];
      }
      if (fVar2 <= local_13c) {
        local_13c = fVar2;
      }
      fVar2 = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fVar2 = *pfVar10;
      }
      local_140 = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        local_140 = pfVar10[2];
      }
      if (fVar2 <= local_140) {
        local_140 = fVar2;
      }
      fVar2 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fVar2 = pfVar10[0x14];
      }
      local_128 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        local_128 = pfVar10[0x16];
      }
      if (local_128 < fVar2) {
        local_128 = fVar2;
      }
      fVar2 = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fVar2 = pfVar10[0xc];
      }
      local_12c = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        local_12c = pfVar10[0xe];
      }
      if (local_12c < fVar2) {
        local_12c = fVar2;
      }
      fVar2 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fVar2 = pfVar10[4];
      }
      local_130 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        local_130 = pfVar10[6];
      }
      if (local_130 < fVar2) {
        local_130 = fVar2;
      }
    }
    else {
      uVar12 = param_1[3] & (uint)fVar2 >> 1;
      iVar9 = (((uint)fVar2 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
      local_140 = *pfVar10;
      local_13c = pfVar10[1];
      local_138 = pfVar10[2];
      local_130 = pfVar10[4];
      local_12c = pfVar10[5];
      local_128 = pfVar10[6];
      if (1 < (int)(uVar12 + 1)) {
        local_134 = pfVar10[3];
        local_124 = pfVar10[7];
        do {
          iVar9 = iVar9 + 0x10;
          pfVar10 = (float *)((*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff) * 0x20 + *param_1);
          fVar2 = *pfVar10;
          if (local_140 <= *pfVar10) {
            fVar2 = local_140;
          }
          fVar1 = pfVar10[1];
          if (local_13c <= pfVar10[1]) {
            fVar1 = local_13c;
          }
          fVar3 = pfVar10[2];
          if (local_138 <= pfVar10[2]) {
            fVar3 = local_138;
          }
          fVar4 = pfVar10[3];
          if (local_134 <= pfVar10[3]) {
            fVar4 = local_134;
          }
          fVar5 = pfVar10[4];
          if (pfVar10[4] < local_130) {
            fVar5 = local_130;
          }
          fVar6 = pfVar10[5];
          if (pfVar10[5] < local_12c) {
            fVar6 = local_12c;
          }
          fVar7 = pfVar10[6];
          if (pfVar10[6] < local_128) {
            fVar7 = local_128;
          }
          fVar8 = pfVar10[7];
          if (pfVar10[7] < local_124) {
            fVar8 = local_124;
          }
          uVar12 = uVar12 - 1;
          local_140 = fVar2;
          local_13c = fVar1;
          local_138 = fVar3;
          local_134 = fVar4;
          local_130 = fVar5;
          local_12c = fVar6;
          local_128 = fVar7;
          local_124 = fVar8;
        } while (uVar12 != 0);
      }
    }
    *pfVar11 = local_1c0;
    pfVar11[1] = local_180;
    pfVar11[2] = local_1a0;
    pfVar11[4] = local_1b0;
    pfVar11[3] = local_140;
    pfVar11[5] = local_170;
    pfVar11[6] = local_190;
    pfVar11[8] = local_1bc;
    pfVar11[7] = local_130;
    pfVar11[9] = local_17c;
    pfVar11[10] = local_19c;
    pfVar11[0xb] = local_13c;
    pfVar11[0xc] = local_1ac;
    pfVar11[0xd] = local_16c;
    pfVar11[0xe] = local_18c;
    pfVar11[0xf] = local_12c;
    pfVar11[0x10] = local_1b8;
    pfVar11[0x11] = local_178;
    pfVar11[0x12] = local_198;
    pfVar11[0x13] = local_138;
    pfVar11[0x14] = local_1a8;
    pfVar11[0x15] = local_168;
    pfVar11[0x16] = local_188;
    pfVar11[0x17] = local_128;
    pfVar11 = pfVar11 + -0x1c;
    if (pfVar11 < (float *)(param_3 * 0x70 + param_2)) {
      return;
    }
  } while( true );
}

