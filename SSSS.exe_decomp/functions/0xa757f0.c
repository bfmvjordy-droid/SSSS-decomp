// rea decompile_all
// name: FUN_00a757f0
// address: 0xa757f0
// body: available
// range: 0xa757f0-0xa768aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a757f0(undefined4 *param_1,int param_2,int param_3,int param_4)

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
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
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
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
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
  float fStack_3c;
  float fStack_38;
  float *local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (param_4 != 0) {
    local_34 = (float *)(param_3 * 0x70 + param_2);
    pfVar11 = (float *)((param_3 + param_4) * 0x70 + -0x70 + param_2);
    do {
      fVar1 = pfVar11[0x18];
      if (fVar1 == 0.0) {
        local_1d0 = DAT_01b057d0;
        fStack_1c0 = -DAT_01b057d0;
        fStack_1cc = DAT_01b057d4;
        fStack_1c8 = DAT_01b057d8;
        fStack_1bc = -DAT_01b057d4;
        fStack_1c4 = DAT_01b057dc;
        fStack_1b8 = -DAT_01b057d8;
        fStack_1b4 = -DAT_01b057dc;
      }
      else if (((uint)fVar1 & 1) == 0) {
        iVar9 = ((uint)fVar1 >> 1) * 0x70;
        fStack_24 = DAT_01b055e0;
        fVar1 = *(float *)(iVar9 + 0x40 + param_2);
        fStack_180 = *(float *)(iVar9 + 0x44 + param_2);
        pfVar10 = (float *)(iVar9 + param_2);
        if (fVar1 <= fStack_180) {
          fStack_180 = fVar1;
        }
        fStack_168 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_168 = pfVar10[0x12];
        }
        fStack_1c8 = fStack_168;
        if (fStack_180 <= fStack_168) {
          fStack_1c8 = fStack_180;
        }
        fStack_124 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_124 = pfVar10[8];
        }
        fStack_108 = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_108 = pfVar10[10];
        }
        fStack_1cc = fStack_108;
        if (fStack_124 <= fStack_108) {
          fStack_1cc = fStack_124;
        }
        fStack_bc = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_bc = *pfVar10;
        }
        fStack_a4 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_a4 = pfVar10[2];
        }
        local_1d0 = fStack_a4;
        if (fStack_bc <= fStack_a4) {
          local_1d0 = fStack_bc;
        }
        fStack_1c4 = DAT_01b055e0;
        fStack_68 = DAT_01b055e0;
        fStack_174 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_174 = pfVar10[0x14];
        }
        fStack_158 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_158 = pfVar10[0x16];
        }
        fStack_1b8 = fStack_158;
        if (fStack_158 < fStack_174) {
          fStack_1b8 = fStack_174;
        }
        fStack_120 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_120 = pfVar10[0xc];
        }
        fStack_f4 = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_f4 = pfVar10[0xe];
        }
        fStack_1bc = fStack_f4;
        if (fStack_f4 < fStack_120) {
          fStack_1bc = fStack_120;
        }
        fStack_cc = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_cc = pfVar10[4];
        }
        fStack_94 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_94 = pfVar10[6];
        }
        fStack_1c0 = fStack_94;
        if (fStack_94 < fStack_cc) {
          fStack_1c0 = fStack_cc;
        }
        fStack_1b4 = DAT_01b055e0;
        fStack_148 = fStack_1b8;
        fStack_134 = fStack_1c8;
        fStack_e8 = fStack_1bc;
        fStack_e0 = fStack_1cc;
        fStack_88 = fStack_1c0;
        fStack_80 = local_1d0;
        fStack_70 = fStack_1b8;
        fStack_2c = fStack_1c8;
        fStack_1c = fStack_1bc;
        fStack_14 = fStack_1cc;
      }
      else {
        (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&local_1d0);
      }
      fVar1 = pfVar11[0x19];
      if (fVar1 == 0.0) {
        fStack_1f0 = DAT_01b057d0;
        fStack_1e0 = -DAT_01b057d0;
        fStack_1ec = DAT_01b057d4;
        fStack_1e8 = DAT_01b057d8;
        fStack_1dc = -DAT_01b057d4;
        fStack_1e4 = DAT_01b057dc;
        fStack_1d8 = -DAT_01b057d8;
        fStack_1d4 = -DAT_01b057dc;
      }
      else if (((uint)fVar1 & 1) == 0) {
        iVar9 = ((uint)fVar1 >> 1) * 0x70;
        fStack_38 = DAT_01b055e0;
        fVar1 = *(float *)(iVar9 + 0x40 + param_2);
        fStack_188 = *(float *)(iVar9 + 0x44 + param_2);
        pfVar10 = (float *)(iVar9 + param_2);
        if (fVar1 <= fStack_188) {
          fStack_188 = fVar1;
        }
        fStack_160 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_160 = pfVar10[0x12];
        }
        fStack_1e8 = fStack_160;
        if (fStack_188 <= fStack_160) {
          fStack_1e8 = fStack_188;
        }
        fStack_12c = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_12c = pfVar10[8];
        }
        fStack_f8 = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_f8 = pfVar10[10];
        }
        fStack_1ec = fStack_f8;
        if (fStack_12c <= fStack_f8) {
          fStack_1ec = fStack_12c;
        }
        fStack_c4 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_c4 = *pfVar10;
        }
        fStack_a8 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_a8 = pfVar10[2];
        }
        fStack_1f0 = fStack_a8;
        if (fStack_c4 <= fStack_a8) {
          fStack_1f0 = fStack_c4;
        }
        fStack_1e4 = DAT_01b055e0;
        fStack_50 = DAT_01b055e0;
        fStack_178 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_178 = pfVar10[0x14];
        }
        fStack_16c = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_16c = pfVar10[0x16];
        }
        fStack_1d8 = fStack_16c;
        if (fStack_16c < fStack_178) {
          fStack_1d8 = fStack_178;
        }
        fStack_130 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_130 = pfVar10[0xc];
        }
        fStack_100 = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_100 = pfVar10[0xe];
        }
        fStack_1dc = fStack_100;
        if (fStack_100 < fStack_130) {
          fStack_1dc = fStack_130;
        }
        fStack_d0 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_d0 = pfVar10[4];
        }
        fStack_98 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_98 = pfVar10[6];
        }
        fStack_1e0 = fStack_98;
        if (fStack_98 < fStack_d0) {
          fStack_1e0 = fStack_d0;
        }
        fStack_1d4 = DAT_01b055e0;
        fStack_140 = fStack_1d8;
        fStack_138 = fStack_1e8;
        fStack_f0 = fStack_1dc;
        fStack_d8 = fStack_1ec;
        fStack_90 = fStack_1e0;
        fStack_78 = fStack_1f0;
        fStack_60 = fStack_1e8;
        fStack_58 = fStack_1dc;
        fStack_28 = fStack_1ec;
        fStack_18 = fStack_1d8;
      }
      else {
        (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&fStack_1f0);
      }
      fVar1 = pfVar11[0x1a];
      if (fVar1 == 0.0) {
        fStack_210 = DAT_01b057d0;
        fStack_200 = -DAT_01b057d0;
        fStack_20c = DAT_01b057d4;
        fStack_208 = DAT_01b057d8;
        fStack_1fc = -DAT_01b057d4;
        fStack_204 = DAT_01b057dc;
        fStack_1f8 = -DAT_01b057d8;
        fStack_1f4 = -DAT_01b057dc;
      }
      else if (((uint)fVar1 & 1) == 0) {
        iVar9 = ((uint)fVar1 >> 1) * 0x70;
        fStack_20 = DAT_01b055e0;
        fVar1 = *(float *)(iVar9 + 0x40 + param_2);
        fStack_18c = *(float *)(iVar9 + 0x44 + param_2);
        pfVar10 = (float *)(iVar9 + param_2);
        if (fVar1 <= fStack_18c) {
          fStack_18c = fVar1;
        }
        fStack_164 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_164 = pfVar10[0x12];
        }
        fStack_208 = fStack_164;
        if (fStack_18c <= fStack_164) {
          fStack_208 = fStack_18c;
        }
        fStack_11c = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_11c = pfVar10[8];
        }
        fStack_10c = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_10c = pfVar10[10];
        }
        fStack_20c = fStack_10c;
        if (fStack_11c <= fStack_10c) {
          fStack_20c = fStack_11c;
        }
        fStack_b4 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_b4 = *pfVar10;
        }
        fStack_a0 = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_a0 = pfVar10[2];
        }
        fStack_210 = fStack_a0;
        if (fStack_b4 <= fStack_a0) {
          fStack_210 = fStack_b4;
        }
        fStack_204 = DAT_01b055e0;
        fStack_64 = DAT_01b055e0;
        fStack_184 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_184 = pfVar10[0x14];
        }
        fStack_15c = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_15c = pfVar10[0x16];
        }
        fStack_1f8 = fStack_15c;
        if (fStack_15c < fStack_184) {
          fStack_1f8 = fStack_184;
        }
        fStack_114 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_114 = pfVar10[0xc];
        }
        fStack_104 = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_104 = pfVar10[0xe];
        }
        fStack_1fc = fStack_104;
        if (fStack_104 < fStack_114) {
          fStack_1fc = fStack_114;
        }
        fStack_c8 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_c8 = pfVar10[4];
        }
        fStack_ac = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_ac = pfVar10[6];
        }
        fStack_200 = fStack_ac;
        if (fStack_ac < fStack_c8) {
          fStack_200 = fStack_c8;
        }
        fStack_1f4 = DAT_01b055e0;
        fStack_14c = fStack_208;
        fStack_144 = fStack_1f8;
        fStack_ec = fStack_20c;
        fStack_e4 = fStack_1fc;
        fStack_8c = fStack_210;
        fStack_84 = fStack_200;
        fStack_6c = fStack_1f8;
        fStack_48 = fStack_208;
        fStack_40 = fStack_1fc;
        fStack_30 = fStack_20c;
      }
      else {
        (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&fStack_210);
      }
      fVar1 = pfVar11[0x1b];
      if (fVar1 == 0.0) {
        fStack_1b0 = DAT_01b057d0;
        fStack_1b4 = -DAT_01b057d0;
        fStack_1ac = DAT_01b057d4;
        fStack_1d4 = -DAT_01b057d4;
        fStack_1a8 = DAT_01b057d8;
        fStack_1a4 = DAT_01b057dc;
        fStack_1f4 = -DAT_01b057d8;
      }
      else if (((uint)fVar1 & 1) == 0) {
        iVar9 = ((uint)fVar1 >> 1) * 0x70;
        fStack_4c = DAT_01b055e0;
        fVar1 = *(float *)(iVar9 + 0x40 + param_2);
        fStack_17c = *(float *)(iVar9 + 0x44 + param_2);
        pfVar10 = (float *)(iVar9 + param_2);
        if (fVar1 <= fStack_17c) {
          fStack_17c = fVar1;
        }
        fStack_154 = pfVar10[0x13];
        if (pfVar10[0x12] <= pfVar10[0x13]) {
          fStack_154 = pfVar10[0x12];
        }
        fStack_1a8 = fStack_154;
        if (fStack_17c <= fStack_154) {
          fStack_1a8 = fStack_17c;
        }
        fStack_128 = pfVar10[9];
        if (pfVar10[8] <= pfVar10[9]) {
          fStack_128 = pfVar10[8];
        }
        fStack_fc = pfVar10[0xb];
        if (pfVar10[10] <= pfVar10[0xb]) {
          fStack_fc = pfVar10[10];
        }
        fStack_1ac = fStack_fc;
        if (fStack_128 <= fStack_fc) {
          fStack_1ac = fStack_128;
        }
        fStack_b8 = pfVar10[1];
        if (*pfVar10 <= pfVar10[1]) {
          fStack_b8 = *pfVar10;
        }
        fStack_9c = pfVar10[3];
        if (pfVar10[2] <= pfVar10[3]) {
          fStack_9c = pfVar10[2];
        }
        fStack_1b0 = fStack_9c;
        if (fStack_b8 <= fStack_9c) {
          fStack_1b0 = fStack_b8;
        }
        fStack_1a4 = DAT_01b055e0;
        fStack_190 = pfVar10[0x15];
        if (pfVar10[0x15] < pfVar10[0x14]) {
          fStack_190 = pfVar10[0x14];
        }
        fStack_170 = pfVar10[0x17];
        if (pfVar10[0x17] < pfVar10[0x16]) {
          fStack_170 = pfVar10[0x16];
        }
        fStack_1f4 = fStack_170;
        if (fStack_170 < fStack_190) {
          fStack_1f4 = fStack_190;
        }
        fStack_118 = pfVar10[0xd];
        if (pfVar10[0xd] < pfVar10[0xc]) {
          fStack_118 = pfVar10[0xc];
        }
        fStack_110 = pfVar10[0xf];
        if (pfVar10[0xf] < pfVar10[0xe]) {
          fStack_110 = pfVar10[0xe];
        }
        fStack_1d4 = fStack_110;
        if (fStack_110 < fStack_118) {
          fStack_1d4 = fStack_118;
        }
        fStack_c0 = pfVar10[5];
        if (pfVar10[5] < pfVar10[4]) {
          fStack_c0 = pfVar10[4];
        }
        fStack_b0 = pfVar10[7];
        if (pfVar10[7] < pfVar10[6]) {
          fStack_b0 = pfVar10[6];
        }
        fStack_1b4 = fStack_b0;
        if (fStack_b0 < fStack_c0) {
          fStack_1b4 = fStack_c0;
        }
        fStack_150 = fStack_1f4;
        fStack_13c = fStack_1a8;
        fStack_dc = fStack_1ac;
        fStack_d4 = fStack_1d4;
        fStack_7c = fStack_1b0;
        fStack_74 = fStack_1b4;
        fStack_5c = fStack_1ac;
        fStack_54 = fStack_1a8;
        fStack_44 = fStack_1d4;
        fStack_3c = fStack_1f4;
      }
      else {
        (**(code **)(*(int *)*param_1 + 4))((uint)fVar1 >> 1,&fStack_1b0);
        fStack_1f4 = fStack_198;
        fStack_1d4 = fStack_19c;
        fStack_1b4 = fStack_1a0;
      }
      fVar8 = fStack_1b8;
      fVar7 = fStack_1bc;
      fVar6 = fStack_1c8;
      fVar5 = fStack_1cc;
      fVar4 = fStack_1d8;
      fVar3 = fStack_1e8;
      fVar2 = fStack_1fc;
      fVar1 = fStack_20c;
      *pfVar11 = local_1d0;
      fStack_1cc = fStack_1f0;
      pfVar11[1] = fStack_1f0;
      fStack_1f0 = fVar5;
      pfVar11[4] = fStack_1c0;
      fStack_1c8 = fStack_210;
      pfVar11[2] = fStack_210;
      fStack_210 = fVar6;
      fStack_1c4 = fStack_1b0;
      pfVar11[3] = fStack_1b0;
      fStack_1e8 = fStack_20c;
      fStack_20c = fVar3;
      fStack_1e4 = fStack_1ac;
      fStack_204 = fStack_1a8;
      fStack_1bc = fStack_1e0;
      pfVar11[5] = fStack_1e0;
      fStack_1e0 = fVar7;
      pfVar11[8] = fVar5;
      fStack_1b8 = fStack_200;
      pfVar11[6] = fStack_200;
      fStack_200 = fVar8;
      pfVar11[9] = fStack_1ec;
      pfVar11[7] = fStack_1b4;
      fStack_1d8 = fStack_1fc;
      pfVar11[10] = fVar1;
      fStack_1fc = fVar4;
      pfVar11[0xc] = fVar7;
      pfVar11[0xb] = fStack_1ac;
      pfVar11[0xd] = fStack_1dc;
      pfVar11[0xe] = fVar2;
      pfVar11[0x10] = fVar6;
      pfVar11[0xf] = fStack_1d4;
      pfVar11[0x11] = fVar3;
      pfVar11[0x12] = fStack_208;
      pfVar11[0x14] = fVar8;
      pfVar11[0x13] = fStack_1a8;
      pfVar11[0x15] = fVar4;
      pfVar11[0x16] = fStack_1f8;
      pfVar11[0x17] = fStack_1f4;
      pfVar11 = pfVar11 + -0x1c;
    } while (local_34 <= pfVar11);
  }
  return;
}

