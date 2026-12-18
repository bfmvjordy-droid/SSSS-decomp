// rea decompile_all
// name: FUN_008d57e0
// address: 0x8d57e0
// body: available
// range: 0x8d57e0-0x8d5876 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008d57e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  
  for (piVar3 = *(int **)(unaff_ESI + 0x9c); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    iVar1 = *piVar3;
    FUN_008f4bf3(iVar1);
    if (*(char *)(iVar1 + 0x81) == '\0') {
      FUN_008f4f44(iVar1,0);
    }
    FUN_008fd41f(*(undefined4 *)(iVar1 + 0x74));
    FUN_008fd49e(*(undefined4 *)(iVar1 + 0x74));
  }
  if (*(code **)(unaff_ESI + 0x3b8) != (code *)0x0) {
    (**(code **)(unaff_ESI + 0x3b8))();
    FUN_008e479a(*(undefined4 *)(unaff_ESI + 0x58));
    for (puVar4 = *(undefined4 **)(unaff_ESI + 0x9c); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      uVar2 = *puVar4;
      FUN_008f4bf3(uVar2);
      FUN_008f46e5(uVar2,2);
    }
  }
  *(undefined1 *)(unaff_ESI + 0x98) = 0;
  if (*(int *)(unaff_ESI + 8) == 3) {
    *(undefined4 *)(unaff_ESI + 8) = 0;
    *(undefined4 *)(unaff_ESI + 0x3a0) = 0;
  }
  return;
}

