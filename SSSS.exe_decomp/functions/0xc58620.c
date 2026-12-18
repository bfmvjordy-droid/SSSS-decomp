// rea decompile_all
// name: FUN_00c58620
// address: 0xc58620
// body: available
// range: 0xc58620-0xc586e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c58620(char param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int in_ECX;
  int extraout_ECX;
  
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 0xe9) = 0xff;
    *(undefined4 *)(in_ECX + 0xea) = 0;
    return;
  }
  cVar2 = FUN_00c581e0();
  if (cVar2 == '\0') {
    if (*(int *)(extraout_ECX + 8) == 0) {
      bVar3 = *(byte *)(extraout_ECX + 0xd0) & 0xf;
      *(byte *)(extraout_ECX + 0xe9) = bVar3;
      *(ushort *)(extraout_ECX + 0xea) =
           *(ushort *)(extraout_ECX + 0xea) & 0x3fff |
           -(ushort)((*(byte *)(extraout_ECX + 0xd0) & 3) != 0) & 0xc000;
      *(ushort *)(extraout_ECX + 0xec) =
           *(ushort *)(extraout_ECX + 0xec) & 0x3fff | -(ushort)(bVar3 != 0) & 0xc000;
      return;
    }
    iVar1 = *(int *)(extraout_ECX + 8);
    FUN_00c59380(1,*(undefined4 *)(extraout_ECX + 0xd0),*(undefined1 *)(iVar1 + 0x32d),
                 *(undefined1 *)(iVar1 + 0x32e),*(undefined1 *)(iVar1 + 0x32f));
  }
  return;
}

