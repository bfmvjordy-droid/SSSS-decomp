// rea decompile_all
// name: FUN_008f6660
// address: 0x8f6660
// body: available
// range: 0x8f6660-0x8f670e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008f6660(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  uint in_ECX;
  int unaff_EBX;
  uint uVar3;
  int *piVar4;
  uint local_8;
  
  local_8 = in_ECX;
  if (*(short *)(unaff_EBX + 0x14) == *(short *)(in_EAX + 0xd4)) {
    iVar2 = FUN_008e9505(*(undefined4 *)(in_EAX + 0x4c),&local_8,1);
    if (iVar2 == 0) {
      local_8 = 0;
    }
    if (*(char *)(unaff_EBX + 0x16) == '\0') {
      uVar3 = ~*(uint *)(unaff_EBX + 0x10) & local_8;
    }
    else {
      uVar3 = *(uint *)(unaff_EBX + 0x10) | local_8;
    }
    if (local_8 != uVar3) {
      FUN_008e7a92(*(undefined4 *)(in_EAX + 0x4c),0xa4,uVar3);
      if (uVar3 == 0) {
        uVar1 = 0x3f800000;
      }
      else {
        uVar1 = 0;
      }
      FUN_008ecdd3(*(undefined4 *)(in_EAX + 0x4c),0xa5,uVar1,*(undefined2 *)(unaff_EBX + 0xe),0);
    }
  }
  if (*(char *)(in_EAX + 0xd) != '\0') {
    for (piVar4 = *(int **)(in_EAX + 0x2c); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
      iVar2 = *(int *)(*piVar4 + 8);
      if ((iVar2 == 0) || ((1 < iVar2 && (iVar2 < 4)))) {
        FUN_008f7bd3(*(undefined4 *)(*piVar4 + 0x10));
      }
    }
  }
  return;
}

