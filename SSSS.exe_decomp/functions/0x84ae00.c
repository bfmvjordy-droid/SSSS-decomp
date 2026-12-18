// rea decompile_all
// name: FUN_0084ae00
// address: 0x84ae00
// body: available
// range: 0x84ae00-0x84b36c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084ae00(int param_1,int param_2,float param_3,undefined4 param_4,float *param_5,
                 undefined4 param_6,char param_7,int param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int in_ECX;
  undefined1 local_14c [144];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (param_7 != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar9 = param_8;
  if (param_8 == 0) {
    iVar9 = *(int *)(param_1 + 0x44);
  }
  fVar5 = (float)iVar9;
  if (iVar9 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  iVar9 = param_9;
  if (param_9 == 0) {
    iVar9 = *(int *)(param_1 + 0x48);
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar6 = (float)iVar9;
  if (iVar9 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar4 = *(float *)(param_1 + 0x74);
  if (param_8 == 0) {
    param_8 = *(int *)(param_2 + 0x44);
  }
  fVar7 = (float)param_8;
  if (param_8 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  if (param_9 == 0) {
    param_9 = *(int *)(param_2 + 0x48);
  }
  fVar8 = (float)param_9;
  if (param_9 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  FUN_00812e20(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
               *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_14c,&local_2c,0x3f800000);
  local_2c = param_3 * local_2c;
  local_bc = local_2c * *param_5;
  local_b8 = param_5[1] * local_2c;
  local_b4 = param_5[2] * local_2c;
  local_b0 = local_2c * param_5[3];
  local_28 = local_28 * param_3;
  local_ac = local_28 * *param_5;
  local_a8 = param_5[1] * local_28;
  local_a4 = param_5[2] * local_28;
  local_a0 = local_28 * param_5[3];
  local_24 = local_24 * param_3;
  local_9c = local_24 * *param_5;
  local_98 = param_5[1] * local_24;
  local_94 = param_5[2] * local_24;
  local_90 = local_24 * param_5[3];
  local_20 = local_20 * param_3;
  local_8c = local_20 * *param_5;
  local_88 = param_5[1] * local_20;
  local_84 = param_5[2] * local_20;
  local_80 = local_20 * param_5[3];
  local_1c = local_1c * param_3;
  local_7c = local_1c * *param_5;
  local_78 = param_5[1] * local_1c;
  local_74 = param_5[2] * local_1c;
  local_70 = local_1c * param_5[3];
  local_18 = local_18 * param_3;
  local_6c = local_18 * *param_5;
  local_68 = param_5[1] * local_18;
  local_64 = param_5[2] * local_18;
  local_60 = local_18 * param_5[3];
  local_14 = local_14 * param_3;
  local_5c = local_14 * *param_5;
  local_58 = param_5[1] * local_14;
  local_54 = param_5[2] * local_14;
  local_50 = local_14 * param_5[3];
  local_10 = local_10 * param_3;
  local_4c = local_10 * *param_5;
  local_48 = param_5[1] * local_10;
  local_44 = param_5[2] * local_10;
  local_40 = local_10 * param_5[3];
  param_3 = param_3 * local_c;
  local_3c = param_3 * *param_5;
  local_38 = param_5[1] * param_3;
  local_34 = param_5[2] * param_3;
  local_30 = param_3 * param_5[3];
  iVar9 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar9) {
    FUN_00824900(0,0);
    FUN_00843830(0,0,fVar7,fVar8,0,0,fVar1 * fVar5 + fVar2,fVar6 * fVar3 + fVar4,9,local_14c,
                 &local_bc,*(undefined4 *)(param_1 + 0x84),param_4,0);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

