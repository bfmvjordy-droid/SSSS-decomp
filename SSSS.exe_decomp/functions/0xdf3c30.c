// rea decompile_all
// name: FUN_00df3c30
// address: 0xdf3c30
// body: available
// range: 0xdf3c30-0xdf43b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00df3c30(float *param_1,float *param_2,float param_3,undefined4 param_4,int param_5)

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
  byte bVar10;
  byte bVar11;
  float fVar12;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_60 = *param_1 - *(float *)(param_5 + 0x120);
  local_5c = param_1[1] - *(float *)(param_5 + 0x124);
  local_58 = param_1[2] - *(float *)(param_5 + 0x128);
  local_54 = param_1[3] - *(float *)(param_5 + 300);
  fVar12 = param_2[0x12];
  FUN_00e80690(*(undefined1 *)(param_5 + 0x19b));
  FUN_00e80690(*(undefined1 *)(param_5 + 0x19a));
  if (fVar12 * fVar12 < local_58 * local_58 + local_5c * local_5c + local_60 * local_60) {
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    FUN_00c58880(param_1,param_1 + 4);
    FUN_00c56270();
    (**(code **)(*(int *)(param_5 + 0xe0) + 0x50))(param_1 + 0xc);
    FUN_00c56270();
    (**(code **)(*(int *)(param_5 + 0xe0) + 0x4c))(param_1 + 8);
  }
  fVar2 = param_1[6];
  local_40 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = *(float *)(param_5 + 0x164);
  fVar5 = *(float *)(param_5 + 0x160);
  fVar6 = *(float *)(param_5 + 0x168);
  fVar12 = param_1[7];
  fVar1 = *(float *)(param_5 + 0x16c);
  fVar7 = param_1[7] * *(float *)(param_5 + 0x16c) +
          fVar5 * local_40 + fVar3 * fVar4 + fVar6 * fVar2;
  fVar9 = (fVar1 * local_40 + ((fVar2 * fVar4 - fVar3 * fVar6) - fVar12 * fVar5)) * 2.0;
  fVar8 = (fVar3 * fVar1 + ((fVar6 * local_40 - fVar2 * fVar5) - fVar4 * fVar12)) * 2.0;
  fVar1 = (fVar2 * fVar1 + ((fVar3 * fVar5 - fVar4 * local_40) - fVar6 * fVar12)) * 2.0;
  fVar12 = fVar7 * 2.0;
  if (fVar7 < 0.0) {
    fVar9 = -fVar9;
    fVar8 = -fVar8;
    fVar1 = -fVar1;
    fVar12 = -fVar12;
  }
  local_3c = param_2[9] * param_3;
  local_38 = param_2[10] * param_3;
  local_34 = param_2[0xb] * param_3;
  fStack_30 = param_2[0xc] * param_3;
  local_2c = param_2[0xd] * param_3;
  fStack_28 = param_2[0xe] * param_3;
  fStack_24 = param_2[0xf] * param_3;
  fStack_50 = (param_1[8] - *(float *)(param_5 + 0x1b0)) * param_2[8] * param_3;
  fStack_4c = (param_1[9] - *(float *)(param_5 + 0x1b4)) * local_3c;
  fStack_48 = (param_1[10] - *(float *)(param_5 + 0x1b8)) * local_38;
  local_60 = fStack_50 + *param_2 * local_60;
  local_5c = fStack_4c + param_2[1] * local_5c;
  local_58 = fStack_48 + param_2[2] * local_58;
  fStack_44 = (param_1[0xb] - *(float *)(param_5 + 0x1bc)) * local_34 + param_2[3] * local_54;
  fStack_20 = (param_1[0xc] - *(float *)(param_5 + 0x1c0)) * fStack_30 + param_2[4] * fVar9;
  fStack_1c = (param_1[0xd] - *(float *)(param_5 + 0x1c4)) * local_2c + param_2[5] * fVar8;
  fStack_18 = (param_1[0xe] - *(float *)(param_5 + 0x1c8)) * fStack_28 + param_2[6] * fVar1;
  fStack_14 = (param_1[0xf] - *(float *)(param_5 + 0x1cc)) * fStack_24 + param_2[7] * fVar12;
  fVar1 = param_2[0x10] * param_3;
  fVar12 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
  if (fVar1 * fVar1 < fVar12) {
    if (0.0 < fVar12) {
      fVar2 = fVar12 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar2 * fVar12 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar2 * fVar12 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar2;
    }
    else {
      fVar12 = 0.0;
    }
    fVar12 = fVar12 * fVar1;
    local_60 = fVar12 * local_60;
    local_5c = local_5c * fVar12;
    local_58 = local_58 * fVar12;
    fStack_44 = fVar12 * fStack_44;
  }
  param_3 = param_2[0x11] * param_3;
  fVar12 = fStack_18 * fStack_18 + fStack_1c * fStack_1c + fStack_20 * fStack_20;
  if (param_3 * param_3 < fVar12) {
    if (0.0 < fVar12) {
      fVar1 = fVar12 * 0.5;
      fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar12 = fVar12 * 1.5 - fVar12 * fVar1 * fVar12 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar1 * fVar12 * fVar12;
      fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar12 * fVar1;
    }
    else {
      fVar12 = 0.0;
    }
    fVar12 = fVar12 * param_3;
    fStack_20 = fVar12 * fStack_20;
    fStack_1c = fStack_1c * fVar12;
    fStack_18 = fStack_18 * fVar12;
    fStack_14 = fVar12 * fStack_14;
  }
  fStack_20 = fStack_20 + *(float *)(param_5 + 0x1c0);
  fStack_1c = *(float *)(param_5 + 0x1c4) + fStack_1c;
  fStack_18 = *(float *)(param_5 + 0x1c8) + fStack_18;
  fStack_14 = fStack_14 + *(float *)(param_5 + 0x1cc);
  local_60 = *(float *)(param_5 + 0x1b0) + local_60;
  local_5c = *(float *)(param_5 + 0x1b4) + local_5c;
  local_58 = local_58 + *(float *)(param_5 + 0x1b8);
  local_54 = fStack_44 + *(float *)(param_5 + 0x1bc);
  fVar1 = ABS(*(float *)(param_5 + 0x1c4) - fStack_1c);
  fVar12 = ABS(*(float *)(param_5 + 0x1c8) - fStack_18);
  if (NAN(fVar1) || fVar1 < 1e-05 == (fVar1 == 1e-05)) {
    bVar11 = 0;
  }
  else {
    bVar11 = 2;
  }
  if (NAN(fVar12) || fVar12 < 1e-05 == (fVar12 == 1e-05)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  if ((byte)(bVar10 | bVar11 | ABS(*(float *)(param_5 + 0x1c0) - fStack_20) <= 1e-05) != 7) {
    FUN_00c56270();
    (**(code **)(*(int *)(param_5 + 0xe0) + 0x50))(&fStack_20);
  }
  fVar2 = ABS(*(float *)(param_5 + 0x1b0) - local_60);
  fVar1 = ABS(*(float *)(param_5 + 0x1b4) - local_5c);
  fVar12 = ABS(*(float *)(param_5 + 0x1b8) - local_58);
  if (NAN(fVar1) || fVar1 < 1e-05 == (fVar1 == 1e-05)) {
    bVar11 = 0;
  }
  else {
    bVar11 = 2;
  }
  if (NAN(fVar12) || fVar12 < 1e-05 == (fVar12 == 1e-05)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  if ((byte)(bVar10 | bVar11 | (!NAN(fVar2) && fVar2 < 1e-05 != (fVar2 == 1e-05))) != 7) {
    FUN_00c56270();
    (**(code **)(*(int *)(param_5 + 0xe0) + 0x4c))(&local_60);
  }
  return;
}

