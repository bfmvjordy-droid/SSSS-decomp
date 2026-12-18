// rea decompile_all
// name: FUN_0077fc30
// address: 0x77fc30
// body: available
// range: 0x77fc30-0x77fd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0077fc30(undefined4 *param_1,int param_2)

{
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_7c;
  int local_70;
  undefined4 local_54;
  undefined4 local_40;
  int local_14;
  
  if (-1 < param_2) {
    local_14 = FUN_00740420();
    if (local_14 != 0) {
      FUN_0077f050();
      local_ac = param_1[1];
      local_b0 = *param_1;
      local_a8 = param_1[2];
      local_a4 = 0x3f800000;
      local_70 = param_2;
      local_54 = 0;
      if (param_1[10] == 0x1e) {
        local_54 = param_1[0xe];
      }
      local_9c = param_1[5];
      local_40 = 0x3f800000;
      local_a0 = param_1[4];
      local_98 = param_1[6];
      local_94 = param_1[7];
      local_7c = 0xffffffff;
      FUN_0073fc90(&local_b0);
      if (((param_2 == 0x1d) || (param_2 == 0x1f)) || (param_2 == 0x21)) {
        local_70 = 2;
        FUN_0073fc90(&local_b0);
      }
    }
  }
  return;
}

