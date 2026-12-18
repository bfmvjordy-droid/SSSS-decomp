// rea decompile_all
// name: FUN_008c2af0
// address: 0x8c2af0
// body: available
// range: 0x8c2af0-0x8c2d1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c2af0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *in_EAX;
  int iVar4;
  int unaff_ESI;
  
  uVar1 = *in_EAX;
  if (((*(ushort *)(unaff_ESI + 0x50) <= uVar1) ||
      (*(int *)(unaff_ESI + 0x17c) + 1U <= *(int *)(in_EAX + 2) + 1U)) ||
     (*(ushort *)(unaff_ESI + 0x2c) <= *(ushort *)(unaff_ESI + 0x11c))) {
    if (*(char *)(unaff_ESI + 0x231) != '\0') {
      *(undefined4 *)(unaff_ESI + 0xc) = 0x86;
    }
    return;
  }
  if (*(int *)(in_EAX + 2) != -1) {
    (**(code **)(unaff_ESI + 0x250))();
  }
  if (*(short *)(unaff_ESI + 0x15a) == 0) {
    iVar3 = (uint)uVar1 * 8;
    iVar4 = FUN_008c0830();
    *(int *)(iVar3 + *(int *)(unaff_ESI + 0x54)) =
         iVar4 + *(int *)(*(int *)(unaff_ESI + 0x30) + (uint)*(ushort *)(unaff_ESI + 0x11c) * 8);
    iVar4 = FUN_008c0830();
    *(int *)(*(int *)(unaff_ESI + 0x54) + 4 + iVar3) =
         iVar4 + *(int *)(*(int *)(unaff_ESI + 0x30) + 4 + (uint)*(ushort *)(unaff_ESI + 0x11c) * 8)
    ;
    iVar4 = *(int *)(unaff_ESI + 0x34);
    iVar2 = *(int *)(unaff_ESI + 0x58);
    *(undefined4 *)(iVar2 + iVar3) = *(undefined4 *)(iVar4 + iVar3);
    *(undefined4 *)(iVar2 + 4 + iVar3) = *(undefined4 *)(iVar4 + 4 + iVar3);
  }
  (**(code **)(unaff_ESI + 0x240))();
  (**(code **)(unaff_ESI + 0x23c))();
  if ((*(byte *)(unaff_ESI + 0x170) & 4) == 0) {
    FUN_008c0d00();
  }
  else {
    (**(code **)(unaff_ESI + 0x238))();
  }
  (**(code **)(unaff_ESI + 0x248))();
  *(undefined2 *)(unaff_ESI + 0x11e) = *(undefined2 *)(unaff_ESI + 0x11c);
  if ((*(byte *)(unaff_ESI + 0x170) & 0x10) != 0) {
    *(ushort *)(unaff_ESI + 0x11c) = uVar1;
  }
  *(ushort *)(unaff_ESI + 0x120) = uVar1;
  return;
}

