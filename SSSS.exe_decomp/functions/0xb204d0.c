// rea decompile_all
// name: FUN_00b204d0
// address: 0xb204d0
// body: available
// range: 0xb204d0-0xb21b95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b204d0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char *pcVar9;
  float *in_ECX;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  int local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  float local_374;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300 [4];
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240 [7];
  undefined4 local_224;
  float local_220;
  float local_21c;
  float local_218;
  undefined4 local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200 [7];
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0 [7];
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140 [4];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100 [4];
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
  float local_c0 [12];
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_61;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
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
  
  pfVar13 = (float *)((param_2 >> 0x10) * 0x10 + param_3);
  local_60 = *pfVar13;
  local_5c = pfVar13[1];
  local_58 = pfVar13[2];
  local_54 = pfVar13[3];
  pfVar13 = (float *)((param_2 & 0xffff) * 0x10 + param_3);
  local_270 = *pfVar13;
  local_26c = pfVar13[1];
  local_268 = pfVar13[2];
  local_264 = pfVar13[3];
  pfVar13 = (float *)((param_2 & 0xffff) * 0x40 + param_4);
  iVar10 = (param_2 >> 0x10) * 0x40;
  iVar11 = iVar10 + param_4;
  local_240[0] = *(float *)(iVar10 + param_4) + *pfVar13;
  local_260 = *(float *)(iVar11 + 4) + pfVar13[1];
  local_250 = *(float *)(iVar11 + 8) + pfVar13[2];
  local_310 = *(float *)(iVar11 + 0xc) + pfVar13[3];
  local_240[1] = *(float *)(iVar11 + 0x10) + pfVar13[4];
  local_25c = *(float *)(iVar11 + 0x14) + pfVar13[5];
  local_24c = *(float *)(iVar11 + 0x18) + pfVar13[6];
  local_30c = *(float *)(iVar11 + 0x1c) + pfVar13[7];
  local_240[2] = *(float *)(iVar11 + 0x20) + pfVar13[8];
  local_258 = *(float *)(iVar11 + 0x24) + pfVar13[9];
  local_248 = *(float *)(iVar11 + 0x28) + pfVar13[10];
  local_308 = *(float *)(iVar11 + 0x2c) + pfVar13[0xb];
  local_20 = *(float *)(iVar11 + 0x30) + pfVar13[0xc];
  local_1c = *(float *)(iVar11 + 0x34) + pfVar13[0xd];
  local_18 = *(float *)(iVar11 + 0x38) + pfVar13[0xe];
  local_14 = *(float *)(iVar11 + 0x3c) + pfVar13[0xf];
  local_74 = DAT_01b055e0;
  local_240[3] = DAT_01b055e0;
  local_254 = (float)DAT_01b055e4;
  local_224 = DAT_01b055e4;
  local_244 = (float)DAT_01b055e8;
  local_214 = DAT_01b055e8;
  local_304 = DAT_01b055f0;
  local_204 = DAT_01b055f0;
  local_240[4] = local_260;
  local_240[5] = local_25c;
  local_240[6] = local_258;
  local_220 = local_250;
  local_21c = local_24c;
  local_218 = local_248;
  local_210 = local_310;
  local_20c = local_30c;
  local_208 = local_308;
  local_80 = local_240[0];
  local_7c = local_240[1];
  local_78 = local_240[2];
  local_50[0] = local_240[0];
  local_50[1] = local_260;
  local_50[2] = local_250;
  local_50[3] = local_310;
  local_40 = local_240[1];
  local_3c = local_25c;
  local_38 = local_24c;
  local_34 = local_30c;
  local_30 = local_240[2];
  local_2c = local_258;
  local_28 = local_248;
  local_24 = local_308;
  FUN_009da0d0(&local_388,local_240,param_6);
  if (local_388 == 0) {
    pfVar13 = local_240;
    pfVar12 = local_140;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_009da0f0();
    iVar10 = 4;
    pfVar13 = local_c0 + 2;
    pfVar12 = local_1c0 + 2;
    do {
      iVar10 = iVar10 + -1;
      pfVar12[-2] = local_140[3] * pfVar13[1] +
                    local_140[2] * *pfVar13 +
                    local_140[1] * pfVar13[-1] + local_140[0] * pfVar13[-2];
      pfVar12[-1] = local_124 * pfVar13[1] +
                    local_128 * *pfVar13 + local_12c * pfVar13[-1] + local_130 * pfVar13[-2];
      *pfVar12 = local_114 * pfVar13[1] +
                 local_118 * *pfVar13 + local_11c * pfVar13[-1] + local_120 * pfVar13[-2];
      pfVar12[1] = local_104 * pfVar13[1] +
                   local_108 * *pfVar13 + local_10c * pfVar13[-1] + local_110 * pfVar13[-2];
      pfVar13 = pfVar13 + 4;
      pfVar12 = pfVar12 + 4;
    } while (iVar10 != 0);
    pfVar13 = local_c0;
    pfVar12 = local_100;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar12 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      pfVar12 = pfVar12 + 1;
    }
    FUN_009da0f0();
    iVar10 = 4;
    pfVar13 = local_240 + 2;
    pfVar12 = local_200 + 2;
    do {
      iVar10 = iVar10 + -1;
      pfVar12[-2] = local_100[3] * pfVar13[1] +
                    local_100[2] * *pfVar13 +
                    local_100[1] * pfVar13[-1] + local_100[0] * pfVar13[-2];
      pfVar12[-1] = local_e4 * pfVar13[1] +
                    local_e8 * *pfVar13 + local_ec * pfVar13[-1] + local_f0 * pfVar13[-2];
      *pfVar12 = local_d4 * pfVar13[1] +
                 local_d8 * *pfVar13 + local_dc * pfVar13[-1] + local_e0 * pfVar13[-2];
      pfVar12[1] = local_c4 * pfVar13[1] +
                   local_c8 * *pfVar13 + local_cc * pfVar13[-1] + local_d0 * pfVar13[-2];
      pfVar13 = pfVar13 + 4;
      pfVar12 = pfVar12 + 4;
    } while (iVar10 != 0);
    local_180 = DAT_01b05790;
    local_17c = DAT_01b05794;
    local_174 = DAT_01b0579c;
    local_170 = DAT_01b057a0;
    local_178 = DAT_01b05798;
    local_168 = DAT_01b057a8;
    local_164 = DAT_01b057ac;
    local_16c = DAT_01b057a4;
    local_15c = DAT_01b057b4;
    local_158 = DAT_01b057b8;
    local_160 = DAT_01b057b0;
    local_150 = DAT_01b057c0;
    local_14c = DAT_01b057c4;
    local_154 = DAT_01b057bc;
    local_144 = DAT_01b057cc;
    local_148 = DAT_01b057c8;
    FUN_009da1e0(&local_180);
    FUN_009da1e0(&local_180);
    fVar1 = DAT_01b055f0;
    local_274 = ABS(local_184);
    local_380 = ABS(local_200[0]);
    if (ABS(local_200[0]) < ABS(local_1c0[0])) {
      local_380 = ABS(local_1c0[0]);
    }
    local_37c = ABS(local_200[1]);
    if (ABS(local_200[1]) < ABS(local_1c0[1])) {
      local_37c = ABS(local_1c0[1]);
    }
    local_378 = ABS(local_200[2]);
    if (ABS(local_200[2]) < ABS(local_1c0[2])) {
      local_378 = ABS(local_1c0[2]);
    }
    local_374 = ABS(local_200[3]);
    if (ABS(local_200[3]) < ABS(local_1c0[3])) {
      local_374 = ABS(local_1c0[3]);
    }
    local_370 = ABS(local_200[4]);
    if (ABS(local_200[4]) < ABS(local_1c0[4])) {
      local_370 = ABS(local_1c0[4]);
    }
    local_368 = ABS(local_200[5]);
    if (ABS(local_200[5]) < ABS(local_1c0[5])) {
      local_368 = ABS(local_1c0[5]);
    }
    local_364 = ABS(local_200[6]);
    if (ABS(local_200[6]) < ABS(local_1c0[6])) {
      local_364 = ABS(local_1c0[6]);
    }
    local_360 = ABS(local_1e4);
    if (ABS(local_1e4) < ABS(local_1a4)) {
      local_360 = ABS(local_1a4);
    }
    local_35c = ABS(local_1e0);
    if (ABS(local_1e0) < ABS(local_1a0)) {
      local_35c = ABS(local_1a0);
    }
    local_358 = ABS(local_1dc);
    if (ABS(local_1dc) < ABS(local_19c)) {
      local_358 = ABS(local_19c);
    }
    local_354 = ABS(local_1d8);
    if (ABS(local_1d8) < ABS(local_198)) {
      local_354 = ABS(local_198);
    }
    local_350 = ABS(local_1d4);
    if (ABS(local_1d4) < ABS(local_194)) {
      local_350 = ABS(local_194);
    }
    local_34c = ABS(local_1d0);
    if (ABS(local_1d0) < ABS(local_190)) {
      local_34c = ABS(local_190);
    }
    local_348 = ABS(local_1cc);
    if (ABS(local_1cc) < ABS(local_18c)) {
      local_348 = ABS(local_18c);
    }
    local_344 = ABS(local_1c8);
    if (ABS(local_1c8) < ABS(local_188)) {
      local_344 = ABS(local_188);
    }
    local_340 = ABS(local_1c4);
    if (ABS(local_1c4) < local_274) {
      local_340 = local_274;
    }
    local_80 = local_374;
    local_7c = local_360;
    local_78 = local_350;
    local_74 = local_340;
    local_33c = local_37c;
    if (local_37c < local_380) {
      local_33c = local_380;
    }
    local_338 = local_368;
    if (local_368 < local_370) {
      local_338 = local_370;
    }
    local_334 = local_358;
    if (local_358 < local_35c) {
      local_334 = local_35c;
    }
    local_330 = local_348;
    if (local_348 < local_34c) {
      local_330 = local_34c;
    }
    local_32c = local_374;
    if (local_374 < local_378) {
      local_32c = local_378;
    }
    local_328 = local_360;
    if (local_360 < local_364) {
      local_328 = local_364;
    }
    local_324 = local_350;
    if (local_350 < local_354) {
      local_324 = local_354;
    }
    local_320 = local_340;
    if (local_340 < local_344) {
      local_320 = local_344;
    }
    local_31c = local_32c;
    if (local_32c < local_33c) {
      local_31c = local_33c;
    }
    local_318 = local_328;
    if (local_328 < local_338) {
      local_318 = local_338;
    }
    local_314 = local_324;
    if (local_324 < local_334) {
      local_314 = local_334;
    }
    local_2c0 = local_320;
    if (local_320 < local_330) {
      local_2c0 = local_330;
    }
    local_2b8 = local_318;
    if (local_318 < local_31c) {
      local_2b8 = local_31c;
    }
    local_36c = local_2c0;
    if (local_2c0 < local_314) {
      local_36c = local_314;
    }
    local_384 = local_36c;
    if (local_36c < local_2b8) {
      local_384 = local_2b8;
    }
    local_300[1] = local_370;
    local_300[2] = local_35c;
    local_300[3] = local_34c;
    local_2f0 = local_37c;
    local_2ec = local_368;
    local_2e8 = local_358;
    local_2e4 = local_348;
    local_2e0 = local_378;
    local_2dc = local_364;
    local_2d8 = local_354;
    local_2d4 = local_344;
    local_2d0 = local_374;
    local_2cc = local_360;
    local_2c8 = local_350;
    local_2c4 = local_340;
    if (local_384 < *param_6) {
      *in_ECX = local_90;
      in_ECX[1] = local_8c;
      in_ECX[2] = local_88;
      in_ECX[3] = fVar1;
      local_310 = local_33c;
      local_30c = local_338;
      local_308 = local_334;
      local_304 = local_330;
      local_300[0] = local_380;
      local_2bc = local_36c;
      local_2b4 = local_2b8;
      local_2b0 = local_380;
      local_2ac = local_37c;
      local_2a8 = local_378;
      local_2a4 = local_374;
      local_2a0 = local_370;
      local_29c = local_368;
      local_298 = local_364;
      local_294 = local_360;
      local_290 = local_35c;
      local_28c = local_358;
      local_288 = local_354;
      local_284 = local_350;
      local_280 = local_34c;
      local_27c = local_348;
      local_278 = local_344;
      local_260 = local_31c;
      local_25c = local_318;
      local_258 = local_314;
      local_254 = local_2c0;
      local_250 = local_32c;
      local_24c = local_328;
      local_248 = local_324;
      local_244 = local_320;
      pcVar9 = (char *)FUN_00b043b0(&local_61,in_ECX,1,*param_5);
      if (*pcVar9 != '\0') {
        fVar1 = in_ECX[1];
        fVar2 = in_ECX[2];
        pfVar13 = local_50;
        pfVar12 = local_300;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar12 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          pfVar12 = pfVar12 + 1;
        }
        fVar3 = *in_ECX;
        fVar4 = in_ECX[3];
        fVar1 = (fVar4 * local_2c4 + fVar2 * local_2c8 + fVar1 * local_2cc + fVar3 * local_2d0) *
                in_ECX[3] +
                (local_2d4 * fVar4 + fVar2 * local_2d8 + fVar1 * local_2dc + fVar3 * local_2e0) *
                in_ECX[2] +
                (local_2e4 * fVar4 + fVar2 * local_2e8 + fVar1 * local_2ec + fVar3 * local_2f0) *
                in_ECX[1] +
                (local_300[3] * fVar4 + local_300[2] * fVar2 +
                local_300[1] * fVar1 + local_50[0] * fVar3) * *in_ECX;
        if (fVar1 < DAT_01b055e0) {
          fVar1 = DAT_01b055e0;
        }
        in_ECX[4] = fVar1;
        return;
      }
    }
  }
  pfVar13 = local_50;
  pfVar12 = local_300;
  for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar12 = pfVar12 + 1;
  }
  *in_ECX = local_270 + local_60;
  in_ECX[1] = local_5c + local_26c;
  in_ECX[2] = local_58 + local_268;
  in_ECX[3] = local_54 + local_264;
  fVar8 = _DAT_01b056e0;
  fVar5 = (local_270 + local_60) * _DAT_01b056e0;
  *in_ECX = fVar5;
  fVar7 = (local_5c + local_26c) * fVar8;
  in_ECX[1] = fVar7;
  fVar6 = (local_58 + local_268) * fVar8;
  in_ECX[2] = fVar6;
  fVar8 = (local_54 + local_264) * fVar8;
  in_ECX[3] = fVar8;
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = in_ECX[3];
  fVar1 = (fVar3 * local_2c8 + fVar4 * local_2c4 + fVar2 * local_2cc + fVar1 * local_2d0) * fVar8 +
          (local_300[3] * fVar4 + local_300[2] * fVar3 + local_300[1] * fVar2 + local_50[0] * fVar1)
          * fVar5 + (local_2e4 * fVar4 + fVar3 * local_2e8 + fVar2 * local_2ec + fVar1 * local_2f0)
                    * fVar7 +
          (local_2d4 * fVar4 + fVar3 * local_2d8 + fVar2 * local_2dc + fVar1 * local_2e0) * fVar6;
  if (fVar1 < DAT_01b055e0) {
    fVar1 = DAT_01b055e0;
  }
  in_ECX[4] = fVar1;
  return;
}

