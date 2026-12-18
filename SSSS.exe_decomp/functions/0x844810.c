// rea decompile_all
// name: FUN_00844810
// address: 0x844810
// body: available
// range: 0x844810-0x844b8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float * FUN_00844810(float *param_1,float *param_2,float *param_3,float param_4,float param_5,
                    float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  undefined1 local_154 [64];
  undefined1 local_114 [64];
  float local_d4 [4];
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b4 [16];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_94;
  float local_90;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68 [5];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar5 = local_d4;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar5 = *param_2;
    param_2 = param_2 + 1;
    pfVar5 = pfVar5 + 1;
  }
  pfVar5 = param_3;
  pfVar6 = local_68;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  FUN_0080c4e0(&local_10,local_d4);
  local_d4[0] = local_10;
  local_d4[1] = local_c;
  local_d4[2] = local_8;
  FUN_0080c4e0(&local_1c,&local_c4);
  local_c4 = local_1c;
  local_c0 = local_18;
  local_bc = local_14;
  FUN_0080c4e0(&local_74,local_b4);
  FUN_0080c4e0(&local_28,local_68);
  local_68[0] = local_28;
  local_68[1] = (float)local_24;
  local_68[2] = (float)local_20;
  FUN_0080c4e0(&local_28,local_68 + 4);
  local_68[4] = local_28;
  local_54 = local_24;
  local_50 = local_20;
  FUN_0080c4e0(&local_28,&local_48);
  local_44 = local_24;
  local_48 = local_28;
  local_40 = local_20;
  pfVar5 = local_68;
  pfVar6 = local_d4;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_9c = 0;
  local_a0 = 0;
  local_a4 = 0;
  local_68[0] = local_10;
  local_68[1] = local_1c;
  local_68[2] = (float)local_74;
  local_68[4] = local_c;
  local_54 = local_18;
  local_50 = local_70;
  local_48 = local_8;
  local_44 = local_14;
  local_40 = local_6c;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_4c = 0;
  local_68[3] = 0.0;
  local_2c = 0x3f800000;
  FUN_0080a360(local_114,local_d4,local_68);
  fVar1 = param_4;
  FUN_0080a360(local_154,local_114,param_4);
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x3f800000;
  local_78 = 0x3f800000;
  FUN_00811650(&local_94,&local_84,local_154);
  local_1c = (1.0 / local_88) * local_94;
  local_18 = (1.0 / local_88) * local_90;
  FUN_00811140(fVar1,&param_3,&param_4);
  local_c = local_1c * (float)param_3;
  local_8 = local_18 * param_4;
  fVar1 = local_c * local_c + local_8 * local_8;
  if ((fVar1 != 0.0) && (fVar1 != 1.0)) {
    fVar7 = (float10)_CIsqrt();
    fVar1 = (float)fVar7;
  }
  if (fVar1 <= 0.0) {
    fVar1 = 1.0;
  }
  else {
    fVar7 = (float10)_CIatan();
    local_8 = (float)fVar7;
    fVar1 = local_8 / fVar1;
  }
  fVar2 = param_5 * fVar1 * local_1c;
  *param_1 = fVar2;
  fVar1 = param_5 * local_18 * fVar1;
  param_1[1] = fVar1;
  fVar3 = (float)param_3 / param_4;
  param_3 = (float *)(fVar3 * fVar2);
  *param_1 = (float)param_3;
  param_4 = (float)param_3 * (float)param_3 + fVar1 * fVar1;
  if ((param_4 != 0.0) && (param_4 != 1.0)) {
    fVar7 = (float10)_CIsqrt();
    param_4 = (float)fVar7;
  }
  param_6 = param_6 + param_6;
  if ((0.0 < param_6) && (param_6 < param_4)) {
    *param_1 = (param_6 / param_4) * (float)param_3;
    param_1[1] = (param_6 / param_4) * fVar1;
  }
  *param_1 = (*param_1 / fVar3) * -1.0 * 0.5;
  param_1[1] = param_1[1] * -1.0 * -0.5;
  return param_1;
}

