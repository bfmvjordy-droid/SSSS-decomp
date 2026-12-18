// rea decompile_all
// name: FUN_00b37e10
// address: 0xb37e10
// body: available
// range: 0xb37e10-0xb37f78 inclusive
// range: 0xb37f80-0xb389b8 inclusive
// range: 0xb389c0-0xb38c4c inclusive
// range: 0xb38c50-0xb39ad6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00b37e10(undefined4 param_1,uint param_2,int *param_3,int param_4,undefined4 param_5,
            int *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  byte bVar9;
  byte bVar10;
  float *pfVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  float *pfVar15;
  float10 fVar16;
  undefined4 local_324;
  undefined4 local_320;
  float *local_31c;
  float *local_318;
  float local_314;
  float *local_310;
  int local_30c;
  int local_308;
  uint local_304;
  float *local_300;
  float local_2fc;
  float local_2f8;
  int local_2f4;
  uint local_2f0;
  uint local_2ec;
  float *local_2e8;
  float *local_2e4;
  float local_2e0;
  float *local_2dc;
  float local_2d8;
  float local_2d4;
  float *local_2d0;
  float *local_2cc;
  float *local_2c8;
  int local_2c4 [3];
  float *local_2b8;
  int local_2b4;
  undefined4 local_2b0;
  float *local_2ac;
  float *local_2a8;
  float *local_2a4;
  float local_2a0;
  float *local_29c;
  float *local_298;
  float local_294;
  float local_290;
  float *local_28c;
  float local_288;
  float *local_284;
  float local_280;
  float *local_27c;
  float local_278;
  float *local_274;
  float *local_268;
  float *local_264;
  float local_260;
  float local_25c;
  float local_258;
  float *local_244;
  float local_240;
  float *local_23c;
  float local_238;
  float *local_234;
  float local_230;
  float *local_22c;
  float local_228;
  float *local_224;
  float *local_218;
  float local_214;
  float *local_210;
  float *local_20c;
  float local_208;
  float local_204;
  float *local_200 [2];
  float local_1f8;
  undefined1 local_1e8 [104];
  float local_180;
  float local_17c;
  float local_178;
  float local_170;
  float *local_16c;
  float local_168;
  float *local_164;
  float local_160;
  float *local_15c;
  float local_158;
  float *local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  int local_110;
  float *local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_b4;
  float local_b0;
  float *local_ac;
  float local_a8;
  float *local_a4;
  float local_a0;
  float *local_9c;
  float local_98;
  float *local_94;
  float local_90;
  float *local_8c;
  float local_88;
  float *local_84;
  float local_80;
  float *local_7c;
  float local_78;
  float *local_74;
  float *local_6c [2];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float *local_40;
  float local_3c;
  float *local_38;
  float *local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_14 [16];
  
  if ((_DAT_0246d4ac & 1) == 0) {
    _DAT_0246d4ac = _DAT_0246d4ac | 1;
    _DAT_0246d4a8 = 0x3f800000;
    DAT_0246d4a4 = hkGeometryProcessing::
                   ConstFunction<hkGeometryProcessing::IFunction<hkVector4f,float>_>::vftable;
    _atexit((_func_4879 *)&LAB_0112a940);
  }
  local_324 = param_5;
  local_320 = param_5;
  if (param_6 == (int *)0x0) {
    param_6 = (int *)&DAT_0246d4a4;
  }
  FUN_00b57960();
  FUN_00b5d960(param_1,&DAT_01b05790,0xffffffff,0,1);
  FUN_00b52bb0();
  FUN_00b5da90(0);
  iVar6 = param_3[1];
  cVar4 = FUN_00b35480(local_1e8,param_2,param_3,&local_324);
  if (cVar4 == '\0') {
LAB_00b39ac2:
    FUN_00b57840();
    return 0;
  }
  if (param_4 < 1) goto LAB_00b39a0f;
  local_110 = iVar6 * 0x10 + *param_3;
  local_2ec = 0x80000000;
  local_2c4[2] = 0x80000000;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2c4[1] = 0;
  local_2c4[0] = 0;
  local_2b8 = (float *)0x0;
  local_2ac = (float *)0x0;
  local_2b4 = 0;
  local_2b0 = 0;
  if (0 < (int)param_2) {
    FUN_009afb80(&local_2a8,&PTR_vftable_01b05524,&local_2f4,((int)param_2 < 0) - 1 & param_2,4);
  }
  local_2f0 = param_2;
  local_268 = (float *)0x0;
  if (0 < (int)param_2) {
    local_264 = (float *)(local_110 + 8);
    do {
      pfVar8 = local_264;
      local_290 = local_264[-2] - DAT_01b055e0;
      local_28c = (float *)(local_264[-1] - DAT_01b055e0);
      local_288 = *local_264 - DAT_01b055e0;
      local_280 = local_264[-2] + DAT_01b055e0;
      local_27c = (float *)(local_264[-1] + DAT_01b055e0);
      local_278 = DAT_01b055e0 + *local_264;
      local_284 = (float *)0x0;
      local_274 = (float *)0x0;
      pfVar5 = local_2b8;
      if (local_2b8 == (float *)0x0) {
        FUN_00b44580(&local_2a8,1);
        pfVar5 = local_2b8;
      }
      iVar14 = (int)pfVar5 * 0x30;
      local_2b8 = *(float **)(iVar14 + local_2c4[0]);
      *(float *)(local_2c4[0] + iVar14) = local_290;
      *(float **)(local_2c4[0] + 4 + iVar14) = local_28c;
      iVar6 = local_2c4[0] + iVar14;
      *(float *)(iVar6 + 8) = local_288;
      *(float **)(iVar6 + 0xc) = local_284;
      *(float *)(iVar6 + 0x10) = local_280;
      *(float **)(iVar6 + 0x14) = local_27c;
      *(float *)(iVar6 + 0x18) = local_278;
      *(undefined4 *)(iVar6 + 0x24) = 0;
      *(float **)(iVar6 + 0x1c) = local_274;
      *(float **)(iVar6 + 0x28) = pfVar8 + -2;
      local_170 = *(float *)(iVar14 + local_2c4[0]);
      local_16c = *(float **)(iVar14 + 4 + local_2c4[0]);
      local_168 = *(float *)(iVar14 + 8 + local_2c4[0]);
      local_164 = *(float **)(iVar14 + 0xc + local_2c4[0]);
      local_160 = *(float *)(iVar14 + 0x10 + local_2c4[0]);
      local_15c = *(float **)(iVar14 + 0x14 + local_2c4[0]);
      local_158 = *(float *)(iVar14 + 0x18 + local_2c4[0]);
      local_154 = *(float **)(iVar14 + 0x1c + local_2c4[0]);
      local_318 = local_2ac;
      local_31c = pfVar5;
      if (local_2ac == (float *)0x0) {
        *(undefined4 *)(iVar14 + 0x20 + local_2c4[0]) = 0;
        local_2ac = pfVar5;
      }
      else {
        if (local_2b8 == (float *)0x0) {
          piVar7 = (int *)FUN_00b44580(&local_310,1);
          if (*piVar7 != 0) goto LAB_00b3885e;
        }
        pfVar5 = *(float **)(local_2c4[0] + (int)local_2b8 * 0x30);
        pfVar11 = (float *)((int)local_318 * 0x30 + local_2c4[0]);
        pfVar8 = (float *)(local_2c4[0] + (int)local_2b8 * 0x30);
        if (pfVar11[9] != 0.0) {
          local_240 = local_160 + local_170;
          local_23c = (float *)((float)local_15c + (float)local_16c);
          local_238 = local_158 + local_168;
          local_230 = local_160 - local_170;
          local_22c = (float *)((float)local_15c - (float)local_16c);
          local_228 = local_158 - local_168;
          local_208 = local_168;
          local_218 = local_164;
          local_214 = local_160;
          local_210 = local_15c;
          local_204 = local_158;
          local_20c = local_154;
          do {
            local_6c[0] = (float *)((int)pfVar11[9] * 0x30 + local_2c4[0]);
            local_6c[1] = (float *)((int)pfVar11[10] * 0x30 + local_2c4[0]);
            local_314 = local_170;
            if (*pfVar11 <= local_170) {
              local_314 = *pfVar11;
            }
            *pfVar11 = local_314;
            local_300 = local_16c;
            if (pfVar11[1] <= (float)local_16c) {
              local_300 = (float *)pfVar11[1];
            }
            pfVar11[1] = (float)local_300;
            local_2f8 = local_168;
            if (pfVar11[2] <= local_168) {
              local_2f8 = pfVar11[2];
            }
            pfVar11[2] = local_2f8;
            local_2e4 = local_164;
            if (pfVar11[3] <= (float)local_164) {
              local_2e4 = (float *)pfVar11[3];
            }
            pfVar11[3] = (float)local_2e4;
            local_2e0 = local_160;
            if (local_160 < pfVar11[4]) {
              local_2e0 = pfVar11[4];
            }
            pfVar11[4] = local_2e0;
            local_2dc = local_15c;
            if ((float)local_15c < pfVar11[5]) {
              local_2dc = (float *)pfVar11[5];
            }
            pfVar11[5] = (float)local_2dc;
            local_2d4 = local_158;
            if (local_158 < pfVar11[6]) {
              local_2d4 = pfVar11[6];
            }
            pfVar11[6] = local_2d4;
            local_2d0 = local_154;
            if ((float)local_154 < pfVar11[7]) {
              local_2d0 = (float *)pfVar11[7];
            }
            pfVar11[7] = (float)local_2d0;
            local_150 = *local_6c[0];
            local_14c = local_6c[0][1];
            local_148 = local_6c[0][2];
            local_144 = local_6c[0][3];
            local_140 = local_6c[0][4];
            local_13c = local_6c[0][5];
            local_138 = local_6c[0][6];
            local_134 = local_6c[0][7];
            local_130 = *local_6c[1];
            local_12c = local_6c[1][1];
            local_128 = local_6c[1][2];
            local_124 = local_6c[1][3];
            local_120 = local_6c[1][4];
            local_11c = local_6c[1][5];
            local_118 = local_6c[1][6];
            local_114 = local_6c[1][7];
            local_28 = local_148 + local_138;
            local_180 = local_130 + local_120;
            local_17c = local_12c + local_11c;
            fVar1 = (local_150 + local_140) - local_240;
            fVar2 = (local_14c + local_13c) - (float)local_23c;
            fVar3 = (local_128 + local_118) - local_238;
            local_260 = local_230 + (local_140 - local_150);
            local_25c = (float)local_22c + (local_13c - local_14c);
            local_258 = local_228 + (local_138 - local_148);
            local_200[0] = (float *)(local_230 + (local_120 - local_130));
            local_200[1] = (float *)((float)local_22c + (local_11c - local_12c));
            local_1f8 = local_228 + (local_118 - local_128);
            pfVar11 = local_6c[(fVar3 * fVar3 +
                               (local_180 - local_240) * (local_180 - local_240) +
                               (local_17c - (float)local_23c) * (local_17c - (float)local_23c)) *
                               ((float)local_200[1] + (float)local_200[0] + local_1f8) <
                               ((local_28 - local_238) * (local_28 - local_238) +
                               fVar1 * fVar1 + fVar2 * fVar2) * (local_25c + local_260 + local_258)]
            ;
          } while (pfVar11[9] != 0.0);
        }
        if (pfVar11[8] == 0.0) {
          local_2ac = local_2b8;
        }
        else {
          iVar6 = local_2c4[0] + (int)pfVar11[8] * 0x30;
          *(float **)
           (iVar6 + 0x24 +
           (uint)(*(int *)(iVar6 + 0x28) == ((int)pfVar11 - local_2c4[0]) / 0x30) * 4) = local_2b8;
        }
        pfVar8[8] = pfVar11[8];
        pfVar8[9] = (float)(((int)pfVar11 - local_2c4[0]) / 0x30);
        pfVar8[10] = (float)local_31c;
        pfVar11[8] = (float)local_2b8;
        *(float **)(iVar14 + 0x20 + local_2c4[0]) = local_2b8;
        local_290 = *pfVar11;
        local_28c = (float *)pfVar11[1];
        local_288 = pfVar11[2];
        local_284 = (float *)pfVar11[3];
        local_280 = pfVar11[4];
        local_27c = (float *)pfVar11[5];
        local_278 = pfVar11[6];
        local_2a4 = (float *)pfVar11[7];
        local_2fc = local_170;
        if (local_290 <= local_170) {
          local_2fc = local_290;
        }
        *pfVar8 = local_2fc;
        local_2e8 = local_16c;
        if ((float)local_28c <= (float)local_16c) {
          local_2e8 = local_28c;
        }
        pfVar8[1] = (float)local_2e8;
        local_2d8 = local_168;
        if (local_288 <= local_168) {
          local_2d8 = local_288;
        }
        pfVar8[2] = local_2d8;
        local_2c8 = local_164;
        if ((float)local_284 <= (float)local_164) {
          local_2c8 = local_284;
        }
        pfVar8[3] = (float)local_2c8;
        local_2a0 = local_160;
        if (local_160 < local_280) {
          local_2a0 = local_280;
        }
        pfVar8[4] = local_2a0;
        local_298 = local_15c;
        if ((float)local_15c < (float)local_27c) {
          local_298 = local_27c;
        }
        pfVar8[5] = (float)local_298;
        local_294 = local_158;
        if (local_158 < local_278) {
          local_294 = local_278;
        }
        pfVar8[6] = local_294;
        local_318 = local_154;
        local_244 = local_154;
        if ((float)local_154 < (float)local_2a4) {
          local_244 = local_2a4;
        }
        pfVar8[7] = (float)local_244;
        local_2cc = local_2b8;
        local_2b8 = pfVar5;
        local_274 = local_2a4;
      }
LAB_00b3885e:
      pfVar11 = local_264;
      pfVar5 = local_268;
      local_2b4 = local_2b4 + 1;
      *(float **)(local_2f4 + (int)local_268 * 4) = local_31c;
      pfVar8 = local_264 + -2;
      fVar16 = (float10)(**(code **)(*param_6 + 4))(pfVar8);
      local_268 = (float *)((int)pfVar5 + 1);
      local_264 = pfVar11 + 4;
      *pfVar8 = (float)((float10)*pfVar8 * fVar16);
      pfVar11[-1] = (float)((float10)pfVar11[-1] * fVar16);
      *pfVar11 = (float)((float10)*pfVar11 * fVar16);
      pfVar11[1] = (float)((float10)pfVar11[1] * fVar16);
      pfVar11[1] = (float)fVar16;
    } while ((int)local_268 < (int)param_2);
  }
  FUN_00b4c200(&local_318,local_2ac,1,0x20,0x10);
  if (local_318 == (float *)0x0) {
    FUN_00b4b660();
  }
  local_264 = (float *)(param_2 * 2);
  local_30c = 0;
  local_308 = 0;
  local_304 = 0x80000000;
  if ((int)local_264 < 0x100) {
    local_264 = (float *)0x100;
LAB_00b38946:
    FUN_009afb80(&local_2a8,&PTR_vftable_01b05524,&local_30c,local_264,0x10);
  }
  else {
    if (0x2000 < (int)local_264) {
      local_264 = (float *)0x2000;
      goto LAB_00b38946;
    }
    if (0 < (int)local_264) goto LAB_00b38946;
  }
  local_318 = (float *)0x0;
  if (0 < param_4) {
    do {
      local_308 = 0;
      cVar4 = FUN_00b35480(local_1e8,local_264,&local_30c,&local_324);
      if (cVar4 == '\0') {
        local_308 = 0;
        if ((local_304 & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30c,local_304 << 4);
        }
        local_30c = 0;
        local_304 = 0x80000000;
        local_2c4[1] = 0;
        if ((local_2c4[2] & 0x80000000U) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))
                    (local_2c4[0],(local_2c4[2] & 0x3fffffffU) * 0x30);
        }
        local_2c4[0] = 0;
        local_2c4[2] = 0x80000000;
        local_2f0 = 0;
        if ((local_2ec & 0x80000000) == 0) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2f4,local_2ec * 4);
        }
        local_2f4 = 0;
        local_2ec = 0x80000000;
        goto LAB_00b39ac2;
      }
      local_31c = (float *)0x0;
      if (0 < local_308) {
        iVar6 = 0;
        do {
          local_b4 = DAT_01b057d0;
          local_268 = (float *)0x0;
          FUN_00b4b2b0(local_14,local_2c4,iVar6 + local_30c,&local_268,&local_b4);
          if (local_268 != (float *)0x0) {
            pfVar5 = (float *)local_268[10];
            fVar16 = (float10)(**(code **)(*param_6 + 4))(local_30c + iVar6);
            pfVar8 = (float *)(iVar6 + local_30c);
            *pfVar8 = (float)(fVar16 * (float10)*(float *)(iVar6 + local_30c));
            pfVar8[1] = (float)(fVar16 * (float10)pfVar8[1]);
            pfVar8[2] = (float)(fVar16 * (float10)pfVar8[2]);
            pfVar8[3] = (float)(fVar16 * (float10)pfVar8[3]);
            *(float *)(iVar6 + 0xc + local_30c) = (float)fVar16;
            pfVar8 = (float *)(local_30c + iVar6);
            *pfVar5 = *pfVar5 + *pfVar8;
            pfVar5[1] = pfVar8[1] + pfVar5[1];
            pfVar5[2] = pfVar8[2] + pfVar5[2];
            pfVar5[3] = pfVar8[3] + pfVar5[3];
          }
          local_31c = (float *)((int)local_31c + 1);
          iVar6 = iVar6 + 0x10;
        } while ((int)local_31c < local_308);
      }
      local_2dc = (float *)0x0;
      if (0 < (int)param_2) {
        local_2d0 = (float *)(local_110 + 8);
        do {
          pfVar8 = local_2d0;
          fVar1 = 1.0 / local_2d0[1];
          local_2d0[-2] = fVar1 * local_2d0[-2];
          local_2d0[-1] = fVar1 * local_2d0[-1];
          *local_2d0 = fVar1 * *local_2d0;
          local_2d0[1] = fVar1 * local_2d0[1];
          local_268 = *(float **)(local_2f4 + (int)local_2dc * 4);
          local_240 = local_2d0[-2] - DAT_01b055e0;
          local_2d4 = (float)((int)local_268 * 0x30);
          local_60 = *(float *)((int)local_2d4 + local_2c4[0]);
          local_5c = *(float *)((int)local_2d4 + 4 + local_2c4[0]);
          local_58 = *(float *)((int)local_2d4 + 8 + local_2c4[0]);
          local_23c = (float *)(local_2d0[-1] - DAT_01b055e0);
          local_54 = *(undefined4 *)((int)local_2d4 + 0xc + local_2c4[0]);
          local_50 = *(float *)((int)local_2d4 + 0x10 + local_2c4[0]);
          local_238 = *local_2d0 - DAT_01b055e0;
          local_4c = *(float *)((int)local_2d4 + 0x14 + local_2c4[0]);
          local_48 = *(float *)((int)local_2d4 + 0x18 + local_2c4[0]);
          local_44 = *(undefined4 *)((int)local_2d4 + 0x1c + local_2c4[0]);
          local_230 = DAT_01b055e0 + local_2d0[-2];
          local_22c = (float *)(DAT_01b055e0 + local_2d0[-1]);
          local_228 = DAT_01b055e0 + *local_2d0;
          local_234 = (float *)0x0;
          local_224 = (float *)0x0;
          if (local_268 == local_2ac) {
            local_2ac = (float *)0x0;
          }
          else {
            pfVar5 = (float *)((int)local_2d4 + 0x20 + local_2c4[0]);
            iVar6 = (int)*pfVar5 * 0x30 + local_2c4[0];
            iVar14 = *(int *)(iVar6 + (10 - (uint)(*(float **)(iVar6 + 0x28) == local_268)) * 4) *
                     0x30 + local_2c4[0];
            if (*(int *)(iVar6 + 0x20) == 0) {
              *(float **)(local_2c4[0] + (int)local_2ac * 0x30) = local_2b8;
              local_2b8 = local_2ac;
              local_2ac = (float *)((iVar14 - local_2c4[0]) / 0x30);
              *(undefined4 *)(iVar14 + 0x20) = 0;
            }
            else {
              *(int *)(iVar14 + 0x20) = *(int *)(iVar6 + 0x20);
              *(int *)(local_2c4[0] + 0x24 +
                      ((uint)(*(float *)(local_2c4[0] + 0x28 + *(int *)(iVar6 + 0x20) * 0x30) ==
                             *pfVar5) + *(int *)(iVar6 + 0x20) * 0xc) * 4) =
                   (iVar14 - local_2c4[0]) / 0x30;
              pfVar5 = (float *)*pfVar5;
              *(float **)(local_2c4[0] + (int)pfVar5 * 0x30) = local_2b8;
              iVar6 = *(int *)(iVar14 + 0x20) * 0x30 + local_2c4[0];
              do {
                iVar14 = *(int *)(iVar6 + 0x20);
                iVar6 = ((iVar6 - local_2c4[0]) / 0x30) * 0x30;
                pfVar11 = (float *)(iVar6 + local_2c4[0]);
                iVar6 = *(int *)(iVar6 + 0x24 + local_2c4[0]) * 0x30;
                local_90 = *(float *)(iVar6 + local_2c4[0]);
                iVar6 = iVar6 + local_2c4[0];
                local_8c = *(float **)(iVar6 + 4);
                local_88 = *(float *)(iVar6 + 8);
                local_84 = *(float **)(iVar6 + 0xc);
                local_80 = *(float *)(iVar6 + 0x10);
                local_7c = *(float **)(iVar6 + 0x14);
                local_78 = *(float *)(iVar6 + 0x18);
                local_2cc = *(float **)(iVar6 + 0x1c);
                local_b0 = *(float *)((int)pfVar11[10] * 0x30 + local_2c4[0]);
                iVar6 = (int)pfVar11[10] * 0x30 + local_2c4[0];
                local_ac = *(float **)(iVar6 + 4);
                local_a8 = *(float *)(iVar6 + 8);
                local_a4 = *(float **)(iVar6 + 0xc);
                local_a0 = *(float *)(iVar6 + 0x10);
                local_9c = *(float **)(iVar6 + 0x14);
                local_98 = *(float *)(iVar6 + 0x18);
                local_94 = *(float **)(iVar6 + 0x1c);
                local_2fc = local_b0;
                if (local_90 <= local_b0) {
                  local_2fc = local_90;
                }
                local_2e8 = local_ac;
                if ((float)local_8c <= (float)local_ac) {
                  local_2e8 = local_8c;
                }
                local_2d8 = local_a8;
                if (local_88 <= local_a8) {
                  local_2d8 = local_88;
                }
                local_2c8 = local_a4;
                if ((float)local_84 <= (float)local_a4) {
                  local_2c8 = local_84;
                }
                local_2a0 = local_a0;
                if (local_a0 < local_80) {
                  local_2a0 = local_80;
                }
                local_298 = local_9c;
                if ((float)local_9c < (float)local_7c) {
                  local_298 = local_7c;
                }
                local_294 = local_98;
                if (local_98 < local_78) {
                  local_294 = local_78;
                }
                local_244 = local_94;
                if ((float)local_94 < (float)local_2cc) {
                  local_244 = local_2cc;
                }
                *pfVar11 = local_2fc;
                pfVar11[1] = (float)local_2e8;
                pfVar11[2] = local_2d8;
                pfVar11[3] = (float)local_2c8;
                pfVar11[4] = local_2a0;
                pfVar11[5] = (float)local_298;
                pfVar11[6] = local_294;
                pfVar11[7] = (float)local_244;
                if (local_5c < (float)local_2e8) {
                  bVar12 = 0;
                }
                else {
                  bVar12 = 2;
                }
                if (local_58 < local_2d8) {
                  bVar9 = 0;
                }
                else {
                  bVar9 = 4;
                }
                if ((float)local_298 < local_4c) {
                  bVar13 = 0;
                }
                else {
                  bVar13 = 2;
                }
                if (local_294 < local_48) {
                  bVar10 = 0;
                }
                else {
                  bVar10 = 4;
                }
              } while ((((byte)((bVar10 | bVar13 | local_50 <= local_2a0) &
                               (bVar9 | bVar12 | local_2fc <= local_60)) != 7) && (iVar14 != 0)) &&
                      (iVar6 = iVar14 * 0x30 + local_2c4[0], iVar6 != 0));
              local_2b8 = pfVar5;
              local_74 = local_2cc;
            }
          }
          *(float *)(local_2c4[0] + (int)local_2d4) = local_240;
          *(float **)(local_2c4[0] + 4 + (int)local_2d4) = local_23c;
          iVar6 = local_2c4[0] + (int)local_2d4;
          *(float *)(iVar6 + 8) = local_238;
          *(float *)(iVar6 + 0x10) = local_230;
          *(undefined4 *)(iVar6 + 0xc) = 0;
          *(float **)(iVar6 + 0x14) = local_22c;
          *(float *)(iVar6 + 0x18) = local_228;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          local_290 = *(float *)((int)local_2d4 + local_2c4[0]);
          local_28c = *(float **)((int)local_2d4 + 4 + local_2c4[0]);
          local_288 = *(float *)((int)local_2d4 + 8 + local_2c4[0]);
          local_284 = *(float **)((int)local_2d4 + 0xc + local_2c4[0]);
          local_280 = *(float *)((int)local_2d4 + 0x10 + local_2c4[0]);
          local_27c = *(float **)((int)local_2d4 + 0x14 + local_2c4[0]);
          local_278 = *(float *)((int)local_2d4 + 0x18 + local_2c4[0]);
          local_274 = *(float **)((int)local_2d4 + 0x1c + local_2c4[0]);
          local_31c = local_2ac;
          if (local_2ac == (float *)0x0) {
            *(undefined4 *)((int)local_2d4 + 0x20 + local_2c4[0]) = 0;
            local_2ac = local_268;
          }
          else {
            if (local_2b8 == (float *)0x0) {
              piVar7 = (int *)FUN_00b44580(local_6c,1);
              if (*piVar7 != 0) goto LAB_00b3991d;
            }
            pfVar5 = *(float **)((int)local_2b8 * 0x30 + local_2c4[0]);
            pfVar11 = (float *)((int)local_31c * 0x30 + local_2c4[0]);
            pfVar15 = (float *)((int)local_2b8 * 0x30 + local_2c4[0]);
            if (pfVar11[9] != 0.0) {
              local_150 = local_280 + local_290;
              local_14c = (float)local_27c + (float)local_28c;
              local_148 = local_278 + local_288;
              local_140 = local_280 - local_290;
              local_13c = (float)local_27c - (float)local_28c;
              local_138 = local_278 - local_288;
              local_34 = local_28c;
              local_3c = local_288;
              local_40 = local_284;
              local_64 = local_280;
              local_38 = local_27c;
              do {
                local_200[0] = (float *)((int)pfVar11[9] * 0x30 + local_2c4[0]);
                local_200[1] = (float *)((int)pfVar11[10] * 0x30 + local_2c4[0]);
                local_2e0 = local_290;
                if (*pfVar11 <= local_290) {
                  local_2e0 = *pfVar11;
                }
                *pfVar11 = local_2e0;
                local_2e4 = local_28c;
                if (pfVar11[1] <= (float)local_28c) {
                  local_2e4 = (float *)pfVar11[1];
                }
                pfVar11[1] = (float)local_2e4;
                local_2f8 = local_288;
                if (pfVar11[2] <= local_288) {
                  local_2f8 = pfVar11[2];
                }
                pfVar11[2] = local_2f8;
                local_300 = local_284;
                if (pfVar11[3] <= (float)local_284) {
                  local_300 = (float *)pfVar11[3];
                }
                pfVar11[3] = (float)local_300;
                local_314 = local_280;
                if (local_280 < pfVar11[4]) {
                  local_314 = pfVar11[4];
                }
                pfVar11[4] = local_314;
                local_310 = local_27c;
                if ((float)local_27c < pfVar11[5]) {
                  local_310 = (float *)pfVar11[5];
                }
                pfVar11[5] = (float)local_310;
                local_104 = local_278;
                if (local_278 < pfVar11[6]) {
                  local_104 = pfVar11[6];
                }
                pfVar11[6] = local_104;
                local_31c = (float *)pfVar11[7];
                local_10c = local_274;
                if ((float)local_274 < (float)local_31c) {
                  local_10c = local_31c;
                }
                pfVar11[7] = (float)local_10c;
                local_100 = *local_200[0];
                local_fc = local_200[0][1];
                local_f8 = local_200[0][2];
                local_f4 = local_200[0][3];
                local_f0 = local_200[0][4];
                local_ec = local_200[0][5];
                local_e8 = local_200[0][6];
                local_e4 = local_200[0][7];
                local_e0 = *local_200[1];
                local_dc = local_200[1][1];
                local_d8 = local_200[1][2];
                local_d4 = local_200[1][3];
                local_d0 = local_200[1][4];
                local_cc = local_200[1][5];
                local_c8 = local_200[1][6];
                local_c4 = local_200[1][7];
                local_168 = local_e8 + local_f8;
                local_30 = local_e0 + local_d0;
                local_2c = local_dc + local_cc;
                local_178 = local_c8 - local_d8;
                fVar1 = (local_f0 + local_100) - local_150;
                fVar3 = (local_ec + local_fc) - local_14c;
                fVar2 = (local_d8 + local_c8) - local_148;
                local_260 = local_140 + (local_f0 - local_100);
                local_25c = local_13c + (local_ec - local_fc);
                local_258 = local_138 + (local_e8 - local_f8);
                local_180 = local_140 + (local_d0 - local_e0);
                local_17c = local_13c + (local_cc - local_dc);
                pfVar11 = local_200[((local_2c - local_14c) * (local_2c - local_14c) +
                                     (local_30 - local_150) * (local_30 - local_150) + fVar2 * fVar2
                                    ) * (local_17c + local_180 + local_138 + local_178) <
                                    (local_25c + local_260 + local_258) *
                                    ((local_168 - local_148) * (local_168 - local_148) +
                                    fVar1 * fVar1 + fVar3 * fVar3)];
              } while (pfVar11[9] != 0.0);
            }
            if (pfVar11[8] == 0.0) {
              local_2ac = local_2b8;
            }
            else {
              *(float **)
               (local_2c4[0] + 0x24 +
               ((uint)(*(int *)(local_2c4[0] + 0x28 + (int)pfVar11[8] * 0x30) ==
                      ((int)pfVar11 - local_2c4[0]) / 0x30) + (int)pfVar11[8] * 0xc) * 4) =
                   local_2b8;
              pfVar8 = local_2d0;
            }
            pfVar15[8] = pfVar11[8];
            pfVar15[9] = (float)(((int)pfVar11 - local_2c4[0]) / 0x30);
            pfVar15[10] = (float)local_268;
            pfVar11[8] = (float)local_2b8;
            *(float **)((int)local_2d4 + 0x20 + local_2c4[0]) = local_2b8;
            local_240 = *pfVar11;
            local_23c = (float *)pfVar11[1];
            local_238 = pfVar11[2];
            local_234 = (float *)pfVar11[3];
            local_230 = pfVar11[4];
            local_22c = (float *)pfVar11[5];
            local_228 = pfVar11[6];
            local_29c = (float *)pfVar11[7];
            local_108 = local_290;
            if (local_240 <= local_290) {
              local_108 = local_240;
            }
            *pfVar15 = local_108;
            local_20c = local_28c;
            if ((float)local_23c <= (float)local_28c) {
              local_20c = local_23c;
            }
            pfVar15[1] = (float)local_20c;
            local_204 = local_288;
            if (local_238 <= local_288) {
              local_204 = local_238;
            }
            pfVar15[2] = local_204;
            local_210 = local_284;
            if ((float)local_234 <= (float)local_284) {
              local_210 = local_234;
            }
            pfVar15[3] = (float)local_210;
            local_214 = local_280;
            if (local_280 < local_230) {
              local_214 = local_230;
            }
            pfVar15[4] = local_214;
            local_218 = local_27c;
            if ((float)local_27c < (float)local_22c) {
              local_218 = local_22c;
            }
            pfVar15[5] = (float)local_218;
            local_208 = local_278;
            if (local_278 < local_228) {
              local_208 = local_228;
            }
            pfVar15[6] = local_208;
            local_2a8 = local_274;
            local_2a4 = local_274;
            if ((float)local_274 < (float)local_29c) {
              local_2a4 = local_29c;
            }
            pfVar15[7] = (float)local_2a4;
            local_2cc = local_2b8;
            local_2b8 = pfVar5;
            local_224 = local_29c;
          }
LAB_00b3991d:
          pfVar5 = pfVar8 + -2;
          fVar16 = (float10)(**(code **)(*param_6 + 4))(pfVar5);
          local_2dc = (float *)((int)local_2dc + 1);
          local_2d0 = pfVar8 + 4;
          *pfVar5 = (float)((float10)*pfVar5 * fVar16);
          pfVar8[-1] = (float)((float10)pfVar8[-1] * fVar16);
          *pfVar8 = (float)((float10)*pfVar8 * fVar16);
          pfVar8[1] = (float)((float10)pfVar8[1] * fVar16);
          pfVar8[1] = (float)fVar16;
        } while ((int)local_2dc < (int)param_2);
      }
      local_318 = (float *)((int)local_318 + 1);
    } while ((int)local_318 < param_4);
  }
  local_308 = 0;
  if ((local_304 & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_30c,local_304 << 4);
  }
  local_30c = 0;
  local_304 = 0x80000000;
  local_2c4[1] = 0;
  if ((local_2c4[2] & 0x80000000U) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2c4[0],(local_2c4[2] & 0x3fffffffU) * 0x30);
  }
  local_2c4[0] = 0;
  local_2c4[2] = 0x80000000;
  local_2f0 = 0;
  if ((local_2ec & 0x80000000) == 0) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_2f4,local_2ec * 4);
  }
LAB_00b39a0f:
  FUN_00b57840();
  return 1;
}

