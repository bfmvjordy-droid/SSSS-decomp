// rea decompile_all
// name: FUN_00735490
// address: 0x735490
// body: available
// range: 0x735490-0x735634 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00735490(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_30 [2];
  undefined2 local_2e;
  uint local_20;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f184d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x34) != 0) {
    ExceptionList = &local_10;
    FUN_00570430(1);
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  local_14 = FUN_004046a0(0x590,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00774c80();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x34) = uVar1;
  if (*(int *)(in_ECX + 0x14) != 0) {
    uVar1 = thunk_FUN_007db800();
    FUN_00772f20(uVar1);
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    uVar1 = FUN_007db800();
    FUN_0076f8f0(uVar1);
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
    uVar1 = thunk_FUN_007db800();
    FUN_0076f970(uVar1,0,0);
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    uVar1 = thunk_FUN_007db800();
    FUN_007760e0(uVar1,4);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    uVar1 = thunk_FUN_007db800();
    FUN_00771fa0(uVar1);
  }
  if (*(int *)(in_ECX + 0x28) != 0) {
    uVar1 = thunk_FUN_007db800();
    FUN_00772020(uVar1);
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    uVar1 = thunk_FUN_007db800();
    uVar2 = thunk_FUN_007db800();
    FUN_007de550(uVar2);
    if (*(int *)(in_ECX + 0x38) != 0) {
      FUN_00734e80(1);
      *(undefined4 *)(in_ECX + 0x38) = 0;
    }
    local_14 = FUN_004046a0(0x40,0,0xffffffff,0);
    local_8 = 1;
    if (local_14 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_007de4a0(uVar1,uVar2);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x38) = uVar1;
  }
  FUN_00570020();
  local_2e = 0;
  FUN_00570080(0);
  local_20 = FUN_00734e10();
  local_20 = local_20 & 0xffff;
  FUN_00775e30(local_30,0);
  FUN_00735420(in_ECX,FUN_00735070);
  ExceptionList = local_10;
  return;
}

