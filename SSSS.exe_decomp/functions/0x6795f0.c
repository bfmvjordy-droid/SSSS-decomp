// rea decompile_all
// name: FUN_006795f0
// address: 0x6795f0
// body: available
// range: 0x6795f0-0x679684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006795f0(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  
  cVar4 = *(char *)(in_ECX + 0x49);
  if (*(char *)(in_ECX + 0x48) == cVar4) {
    return 1;
  }
  if (*(int *)(in_ECX + 8 + cVar4 * 4) != 0) {
    puVar1 = *(undefined4 **)(in_ECX + 8 + cVar4 * 4);
    if (puVar1[1] == 1) {
      iVar3 = FUN_00679470(puVar1);
      if (iVar3 == 1) {
        uVar2 = FUN_006792d0(*(undefined1 *)(in_ECX + 0x49));
        *(undefined1 *)(in_ECX + 0x49) = uVar2;
        return 1;
      }
      return 1;
    }
    if (puVar1[1] != 2) {
      *puVar1 = 4;
      *(undefined4 *)(*(int *)(in_ECX + 8 + *(char *)(in_ECX + 0x49) * 4) + 8) = 0xc;
      uVar2 = FUN_006792d0(*(undefined1 *)(in_ECX + 0x49));
      *(undefined1 *)(in_ECX + 0x49) = uVar2;
      return 1;
    }
    iVar3 = FUN_00679510(puVar1);
    if (iVar3 != 1) {
      return 1;
    }
    cVar4 = *(char *)(in_ECX + 0x49);
  }
  uVar2 = FUN_006792d0(cVar4);
  *(undefined1 *)(in_ECX + 0x49) = uVar2;
  return 1;
}

