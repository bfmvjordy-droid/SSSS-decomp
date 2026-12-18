// rea decompile_all
// name: FUN_007430f0
// address: 0x7430f0
// body: available
// range: 0x7430f0-0x743332 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007430f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_2) {
  case 0:
    FUN_00766b30();
    if (param_3 == 0) {
      uVar1 = FUN_00764ba0(0);
      return uVar1;
    }
    if (param_3 == 1) {
      uVar1 = FUN_00764ba0(2);
      return uVar1;
    }
    break;
  case 1:
    FUN_00739d40();
    if (param_3 == 0) {
      uVar1 = FUN_00739100(param_1,0);
      return uVar1;
    }
    if (param_3 == 1) {
      uVar1 = FUN_00739100(param_1,2);
      return uVar1;
    }
    if (param_3 == 3) {
      uVar1 = FUN_00739100(param_1,4);
      return uVar1;
    }
    if (param_3 == 4) {
      uVar1 = FUN_00739100(param_1,6);
      return uVar1;
    }
    if (param_3 == 5) {
      uVar1 = FUN_00739100(param_1,8);
      return uVar1;
    }
    if (param_3 == 6) {
      uVar1 = FUN_0056ff40();
      return uVar1;
    }
    if (param_3 == 7) {
      uVar1 = FUN_0056ff40();
      return uVar1;
    }
    break;
  case 2:
    FUN_00747a80();
    if (param_3 == 0) {
      uVar1 = FUN_00747550(1);
      return uVar1;
    }
    if (param_3 == 1) {
      uVar1 = FUN_00747550(3);
      return uVar1;
    }
    if (param_3 == 2) {
      uVar1 = FUN_00747550(4);
      return uVar1;
    }
    break;
  case 3:
    FUN_00740420();
    if (param_3 == 0) {
      uVar1 = FUN_0073cbb0(0);
      return uVar1;
    }
    if (param_3 == 1) {
      uVar1 = FUN_0073cbb0(2);
      return uVar1;
    }
    if (param_3 == 2) {
      uVar1 = FUN_0073cbb0(3);
      return uVar1;
    }
    if (param_3 == 3) {
      uVar1 = FUN_0073cbb0(4);
      return uVar1;
    }
    if (param_3 == 8) {
      return 5000;
    }
    break;
  case 4:
    if (param_3 == 8) {
      return 5000;
    }
    break;
  case 5:
    FUN_0072dd50();
    if (param_3 == 0) {
      uVar1 = FUN_0072da40(0);
      return uVar1;
    }
    if (param_3 == 1) {
      uVar1 = FUN_0072da40(2);
      return uVar1;
    }
    if (param_3 == 3) {
      uVar1 = FUN_0072da40(4);
      return uVar1;
    }
    break;
  case 6:
    FUN_0076cfd0();
    if (param_3 == 0) {
      uVar1 = FUN_0076b910(0);
    }
    break;
  case 7:
    FUN_00767720();
    if (param_3 == 0) {
      uVar1 = FUN_00767190(2);
      return uVar1;
    }
  }
  return uVar1;
}

