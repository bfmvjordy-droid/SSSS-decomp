// rea decompile_all
// name: FUN_009b34b0
// address: 0x9b34b0
// body: available
// range: 0x9b34b0-0x9b36d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b34b0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float local_48 [2];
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
  
  *param_2 = *in_ECX;
  param_2[1] = in_ECX[1];
  param_2[2] = in_ECX[2];
  param_2[3] = in_ECX[3];
  FUN_009b3120(param_1);
  local_28 = param_2[2];
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = in_ECX[1];
  local_24 = param_2[3];
  local_20 = *in_ECX;
  local_18 = in_ECX[2];
  local_14 = in_ECX[3];
  fVar1 = param_2[3];
  fVar2 = in_ECX[3];
  local_40 = (fVar1 * local_20 + (local_1c * local_28 - local_2c * local_18)) - fVar2 * local_30;
  local_3c = (fVar1 * local_1c + (local_30 * local_18 - local_28 * local_20)) - local_2c * fVar2;
  local_38 = (fVar1 * local_18 + (local_2c * local_20 - local_1c * local_30)) - fVar2 * local_28;
  local_34 = local_24 * local_14 + local_20 * local_30 + local_2c * local_1c + local_28 * local_18;
  fVar1 = local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
  fVar2 = fVar1 * 0.5;
  local_48[0] = (float)(0x5f375a86U - ((int)fVar1 >> 1) & (int)fVar1 + 0x7f800000 >> 0x1f);
  fVar1 = local_48[0] * 1.5 - local_48[0] * fVar2 * local_48[0] * local_48[0];
  fVar1 = fVar1 * 1.5 - fVar1 * fVar2 * fVar1 * fVar1;
  fVar1 = fVar1 * 1.5 - fVar1 * fVar1 * fVar1 * fVar2;
  local_40 = fVar1 * local_40;
  local_3c = local_3c * fVar1;
  local_38 = local_38 * fVar1;
  local_34 = local_34 * fVar1;
  FUN_009b2de0(local_48);
  if ((int)((param_1[2] * local_38 + param_1[1] * local_3c + *param_1 * local_40) * local_34) < 0) {
    *param_3 = -local_48[0];
    return;
  }
  *param_3 = local_48[0];
  return;
}

