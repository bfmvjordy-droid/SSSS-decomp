// rea decompile_all
// name: FUN_00e06e00
// address: 0xe06e00
// body: available
// range: 0xe06e00-0xe0720a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e06e00(float *param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  float local_50;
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
  
  fVar1 = ABS(param_1[1] - param_2[1]);
  fVar5 = ABS(param_1[2] - param_2[2]);
  if (NAN(fVar1) || fVar1 < 0.001 == (fVar1 == 0.001)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (NAN(fVar5) || fVar5 < 0.001 == (fVar5 == 0.001)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  if ((byte)(bVar7 | bVar6 | ABS(*param_1 - *param_2) <= 0.001) == 7) {
    FUN_00e09180(param_1,param_5);
    *param_4 = DAT_01b057a0;
    param_4[1] = DAT_01b057a4;
    param_4[2] = DAT_01b057a8;
    param_4[3] = DAT_01b057ac;
    return;
  }
  *param_4 = *param_1 - *param_2;
  param_4[1] = param_1[1] - param_2[1];
  param_4[2] = param_1[2] - param_2[2];
  fVar5 = param_1[3];
  fVar1 = param_2[3];
  param_4[3] = fVar5 - fVar1;
  local_40 = *param_4 * _DAT_01b056e0 + *param_2;
  local_3c = _DAT_01b056e0 * param_4[1] + param_2[1];
  local_38 = param_4[2] * _DAT_01b056e0 + param_2[2];
  local_34 = _DAT_01b056e0 * (fVar5 - fVar1) + param_2[3];
  fVar5 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  if (0.0 < fVar5) {
    fVar1 = fVar5 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
    fVar1 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar1;
  }
  else {
    fVar1 = 0.0;
  }
  *param_4 = *param_4 * fVar1;
  param_4[1] = fVar1 * param_4[1];
  param_4[2] = param_4[2] * fVar1;
  param_4[3] = fVar1 * param_4[3];
  FUN_00e09180(&local_40,param_5);
  fVar4 = param_4[2] * param_5[2] + param_5[1] * param_4[1] + *param_4 * *param_5;
  local_50 = *param_5 - *param_4 * fVar4;
  fVar3 = param_5[1] - fVar4 * param_4[1];
  fVar2 = param_5[2] - param_4[2] * fVar4;
  fVar4 = param_5[3] - param_4[3] * fVar4;
  local_14 = fVar5 * fVar1 * _DAT_01b058f0 * param_3;
  local_20 = local_14 * local_50;
  local_1c = fVar3 * local_14;
  local_18 = fVar2 * local_14;
  local_14 = local_14 * fVar4;
  fVar5 = local_50 * local_50 + fVar3 * fVar3 + fVar2 * fVar2;
  fVar1 = 0.0;
  if (-fVar5 < 0.0) {
    if (0.0 < fVar5) {
      fVar1 = fVar5 * 0.5;
      fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
      fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
      fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
      fVar1 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
    }
    local_50 = local_50 * fVar1;
    fVar3 = fVar3 * fVar1;
    fVar2 = fVar2 * fVar1;
    fVar4 = fVar4 * fVar1;
  }
  fVar5 = (float)((int)((int)_DAT_01b058e0 + 0x7f800000U ^ (uint)_DAT_01b058e0) >> 0x1f &
                 0x7f000000U - (int)_DAT_01b058e0);
  fVar5 = (2.0 - fVar5 * _DAT_01b058e0) * fVar5;
  fVar5 = (2.0 - fVar5 * _DAT_01b058e0) * fVar5;
  param_3 = -(fVar5 * (2.0 - fVar5 * _DAT_01b058e0) * DAT_01b05600) * param_3;
  local_30 = local_50 * param_3 + local_40;
  local_2c = fVar3 * param_3 + local_3c;
  local_28 = fVar2 * param_3 + local_38;
  local_24 = fVar4 * param_3 + local_34;
  FUN_00e090e0(&local_30,&local_20);
  return;
}

