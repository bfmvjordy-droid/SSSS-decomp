// rea decompile_all
// name: FUN_007c6040
// address: 0x7c6040
// body: available
// range: 0x7c6040-0x7c61e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007c6040(void)

{
  int in_ECX;
  undefined4 uVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00f19dae;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00607c90();
  local_14 = 10;
  do {
    FUN_00418190();
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (*(int *)(in_ECX + 0x70) != 0) {
    FUN_007c34c0(1);
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    FUN_005f6ec0(1);
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  if (*(int *)(in_ECX + 0x78) != 0) {
    FUN_007c34f0(1);
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    FUN_007c3520(1);
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  if (*(int *)(in_ECX + 0x80) != 0) {
    FUN_007c3550(1);
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  if (*(int *)(in_ECX + 0x84) != 0) {
    FUN_00508350(1);
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_007c3580(1);
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  FUN_00605810();
  if (*(int *)(in_ECX + 200) != 0) {
    FUN_00508350(1);
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  if (*(int **)(in_ECX + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xcc) + 8))();
  }
  if (*(undefined4 **)(in_ECX + 0xcc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xcc))(1);
    *(undefined4 *)(in_ECX + 0xcc) = 0;
  }
  FUN_007c5bd0();
  FUN_007e1f90();
  FUN_007e2860(in_ECX + 0xa0);
  if (*(int *)(in_ECX + 0xec) != 0) {
    FUN_007e0240();
    FUN_007df4f0();
    FUN_007e0240();
    FUN_007dfff0();
  }
  if (*(int *)(in_ECX + 0xf0) != 0) {
    uVar1 = 0;
    FUN_007c2860(0);
    FUN_007c3490(uVar1);
  }
  if (*(int *)(in_ECX + 0xf4) != 0) {
    FUN_007c35b0(1);
    *(undefined4 *)(in_ECX + 0xf4) = 0;
  }
  local_8 = 0xffffffff;
  thunk_FUN_007c5360();
  ExceptionList = local_10;
  return;
}

