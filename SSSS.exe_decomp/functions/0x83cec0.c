// rea decompile_all
// name: FUN_0083cec0
// address: 0x83cec0
// body: available
// range: 0x83cec0-0x83d713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083cec0(int param_1,int param_2,int param_3,int param_4,float *param_5,float param_6,
                 undefined4 param_7,int param_8,uint param_9)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  float local_a4 [5];
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [3];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_14 + 4));
  fVar3 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar4 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar4 = fVar4 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  fVar5 = (float)*(int *)(param_4 + 0x44);
  if (*(int *)(param_4 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)*(int *)(param_4 + 0x48);
  if (*(int *)(param_4 + 0x48) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  FUN_00826540(0,1,1,0,0);
  FUN_00824900(0,0);
  (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(undefined4 *)(in_ECX + 0x7004 + param_8 * 4));
  DAT_01ff3080 = fVar3 * 0.5;
  DAT_01ff3084 = fVar4 * 0.5;
  DAT_01ff3088 = 0;
  DAT_01ff308c = 0;
  DAT_01ff3100 = param_6 * _DAT_01ff3900;
  DAT_01ff3104 = _DAT_01ff3904 * param_6;
  DAT_01ff3108 = param_6 * 0.0;
  DAT_01ff3098 = 0;
  DAT_01ff309c = 0;
  DAT_01ff3110 = _DAT_01ff38f0 * param_6;
  DAT_01ff3114 = _DAT_01ff38f4 * param_6;
  _DAT_01ff3120 = _DAT_01ff38e0 * param_6;
  DAT_01ff30a8 = 0;
  DAT_01ff30ac = 0;
  _DAT_01ff3124 = _DAT_01ff38e4 * param_6;
  _DAT_01ff3130 = _DAT_01ff38d0 * param_6;
  DAT_01ff30b8 = 0;
  DAT_01ff30bc = 0;
  _DAT_01ff3134 = _DAT_01ff38d4 * param_6;
  _DAT_01ff30c8 = 0;
  _DAT_01ff3140 = _DAT_01ff38c0 * param_6;
  _DAT_01ff30cc = 0;
  _DAT_01ff3144 = _DAT_01ff38c4 * param_6;
  _DAT_01ff3150 = _DAT_01ff38b0 * param_6;
  _DAT_01ff30d8 = 0;
  _DAT_01ff30dc = 0;
  _DAT_01ff3154 = _DAT_01ff38b4 * param_6;
  _DAT_01ff3160 = _DAT_01ff38a0 * param_6;
  _DAT_01ff30e8 = 0;
  _DAT_01ff30ec = 0;
  _DAT_01ff3164 = _DAT_01ff38a4 * param_6;
  local_14[1] = 0.0;
  local_14[2] = 0.0;
  _DAT_01ff3170 = DAT_01ff3890 * param_6;
  _DAT_01ff30f8 = 0;
  _DAT_01ff30fc = 0;
  _DAT_01ff3174 = param_6 * DAT_01ff3894;
  DAT_01ff3090 = DAT_01ff3080;
  DAT_01ff3094 = DAT_01ff3084;
  DAT_01ff30a0 = DAT_01ff3080;
  DAT_01ff30a4 = DAT_01ff3084;
  DAT_01ff30b0 = DAT_01ff3080;
  DAT_01ff30b4 = DAT_01ff3084;
  DAT_01ff30c0 = DAT_01ff3080;
  DAT_01ff30c4 = DAT_01ff3084;
  _DAT_01ff30d0 = DAT_01ff3080;
  _DAT_01ff30d4 = DAT_01ff3084;
  _DAT_01ff30e0 = DAT_01ff3080;
  _DAT_01ff30e4 = DAT_01ff3084;
  _DAT_01ff30f0 = DAT_01ff3080;
  _DAT_01ff30f4 = DAT_01ff3084;
  DAT_01ff310c = DAT_01ff3108;
  DAT_01ff3118 = DAT_01ff3108;
  DAT_01ff311c = DAT_01ff3108;
  _DAT_01ff3128 = DAT_01ff3108;
  _DAT_01ff312c = DAT_01ff3108;
  _DAT_01ff3138 = DAT_01ff3108;
  _DAT_01ff313c = DAT_01ff3108;
  _DAT_01ff3148 = DAT_01ff3108;
  _DAT_01ff314c = DAT_01ff3108;
  _DAT_01ff3158 = DAT_01ff3108;
  _DAT_01ff315c = DAT_01ff3108;
  _DAT_01ff3168 = DAT_01ff3108;
  _DAT_01ff316c = DAT_01ff3108;
  _DAT_01ff3178 = DAT_01ff3108;
  _DAT_01ff317c = DAT_01ff3108;
  local_a4[0] = _DAT_01ff3174;
  local_a4[1] = DAT_01ff3108;
  local_a4[2] = DAT_01ff3108;
  local_18 = DAT_01ff3080;
  local_14[0] = DAT_01ff3084;
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe0),&DAT_01ff3080,0x10)
  ;
  if (*param_5 == 0.0) {
    local_a4[3] = 1000.0;
  }
  else {
    local_a4[3] = 1.0 / *param_5;
  }
  local_90 = param_5[2];
  local_8c = param_5[3];
  if (param_5[4] == 0.0) {
    local_88 = 1000.0;
  }
  else {
    local_88 = 1.0 / param_5[4];
  }
  local_80 = param_5[6];
  local_7c = param_5[7];
  if (param_5[8] == 0.0) {
    local_78 = 1000.0;
  }
  else {
    local_78 = 1.0 / param_5[8];
  }
  local_70 = param_5[10];
  local_6c = param_5[0xb];
  if (param_5[0xc] == 0.0) {
    local_68 = 1000.0;
  }
  else {
    local_68 = 1.0 / param_5[0xc];
  }
  local_60 = param_5[0xe];
  local_5c = param_5[0xf];
  if (param_5[0x10] == 0.0) {
    local_58 = 1000.0;
  }
  else {
    local_58 = 1.0 / param_5[0x10];
  }
  local_50 = param_5[0x12];
  local_4c = param_5[0x13];
  if (param_5[0x14] == 0.0) {
    local_48 = 1000.0;
  }
  else {
    local_48 = 1.0 / param_5[0x14];
  }
  local_40 = param_5[0x16];
  local_3c = param_5[0x17];
  if (param_5[0x18] == 0.0) {
    local_38 = 1000.0;
  }
  else {
    local_38 = 1.0 / param_5[0x18];
  }
  local_30 = param_5[0x1a];
  local_2c = param_5[0x1b];
  if (param_5[0x1c] == 0.0) {
    local_28 = 1000.0;
  }
  else {
    local_28 = 1.0 / param_5[0x1c];
  }
  local_20 = param_5[0x1e];
  local_1c = param_5[0x1f];
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xe8),local_a4 + 3,8);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),param_7,8);
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(param_1 + 0x84));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(param_2 + 0x84));
  (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
            (*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(param_3 + 0x84));
  local_a4[0] = *(float *)(param_1 + 0x84);
  local_a4[1] = (float)*(undefined4 *)(param_2 + 0x84);
  local_a4[2] = (float)*(undefined4 *)(param_3 + 0x84);
  iVar8 = 0;
  do {
    piVar1 = *(int **)((int)local_a4 + iVar8);
    if (piVar1 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar1 + 0x38))();
      iVar2 = *piVar1;
      *(undefined4 *)((int)local_14 + iVar8) = uVar7;
      (**(code **)(iVar2 + 0x34))(2);
    }
    iVar8 = iVar8 + 4;
  } while (iVar8 < 0xc);
  FUN_00832070(0,0,fVar5,fVar6,0,0,fVar3,fVar4,param_9 | 0x10000);
  iVar8 = 0;
  do {
    if (*(int **)((int)local_a4 + iVar8) != (int *)0x0) {
      (**(code **)(**(int **)((int)local_a4 + iVar8) + 0x34))
                (*(undefined4 *)((int)local_14 + iVar8));
    }
    iVar8 = iVar8 + 4;
  } while (iVar8 < 0xc);
  __security_check_cookie((uint)local_8 ^ (uint)(local_14 + 4));
  return;
}

