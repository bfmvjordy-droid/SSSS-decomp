// rea decompile_all
// name: FUN_004f51a0
// address: 0x4f51a0
// body: available
// range: 0x4f51a0-0x4f5232 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f51a0(void)

{
  uint uVar1;
  undefined1 *_Memory;
  int iVar2;
  int unaff_ESI;
  undefined1 *puVar3;
  
  if (0xf < *(uint *)(unaff_ESI + 100)) {
    uVar1 = *(uint *)(unaff_ESI + 0x50);
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
  }
  *(undefined4 *)(unaff_ESI + 100) = 0xf;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined1 *)(unaff_ESI + 0x50) = 0;
  if (0xf < *(uint *)(unaff_ESI + 0x48)) {
    uVar1 = *(uint *)(unaff_ESI + 0x34);
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
  }
  *(undefined4 *)(unaff_ESI + 0x48) = 0xf;
  *(undefined4 *)(unaff_ESI + 0x44) = 0;
  *(undefined1 *)(unaff_ESI + 0x34) = 0;
  _Memory = *(undefined1 **)(unaff_ESI + 0x20);
  puVar3 = _Memory;
  for (iVar2 = *(int *)(unaff_ESI + 0x1c); iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  free(_Memory);
  if (*(undefined4 **)(unaff_ESI + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_ESI + 0xc))(1);
  }
  return;
}

