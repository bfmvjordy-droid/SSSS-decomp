// rea decompile_all
// name: FUN_007088f0
// address: 0x7088f0
// body: available
// range: 0x7088f0-0x70910b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007088f0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f171f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 400) != 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x194) != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x198) != 0) {
    iVar2 = FUN_007b4060();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x19c) != 0) {
    iVar2 = FUN_007de6e0();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x1a0) != 0) {
    iVar2 = FUN_007de6e0();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x1a4) != 0) {
    iVar2 = FUN_007de6e0();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x1a8) != 0) {
    iVar2 = FUN_007de6e0();
    if (iVar2 == 0) goto LAB_0070891f;
  }
  if (*(int *)(in_ECX + 0x348) != 0) {
    iVar2 = FUN_007db3c0();
    if (iVar2 == 0) {
LAB_0070891f:
      FUN_007dbee0();
      FUN_007dc180();
      ExceptionList = local_10;
      return;
    }
  }
  FUN_00607c90();
  cVar1 = FUN_006b0710();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(in_ECX + 400) + 4))();
    (**(code **)(**(int **)(in_ECX + 0x194) + 4))();
    (**(code **)(**(int **)(in_ECX + 0x198) + 4))();
    FUN_007defa0();
    FUN_007defa0();
    FUN_007defa0();
    FUN_007defa0();
    local_14 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 0;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00594b30();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1ac) = uVar3;
    uVar3 = FUN_00605240(2);
    FUN_00594ff0(uVar3);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
    local_14 = FUN_004046a0(0x240,0,0xffffffff,0);
    local_8 = 1;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00598020();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1b0) = uVar3;
    FUN_00598180(*(undefined4 *)(in_ECX + 400),"ALL_menu01",*(undefined4 *)(in_ECX + 0x19c));
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
    local_14 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 2;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00596930();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1b4) = uVar3;
    uVar3 = FUN_00605240(4);
    FUN_005969c0(uVar3);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
    *(undefined4 *)(in_ECX + 0x204) = 0;
    local_14 = FUN_004046a0(0x4d0,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00569ce0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1b8) = uVar3;
    uVar3 = FUN_00605240(0);
    FUN_005689e0(uVar3);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
    local_14 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 4;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00552350();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1bc) = uVar3;
    FUN_005523c0(*(undefined4 *)(in_ECX + 0x194));
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
    local_14 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 5;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00568510();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1c0) = uVar3;
    uVar3 = FUN_00605240(1);
    FUN_00568590(uVar3);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
    local_14 = FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_8 = 6;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0059c880();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1c4) = uVar3;
    FUN_0059dcd0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c),0);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
    local_14 = FUN_004046a0(0x1b0,0,0xffffffff,0);
    local_8 = 7;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0059c880();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1c8) = uVar3;
    FUN_0059dcd0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c),1);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1c8));
    local_14 = FUN_004046a0(0x1a0,0,0xffffffff,0);
    local_8 = 8;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0059d840();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1cc) = uVar3;
    FUN_0059dfc0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1cc));
    local_14 = FUN_004046a0(0x1c0,0,0xffffffff,0);
    local_8 = 9;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0059c690();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1d0) = uVar3;
    FUN_0059cda0(*(undefined4 *)(in_ECX + 0x198),*(undefined4 *)(in_ECX + 0x19c));
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1d0));
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 10;
    if (local_14 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005468a0();
    }
    *(int **)(in_ECX + 0x1d4) = piVar4;
    local_8 = 0xffffffff;
    (**(code **)(*piVar4 + 4))();
    (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x5c))(*(undefined4 *)(in_ECX + 0x198),"ALL_screen");
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1d4));
    local_14 = FUN_004046a0(0x1d0,0,0xffffffff,0);
    local_8 = 0xb;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005d3650();
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x19c);
    uVar9 = 0;
    uVar8 = 0;
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1d8) = uVar3;
    uVar3 = FUN_00605240(5);
    FUN_005d38a0(uVar3,uVar5,uVar8,uVar9);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1d8));
    local_14 = FUN_004046a0(0x1d0,0,0xffffffff,0);
    local_8 = 0xc;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005d3650();
    }
    uVar9 = 0;
    *(undefined4 *)(in_ECX + 0x1dc) = uVar3;
    uVar3 = *(undefined4 *)(in_ECX + 0x19c);
    uVar8 = 0;
    local_8 = 0xffffffff;
    uVar5 = FUN_00605240(5);
    FUN_005d38a0(uVar5,uVar3,uVar8,uVar9);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1dc));
    local_14 = FUN_004046a0(0x310,0,0xffffffff,0);
    local_8 = 0xd;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005d65d0();
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x19c);
    uVar7 = 0;
    uVar9 = 0;
    uVar8 = 0;
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1e0) = uVar3;
    uVar3 = FUN_00605240(5);
    FUN_005d6a50(uVar3,uVar5,uVar8,uVar9,uVar7);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1e0));
    local_14 = FUN_004046a0(0x310,0,0xffffffff,0);
    local_8 = 0xe;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005d65d0();
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x19c);
    uVar7 = 0;
    uVar9 = 0;
    local_8 = 0xffffffff;
    uVar8 = 0;
    *(undefined4 *)(in_ECX + 0x1e4) = uVar3;
    uVar3 = FUN_00605240(5);
    FUN_005d6a50(uVar3,uVar5,uVar8,uVar9,uVar7);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1e4));
    local_14 = FUN_004046a0(0x3c0,0,0xffffffff,0);
    local_8 = 0xf;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005e5e70();
    }
    uVar9 = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = uVar3;
    uVar3 = *(undefined4 *)(in_ECX + 0x19c);
    uVar8 = 0;
    local_8 = 0xffffffff;
    uVar5 = FUN_00605240(5);
    FUN_005e1c20(uVar5,uVar3,uVar8,uVar9);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1e8));
    local_14 = FUN_004046a0(0x3b0,0,0xffffffff,0);
    local_8 = 0x10;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005d85b0();
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x19c);
    uVar7 = 0;
    uVar9 = 0;
    uVar8 = 7;
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1ec) = uVar3;
    uVar3 = FUN_00605240(5);
    FUN_005d8c40(uVar3,uVar5,uVar8,uVar9,uVar7);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1ec));
    uVar3 = FUN_007e32f0(7,0xffffffff);
    *(undefined4 *)(in_ECX + 0x330) = uVar3;
    uVar6 = 0;
    do {
      local_14 = FUN_007e32f0(uVar6 + DAT_01af580c,0xffffffff);
      FUN_007e0d70(1);
      FUN_006b2460(&local_14);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 9);
    uVar3 = FUN_007db800();
    *(undefined4 *)(in_ECX + 0x34c) = uVar3;
    FUN_0053d6a0(uVar3);
    FUN_005ed1c0(2);
  }
  ExceptionList = local_10;
  return;
}

