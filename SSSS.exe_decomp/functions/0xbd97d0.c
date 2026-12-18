// rea decompile_all
// name: FUN_00bd97d0
// address: 0xbd97d0
// body: available
// range: 0xbd97d0-0xbd9985 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd97d0(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int in_ECX;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  piVar9 = (int *)FUN_00bd9780();
  (**(code **)(*piVar9 + 0x14))(param_1,*(float *)(in_ECX + 0x20) + param_2,&local_30);
  fVar1 = *(float *)(in_ECX + 0x30) + fStack_3c;
  fVar2 = *(float *)(in_ECX + 0x34) + fStack_38;
  fVar3 = *(float *)(in_ECX + 0x38) + fStack_34;
  fVar4 = *(float *)(in_ECX + 0x3c) + local_30;
  fVar5 = *(float *)(in_ECX + 0x30) + fStack_2c;
  fVar6 = *(float *)(in_ECX + 0x34) + fStack_28;
  fVar7 = *(float *)(in_ECX + 0x38) + fStack_24;
  fVar8 = *(float *)(in_ECX + 0x3c) + fStack_20;
  if (fStack_3c <= fVar1) {
    fVar1 = fStack_3c;
  }
  *param_3 = fVar1;
  if (fStack_38 <= fVar2) {
    fVar2 = fStack_38;
  }
  param_3[1] = fVar2;
  if (fStack_34 <= fVar3) {
    fVar3 = fStack_34;
  }
  param_3[2] = fVar3;
  if (local_30 <= fVar4) {
    fVar4 = local_30;
  }
  param_3[3] = fVar4;
  if (fVar5 < fStack_2c) {
    fVar5 = fStack_2c;
  }
  param_3[4] = fVar5;
  if (fVar6 < fStack_28) {
    fVar6 = fStack_28;
  }
  param_3[5] = fVar6;
  if (fVar7 < fStack_24) {
    fVar7 = fStack_24;
  }
  param_3[6] = fVar7;
  if (fVar8 < fStack_20) {
    fVar8 = fStack_20;
  }
  param_3[7] = fVar8;
  return;
}

