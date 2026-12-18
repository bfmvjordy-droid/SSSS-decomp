// rea decompile_all
// name: FUN_00572710
// address: 0x572710
// body: available
// range: 0x572710-0x57280a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00572710(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0x3b88 + param_1 * 4) * 0xbc + 0x40c + in_ECX;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      iVar3 = iVar4 * 0x10 + iVar1;
      if ((((int *)(iVar3 + 4) != (int *)0x0) && (*(int *)(iVar3 + 4) != 0)) &&
         ((iVar4 == 0 ||
          ((*(int *)(iVar3 + 8) != *(int *)(iVar1 + 8) ||
           (*(int *)(iVar3 + 0xc) != *(int *)(iVar1 + 0xc))))))) {
        iVar2 = iVar2 + 1;
      }
      if ((((int *)(iVar3 + 0x14) != (int *)0x0) && (*(int *)(iVar3 + 0x14) != 0)) &&
         ((iVar4 == -1 ||
          ((*(int *)(iVar3 + 0x18) != *(int *)(iVar1 + 8) ||
           (*(int *)(iVar3 + 0x1c) != *(int *)(iVar1 + 0xc))))))) {
        iVar2 = iVar2 + 1;
      }
      if ((((int *)(iVar3 + 0x24) != (int *)0x0) && (*(int *)(iVar3 + 0x24) != 0)) &&
         ((iVar4 == -2 ||
          ((*(int *)(iVar3 + 0x28) != *(int *)(iVar1 + 8) ||
           (*(int *)(iVar3 + 0x2c) != *(int *)(iVar1 + 0xc))))))) {
        iVar2 = iVar2 + 1;
      }
      if ((((int *)(iVar3 + 0x34) != (int *)0x0) && (*(int *)(iVar3 + 0x34) != 0)) &&
         ((iVar4 == -3 ||
          ((*(int *)(iVar3 + 0x38) != *(int *)(iVar1 + 8) ||
           (*(int *)(iVar3 + 0x3c) != *(int *)(iVar1 + 0xc))))))) {
        iVar2 = iVar2 + 1;
      }
      if ((((int *)(iVar3 + 0x44) != (int *)0x0) && (*(int *)(iVar3 + 0x44) != 0)) &&
         ((iVar4 == -4 ||
          ((*(int *)(iVar3 + 0x48) != *(int *)(iVar1 + 8) ||
           (*(int *)(iVar3 + 0x4c) != *(int *)(iVar1 + 0xc))))))) {
        iVar2 = iVar2 + 1;
      }
      iVar4 = iVar4 + 5;
    } while (iVar4 < 10);
  }
  return iVar2;
}

