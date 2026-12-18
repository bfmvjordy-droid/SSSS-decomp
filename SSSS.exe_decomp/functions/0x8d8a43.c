// rea decompile_all
// name: FUN_008d8a43
// address: 0x8d8a43
// body: available
// range: 0x8d8a43-0x8d8b00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008d8a43(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  
  iVar4 = *(int *)(in_EAX + 0x40);
  if (*(int *)(in_EAX + 0x4c) == 0) {
    while (piVar1 = *(int **)(in_EAX + 0x38), piVar1 != (int *)0x0) {
      iVar4 = piVar1[1];
      *(int *)(in_EAX + 0x38) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_EAX + 0x3c) = 0;
      }
      piVar1[1] = 0;
      *(int *)(in_EAX + 0x40) = *(int *)(in_EAX + 0x40) + -1;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
      *(undefined4 *)(*piVar1 + 8) = 0;
      if (*(int *)(in_EAX + 0x54) == 0) {
        *(int **)(in_EAX + 0x50) = piVar1;
      }
      else {
        piVar1[1] = 0;
        *(int **)(*(int *)(in_EAX + 0x54) + 4) = piVar1;
      }
      *(int *)(in_EAX + 0x58) = *(int *)(in_EAX + 0x58) + 1;
      *(int **)(in_EAX + 0x54) = piVar1;
    }
  }
  else {
    if ((iVar4 == 0) && (*(int *)(in_EAX + 0x28) == 0)) {
      return 0;
    }
    piVar1 = *(int **)(in_EAX + 0x44);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      iVar4 = FUN_008d8521(iVar4);
      if (*(int *)(iVar2 + 8) == 0) {
        iVar2 = *(int *)(in_EAX + 0x44);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 4);
          *(int *)(in_EAX + 0x44) = iVar3;
          if (iVar3 == 0) {
            *(undefined4 *)(in_EAX + 0x48) = 0;
          }
          *(undefined4 *)(iVar2 + 4) = 0;
          *(int *)(in_EAX + 0x4c) = *(int *)(in_EAX + 0x4c) + -1;
        }
        if (*(int *)(in_EAX + 0x54) == 0) {
          *(int *)(in_EAX + 0x50) = iVar2;
        }
        else {
          *(undefined4 *)(iVar2 + 4) = 0;
          *(int *)(*(int *)(in_EAX + 0x54) + 4) = iVar2;
        }
        *(int *)(in_EAX + 0x58) = *(int *)(in_EAX + 0x58) + 1;
        *(int *)(in_EAX + 0x54) = iVar2;
      }
      if (iVar4 == 0) {
        return 1;
      }
      piVar1 = *(int **)(in_EAX + 0x44);
    }
  }
  return 1;
}

