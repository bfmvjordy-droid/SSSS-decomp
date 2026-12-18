// rea decompile_all
// name: FUN_008598a0
// address: 0x8598a0
// body: available
// range: 0x8598a0-0x859988 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008598a0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    do {
      if (*(int *)(*(int *)(in_ECX + 0x2c) + iVar5 * 4) != 0) {
        piVar2 = *(int **)(*(int *)(in_ECX + 0x2c) + iVar5 * 4);
        piVar1 = piVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*piVar2 + 0x10))(0);
          FUN_007e9450(piVar2);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x2c) + iVar5 * 4) = 0;
      }
      iVar3 = *(int *)(in_ECX + 0x30);
      if ((iVar3 != 0) && (*(int *)(iVar3 + iVar5 * 4) != 0)) {
        piVar2 = *(int **)(iVar3 + iVar5 * 4);
        piVar1 = piVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*piVar2 + 0x10))(0);
          FUN_007e9450(piVar2);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x30) + iVar5 * 4) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x24));
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x2c) + -4);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    FUN_007e9450(*(int *)(in_ECX + 0x30) + -4);
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  uVar4 = FUN_008815b0();
  return uVar4 & (-1 < (int)uVar4) - 1;
}

