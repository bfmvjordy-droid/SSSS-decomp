// rea decompile_all
// name: FUN_008382f0
// address: 0x8382f0
// body: available
// range: 0x8382f0-0x838859 inclusive
// range: 0x838860-0x838ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008382f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,float param_7,float param_8,
                 undefined4 param_9,float param_10,int param_11,float *param_12,float *param_13,
                 int *param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_400 [64];
  undefined1 local_3c0 [64];
  float local_380;
  float local_37c;
  undefined4 local_378;
  float local_374;
  float local_370;
  undefined4 local_36c;
  int *local_368;
  float local_364 [18];
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  undefined1 local_2f8 [52];
  undefined4 local_2c4 [115];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  local_368 = param_14;
  if (param_11 < 4) {
    param_11 = 3;
  }
  else {
    param_11 = (uint)(6 < param_11) * 2 + 5;
  }
  local_30c = *param_13 * -1.0;
  local_308 = param_13[1] * -1.0;
  local_304 = *param_12 * -1.0;
  local_300 = param_12[1] * -1.0;
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(undefined4 *)(in_ECX + 0x1a204 + param_11 * 4));
  local_38 = 0x3f800000;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x3eaaaaab;
  local_1c = 0x3eaaaaab;
  local_c = 0x3eaaaaab;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  local_24 = 0x3f800000;
  local_10 = 0x3f800000;
  local_88 = 0x3f155556;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x3e4cccce;
  local_78 = 0x3ed55556;
  local_74 = 0x3e2aaaab;
  local_70 = 0;
  local_68 = 0;
  local_6c = 0x3e4cccce;
  local_64 = 0x3f2aaaab;
  local_40 = 0x3f2aaaab;
  local_60 = 0;
  local_58 = 0;
  local_48 = 0;
  local_44 = 0;
  local_5c = 0x3e4cccce;
  local_4c = 0x3e4cccce;
  local_3c = 0x3e4cccce;
  local_54 = 0x3e2aaaab;
  local_50 = 0x3eaaaaab;
  local_f8 = 0x3e266667;
  puVar3 = (undefined4 *)0x0;
  local_2fc = 0.0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0x3e124925;
  local_e8 = 0x3f100000;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0x3e124925;
  local_d8 = 0x3e800000;
  local_d4 = 0x3e800000;
  local_d0 = 0;
  local_c8 = 0;
  local_cc = 0x3e124925;
  local_c4 = 0x3f000000;
  local_a0 = 0x3f000000;
  local_c0 = 0;
  local_b8 = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_bc = 0x3e124925;
  local_ac = 0x3e124925;
  local_9c = 0x3e124925;
  local_b4 = 0x3e800000;
  local_b0 = 0x3e800000;
  local_98 = 0x3ccccccd;
  local_94 = 0;
  local_90 = 0x3e800000;
  local_8c = 0x3e124925;
  local_31c = (float)param_11;
  local_310 = 1.0 / (local_31c - 1.0);
  if (param_11 == 3) {
    puVar3 = &local_38;
  }
  else if (param_11 == 5) {
    puVar3 = &local_88;
  }
  else if (param_11 == 7) {
    local_310 = 0.25;
    puVar3 = &local_f8;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),puVar3,param_11);
  local_380 = param_7 / (param_10 + param_10);
  local_374 = param_7 * 0.5;
  local_37c = param_8 * 0.5;
  local_378 = 0x3f800000;
  local_36c = 0;
  local_370 = local_37c;
  local_2fc = local_37c;
  FUN_00810c20(local_3c0,&local_380,&local_374);
  FUN_0080bb50(local_400,local_3c0);
  fVar2 = local_300;
  local_314 = 0.0;
  if (local_300 <= 0.0) {
    local_2fc = -local_300;
  }
  else {
    local_2fc = local_300;
  }
  if (local_304 <= 0.0) {
    local_300 = -local_304;
  }
  else {
    local_300 = local_304;
  }
  if (fVar2 <= 0.0) {
    if (0.0 <= fVar2) {
      local_364[0x10] = 0.0;
    }
    else {
      local_364[0x10] = -1.0;
    }
  }
  else {
    local_364[0x10] = 1.0;
  }
  if (local_304 <= 0.0) {
    if (local_304 < 0.0) {
      local_314 = -1.0;
    }
  }
  else {
    local_314 = 1.0;
  }
  local_304 = local_300 + 1.0;
  local_300 = local_2fc + 1.0;
  local_2fc = local_314 * local_310;
  fVar5 = (float10)_CIpow();
  local_318 = (float)fVar5;
  local_2fc = local_364[0x10] * local_310;
  fVar5 = (float10)_CIpow();
  local_314 = (float)fVar5;
  local_2fc = local_314;
  fVar5 = (float10)_CIpow();
  local_304 = (float)fVar5;
  local_2fc = local_304;
  fVar5 = (float10)_CIpow();
  if ((float)fVar5 <= 1.0) {
    local_300 = 1.0;
  }
  else {
    local_300 = 1.0 / (float)fVar5;
  }
  if (local_304 <= 1.0) {
    local_304 = 1.0;
  }
  else {
    local_304 = 1.0 / local_304;
  }
  local_364[0x11] = local_310 * local_30c;
  local_31c = local_308 * local_310;
  local_30c = local_30c * 0.5 * -1.0;
  local_308 = local_308 * 0.5 * -1.0;
  local_2fc = local_300;
  if (param_11 != 0) {
    puVar3 = local_2c4;
    local_2fc = (float)param_11;
    do {
      puVar3[1] = 0;
      puVar1 = puVar3 + -0xd;
      *puVar3 = 0;
      puVar3[-1] = 0;
      puVar3[-2] = 0;
      puVar3[-4] = 0;
      puVar3[-5] = 0;
      puVar3[-6] = 0;
      puVar3[-7] = 0;
      puVar3[-9] = 0;
      puVar3[-10] = 0;
      puVar3[-0xb] = 0;
      puVar3[-0xc] = 0;
      puVar3[2] = 0x3f800000;
      puVar3[-3] = 0x3f800000;
      puVar3[-8] = 0x3f800000;
      *puVar1 = 0x3f800000;
      FUN_0080a360();
      local_364[0xe] = 0.0;
      local_364[0xd] = 0.0;
      local_364[0xc] = 0.0;
      local_364[0xb] = 0.0;
      local_364[9] = 0.0;
      local_364[8] = 0.0;
      local_364[7] = 0.0;
      local_364[6] = 0.0;
      local_364[4] = 0.0;
      local_364[3] = 0.0;
      local_364[2] = 0.0;
      local_364[1] = 0.0;
      local_364[0] = local_304;
      local_364[5] = local_300;
      local_364[10] = 1.0;
      local_364[0xf] = 1.0;
      FUN_0080a360(puVar1,puVar1,local_364);
      local_364[0xb] = 0.0;
      local_364[9] = 0.0;
      local_364[8] = 0.0;
      local_364[7] = 0.0;
      local_364[6] = 0.0;
      local_364[4] = 0.0;
      local_364[3] = 0.0;
      local_364[2] = 0.0;
      local_364[1] = 0.0;
      local_364[0xf] = 1.0;
      local_364[10] = 1.0;
      local_364[5] = 1.0;
      local_364[0] = 1.0;
      local_364[0xc] = local_30c;
      local_364[0xd] = local_308;
      local_364[0xe] = 0.0;
      FUN_0080a360(puVar1,puVar1,local_364);
      FUN_0080a360(puVar1,puVar1,local_3c0);
      local_304 = local_304 * local_318;
      puVar3 = puVar3 + 0x10;
      local_2fc = (float)((int)local_2fc + -1);
      local_300 = local_300 * local_314;
      local_30c = local_30c + local_364[0x11];
      local_308 = local_308 + local_31c;
    } while (local_2fc != 0.0);
    local_2fc = 0.0;
    param_14 = local_368;
  }
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x54))
            (*(undefined4 *)(in_ECX + 0x134),local_2f8,param_11);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))(*(undefined4 *)(in_ECX + 0x2c),param_14);
  uVar4 = (**(code **)(*param_14 + 0x38))();
  (**(code **)(*param_14 + 0x34))(4);
  FUN_00832070(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_16);
  (**(code **)(*param_14 + 0x34))(uVar4);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

