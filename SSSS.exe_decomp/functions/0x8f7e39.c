// rea decompile_all
// name: FUN_008f7e39
// address: 0x8f7e39
// body: available
// range: 0x8f7e39-0x8f7eed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f7e39(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)param_1[0x3a];
  do {
    if (piVar5 == (int *)0x0) {
      for (piVar5 = (int *)param_1[2]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
        piVar4 = (int *)*piVar5;
        if (*piVar4 == 0) {
          FUN_008f7e39(piVar4);
        }
        else if (*param_1 != 2) {
          for (piVar4 = (int *)piVar4[5]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
            if (*piVar4 != 0) {
              FUN_008f7e39(*piVar4);
            }
          }
        }
      }
      return;
    }
    iVar1 = *piVar5;
    if (*(char *)(iVar1 + 0xd) != '\0') {
      while (puVar2 = *(undefined4 **)(iVar1 + 0x2c), puVar2 != (undefined4 *)0x0) {
        iVar3 = puVar2[1];
        *(int *)(iVar1 + 0x2c) = iVar3;
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x30) = 0;
        }
        puVar2[1] = 0;
        *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + -1;
        if (puVar2 == (undefined4 *)0x0) break;
        FUN_008f6117(*puVar2);
      }
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      FUN_008f7c8f();
    }
    piVar5 = (int *)piVar5[1];
  } while( true );
}

