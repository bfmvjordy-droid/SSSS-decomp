// rea decompile_all
// name: FUN_00939670
// address: 0x939670
// body: available
// range: 0x939670-0x9396eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00939670(void)

{
  uint uVar1;
  int in_EAX;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int in_EDX;
  int *piVar4;
  
  if (((*(int *)(in_EDX + 0x1c) != *(int *)(in_ECX + 0x1c)) ||
      (*(int *)(in_EDX + 0x18) != *(int *)(in_ECX + 0x18))) ||
     ((*(int *)(in_EAX + 0x1308) == 1 &&
      ((*(int *)(in_EDX + 0x2c) != *(int *)(in_ECX + 0x2c) ||
       (*(int *)(in_EDX + 0x28) != *(int *)(in_ECX + 0x28))))))) {
    return 0;
  }
  if (-1 < *(int *)(in_EAX + 0xe14)) {
    uVar1 = *(uint *)(in_EDX + 0x60);
    if (uVar1 != *(uint *)(in_ECX + 0x60)) {
      return 0;
    }
    uVar3 = 0;
    if (uVar1 != 0) {
      piVar4 = (int *)(in_EDX + 0x68);
      piVar2 = (int *)(in_ECX + 100);
      do {
        if (*(int *)((in_EDX - in_ECX) + (int)piVar2) != *piVar2) {
          return 0;
        }
        if (*piVar4 != piVar2[1]) {
          return 0;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 7;
        piVar2 = piVar2 + 7;
      } while (uVar3 < uVar1);
    }
  }
  return 1;
}

