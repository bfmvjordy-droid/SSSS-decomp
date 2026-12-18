// rea decompile_all
// name: FUN_0086a0c0
// address: 0x86a0c0
// body: available
// range: 0x86a0c0-0x86a273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0086a0c0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float10 fVar9;
  float10 fVar10;
  float local_8;
  
  param_2 = param_2 * -0.5;
  if (param_2 <= 0.0) {
    if (0.0 <= param_2) {
      local_8 = 0.0;
    }
    else {
      local_8 = -1.0;
    }
  }
  else {
    local_8 = 1.0;
  }
  local_8 = local_8 * *(float *)(in_ECX + 0x168) * 0.5;
  fVar1 = *(float *)(in_ECX + 0x170);
  fVar2 = *(float *)(in_ECX + 0x168);
  fVar7 = local_8;
  if (local_8 <= 0.0) {
    fVar7 = -local_8;
  }
  fVar8 = *(float *)(in_ECX + 0x178) * param_1 * 0.5;
  fVar3 = *(float *)(in_ECX + 0x170);
  fVar9 = (float10)_CItan();
  fVar4 = *(float *)(in_ECX + 0x15c);
  fVar5 = *(float *)(in_ECX + 0x174);
  fVar6 = *(float *)(in_ECX + 0x168);
  fVar10 = (float10)FUN_00869b80(local_8,1);
  fVar3 = ((((float)fVar9 / fVar4) / ((fVar3 * fVar5) / (fVar3 - fVar6))) * param_2) /
          (float)(fVar10 * (float10)0.5);
  if (param_2 <= 0.0) {
    if (fVar3 <= 0.0) {
      fVar3 = -fVar3;
    }
    fVar3 = 2.0 / (fVar3 + 1.0);
  }
  else {
    if (fVar3 <= 0.0) {
      fVar3 = -fVar3;
    }
    fVar3 = 1.0 / fVar3;
  }
  fVar1 = fVar3 * ((fVar8 + fVar8) / ((fVar1 * fVar2) / (fVar1 - fVar2))) * fVar7;
  if (fVar1 < 0.0) {
    return 0x80070057;
  }
  *(float *)(in_ECX + 0x18c) = fVar1;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(float *)(in_ECX + 400) = fVar3 * local_8;
  return 0;
}

