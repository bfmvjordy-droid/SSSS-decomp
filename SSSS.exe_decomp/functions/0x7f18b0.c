// rea decompile_all
// name: FUN_007f18b0
// address: 0x7f18b0
// body: available
// range: 0x7f18b0-0x7f19b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007f18b0(float param_1,float param_2,undefined4 param_3,float param_4)

{
  int in_ECX;
  int extraout_ECX;
  
  if (((param_2 != 0.0) && (param_1 != 0.0)) && (param_4 != 0.0)) {
    FUN_007f1720(param_1,0x3ced527f,1,0x3f000000,0x3f490fdb,param_4);
    if (param_2 == param_1) {
      return 0x80070057;
    }
    *(float *)(extraout_ECX + 0x5e8) = param_2;
    *(undefined4 *)(extraout_ECX + 0x5ec) = param_3;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x5e8) = 0;
  *(undefined1 *)(in_ECX + 0x5c5) = 1;
  *(undefined4 *)(in_ECX + 0x5ec) = 0;
  *(float *)(in_ECX + 0x5c8) = param_1;
  if (0.0 <= param_4) {
    *(float *)(in_ECX + 0x5cc) = param_4;
  }
  *(undefined4 *)(in_ECX + 0x5d4) = 0;
  *(undefined1 *)(in_ECX + 0x5c5) = 1;
  *(undefined4 *)(in_ECX + 0x5d0) = 1;
  *(undefined4 *)(in_ECX + 0x5d8) = 0x3f000000;
  *(undefined4 *)(in_ECX + 0x5dc) = 0x3f490fdb;
  return 0;
}

