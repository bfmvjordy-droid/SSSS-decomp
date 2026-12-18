// rea decompile_all
// name: FUN_00df4d70
// address: 0xdf4d70
// body: available
// range: 0xdf4d70-0xdf5484 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df4d70(float *param_1,float *param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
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
  
  fVar7 = (float10)FUN_00c44fb0();
  fVar7 = (fVar7 - (float10)*(float *)(param_4 + 0x13c)) * (float10)*(float *)(param_4 + 0x14c);
  local_20 = (float)(((float10)*(float *)(param_4 + 0x140) - (float10)*(float *)(param_4 + 0x130)) *
                     fVar7 + (float10)*(float *)(param_4 + 0x130));
  local_1c = (float)(((float10)*(float *)(param_4 + 0x144) - (float10)*(float *)(param_4 + 0x134)) *
                     fVar7 + (float10)*(float *)(param_4 + 0x134));
  local_18 = (float)(((float10)*(float *)(param_4 + 0x148) - (float10)*(float *)(param_4 + 0x138)) *
                     fVar7 + (float10)*(float *)(param_4 + 0x138));
  local_14 = (float)(((float10)*(float *)(param_4 + 0x14c) - (float10)*(float *)(param_4 + 0x13c)) *
                     fVar7 + (float10)*(float *)(param_4 + 0x13c));
  fVar8 = ((float10)*(float *)(param_4 + 0x160) - (float10)*(float *)(param_4 + 0x150)) * fVar7 +
          (float10)*(float *)(param_4 + 0x150);
  fVar9 = ((float10)*(float *)(param_4 + 0x164) - (float10)*(float *)(param_4 + 0x154)) * fVar7 +
          (float10)*(float *)(param_4 + 0x154);
  fVar10 = ((float10)*(float *)(param_4 + 0x168) - (float10)*(float *)(param_4 + 0x158)) * fVar7 +
           (float10)*(float *)(param_4 + 0x158);
  fVar11 = ((float10)*(float *)(param_4 + 0x16c) - (float10)*(float *)(param_4 + 0x15c)) * fVar7 +
           (float10)*(float *)(param_4 + 0x15c);
  fVar12 = fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
  fVar7 = (float10)0;
  if (fVar7 < fVar12) {
    fVar7 = fVar12 * (float10)0.5;
    local_44 = (float)(0x5f375a86U - ((int)(float)fVar12 >> 1) &
                      (int)(float)fVar12 + 0x7f800000 >> 0x1f);
    fVar12 = (float10)local_44;
    fVar12 = (float10)1.5 * fVar12 - fVar12 * fVar7 * fVar12 * fVar12;
    fVar12 = (float10)1.5 * fVar12 - fVar12 * fVar7 * fVar12 * fVar12;
    fVar7 = (float10)1.5 * fVar12 - fVar12 * fVar12 * fVar12 * fVar7;
  }
  local_30 = (float)(fVar7 * fVar8);
  local_2c = (float)(fVar9 * fVar7);
  local_28 = (float)(fVar10 * fVar7);
  local_24 = (float)(fVar7 * fVar11);
  fVar1 = param_2[3];
  fVar2 = fVar1 * fVar1 - _DAT_01b056e0;
  fVar3 = param_2[2] * *(float *)(param_4 + 0x178) +
          *(float *)(param_4 + 0x174) * param_2[1] + *(float *)(param_4 + 0x170) * *param_2;
  local_40 = ((*param_1 +
              ((*(float *)(param_4 + 0x178) * param_2[1] - param_2[2] * *(float *)(param_4 + 0x174))
               * fVar1 + *param_2 * fVar3 + *(float *)(param_4 + 0x170) * fVar2) * 2.0) - local_20)
             * param_3;
  local_3c = ((((*(float *)(param_4 + 0x170) * param_2[2] - *param_2 * *(float *)(param_4 + 0x178))
                * fVar1 + fVar3 * param_2[1] + fVar2 * *(float *)(param_4 + 0x174)) * 2.0 +
              param_1[1]) - local_1c) * param_3;
  local_38 = ((param_1[2] +
              ((*param_2 * *(float *)(param_4 + 0x174) - *(float *)(param_4 + 0x170) * param_2[1]) *
               fVar1 + param_2[2] * fVar3 + fVar2 * *(float *)(param_4 + 0x178)) * 2.0) - local_18)
             * param_3;
  local_34 = param_3 * ((param_1[3] +
                        (fVar1 * 0.0 + fVar3 * param_2[3] + *(float *)(param_4 + 0x17c) * fVar2) *
                        2.0) - local_14);
  FUN_00e80690(*(undefined1 *)(param_4 + 0x19a));
  fVar2 = ABS(*(float *)(param_4 + 0x1b4) - local_3c);
  fVar1 = ABS(*(float *)(param_4 + 0x1b8) - local_38);
  if (NAN(fVar2) || fVar2 < 1e-05 == (fVar2 == 1e-05)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (NAN(fVar1) || fVar1 < 1e-05 == (fVar1 == 1e-05)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if ((byte)(bVar5 | bVar6 | ABS(*(float *)(param_4 + 0x1b0) - local_40) <= 1e-05) != 7) {
    FUN_00c56270();
    (**(code **)(*(int *)(param_4 + 0xe0) + 0x4c))(&local_40);
  }
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar4 = *param_2;
  fVar1 = param_2[3];
  local_20 = local_24 * fVar4 + ((fVar2 * local_2c - fVar3 * local_28) - fVar1 * local_30);
  local_1c = fVar3 * local_24 + ((local_28 * fVar4 - fVar2 * local_30) - local_2c * fVar1);
  local_18 = local_24 * fVar2 + ((fVar3 * local_30 - local_2c * fVar4) - fVar1 * local_28);
  local_14 = param_2[3] * local_24 + fVar2 * local_28 + fVar3 * local_2c + fVar4 * local_30;
  fVar1 = local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  fVar2 = fVar1 * 0.5;
  local_44 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
  fVar1 = local_44 * 1.5 - local_44 * fVar2 * local_44 * local_44;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  local_20 = fVar1 * local_20;
  local_1c = local_1c * fVar1;
  local_18 = local_18 * fVar1;
  local_14 = local_14 * fVar1;
  fVar1 = local_20 * local_20 + local_1c * local_1c + local_18 * local_18;
  if (_DAT_01b05800 < fVar1) {
    local_24 = 0.0;
    if (0.0 < fVar1) {
      fVar2 = fVar1 * 0.5;
      local_44 = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
      fVar1 = local_44 * 1.5 - local_44 * fVar2 * local_44 * local_44;
      fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
      local_24 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
    }
    local_30 = local_24 * local_20;
    local_2c = local_1c * local_24;
    local_28 = local_18 * local_24;
    local_24 = local_14 * local_24;
    if (0.0 <= local_14) {
      local_40 = local_30;
      local_3c = local_2c;
      local_38 = local_28;
      local_34 = local_24;
    }
    else {
      local_40 = -local_30;
      local_3c = -local_2c;
      local_38 = -local_28;
      local_34 = -local_24;
    }
    FUN_009b2de0(&local_44);
    param_3 = local_44 * param_3;
    local_40 = local_40 * param_3;
    local_3c = local_3c * param_3;
    local_38 = local_38 * param_3;
    local_34 = param_3 * local_34;
  }
  else {
    local_34 = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
  }
  FUN_00e80690(*(undefined1 *)(param_4 + 0x19b));
  fVar2 = ABS(*(float *)(param_4 + 0x1c4) - local_3c);
  fVar1 = ABS(*(float *)(param_4 + 0x1c8) - local_38);
  if (NAN(fVar2) || fVar2 < 1e-05 == (fVar2 == 1e-05)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (NAN(fVar1) || fVar1 < 1e-05 == (fVar1 == 1e-05)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if ((byte)(bVar5 | bVar6 | ABS(*(float *)(param_4 + 0x1c0) - local_40) <= 1e-05) != 7) {
    FUN_00c56270();
    (**(code **)(*(int *)(param_4 + 0xe0) + 0x50))(&local_40);
  }
  return;
}

