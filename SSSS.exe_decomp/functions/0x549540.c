// rea decompile_all
// name: FUN_00549540
// address: 0x549540
// body: available
// range: 0x549540-0x549a09 inclusive
// range: 0x549a10-0x549b32 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00549540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f068f4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  *(undefined4 *)(in_ECX + 0x164) = param_1;
  *(undefined4 *)(in_ECX + 0x160) = param_3;
  *(undefined4 *)(in_ECX + 0x168) = param_2;
  FUN_005f72e0(5);
  FUN_005f72e0(8);
  FUN_005f72e0(0x15);
  FUN_005f72e0(0x21);
  uVar4 = 0;
  iVar1 = FUN_004046a0(0x50f0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00574e20();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x16c) = uVar2;
  FUN_005750b0(*(undefined4 *)(in_ECX + 0x164));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar1 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00576fc0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x170) = uVar2;
  FUN_005776e0(*(undefined4 *)(in_ECX + 0x164),0,*(undefined4 *)(in_ECX + 0x160));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar1 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00576fc0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x174) = uVar2;
  FUN_005776e0(*(undefined4 *)(in_ECX + 0x164),1,*(undefined4 *)(in_ECX + 0x160));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 != 0) {
    uVar4 = FUN_005d65d0();
  }
  uVar6 = 0;
  uVar5 = 0;
  local_8 = 0xffffffff;
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0x178) = uVar4;
  uVar4 = FUN_00547b90(0,0,0);
  FUN_005d6a50(*(undefined4 *)(in_ECX + 0x168),uVar4,uVar2,uVar5,uVar6);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005d65d0();
  }
  uVar6 = 0;
  uVar5 = 0;
  local_8 = 0xffffffff;
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0x17c) = uVar4;
  uVar4 = FUN_00547b90(0,0,0);
  FUN_005d6a50(*(undefined4 *)(in_ECX + 0x168),uVar4,uVar2,uVar5,uVar6);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005d65d0();
  }
  uVar6 = 0;
  uVar5 = 0;
  local_8 = 0xffffffff;
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0x180) = uVar4;
  uVar4 = FUN_00547b90(0,0,0);
  FUN_005d6a50(*(undefined4 *)(in_ECX + 0x168),uVar4,uVar2,uVar5,uVar6);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar1 = FUN_004046a0(0x3c0,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005e5e70();
  }
  uVar5 = 0;
  uVar2 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x184) = uVar4;
  uVar4 = FUN_00547b90(0,0);
  FUN_005e1c20(*(undefined4 *)(in_ECX + 0x168),uVar4,uVar2,uVar5);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar1 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005d3650();
  }
  uVar5 = 0;
  uVar2 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x188) = uVar4;
  uVar4 = FUN_00547b90(0,0);
  FUN_005d38a0(*(undefined4 *)(in_ECX + 0x168),uVar4,uVar2,uVar5);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  iVar1 = FUN_004046a0(0x1e0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005ec470();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18c) = uVar4;
  FUN_005ebb20();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00594b30();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar4;
  uVar4 = FUN_00605240(2);
  FUN_00594ff0(uVar4);
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  iVar1 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00570260();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x19c) = uVar4;
  FUN_0056fbf0(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  iVar1 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00570260();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a0) = uVar4;
  FUN_0056fbf0(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a0));
  iVar1 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1f0);
  do {
    uVar4 = FUN_005726c0(iVar1);
    *puVar3 = uVar4;
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar1 < 8);
  if (*(int *)(in_ECX + 0x184) != 0) {
    FUN_005e6320(0xd,&DAT_01ad64bc,3,DAT_01fe4b89,1);
    FUN_005e6320(0xe,&DAT_01ad64b0,3,DAT_01fe4b8a,1);
    FUN_005e6320(0xf,&DAT_01ad64c8,3,DAT_01fe4b8b,1);
    FUN_005e6320(0xfd,&DAT_01ad64d4,2,DAT_01fe4b8c,1);
    FUN_005e6320(0x11,&DAT_01ad64dc,4,DAT_01fe4b8d,1);
    FUN_005e6320(0x12,&DAT_01ad64dc,4,DAT_01fe4b8e,1);
    FUN_005e6320(0x13,&DAT_01ad64dc,4,DAT_01fe4b8f,1);
    FUN_005e6320(0x14,0,0,0,1);
    FUN_00548d20();
  }
  ExceptionList = local_10;
  return;
}

