// rea decompile_all
// name: FUN_0055f130
// address: 0x55f130
// body: available
// range: 0x55f130-0x55f9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055f130(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  float local_40 [5];
  int local_2c;
  uint local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_40 + 0xf);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f07c06;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 500) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 500) + 0x5c))(param_1,&DAT_011705f0);
  FUN_00508110(*(undefined4 *)(in_ECX + 500));
  local_28 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 1;
  if (local_28 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1f8) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x5c))(param_1,"Clock");
  (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x54))(param_1,&DAT_011705fc);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1f8));
  local_24 = (undefined4 *)(in_ECX + 0x164);
  local_28 = 0;
  do {
    local_2c = FUN_004046a0(0x180,0,0xffffffff,0);
    local_14 = 2;
    if (local_2c == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0055e2d0();
    }
    *local_24 = uVar2;
    local_14 = 0xffffffff;
    FUN_0055e6d0(param_1,local_28);
    FUN_00508110(*local_24);
    local_24 = local_24 + 1;
    local_28 = local_28 + 1;
  } while (local_28 < 0x24);
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 3;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1fc) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x5c))(param_1,"torch");
  (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x54))(param_1,&DAT_01170608);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1fc));
  local_2c = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 4;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x200) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x200) + 0x5c))(param_1,"POS_num");
  (**(code **)(**(int **)(in_ECX + 0x200) + 0x54))(param_1,"torch");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x200));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 5;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x204) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x204) + 0x5c))(param_1,"POS_extra");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x204));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 6;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x208) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x208) + 0x5c))(param_1,"POS_round");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x208));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 7;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x20c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x20c) + 0x5c))(param_1,"POS_position1");
  FUN_00509f90(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x20c));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 8;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x210) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x210) + 0x5c))(param_1,"plt_position1");
  (**(code **)(**(int **)(in_ECX + 0x210) + 0x54))(param_1,"POS_position1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x210));
  local_2c = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 9;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x214) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x214) + 0x5c))(param_1,"POS_position_txt1");
  (**(code **)(**(int **)(in_ECX + 0x214) + 0x54))(param_1,"POS_position1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x214));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 10;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x218) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x218) + 0x5c))(param_1,"POS_position2");
  FUN_00509f90(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x218));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xb;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x21c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x21c) + 0x5c))(param_1,"plt_position2");
  (**(code **)(**(int **)(in_ECX + 0x21c) + 0x54))(param_1,"POS_position2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x21c));
  local_2c = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0xc;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x220) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x220) + 0x5c))(param_1,"POS_position_txt2");
  (**(code **)(**(int **)(in_ECX + 0x220) + 0x54))(param_1,"POS_position2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x220));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xd;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x224) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x224) + 0x5c))(param_1,"POS_position3");
  FUN_00509f90(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x224));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xe;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x228) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x228) + 0x5c))(param_1,"plt_position3");
  (**(code **)(**(int **)(in_ECX + 0x228) + 0x54))(param_1,"POS_position3");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x228));
  local_2c = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0xf;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x22c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x22c) + 0x5c))(param_1,"POS_position_txt3");
  (**(code **)(**(int **)(in_ECX + 0x22c) + 0x54))(param_1,"POS_position3");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x22c));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x10;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x230) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x230) + 0x5c))(param_1,"PLT_arrowL");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x230));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x11;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x234) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x234) + 0x5c))(param_1,"PLT_arrowR");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x234));
  FUN_00540b60(local_40);
  local_40[0] = local_40[0] + 500.0;
  (**(code **)(**(int **)(in_ECX + 500) + 0x34))(local_40);
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x240) = param_2;
  ExceptionList = local_1c;
  return;
}

