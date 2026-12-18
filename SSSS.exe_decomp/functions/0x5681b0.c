// rea decompile_all
// name: FUN_005681b0
// address: 0x5681b0
// body: available
// range: 0x5681b0-0x5682d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005681b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x184) == 0) {
    *(undefined4 *)(in_ECX + 0x18c) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined4 *)(in_ECX + 400) = param_1;
    *(undefined4 *)(in_ECX + 0x194) = param_2;
    switch(param_1) {
    case 0:
    case 1:
    case 2:
    case 3:
      FUN_005669b0(param_1,param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 4:
    case 0xc:
    case 0xd:
      FUN_00567130(param_1,param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 5:
      FUN_00567450(param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 6:
    case 7:
      FUN_00567650(param_1,param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 8:
      FUN_005678e0(param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 9:
      FUN_00567a80(param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 10:
      FUN_00567c20(param_2);
      *(undefined4 *)(in_ECX + 0x184) = 1;
      return;
    case 0xb:
      FUN_00567dd0(param_2);
    }
    *(undefined4 *)(in_ECX + 0x184) = 1;
  }
  return;
}

