// rea decompile_all
// name: FUN_0084c5a0
// address: 0x84c5a0
// body: available
// range: 0x84c5a0-0x84c9f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084c5a0(int param_1,int param_2,float param_3,undefined4 param_4,float *param_5,
                 float param_6,undefined4 param_7,undefined4 param_8,int param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  char cVar9;
  float *pfVar10;
  int iVar11;
  int in_ECX;
  float fVar12;
  undefined8 uVar13;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined1 local_88 [64];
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
  
  uVar8 = param_8;
  local_8 = DAT_01ed6da0 ^ (uint)(local_88 + 0x84);
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie(DAT_01ed6da0 ^ (uint)(local_88 + 0x84) ^ (uint)(local_88 + 0x84));
    return;
  }
  local_8c = 0.5;
  pfVar10 = &param_6;
  if (param_6 <= 0.5) {
    pfVar10 = &local_8c;
  }
  param_6 = *pfVar10;
  if ((((char)param_8 != '\0') || (cVar9 = FUN_00828290(param_4), cVar9 == '\0')) ||
     ((*(uint *)(*(int *)(param_1 + 0x84) + 0x44) >> 0x11 & 1) == 0)) {
    local_1c = (1.0 - param_6 * 0.5) / (param_6 * 0.5);
    local_2c = 1.0;
    local_8c = local_1c + local_1c;
    local_24 = 1.0;
    local_1c = local_1c * 4.0 * local_1c;
    local_14 = 1.0;
    local_c = 1.0;
    local_9c = param_3 * *param_5;
    local_98 = param_5[1] * param_3;
    local_94 = param_5[2] * param_3;
    local_90 = param_3 * param_5[3];
    local_28 = local_8c;
    local_20 = local_8c;
    local_18 = local_8c;
    local_10 = local_8c;
    FUN_0084bd50(param_1,param_2,&local_2c,1,param_4,&local_9c,param_7,uVar8,param_9,param_10);
    __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84));
    return;
  }
  if ((char)param_7 != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar11 = param_9;
  if (param_9 == 0) {
    iVar11 = *(int *)(param_1 + 0x44);
  }
  fVar4 = (float)iVar11;
  if (iVar11 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar12 = param_10;
  if (param_10 == 0.0) {
    fVar12 = *(float *)(param_1 + 0x48);
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar5 = (float)(int)fVar12;
  if ((int)fVar12 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar12 = *(float *)(param_1 + 0x74);
  iVar11 = param_9;
  if (param_9 == 0) {
    iVar11 = *(int *)(param_2 + 0x44);
  }
  fVar6 = (float)iVar11;
  if (iVar11 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  local_8c = param_10;
  if (param_10 == 0.0) {
    local_8c = *(float *)(param_2 + 0x48);
  }
  fVar7 = (float)(int)local_8c;
  if ((int)local_8c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  FUN_00812c60(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
               *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_88,0,param_6);
  param_3 = param_3 * 0.25;
  local_9c = param_3 * *param_5;
  local_98 = param_5[1] * param_3;
  local_94 = param_5[2] * param_3;
  local_90 = param_5[3] * param_3;
  local_8c = local_90;
  local_48 = local_9c;
  local_44 = local_98;
  local_40 = local_94;
  local_3c = local_90;
  local_38 = local_9c;
  local_34 = local_98;
  local_30 = local_94;
  local_2c = local_90;
  local_28 = local_9c;
  local_24 = local_98;
  local_20 = local_94;
  local_1c = local_90;
  local_18 = local_9c;
  local_14 = local_98;
  local_10 = local_94;
  local_c = local_90;
  uVar13 = FUN_00826540(0,0,1,0,0);
  iVar11 = (int)((ulonglong)uVar13 >> 0x20);
  if (-1 < (int)uVar13) {
    FUN_00824900(0,0);
    iVar11 = FUN_00843830(0,0,fVar6,fVar7,0,0,fVar1 * fVar4 + fVar2,fVar5 * fVar3 + fVar12,4,
                          local_88,&local_48,*(undefined4 *)(param_1 + 0x84),param_4,0);
    iVar11 = (-1 < iVar11) - 1;
  }
  __security_check_cookie(local_8 ^ (uint)(local_88 + 0x84),iVar11);
  return;
}

