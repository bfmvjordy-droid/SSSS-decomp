// rea decompile_all
// name: FUN_00a73f10
// address: 0xa73f10
// body: available
// range: 0xa73f10-0xa73f4b inclusive
// range: 0xa73f50-0xa757ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a73f10(undefined4 *param_1,int param_2,int param_3,int param_4)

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
  uint local_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float local_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  int iStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d0;
  float fStack_c8;
  float fStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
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
  float *local_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (param_4 == 0) {
    return;
  }
  local_3c = (float *)(param_3 * 0x70 + param_2);
  pfVar11 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
  do {
    fVar1 = pfVar11[0x18];
    if (fVar1 == 0.0) {
      local_280 = DAT_01b057d0;
      fStack_270 = -DAT_01b057d0;
      fStack_27c = DAT_01b057d4;
      fStack_278 = DAT_01b057d8;
      fStack_26c = -DAT_01b057d4;
      fStack_274 = DAT_01b057dc;
      fStack_268 = -DAT_01b057d8;
      fStack_264 = -DAT_01b057dc;
LAB_00a74517:
    }
    else {
      if (((uint)fVar1 & 1) == 0) {
        iVar9 = ((uint)fVar1 >> 1) * 0x70;
        fStack_2c = DAT_01b055e0;
        fVar1 = *(float *)(iVar9 + 0x40 + param_2);
        fStack_224 = *(float *)(iVar9 + 0x44 + param_2);
        pfVar10 = (float *)(iVar9 + param_2);
        if (fVar1 <= fStack_224) {
          fStack_224 = fVar1;
        }
        fStack_210 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_210 = pfVar10[0x12];
        }
        fStack_278 = fStack_210;
        if (fStack_224 <= fStack_210) {
          fStack_278 = fStack_224;
        }
        fStack_1b4 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_1b4 = pfVar10[8];
        }
        fStack_184 = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_184 = pfVar10[10];
        }
        fStack_27c = fStack_184;
        if (fStack_1b4 <= fStack_184) {
          fStack_27c = fStack_1b4;
        }
        fStack_140 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_140 = *pfVar10;
        }
        fStack_11c = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_11c = pfVar10[2];
        }
        local_280 = fStack_11c;
        if (fStack_140 <= fStack_11c) {
          local_280 = fStack_140;
        }
        fStack_274 = DAT_01b055e0;
        fStack_14 = DAT_01b055e0;
        fStack_218 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_218 = pfVar10[0x14];
        }
        fStack_1fc = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_1fc = pfVar10[0x16];
        }
        fStack_268 = fStack_1fc;
        if (fStack_1fc < fStack_218) {
          fStack_268 = fStack_218;
        }
        fStack_1d0 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_1d0 = pfVar10[0xc];
        }
        fStack_178 = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_178 = pfVar10[0xe];
        }
        fStack_26c = fStack_178;
        if (fStack_178 < fStack_1d0) {
          fStack_26c = fStack_1d0;
        }
        fStack_13c = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_13c = pfVar10[4];
        }
        fStack_130 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_130 = pfVar10[6];
        }
        fStack_270 = fStack_130;
        if (fStack_130 < fStack_13c) {
          fStack_270 = fStack_13c;
        }
        fStack_264 = DAT_01b055e0;
        fStack_1e4 = fStack_278;
        fStack_1d8 = fStack_268;
        fStack_15c = fStack_26c;
        fStack_154 = fStack_27c;
        fStack_108 = local_280;
        fStack_ac = fStack_270;
        fStack_70 = fStack_27c;
        fStack_34 = fStack_278;
        fStack_24 = fStack_26c;
        fStack_1c = fStack_268;
        goto LAB_00a74517;
      }
      local_2c4 = param_1[3] & (uint)fVar1 >> 1;
      iVar9 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      (**(code **)(*(int *)*param_1 + 4))
                (*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff,&local_280);
      if (1 < (int)(local_2c4 + 1)) {
        iStack_1f4 = iVar9 + 0x10;
        do {
          (**(code **)(*(int *)*param_1 + 4))
                    (*(uint *)(param_1[1] + 0xc + iStack_1f4) & 0xc0ffffff,&fStack_1b0);
          fStack_fc = fStack_1b0;
          if (local_280 <= fStack_1b0) {
            fStack_fc = local_280;
          }
          fStack_f0 = fStack_1ac;
          if (fStack_27c <= fStack_1ac) {
            fStack_f0 = fStack_27c;
          }
          fStack_104 = fStack_1a8;
          if (fStack_278 <= fStack_1a8) {
            fStack_104 = fStack_278;
          }
          fStack_110 = fStack_1a4;
          if (fStack_274 <= fStack_1a4) {
            fStack_110 = fStack_274;
          }
          fStack_8c = fStack_1a0;
          if (fStack_1a0 < fStack_270) {
            fStack_8c = fStack_270;
          }
          fStack_84 = fStack_19c;
          if (fStack_19c < fStack_26c) {
            fStack_84 = fStack_26c;
          }
          fStack_7c = fStack_198;
          if (fStack_198 < fStack_268) {
            fStack_7c = fStack_268;
          }
          fStack_74 = fStack_194;
          if (fStack_194 < fStack_264) {
            fStack_74 = fStack_264;
          }
          iStack_1f4 = iStack_1f4 + 0x10;
          local_2c4 = local_2c4 - 1;
          local_280 = fStack_fc;
          fStack_27c = fStack_f0;
          fStack_278 = fStack_104;
          fStack_274 = fStack_110;
          fStack_270 = fStack_8c;
          fStack_26c = fStack_84;
          fStack_268 = fStack_7c;
          fStack_264 = fStack_74;
        } while (local_2c4 != 0);
      }
    }
    fVar1 = pfVar11[0x19];
    if (fVar1 == 0.0) {
      fStack_2a0 = DAT_01b057d0;
      fStack_290 = -DAT_01b057d0;
      fStack_29c = DAT_01b057d4;
      fStack_298 = DAT_01b057d8;
      fStack_28c = -DAT_01b057d4;
      fStack_294 = DAT_01b057dc;
      fStack_288 = -DAT_01b057d8;
      fStack_284 = -DAT_01b057dc;
LAB_00a74ade:
    }
    else {
      if (((uint)fVar1 & 1) == 0) {
        fStack_60 = DAT_01b055e0;
        pfVar10 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
        fStack_22c = pfVar10[0x11];
        if (pfVar10[0x10] <= pfVar10[0x11]) {
          fStack_22c = pfVar10[0x10];
        }
        fStack_208 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_208 = pfVar10[0x12];
        }
        fStack_298 = fStack_208;
        if (fStack_22c <= fStack_208) {
          fStack_298 = fStack_22c;
        }
        fStack_1c8 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_1c8 = pfVar10[8];
        }
        fStack_180 = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_180 = pfVar10[10];
        }
        fStack_29c = fStack_180;
        if (fStack_1c8 <= fStack_180) {
          fStack_29c = fStack_1c8;
        }
        fStack_134 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_134 = *pfVar10;
        }
        fStack_114 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_114 = pfVar10[2];
        }
        fStack_2a0 = fStack_114;
        if (fStack_134 <= fStack_114) {
          fStack_2a0 = fStack_134;
        }
        fStack_294 = DAT_01b055e0;
        fStack_18 = DAT_01b055e0;
        fStack_21c = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_21c = pfVar10[0x14];
        }
        fStack_214 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_214 = pfVar10[0x16];
        }
        fStack_288 = fStack_214;
        if (fStack_214 < fStack_21c) {
          fStack_288 = fStack_21c;
        }
        fStack_1b8 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_1b8 = pfVar10[0xc];
        }
        fStack_18c = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_18c = pfVar10[0xe];
        }
        fStack_28c = fStack_18c;
        if (fStack_18c < fStack_1b8) {
          fStack_28c = fStack_1b8;
        }
        fStack_148 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_148 = pfVar10[4];
        }
        fStack_128 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_128 = pfVar10[6];
        }
        fStack_290 = fStack_128;
        if (fStack_128 < fStack_148) {
          fStack_290 = fStack_148;
        }
        fStack_284 = DAT_01b055e0;
        fStack_1ec = fStack_288;
        fStack_1e0 = fStack_298;
        fStack_170 = fStack_29c;
        fStack_168 = fStack_28c;
        fStack_e0 = fStack_2a0;
        fStack_a8 = fStack_290;
        fStack_68 = fStack_29c;
        fStack_58 = fStack_288;
        fStack_38 = fStack_28c;
        fStack_28 = fStack_298;
        goto LAB_00a74ade;
      }
      local_2c4 = param_1[3] & (uint)fVar1 >> 1;
      iVar9 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      (**(code **)(*(int *)*param_1 + 4))
                (*(uint *)(iVar9 + 0xc + param_1[1]) & 0xc0ffffff,&fStack_2a0);
      if (1 < (int)(local_2c4 + 1)) {
        iStack_1f4 = iVar9 + 0x10;
        do {
          (**(code **)(*(int *)*param_1 + 4))
                    (*(uint *)(param_1[1] + 0xc + iStack_1f4) & 0xc0ffffff,&fStack_1b0);
          fStack_100 = fStack_1b0;
          if (fStack_2a0 <= fStack_1b0) {
            fStack_100 = fStack_2a0;
          }
          fStack_a4 = fStack_1ac;
          if (fStack_29c <= fStack_1ac) {
            fStack_a4 = fStack_29c;
          }
          fStack_f8 = fStack_1a8;
          if (fStack_298 <= fStack_1a8) {
            fStack_f8 = fStack_298;
          }
          fStack_9c = fStack_1a4;
          if (fStack_294 <= fStack_1a4) {
            fStack_9c = fStack_294;
          }
          fStack_94 = fStack_1a0;
          if (fStack_1a0 < fStack_290) {
            fStack_94 = fStack_290;
          }
          fStack_b0 = fStack_19c;
          if (fStack_19c < fStack_28c) {
            fStack_b0 = fStack_28c;
          }
          fStack_e8 = fStack_198;
          if (fStack_198 < fStack_288) {
            fStack_e8 = fStack_288;
          }
          fStack_90 = fStack_194;
          if (fStack_194 < fStack_284) {
            fStack_90 = fStack_284;
          }
          iStack_1f4 = iStack_1f4 + 0x10;
          local_2c4 = local_2c4 - 1;
          fStack_2a0 = fStack_100;
          fStack_29c = fStack_a4;
          fStack_298 = fStack_f8;
          fStack_294 = fStack_9c;
          fStack_290 = fStack_94;
          fStack_28c = fStack_b0;
          fStack_288 = fStack_e8;
          fStack_284 = fStack_90;
        } while (local_2c4 != 0);
      }
    }
    fVar1 = pfVar11[0x1a];
    if (fVar1 == 0.0) {
      fStack_2c0 = DAT_01b057d0;
      fStack_2b0 = -DAT_01b057d0;
      fStack_2bc = DAT_01b057d4;
      fStack_2b8 = DAT_01b057d8;
      fStack_2ac = -DAT_01b057d4;
      fStack_2b4 = DAT_01b057dc;
      fStack_2a8 = -DAT_01b057d8;
      fStack_2a4 = -DAT_01b057dc;
LAB_00a750a5:
    }
    else {
      if (((uint)fVar1 & 1) == 0) {
        fStack_48 = DAT_01b055e0;
        pfVar10 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
        fStack_230 = pfVar10[0x11];
        if (pfVar10[0x10] <= pfVar10[0x11]) {
          fStack_230 = pfVar10[0x10];
        }
        fStack_20c = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_20c = pfVar10[0x12];
        }
        fStack_2b8 = fStack_20c;
        if (fStack_230 <= fStack_20c) {
          fStack_2b8 = fStack_230;
        }
        fStack_1c0 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_1c0 = pfVar10[8];
        }
        fStack_190 = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_190 = pfVar10[10];
        }
        fStack_2bc = fStack_190;
        if (fStack_1c0 <= fStack_190) {
          fStack_2bc = fStack_1c0;
        }
        fStack_138 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_138 = *pfVar10;
        }
        fStack_118 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_118 = pfVar10[2];
        }
        fStack_2c0 = fStack_118;
        if (fStack_138 <= fStack_118) {
          fStack_2c0 = fStack_138;
        }
        fStack_2b4 = DAT_01b055e0;
        fStack_6c = DAT_01b055e0;
        fStack_228 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_228 = pfVar10[0x14];
        }
        fStack_200 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_200 = pfVar10[0x16];
        }
        fStack_2a8 = fStack_200;
        if (fStack_200 < fStack_228) {
          fStack_2a8 = fStack_228;
        }
        fStack_1cc = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_1cc = pfVar10[0xc];
        }
        fStack_17c = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_17c = pfVar10[0xe];
        }
        fStack_2ac = fStack_17c;
        if (fStack_17c < fStack_1cc) {
          fStack_2ac = fStack_1cc;
        }
        fStack_150 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_150 = pfVar10[4];
        }
        fStack_120 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_120 = pfVar10[6];
        }
        fStack_2b0 = fStack_120;
        if (fStack_120 < fStack_150) {
          fStack_2b0 = fStack_150;
        }
        fStack_2a4 = DAT_01b055e0;
        fStack_1f0 = fStack_2b8;
        fStack_1dc = fStack_2a8;
        fStack_160 = fStack_2ac;
        fStack_158 = fStack_2bc;
        fStack_b8 = fStack_2c0;
        fStack_78 = fStack_2b0;
        fStack_50 = fStack_2bc;
        fStack_40 = fStack_2a8;
        fStack_30 = fStack_2b8;
        fStack_20 = fStack_2ac;
        goto LAB_00a750a5;
      }
      local_2c4 = param_1[3] & (uint)fVar1 >> 1;
      iVar9 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      (**(code **)(*(int *)*param_1 + 4))
                (*(uint *)(iVar9 + 0xc + param_1[1]) & 0xc0ffffff,&fStack_2c0);
      if (1 < (int)(local_2c4 + 1)) {
        iStack_1f4 = iVar9 + 0x10;
        do {
          (**(code **)(*(int *)*param_1 + 4))
                    (*(uint *)(param_1[1] + 0xc + iStack_1f4) & 0xc0ffffff,&fStack_1b0);
          fStack_d8 = fStack_1b0;
          if (fStack_2c0 <= fStack_1b0) {
            fStack_d8 = fStack_2c0;
          }
          fStack_80 = fStack_1ac;
          if (fStack_2bc <= fStack_1ac) {
            fStack_80 = fStack_2bc;
          }
          fStack_d0 = fStack_1a8;
          if (fStack_2b8 <= fStack_1a8) {
            fStack_d0 = fStack_2b8;
          }
          fStack_a0 = fStack_1a4;
          if (fStack_2b4 <= fStack_1a4) {
            fStack_a0 = fStack_2b4;
          }
          fStack_c8 = fStack_1a0;
          if (fStack_1a0 < fStack_2b0) {
            fStack_c8 = fStack_2b0;
          }
          fStack_88 = fStack_19c;
          if (fStack_19c < fStack_2ac) {
            fStack_88 = fStack_2ac;
          }
          fStack_c0 = fStack_198;
          if (fStack_198 < fStack_2a8) {
            fStack_c0 = fStack_2a8;
          }
          fStack_98 = fStack_194;
          if (fStack_194 < fStack_2a4) {
            fStack_98 = fStack_2a4;
          }
          iStack_1f4 = iStack_1f4 + 0x10;
          local_2c4 = local_2c4 - 1;
          fStack_2c0 = fStack_d8;
          fStack_2bc = fStack_80;
          fStack_2b8 = fStack_d0;
          fStack_2b4 = fStack_a0;
          fStack_2b0 = fStack_c8;
          fStack_2ac = fStack_88;
          fStack_2a8 = fStack_c0;
          fStack_2a4 = fStack_98;
        } while (local_2c4 != 0);
      }
    }
    fVar1 = pfVar11[0x1b];
    if (fVar1 == 0.0) {
      fStack_260 = DAT_01b057d0;
      fStack_264 = -DAT_01b057d0;
      fStack_25c = DAT_01b057d4;
      fStack_284 = -DAT_01b057d4;
      fStack_258 = DAT_01b057d8;
      fStack_254 = DAT_01b057dc;
      fStack_2a4 = -DAT_01b057d8;
    }
    else if (((uint)fVar1 & 1) == 0) {
      fStack_54 = DAT_01b055e0;
      pfVar10 = (float *)(((uint)fVar1 >> 1) * 0x70 + param_2);
      fStack_220 = pfVar10[0x11];
      if (pfVar10[0x10] <= pfVar10[0x11]) {
        fStack_220 = pfVar10[0x10];
      }
      fStack_1f8 = pfVar10[0x13];
      if (pfVar10[0x12] <= pfVar10[0x13]) {
        fStack_1f8 = pfVar10[0x12];
      }
      fStack_258 = fStack_1f8;
      if (fStack_220 <= fStack_1f8) {
        fStack_258 = fStack_220;
      }
      fStack_1c4 = pfVar10[9];
      if (pfVar10[8] <= pfVar10[9]) {
        fStack_1c4 = pfVar10[8];
      }
      fStack_174 = pfVar10[0xb];
      if (pfVar10[10] <= pfVar10[0xb]) {
        fStack_174 = pfVar10[10];
      }
      fStack_25c = fStack_174;
      if (fStack_1c4 <= fStack_174) {
        fStack_25c = fStack_1c4;
      }
      fStack_14c = pfVar10[1];
      if (*pfVar10 <= pfVar10[1]) {
        fStack_14c = *pfVar10;
      }
      fStack_12c = pfVar10[3];
      if (pfVar10[2] <= pfVar10[3]) {
        fStack_12c = pfVar10[2];
      }
      fStack_260 = fStack_12c;
      if (fStack_14c <= fStack_12c) {
        fStack_260 = fStack_14c;
      }
      fStack_254 = DAT_01b055e0;
      fStack_234 = pfVar10[0x15];
      if (pfVar10[0x15] < pfVar10[0x14]) {
        fStack_234 = pfVar10[0x14];
      }
      fStack_204 = pfVar10[0x17];
      if (pfVar10[0x17] < pfVar10[0x16]) {
        fStack_204 = pfVar10[0x16];
      }
      fStack_2a4 = fStack_204;
      if (fStack_204 < fStack_234) {
        fStack_2a4 = fStack_234;
      }
      fStack_1bc = pfVar10[0xd];
      if (pfVar10[0xd] < pfVar10[0xc]) {
        fStack_1bc = pfVar10[0xc];
      }
      fStack_188 = pfVar10[0xf];
      if (pfVar10[0xf] < pfVar10[0xe]) {
        fStack_188 = pfVar10[0xe];
      }
      fStack_284 = fStack_188;
      if (fStack_188 < fStack_1bc) {
        fStack_284 = fStack_1bc;
      }
      fStack_144 = pfVar10[5];
      if (pfVar10[5] < pfVar10[4]) {
        fStack_144 = pfVar10[4];
      }
      fStack_124 = pfVar10[7];
      if (pfVar10[7] < pfVar10[6]) {
        fStack_124 = pfVar10[6];
      }
      fStack_264 = fStack_124;
      if (fStack_124 < fStack_144) {
        fStack_264 = fStack_144;
      }
      fStack_1e8 = fStack_2a4;
      fStack_1d4 = fStack_258;
      fStack_16c = fStack_25c;
      fStack_164 = fStack_284;
      fStack_10c = fStack_264;
      fStack_b4 = fStack_260;
      fStack_64 = fStack_25c;
      fStack_5c = fStack_258;
      fStack_4c = fStack_284;
      fStack_44 = fStack_2a4;
    }
    else {
      local_2c4 = param_1[3] & (uint)fVar1 >> 1;
      iVar9 = (((uint)fVar1 >> 1) >> ((byte)param_1[2] & 0x1f)) * 0x10;
      (**(code **)(*(int *)*param_1 + 4))
                (*(uint *)(param_1[1] + 0xc + iVar9) & 0xc0ffffff,&fStack_260);
      if (1 < (int)(local_2c4 + 1)) {
        iStack_1f4 = iVar9 + 0x10;
        do {
          (**(code **)(*(int *)*param_1 + 4))
                    (*(uint *)(param_1[1] + 0xc + iStack_1f4) & 0xc0ffffff,&fStack_1b0);
          fStack_f4 = fStack_1b0;
          if (fStack_260 <= fStack_1b0) {
            fStack_f4 = fStack_260;
          }
          fStack_ec = fStack_1ac;
          if (fStack_25c <= fStack_1ac) {
            fStack_ec = fStack_25c;
          }
          fStack_e4 = fStack_1a8;
          if (fStack_258 <= fStack_1a8) {
            fStack_e4 = fStack_258;
          }
          fStack_dc = fStack_1a4;
          if (fStack_254 <= fStack_1a4) {
            fStack_dc = fStack_254;
          }
          fVar1 = fStack_1a0;
          if (fStack_1a0 < fStack_250) {
            fVar1 = fStack_250;
          }
          fVar2 = fStack_19c;
          if (fStack_19c < fStack_24c) {
            fVar2 = fStack_24c;
          }
          fVar3 = fStack_198;
          if (fStack_198 < fStack_248) {
            fVar3 = fStack_248;
          }
          fVar4 = fStack_194;
          if (fStack_194 < fStack_244) {
            fVar4 = fStack_244;
          }
          iStack_1f4 = iStack_1f4 + 0x10;
          local_2c4 = local_2c4 - 1;
          fStack_260 = fStack_f4;
          fStack_25c = fStack_ec;
          fStack_258 = fStack_e4;
          fStack_254 = fStack_dc;
          fStack_250 = fVar1;
          fStack_24c = fVar2;
          fStack_248 = fVar3;
          fStack_244 = fVar4;
        } while (local_2c4 != 0);
      }
      fStack_2a4 = fStack_248;
      fStack_284 = fStack_24c;
      fStack_264 = fStack_250;
    }
    fVar8 = fStack_268;
    fVar7 = fStack_26c;
    fVar6 = fStack_278;
    fVar5 = fStack_27c;
    fVar4 = fStack_288;
    fVar3 = fStack_298;
    fVar2 = fStack_2ac;
    fVar1 = fStack_2bc;
    *pfVar11 = local_280;
    fStack_27c = fStack_2a0;
    pfVar11[1] = fStack_2a0;
    fStack_2a0 = fVar5;
    pfVar11[4] = fStack_270;
    fStack_278 = fStack_2c0;
    pfVar11[2] = fStack_2c0;
    fStack_2c0 = fVar6;
    fStack_274 = fStack_260;
    pfVar11[3] = fStack_260;
    fStack_298 = fStack_2bc;
    fStack_2bc = fVar3;
    fStack_294 = fStack_25c;
    fStack_2b4 = fStack_258;
    fStack_26c = fStack_290;
    pfVar11[5] = fStack_290;
    fStack_290 = fVar7;
    pfVar11[8] = fVar5;
    fStack_268 = fStack_2b0;
    pfVar11[6] = fStack_2b0;
    fStack_2b0 = fVar8;
    pfVar11[9] = fStack_29c;
    pfVar11[7] = fStack_264;
    fStack_288 = fStack_2ac;
    pfVar11[10] = fVar1;
    fStack_2ac = fVar4;
    pfVar11[0xc] = fVar7;
    pfVar11[0xb] = fStack_25c;
    pfVar11[0xd] = fStack_28c;
    pfVar11[0xe] = fVar2;
    pfVar11[0x10] = fVar6;
    pfVar11[0xf] = fStack_284;
    pfVar11[0x11] = fVar3;
    pfVar11[0x12] = fStack_2b8;
    pfVar11[0x14] = fVar8;
    pfVar11[0x13] = fStack_258;
    pfVar11[0x15] = fVar4;
    pfVar11[0x16] = fStack_2a8;
    pfVar11[0x17] = fStack_2a4;
    pfVar11 = pfVar11 + -0x1c;
    if (pfVar11 < local_3c) {
      return;
    }
  } while( true );
}

