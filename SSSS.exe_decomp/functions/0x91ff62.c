// rea decompile_all
// name: FUN_0091ff62
// address: 0x91ff62
// body: available
// range: 0x91ff62-0x91ffd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0091ff62(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_ESI + 0x1c) == unaff_EDI) {
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  }
  *(int *)(unaff_ESI + 0x30) = *(int *)(unaff_ESI + 0x30) + -1;
  iVar2 = (**(code **)(*(int *)(unaff_EDI + 4) + 0xc))(*(undefined4 *)(unaff_EDI + 8));
  iVar1 = unaff_EDI + 0xc;
  iVar3 = *(int *)(unaff_ESI + 0x20);
  *(float *)(unaff_ESI + 0x3c) = *(float *)(unaff_ESI + 0x3c) - (float)iVar2;
  if (iVar1 == iVar3) {
    iVar1 = *(int *)(iVar3 + 4);
    *(int *)(unaff_ESI + 0x20) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_ESI + 0x24) = 0;
    }
  }
  else if (iVar3 != 0) {
    do {
      iVar2 = *(int *)(iVar3 + 4);
      if (iVar2 == iVar1) break;
      iVar3 = iVar2;
    } while (iVar2 != 0);
    if ((iVar3 != 0) &&
       (*(undefined4 *)(iVar3 + 4) = *(undefined4 *)(*(int *)(iVar3 + 4) + 4),
       iVar1 == *(int *)(unaff_ESI + 0x24))) {
      *(int *)(unaff_ESI + 0x24) = iVar3;
    }
  }
  *(undefined4 *)(unaff_EDI + 0x10) = 0;
  *(int *)(unaff_ESI + 0x28) = *(int *)(unaff_ESI + 0x28) + -1;
  return;
}

