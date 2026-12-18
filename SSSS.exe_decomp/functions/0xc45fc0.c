// rea decompile_all
// name: FUN_00c45fc0
// address: 0xc45fc0
// body: available
// range: 0xc45fc0-0xc46080 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_00c45fc0(undefined1 *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_2 + 0x20);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + 0x50)) {
      do {
        if ((iVar4 != 0) || (*(int *)(**(int **)(iVar1 + 0x4c) + 0x10) != 0)) {
          FUN_00c5a730(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar1 + 0x50));
    }
    bVar2 = 0 < *(int *)(iVar1 + 0x50);
  }
  piVar3 = *(int **)(param_2 + 0x34);
  if (piVar3 != piVar3 + *(int *)(param_2 + 0x38)) {
    do {
      iVar1 = *piVar3;
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x50)) {
        do {
          FUN_00c5a730(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + iVar4 * 4));
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x50));
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)(*(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x38) * 4));
  }
  if ((*(int *)(param_2 + 0x38) < 1) && (!bVar2)) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = 1;
  return param_1;
}

