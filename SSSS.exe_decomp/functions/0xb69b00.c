// rea decompile_all
// name: FUN_00b69b00
// address: 0xb69b00
// body: available
// range: 0xb69b00-0xb69cd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b69b00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc);
  fVar4 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar8 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x10);
  fVar10 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar7 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar9 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
  fVar5 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar6 = fVar5 * fVar8 - fVar9 * fVar10;
  fVar5 = fVar7 * fVar10 - fVar5 * fVar4;
  fVar4 = fVar9 * fVar4 - fVar7 * fVar8;
  fVar4 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
  }
  else {
    fVar4 = 0.0;
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  fVar5 = *(float *)(iVar2 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar10 = *(float *)(iVar2 + 0x24) - *(float *)(iVar1 + 0x24);
  iVar3 = *(int *)(param_2 + 0x10);
  fVar6 = *(float *)(iVar2 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar11 = *(float *)(iVar3 + 0x20) - *(float *)(iVar1 + 0x20);
  fVar9 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
  fVar8 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
  fVar7 = fVar8 * fVar10 - fVar9 * fVar6;
  fVar6 = fVar6 * fVar11 - fVar8 * fVar5;
  fVar5 = fVar9 * fVar5 - fVar10 * fVar11;
  fVar5 = fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6;
  if (0.0 < fVar5) {
    fVar5 = SQRT(fVar5);
  }
  else {
    fVar5 = 0.0;
  }
  if (fVar5 < fVar4) {
    return 1;
  }
  return 0;
}

