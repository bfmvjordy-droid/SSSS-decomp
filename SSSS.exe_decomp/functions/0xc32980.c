// rea decompile_all
// name: FUN_00c32980
// address: 0xc32980
// body: available
// range: 0xc32980-0xc32c2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c32980(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float local_40 [4];
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_30[1] = param_4[1];
  local_30[0] = *param_4;
  local_30[2] = param_4[2];
  fVar3 = local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0];
  if (0.0 < fVar3) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    local_30[3] = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    local_30[3] = 0.0;
  }
  local_30[0] = local_30[0] * local_30[3];
  local_30[1] = local_30[3] * local_30[1];
  local_30[2] = local_30[2] * local_30[3];
  local_30[3] = local_30[3] * param_4[3];
  fVar3 = ABS(local_30[0]);
  bVar1 = fVar3 <= ABS(local_30[1]);
  if (!bVar1) {
    fVar3 = ABS(local_30[1]);
  }
  uVar4 = 2;
  if (ABS(local_30[2]) < fVar3) {
    uVar4 = (uint)!bVar1;
  }
  local_40[0] = 0.0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_40[bVar1] = local_30[uVar4];
  local_40[uVar4] = -local_30[bVar1];
  fVar3 = local_40[2] * local_40[2] + local_40[1] * local_40[1] + local_40[0] * local_40[0];
  if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
    fVar2 = fVar3 * 0.5;
    fVar3 = (float)(0x5f375a86U - ((int)fVar3 >> 1) & (int)fVar3 + 0x7f800000 >> 0x1f);
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    fVar3 = fVar3 * 1.5 - fVar3 * fVar2 * fVar3 * fVar3;
    local_40[3] = fVar3 * 1.5 - fVar3 * fVar3 * fVar3 * fVar2;
  }
  else {
    local_40[3] = 0.0;
  }
  local_40[0] = local_40[0] * local_40[3];
  local_40[1] = local_40[3] * local_40[1];
  local_40[2] = local_40[2] * local_40[3];
  local_40[3] = local_40[3] * 0.0;
  local_20 = local_40[2] * local_30[1] - local_40[1] * local_30[2];
  local_1c = local_30[2] * local_40[0] - local_40[2] * local_30[0];
  local_18 = local_40[1] * local_30[0] - local_40[0] * local_30[1];
  local_14 = 0;
  FUN_009daa20(param_1,local_30);
  FUN_009daa20(param_1,local_40);
  FUN_009daa20(param_1,&local_20);
  FUN_009daa80(param_1,param_3);
  FUN_009daa20(param_2,local_30);
  FUN_009daa20(param_2,local_40);
  FUN_009daa20(param_2,&local_20);
  FUN_009daa80(param_2,param_3);
  return;
}

