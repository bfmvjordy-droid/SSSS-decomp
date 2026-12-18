// rea decompile_all
// name: FUN_005b34f0
// address: 0x5b34f0
// body: available
// range: 0x5b34f0-0x5b3ae9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005b34f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  CMFCMenuButton *this;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0c57a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_005f72e0(5);
  FUN_005f72e0(0xc);
  FUN_005f72e0(10);
  FUN_005f72e0(0x17);
  FUN_005f72e0(0x10);
  local_14 = (undefined4 *)(in_ECX + 0x168);
  iVar6 = 0;
  do {
    iVar2 = FUN_004046a0(400,0,0xffffffff,0);
    local_8 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005af790();
    }
    *local_14 = uVar3;
    local_8 = 0xffffffff;
    FUN_005b0890(param_1,iVar6);
    FUN_00508110(*local_14);
    local_14 = local_14 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  iVar6 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"PLT_base");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar6 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,"POS_namber");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar6 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(param_1,"IMG_namber");
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))(param_1,"POS_namber");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar6 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(param_1,"POS_percent");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar6 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x188) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(param_1,"TEX_percent");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(param_1,"POS_percent");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  this = (CMFCMenuButton *)FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 6;
  if (this == (CMFCMenuButton *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CMFCMenuButton::CMFCMenuButton(this);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18c) = uVar3;
  FUN_005b1ea0(param_1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  iVar6 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 7;
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005afc70();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 400) = uVar3;
  FUN_005b23b0(param_1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  iVar6 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005afc70();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x194) = uVar3;
  FUN_005b23b0(param_1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar6 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 9;
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005afec0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x198) = uVar3;
  FUN_005b2cf0(param_1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  iVar6 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 10;
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005b0060();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x19c) = uVar3;
  FUN_005b2fc0(param_1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  iVar6 = FUN_004046a0(0x4d0,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00569ce0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x1a0) = uVar3;
  uVar3 = FUN_00605240(0);
  FUN_005689e0(uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a0));
  iVar6 = FUN_004046a0(0x3b0,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005d85b0();
  }
  uVar9 = 0;
  uVar8 = 0;
  local_8 = 0xffffffff;
  uVar7 = 7;
  *(undefined4 *)(in_ECX + 0x1a4) = uVar3;
  uVar3 = FUN_00547b90(7,0,0);
  uVar5 = FUN_00605240(5);
  FUN_005d8c40(uVar5,uVar3,uVar7,uVar8,uVar9);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a4));
  *(undefined4 *)(in_ECX + 500) = 0;
  param_1 = 1;
  iVar6 = FUN_00601ad0();
  if (iVar6 == 1) {
    param_1 = 0;
  }
  else {
    if (iVar6 != 3) goto LAB_005b3a44;
    param_1 = 1;
  }
  *(undefined4 *)(in_ECX + 500) = 1;
LAB_005b3a44:
  if (*(int *)(in_ECX + 500) == 0) {
    *(undefined4 *)(in_ECX + 0x164) = param_2;
  }
  else {
    iVar6 = FUN_004046a0(0x250,0,0xffffffff,0);
    local_8 = 0xd;
    if (iVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005d0040();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1a8) = uVar3;
    uVar3 = FUN_00547b90();
    uVar5 = FUN_00547b90(uVar3);
    FUN_005d0640(param_2,param_1,uVar5,uVar3);
    FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
    *(undefined4 *)(in_ECX + 0x164) = param_2;
  }
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  ExceptionList = local_10;
  return;
}

