// rea decompile_all
// name: FUN_008b5df0
// address: 0x8b5df0
// body: available
// range: 0x8b5df0-0x8b5e88 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char FUN_008b5df0(uint param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *unaff_EDI;
  
  if (*unaff_EDI == '\0') {
    return *(char *)(param_1 + *(int *)(unaff_EDI + 8));
  }
  if (*unaff_EDI != '\x03') {
    return '\0';
  }
  if (param_1 - *(int *)(unaff_EDI + 0x10) < *(uint *)(unaff_EDI + 0x14)) {
    return unaff_EDI[0x18];
  }
  puVar2 = *(undefined1 **)(unaff_EDI + 8);
  pcVar3 = puVar2 + 2;
  uVar6 = (uint)CONCAT11(*puVar2,puVar2[1]);
  while( true ) {
    if (param_1 < uVar6) {
      return '\0';
    }
    cVar1 = *pcVar3;
    pcVar4 = pcVar3 + 3;
    uVar5 = (uint)CONCAT11(pcVar3[1],pcVar3[2]);
    if (param_1 < uVar5) break;
    pcVar3 = pcVar4;
    uVar6 = uVar5;
    if (puVar2 + *(int *)(unaff_EDI + 0xc) <= pcVar4) {
      return '\0';
    }
  }
  unaff_EDI[0x18] = cVar1;
  *(uint *)(unaff_EDI + 0x10) = uVar6;
  *(uint *)(unaff_EDI + 0x14) = uVar5 - uVar6;
  return cVar1;
}

