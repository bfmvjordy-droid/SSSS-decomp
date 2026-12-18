// rea decompile_all
// name: FUN_006b6020
// address: 0x6b6020
// body: available
// range: 0x6b6020-0x6b6384 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b6020(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f14a98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b4) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","bg01_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1c0) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","on_sel_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d0) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","rankmatch_JP",uVar2);
  FUN_007b4030();
  FUN_005f72e0(5);
  FUN_005f72e0(0x12);
  FUN_005f72e0(0x13);
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d8) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","watch_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e0) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","menu_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e8) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","rank_txt_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1f0) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","sur_result_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1f8) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","sur_clear_JP",uVar2);
  FUN_007b4030();
  FUN_00607c90();
  FUN_00503200(7,"MENU_VC",1);
  FUN_005ed1c0(1);
  ExceptionList = local_10;
  return;
}

