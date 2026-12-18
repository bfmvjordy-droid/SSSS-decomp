// rea decompile_all
// name: FUN_009beb90
// address: 0x9beb90
// body: available
// range: 0x9beb90-0x9bec2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009beb90(int param_1,int param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 < 0xc) {
    iVar6 = *(int *)(param_3 + 4) - *(int *)(param_2 + 4);
    fVar3 = (float)iVar6;
    if (iVar6 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = *(float *)(param_1 + 0x10);
    piVar1 = (int *)(in_ECX + 0x30 + uVar4 * 4);
    *piVar1 = *piVar1 + 1;
    *(float *)(in_ECX + uVar4 * 4) = fVar3 * fVar2 + *(float *)(in_ECX + uVar4 * 4);
  }
  uVar4 = *(uint *)(param_1 + 8);
  if (uVar4 < 0xc) {
    iVar6 = *(int *)(param_3 + 8) - *(int *)(param_2 + 8);
    fVar3 = (float)iVar6;
    if (iVar6 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar2 = *(float *)(param_1 + 0x14);
    piVar1 = (int *)(in_ECX + 0x30 + uVar4 * 4);
    *piVar1 = *piVar1 + 1;
    *(float *)(in_ECX + uVar4 * 4) = fVar3 * fVar2 + *(float *)(in_ECX + uVar4 * 4);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = *(int *)(param_2 + 4);
    fVar3 = *(float *)(param_1 + 0x10);
    iVar6 = *(int *)(param_2 + 4);
  }
  else {
    if (*(int *)(param_1 + 0xc) != 1) {
      return;
    }
    fVar3 = *(float *)(param_1 + 0x14);
    iVar5 = *(int *)(param_2 + 8);
    iVar6 = *(int *)(param_2 + 8);
  }
  fVar2 = (float)iVar6;
  if (iVar5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(double *)(in_ECX + 0x70) = (double)(fVar2 * fVar3);
  return;
}

