// rea decompile_all
// name: FUN_008c0730
// address: 0x8c0730
// body: available
// range: 0x8c0730-0x8c07dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c0730(void)

{
  int iVar1;
  int *unaff_EBX;
  int *piVar2;
  int *piVar3;
  
  iVar1 = FUN_008c0330(0);
  if (iVar1 == 0) {
    piVar2 = unaff_EBX + 0x24;
    piVar3 = unaff_EBX + 9;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    piVar2 = unaff_EBX + 0x24;
    piVar3 = unaff_EBX + 0x12;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    piVar2 = unaff_EBX + 0x24;
    piVar3 = unaff_EBX + 0x1b;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    *(undefined2 *)(unaff_EBX + 0x56) = 1;
    *(undefined2 *)(unaff_EBX + 0x57) = 1;
    *(undefined4 *)((int)unaff_EBX + 0x126) = 0x4000;
    *(undefined4 *)((int)unaff_EBX + 0x12a) = *(undefined4 *)((int)unaff_EBX + 0x126);
    *(undefined4 *)((int)unaff_EBX + 0x122) = *(undefined4 *)((int)unaff_EBX + 0x126);
    unaff_EBX[0x4e] = 1;
    unaff_EBX[0x4c] = 1;
    *(undefined2 *)((int)unaff_EBX + 0x15a) = 1;
    unaff_EBX[4] = 0;
    unaff_EBX[0x6b] = 0;
    (**(code **)(*unaff_EBX + 0x2b0))();
  }
  return;
}

