// rea decompile_all
// name: FUN_00613300
// address: 0x613300
// body: available
// range: 0x613300-0x613473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00613300(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_110 [176];
  undefined1 local_60 [36];
  undefined4 local_3c;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_60 + 0x5c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f0fecb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_005e8410();
  uVar2 = FUN_0060fa00(*param_3,param_3[1],param_3[2],0);
  uVar3 = FUN_0060fa00(*param_2,param_2[1],param_2[2],0);
  FUN_006115e0(uVar3,uVar2);
  local_14 = 0;
  FUN_005e83c0(*param_2,param_2[1],param_2[2],0);
  FUN_005e83c0(*param_3,param_3[1],param_3[2],0);
  local_3c = param_4;
  FUN_0060a350(1);
  FUN_00c451d0();
  FUN_00c45d90(local_60,local_110);
  FUN_00c451e0();
  FUN_00610110(&local_21);
  cVar1 = FUN_005e83a0();
  if (cVar1 == '\0') {
    ExceptionList = local_1c;
    return 0;
  }
  uVar2 = FUN_00610120();
  FUN_005e8e90(uVar2);
  ExceptionList = local_1c;
  return 1;
}

