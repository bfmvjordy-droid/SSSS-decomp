// rea decompile_all
// name: FUN_0057cdb0
// address: 0x57cdb0
// body: available
// range: 0x57cdb0-0x57ce36 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0057cdb0(int param_1)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (*(int *)(in_ECX + 0x170) != 0) {
    return;
  }
  *(int *)(in_ECX + 0x174) = param_1;
  if (param_1 == 0) {
    FUN_00579e60(1);
    uVar1 = 0;
LAB_0057ce10:
    FUN_0057b270(uVar1);
    uVar1 = 0;
  }
  else {
    if (param_1 == 1) {
      FUN_00579e60(0);
      uVar1 = 1;
      goto LAB_0057ce10;
    }
    if (param_1 != 2) goto LAB_0057ce28;
    FUN_00579e60(0);
    FUN_0057b270(0);
    uVar1 = 1;
  }
  FUN_0057c5e0(uVar1);
LAB_0057ce28:
  *(undefined4 *)(in_ECX + 0x170) = 1;
  return;
}

