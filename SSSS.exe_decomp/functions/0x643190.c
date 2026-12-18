// rea decompile_all
// name: FUN_00643190
// address: 0x643190
// body: available
// range: 0x643190-0x6432c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00643190(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00f116e3;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 4) != 0) {
    ExceptionList = &local_10;
    uVar2 = FUN_00640f20();
    if (*(int *)(in_ECX + 0xe4) == 0) {
      uVar2 = uVar2 | 0x40000000;
    }
    else {
      uVar2 = uVar2 | 0xc0000000;
    }
    FUN_00640f30(uVar2);
  }
  uVar3 = FUN_0040e660();
  local_8._0_1_ = 1;
  FUN_0040e620(uVar3);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0040e6c0();
  puVar1 = *(undefined4 **)(in_ECX + 0xdc);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-4] == 0) {
      FUN_00404860(puVar1 + -4);
    }
    else {
      (**(code **)*puVar1)(3);
    }
  }
  if ((*(int *)(in_ECX + 200) != 0) && (*(int *)(in_ECX + 0xcc) != 0)) {
    FUN_00649500();
    if (*(int *)(in_ECX + 0xcc) != 0) {
      FUN_0063cb50(1);
    }
  }
  if (*(int *)(in_ECX + 0xe4) != 0) {
    FUN_00641090(3);
  }
  if (*(undefined4 **)(in_ECX + 0xc0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xc0))(1);
  }
  if (*(undefined4 **)(in_ECX + 0xc4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xc4))(1);
  }
  if (*(undefined4 **)(in_ECX + 0xd0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd0))(1);
  }
  if (*(undefined4 **)(in_ECX + 0xd4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xd4))(1);
  }
  FUN_0040e6c0();
  ExceptionList = local_10;
  return;
}

