// rea decompile_all
// name: FUN_00c6ba80
// address: 0xc6ba80
// body: available
// range: 0xc6ba80-0xc6bc72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6ba80(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *param_1 = *param_1 + 4;
  local_24 = 0x3f000000;
  iVar9 = (*(int *)*param_1 + 5) * 0x10;
  local_20 = 0x3f800000;
  fVar1 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar2 = *(float *)(iVar9 + 4);
  fVar3 = *(float *)(iVar9 + 8);
  iVar9 = (*(int *)*param_1 + 8) * 0x10;
  fVar4 = *(float *)(iVar9 + param_4);
  iVar9 = iVar9 + param_4;
  fVar5 = *(float *)(iVar9 + 8);
  fVar6 = *(float *)(iVar9 + 4);
  local_40 = fVar5 * fVar2 - fVar6 * fVar3;
  local_3c = fVar3 * fVar4 - fVar5 * fVar1;
  local_38 = fVar6 * fVar1 - fVar4 * fVar2;
  fVar10 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
  if (fVar10 < DAT_01b057f0) {
    *param_2 = *param_2 + 0x10;
    return;
  }
  if (0.0 < fVar10) {
    fVar8 = fVar10 * 0.5;
    fVar10 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar10 = fVar10 * 1.5 - fVar10 * fVar8 * fVar10 * fVar10;
    fVar10 = fVar10 * 1.5 - fVar10 * fVar8 * fVar10 * fVar10;
    local_34 = fVar10 * 1.5 - fVar10 * fVar10 * fVar10 * fVar8;
  }
  else {
    local_34 = 0.0;
  }
  local_40 = local_34 * local_40;
  puVar7 = (undefined4 *)*param_2;
  *param_2 = (int)(puVar7 + 4);
  local_3c = local_3c * local_34;
  local_38 = local_38 * local_34;
  local_34 = local_34 * 0.0;
  local_28 = fVar6 * fVar2 + fVar1 * fVar4 + fVar3 * fVar5;
  local_30 = *puVar7;
  local_2c = puVar7[1];
  FUN_00d43030(&local_40,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

