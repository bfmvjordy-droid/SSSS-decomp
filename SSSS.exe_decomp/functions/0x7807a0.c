// rea decompile_all
// name: FUN_007807a0
// address: 0x7807a0
// body: available
// range: 0x7807a0-0x780871 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007807a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined1 local_50 [4];
  int local_4c;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  if ((0 < param_1) && (param_1 < 4)) {
    in_ECX = *(int *)(in_ECX + 0xf0);
  }
  if (in_ECX != 0) {
    FUN_00739520();
    local_4c = FUN_00519bc0();
    if (local_4c != 0) {
      local_44 = FUN_0077f0b0();
      local_40 = FUN_005151d0();
      local_3c = FUN_005151e0();
      if (param_1 == 2) {
        if ((local_40 != 0x21) || (local_38 = 0x55, local_3c != 2)) {
          local_38 = 0x50;
        }
      }
      else if (param_1 == 3) {
        if ((local_40 == 0x21) && (local_3c == 2)) {
          local_38 = 0x56;
        }
        else {
          local_38 = 0x51;
        }
      }
      local_34 = param_3;
      FUN_00739d40();
      FUN_0073c1d0(local_50);
    }
  }
  return;
}

