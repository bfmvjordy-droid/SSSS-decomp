// rea decompile_all
// name: FUN_00e10280
// address: 0xe10280
// body: available
// range: 0xe10280-0xe10fdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e10280(int *param_1,float *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float *local_36c;
  float local_368;
  float local_364;
  float local_360 [4];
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
  undefined1 local_314 [4];
  undefined1 local_310 [4];
  undefined1 local_30c [4];
  undefined1 local_308 [4];
  undefined1 local_304 [4];
  float local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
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
  undefined4 *local_260;
  uint local_25c;
  uint local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  float local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 local_60 [92];
  
  fVar1 = 0.0;
  local_2f0 = 0.0;
  local_2ec = 0.0;
  local_2e0 = 0;
  local_2dc = 0;
  local_2d8 = 0;
  local_2d4 = 0;
  local_2d0 = 0;
  local_2cc = 0;
  local_2c8 = 0;
  local_2c4 = 0;
  local_2c0 = 0;
  local_2bc = 0;
  local_2b8 = 0;
  local_2b4 = 0;
  local_2b0 = 0;
  local_2ac = 0;
  local_2a8 = 0;
  local_2a4 = 0;
  switch((char)param_1[2]) {
  case '\0':
    FUN_00ecf6b0(local_304,param_1[4],0x3f800000,&local_2f0);
    break;
  case '\x01':
    local_3a4 = (float)param_1[4];
    fVar5 = (float)param_1[0xc] - (float)param_1[8];
    fVar4 = (float)param_1[0xd] - (float)param_1[9];
    fVar3 = (float)param_1[0xe] - (float)param_1[10];
    local_2f4 = (float)param_1[0xf] - (float)param_1[0xb];
    fVar2 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      fVar6 = fVar2 * 0.5;
      local_394 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar1 = local_394 * 1.5 - local_394 * fVar6 * local_394 * local_394;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar6 * fVar1 * fVar1;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar6;
    }
    local_3b0 = fVar1 * fVar5 * local_3a4;
    local_390 = (float)param_1[8] - local_3b0;
    local_3ac = fVar4 * fVar1 * local_3a4;
    local_38c = (float)param_1[9] - local_3ac;
    local_3a8 = fVar3 * fVar1 * local_3a4;
    local_388 = (float)param_1[10] - local_3a8;
    local_3a4 = local_2f4 * fVar1 * local_3a4;
    local_384 = (float)param_1[0xb] - local_3a4;
    local_3b0 = local_3b0 + (float)param_1[0xc];
    local_3ac = local_3ac + (float)param_1[0xd];
    local_3a8 = (float)param_1[0xe] + local_3a8;
    local_3a4 = local_3a4 + (float)param_1[0xf];
    fVar13 = (float10)FUN_00bc8f70();
    FUN_00ed4390(&local_394,&local_390,&local_3b0,(float)(fVar13 + (float10)(float)param_1[4]),
                 0x3f800000,&local_2f0);
    break;
  case '\x02':
    local_368 = (float)param_1[4];
    local_36c = (float *)param_3;
    if (param_3 < local_368) {
      local_36c = (float *)local_368;
    }
    FUN_00ed1fd0(local_314,param_1 + 8,param_1 + 0xc,param_1 + 0x10,0x3f800000,local_36c,&local_2f0)
    ;
    break;
  case '\x03':
    local_388 = (float)param_1[4];
    local_384 = (float)param_1[0xb];
    local_390 = (float)param_1[8] + local_388;
    local_38c = (float)param_1[9] + local_388;
    local_388 = local_388 + (float)param_1[10];
    FUN_00ecf9c0(local_30c,&local_390,0x3f800000,&local_2f0);
    break;
  case '\x04':
    FUN_00ed33a0(local_308,param_1 + 8,param_1 + 0xc,param_1[4],0x3f800000,&local_2f0);
    break;
  case '\x05':
    local_3b0 = 0.0;
    local_3ac = 0.0;
    local_3a8 = -0.0;
    FUN_00bbb680(&local_3b0);
    local_300 = local_3b0;
    local_2fc = local_3ac;
    local_2f8 = 0x10;
    FUN_00ed2ee0(local_310,&local_300,param_1[4],&local_2f0);
    local_3ac = 0.0;
    if (-1 < (int)local_3a8) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_3b0,(int)local_3a8 << 4);
    }
    break;
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\r':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x16':
  case '\x1a':
  case '\x1b':
    piVar7 = (int *)(**(code **)(*param_1 + 0x3c))();
    iVar8 = (**(code **)(*piVar7 + 8))();
    if (iVar8 == -1) {
      return;
    }
    do {
      iVar9 = (**(code **)(*piVar7 + 0x14))(iVar8,&local_260);
      if (iVar9 != 0) {
        FUN_00e10280(iVar9,param_2,param_3,param_4);
      }
      iVar8 = (**(code **)(*piVar7 + 0xc))(iVar8);
    } while (iVar8 != -1);
    return;
  case '\n':
    local_360[1] = (float)DAT_01b05794;
    local_360[2] = (float)DAT_01b05798;
    local_360[0] = DAT_01b05790;
    local_350 = (float)DAT_01b057a0;
    local_34c = (float)DAT_01b057a4;
    local_360[3] = (float)DAT_01b0579c;
    local_344 = (float)DAT_01b057ac;
    local_340 = (float)DAT_01b057b0;
    local_348 = (float)DAT_01b057a8;
    local_338 = (float)DAT_01b057b8;
    local_32c = (float)param_1[9];
    local_334 = (float)DAT_01b057bc;
    local_328 = (float)param_1[10];
    local_33c = (float)DAT_01b057b4;
    local_330 = (float)param_1[8];
    local_324 = (float)param_1[0xb];
    FUN_009ae8f0(param_2,local_360);
    FUN_00e10280(param_1[6],&local_2a0,param_3,param_4);
    return;
  case '\v':
    FUN_00e112d0();
    FUN_00e10280(param_1[6],&DAT_01b05790,param_3,local_60);
    FUN_009b8fa0(param_2);
    fVar1 = local_284 * local_284 - _DAT_01b056e0;
    fVar2 = (float)param_1[8] * local_290 + (float)param_1[9] * local_28c +
            (float)param_1[10] * local_288;
    local_3a8 = (float)param_1[0xe];
    local_3ac = (float)param_1[0xd];
    local_3b0 = (float)param_1[0xc];
    local_3a4 = (float)param_1[0xf];
    local_384 = local_284 * 0.0 + fVar2 * local_284 + (float)param_1[0xb] * fVar1;
    local_360[0] = (((float)param_1[10] * local_28c - (float)param_1[9] * local_288) * local_284 +
                   fVar2 * local_290 + (float)param_1[8] * fVar1) * 2.0 + local_2a0;
    local_360[1] = local_29c +
                   (((float)param_1[8] * local_288 - (float)param_1[10] * local_290) * local_284 +
                   fVar2 * local_28c + (float)param_1[9] * fVar1) * 2.0;
    local_360[2] = local_298 +
                   (((float)param_1[9] * local_290 - (float)param_1[8] * local_28c) * local_284 +
                   fVar2 * local_288 + (float)param_1[10] * fVar1) * 2.0;
    local_360[3] = local_294 + local_384 * 2.0;
    fVar1 = (float)param_1[0xf];
    local_388 = local_3a8 * local_284 + (local_3ac * local_290 - local_3b0 * local_28c);
    local_390 = fVar1 * local_290 +
                local_3b0 * local_284 + (local_3a8 * local_28c - local_3ac * local_288);
    local_38c = fVar1 * local_28c +
                local_3ac * local_284 + (local_3b0 * local_288 - local_3a8 * local_290);
    local_348 = fVar1 * local_288 + local_388;
    local_344 = fVar1 * local_284 -
                (local_3b0 * local_290 + local_3ac * local_28c + local_3a8 * local_288);
    local_340 = local_280 * (float)param_1[0x10];
    local_33c = (float)param_1[0x11] * local_27c;
    local_338 = (float)param_1[0x12] * local_278;
    local_334 = (float)param_1[0x13] * local_274;
    local_350 = local_390;
    local_34c = local_38c;
    FUN_00e0fdd0(local_60,param_4);
    return;
  default:
    goto switchD_00e10326_caseD_c;
  case '\x0e':
    FUN_009ae8f0(param_2,param_1 + 0xc);
    FUN_00e10280(param_1[5],local_360,param_3,param_4);
    return;
  case '\x19':
    local_368 = 0.0;
    if (param_1[4] < 1) {
      return;
    }
    local_36c = (float *)(param_1 + 10);
    do {
      fVar1 = local_36c[-2];
      pfVar11 = param_2;
      pfVar12 = local_360;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar12 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        pfVar12 = pfVar12 + 1;
      }
      fVar2 = local_36c[-1];
      fVar3 = *local_36c;
      local_330 = local_340 * fVar3 + local_350 * fVar2 + local_360[0] * fVar1 + local_330;
      local_32c = local_33c * fVar3 + local_34c * fVar2 + local_360[1] * fVar1 + local_32c;
      local_328 = local_338 * fVar3 + local_348 * fVar2 + local_360[2] * fVar1 + local_328;
      local_324 = fVar3 * local_334 + fVar2 * local_344 + local_360[3] * fVar1 + local_324;
      FUN_00bcc340(local_36c[1]);
      FUN_00e10280(&local_390,local_360,param_3,param_4);
      local_36c = local_36c + 4;
      local_368 = (float)((int)local_368 + 1);
    } while ((int)local_368 < param_1[4]);
    return;
  case '\x1e':
    FUN_00e10280(param_1[6],param_2,param_3,param_4);
    return;
  }
  if (local_2f0 == 0.0) {
switchD_00e10326_caseD_c:
  }
  else {
    local_364 = local_2f0;
    local_394 = local_2f0 * local_2ec;
    FUN_009cb140(&local_364);
    local_2ec = local_394;
    local_250 = 0;
    local_260 = &local_250;
    local_24c = 0;
    local_240 = 0;
    local_23c = 0;
    local_1fc = DAT_01b05794;
    local_238 = 0;
    local_234 = 0;
    local_200 = DAT_01b05790;
    local_230 = 0;
    local_22c = 0;
    local_1f8 = DAT_01b05798;
    local_228 = 0;
    local_224 = 0;
    local_1f0 = DAT_01b057a0;
    local_220 = 0;
    local_21c = 0;
    local_1f4 = DAT_01b0579c;
    local_218 = 0;
    local_214 = 0;
    local_1ec = DAT_01b057a4;
    local_210 = 0;
    local_20c = 0;
    local_1e4 = DAT_01b057ac;
    local_208 = 0;
    local_204 = 0;
    local_1e8 = DAT_01b057a8;
    local_1d0 = 0;
    local_1cc = 0;
    local_1e0 = DAT_01b057b0;
    local_1c8 = 0;
    local_1d8 = DAT_01b057b8;
    local_1c4 = 0;
    local_258 = 0x80000002;
    local_1dc = DAT_01b057b4;
    local_1d4 = DAT_01b057bc;
    local_25c = 1;
    FUN_00e11450(param_4);
    local_200 = DAT_01b05790;
    local_1fc = DAT_01b05794;
    local_1f8 = DAT_01b05798;
    local_1f4 = DAT_01b0579c;
    local_1f0 = DAT_01b057a0;
    local_1ec = DAT_01b057a4;
    local_1e8 = DAT_01b057a8;
    local_1e4 = DAT_01b057ac;
    local_1d0 = 0;
    local_1dc = DAT_01b057b4;
    local_1cc = 0;
    local_1c8 = 0;
    local_1d8 = DAT_01b057b8;
    local_1c4 = 0;
    local_1e0 = DAT_01b057b0;
    local_1d4 = DAT_01b057bc;
    if (local_25c == (local_258 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_260,0x90);
    }
    puVar10 = local_260 + local_25c * 0x24;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[4] = 0;
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[7] = 0;
      puVar10[8] = 0;
      puVar10[9] = 0;
      puVar10[10] = 0;
      puVar10[0xb] = 0;
      puVar10[0xc] = 0;
      puVar10[0xd] = 0;
      puVar10[0xe] = 0;
      puVar10[0xf] = 0;
      puVar10[0x10] = 0;
      puVar10[0x11] = 0;
      puVar10[0x12] = 0;
      puVar10[0x13] = 0;
      puVar10[0x14] = DAT_01b05790;
      puVar10[0x15] = DAT_01b05794;
      puVar10[0x16] = DAT_01b05798;
      puVar10[0x17] = DAT_01b0579c;
      puVar10[0x18] = DAT_01b057a0;
      puVar10[0x19] = DAT_01b057a4;
      puVar10[0x1a] = DAT_01b057a8;
      puVar10[0x1b] = DAT_01b057ac;
      puVar10[0x1c] = DAT_01b057b0;
      puVar10[0x1d] = DAT_01b057b4;
      puVar10[0x1e] = DAT_01b057b8;
      puVar10[0x1f] = DAT_01b057bc;
      puVar10[0x20] = 0;
      puVar10[0x21] = 0;
      puVar10[0x22] = 0;
      puVar10[0x23] = 0;
    }
    local_25c = local_25c + 1;
    FUN_00e11450(&local_2f0);
    FUN_0060c600(param_2);
    FUN_00ecfa50(&local_394,&local_260,param_4);
    local_25c = 0;
    if (-1 < (int)local_258) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (local_260,((local_258 & 0x3fffffff) + local_258 * 8) * 0x10);
      return;
    }
  }
  return;
}

