// rea decompile_all
// name: FUN_00df43c0
// address: 0xdf43c0
// body: available
// range: 0xdf43c0-0xdf476f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00df43c0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float fVar5;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[8] = *param_3 - *param_1;
  in_ECX[9] = param_3[1] - param_1[1];
  in_ECX[10] = param_3[2] - param_1[2];
  in_ECX[0xb] = param_3[3] - param_1[3];
  in_ECX[8] = in_ECX[8] * param_5;
  in_ECX[9] = in_ECX[9] * param_5;
  in_ECX[10] = in_ECX[10] * param_5;
  in_ECX[0xb] = param_5 * in_ECX[0xb];
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_2[3];
  fVar2 = *param_4;
  fVar3 = param_4[1];
  fVar4 = param_4[2];
  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_14 = param_2[3];
  fVar5 = param_4[3];
  local_38 = (fVar3 * local_20 - fVar2 * local_1c) - local_18 * fVar5;
  fVar1 = param_2[3];
  local_40 = fVar1 * fVar2 + ((fVar4 * local_1c - local_18 * fVar3) - fVar5 * local_20);
  local_3c = fVar3 * fVar1 + ((local_18 * fVar2 - fVar4 * local_20) - fVar5 * local_1c);
  local_28 = fVar4 * fVar1 + local_38;
  local_24 = param_4[3] * local_14 + local_20 * fVar2 + fVar3 * local_1c + local_18 * fVar4;
  fVar5 = local_24 * local_24 + local_28 * local_28 + local_3c * local_3c + local_40 * local_40;
  fVar1 = fVar5 * 0.5;
  fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
  fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
  local_30 = fVar5 * local_40;
  local_2c = local_3c * fVar5;
  local_28 = local_28 * fVar5;
  local_24 = local_24 * fVar5;
  if (local_30 * local_30 + local_2c * local_2c + local_28 * local_28 <= _DAT_01b05800) {
    in_ECX[0xc] = 0.0;
    in_ECX[0xd] = 0.0;
    in_ECX[0xe] = 0.0;
    in_ECX[0xf] = 0.0;
    return;
  }
  FUN_009b2de0(&local_44);
  fVar5 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  if (0.0 < fVar5) {
    fVar1 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar1 * fVar5 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar1;
  }
  else {
    fVar5 = 0.0;
  }
  if (0.0 <= local_24) {
    in_ECX[0xc] = fVar5 * local_30;
    in_ECX[0xd] = local_2c * fVar5;
    in_ECX[0xe] = local_28 * fVar5;
    in_ECX[0xf] = local_24 * fVar5;
  }
  else {
    in_ECX[0xc] = -(fVar5 * local_30);
    in_ECX[0xd] = -(local_2c * fVar5);
    in_ECX[0xe] = -(local_28 * fVar5);
    in_ECX[0xf] = -(local_24 * fVar5);
  }
  local_44 = local_44 * param_5;
  in_ECX[0xc] = in_ECX[0xc] * local_44;
  in_ECX[0xd] = in_ECX[0xd] * local_44;
  in_ECX[0xe] = in_ECX[0xe] * local_44;
  in_ECX[0xf] = local_44 * in_ECX[0xf];
  return;
}

