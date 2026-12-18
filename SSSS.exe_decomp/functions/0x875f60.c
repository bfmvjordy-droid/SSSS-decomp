// rea decompile_all
// name: FUN_00875f60
// address: 0x875f60
// body: available
// range: 0x875f60-0x87630e inclusive
// range: 0x876310-0x8768eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0087647f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00875f60(char param_1,undefined4 param_2,int param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int in_ECX;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  float local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  float local_3b4 [3];
  undefined4 local_3a8;
  int *local_3a4;
  float local_39c;
  float local_398;
  float local_394;
  float local_390;
  undefined4 local_38c;
  float local_388;
  float local_384;
  int local_380;
  float local_37c [20];
  int local_32c;
  int local_328;
  float local_324;
  float local_320;
  int local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308 [192];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_308 + 0xc1));
  local_380 = FUN_0080c120();
  piVar2 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar2);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_3a4 = *(int **)(local_380 + 0x20);
  iVar4 = FUN_00815590(param_3,0,0x3f800000);
  local_328 = iVar4;
  local_32c = FUN_0082b350();
  local_30c = (float)param_3;
  local_310 = local_30c / (local_30c + 1.0);
  FUN_00815590(param_3,local_308,local_310);
  local_310 = *(float *)(in_ECX + 0x114);
  if ((*(char *)(in_ECX + 0x124) == '\0') && (*(float *)(in_ECX + 0x118) != 1.0)) {
    local_310 = (float)*(int *)(in_ECX + 0xa8);
    if (*(int *)(in_ECX + 0xa8) < 0) {
      local_310 = local_310 + 4.2949673e+09;
    }
    fVar1 = (float)*(int *)(in_ECX + 0xac);
    if (*(int *)(in_ECX + 0xac) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_310 = local_310 / fVar1;
  }
  if ((0.0 < param_4) && (param_4 != local_310)) {
    local_310 = local_310 * (local_310 / param_4);
  }
  local_318 = 1.0 / local_310;
  local_314 = 1.0;
  if (param_1 != '\0') {
    FUN_0086a2c0();
    iVar5 = FUN_00e6bbf0();
    local_314 = *(float *)(*(int *)(in_ECX + 0x29c + *(int *)(in_ECX + 0x248) * 4) + iVar5 * 4);
    local_318 = local_314 * local_318;
  }
  local_41c = 0;
  local_420 = 0;
  local_424 = 0;
  local_428 = 0;
  local_430 = 0;
  local_434 = 0;
  local_438 = 0;
  local_43c = 0;
  local_444 = 0;
  local_448 = 0;
  local_44c = 0;
  local_450 = 0;
  local_418 = 0x3f800000;
  local_42c = 0x3f800000;
  local_440 = 0x3f800000;
  local_454 = 0x3f800000;
  local_31c = *(int *)(in_ECX + 0x17c);
  local_37c[0x10] = 0.0;
  local_37c[0x11] = 0.0;
  local_37c[0x12] = 1.0;
  FUN_0080d200(&local_414,local_37c + 0x10,&local_31c);
  FUN_0080a360(&local_454,&local_454,&local_414);
  local_37c[0xe] = 0.0;
  local_37c[0xd] = 0.0;
  local_37c[0xc] = 0.0;
  local_37c[0xb] = 0.0;
  local_37c[9] = 0.0;
  local_37c[8] = 0.0;
  local_37c[7] = 0.0;
  local_37c[6] = 0.0;
  local_37c[4] = 0.0;
  local_37c[3] = 0.0;
  local_37c[2] = 0.0;
  local_37c[1] = 0.0;
  local_37c[0] = local_318;
  local_37c[5] = local_314;
  local_37c[10] = 1.0;
  local_37c[0xf] = 1.0;
  FUN_0080a360(&local_454,&local_454,local_37c);
  if (param_1 == '\0') {
    local_3dc = 0;
    local_3e0 = 0;
    local_3e4 = 0;
    local_3e8 = 0;
    local_3f0 = 0;
    local_3f4 = 0;
    local_3f8 = 0;
    local_3fc = 0;
    local_404 = 0;
    local_408 = 0;
    local_40c = 0;
    local_410 = 0;
    local_3d8 = 0x3f800000;
    local_3ec = 0x3f800000;
    local_400 = 0x3f800000;
    local_414 = 0x3f800000;
    local_37c[0xe] = 0.0;
    local_37c[0xd] = 0.0;
    local_37c[0xc] = 0.0;
    local_37c[0xb] = 0.0;
    local_37c[9] = 0.0;
    local_37c[8] = 0.0;
    local_37c[7] = 0.0;
    local_37c[6] = 0.0;
    local_37c[4] = 0.0;
    local_37c[3] = 0.0;
    local_37c[2] = 0.0;
    local_37c[1] = 0.0;
    local_37c[0] = -0.5;
    local_37c[5] = -0.5;
    local_37c[10] = 1.0;
    local_37c[0xf] = 1.0;
    FUN_0080a360(&local_414,&local_414,local_37c);
    local_37c[0xb] = 0.0;
    local_37c[9] = 0.0;
    local_37c[8] = 0.0;
    local_37c[7] = 0.0;
    local_37c[6] = 0.0;
    local_37c[4] = 0.0;
    local_37c[3] = 0.0;
    local_37c[2] = 0.0;
    local_37c[1] = 0.0;
    local_37c[0xf] = 1.0;
    local_37c[10] = 1.0;
    local_37c[5] = 1.0;
    local_37c[0] = 1.0;
    local_37c[0xc] = 0.5;
    local_37c[0xd] = 0.5;
    local_37c[0xe] = 0.0;
    FUN_0080a360(&local_414,&local_414,local_37c);
    if (iVar4 < 1) goto LAB_008768b5;
    pfVar8 = local_308;
    pfVar9 = (float *)(local_32c + 8);
    iVar4 = local_328;
    do {
      local_324 = *pfVar8;
      local_320 = pfVar8[1];
      FUN_008118c0(&local_318,&local_324,&local_454);
      pfVar9[-2] = local_318;
      pfVar9[-1] = local_314;
      local_324 = local_318;
      local_320 = local_314;
      FUN_008118c0(local_37c + 0x11,pfVar8,&local_414);
      *pfVar9 = local_37c[0x11];
      pfVar8 = pfVar8 + 2;
      pfVar9[1] = local_37c[0x12];
      pfVar9 = pfVar9 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    FUN_0086a2c0();
    local_38c = FUN_00e6bbf0();
    if ((_DAT_01ff3c08 & 1) == 0) {
      _DAT_01ff3c08 = _DAT_01ff3c08 | 1;
      FUN_00827d80(1);
    }
    if (iVar4 < 1) goto LAB_008768b5;
    local_37c[0x13] = 0.0 / local_30c;
    pfVar8 = local_308;
    local_31c = local_328;
    pfVar9 = (float *)(local_32c + 8);
    do {
      puVar6 = (undefined4 *)FUN_00868200(local_38c,0xffffffff);
      if (&local_3d4 != puVar6) {
        local_3d4 = *puVar6;
        local_3d0 = puVar6[1];
        local_3cc = puVar6[2];
        local_3c8 = puVar6[3];
        local_3c4 = puVar6[4];
        local_3c0 = (float)puVar6[5];
      }
      local_39c = *pfVar8 * -1.0;
      local_398 = pfVar8[1] * -1.0;
      local_394 = local_39c * 0.5;
      local_390 = local_398 * 0.5;
      local_37c[0x11] = local_394 + 0.5;
      local_37c[0x12] = local_390 + 0.5;
      local_3bc = 0x3c000000;
      local_3b8 = 0x3c000000;
      local_318 = local_39c;
      local_314 = local_398;
      FUN_00830b70(local_3b4,local_37c + 0x11,&local_3bc,&local_3d4);
      uVar3 = DAT_01ff3bfc;
      uVar7 = DAT_01ff3bf8 << 0xb ^ DAT_01ff3bf8;
      DAT_01ff3bfc = DAT_01ff3c00;
      DAT_01ff3bf8 = uVar3;
      DAT_01ff3c00 = DAT_01ff3c04;
      DAT_01ff3c04 = DAT_01ff3c04 ^ (int)uVar7 >> 8 ^ DAT_01ff3c04 >> 0x13 ^ uVar7;
      fVar1 = (float)(DAT_01ff3c04 & 0x7fffffff) * 4.656613e-10;
      local_30c = ((fVar1 + fVar1) - 1.0) * local_37c[0x13] + local_3b4[0];
      if (0.0 <= local_30c) {
        if (1.0 < local_30c) {
          local_30c = 1.0;
        }
      }
      else {
        local_30c = 0.0;
      }
      local_3b4[0] = local_30c;
      if (local_30c <= 0.0) {
        local_3a8 = 0;
      }
      else {
        local_3a8 = 0x3f800000;
      }
      local_310 = local_398 * local_398 + local_39c * local_39c;
      if ((local_310 != 0.0) && (local_310 != 1.0)) {
        fVar10 = (float10)_CIsqrt();
        local_310 = (float)fVar10;
      }
      if (NAN(local_310) || local_310 < 0.0 == (local_310 == 0.0)) {
        local_30c = (local_310 / (1.0 - local_30c)) / local_3c0;
      }
      else {
        local_30c = 1.0;
      }
      local_388 = local_30c * *pfVar8;
      local_384 = local_30c * pfVar8[1];
      local_318 = local_388;
      local_314 = local_384;
      FUN_008118c0(&local_324,&local_318,&local_454);
      pfVar9[-2] = local_324;
      pfVar9[-1] = local_320;
      local_314 = local_320;
      local_318 = local_324;
      local_30c = *pfVar8 * *pfVar8 + pfVar8[1] * pfVar8[1];
      if ((local_30c != 0.0) && (local_30c != 1.0)) {
        fVar10 = (float10)_CIsqrt();
        local_30c = (float)fVar10;
      }
      pfVar8 = pfVar8 + 2;
      local_31c = local_31c + -1;
      *pfVar9 = local_30c;
      pfVar9[1] = 1.0 - local_30c;
      pfVar9 = pfVar9 + 4;
    } while (local_31c != 0);
    local_31c = 0;
  }
  iVar4 = local_328;
LAB_008768b5:
  (**(code **)(*local_3a4 + 0x48))(*(undefined4 *)(local_380 + 0xe4),local_32c,iVar4);
  __security_check_cookie((uint)local_8 ^ (uint)(local_308 + 0xc1));
  return;
}

