// rea decompile_all
// name: FUN_00bc8050
// address: 0xbc8050
// body: available
// range: 0xbc8050-0xbc8292 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc8050(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [8];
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
  
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  pfVar4 = local_60 + 4;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *param_1;
    param_1 = param_1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  iVar5 = 1;
  pfVar4 = local_60 + 2;
  pfVar6 = (float *)(in_ECX + 0x38);
  do {
    fVar1 = pfVar6[-2];
    iVar5 = iVar5 + -1;
    fVar2 = pfVar6[-1];
    fVar3 = *pfVar6;
    pfVar4[-2] = local_20 + local_30 * fVar3 + local_40 * fVar2 + local_60[4] * fVar1;
    pfVar4[-1] = local_2c * fVar3 + local_3c * fVar2 + local_60[5] * fVar1 + local_1c;
    *pfVar4 = local_28 * fVar3 + local_38 * fVar2 + local_60[6] * fVar1 + local_18;
    pfVar4[1] = fVar3 * local_24 + fVar2 * local_34 + local_60[7] * fVar1 + local_14;
    pfVar4 = pfVar4 + -4;
    pfVar6 = pfVar6 + -4;
  } while (-1 < iVar5);
  fVar1 = local_60[0];
  if (local_70 <= local_60[0]) {
    fVar1 = local_70;
  }
  *param_3 = fVar1;
  fVar1 = local_60[1];
  if (local_6c <= local_60[1]) {
    fVar1 = local_6c;
  }
  param_3[1] = fVar1;
  fVar1 = local_60[2];
  if (local_68 <= local_60[2]) {
    fVar1 = local_68;
  }
  param_3[2] = fVar1;
  fVar1 = local_60[3];
  if (local_64 <= local_60[3]) {
    fVar1 = local_64;
  }
  *param_3 = *param_3 - param_2;
  param_3[1] = param_3[1] - param_2;
  param_3[2] = param_3[2] - param_2;
  param_3[3] = fVar1;
  if (local_60[0] < local_70) {
    local_60[0] = local_70;
  }
  param_3[4] = local_60[0];
  if (local_60[1] < local_6c) {
    local_60[1] = local_6c;
  }
  param_3[5] = local_60[1];
  if (local_60[2] < local_68) {
    local_60[2] = local_68;
  }
  param_3[6] = local_60[2];
  if (local_60[3] < local_64) {
    local_60[3] = local_64;
  }
  param_3[7] = local_60[3];
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_3[5] + param_2;
  param_3[6] = param_2 + param_3[6];
  param_3[7] = param_3[7];
  return;
}

