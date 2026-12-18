// rea decompile_all
// name: FUN_00ee94e0
// address: 0xee94e0
// body: available
// range: 0xee94e0-0xee94f4 inclusive
// range: 0xee9500-0xee956f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00ee94e0(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  while (uVar1 < 0x1c) {
    switch(uVar1) {
    case 0:
    case 8:
    case 0xf:
      return param_1 + (param_2 + 2) * 4;
    case 1:
    case 7:
    case 0xe:
      return param_1 + param_2 * 0x10 + 0x14;
    case 2:
    case 0x17:
      return param_1 + param_2 * 0x10 + 0x14;
    default:
      goto switchD_00ee9507_caseD_3;
    case 6:
    case 9:
    case 0x18:
      return param_1 + param_2 * 0x10 + 0x14;
    case 0xc:
    case 0xd:
      param_1 = (int *)(**(code **)(*param_1 + 0x68))();
      uVar1 = (**(code **)(*param_1 + 0x10))();
      break;
    case 0x1b:
      return param_1 + param_2 * 0x10 + 0x18;
    }
  }
switchD_00ee9507_caseD_3:
  return &DAT_01b055e0;
}

