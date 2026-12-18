// rea decompile_all
// name: FUN_00ed33a0
// address: 0xed33a0
// body: available
// range: 0xed33a0-0xed4385 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_00ed33a0(undefined4 *param_1,float *param_2,float *param_3,float param_4,float param_5,
            undefined4 param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_328;
  float local_324;
  float local_320 [4];
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  float local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  float local_2d8;
  undefined4 local_2d4;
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
  int local_24c;
  float local_248;
  float local_244;
  undefined1 local_240 [32];
  float local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  undefined1 local_1e0 [4];
  float local_1dc;
  float local_1d8;
  undefined1 *local_1d0;
  uint local_1cc;
  uint local_1c8;
  undefined1 local_1c0 [56];
  undefined4 local_188 [97];
  
  fVar12 = (float10)0;
  if (((float10)param_5 <= fVar12) ||
     (fVar7 = (float10)param_4, (!NAN(fVar7) && !NAN(fVar12)) && fVar7 < fVar12 != (fVar7 == fVar12)
     )) {
    *param_1 = 1;
    return param_1;
  }
  fVar7 = (float10)*param_3 - (float10)*param_2;
  fVar8 = (float10)param_3[1] - (float10)param_2[1];
  local_1dc = (float)fVar8;
  fVar9 = (float10)param_3[2] - (float10)param_2[2];
  local_1d8 = (float)fVar9;
  fVar13 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
  if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
    local_324 = (float)SQRT(fVar13);
    if (SQRT(fVar13) <= fVar12) goto LAB_00ed3d97;
    fVar10 = (float10)1.5;
    if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
      fVar8 = fVar13 * (float10)0.5;
      local_34c = (float)(0x5f375a86U - ((int)(float)fVar13 >> 1) &
                         (int)(float)fVar13 + 0x7f800000 >> 0x1f);
      fVar9 = (float10)local_34c;
      fVar9 = fVar9 * fVar10 - fVar9 * fVar8 * fVar9 * fVar9;
      fVar9 = fVar9 * fVar10 - fVar9 * fVar8 * fVar9 * fVar9;
      fVar13 = fVar9 * fVar10 - fVar9 * fVar9 * fVar9 * fVar8;
      fVar9 = (float10)local_1d8;
      fVar8 = (float10)local_1dc;
    }
    else {
      fVar13 = fVar12;
    }
    local_1dc = (float)(fVar8 * fVar13);
    fVar9 = fVar9 * fVar13;
    if ((float10)0.99999 <= ABS(fVar9)) {
      local_280 = DAT_01b057a0;
      local_27c = DAT_01b057a4;
      local_278 = DAT_01b057a8;
      local_274 = DAT_01b057ac;
      local_270 = DAT_01b057b0;
      local_26c = DAT_01b057b4;
      local_268 = DAT_01b057b8;
      local_290 = DAT_01b05790;
      local_28c = DAT_01b05794;
      local_288 = DAT_01b05798;
      local_284 = DAT_01b0579c;
      local_264 = DAT_01b057bc;
    }
    else {
      local_33c = DAT_01b057b4;
      local_338 = DAT_01b057b8;
      local_340 = DAT_01b057b0;
      local_334 = DAT_01b057bc;
      fVar14 = (float10)DAT_01b057b4 * fVar9 - (float10)DAT_01b057b8 * fVar8 * fVar13;
      fVar8 = (float10)DAT_01b057b8 * fVar13 * fVar7 - fVar9 * (float10)DAT_01b057b0;
      fVar7 = (float10)local_1dc * (float10)DAT_01b057b0 - (float10)DAT_01b057b4 * fVar13 * fVar7;
      fVar13 = fVar7 * fVar7 + fVar8 * fVar8 + fVar14 * fVar14;
      if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
        fVar11 = fVar13 * (float10)0.5;
        local_34c = (float)(0x5f375a86U - ((int)(float)fVar13 >> 1) &
                           (int)(float)fVar13 + 0x7f800000 >> 0x1f);
        fVar13 = (float10)local_34c;
        fVar13 = fVar13 * fVar10 - fVar13 * fVar11 * fVar13 * fVar13;
        fVar13 = fVar13 * fVar10 - fVar13 * fVar11 * fVar13 * fVar13;
        fVar13 = fVar13 * fVar10 - fVar13 * fVar13 * fVar13 * fVar11;
        fVar8 = (float10)(float)fVar8;
        fVar7 = (float10)(float)fVar7;
      }
      else {
        fVar13 = fVar12;
      }
      local_1f0 = (float)(fVar13 * fVar14);
      local_1ec = (float)(fVar8 * fVar13);
      local_1e8 = (float)(fVar7 * fVar13);
      local_1e4 = (float)(fVar13 * fVar12);
      if (ABS(fVar9) < (float10)1.0) {
        fVar12 = (float10)_CIacos();
      }
      else if (fVar9 <= fVar12) {
        fVar12 = (float10)3.1415927;
      }
      local_34c = (float)fVar12;
      FUN_009b2e30(&local_1f0,&local_34c);
      FUN_009b6fd0(local_1e0);
    }
  }
  else {
    local_324 = (float)fVar12;
LAB_00ed3d97:
    local_280 = DAT_01b057a0;
    local_27c = DAT_01b057a4;
    local_278 = DAT_01b057a8;
    local_274 = DAT_01b057ac;
    local_270 = DAT_01b057b0;
    local_26c = DAT_01b057b4;
    local_268 = DAT_01b057b8;
    local_290 = DAT_01b05790;
    local_28c = DAT_01b05794;
    local_288 = DAT_01b05798;
    local_284 = DAT_01b0579c;
    local_264 = DAT_01b057bc;
  }
  local_348 = _DAT_01b056e0;
  local_1cc = 0;
  local_1c8 = 0x80000003;
  local_244 = DAT_01b055e0;
  local_24c = 2;
  local_340 = (*param_2 + *param_3) * _DAT_01b056e0;
  local_33c = (param_2[1] + param_3[1]) * _DAT_01b056e0;
  local_338 = (param_2[2] + param_3[2]) * _DAT_01b056e0;
  local_334 = (param_2[3] + param_3[3]) * _DAT_01b056e0;
  local_1d0 = local_1c0;
  local_34c = _DAT_01b05910 * param_4 * param_4 * param_4;
  local_344 = _DAT_01b058e0 * param_4 * param_4 * local_324;
  local_328 = (local_34c * param_5) / (local_344 + local_34c);
  local_248 = (local_344 * param_5) / (local_344 + local_34c);
  puVar2 = local_188;
  do {
    puVar2[-0xe] = 0;
    puVar2[-0xd] = 0;
    local_24c = local_24c + -1;
    puVar2[-10] = 0;
    puVar2[-9] = 0;
    puVar2[-8] = 0;
    puVar2[-7] = 0;
    puVar2[-6] = 0;
    puVar2[-5] = 0;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[10] = DAT_01b057a0;
    puVar2[0xb] = DAT_01b057a4;
    puVar2[0xc] = DAT_01b057a8;
    puVar2[0xd] = DAT_01b057ac;
    puVar2[0xe] = DAT_01b057b0;
    puVar2[0xf] = DAT_01b057b4;
    puVar2[6] = DAT_01b05790;
    puVar2[0x10] = DAT_01b057b8;
    puVar2[7] = DAT_01b05794;
    puVar2[8] = DAT_01b05798;
    puVar2[9] = DAT_01b0579c;
    puVar2[0x11] = DAT_01b057bc;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0;
    puVar2 = puVar2 + 0x24;
  } while (-1 < local_24c);
  local_320[0] = 0.0;
  local_320[1] = 0.0;
  local_310 = 0.0;
  local_30c = 0.0;
  local_308 = 0.0;
  local_2c0 = DAT_01b057a0;
  local_304 = 0.0;
  local_2a0 = 0.0;
  local_2b8 = DAT_01b057a8;
  local_29c = 0.0;
  local_298 = 0.0;
  local_2bc = DAT_01b057a4;
  local_294 = 0.0;
  local_2b4 = DAT_01b057ac;
  local_2ac = DAT_01b057b4;
  local_2b0 = DAT_01b057b0;
  local_2a8 = DAT_01b057b8;
  local_2a4 = DAT_01b057bc;
  local_2d0 = DAT_01b05790;
  local_2cc = DAT_01b05794;
  local_2c8 = DAT_01b05798;
  local_2c4 = DAT_01b0579c;
  local_260 = local_340;
  local_25c = local_33c;
  local_258 = local_338;
  local_254 = local_334;
  FUN_0060c600(&local_290);
  local_300 = (local_324 * local_324 * _DAT_01b056f0 + param_4 * param_4) * _DAT_01b05700;
  local_2d8 = local_348 * param_4 * param_4;
  local_2fc = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  local_2d4 = 0;
  local_2ec = local_300;
  FUN_009cb140(&local_248);
  local_310 = 0.0;
  local_30c = 0.0;
  local_308 = 0.0;
  local_304 = 0.0;
  local_320[0] = local_344;
  local_320[1] = local_248;
  if (local_1cc == (local_1c8 & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,&local_1d0,0x90);
  }
  if ((float *)(local_1d0 + local_1cc * 0x90) != (float *)0x0) {
    pfVar5 = local_320;
    pfVar6 = (float *)(local_1d0 + local_1cc * 0x90);
    for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    }
  }
  local_320[0] = 0.0;
  local_320[1] = 0.0;
  local_300 = 0.0;
  local_2d0 = DAT_01b05790;
  local_2fc = 0;
  local_2f8 = 0;
  local_2c4 = DAT_01b0579c;
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0.0;
  local_2cc = DAT_01b05794;
  local_2e8 = 0;
  local_2c8 = DAT_01b05798;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2b8 = DAT_01b057a8;
  local_2dc = 0;
  local_2d8 = 0.0;
  local_2c0 = DAT_01b057a0;
  local_2d4 = 0;
  local_2a0 = 0.0;
  local_2bc = DAT_01b057a4;
  local_29c = 0.0;
  local_298 = 0.0;
  local_2ac = DAT_01b057b4;
  local_294 = 0.0;
  local_2b4 = DAT_01b057ac;
  local_2b0 = DAT_01b057b0;
  local_1cc = local_1cc + 1;
  local_2a8 = DAT_01b057b8;
  local_2a4 = DAT_01b057bc;
  FUN_0060c600(&local_290);
  fVar1 = local_348 * local_324;
  local_340 = local_2a0 + local_270 * fVar1 + local_280 * local_244 + local_290 * local_244;
  local_33c = local_26c * fVar1 + local_27c * local_244 + local_28c * local_244 + local_29c;
  local_338 = local_268 * fVar1 + local_278 * local_244 + local_288 * local_244 + local_298;
  local_334 = local_274 * local_244 + local_284 * local_244 + local_264 * fVar1 + local_294;
  local_310 = local_244;
  local_30c = local_244;
  local_308 = param_4 * 0.375;
  local_304 = local_244;
  local_220 = 0.0;
  local_21c = 0;
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0;
  local_1f4 = 0;
  local_2a0 = local_340;
  local_29c = local_33c;
  local_298 = local_338;
  local_294 = local_334;
  piVar3 = (int *)FUN_00ecf6b0(&local_344,param_4,local_328,local_240);
  if (*piVar3 != 1) {
    local_300 = local_220;
    local_2f4 = local_214;
    local_2fc = local_21c;
    local_2f8 = local_218;
    local_2e8 = local_208;
    local_2f0 = local_210;
    local_2ec = (float)local_20c;
    local_2dc = local_1fc;
    local_2e4 = local_204;
    local_2e0 = local_200;
    local_2d8 = (float)local_1f8;
    local_2d4 = local_1f4;
    FUN_009cb140(&local_348);
    local_344 = local_328 * local_348;
    FUN_00ecf280(&local_310,&local_344,&local_300);
    local_320[0] = local_34c * local_348;
    local_320[1] = local_348 * local_328;
    if (local_1cc == (local_1c8 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_1d0,0x90);
    }
    if ((float *)(local_1d0 + local_1cc * 0x90) != (float *)0x0) {
      pfVar5 = local_320;
      pfVar6 = (float *)(local_1d0 + local_1cc * 0x90);
      for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar6 = pfVar6 + 1;
      }
    }
    local_320[0] = 0.0;
    local_320[1] = 0.0;
    local_1cc = local_1cc + 1;
    local_300 = 0.0;
    local_2d0 = DAT_01b05790;
    local_2fc = 0;
    local_2f8 = 0;
    local_2c4 = DAT_01b0579c;
    local_2f4 = 0;
    local_2f0 = 0;
    local_2ec = 0.0;
    local_2cc = DAT_01b05794;
    local_2e8 = 0;
    local_2c8 = DAT_01b05798;
    local_2e4 = 0;
    local_2e0 = 0;
    local_2b8 = DAT_01b057a8;
    local_2dc = 0;
    local_2d8 = 0.0;
    local_2c0 = DAT_01b057a0;
    local_2d4 = 0;
    local_2a0 = 0.0;
    local_2bc = DAT_01b057a4;
    local_29c = 0.0;
    local_298 = 0.0;
    local_2ac = DAT_01b057b4;
    local_294 = 0.0;
    local_2b4 = DAT_01b057ac;
    local_2b0 = DAT_01b057b0;
    local_2a8 = DAT_01b057b8;
    local_2a4 = DAT_01b057bc;
    FUN_0060c600(&local_290);
    fVar1 = -(local_348 * local_324);
    local_340 = local_2a0 + fVar1 * local_270 + local_280 * local_244 + local_290 * local_244;
    local_33c = fVar1 * local_26c + local_27c * local_244 + local_28c * local_244 + local_29c;
    local_338 = fVar1 * local_268 + local_278 * local_244 + local_288 * local_244 + local_298;
    local_334 = fVar1 * local_264 + local_274 * local_244 + local_284 * local_244 + local_294;
    local_310 = local_244;
    local_30c = local_244;
    local_308 = param_4 * -0.375;
    local_304 = local_244;
    local_220 = 0.0;
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0;
    local_1f8 = 0;
    local_1f4 = 0;
    local_2a0 = local_340;
    local_29c = local_33c;
    local_298 = local_338;
    local_294 = local_334;
    piVar3 = (int *)FUN_00ecf6b0(&local_344,param_4,local_328,local_240);
    if (*piVar3 != 1) {
      local_300 = local_220;
      local_2f4 = local_214;
      local_2fc = local_21c;
      local_2f8 = local_218;
      local_2e8 = local_208;
      local_2f0 = local_210;
      local_2ec = (float)local_20c;
      local_2dc = local_1fc;
      local_2e4 = local_204;
      local_2e0 = local_200;
      local_2d8 = (float)local_1f8;
      local_2d4 = local_1f4;
      FUN_009cb140(&local_348);
      local_344 = local_328 * local_348;
      FUN_00ecf280(&local_310,&local_344,&local_300);
      local_320[0] = local_34c * local_348;
      local_320[1] = local_348 * local_328;
      if (local_1cc == (local_1c8 & 0x3fffffff)) {
        FUN_009afc20(&PTR_vftable_01b05524,&local_1d0,0x90);
      }
      if ((float *)(local_1d0 + local_1cc * 0x90) != (float *)0x0) {
        pfVar5 = local_320;
        pfVar6 = (float *)(local_1d0 + local_1cc * 0x90);
        for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar6 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        }
      }
      local_1cc = local_1cc + 1;
      FUN_00ecfa50(param_1,&local_1d0,param_6);
      if ((int)local_1c8 < 0) {
        return param_1;
      }
      iVar4 = (local_1c8 & 0x3fffffff) + local_1c8 * 8;
      goto LAB_00ed436d;
    }
  }
  *param_1 = 1;
  if ((int)local_1c8 < 0) {
    return param_1;
  }
  iVar4 = (local_1c8 & 0x3fffffff) + local_1c8 * 8;
LAB_00ed436d:
  local_1cc = 0;
  (**(code **)(PTR_vftable_01b05524 + 0x10))(local_1d0,iVar4 * 0x10);
  return param_1;
}

