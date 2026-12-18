// rea decompile_all
// name: FUN_005e6250
// address: 0x5e6250
// body: available
// range: 0x5e6250-0x5e631e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_005e6250(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00f0e8e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x380) = *(int *)(in_ECX + 0x380) + 1;
  local_8 = 0;
  if (*(int *)(in_ECX + 0x380) < 8) {
    *(int *)(in_ECX + 0x38c) = *(int *)(in_ECX + 0x380);
  }
  else {
    *(undefined4 *)(in_ECX + 0x38c) = 8;
  }
  FUN_005e5580();
  local_8._0_1_ = 1;
  local_40 = 1;
  local_3c = param_1;
  FUN_005e55a0(&param_2);
  local_20 = in_stack_00000018;
  local_18 = in_stack_00000020;
  local_1c = in_stack_0000001c;
  local_14 = 1;
  FUN_005e6180(&local_40);
  *(undefined4 *)(in_ECX + 0x37c) = 1;
  iVar1 = *(int *)(in_ECX + 0x380);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_005e5590();
  local_8 = 0xffffffff;
  thunk_FUN_0044ae80();
  ExceptionList = local_10;
  return iVar1 + -1;
}

