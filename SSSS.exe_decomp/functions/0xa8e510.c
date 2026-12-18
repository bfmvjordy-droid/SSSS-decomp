// rea decompile_all
// name: FUN_00a8e510
// address: 0xa8e510
// body: available
// range: 0xa8e510-0xa90328 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a8e510(char param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  byte bVar21;
  float *pfVar22;
  byte bVar23;
  float *pfVar24;
  byte **ppbVar25;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  byte *local_320;
  float local_310 [5];
  float local_2fc;
  float local_2f8;
  float local_2f4;
  int local_2f0;
  byte *local_2e0 [4];
  float local_2d0;
  float local_2cc;
  float local_2c8;
  undefined4 local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  undefined4 local_2b4;
  int local_2b0;
  byte *local_2a0;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  byte *local_260;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_230;
  float local_22c;
  float local_228;
  undefined4 local_224;
  float local_220;
  float local_21c;
  float local_218;
  undefined4 local_214;
  float local_210;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  byte *local_1c0;
  float local_1b0 [4];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_180 [4];
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_14c;
  float local_148;
  int local_134;
  float local_130 [5];
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_100 [5];
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  int local_e0;
  float local_d0 [5];
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_a0 [12];
  float local_70 [5];
  float local_5c;
  float local_58;
  undefined4 local_54;
  int local_50;
  float local_40 [5];
  float local_2c;
  float local_28;
  undefined4 local_24;
  int local_20;
  
  if (param_2[1] != 0 && param_3[1] != 0) {
    local_134 = param_4[1];
    if (param_6 == (float *)0x0) {
      local_34c = (float)param_2[5];
      local_180[0] = (float)param_2[4];
      local_320 = (byte *)*param_2;
      local_348 = (float)param_2[6];
      local_344 = (float)param_2[7];
      local_340 = (float)param_2[8];
      local_33c = (float)param_2[9];
      local_338 = (float)param_2[10];
      local_334 = (float)param_2[0xb];
      local_160 = 0.0;
    }
    else {
      local_34c = param_6[1];
      local_180[0] = *param_6;
      local_348 = param_6[2];
      local_344 = param_6[3];
      local_340 = param_6[4];
      local_33c = param_6[5];
      local_338 = param_6[6];
      local_334 = param_6[7];
      local_160 = param_6[8];
      local_320 = (byte *)param_6[0xc];
    }
    if (param_7 == (float *)0x0) {
      local_290 = (float)param_3[4];
      local_28c = (float)param_3[5];
      local_288 = (float)param_3[6];
      local_284 = (float)param_3[7];
      local_280 = (float)param_3[8];
      local_27c = (float)param_3[9];
      local_278 = (float)param_3[10];
      local_274 = (float)param_3[0xb];
      local_260 = (byte *)*param_3;
      local_190 = 0.0;
    }
    else {
      local_290 = *param_7;
      local_28c = param_7[1];
      local_288 = param_7[2];
      local_284 = param_7[3];
      local_280 = param_7[4];
      local_27c = param_7[5];
      local_278 = param_7[6];
      local_274 = param_7[7];
      local_190 = param_7[8];
      local_260 = (byte *)param_7[0xc];
    }
    local_180[1] = local_34c;
    local_180[2] = local_348;
    local_180[3] = local_344;
    local_170 = local_340;
    local_16c = local_33c;
    local_168 = local_338;
    local_164 = local_334;
    local_1b0[0] = local_290;
    local_1b0[1] = local_28c;
    local_1b0[2] = local_288;
    local_1b0[3] = local_284;
    local_1a0 = local_280;
    local_19c = local_27c;
    local_198 = local_278;
    local_194 = local_274;
    if (param_1 == '\0') {
      if (local_280 < local_180[0]) {
        return;
      }
      if (local_27c < local_34c) {
        return;
      }
      if (local_278 < local_348) {
        return;
      }
      if (local_340 < local_290) {
        return;
      }
      if (local_33c < local_28c) {
        return;
      }
      if (local_338 < local_288) {
        return;
      }
    }
LAB_00a8e816:
    while( true ) {
      local_330 = local_160;
      local_334 = local_164;
      local_338 = local_168;
      local_33c = local_16c;
      local_340 = local_170;
      local_344 = local_180[3];
      local_348 = local_180[2];
      local_34c = local_180[1];
      local_350 = local_180[0];
      local_290 = local_1b0[0];
      local_28c = local_1b0[1];
      local_288 = local_1b0[2];
      local_284 = local_1b0[3];
      local_280 = local_1a0;
      local_27c = local_19c;
      local_278 = local_198;
      local_274 = local_194;
      local_270 = local_190;
      if ((param_1 == '\0') || (local_320 != local_260)) break;
      if (-1 < (char)local_320[3]) goto LAB_00a900f3;
      fVar1 = (float)((int)local_160 + 1);
      local_2b0 = (int)local_160 +
                  ((local_320[3] & 0x7f) << 0x10 | (uint)*(ushort *)(local_320 + 4)) * 2;
      fVar9 = _DAT_01b05770 * (local_170 - local_180[0]);
      fVar8 = (local_16c - local_180[1]) * _DAT_01b05770;
      local_2e0[0] = (byte *)(*param_2 + (int)fVar1 * 6);
      fVar10 = _DAT_01b05770 * (local_168 - local_180[2]);
      local_2a0 = (byte *)(*param_2 + local_2b0 * 6);
      local_310[3] = 0.0;
      local_2f4 = 0.0;
      bVar15 = *local_2e0[0] & 0xf;
      bVar21 = local_2e0[0][1] & 0xf;
      bVar16 = local_2e0[0][2] & 0xf;
      bVar17 = *local_2a0 & 0xf;
      bVar3 = local_2a0[1] >> 4;
      bVar18 = local_2a0[1] & 0xf;
      bVar4 = *local_2e0[0] >> 4;
      bVar5 = local_2a0[2] >> 4;
      bVar6 = local_2e0[0][1] >> 4;
      local_310[0] = (float)(byte)(bVar4 * bVar4) * fVar9 + local_180[0];
      bVar4 = local_2e0[0][2] >> 4;
      bVar19 = local_2a0[2] & 0xf;
      bVar7 = *local_2a0 >> 4;
      local_310[1] = (float)(byte)(bVar6 * bVar6) * fVar8 + local_180[1];
      local_310[2] = (float)(byte)(bVar4 * bVar4) * fVar10 + local_180[2];
      local_310[4] = local_170 - (float)(byte)(bVar15 * bVar15) * fVar9;
      local_2fc = local_16c - (float)(byte)(bVar21 * bVar21) * fVar8;
      local_2f8 = local_168 - (float)(byte)(bVar16 * bVar16) * fVar10;
      local_2c4 = 0;
      local_2b4 = 0;
      local_2d0 = (float)(byte)(bVar7 * bVar7) * fVar9 + local_180[0];
      local_2cc = (float)(byte)(bVar3 * bVar3) * fVar8 + local_180[1];
      local_2c8 = (float)(byte)(bVar5 * bVar5) * fVar10 + local_180[2];
      local_2c0 = local_170 - fVar9 * (float)(byte)(bVar17 * bVar17);
      local_2bc = local_16c - (float)(byte)(bVar18 * bVar18) * fVar8;
      local_130[0] = local_310[0];
      local_130[1] = local_310[1];
      local_130[2] = local_310[2];
      local_130[3] = 0.0;
      local_130[4] = local_310[4];
      local_11c = local_2fc;
      local_2b8 = local_168 - fVar10 * (float)(byte)(bVar19 * bVar19);
      local_118 = local_2f8;
      local_100[1] = local_2cc;
      local_114 = 0;
      local_100[4] = local_2c0;
      local_100[0] = local_2d0;
      local_100[2] = local_2c8;
      local_e4 = 0;
      local_100[3] = 0.0;
      local_ec = local_2bc;
      local_e8 = local_2b8;
      local_110 = fVar1;
      local_e0 = local_2b0;
      pfVar22 = local_100;
      pfVar24 = local_d0;
      for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
        *pfVar24 = *pfVar22;
        pfVar22 = pfVar22 + 1;
        pfVar24 = pfVar24 + 1;
      }
      pfVar22 = local_100;
      pfVar24 = local_a0;
      for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
        *pfVar24 = *pfVar22;
        pfVar22 = pfVar22 + 1;
        pfVar24 = pfVar24 + 1;
      }
      if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
      }
      param_4[1] = param_4[1] + 1;
      FUN_00a87d40(local_d0);
      if ((((local_310[0] <= local_2c0) && (local_310[1] <= local_2bc)) &&
          (local_310[2] <= local_2b8)) &&
         (((local_2d0 <= local_310[4] && (local_2cc <= local_2fc)) && (local_2c8 <= local_2f8)))) {
        pfVar22 = local_130;
        pfVar24 = local_d0;
        for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
          *pfVar24 = *pfVar22;
          pfVar22 = pfVar22 + 1;
          pfVar24 = pfVar24 + 1;
        }
        pfVar22 = local_100;
        pfVar24 = local_a0;
        for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
          *pfVar24 = *pfVar22;
          pfVar22 = pfVar22 + 1;
          pfVar24 = pfVar24 + 1;
        }
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
        }
        param_4[1] = param_4[1] + 1;
        FUN_00a87d40(local_d0);
      }
      local_170 = local_310[4];
      local_16c = local_2fc;
      local_168 = local_2f8;
      local_164 = local_2f4;
      local_1a0 = local_310[4];
      local_180[3] = local_310[3];
      local_1b0[3] = local_310[3];
      local_180[1] = local_310[1];
      local_1b0[1] = local_310[1];
      local_19c = local_2fc;
      local_180[0] = local_310[0];
      local_1b0[0] = local_310[0];
      local_198 = local_2f8;
      local_194 = local_2f4;
      local_180[2] = local_310[2];
      local_1b0[2] = local_310[2];
      local_160 = fVar1;
      local_190 = fVar1;
      local_260 = local_2e0[0];
      local_320 = local_2e0[0];
    }
    bVar3 = local_320[3];
    if ((char)bVar3 < '\0') {
      local_2f0 = (int)local_160 + 1;
      local_2b0 = (int)local_160 + ((bVar3 & 0x7f) << 0x10 | (uint)*(ushort *)(local_320 + 4)) * 2;
      pbVar2 = (byte *)(*param_2 + local_2f0 * 6);
      local_250 = _DAT_01b05770 * (local_170 - local_180[0]);
      local_2a0 = (byte *)(*param_2 + local_2b0 * 6);
      local_24c = (local_16c - local_180[1]) * _DAT_01b05770;
      bVar17 = pbVar2[1] & 0xf;
      local_248 = _DAT_01b05770 * (local_168 - local_180[2]);
      bVar16 = *pbVar2 & 0xf;
      local_310[3] = 0.0;
      local_2f4 = 0.0;
      bVar23 = pbVar2[2] & 0xf;
      bVar18 = *local_2a0 & 0xf;
      bVar19 = local_2a0[1] & 0xf;
      bVar3 = *pbVar2 >> 4;
      bVar4 = local_2a0[2] >> 4;
      bVar5 = pbVar2[1] >> 4;
      bVar6 = pbVar2[2] >> 4;
      bVar7 = *local_2a0 >> 4;
      bVar15 = local_2a0[1] >> 4;
      bVar21 = local_2a0[2] & 0xf;
      local_310[0] = (float)(byte)(bVar3 * bVar3) * local_250 + local_180[0];
      local_310[1] = (float)(byte)(bVar5 * bVar5) * local_24c + local_180[1];
      local_310[2] = (float)(byte)(bVar6 * bVar6) * local_248 + local_180[2];
      local_310[4] = local_170 - (float)(byte)(bVar16 * bVar16) * local_250;
      local_2fc = local_16c - (float)(byte)(bVar17 * bVar17) * local_24c;
      local_2f8 = local_168 - (float)(byte)(bVar23 * bVar23) * local_248;
      local_2c4 = 0;
      local_2b4 = 0;
      local_2d0 = (float)(byte)(bVar7 * bVar7) * local_250 + local_180[0];
      local_2cc = (float)(byte)(bVar15 * bVar15) * local_24c + local_180[1];
      local_2c8 = (float)(byte)(bVar4 * bVar4) * local_248 + local_180[2];
      local_2c0 = local_170 - (float)(byte)(bVar18 * bVar18) * local_250;
      local_2bc = local_16c - (float)(byte)(bVar19 * bVar19) * local_24c;
      local_40[0] = local_310[0];
      local_2b8 = local_168 - (float)(byte)(bVar21 * bVar21) * local_248;
      local_40[2] = local_310[2];
      local_2c = local_2fc;
      local_40[3] = 0.0;
      local_40[1] = local_310[1];
      local_20 = local_2f0;
      local_28 = local_2f8;
      local_40[4] = local_310[4];
      local_70[2] = local_2c8;
      local_70[0] = local_2d0;
      local_24 = 0;
      local_5c = local_2bc;
      local_70[3] = 0.0;
      local_70[1] = local_2cc;
      local_50 = local_2b0;
      local_58 = local_2b8;
      local_70[4] = local_2c0;
      local_54 = 0;
      if ((char)local_260[3] < '\0') {
        local_1d0 = (float)((int)local_190 +
                           ((local_260[3] & 0x7f) << 0x10 | (uint)*(ushort *)(local_260 + 4)) * 2);
        iVar20 = *param_3;
        fVar1 = (local_1a0 - local_1b0[0]) * _DAT_01b05770;
        local_1c0 = (byte *)(iVar20 + (int)local_1d0 * 6);
        local_210 = (float)((int)local_190 + 1);
        local_14c = (local_19c - local_1b0[1]) * _DAT_01b05770;
        bVar3 = *(byte *)(iVar20 + 1 + (int)local_210 * 6);
        pbVar2 = (byte *)(iVar20 + (int)local_210 * 6);
        local_148 = _DAT_01b05770 * (local_198 - local_1b0[2]);
        bVar4 = *pbVar2;
        bVar5 = pbVar2[2];
        local_224 = 0;
        local_214 = 0;
        bVar16 = bVar3 & 0xf;
        bVar15 = bVar4 & 0xf;
        bVar21 = bVar5 & 0xf;
        bVar17 = *local_1c0 & 0xf;
        bVar18 = local_1c0[1] & 0xf;
        bVar4 = bVar4 >> 4;
        bVar6 = local_1c0[2] >> 4;
        bVar3 = bVar3 >> 4;
        local_230 = (float)(byte)(bVar4 * bVar4) * fVar1 + local_1b0[0];
        bVar5 = bVar5 >> 4;
        bVar4 = *local_1c0 >> 4;
        bVar7 = local_1c0[1] >> 4;
        bVar19 = local_1c0[2] & 0xf;
        local_22c = (float)(byte)(bVar3 * bVar3) * local_14c + local_1b0[1];
        local_228 = (float)(byte)(bVar5 * bVar5) * local_148 + local_1b0[2];
        local_220 = local_1a0 - (float)(byte)(bVar15 * bVar15) * fVar1;
        local_21c = local_19c - (float)(byte)(bVar16 * bVar16) * local_14c;
        local_218 = local_198 - (float)(byte)(bVar21 * bVar21) * local_148;
        local_1e4 = 0;
        local_1d4 = 0;
        local_1f0 = (float)(byte)(bVar4 * bVar4) * fVar1 + local_1b0[0];
        local_1ec = (float)(byte)(bVar7 * bVar7) * local_14c + local_1b0[1];
        local_1e8 = (float)(byte)(bVar6 * bVar6) * local_148 + local_1b0[2];
        local_1e0 = local_1a0 - (float)(byte)(bVar17 * bVar17) * fVar1;
        local_1dc = local_19c - (float)(byte)(bVar18 * bVar18) * local_14c;
        local_1d8 = local_198 - (float)(byte)(bVar19 * bVar19) * local_148;
        bVar13 = false;
        if (((local_310[0] <= local_220) && (local_310[1] <= local_21c)) &&
           ((local_310[2] <= local_218 &&
            (((local_230 <= local_310[4] && (local_22c <= local_2fc)) && (local_228 <= local_2f8))))
           )) {
          bVar13 = true;
        }
        bVar14 = false;
        if (((local_310[0] <= local_1e0) && (local_310[1] <= local_1dc)) &&
           (((local_310[2] <= local_1d8 && ((local_1f0 <= local_310[4] && (local_1ec <= local_2fc)))
             ) && (local_1e8 <= local_2f8)))) {
          bVar14 = true;
        }
        if (local_2d0 <= local_220) {
          if (local_2cc <= local_21c) {
            if (local_2c8 <= local_218) {
              if (local_230 <= local_2c0) {
                if (local_22c <= local_2bc) {
                  if (local_228 <= local_2b8) {
                    bVar12 = true;
                  }
                  else {
                    bVar12 = false;
                  }
                }
                else {
                  bVar12 = false;
                }
              }
              else {
                bVar12 = false;
              }
            }
            else {
              bVar12 = false;
            }
          }
          else {
            bVar12 = false;
          }
        }
        else {
          bVar12 = false;
        }
        if (local_2d0 <= local_1e0) {
          if (local_2cc <= local_1dc) {
            if (local_2c8 <= local_1d8) {
              if (local_1f0 <= local_2c0) {
                if (local_1ec <= local_2bc) {
                  if (local_1e8 <= local_2b8) {
                    bVar11 = true;
                  }
                  else {
                    bVar11 = false;
                  }
                }
                else {
                  bVar11 = false;
                }
              }
              else {
                bVar11 = false;
              }
            }
            else {
              bVar11 = false;
            }
          }
          else {
            bVar11 = false;
          }
        }
        else {
          bVar11 = false;
        }
        local_130[0] = local_230;
        local_130[1] = local_22c;
        local_130[2] = local_228;
        local_130[3] = 0.0;
        local_130[4] = local_220;
        local_11c = local_21c;
        local_118 = local_218;
        local_114 = 0;
        local_110 = local_210;
        local_d0[0] = local_1f0;
        local_d0[1] = local_1ec;
        local_d0[2] = local_1e8;
        local_d0[3] = 0.0;
        local_d0[4] = local_1e0;
        local_bc = local_1dc;
        local_b8 = local_1d8;
        local_b4 = 0;
        local_b0 = local_1d0;
        if (bVar11) {
          pfVar22 = local_70;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_d0;
          ppbVar25 = local_2e0;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppbVar25 = (byte *)*pfVar22;
            pfVar22 = pfVar22 + 1;
            ppbVar25 = ppbVar25 + 1;
          }
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
          }
          param_4[1] = param_4[1] + 1;
          FUN_00a87d40(local_310);
        }
        if (bVar12) {
          pfVar22 = local_70;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_130;
          ppbVar25 = local_2e0;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppbVar25 = (byte *)*pfVar22;
            pfVar22 = pfVar22 + 1;
            ppbVar25 = ppbVar25 + 1;
          }
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
          }
          param_4[1] = param_4[1] + 1;
          FUN_00a87d40(local_310);
        }
        if (bVar14) {
          pfVar22 = local_40;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_d0;
          ppbVar25 = local_2e0;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppbVar25 = (byte *)*pfVar22;
            pfVar22 = pfVar22 + 1;
            ppbVar25 = ppbVar25 + 1;
          }
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
          }
          param_4[1] = param_4[1] + 1;
          FUN_00a87d40(local_310);
        }
        if (bVar13) {
          pfVar22 = local_40;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_130;
          goto LAB_00a90055;
        }
      }
      else {
        if (local_310[0] <= local_1a0) {
          if (local_310[1] <= local_19c) {
            if (local_310[2] <= local_198) {
              if (local_1b0[0] <= local_310[4]) {
                if (local_1b0[1] <= local_2fc) {
                  if (local_1b0[2] <= local_2f8) {
                    bVar13 = true;
                  }
                  else {
                    bVar13 = false;
                  }
                }
                else {
                  bVar13 = false;
                }
              }
              else {
                bVar13 = false;
              }
            }
            else {
              bVar13 = false;
            }
          }
          else {
            bVar13 = false;
          }
        }
        else {
          bVar13 = false;
        }
        if (((((local_2d0 <= local_1a0) && (local_2cc <= local_19c)) && (local_2c8 <= local_198)) &&
            ((local_1b0[0] <= local_2c0 && (local_1b0[1] <= local_2bc)))) &&
           (local_1b0[2] <= local_2b8)) {
          pfVar22 = local_70;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_1b0;
          ppbVar25 = local_2e0;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppbVar25 = (byte *)*pfVar22;
            pfVar22 = pfVar22 + 1;
            ppbVar25 = ppbVar25 + 1;
          }
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
          }
          param_4[1] = param_4[1] + 1;
          FUN_00a87d40(local_310);
        }
        if (bVar13) {
          pfVar22 = local_40;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_1b0;
LAB_00a90055:
          ppbVar25 = local_2e0;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppbVar25 = (byte *)*pfVar22;
            pfVar22 = pfVar22 + 1;
            ppbVar25 = ppbVar25 + 1;
          }
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
          }
          param_4[1] = param_4[1] + 1;
          FUN_00a87d40(local_310);
        }
      }
    }
    else {
      bVar4 = local_260[3];
      if ((char)bVar4 < '\0') {
        local_210 = (float)((int)local_190 + 1);
        local_1d0 = (float)((int)local_190 +
                           ((bVar4 & 0x7f) << 0x10 | (uint)*(ushort *)(local_260 + 4)) * 2);
        pbVar2 = (byte *)(*param_3 + (int)local_210 * 6);
        local_240 = _DAT_01b05770 * (local_1a0 - local_1b0[0]);
        bVar17 = pbVar2[1] & 0xf;
        local_1c0 = (byte *)(*param_3 + (int)local_1d0 * 6);
        local_23c = (local_19c - local_1b0[1]) * _DAT_01b05770;
        local_238 = _DAT_01b05770 * (local_198 - local_1b0[2]);
        bVar16 = *pbVar2 & 0xf;
        local_224 = 0;
        local_214 = 0;
        bVar23 = pbVar2[2] & 0xf;
        bVar18 = *local_1c0 & 0xf;
        bVar19 = local_1c0[1] & 0xf;
        bVar3 = *pbVar2 >> 4;
        bVar4 = local_1c0[2] >> 4;
        bVar5 = pbVar2[1] >> 4;
        bVar6 = pbVar2[2] >> 4;
        bVar7 = *local_1c0 >> 4;
        bVar15 = local_1c0[1] >> 4;
        bVar21 = local_1c0[2] & 0xf;
        local_230 = (float)(byte)(bVar3 * bVar3) * local_240 + local_1b0[0];
        local_22c = (float)(byte)(bVar5 * bVar5) * local_23c + local_1b0[1];
        local_228 = (float)(byte)(bVar6 * bVar6) * local_238 + local_1b0[2];
        local_220 = local_1a0 - (float)(byte)(bVar16 * bVar16) * local_240;
        local_21c = local_19c - (float)(byte)(bVar17 * bVar17) * local_23c;
        local_218 = local_198 - (float)(byte)(bVar23 * bVar23) * local_238;
        local_1e4 = 0;
        local_1d4 = 0;
        local_1f0 = (float)(byte)(bVar7 * bVar7) * local_240 + local_1b0[0];
        local_1ec = (float)(byte)(bVar15 * bVar15) * local_23c + local_1b0[1];
        local_1e8 = (float)(byte)(bVar4 * bVar4) * local_238 + local_1b0[2];
        local_1e0 = local_1a0 - (float)(byte)(bVar18 * bVar18) * local_240;
        local_1dc = local_19c - (float)(byte)(bVar19 * bVar19) * local_23c;
        local_1d8 = local_198 - (float)(byte)(bVar21 * bVar21) * local_238;
        if (local_180[0] <= local_220) {
          if (local_180[1] <= local_21c) {
            if (local_180[2] <= local_218) {
              if (local_230 <= local_170) {
                if (local_22c <= local_16c) {
                  if (local_228 <= local_168) {
                    bVar13 = true;
                  }
                  else {
                    bVar13 = false;
                  }
                }
                else {
                  bVar13 = false;
                }
              }
              else {
                bVar13 = false;
              }
            }
            else {
              bVar13 = false;
            }
          }
          else {
            bVar13 = false;
          }
        }
        else {
          bVar13 = false;
        }
        if (local_180[0] <= local_1e0) {
          if (local_180[1] <= local_1dc) {
            if (local_180[2] <= local_1d8) {
              if (local_1f0 <= local_170) {
                if (local_1ec <= local_16c) {
                  if (local_1e8 <= local_168) {
                    bVar14 = true;
                  }
                  else {
                    bVar14 = false;
                  }
                }
                else {
                  bVar14 = false;
                }
              }
              else {
                bVar14 = false;
              }
            }
            else {
              bVar14 = false;
            }
          }
          else {
            bVar14 = false;
          }
        }
        else {
          bVar14 = false;
        }
        local_d0[0] = local_230;
        local_d0[1] = local_22c;
        local_d0[2] = local_228;
        local_d0[3] = 0.0;
        local_d0[4] = local_220;
        local_bc = local_21c;
        local_b8 = local_218;
        local_b4 = 0;
        local_b0 = local_210;
        local_130[0] = local_1f0;
        local_130[1] = local_1ec;
        local_130[2] = local_1e8;
        local_130[3] = 0.0;
        local_130[4] = local_1e0;
        local_11c = local_1dc;
        local_118 = local_1d8;
        local_114 = 0;
        local_110 = local_1d0;
        if (bVar14) {
          pfVar22 = local_180;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_130;
          ppbVar25 = local_2e0;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppbVar25 = (byte *)*pfVar22;
            pfVar22 = pfVar22 + 1;
            ppbVar25 = ppbVar25 + 1;
          }
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_4,0x60);
          }
          param_4[1] = param_4[1] + 1;
          FUN_00a87d40(local_310);
        }
        if (bVar13) {
          pfVar22 = local_180;
          pfVar24 = local_310;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *pfVar24 = *pfVar22;
            pfVar22 = pfVar22 + 1;
            pfVar24 = pfVar24 + 1;
          }
          pfVar22 = local_d0;
          goto LAB_00a90055;
        }
      }
      else {
        (**(code **)(**(int **)*param_5 + 4))
                  ((uint)CONCAT12(bVar3,*(undefined2 *)(local_320 + 4)),&local_350,
                   (uint)CONCAT12(bVar4,*(undefined2 *)(local_260 + 4)),&local_290);
      }
    }
LAB_00a900f3:
    iVar20 = param_4[1];
    if (local_134 < iVar20) {
      pfVar22 = (float *)(iVar20 * 0x60 + -0x60 + *param_4);
      param_4[1] = iVar20 + -1;
      local_180[3] = pfVar22[3];
      local_16c = pfVar22[5];
      local_164 = pfVar22[7];
      local_1b0[0] = pfVar22[0xc];
      local_1b0[1] = pfVar22[0xd];
      local_1b0[2] = pfVar22[0xe];
      local_1b0[3] = pfVar22[0xf];
      local_1a0 = pfVar22[0x10];
      local_19c = pfVar22[0x11];
      local_198 = pfVar22[0x12];
      local_180[2] = pfVar22[2];
      local_194 = pfVar22[0x13];
      local_170 = pfVar22[4];
      local_168 = pfVar22[6];
      local_320 = (byte *)(*param_2 + (int)pfVar22[8] * 6);
      local_190 = pfVar22[0x14];
      local_180[1] = pfVar22[1];
      local_180[0] = *pfVar22;
      local_260 = (byte *)(*param_3 + (int)pfVar22[0x14] * 6);
      local_160 = pfVar22[8];
      goto LAB_00a8e816;
    }
  }
  return;
}

