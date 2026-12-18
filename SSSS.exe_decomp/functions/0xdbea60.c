// rea decompile_all
// name: FUN_00dbea60
// address: 0xdbea60
// body: available
// range: 0xdbea60-0xdbeff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dbea60(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 undefined4 *param_5,float *param_6)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int local_a4;
  float local_a0 [4];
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
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_60 = 0;
  local_a4 = 3;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50[0] = 0.0;
  local_50[1] = 0.0;
  local_50[2] = 0.0;
  local_50[3] = DAT_01b05820;
  do {
    FUN_00dbe8e0(param_2,&local_70);
    FUN_00dbe8e0(param_2,&local_70);
    local_a4 = local_a4 + -1;
  } while (local_a4 != 0);
  for (local_1c = DAT_01b055f0; 0.001 < local_1c; local_1c = local_1c * _DAT_01b056e0) {
    local_1c = local_1c * 0.99;
    fVar2 = ABS(local_50[0]);
    bVar1 = fVar2 <= ABS(local_50[1]);
    if (!bVar1) {
      fVar2 = ABS(local_50[1]);
    }
    uVar8 = 2;
    if (ABS(local_50[2]) < fVar2) {
      uVar8 = (uint)!bVar1;
    }
    local_a0[0] = 0.0;
    local_a0[1] = 0.0;
    local_a0[2] = 0.0;
    local_a0[bVar1] = local_50[uVar8];
    local_a0[uVar8] = -local_50[bVar1];
    fVar2 = local_a0[2] * local_a0[2] + local_a0[1] * local_a0[1] + local_a0[0] * local_a0[0];
    if (0.0 < fVar2) {
      fVar3 = fVar2 * 0.5;
      local_18 = (float)(0x5f375a86U - ((int)fVar2 >> 1) & (int)fVar2 + 0x7f800000 >> 0x1f);
      fVar2 = local_18 * 1.5 - local_18 * fVar3 * local_18 * local_18;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar3 * fVar2 * fVar2;
      fVar2 = fVar2 * 1.5 - fVar2 * fVar2 * fVar2 * fVar3;
    }
    else {
      fVar2 = 0.0;
    }
    fVar7 = fVar2 * local_a0[0];
    fVar4 = local_a0[1] * fVar2;
    fVar3 = local_a0[2] * fVar2;
    local_a0[1] = fVar4 * local_1c;
    local_a0[2] = fVar3 * local_1c;
    local_a0[3] = fVar2 * 0.0 * local_1c;
    fVar2 = (fVar3 * local_50[1] - fVar4 * local_50[2]) * local_1c;
    fVar3 = (local_50[2] * fVar7 - fVar3 * local_50[0]) * local_1c;
    fVar4 = (fVar4 * local_50[0] - local_50[1] * fVar7) * local_1c;
    local_30 = fVar7 * local_1c + local_50[0];
    local_2c = local_a0[1] + local_50[1];
    local_28 = local_a0[2] + local_50[2];
    fVar5 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
    local_74 = 0.0;
    if (0.0 < fVar5) {
      fVar6 = fVar5 * 0.5;
      local_14 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
      fVar5 = local_14 * 1.5 - local_14 * fVar6 * local_14 * local_14;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar6 * fVar5 * fVar5;
      local_74 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar6;
    }
    local_30 = local_74 * local_30;
    local_2c = local_2c * local_74;
    local_28 = local_28 * local_74;
    local_24 = (local_a0[3] + local_50[3]) * local_74;
    local_90 = local_74 * (local_50[0] - fVar7 * local_1c);
    local_8c = (local_50[1] - local_a0[1]) * local_74;
    local_88 = (local_50[2] - local_a0[2]) * local_74;
    local_84 = (local_50[3] - local_a0[3]) * local_74;
    local_40 = local_74 * (fVar2 + local_50[0]);
    local_3c = (fVar3 + local_50[1]) * local_74;
    local_38 = (fVar4 + local_50[2]) * local_74;
    local_34 = (local_1c * 0.0 + local_50[3]) * local_74;
    local_80 = (local_50[0] - fVar2) * local_74;
    local_7c = (local_50[1] - fVar3) * local_74;
    local_78 = (local_50[2] - fVar4) * local_74;
    local_74 = local_74 * (local_50[3] - local_1c * 0.0);
    FUN_00dbe8e0(param_2,&local_70);
    FUN_00dbe8e0(param_2,&local_70);
    FUN_00dbe8e0(param_2,&local_70);
    FUN_00dbe8e0(param_2,&local_70);
  }
  *param_4 = local_70;
  param_4[1] = local_6c;
  param_4[2] = local_68;
  param_4[3] = local_64;
  *param_5 = local_60;
  param_5[1] = local_5c;
  param_5[2] = local_58;
  param_5[3] = local_54;
  param_6[8] = local_50[3];
  *param_6 = local_50[0];
  param_6[1] = local_50[1];
  param_6[4] = local_70;
  param_6[5] = local_6c;
  param_6[6] = local_68;
  param_6[2] = local_50[2];
  param_6[7] = local_64;
  param_6[3] = local_50[3];
  return;
}

