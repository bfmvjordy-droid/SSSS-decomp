// rea decompile_all
// name: FUN_008a8850
// address: 0x8a8850
// body: available
// range: 0x8a8850-0x8a88ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a8850(undefined4 *param_1)

{
  undefined1 *in_EAX;
  int iVar1;
  int local_c;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)*param_1;
  iVar1 = 0;
  local_c = 0;
  if (local_8 < in_EAX) {
    do {
      if (iVar1 != 0) break;
      switch(*local_8) {
      case 0x25:
        FUN_008a86a0();
        break;
      case 0x28:
        iVar1 = FUN_008a8710(&local_8);
        break;
      case 0x3c:
        iVar1 = FUN_008a87f0();
        break;
      case 0x7b:
        local_c = local_c + 1;
        break;
      case 0x7d:
        local_c = local_c + -1;
        if (local_c == 0) {
          local_8 = local_8 + 1;
          goto LAB_008a8898;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < in_EAX);
    *param_1 = local_8;
    if (local_c != 0) {
      return 3;
    }
  }
  else {
LAB_008a8898:
    *param_1 = local_8;
  }
  return iVar1;
}

