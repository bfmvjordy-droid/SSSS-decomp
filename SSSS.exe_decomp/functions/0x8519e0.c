// rea decompile_all
// name: FUN_008519e0
// address: 0x8519e0
// body: available
// range: 0x8519e0-0x851c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008519e0(int param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,char param_16,undefined4 param_17)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int in_ECX;
  uint *puVar8;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  int local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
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
  local_40 = param_8;
  local_50 = param_10;
  local_44 = param_11;
  if (param_16 != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar1 = *(int *)(param_2 + 0x8c + *(int *)(param_2 + 0x80) * 4);
  puVar8 = (uint *)0x0;
  if (iVar1 != 0) {
    puVar8 = (uint *)(iVar1 + 0x2c);
  }
  bVar6 = false;
  bVar5 = false;
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x44) >> 0x12 & 1) != 0)) {
    if ((*puVar8 == 0) || ((*puVar8 & 0x80000000) == 0)) {
      if (param_4 != 0.0) goto LAB_00851a92;
      if (*(char *)(*(int *)(in_ECX + 0x18) + 0x1a3) == '\0') goto LAB_00851a75;
    }
    bVar6 = true;
  }
LAB_00851a75:
  bVar5 = bVar6;
  if (param_4 == 0.0) {
    param_4 = 2.2;
  }
LAB_00851a92:
  local_48 = param_4;
  if (bVar5) {
    param_4 = param_4 * 0.45454544;
  }
  fVar3 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_4c = fVar3 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70);
  fVar3 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  iVar1 = *(int *)(param_2 + 0x44);
  iVar2 = *(int *)(param_2 + 0x48);
  local_3c = fVar3 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74);
  iVar7 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar7) {
    FUN_00824900(0,0);
    local_38 = 0;
    local_34 = 0;
    local_30 = local_4c;
    local_2c = local_3c;
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    local_28 = 0;
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
    local_18 = 0;
    FUN_0080c120();
    FUN_0080c1e0();
    iVar7 = local_40;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0x3f800000;
    fVar3 = (float)iVar2;
    if (iVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)iVar1;
    if (iVar1 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_40 = iVar1;
    FUN_0083a870(0,0,fVar4,fVar3,&local_38,param_3,0,0,0,param_4,param_5,param_6,param_7,iVar7,
                 param_9,local_50,local_44,param_12,param_13,param_14,param_15,0,0x3c888889,local_48
                 ,&local_60,0,0,0,0,0,0,0,0,0,param_17);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

