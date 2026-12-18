// rea decompile_all
// name: FUN_004b5220
// address: 0x4b5220
// body: available
// range: 0x4b5220-0x4b52da inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004b52b6) */
/* WARNING: Removing unreachable block (ram,0x004b52b7) */
/* WARNING: Removing unreachable block (ram,0x004b52d1) */

undefined4 FUN_004b5220(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  GetKeyboardState((PBYTE)(*(int *)(in_ECX + 0x10) * 0x100 + 0x38 + in_ECX));
  iVar2 = *(int *)(in_ECX + 0x10);
  iVar1 = iVar2 * 0x100 + 0x38 + in_ECX;
  *(undefined2 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x36) = 0;
  if ((*(byte *)(iVar1 + 0xa2) & 0x80) != 0) {
    *(undefined1 *)(in_ECX + 0x34) = 0x80;
  }
  if ((*(byte *)(iVar1 + 0xa3) & 0x80) != 0) {
    *(byte *)(in_ECX + 0x34) = *(byte *)(in_ECX + 0x34) | 1;
  }
  if ((*(byte *)(iVar1 + 0xa0) & 0x80) != 0) {
    *(undefined1 *)(in_ECX + 0x35) = 0x80;
  }
  if ((*(byte *)(iVar1 + 0xa1) & 0x80) != 0) {
    *(byte *)(in_ECX + 0x35) = *(byte *)(in_ECX + 0x35) | 1;
  }
  if ((*(byte *)(iVar1 + 0xa4) & 0x80) != 0) {
    *(undefined1 *)(in_ECX + 0x36) = 0x80;
  }
  if ((*(byte *)(iVar1 + 0xa5) & 0x80) != 0) {
    *(byte *)(in_ECX + 0x36) = *(byte *)(in_ECX + 0x36) | 1;
  }
  uVar3 = (uint)(iVar2 == 0);
  *(int *)(in_ECX + 0xc) = iVar2;
  *(uint *)(in_ECX + 0x10) = uVar3;
  iVar1 = *(int *)(in_ECX + 0x14 + uVar3 * 0x10);
  if (iVar1 != *(int *)(in_ECX + 0x18 + uVar3 * 0x10)) {
    *(int *)(in_ECX + uVar3 * 0x10 + 0x18) = iVar1;
  }
  return 0;
}

