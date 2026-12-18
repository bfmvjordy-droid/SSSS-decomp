// rea decompile_all
// name: FUN_0081f3a0
// address: 0x81f3a0
// body: available
// range: 0x81f3a0-0x81f451 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


char * FUN_0081f3a0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "GPUMULTISAMPLE_NONE";
  case 1:
    return "GPUMULTISAMPLE_NONMASKABLE";
  case 2:
    return "GPUMULTISAMPLE_2_SAMPLES";
  case 3:
    return "GPUMULTISAMPLE_3_SAMPLES";
  case 4:
    return "GPUMULTISAMPLE_4_SAMPLES";
  case 5:
    return "GPUMULTISAMPLE_5_SAMPLES";
  case 6:
    return "GPUMULTISAMPLE_6_SAMPLES";
  case 7:
    return "GPUMULTISAMPLE_7_SAMPLES";
  case 8:
    return "GPUMULTISAMPLE_8_SAMPLES";
  case 9:
    return "GPUMULTISAMPLE_9_SAMPLES";
  case 10:
    return "GPUMULTISAMPLE_10_SAMPLES";
  case 0xb:
    return "GPUMULTISAMPLE_11_SAMPLES";
  case 0xc:
    return "GPUMULTISAMPLE_12_SAMPLES";
  case 0xd:
    return "GPUMULTISAMPLE_13_SAMPLES";
  case 0xe:
    return "GPUMULTISAMPLE_14_SAMPLES";
  case 0xf:
    return "GPUMULTISAMPLE_15_SAMPLES";
  case 0x10:
    return "GPUMULTISAMPLE_16_SAMPLES";
  case 0xffffffff:
    return "GPUMULTISAMPLE_UNKNOWN";
  default:
    sprintf(&DAT_01ff1528,"Unknown GPUMULTISAMPLE_TYPE(0x%08x)",param_1);
    return &DAT_01ff1528;
  }
}

