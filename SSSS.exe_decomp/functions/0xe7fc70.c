// rea decompile_all
// name: FUN_00e7fc70
// address: 0xe7fc70
// body: available
// range: 0xe7fc70-0xe80015 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e7fc70(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  
  param_4[0x10] = param_4[0x14];
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = param_4[0x17];
  param_4[0x18] = param_4[0x1c];
  param_4[0x19] = param_4[0x1d];
  param_4[0x1a] = param_4[0x1e];
  param_4[0x1b] = param_4[0x1f];
  param_4[0x14] = *param_2;
  param_4[0x15] = param_2[1];
  param_4[0x16] = param_2[2];
  param_4[0x17] = param_2[3];
  param_4[0x1c] = *param_3;
  param_4[0x1d] = param_3[1];
  param_4[0x1e] = param_3[2];
  param_4[0x1f] = param_3[3];
  local_2c = param_3[1];
  local_30 = *param_3;
  local_24 = param_3[3];
  local_1c = param_4[0x19];
  local_28 = param_3[2];
  local_20 = param_4[0x18];
  local_18 = param_4[0x1a];
  local_14 = param_4[0x1b];
  fVar4 = param_3[3];
  local_48 = (local_2c * local_20 - local_1c * local_30) - local_18 * fVar4;
  fVar1 = param_4[0x1b];
  local_50 = fVar1 * local_30 + ((local_1c * local_28 - local_2c * local_18) - fVar4 * local_20);
  local_4c = local_2c * fVar1 + ((local_18 * local_30 - local_20 * local_28) - local_1c * fVar4);
  local_38 = fVar1 * local_28 + local_48;
  local_34 = local_24 * local_14 + local_28 * local_18 + local_30 * local_20 + local_2c * local_1c;
  local_40 = local_50;
  local_3c = local_4c;
  FUN_009b2de0(&local_54);
  fVar4 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
  if (fVar4 <= _DAT_01b05800) {
    fVar4 = 0.0;
    fVar1 = fVar4;
    fVar2 = fVar4;
    fVar3 = fVar4;
  }
  else {
    local_44 = 0.0;
    if (0.0 < fVar4) {
      fVar1 = fVar4 * 0.5;
      fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
      fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
      fVar4 = fVar4 * 1.5 - fVar4 * fVar1 * fVar4 * fVar4;
      local_44 = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar1;
    }
    local_50 = local_44 * local_40;
    local_4c = local_3c * local_44;
    local_48 = local_38 * local_44;
    local_44 = local_34 * local_44;
    if (0.0 <= local_34) {
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      fVar4 = local_50;
      fVar1 = local_44;
      fVar2 = local_48;
      fVar3 = local_4c;
    }
    else {
      fVar4 = -local_50;
      fVar1 = -local_44;
      fVar2 = -local_48;
      fVar3 = -local_4c;
    }
  }
  param_4[0x24] = local_54 * fVar4;
  param_4[0x25] = fVar3 * local_54;
  param_4[0x26] = fVar2 * local_54;
  param_4[0x27] = fVar1 * local_54;
  param_4[0x27] = local_54;
  param_4[0x13] = *param_1;
  param_4[0x17] = param_1[3];
  FUN_009b6fd0(param_4 + 0x1c);
  fVar4 = param_4[0x20];
  fVar1 = param_4[0x21];
  fVar2 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (fVar2 * param_4[8] + param_4[4] * fVar1 + fVar4 * *param_4);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar2 + param_4[5] * fVar1 + param_4[1] * fVar4);
  param_4[0xe] = param_4[0x16] - (param_4[10] * fVar2 + param_4[6] * fVar1 + param_4[2] * fVar4);
  param_4[0xf] = param_4[0x17] - (fVar2 * param_4[0xb] + fVar1 * param_4[7] + param_4[3] * fVar4);
  return;
}

