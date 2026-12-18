// rea decompile_all
// name: FUN_006aef60
// address: 0x6aef60
// body: available
// range: 0x6aef60-0x6af05c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006aef60(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_5c + 0x58;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f1426b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  puVar1 = local_5c + 0x58;
  if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
    ExceptionList = &local_1c;
    (**(code **)**(undefined4 **)(in_ECX + 0x20))(1);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  local_40 = 0x41a00000;
  local_3c = 0x41a00000;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_24 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_14 = 0;
  if (local_24 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007d39e0();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = uVar2;
  FUN_007cc370(1,1);
  FUN_006ae250(0);
  FUN_00543080(0);
  uVar2 = thunk_FUN_00543150();
  FUN_00544b60(uVar2);
  local_14 = 1;
  FUN_007d57c0(local_5c,&local_40,0,0,0);
  FUN_00544470();
  ExceptionList = local_1c;
  return;
}

