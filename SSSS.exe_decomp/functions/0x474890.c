// rea decompile_all
// name: FUN_00474890
// address: 0x474890
// body: available
// range: 0x474890-0x474a34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00474890(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_7c;
  float local_60;
  float fStack_5c;
  float fStack_58;
  undefined4 local_50 [6];
  undefined4 local_38;
  undefined4 local_28;
  
  fVar1 = *(float *)(param_2 + 0x330);
  fVar2 = *(float *)(param_2 + 0x204);
  fVar3 = *(float *)(param_2 + 0x200);
  local_7c = *(float *)(param_2 + 0x334);
  fVar4 = *(float *)(param_2 + 0x208);
  puVar7 = (undefined4 *)(param_2 + 0x40);
  puVar8 = local_50;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_004134b0(local_50[2],local_38,local_28,0);
  fVar5 = *(float *)(param_2 + 0x32c);
  fVar2 = -(fStack_58 * fVar4 + fVar3 * local_60 + fVar2 * fStack_5c) * 0.5 + 0.5;
  fVar4 = fVar5 * *(float *)(param_2 + 800);
  fVar3 = *(float *)(param_2 + 0x324) * fVar5;
  fVar5 = fVar5 * *(float *)(param_2 + 0x328);
  fVar9 = fVar1 * fVar4;
  fVar10 = fVar1 * fVar3;
  fVar11 = fVar1 * fVar5;
  *param_1 = (local_7c * fVar4 - fVar9) * fVar2 + fVar9;
  param_1[1] = (local_7c * fVar3 - fVar10) * fVar2 + fVar10;
  param_1[2] = (local_7c * fVar5 - fVar11) * fVar2 + fVar11;
  fVar3 = 0.0;
  if (local_7c <= 0.0) {
    local_7c = 0.0;
  }
  if (0.0 < fVar1) {
    fVar3 = fVar1;
  }
  param_1[3] = fVar3 + fVar2 * (local_7c - fVar3);
  return;
}

