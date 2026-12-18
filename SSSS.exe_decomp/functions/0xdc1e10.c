// rea decompile_all
// name: FUN_00dc1e10
// address: 0xdc1e10
// body: available
// range: 0xdc1e10-0xdc2108 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dc1e10(undefined1 *param_1,float *param_2,float *param_3)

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
  int in_ECX;
  float fVar10;
  bool bVar11;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float *local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_70 = in_ECX + 0x50;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_6c = 0;
  local_90 = 0;
  local_68 = 0;
  local_8c = 0;
  local_64 = 0;
  local_88 = 0;
  local_60 = 0;
  local_84 = 0;
  local_5c = 0;
  local_80 = 0;
  local_58 = 0;
  local_7c = 0;
  local_54 = 0;
  local_78 = 0;
  local_c0 = DAT_01ed3cb0;
  local_74 = 0;
  local_bc = DAT_01ed3cb4;
  local_b8 = DAT_01ed3cb8;
  local_b4 = DAT_01ed3cbc;
  local_b0 = *(undefined4 *)(in_ECX + 0x60);
  local_ac = *(undefined4 *)(in_ECX + 100);
  local_a0 = (*(float *)(in_ECX + 0x70) - *(float *)(in_ECX + 0x60)) * DAT_01ed3cb0;
  local_a8 = *(undefined4 *)(in_ECX + 0x68);
  local_a4 = *(undefined4 *)(in_ECX + 0x6c);
  local_9c = (*(float *)(in_ECX + 0x74) - *(float *)(in_ECX + 100)) * DAT_01ed3cb4;
  local_3c = param_2;
  local_20 = 0;
  local_1c = 0;
  local_98 = (*(float *)(in_ECX + 0x78) - *(float *)(in_ECX + 0x68)) * DAT_01ed3cb8;
  local_94 = (*(float *)(in_ECX + 0x7c) - *(float *)(in_ECX + 0x6c)) * DAT_01ed3cbc;
  local_c8 = param_3[4];
  FUN_00dec9f0(&local_c4,local_70,param_2,param_2 + 4,&local_b0,&local_c8);
  if (local_c8 <= local_c4) {
    *param_1 = 0;
    return;
  }
  fVar1 = param_2[4];
  fVar2 = *param_2;
  fVar3 = param_2[5];
  fVar4 = param_2[1];
  fVar5 = param_2[6];
  fVar6 = param_2[2];
  *param_3 = local_30;
  param_3[1] = local_2c;
  param_3[2] = local_28;
  param_3[3] = local_24;
  fVar10 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  if (0.0 < fVar10) {
    fVar7 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar7 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar7 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar7;
  }
  else {
    fVar10 = 0.0;
  }
  fVar7 = *param_3 * fVar10;
  *param_3 = fVar7;
  fVar9 = fVar10 * param_3[1];
  param_3[1] = fVar9;
  fVar8 = param_3[2] * fVar10;
  param_3[2] = fVar8;
  fVar10 = param_3[3] * fVar10;
  param_3[3] = fVar10;
  bVar11 = 0.0 < fVar8 * (fVar5 - fVar6) + fVar7 * (fVar1 - fVar2) + fVar9 * (fVar3 - fVar4);
  if (bVar11) {
    fVar7 = -fVar7;
  }
  *param_3 = fVar7;
  if (bVar11) {
    fVar9 = -fVar9;
  }
  param_3[1] = fVar9;
  if (bVar11) {
    fVar8 = -fVar8;
  }
  param_3[2] = fVar8;
  if (bVar11) {
    fVar10 = -fVar10;
  }
  param_3[3] = fVar10;
  param_3[4] = local_c4;
  param_3[(int)param_3[0x10] + 8] = local_38;
  param_3[0x10] = (float)((int)param_3[0x10] + 1);
  param_3[(int)param_3[0x10] + 8] = -NAN;
  param_3[0x10] = (float)((int)param_3[0x10] + -1);
  *param_1 = 1;
  return;
}

