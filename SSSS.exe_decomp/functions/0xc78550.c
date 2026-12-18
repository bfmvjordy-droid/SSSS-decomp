// rea decompile_all
// name: FUN_00c78550
// address: 0xc78550
// body: available
// range: 0xc78550-0xc78610 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc7860c to 0xc45110 FUN_00c45110 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c78550(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  *(byte *)(*(int *)(param_2 + 8) + 0x25) = *(byte *)(*(int *)(param_2 + 8) + 0x25) & 0xfd | 1;
  if (*(int *)(param_1 + 0x8c) == 0) {
    *(undefined4 *)(param_1 + 0x8c) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x148) != 0)) {
      FUN_00c74680(param_1,param_2);
    }
    FUN_00c9fe90(param_2);
    piVar1 = (int *)(param_1 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(param_1 + 0x94) == '\0')) {
      if (*(int *)(param_1 + 0x84) != 0) {
        FUN_00c450f0();
      }
      if ((*(int *)(param_1 + 0x9c) == 1) && (*(int *)(param_1 + 0x88) != 0)) {
        FUN_00c45110();
        return;
      }
    }
  }
  else {
    if (param_3 != 0) {
      if (*(int *)(param_1 + 0x148) != 0) {
        FUN_00c74680(param_1,param_2);
      }
      if (*(short *)(param_2 + 0x24) != 0) {
        FUN_00c9fb30(param_2);
      }
    }
    FUN_00c9fe90(param_2);
  }
  return;
}

