// rea decompile_all
// name: FUN_006c8850
// address: 0x6c8850
// body: available
// range: 0x6c8850-0x6c8bc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006c8850(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined **ppuVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f157a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_00503200(7,"MENU_SYSTEM_VC",1);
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
  FUN_007b3920("resource\\ui","chro_chapter_JP",uVar2);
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
  FUN_007b3920("resource\\ui","bg02_JP",uVar2);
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
  FUN_007b3920("resource\\ui","chro_main_JP",uVar2);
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
  FUN_007b3920("resource\\ui","map00_JP",uVar2);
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
  FUN_007b3920("resource\\ui","map00_2_JP",uVar2);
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
  *(undefined4 *)(in_ECX + 0x1a4) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","map01_JP",uVar2);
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
  *(undefined4 *)(in_ECX + 0x1a8) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","map02_JP",uVar2);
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
  *(undefined4 *)(in_ECX + 0x1ac) = uVar2;
  uVar2 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","map03_JP",uVar2);
  FUN_007b4030();
  FUN_00603590(0x27);
  ppuVar4 = &PTR_s_resource_chronicle_sanctuary_ccb_01af0bf0;
  puVar3 = (undefined4 *)(in_ECX + 0x208);
  do {
    uVar2 = FUN_005031e0(*ppuVar4);
    *puVar3 = uVar2;
    ppuVar4 = ppuVar4 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)ppuVar4 < 0x1af0c00);
  FUN_005ed1c0(1);
  ExceptionList = local_10;
  return;
}

