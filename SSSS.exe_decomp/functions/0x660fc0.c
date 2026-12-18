// rea decompile_all
// name: FUN_00660fc0
// address: 0x660fc0
// body: available
// range: 0x660fc0-0x6610a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00660fc0(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00677f30();
  iVar2 = FUN_00677230();
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00660d80(1);
    *(undefined1 *)(in_ECX + 0xec) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 1;
    return;
  }
  if (*(int *)(in_ECX + 0x10) != 1) {
    return;
  }
  bVar1 = *(byte *)(in_ECX + 0xe4);
  if (bVar1 <= *(byte *)(in_ECX + 0xec)) {
    *(byte *)(in_ECX + 0xec) = bVar1 - 1;
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
    return;
  }
  uVar3 = *(uint *)(in_ECX + 8);
  if ((uVar3 & 0x10) != 0) {
    *(char *)(in_ECX + 0xec) = *(char *)(in_ECX + 0xec) + -1;
  }
  if (((uVar3 & 0x20) != 0) &&
     (*(char *)(in_ECX + 0xec) = *(char *)(in_ECX + 0xec) + '\x01',
     bVar1 <= *(byte *)(in_ECX + 0xec))) {
    *(undefined1 *)(in_ECX + 0xec) = 0;
  }
  if (((uVar3 & 1) != 0) && (*(byte *)(in_ECX + 0xec) != *(byte *)(in_ECX + 0xed))) {
    uVar3 = (uint)*(byte *)(in_ECX + 0xec);
    iVar2 = *(int *)(in_ECX + 0x24 + uVar3 * 0x30);
    if (0 < iVar2) {
      if (iVar2 < 3) {
        uVar4 = *(undefined4 *)(in_ECX + 0x50 + uVar3 * 0x30);
        uVar5 = 1;
      }
      else {
        if (iVar2 != 3) goto LAB_00661076;
        uVar4 = *(undefined4 *)(in_ECX + 0x50 + uVar3 * 0x30);
        uVar5 = 0;
      }
      FUN_00668680(uVar4,uVar5);
    }
  }
LAB_00661076:
  if ((*(byte *)(in_ECX + 8) & 2) == 0) {
    return;
  }
  *(undefined1 *)(in_ECX + 0xec) = 0;
  FUN_00660d60(1);
  return;
}

