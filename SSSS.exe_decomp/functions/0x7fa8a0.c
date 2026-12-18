// rea decompile_all
// name: FUN_007fa8a0
// address: 0x7fa8a0
// body: available
// range: 0x7fa8a0-0x7fad09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007fa8a0(float param_1)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  float local_8;
  
  local_8 = *(float *)(in_ECX + 0x10c);
  *(undefined1 *)(in_ECX + 0xb7f) = 0;
  if (local_8 == 0.0) {
    if (*(int *)(in_ECX + 0x108) == 0) {
      local_8 = 0.0;
    }
    else {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x108) + *(int *)(in_ECX + 0x124) * 4);
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x120) + *(int *)(in_ECX + 0x124) * 4) & 1;
      if (uVar2 == 0xffffffff) {
        uVar2 = *(uint *)(iVar4 + 0x5c);
      }
      if ((int)uVar2 < *(int *)(iVar4 + 0x24)) {
        local_8 = *(float *)(*(int *)(iVar4 + 0x2c) + uVar2 * 4);
      }
      else {
        local_8 = 0.0;
      }
    }
  }
  fVar5 = local_8;
  iVar4 = *(int *)(in_ECX + 0x108);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    iVar3 = *(int *)(iVar4 + *(int *)(in_ECX + 0x124) * 4);
    uVar2 = *(uint *)(*(int *)(in_ECX + 0x120) + *(int *)(in_ECX + 0x124) * 4) & 1;
    if (uVar2 == 0xffffffff) {
      uVar2 = *(uint *)(iVar3 + 0x5c);
    }
    if ((int)uVar2 < *(int *)(iVar3 + 0x24)) {
      local_c = *(int *)(*(int *)(iVar3 + 0x2c) + uVar2 * 4);
    }
    else {
      local_c = 0;
    }
  }
  if (iVar4 == 0) {
    local_1c = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + *(int *)(in_ECX + 0x124) * 4);
    uVar2 = *(int *)(*(int *)(in_ECX + 0x120) + *(int *)(in_ECX + 0x124) * 4) - 1U & 1;
    if (uVar2 == 0xffffffff) {
      uVar2 = *(uint *)(iVar4 + 0x5c);
    }
    if ((int)uVar2 < *(int *)(iVar4 + 0x24)) {
      local_1c = *(undefined4 *)(*(int *)(iVar4 + 0x2c) + uVar2 * 4);
    }
    else {
      local_1c = 0;
    }
  }
  local_5c = (float)*(int *)((int)local_8 + 0x44);
  if (*(int *)((int)local_8 + 0x44) < 0) {
    local_5c = local_5c + 4.2949673e+09;
  }
  local_58 = (float)*(int *)((int)local_8 + 0x48);
  if (*(int *)((int)local_8 + 0x48) < 0) {
    local_58 = local_58 + 4.2949673e+09;
  }
  FUN_007f6320(&local_48,&local_44,&local_40,&local_54,&local_50,&local_4c,&local_3c,&local_38);
  local_14 = *(undefined4 *)(in_ECX + 0x864);
  local_10 = *(undefined4 *)(in_ECX + 0x868);
  local_30 = *(undefined4 *)(in_ECX + 0x86c);
  local_20 = CONCAT31(local_20._1_3_,*(char *)(in_ECX + 0x42b) == '\0');
  local_2c = *(undefined4 *)(in_ECX + 0x870);
  local_28 = *(undefined4 *)(in_ECX + 0x860);
  local_24 = *(float *)(in_ECX + 600) / *(float *)(in_ECX + 0x25c);
  if (*(char *)(in_ECX + 0x85c) == '\0') {
    local_14 = 0;
    local_10 = 0;
  }
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_6c = (int)fVar5;
  FUN_008267d0(4,&local_6c,0,0,0,0,0x3f800000,0,0,0);
  if (*(char *)(in_ECX + 0x370) == '\0') {
    local_18 = *(float *)(in_ECX + 0x5a8);
  }
  else {
    local_18 = *(float *)(in_ECX + 0x5ac) * *(float *)(in_ECX + 0x5f0);
  }
  local_6c = *(int *)(in_ECX + 0x614);
  local_34 = *(float *)(in_ECX + 0x5f0) / local_18;
  local_68 = local_6c;
  local_64 = local_6c;
  local_60 = local_6c;
  FUN_008622a0(*(undefined4 *)((int)fVar5 + 0x8c + *(int *)((int)fVar5 + 0x80) * 4),0,local_5c,
               local_58,0,0,param_1,local_54,local_50,local_4c,local_48,local_44,local_40,&local_6c,
               *(undefined4 *)(in_ECX + 0x668),local_3c,local_38,local_34,in_ECX + 0x604,local_14,
               local_10,local_30,local_2c,local_28,local_24,local_20,0,0,0xffffffff,0x3f19999a,0);
  local_58 = (float)FUN_0080c120();
  piVar1 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar1);
      DAT_01ff13b4 = (int *)0x0;
      fVar5 = local_8;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  if (*(char *)(in_ECX + 0x110) == '\0') {
    local_6c = local_c;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_008267d0(4,&local_6c,0,0,0,0,0x3f800000,0,0,0);
  }
  local_8 = *(float *)(in_ECX + 0x840);
  param_1 = *(float *)(in_ECX + 0x844);
  if (param_1 < 0.0) {
    param_1 = 1.0 - *(float *)(in_ECX + 0x840);
  }
  if (0.0 < *(float *)(in_ECX + 0x848)) {
    local_18 = *(float *)(in_ECX + 0x5a4) / *(float *)(in_ECX + 0x848);
    fVar6 = (float10)_CIpow();
    local_5c = (float)fVar6;
    local_8 = local_5c;
    fVar6 = (float10)_CIpow();
    param_1 = 1.0 - (float)fVar6;
  }
  if (*(char *)(in_ECX + 0x7ee) == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = in_ECX + 0x6ec;
  }
  if (*(char *)(in_ECX + 0x7ef) == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = in_ECX + 0x72c;
  }
  if (*(float *)(in_ECX + 0x84c) <= 0.0) {
    local_18 = *(float *)(in_ECX + 600);
  }
  else {
    local_18 = *(float *)(in_ECX + 0x84c);
  }
  FUN_0083ba80(local_1c,fVar5,local_c,*(undefined1 *)(in_ECX + 0x110),0,local_8,param_1,iVar4,iVar3,
               local_18,0,0);
  if (((uint)(*(int **)(in_ECX + 0x10))[0x17] >> 3 & 1) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x9c))(0,4,4,3);
  }
  *(undefined1 *)(in_ECX + 0xb7f) = 1;
  return 0;
}

