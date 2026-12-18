// rea decompile_all
// name: FUN_005f7060
// address: 0x5f7060
// body: available
// range: 0x5f7060-0x5f7178 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_005f7060(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0ee33;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = FUN_004046a0(0x120,0,0xffffffff,0);
  local_14 = 0;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005194a0();
  }
  local_14 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    if ((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) {
      FUN_004134e0(0,0x3f800000,0,0x3f800000);
      FUN_004134e0(0,0x3f800000,0x3f800000,0x3f800000);
    }
    else {
      local_50 = *param_1;
      local_4c = param_1[1];
      local_48 = param_1[2];
      local_44 = param_1[3];
      local_40 = *param_2;
      local_3c = param_2[1];
      local_38 = param_2[2];
      local_34 = param_2[3];
    }
    (**(code **)(*piVar1 + 0x48))(&local_50,&local_40);
    FUN_00518d90(0);
  }
  ExceptionList = local_1c;
  return piVar1;
}

