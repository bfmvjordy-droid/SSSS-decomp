// rea decompile_all
// name: FUN_006bd190
// address: 0x6bd190
// body: available
// range: 0x6bd190-0x6bd461 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bd190(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  char local_414 [1024];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f150c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x198) = uVar1;
  uVar1 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","p_card_JP",uVar1);
  FUN_007b4030();
  local_14 = FUN_004046a0(0x244,0,0xffffffff,0);
  local_8 = 1;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00542710();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x19c) = uVar1;
  uVar1 = FUN_007d65c0(0xffffffff);
  FUN_007b3920("resource\\ui","playerdata_JP",uVar1);
  FUN_007b4030();
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 2;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbBase.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a0) = uVar1;
  FUN_007de9a0();
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 3;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbCollection.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
  FUN_007de9a0();
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 4;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbOnlPlCard.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a8) = uVar1;
  FUN_007de9a0();
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 5;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbOnlRanking.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b8) = uVar1;
  FUN_007de9a0();
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 6;
  if (local_14 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_007de6b0("resource/text/TdbAthenaRoom.tdb");
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1bc) = uVar1;
  FUN_007de9a0();
  uVar1 = FUN_005031e0("resource\\orb\\OrbDataBase.odb");
  *(undefined4 *)(in_ECX + 0x228) = uVar1;
  FUN_00503200(0x21,"ATN_ROOM_VC",1);
  thunk_FUN_005bc7f0();
  iVar2 = FUN_00506df0(0x2c);
  uVar1 = FUN_0068f490(iVar2 + 4);
  sprintf(local_414,"%s\\%s.PEB",uVar1);
  FUN_00692770(local_414);
  FUN_006a2c00();
  FUN_00547b40(1);
  iVar2 = FUN_00745290();
  *(undefined4 *)(iVar2 + 0x510) = 0x2c;
  FUN_00767720();
  FUN_00767830(0x2c);
  FUN_005ed1c0(1);
  ExceptionList = local_10;
  return;
}

