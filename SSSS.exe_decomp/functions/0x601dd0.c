// rea decompile_all
// name: FUN_00601dd0
// address: 0x601dd0
// body: available
// range: 0x601dd0-0x601e50 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00601dd0(void)

{
  uint uVar1;
  int iVar2;
  undefined3 uVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x3a68) == '\0') {
    uVar1 = *(int *)(in_ECX + 0x3a64) + 1U & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(in_ECX + 0x3a64) = uVar1;
    iVar2 = *(int *)(in_ECX + 0x3a60);
    if ((0 < iVar2) && (iVar2 < 4)) {
      iVar2 = iVar2 + 1;
      *(int *)(in_ECX + 0x3a60) = iVar2;
    }
  }
  else {
    iVar2 = 0;
    if (*(int *)(in_ECX + 0x3a70) != 0) {
      *(int *)(in_ECX + 0x3a6c) = *(int *)(in_ECX + 0x3a6c) + 1;
      iVar2 = *(int *)(in_ECX + 0x3a70) + -1;
      *(int *)(in_ECX + 0x3a70) = iVar2;
      if (3 < *(int *)(in_ECX + 0x3a6c)) {
        *(undefined4 *)(in_ECX + 0x3a6c) = 0;
      }
      uVar3 = (undefined3)((uint)iVar2 >> 8);
      if (iVar2 == 0) {
        *(undefined1 *)(in_ECX + 0x3a68) = 0;
        *(undefined4 *)(in_ECX + 0x3a6c) = 0;
        *(undefined4 *)(in_ECX + 0x3a60) = 0;
        *(undefined4 *)(in_ECX + 0x3a64) = 0;
        return 1;
      }
      goto LAB_00601e0b;
    }
  }
  uVar3 = (undefined3)((uint)iVar2 >> 8);
LAB_00601e0b:
  return CONCAT31(uVar3,1);
}

