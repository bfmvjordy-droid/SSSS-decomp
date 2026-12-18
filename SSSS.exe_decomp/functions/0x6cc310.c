// rea decompile_all
// name: FUN_006cc310
// address: 0x6cc310
// body: available
// range: 0x6cc310-0x6cc94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cc310(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f15ba3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar1 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00598020();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d4) = uVar2;
  FUN_00598180(*(undefined4 *)(in_ECX + 0x19c),"ALL_menu01",*(undefined4 *)(in_ECX + 0x1d0));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d4));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00596930();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1dc) = uVar2;
  uVar2 = FUN_00605240(4);
  FUN_005969c0(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1dc));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d4bd0();
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x1d0);
  uVar7 = 0;
  uVar5 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1e0) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d5120(uVar2,uVar3,uVar5,uVar7);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e0));
  iVar1 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d85b0();
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x1d0);
  uVar6 = 0;
  uVar7 = 0;
  local_8 = 0xffffffff;
  uVar5 = 7;
  *(undefined4 *)(in_ECX + 0x1e8) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d8c40(uVar2,uVar3,uVar5,uVar7,uVar6);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e8));
  iVar1 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005db110();
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x1d0);
  uVar4 = 0;
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = uVar2;
  uVar2 = *(undefined4 *)(in_ECX + 0x1cc);
  uVar7 = 0x21;
  local_8 = 0xffffffff;
  uVar5 = FUN_00605240(5);
  FUN_005dbf20(uVar5,uVar3,uVar2,uVar7,uVar6,uVar4);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ec));
  iVar1 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005db110();
  }
  uVar3 = *(undefined4 *)(in_ECX + 0x1d0);
  uVar4 = 0;
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x1e4) = uVar2;
  uVar2 = *(undefined4 *)(in_ECX + 0x1c4);
  uVar7 = 0x21;
  local_8 = 0xffffffff;
  uVar5 = FUN_00605240(5);
  FUN_005dbf20(uVar5,uVar3,uVar2,uVar7,uVar6,uVar4);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e4));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00568510();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 500) = uVar2;
  uVar2 = FUN_00605240(1);
  FUN_00568590(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 500));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00594b30();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x210) = uVar2;
  uVar2 = FUN_00605240(2);
  FUN_00594ff0(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x210));
  iVar1 = FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00569ce0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x214) = uVar2;
  uVar2 = FUN_00605240(0);
  FUN_005689e0(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x214));
  iVar1 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056af60();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1f8) = uVar2;
  FUN_0056b1a0();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1f8));
  iVar1 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005bc690();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1fc) = uVar2;
  FUN_005bc700();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1fc));
  iVar1 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00570260();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x200) = uVar2;
  FUN_0056fbf0(10);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x200));
  iVar1 = FUN_004046a0(0x2b0,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00546e90();
  }
  uVar3 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x204) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_00549540(*(undefined4 *)(in_ECX + 0x1b8),uVar2,uVar3);
  FUN_005471a0();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x204));
  iVar1 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005e72a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x208) = uVar2;
  FUN_005e76a0(*(undefined4 *)(in_ECX + 0x1bc));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x208));
  iVar1 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ca320();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20c) = uVar2;
  FUN_006cabd0(*(undefined4 *)(in_ECX + 0x1a0),*(undefined4 *)(in_ECX + 0x1c4));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x20c));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ca3c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x218) = uVar2;
  FUN_006cae30(*(undefined4 *)(in_ECX + 0x1a4));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x218));
  iVar1 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006ca400();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x21c) = uVar2;
  FUN_006caf90(*(undefined4 *)(in_ECX + 0x1b4));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x21c));
  ExceptionList = local_10;
  return;
}

