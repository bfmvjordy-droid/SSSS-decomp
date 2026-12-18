// rea decompile_all
// name: FUN_00841c60
// address: 0x841c60
// body: available
// range: 0x841c60-0x842028 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00841c60(int param_1,int param_2,int param_3,float *param_4,float *param_5,float param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int in_ECX;
  float local_7c;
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
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  fVar5 = (float)*(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar6 = (float)*(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x48) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar4 = *(float *)(param_1 + 0x74);
  fVar7 = (float)*(int *)(param_3 + 0x44);
  if (*(int *)(param_3 + 0x44) < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = (float)*(int *)(param_3 + 0x48);
  if (*(int *)(param_3 + 0x48) < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  iVar10 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar10) {
    FUN_00824900(0,0);
    local_48 = *(float *)(param_1 + 0x70) + param_6 * *(float *)(param_1 + 0x68);
    fVar9 = *(float *)(param_1 + 0x6c) * param_6 + *(float *)(param_1 + 0x74);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_38 = local_48 * 0.0 * param_6 * 0.5;
    local_24 = fVar9 * 0.0 * param_6 * 0.5;
    local_58 = local_38 + -local_48;
    local_54 = local_24 + 0.0;
    local_50 = param_6 * 0.0 * 0.5 + 0.0;
    local_4c = param_6 * 0.0 * 0.5 + 0.0;
    local_48 = local_38 + local_48;
    local_38 = local_38 + 0.0;
    local_34 = local_24 + -fVar9;
    local_24 = local_24 + fVar9;
    local_44 = local_54;
    local_40 = local_50;
    local_3c = local_4c;
    local_30 = local_50;
    local_2c = local_4c;
    local_28 = local_38;
    local_20 = local_50;
    local_1c = local_4c;
    (**(code **)(**(int **)(in_ECX + 0x20) + 100))(*(undefined4 *)(in_ECX + 0x21538));
    FUN_0082f7f0(5,&local_58,0,8);
    local_7c = param_6 * 0.1;
    if (0.0 <= local_7c) {
      if (1.0 < local_7c) {
        local_7c = 1.0;
      }
    }
    else {
      local_7c = 0.0;
    }
    DAT_01ff3698 = 1.0 / local_7c;
    DAT_01ff3690 = param_7;
    DAT_01ff3694 = 0;
    DAT_01ff369c = (local_7c - 1.0) * DAT_01ff3698;
    if (param_4 == (float *)0x0) {
      local_60 = 1.0;
      local_5c = 0.0;
    }
    else {
      local_60 = *param_4;
      local_5c = param_4[1];
    }
    DAT_01ff36a4 = local_5c;
    DAT_01ff36a0 = local_60;
    if (param_5 == (float *)0x0) {
      local_5c = -local_5c / local_60;
      local_60 = 1.0 / local_60;
    }
    else {
      local_60 = *param_5;
      local_5c = param_5[1];
    }
    DAT_01ff36a8 = local_60;
    DAT_01ff36ac = local_5c;
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x48))(*(undefined4 *)(in_ECX + 0xec),&DAT_01ff3690,2);
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
              (*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(param_1 + 0x84));
    (**(code **)(**(int **)(in_ECX + 0x20) + 0x58))
              (*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(param_2 + 0x84));
    FUN_00832070(0,0,fVar7,fVar8,0,0,fVar5 * fVar1 + fVar2,fVar6 * fVar3 + fVar4,param_9);
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

