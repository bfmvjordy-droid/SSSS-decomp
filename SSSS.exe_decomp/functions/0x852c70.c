// rea decompile_all
// name: FUN_00852c70
// address: 0x852c70
// body: available
// range: 0x852c70-0x85300d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00852c70(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16,float param_17,float param_18,
                 undefined4 param_19,undefined4 param_20,undefined4 param_21,undefined4 param_22,
                 float param_23,undefined4 param_24,undefined4 param_25,float *param_26)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined1 local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    return 0x80004005;
  }
  if ((char)param_26 != '\0') {
    FUN_0082af00(3,2,3);
  }
  pfVar6 = &param_17;
  if (param_18 <= param_17) {
    pfVar6 = &param_18;
  }
  fVar1 = *pfVar6;
  if (!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) {
    local_20 = 0;
    local_24 = 0;
    local_28 = 0.0;
    local_2c = 0.0;
    local_3c = 0x3f800000;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    uVar5 = FUN_00851c40(param_2,param_1,0,&local_3c,0,0,0,0,0,1,0,0x3f800000,&local_2c,0);
    return uVar5;
  }
  if (param_3 == 0) {
    local_6c = param_17;
    local_68 = param_17;
    local_64 = param_17;
    param_26 = (float *)(1.0 - param_17);
    local_30 = 0x3f800000;
    local_34 = 0x3f800000;
    local_38 = 0x3f800000;
    local_3c = 0x3f800000;
    pfVar6 = (float *)FUN_00857e10(local_4c,param_24,&local_3c,&param_17);
    local_2c = (float)param_26 * *pfVar6;
    local_28 = pfVar6[1] * (float)param_26;
    local_20 = param_4;
    local_5c = param_23 * local_2c;
    local_58 = local_28 * param_23;
    local_54 = param_23 * (float)param_26 * pfVar6[2];
    local_24 = param_2;
    local_60 = 0x3f800000;
    local_50 = 0;
    uVar5 = FUN_0083f260(param_1,2,&local_24,&local_6c,0x3f800000,0x3f800000,0,0);
    return uVar5;
  }
  iVar7 = param_5;
  if (param_5 == 0) {
    iVar7 = param_2;
  }
  fVar1 = (float)*(int *)(param_2 + 0x44);
  pfVar6 = (float *)(param_2 + 0x68);
  if (*(int *)(param_2 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_18 = fVar1 * *pfVar6 + *(float *)(param_2 + 0x70);
  fVar1 = (float)*(int *)(param_2 + 0x48);
  if (*(int *)(param_2 + 0x48) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_14 = fVar1 * *(float *)(param_2 + 0x6c) + *(float *)(param_2 + 0x74);
  fVar1 = (float)*(int *)(param_3 + 0x44);
  if (*(int *)(param_3 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = fVar1 * *(float *)(param_3 + 0x68) + *(float *)(param_3 + 0x70);
  fVar1 = (float)*(int *)(param_3 + 0x48);
  if (*(int *)(param_3 + 0x48) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_c = fVar1 * *(float *)(param_3 + 0x6c) + *(float *)(param_3 + 0x74);
  fVar1 = (float)*(int *)(iVar7 + 0x44);
  if (*(int *)(iVar7 + 0x44) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = fVar1 * *(float *)(iVar7 + 0x68) + *(float *)(iVar7 + 0x70);
  fVar1 = (float)*(int *)(iVar7 + 0x48);
  if (*(int *)(iVar7 + 0x48) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = *(float *)(iVar7 + 0x6c);
  fVar3 = *(float *)(iVar7 + 0x74);
  local_1c = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    local_1c = local_1c + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  param_26._3_1_ = param_5 != 0;
  uVar5 = FUN_00826540(0,0,1,0,0);
  if (-1 < (int)uVar5) {
    FUN_00824900(0,0);
    if (param_26._3_1_ == '\0') {
      uVar8 = 0;
      param_26 = pfVar6;
    }
    else {
      uVar8 = *(undefined4 *)(param_5 + 0x84);
      param_26 = (float *)(param_5 + 0x68);
    }
    uVar5 = FUN_008404b0(0,0,local_1c,fVar4,0,0,local_18,local_14,0,0,local_10,local_c,0,0,local_8,
                         fVar1 * fVar2 + fVar3,*(undefined4 *)(param_2 + 0x84),
                         *(undefined4 *)(param_3 + 0x84),*(undefined4 *)(param_4 + 0x84),uVar8,
                         pfVar6,param_26,(float *)(param_3 + 0x68),param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17,
                         param_18,param_19,param_20,param_21,param_22,param_23,param_24,param_25,0);
    uVar5 = uVar5 & (-1 < (int)uVar5) - 1;
  }
  return uVar5;
}

