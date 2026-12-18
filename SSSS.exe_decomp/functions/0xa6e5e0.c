// rea decompile_all
// name: FUN_00a6e5e0
// address: 0xa6e5e0
// body: available
// range: 0xa6e5e0-0xa6f9b7 inclusive
// range: 0xa6f9c0-0xa7014f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a6e5e0(int *param_1,int param_2,int param_3,int param_4)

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
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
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
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  
  if (param_4 != 0) {
    pfVar12 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
    do {
      fVar4 = pfVar12[0x18];
      if (fVar4 == 0.0) {
        local_1c0 = DAT_01b057d0;
        local_1b0 = -DAT_01b057d0;
        local_1bc = DAT_01b057d4;
        local_1ac = -DAT_01b057d4;
        local_1b8 = DAT_01b057d8;
        local_1a8 = -DAT_01b057d8;
LAB_00a6ec64:
      }
      else {
        if (((uint)fVar4 & 1) == 0) {
          iVar10 = ((uint)fVar4 >> 1) * 0x70;
          fVar4 = *(float *)(iVar10 + 0x40 + param_2);
          fVar1 = *(float *)(iVar10 + 0x44 + param_2);
          pfVar11 = (float *)(iVar10 + param_2);
          if (fVar4 <= fVar1) {
            fVar1 = fVar4;
          }
          local_1b8 = pfVar11[0x13];
          if (pfVar11[0x12] <= pfVar11[0x13]) {
            local_1b8 = pfVar11[0x12];
          }
          if (fVar1 <= local_1b8) {
            local_1b8 = fVar1;
          }
          fVar4 = pfVar11[9];
          if (pfVar11[8] <= pfVar11[9]) {
            fVar4 = pfVar11[8];
          }
          local_1bc = pfVar11[0xb];
          if (pfVar11[10] <= pfVar11[0xb]) {
            local_1bc = pfVar11[10];
          }
          if (fVar4 <= local_1bc) {
            local_1bc = fVar4;
          }
          fVar4 = pfVar11[1];
          if (*pfVar11 <= pfVar11[1]) {
            fVar4 = *pfVar11;
          }
          local_1c0 = pfVar11[3];
          if (pfVar11[2] <= pfVar11[3]) {
            local_1c0 = pfVar11[2];
          }
          if (fVar4 <= local_1c0) {
            local_1c0 = fVar4;
          }
          fVar4 = pfVar11[0x15];
          if (pfVar11[0x15] < pfVar11[0x14]) {
            fVar4 = pfVar11[0x14];
          }
          local_1a8 = pfVar11[0x17];
          if (pfVar11[0x17] < pfVar11[0x16]) {
            local_1a8 = pfVar11[0x16];
          }
          if (local_1a8 < fVar4) {
            local_1a8 = fVar4;
          }
          fVar4 = pfVar11[0xd];
          if (pfVar11[0xd] < pfVar11[0xc]) {
            fVar4 = pfVar11[0xc];
          }
          local_1ac = pfVar11[0xf];
          if (pfVar11[0xf] < pfVar11[0xe]) {
            local_1ac = pfVar11[0xe];
          }
          if (local_1ac < fVar4) {
            local_1ac = fVar4;
          }
          fVar4 = pfVar11[5];
          if (pfVar11[5] < pfVar11[4]) {
            fVar4 = pfVar11[4];
          }
          local_1b0 = pfVar11[7];
          if (pfVar11[7] < pfVar11[6]) {
            local_1b0 = pfVar11[6];
          }
          if (local_1b0 < fVar4) {
            local_1b0 = fVar4;
          }
          goto LAB_00a6ec64;
        }
        uVar13 = param_1[3] & (uint)fVar4 >> 1;
        iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
        pfVar11 = (float *)((*(uint *)(iVar10 + 0xc + param_1[1]) & 0xc0ffffff) * 0x10 + *param_1);
        fVar4 = pfVar11[3];
        fVar1 = pfVar11[3];
        local_1c0 = *pfVar11 - fVar4;
        local_1bc = pfVar11[1] - fVar4;
        local_1b8 = pfVar11[2] - fVar4;
        local_1b0 = *pfVar11 + fVar1;
        local_1ac = pfVar11[1] + fVar1;
        local_1a8 = pfVar11[2] + fVar1;
        if (1 < (int)(uVar13 + 1)) {
          local_1b4 = pfVar11[3] - fVar4;
          local_1a4 = fVar1 + pfVar11[3];
          do {
            pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 +
                               *param_1);
            fVar4 = pfVar11[3];
            fVar1 = pfVar11[3];
            fVar5 = *pfVar11 - fVar4;
            if (local_1c0 <= *pfVar11 - fVar4) {
              fVar5 = local_1c0;
            }
            fVar2 = pfVar11[1] - fVar4;
            if (local_1bc <= pfVar11[1] - fVar4) {
              fVar2 = local_1bc;
            }
            fVar3 = pfVar11[2] - fVar4;
            if (local_1b8 <= pfVar11[2] - fVar4) {
              fVar3 = local_1b8;
            }
            fVar6 = pfVar11[3] - fVar4;
            if (local_1b4 <= pfVar11[3] - fVar4) {
              fVar6 = local_1b4;
            }
            fVar4 = *pfVar11 + fVar1;
            if (*pfVar11 + fVar1 < local_1b0) {
              fVar4 = local_1b0;
            }
            fVar7 = pfVar11[1] + fVar1;
            if (pfVar11[1] + fVar1 < local_1ac) {
              fVar7 = local_1ac;
            }
            fVar8 = pfVar11[2] + fVar1;
            if (pfVar11[2] + fVar1 < local_1a8) {
              fVar8 = local_1a8;
            }
            fVar9 = fVar1 + pfVar11[3];
            if (fVar1 + pfVar11[3] < local_1a4) {
              fVar9 = local_1a4;
            }
            uVar13 = uVar13 - 1;
            iVar10 = iVar10 + 0x10;
            local_1c0 = fVar5;
            local_1bc = fVar2;
            local_1b8 = fVar3;
            local_1b4 = fVar6;
            local_1b0 = fVar4;
            local_1ac = fVar7;
            local_1a8 = fVar8;
            local_1a4 = fVar9;
          } while (uVar13 != 0);
        }
      }
      fVar4 = pfVar12[0x19];
      if (fVar4 == 0.0) {
        local_180 = DAT_01b057d0;
        local_170 = -DAT_01b057d0;
        local_17c = DAT_01b057d4;
        local_16c = -DAT_01b057d4;
        local_178 = DAT_01b057d8;
        local_168 = -DAT_01b057d8;
LAB_00a6f2b4:
      }
      else {
        if (((uint)fVar4 & 1) == 0) {
          iVar10 = ((uint)fVar4 >> 1) * 0x70;
          fVar4 = *(float *)(iVar10 + 0x40 + param_2);
          fVar1 = *(float *)(iVar10 + 0x44 + param_2);
          pfVar11 = (float *)(iVar10 + param_2);
          if (fVar4 <= fVar1) {
            fVar1 = fVar4;
          }
          local_178 = pfVar11[0x13];
          if (pfVar11[0x12] <= pfVar11[0x13]) {
            local_178 = pfVar11[0x12];
          }
          if (fVar1 <= local_178) {
            local_178 = fVar1;
          }
          fVar4 = pfVar11[9];
          if (pfVar11[8] <= pfVar11[9]) {
            fVar4 = pfVar11[8];
          }
          local_17c = pfVar11[0xb];
          if (pfVar11[10] <= pfVar11[0xb]) {
            local_17c = pfVar11[10];
          }
          if (fVar4 <= local_17c) {
            local_17c = fVar4;
          }
          fVar4 = pfVar11[1];
          if (*pfVar11 <= pfVar11[1]) {
            fVar4 = *pfVar11;
          }
          local_180 = pfVar11[3];
          if (pfVar11[2] <= pfVar11[3]) {
            local_180 = pfVar11[2];
          }
          if (fVar4 <= local_180) {
            local_180 = fVar4;
          }
          fVar4 = pfVar11[0x15];
          if (pfVar11[0x15] < pfVar11[0x14]) {
            fVar4 = pfVar11[0x14];
          }
          local_168 = pfVar11[0x17];
          if (pfVar11[0x17] < pfVar11[0x16]) {
            local_168 = pfVar11[0x16];
          }
          if (local_168 < fVar4) {
            local_168 = fVar4;
          }
          fVar4 = pfVar11[0xd];
          if (pfVar11[0xd] < pfVar11[0xc]) {
            fVar4 = pfVar11[0xc];
          }
          local_16c = pfVar11[0xf];
          if (pfVar11[0xf] < pfVar11[0xe]) {
            local_16c = pfVar11[0xe];
          }
          if (local_16c < fVar4) {
            local_16c = fVar4;
          }
          fVar4 = pfVar11[5];
          if (pfVar11[5] < pfVar11[4]) {
            fVar4 = pfVar11[4];
          }
          local_170 = pfVar11[7];
          if (pfVar11[7] < pfVar11[6]) {
            local_170 = pfVar11[6];
          }
          if (local_170 < fVar4) {
            local_170 = fVar4;
          }
          goto LAB_00a6f2b4;
        }
        uVar13 = param_1[3] & (uint)fVar4 >> 1;
        iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
        pfVar11 = (float *)((*(uint *)(param_1[1] + 0xc + iVar10) & 0xc0ffffff) * 0x10 + *param_1);
        fVar4 = pfVar11[3];
        fVar1 = pfVar11[3];
        local_180 = *pfVar11 - fVar4;
        local_17c = pfVar11[1] - fVar4;
        local_178 = pfVar11[2] - fVar4;
        local_170 = *pfVar11 + fVar1;
        local_16c = fVar1 + pfVar11[1];
        local_168 = fVar1 + pfVar11[2];
        if (1 < (int)(uVar13 + 1)) {
          local_174 = pfVar11[3] - fVar4;
          local_164 = fVar1 + pfVar11[3];
          do {
            pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 +
                               *param_1);
            fVar4 = pfVar11[3];
            fVar1 = pfVar11[3];
            fVar5 = *pfVar11 - fVar4;
            if (local_180 <= *pfVar11 - fVar4) {
              fVar5 = local_180;
            }
            fVar2 = pfVar11[1] - fVar4;
            if (local_17c <= pfVar11[1] - fVar4) {
              fVar2 = local_17c;
            }
            fVar3 = pfVar11[2] - fVar4;
            if (local_178 <= pfVar11[2] - fVar4) {
              fVar3 = local_178;
            }
            fVar6 = pfVar11[3] - fVar4;
            if (local_174 <= pfVar11[3] - fVar4) {
              fVar6 = local_174;
            }
            fVar4 = *pfVar11 + fVar1;
            if (*pfVar11 + fVar1 < local_170) {
              fVar4 = local_170;
            }
            fVar7 = fVar1 + pfVar11[1];
            if (fVar1 + pfVar11[1] < local_16c) {
              fVar7 = local_16c;
            }
            fVar8 = fVar1 + pfVar11[2];
            if (fVar1 + pfVar11[2] < local_168) {
              fVar8 = local_168;
            }
            fVar9 = fVar1 + pfVar11[3];
            if (fVar1 + pfVar11[3] < local_164) {
              fVar9 = local_164;
            }
            uVar13 = uVar13 - 1;
            iVar10 = iVar10 + 0x10;
            local_180 = fVar5;
            local_17c = fVar2;
            local_178 = fVar3;
            local_174 = fVar6;
            local_170 = fVar4;
            local_16c = fVar7;
            local_168 = fVar8;
            local_164 = fVar9;
          } while (uVar13 != 0);
        }
      }
      fVar4 = pfVar12[0x1a];
      if (fVar4 == 0.0) {
        local_1a0 = DAT_01b057d0;
        local_190 = -DAT_01b057d0;
        local_19c = DAT_01b057d4;
        local_18c = -DAT_01b057d4;
        local_198 = DAT_01b057d8;
        local_188 = -DAT_01b057d8;
LAB_00a6f904:
      }
      else {
        if (((uint)fVar4 & 1) == 0) {
          iVar10 = ((uint)fVar4 >> 1) * 0x70;
          fVar4 = *(float *)(iVar10 + 0x40 + param_2);
          fVar1 = *(float *)(iVar10 + 0x44 + param_2);
          pfVar11 = (float *)(iVar10 + param_2);
          if (fVar4 <= fVar1) {
            fVar1 = fVar4;
          }
          local_198 = pfVar11[0x13];
          if (pfVar11[0x12] <= pfVar11[0x13]) {
            local_198 = pfVar11[0x12];
          }
          if (fVar1 <= local_198) {
            local_198 = fVar1;
          }
          fVar4 = pfVar11[9];
          if (pfVar11[8] <= pfVar11[9]) {
            fVar4 = pfVar11[8];
          }
          local_19c = pfVar11[0xb];
          if (pfVar11[10] <= pfVar11[0xb]) {
            local_19c = pfVar11[10];
          }
          if (fVar4 <= local_19c) {
            local_19c = fVar4;
          }
          fVar4 = pfVar11[1];
          if (*pfVar11 <= pfVar11[1]) {
            fVar4 = *pfVar11;
          }
          local_1a0 = pfVar11[3];
          if (pfVar11[2] <= pfVar11[3]) {
            local_1a0 = pfVar11[2];
          }
          if (fVar4 <= local_1a0) {
            local_1a0 = fVar4;
          }
          fVar4 = pfVar11[0x15];
          if (pfVar11[0x15] < pfVar11[0x14]) {
            fVar4 = pfVar11[0x14];
          }
          local_188 = pfVar11[0x17];
          if (pfVar11[0x17] < pfVar11[0x16]) {
            local_188 = pfVar11[0x16];
          }
          if (local_188 < fVar4) {
            local_188 = fVar4;
          }
          fVar4 = pfVar11[0xd];
          if (pfVar11[0xd] < pfVar11[0xc]) {
            fVar4 = pfVar11[0xc];
          }
          local_18c = pfVar11[0xf];
          if (pfVar11[0xf] < pfVar11[0xe]) {
            local_18c = pfVar11[0xe];
          }
          if (local_18c < fVar4) {
            local_18c = fVar4;
          }
          fVar4 = pfVar11[5];
          if (pfVar11[5] < pfVar11[4]) {
            fVar4 = pfVar11[4];
          }
          local_190 = pfVar11[7];
          if (pfVar11[7] < pfVar11[6]) {
            local_190 = pfVar11[6];
          }
          if (local_190 < fVar4) {
            local_190 = fVar4;
          }
          goto LAB_00a6f904;
        }
        uVar13 = param_1[3] & (uint)fVar4 >> 1;
        iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
        pfVar11 = (float *)((*(uint *)(param_1[1] + 0xc + iVar10) & 0xc0ffffff) * 0x10 + *param_1);
        fVar4 = pfVar11[3];
        fVar1 = pfVar11[3];
        local_1a0 = *pfVar11 - fVar4;
        local_19c = pfVar11[1] - fVar4;
        local_198 = pfVar11[2] - fVar4;
        local_190 = *pfVar11 + fVar1;
        local_18c = fVar1 + pfVar11[1];
        local_188 = fVar1 + pfVar11[2];
        if (1 < (int)(uVar13 + 1)) {
          local_194 = pfVar11[3] - fVar4;
          local_184 = fVar1 + pfVar11[3];
          do {
            pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 +
                               *param_1);
            fVar4 = pfVar11[3];
            fVar1 = pfVar11[3];
            fVar5 = *pfVar11 - fVar4;
            if (local_1a0 <= *pfVar11 - fVar4) {
              fVar5 = local_1a0;
            }
            fVar2 = pfVar11[1] - fVar4;
            if (local_19c <= pfVar11[1] - fVar4) {
              fVar2 = local_19c;
            }
            fVar3 = pfVar11[2] - fVar4;
            if (local_198 <= pfVar11[2] - fVar4) {
              fVar3 = local_198;
            }
            fVar6 = pfVar11[3] - fVar4;
            if (local_194 <= pfVar11[3] - fVar4) {
              fVar6 = local_194;
            }
            fVar4 = *pfVar11 + fVar1;
            if (*pfVar11 + fVar1 < local_190) {
              fVar4 = local_190;
            }
            fVar7 = fVar1 + pfVar11[1];
            if (fVar1 + pfVar11[1] < local_18c) {
              fVar7 = local_18c;
            }
            fVar8 = fVar1 + pfVar11[2];
            if (fVar1 + pfVar11[2] < local_188) {
              fVar8 = local_188;
            }
            fVar9 = fVar1 + pfVar11[3];
            if (fVar1 + pfVar11[3] < local_184) {
              fVar9 = local_184;
            }
            uVar13 = uVar13 - 1;
            iVar10 = iVar10 + 0x10;
            local_1a0 = fVar5;
            local_19c = fVar2;
            local_198 = fVar3;
            local_194 = fVar6;
            local_190 = fVar4;
            local_18c = fVar7;
            local_188 = fVar8;
            local_184 = fVar9;
          } while (uVar13 != 0);
        }
      }
      fVar4 = pfVar12[0x1b];
      if (fVar4 == 0.0) {
        local_120 = DAT_01b057d0;
        fVar5 = -DAT_01b057d0;
        local_11c = DAT_01b057d4;
        fVar1 = -DAT_01b057d4;
        local_118 = DAT_01b057d8;
        fVar4 = -DAT_01b057d8;
      }
      else if (((uint)fVar4 & 1) == 0) {
        iVar10 = ((uint)fVar4 >> 1) * 0x70;
        fVar4 = *(float *)(iVar10 + 0x40 + param_2);
        fVar1 = *(float *)(iVar10 + 0x44 + param_2);
        pfVar11 = (float *)(iVar10 + param_2);
        if (fVar4 <= fVar1) {
          fVar1 = fVar4;
        }
        local_118 = pfVar11[0x13];
        if (pfVar11[0x12] <= pfVar11[0x13]) {
          local_118 = pfVar11[0x12];
        }
        if (fVar1 <= local_118) {
          local_118 = fVar1;
        }
        fVar4 = pfVar11[9];
        if (pfVar11[8] <= pfVar11[9]) {
          fVar4 = pfVar11[8];
        }
        local_11c = pfVar11[0xb];
        if (pfVar11[10] <= pfVar11[0xb]) {
          local_11c = pfVar11[10];
        }
        if (fVar4 <= local_11c) {
          local_11c = fVar4;
        }
        fVar4 = pfVar11[1];
        if (*pfVar11 <= pfVar11[1]) {
          fVar4 = *pfVar11;
        }
        local_120 = pfVar11[3];
        if (pfVar11[2] <= pfVar11[3]) {
          local_120 = pfVar11[2];
        }
        if (fVar4 <= local_120) {
          local_120 = fVar4;
        }
        fVar1 = pfVar11[0x15];
        if (pfVar11[0x15] < pfVar11[0x14]) {
          fVar1 = pfVar11[0x14];
        }
        fVar4 = pfVar11[0x17];
        if (pfVar11[0x17] < pfVar11[0x16]) {
          fVar4 = pfVar11[0x16];
        }
        if (fVar4 < fVar1) {
          fVar4 = fVar1;
        }
        fVar5 = pfVar11[0xd];
        if (pfVar11[0xd] < pfVar11[0xc]) {
          fVar5 = pfVar11[0xc];
        }
        fVar1 = pfVar11[0xf];
        if (pfVar11[0xf] < pfVar11[0xe]) {
          fVar1 = pfVar11[0xe];
        }
        if (fVar1 < fVar5) {
          fVar1 = fVar5;
        }
        fVar2 = pfVar11[5];
        if (pfVar11[5] < pfVar11[4]) {
          fVar2 = pfVar11[4];
        }
        fVar5 = pfVar11[7];
        if (pfVar11[7] < pfVar11[6]) {
          fVar5 = pfVar11[6];
        }
        if (fVar5 < fVar2) {
          fVar5 = fVar2;
        }
      }
      else {
        uVar13 = param_1[3] & (uint)fVar4 >> 1;
        iVar10 = (((uint)fVar4 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
        pfVar11 = (float *)((*(uint *)(param_1[1] + 0xc + iVar10) & 0xc0ffffff) * 0x10 + *param_1);
        fVar2 = pfVar11[3];
        local_120 = *pfVar11 - fVar2;
        local_11c = pfVar11[1] - fVar2;
        local_118 = pfVar11[2] - fVar2;
        fVar3 = pfVar11[3];
        fVar5 = fVar3 + *pfVar11;
        fVar1 = fVar3 + pfVar11[1];
        fVar4 = fVar3 + pfVar11[2];
        if (1 < (int)(uVar13 + 1)) {
          local_114 = pfVar11[3] - fVar2;
          local_110 = fVar5;
          local_10c = fVar1;
          local_108 = fVar4;
          local_104 = fVar3 + pfVar11[3];
          do {
            pfVar11 = (float *)((*(uint *)(iVar10 + 0x1c + param_1[1]) & 0xc0ffffff) * 0x10 +
                               *param_1);
            fVar4 = pfVar11[3];
            fVar2 = pfVar11[3];
            fVar3 = *pfVar11 - fVar4;
            if (local_120 <= *pfVar11 - fVar4) {
              fVar3 = local_120;
            }
            fVar6 = pfVar11[1] - fVar4;
            if (local_11c <= pfVar11[1] - fVar4) {
              fVar6 = local_11c;
            }
            fVar7 = pfVar11[2] - fVar4;
            if (local_118 <= pfVar11[2] - fVar4) {
              fVar7 = local_118;
            }
            fVar8 = pfVar11[3] - fVar4;
            if (local_114 <= pfVar11[3] - fVar4) {
              fVar8 = local_114;
            }
            fVar5 = fVar2 + *pfVar11;
            if (fVar2 + *pfVar11 < local_110) {
              fVar5 = local_110;
            }
            fVar1 = fVar2 + pfVar11[1];
            if (fVar2 + pfVar11[1] < local_10c) {
              fVar1 = local_10c;
            }
            fVar4 = fVar2 + pfVar11[2];
            if (fVar2 + pfVar11[2] < local_108) {
              fVar4 = local_108;
            }
            fVar9 = fVar2 + pfVar11[3];
            if (fVar2 + pfVar11[3] < local_104) {
              fVar9 = local_104;
            }
            uVar13 = uVar13 - 1;
            iVar10 = iVar10 + 0x10;
            local_120 = fVar3;
            local_11c = fVar6;
            local_118 = fVar7;
            local_114 = fVar8;
            local_110 = fVar5;
            local_10c = fVar1;
            local_108 = fVar4;
            local_104 = fVar9;
          } while (uVar13 != 0);
        }
      }
      *pfVar12 = local_1c0;
      pfVar12[1] = local_180;
      pfVar12[2] = local_1a0;
      pfVar12[4] = local_1b0;
      pfVar12[3] = local_120;
      pfVar12[5] = local_170;
      pfVar12[6] = local_190;
      pfVar12[8] = local_1bc;
      pfVar12[7] = fVar5;
      pfVar12[9] = local_17c;
      pfVar12[10] = local_19c;
      pfVar12[0xc] = local_1ac;
      pfVar12[0xb] = local_11c;
      pfVar12[0xd] = local_16c;
      pfVar12[0xe] = local_18c;
      pfVar12[0x10] = local_1b8;
      pfVar12[0xf] = fVar1;
      pfVar12[0x11] = local_178;
      pfVar12[0x12] = local_198;
      pfVar12[0x13] = local_118;
      pfVar12[0x14] = local_1a8;
      pfVar12[0x15] = local_168;
      pfVar12[0x16] = local_188;
      pfVar12[0x17] = fVar4;
      pfVar12 = pfVar12 + -0x1c;
    } while ((float *)(param_3 * 0x70 + param_2) <= pfVar12);
  }
  return;
}

