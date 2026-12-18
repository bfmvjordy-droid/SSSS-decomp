// rea decompile_all
// name: FUN_00e094c0
// address: 0xe094c0
// body: available
// range: 0xe094c0-0xe09ac1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e094c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
  
  fVar6 = param_1[6] * param_1[1] - param_1[5] * param_1[2];
  fVar3 = param_1[2] * param_1[4] - param_1[6] * *param_1;
  fVar1 = param_1[5] * *param_1 - param_1[1] * param_1[4];
  local_44 = 0.0;
  fVar5 = fVar1 * fVar1 + fVar3 * fVar3 + fVar6 * fVar6;
  if (fVar5 < DAT_01b057f0) {
    return;
  }
  fVar2 = local_44;
  if (NAN(fVar5) || fVar5 < 0.0 == (fVar5 == 0.0)) {
    fVar2 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar2 * fVar5 * fVar5;
    fVar2 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar2;
  }
  local_50 = fVar3 * fVar2 * param_1[10] - param_1[9] * fVar2 * fVar1;
  local_4c = param_1[8] * fVar2 * fVar1 - param_1[10] * fVar2 * fVar6;
  local_48 = param_1[9] * fVar2 * fVar6 - param_1[8] * fVar3 * fVar2;
  fVar6 = local_48 * local_48 + local_4c * local_4c + local_50 * local_50;
  if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
    fVar5 = fVar6 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
    local_44 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5;
  }
  local_24 = 0.0;
  local_50 = local_44 * local_50;
  local_4c = local_4c * local_44;
  local_48 = local_48 * local_44;
  local_44 = local_44 * 0.0;
  local_30 = param_1[10] * local_4c - param_1[9] * local_48;
  local_2c = param_1[8] * local_48 - param_1[10] * local_50;
  local_28 = param_1[9] * local_50 - param_1[8] * local_4c;
  fVar6 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  if (NAN(fVar6) || fVar6 < 0.0 == (fVar6 == 0.0)) {
    fVar5 = fVar6 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar5 * fVar6 * fVar6;
    local_24 = fVar6 * 1.5 - fVar6 * fVar6 * fVar6 * fVar5;
  }
  local_30 = local_24 * local_30;
  local_2c = local_2c * local_24;
  local_28 = local_28 * local_24;
  local_20 = param_1[8];
  local_14 = param_1[0xb];
  local_24 = local_24 * 0.0;
  local_1c = param_1[9];
  local_60 = param_1[0xc] - param_1[0x14];
  local_18 = param_1[10];
  local_5c = param_1[0xd] - param_1[0x15];
  local_58 = param_1[0xe] - param_1[0x16];
  local_54 = param_1[0xf] - param_1[0x17];
  local_40 = local_50;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  FUN_009daa20(&local_40,&local_60);
  if (*(char *)(param_1 + 0x1a) == '\0') {
    fVar3 = param_1[0x10];
    fVar5 = param_1[0x11];
    fVar1 = param_1[0x12];
    local_44 = param_1[0x13];
  }
  else {
    fVar5 = (param_1[1] * param_1[4] - param_1[5] * *param_1) * param_1[0x12] +
            (param_1[5] * param_1[2] - param_1[6] * param_1[1]) * param_1[0x10] +
            param_1[0x11] * (param_1[6] * *param_1 - param_1[2] * param_1[4]);
    fVar3 = param_1[0x12] * param_1[0x12] +
            param_1[0x10] * param_1[0x10] + param_1[0x11] * param_1[0x11];
    fVar6 = 0.0;
    local_44 = fVar6;
    if (0.0 < fVar3) {
      local_44 = SQRT(fVar3);
    }
    fVar1 = -(param_1[0x12] * param_1[2] + param_1[0x11] * param_1[1] + *param_1 * param_1[0x10]);
    fVar3 = DAT_01b055e0 * DAT_01b055e0 + fVar5 * fVar5 + fVar1 * fVar1;
    if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
      fVar6 = fVar3 * 0.5;
      fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
      fVar3 = fVar3 * 1.5 - fVar3 * fVar6 * fVar3 * fVar3;
      fVar3 = fVar3 * 1.5 - fVar3 * fVar6 * fVar3 * fVar3;
      fVar6 = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar6;
    }
    fVar3 = fVar6 * fVar1 * local_44;
    fVar5 = fVar6 * fVar5 * local_44;
    fVar1 = DAT_01b055e0 * fVar6 * local_44;
    local_44 = DAT_01b055e0 * fVar6 * local_44;
  }
  local_44 = local_44 - local_54;
  fVar5 = fVar5 - local_5c;
  fVar1 = fVar1 - local_58;
  fVar3 = fVar3 - local_60;
  fVar6 = param_1[0x19];
  fVar2 = param_1[0x18];
  fVar4 = fVar1 * fVar1 + fVar5 * fVar5 + fVar3 * fVar3;
  if (fVar6 * fVar6 < fVar4 * fVar2 * fVar2) {
    if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
      fVar2 = fVar4 * 0.5;
      fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
      fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
      fVar2 = fVar6 * (fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2);
    }
    else {
      fVar2 = fVar6 * 0.0;
    }
  }
  local_60 = local_60 + fVar2 * fVar3;
  local_5c = fVar5 * fVar2 + local_5c;
  local_58 = fVar1 * fVar2 + local_58;
  local_54 = fVar2 * local_44 + local_54;
  FUN_009daaf0(&local_40,&local_60);
  *param_2 = *param_2 + param_1[0x14];
  param_2[1] = param_1[0x15] + param_2[1];
  param_2[2] = param_1[0x16] + param_2[2];
  param_2[3] = param_1[0x17] + param_2[3];
  return;
}

