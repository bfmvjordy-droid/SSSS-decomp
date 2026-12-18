// rea decompile_all
// name: FUN_00c31cd0
// address: 0xc31cd0
// body: available
// range: 0xc31cd0-0xc31eaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c31cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  fVar4 = ABS(*param_4);
  bVar1 = fVar4 <= ABS(param_4[1]);
  if (!bVar1) {
    fVar4 = ABS(param_4[1]);
  }
  uVar3 = 2;
  if (ABS(param_4[2]) < fVar4) {
    uVar3 = (uint)!bVar1;
  }
  local_30[3] = 0.0;
  local_30[0] = 0.0;
  local_30[1] = 0.0;
  local_30[2] = 0.0;
  local_30[bVar1] = param_4[uVar3];
  local_30[uVar3] = -param_4[bVar1];
  fVar4 = local_30[2] * local_30[2] + local_30[1] * local_30[1] + local_30[0] * local_30[0];
  if (NAN(fVar4) || fVar4 < 0.0 == (fVar4 == 0.0)) {
    fVar2 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar2 * fVar4 * fVar4;
    local_30[3] = fVar4 * 1.5 - fVar4 * fVar4 * fVar4 * fVar2;
  }
  local_30[0] = local_30[3] * local_30[0];
  local_30[1] = local_30[3] * local_30[1];
  local_30[2] = local_30[3] * local_30[2];
  local_30[3] = local_30[3] * 0.0;
  local_20 = param_4[1] * local_30[2] - param_4[2] * local_30[1];
  local_1c = param_4[2] * local_30[0] - *param_4 * local_30[2];
  local_18 = local_30[1] * *param_4 - param_4[1] * local_30[0];
  local_14 = 0;
  FUN_009daa20(param_1,param_4);
  FUN_009daa20(param_1,local_30);
  FUN_009daa20(param_1,&local_20);
  FUN_009daa80(param_1,param_3);
  FUN_009daa20(param_2,param_4);
  FUN_009daa20(param_2,local_30);
  FUN_009daa20(param_2,&local_20);
  FUN_009daa80(param_2,param_3);
  return;
}

