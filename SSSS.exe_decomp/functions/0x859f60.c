// rea decompile_all
// name: FUN_00859f60
// address: 0x859f60
// body: available
// range: 0x859f60-0x85a37c inclusive
// range: 0x85a380-0x85a5fd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00859f60(int param_1,int param_2,uint param_3,int param_4,float param_5,char param_6)

{
  float fVar1;
  char cVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_17c [16];
  int local_13c;
  int local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_108 [4];
  float local_f8 [60];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_108 + 0x41));
  local_13c = param_1;
  local_134 = (float)param_2;
  local_10c = in_ECX;
  local_138 = FUN_0080c120();
  piVar4 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar4);
      DAT_01ff13b4 = (int *)0x0;
      param_1 = local_13c;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  if (param_6 != '\0') {
    FUN_0082af00(param_3,1,4);
  }
  FUN_0087ec10(1);
  FUN_0087ed90(0);
  (**(code **)(**(int **)(in_ECX + 0x18) + 0xb4))(0);
  if (param_1 == -1) {
    param_1 = *(int *)(in_ECX + 0x5c);
  }
  local_124 = *(float *)(in_ECX + 0x24);
  if (param_1 < (int)local_124) {
    local_130 = *(float *)(*(int *)(in_ECX + 0x2c) + param_1 * 4);
  }
  else {
    local_130 = 0.0;
  }
  if (local_134 == -NAN) {
    fVar3 = (float)*(int *)(in_ECX + 0x5c);
  }
  else {
    fVar3 = local_134;
  }
  if ((int)fVar3 < (int)local_124) {
    local_12c = *(float *)(*(int *)(in_ECX + 0x2c) + (int)fVar3 * 4);
  }
  else {
    local_12c = 0.0;
  }
  local_128 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    local_128 = local_128 + 4.2949673e+09;
  }
  uVar6 = 0;
  param_5 = param_5 / local_128;
  local_110 = param_5;
  if (3 < (int)param_3) {
    local_114 = param_5;
    local_118 = param_5;
    iVar8 = (int)local_134 + 1;
    local_11c = param_5;
    pfVar5 = local_108 + 4;
    local_120 = param_5;
    do {
      if (iVar8 == 0) {
        iVar9 = *(int *)(local_10c + 0x5c);
      }
      else {
        iVar9 = iVar8 + -1;
      }
      if (iVar9 < (int)local_124) {
        iVar9 = *(int *)(*(int *)(local_10c + 0x2c) + iVar9 * 4);
      }
      else {
        iVar9 = 0;
      }
      local_17c[uVar6] = *(undefined4 *)(iVar9 + 0x84);
      pfVar5[-4] = local_120;
      pfVar5[-3] = local_11c;
      pfVar5[-2] = local_118;
      pfVar5[-1] = param_5;
      if (iVar8 == -1) {
        iVar9 = *(int *)(local_10c + 0x5c);
      }
      else {
        iVar9 = iVar8;
      }
      if (iVar9 < (int)local_124) {
        iVar9 = *(int *)(*(int *)(local_10c + 0x2c) + iVar9 * 4);
      }
      else {
        iVar9 = 0;
      }
      local_17c[uVar6 + 1] = *(undefined4 *)(iVar9 + 0x84);
      *pfVar5 = local_120;
      pfVar5[1] = local_11c;
      pfVar5[2] = local_118;
      iVar9 = iVar8 + 1;
      pfVar5[3] = param_5;
      if (iVar9 == -1) {
        iVar9 = *(int *)(local_10c + 0x5c);
      }
      if (iVar9 < (int)local_124) {
        iVar9 = *(int *)(*(int *)(local_10c + 0x2c) + iVar9 * 4);
      }
      else {
        iVar9 = 0;
      }
      local_17c[uVar6 + 2] = *(undefined4 *)(iVar9 + 0x84);
      pfVar5[4] = local_120;
      pfVar5[5] = local_11c;
      pfVar5[6] = local_118;
      iVar9 = iVar8 + 2;
      pfVar5[7] = param_5;
      if (iVar9 == -1) {
        iVar9 = *(int *)(local_10c + 0x5c);
      }
      if (iVar9 < (int)local_124) {
        iVar9 = *(int *)(*(int *)(local_10c + 0x2c) + iVar9 * 4);
      }
      else {
        iVar9 = 0;
      }
      local_17c[uVar6 + 3] = *(undefined4 *)(iVar9 + 0x84);
      pfVar5[8] = local_120;
      pfVar5[9] = local_11c;
      pfVar5[10] = local_118;
      pfVar5[0xb] = param_5;
      uVar6 = uVar6 + 4;
      iVar8 = iVar8 + 4;
      pfVar5 = pfVar5 + 0x10;
    } while (uVar6 < param_3 - 3);
  }
  fVar3 = local_12c;
  if (uVar6 < param_3) {
    local_114 = param_5;
    local_118 = param_5;
    iVar8 = (int)local_134 + uVar6;
    local_11c = param_5;
    local_120 = param_5;
    local_110 = *(float *)(local_10c + 0x24);
    pfVar5 = local_108 + uVar6 * 4;
    do {
      if (iVar8 == -1) {
        iVar9 = *(int *)(local_10c + 0x5c);
      }
      else {
        iVar9 = iVar8;
      }
      if (iVar9 < (int)local_110) {
        iVar9 = *(int *)(*(int *)(local_10c + 0x2c) + iVar9 * 4);
      }
      else {
        iVar9 = 0;
      }
      local_17c[uVar6] = *(undefined4 *)(iVar9 + 0x84);
      *pfVar5 = local_120;
      pfVar5[1] = local_11c;
      pfVar5[2] = local_118;
      pfVar5[3] = local_114;
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 1;
      pfVar5 = pfVar5 + 4;
    } while (uVar6 < param_3);
    fVar3 = local_12c;
  }
  fVar1 = (float)*(int *)((int)fVar3 + 0x44);
  if (*(int *)((int)fVar3 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_12c = fVar1 * *(float *)((int)fVar3 + 0x68) + *(float *)((int)fVar3 + 0x70);
  fVar1 = (float)*(int *)((int)fVar3 + 0x48);
  if (*(int *)((int)fVar3 + 0x48) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_134 = fVar1 * *(float *)((int)fVar3 + 0x6c) + *(float *)((int)fVar3 + 0x74);
  local_124 = (float)*(int *)((int)local_130 + 0x44);
  if (*(int *)((int)local_130 + 0x44) < 0) {
    local_124 = local_124 + 4.2949673e+09;
  }
  fVar3 = (float)*(int *)((int)local_130 + 0x48);
  if (*(int *)((int)local_130 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  uVar6 = 0;
  local_130 = fVar3;
  if (param_3 != 0) {
    do {
      (**(code **)(*(int *)local_17c[uVar6] + 0x3c))(1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  iVar8 = local_13c;
  if (local_13c == -1) {
    iVar8 = *(int *)(local_10c + 0x5c);
  }
  *(int *)(local_10c + 0x5c) = iVar8;
  if (*(int *)(local_10c + 0x18) != 0) {
    if (iVar8 < *(int *)(local_10c + 0x24)) {
      local_120 = *(float *)(*(int *)(local_10c + 0x2c) + iVar8 * 4);
    }
    else {
      local_120 = 0.0;
    }
    local_11c = 0.0;
    local_118 = 0.0;
    local_114 = 0.0;
    FUN_008267d0(4,&local_120,0,0,0,0,0x3f800000,0,0,0);
  }
  cVar2 = FUN_00880510();
  if (cVar2 == '\0') {
    piVar4 = (int *)(local_138 + 0x4870 + ((param_3 + 1) * 0x16 + param_4) * 4);
    uVar6 = param_3 + 1;
    do {
      uVar7 = uVar6;
      piVar4 = piVar4 + -0x16;
      uVar6 = uVar7 - 1;
      if (*piVar4 != 0) break;
    } while (uVar6 != 0);
    if (uVar6 < param_3) {
      local_110 = (float)(int)uVar6;
      if ((int)uVar6 < 0) {
        local_110 = local_110 + 4.2949673e+09;
      }
      local_110 = local_128 / local_110;
      uVar10 = 0;
      if (3 < (int)uVar6) {
        iVar8 = (uVar7 - 5 >> 2) + 1;
        uVar10 = iVar8 * 4;
        pfVar5 = local_108 + 2;
        do {
          iVar8 = iVar8 + -1;
          pfVar5[-2] = pfVar5[-2] * local_110;
          pfVar5[-1] = pfVar5[-1] * local_110;
          *pfVar5 = local_110 * *pfVar5;
          pfVar5[1] = pfVar5[1] * local_110;
          pfVar5[2] = pfVar5[2] * local_110;
          pfVar5[3] = local_110 * pfVar5[3];
          pfVar5[4] = pfVar5[4] * local_110;
          pfVar5[5] = pfVar5[5] * local_110;
          pfVar5[6] = pfVar5[6] * local_110;
          pfVar5[7] = pfVar5[7] * local_110;
          pfVar5[8] = local_110 * pfVar5[8];
          pfVar5[9] = pfVar5[9] * local_110;
          pfVar5[10] = local_110 * pfVar5[10];
          pfVar5[0xb] = pfVar5[0xb] * local_110;
          pfVar5[0xc] = pfVar5[0xc] * local_110;
          pfVar5[0xd] = local_110 * pfVar5[0xd];
          pfVar5 = pfVar5 + 0x10;
        } while (iVar8 != 0);
      }
      if (uVar10 < uVar6) {
        iVar8 = uVar6 - uVar10;
        pfVar5 = local_108 + uVar10 * 4 + 2;
        do {
          iVar8 = iVar8 + -1;
          pfVar5[-2] = local_110 * pfVar5[-2];
          pfVar5[-1] = pfVar5[-1] * local_110;
          *pfVar5 = local_110 * *pfVar5;
          pfVar5[1] = pfVar5[1] * local_110;
          pfVar5 = pfVar5 + 4;
        } while (iVar8 != 0);
      }
      param_3 = uVar6;
    }
  }
  local_128 = (float)FUN_00834b20(0,0,local_124,local_130,0,0,local_12c,local_134,param_3,local_17c,
                                  local_108,param_4,0x10000);
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      FUN_0087ee00(uVar6,2,2,0);
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      (**(code **)(*(int *)local_17c[uVar6] + 0x3c))(0);
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_108 + 0x41));
  return;
}

