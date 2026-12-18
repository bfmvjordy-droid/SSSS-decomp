// rea decompile_all
// name: FUN_009a3c37
// address: 0x9a3c37
// body: available
// range: 0x9a3c37-0x9a3c8e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a3c37(int param_1,int param_2)

{
  char *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = "E2009010911:CHeapFree::CriCheap object is NULL.";
  }
  else {
    do {
      if (*(int *)(param_1 + 8) == param_2) break;
      param_1 = *(int *)(param_1 + 4);
    } while (param_1 != 0);
    if (param_1 == 0) {
      pcVar1 = "E2008072120:CHeap::Cannot found the appropriate memory block.";
    }
    else {
      if ((*(int *)(param_1 + 4) == 0) || (*(int *)(*(int *)(param_1 + 4) + 4) == 0)) {
        *(undefined4 *)(param_1 + 4) = 0;
        *(int *)(param_1 + 8) = param_1 + 0x14;
        return 0;
      }
      pcVar1 = "E2008072121:Cheap::Must be last memory block.";
    }
  }
  FUN_0091ebbb(0,pcVar1);
  return 0xffffffff;
}

