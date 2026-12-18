// rea decompile_all
// name: FUN_006b07a0
// address: 0x6b07a0
// body: available
// range: 0x6b07a0-0x6b0abe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b07a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f145b8;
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
  *(undefined4 *)(in_ECX + 400) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","menu_JP",uVar2);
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
  *(undefined4 *)(in_ECX + 0x194) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","bg01_JP",uVar2);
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
  *(undefined4 *)(in_ECX + 0x198) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","option_JP",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x19c) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","option_new_JP",uVar2);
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
  *(undefined4 *)(in_ECX + 0x1a0) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","option_bg",uVar2);
  FUN_007b4030();
  iVar1 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007de6b0("resource/text/TdbOption.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a4) = uVar2;
  FUN_007de9a0();
  iVar1 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007de6b0("resource/text/TdbChrName.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a8) = uVar2;
  FUN_007de9a0();
  iVar1 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007de6b0("resource/text/TdbBase.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ac) = uVar2;
  FUN_007de9a0();
  FUN_00607c90();
  FUN_00503200(7,"BT_SEY_VC",0);
  uVar3 = 0;
  do {
    FUN_00503200(DAT_01aef098 + uVar3,(&PTR_s_BT_SEY_SYSTEM_VC_0118e70b_1_01aef09c)[uVar3],0);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 9);
  uVar2 = FUN_007dc290("resource/system/option_eusa_data.opt",0);
  *(undefined4 *)(in_ECX + 0x344) = uVar2;
  FUN_005ed1c0(1);
  ExceptionList = local_10;
  return;
}

