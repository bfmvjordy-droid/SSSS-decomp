// rea decompile_all
// name: FUN_00495720
// address: 0x495720
// body: available
// range: 0x495720-0x495852 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00495720(undefined4 *param_1)

{
  short sVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  if (*(int *)(in_ECX + 0x1c0) == 0) {
    puVar4 = &DAT_019f5060;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x1d4);
  sVar1 = *(short *)(*(int *)(in_ECX + 0x1c0) + 2 + iVar2 * 4);
  if (sVar1 == 0) {
    if (iVar2 < *(int *)(in_ECX + 0x1c4)) {
      if (iVar2 < 0) {
        iVar2 = iVar2 + (1 - iVar2 / *(int *)(in_ECX + 0x1c4)) * *(int *)(in_ECX + 0x1c4);
      }
    }
    else {
      iVar2 = iVar2 - (iVar2 / *(int *)(in_ECX + 0x1c4)) * *(int *)(in_ECX + 0x1c4);
    }
    puVar4 = (undefined4 *)
             ((short)iVar2 * 0x30 +
             *(int *)(*(int *)(*(int *)(in_ECX + 8) + 0x14) + 0xc + *(int *)(in_ECX + 4)) +
             *(int *)(in_ECX + 4));
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
  }
  else if (sVar1 == 1) {
    fVar5 = (float10)FUN_00497290();
    FUN_00496a50(param_1,(float)fVar5);
    return;
  }
  return;
}

