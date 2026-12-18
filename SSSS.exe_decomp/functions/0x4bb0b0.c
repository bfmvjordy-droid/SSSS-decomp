// rea decompile_all
// name: FUN_004bb0b0
// address: 0x4bb0b0
// body: available
// range: 0x4bb0b0-0x4bb0c3 inclusive
// range: 0x4bb0d0-0x4bb16a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004bb0b0(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int local_8;
  
  local_8 = 0;
  iVar2 = 0x1e0;
  do {
    if (*(int *)(*(int *)(unaff_EDI + 0xa6c) + iVar2) !=
        *(int *)(iVar2 + *(int *)(unaff_EDI + 0xa68))) {
      *(undefined4 *)(*(int *)(unaff_EDI + 0xa6c) + iVar2) =
           *(undefined4 *)(iVar2 + *(int *)(unaff_EDI + 0xa68));
      iVar1 = *(int *)(unaff_EDI + 0xa68);
      (**(code **)(**(int **)(unaff_EDI + 0x49c) + 400))
                (*(int **)(unaff_EDI + 0x49c),local_8,*(undefined4 *)(iVar2 + iVar1),
                 *(undefined4 *)(iVar2 + 8 + iVar1),*(undefined4 *)(iVar2 + 0x10 + iVar1));
    }
    local_8 = local_8 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x1e8);
  if (*(int *)(*(int *)(unaff_EDI + 0xa6c) + 0x1f8) != *(int *)(*(int *)(unaff_EDI + 0xa68) + 0x1f8)
     ) {
    *(undefined4 *)(*(int *)(unaff_EDI + 0xa6c) + 0x1f8) =
         *(undefined4 *)(*(int *)(unaff_EDI + 0xa68) + 0x1f8);
    (**(code **)(**(int **)(unaff_EDI + 0x49c) + 0x1a0))
              (*(int **)(unaff_EDI + 0x49c),*(undefined4 *)(*(int *)(unaff_EDI + 0xa68) + 0x1f8));
  }
  return;
}

