// rea decompile_all
// name: FUN_006b4d80
// address: 0x6b4d80
// body: available
// range: 0x6b4d80-0x6b52ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006b4d80(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f14987;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 400) != 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_007b4060();
    if (iVar1 == 0) goto LAB_006b4daf;
  }
  if (*(int *)(in_ECX + 0x1a8) != 0) {
    iVar1 = FUN_007b4060();
    if (iVar1 == 0) goto LAB_006b4daf;
  }
  if (*(int *)(in_ECX + 0x1dc) != 0) {
    iVar1 = FUN_007de6e0();
    if (iVar1 == 0) {
LAB_006b4daf:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
  }
  (**(code **)(**(int **)(in_ECX + 400) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 4))();
  if (*(int *)(in_ECX + 0x1dc) != 0) {
    FUN_007defa0();
  }
  FUN_00607c90();
  iVar1 = FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00569ce0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x194) = uVar2;
  FUN_005689e0(*(undefined4 *)(in_ECX + 400));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00552350();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1ac) = uVar2;
  FUN_005523c0(*(undefined4 *)(in_ECX + 0x1a8));
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00568510();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1b0) = uVar2;
  uVar2 = FUN_00605240(1);
  FUN_00568590(uVar2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
  iVar1 = FUN_004046a0(0x1c0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d27e0();
  }
  uVar8 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1b4) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d2a10(uVar2,uVar5,uVar6,uVar8);
  iVar1 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d3650();
  }
  uVar8 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d38a0(uVar2,uVar5,uVar6,uVar8);
  iVar1 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d3650();
  }
  uVar8 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d38a0(uVar2,uVar5,uVar6,uVar8);
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 6;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d4bd0();
  }
  uVar8 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d5120(uVar2,uVar5,uVar6,uVar8);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
  iVar1 = FUN_004046a0(0x310,0,0xffffffff,0);
  local_8 = 7;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d65d0();
  }
  uVar7 = 0;
  uVar8 = 0;
  local_8 = 0xffffffff;
  uVar6 = 0;
  *(undefined4 *)(in_ECX + 0x1c4) = uVar2;
  uVar5 = 0;
  uVar2 = FUN_00605240(5);
  FUN_005d6a50(uVar2,uVar5,uVar6,uVar8,uVar7);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
  iVar1 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d85b0();
  }
  uVar7 = 0;
  uVar8 = 0;
  local_8 = 0xffffffff;
  uVar6 = 3;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005d8c40(uVar2,uVar5,uVar6,uVar8,uVar7);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c8));
  iVar1 = FUN_004046a0(0x360,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005df370();
  }
  uVar8 = 0;
  local_8 = 0xffffffff;
  uVar6 = 0;
  *(int **)(in_ECX + 0x1cc) = piVar3;
  iVar1 = *piVar3;
  uVar5 = 0;
  uVar2 = FUN_00605240(5);
  (**(code **)(iVar1 + 0x88))(uVar2,uVar5,uVar6,uVar8);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1cc));
  iVar1 = FUN_004046a0(0x3c0,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005e5e70();
  }
  uVar5 = *(undefined4 *)(in_ECX + 0x1dc);
  uVar8 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1d0) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005e1c20(uVar2,uVar5,uVar6,uVar8);
  iVar1 = FUN_004046a0(0x1d0,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005e63e0();
  }
  uVar8 = 0;
  uVar6 = 0;
  local_8 = 0xffffffff;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005e6680(uVar2,uVar5,uVar6,uVar8);
  iVar1 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005db110();
  }
  uVar4 = 0;
  uVar7 = 0;
  local_8 = 0xffffffff;
  uVar8 = 0;
  uVar6 = 0;
  uVar5 = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = uVar2;
  uVar2 = FUN_00605240(5);
  FUN_005dbf20(uVar2,uVar5,uVar6,uVar8,uVar7,uVar4);
  FUN_005ed1c0(2);
  ExceptionList = local_10;
  return;
}

