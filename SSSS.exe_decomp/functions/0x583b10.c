// rea decompile_all
// name: FUN_00583b10
// address: 0x583b10
// body: available
// range: 0x583b10-0x5846fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00583b10(undefined **param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  char local_54 [64];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f09bd1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  FUN_005f72e0(4);
  FUN_005f72e0(0x26);
  local_14 = FUN_004046a0(0x118,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007de6a0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x218) = uVar2;
  uVar2 = FUN_006055d0(0x27);
  FUN_007deff0(uVar2);
  local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (local_14 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"POS_info02");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"PLT_info00");
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))(param_1,"POS_info02");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  param_1 = (undefined **)0x0;
  puVar5 = (undefined4 *)(in_ECX + 0x16c);
  do {
    sprintf(local_54,"PLT_info01%d",param_1);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar1,local_54);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar1,"POS_info02");
    FUN_00508110(*puVar5);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar5 = puVar5 + 1;
  } while ((int)param_1 < 3);
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(uVar1,"IMG_line00");
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))(uVar1,"POS_info02");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(uVar1,"IMG_line10");
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(uVar1,"POS_info02");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(uVar1,"FADE_info");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 7;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(uVar1,"POS_info00");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(uVar1,"FADE_info");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 8;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x188) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(uVar1,"TXT_title00");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(uVar1,"POS_info00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 9;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x18c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(uVar1,"TXT_stage00");
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))(uVar1,"POS_info00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 10;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 400) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 400) + 0x5c))(uVar1,"TXT_enemy00");
  (**(code **)(**(int **)(in_ECX + 400) + 0x54))(uVar1,"POS_info00");
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  iVar4 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00582750();
  }
  *(int **)(in_ECX + 0x194) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))(uVar1,"SYS_t_name00");
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x54))(uVar1,"POS_info00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar4 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00582750();
  }
  *(int **)(in_ECX + 0x198) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x5c))(uVar1,"SYS_s_name00");
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x54))(uVar1,"POS_info00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x19c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1a8) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x5c))(uVar1,"POS_info01");
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x54))(uVar1,"FADE_info");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1ac) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x5c))(uVar1,"TXT_title01");
  (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x54))(uVar1,"POS_info01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ac));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x1b0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,4);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b0));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x1b4) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,5);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b4));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0x12;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x1b8) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,6);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x13;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1bc) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x5c))(uVar1,"TXT_title02");
  (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x54))(uVar1,"POS_info01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x14;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c0) + 0x5c))(uVar1,"ICN_check_10");
  (**(code **)(**(int **)(in_ECX + 0x1c0) + 0x54))(uVar1,"POS_info01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
  param_1 = &PTR_s_POS_chal00_01ae3dc0;
  puVar5 = (undefined4 *)(in_ECX + 0x1d0);
  do {
    local_14 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_8 = 0x15;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005829d0();
    }
    *puVar5 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    FUN_00582a20(uVar1,*param_1,param_1[3]);
    FUN_00508110(*puVar5);
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 1;
  } while ((int)param_1 < 0x1ae3df0);
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x16;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x5c))(uVar1,"POS_info10");
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x54))(uVar1,"FADE_info");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e0));
  iVar4 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x17;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e4) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x5c))(uVar1,"TXT_player00");
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x54))(uVar1,"POS_info10");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e4));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0x18;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x1e8) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e8));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0x19;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x1ec) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,2);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ec));
  iVar4 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 0x1a;
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005837b0();
  }
  *(int **)(in_ECX + 0x1f0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_005838a0(uVar1,3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1f0));
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  ExceptionList = local_10;
  return;
}

