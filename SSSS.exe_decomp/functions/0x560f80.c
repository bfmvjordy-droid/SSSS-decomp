// rea decompile_all
// name: FUN_00560f80
// address: 0x560f80
// body: available
// range: 0x560f80-0x5627ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00560f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  float local_140 [4];
  char *local_130;
  char *local_12c;
  char *local_128;
  char *local_124;
  char *local_120;
  char *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  char *local_108;
  char *local_104;
  char *local_100;
  undefined *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0;
  char *local_ec;
  char *local_e8;
  char *local_e4;
  char *local_e0 [4];
  char *local_d0;
  char *local_cc;
  char *local_c8;
  char *local_c4;
  char *local_c0;
  undefined *local_bc;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_70 [4];
  char *local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  uint local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)(local_70 + 0x1b);
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f07fdd;
  local_1c = ExceptionList;
  local_130 = "Clock";
  local_12c = "plt_point";
  local_128 = "POS_point_num";
  local_124 = "POS_point_require_num";
  local_120 = "POS_point_text";
  local_11c = "POS_point";
  local_118 = "POS_position";
  local_114 = "plt_position";
  local_110 = "POS_position_text";
  local_10c = "plt_chara";
  local_108 = "charaName";
  local_104 = "TXT_clothName";
  local_100 = "chara_face";
  local_fc = &DAT_01171114;
  local_f8 = "POS_chara";
  local_f4 = "POS_chara2";
  local_f0 = "plt_param";
  local_ec = "plt_base_point";
  local_e8 = "POS_base_point_num";
  local_e4 = "POS_base_point_num2";
  local_e0[0] = "POS_AP_00";
  local_e0[1] = "POS_AP_01";
  local_e0[2] = "POS_AP_02";
  local_e0[3] = "POS_AP_03";
  local_d0 = "POS_AP_04";
  local_cc = "POS_AP_05";
  local_c8 = "POS_AP_06";
  local_c4 = "POS_AP_07";
  local_c0 = "POS_param";
  local_bc = &DAT_011711e0;
  local_b8 = "POS_num";
  local_b4 = "POS_CLEAR";
  local_b0 = "POS_FINISH";
  local_ac = "clock_ef";
  local_a8 = "POS_result_bonus";
  local_a4 = "POS_result_point";
  local_a0 = "plt_result_bonus";
  local_9c = "plt_result_point";
  local_98 = "POS_result_base_point";
  local_94 = "POS_result_get_point";
  local_90 = "POS_result_base_point_num";
  local_8c = "POS_result_get_point_num";
  local_88 = "POS_result_point2";
  local_84 = "black_board";
  local_80 = "POS_battle";
  local_7c = "plt_battle";
  local_78 = "TXT_battle";
  local_70[0] = "POS_item_00";
  local_70[1] = "POS_item_01";
  local_70[2] = "POS_item_02";
  local_70[3] = "POS_item_03";
  local_60 = "POS_item_04";
  local_5c = "POS_item_05";
  local_58 = "POS_item_06";
  local_54 = "POS_item_07";
  local_50 = "POS_item_num_00";
  local_4c = "POS_item_num_01";
  local_48 = "POS_item_num_02";
  local_44 = "POS_item_num_03";
  local_40 = "POS_item_num_04";
  local_3c = "POS_item_num_05";
  local_38 = "POS_item_num_06";
  local_34 = "POS_item_num_07";
  ExceptionList = &local_1c;
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"black_board");
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x1c))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 1;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1f8) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x5c))(param_1,&DAT_011713ec);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1f8));
  local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 2;
  if (local_2c == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1fc) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x5c))(param_1,"Clock");
  (**(code **)(**(int **)(in_ECX + 0x1fc) + 0x54))(param_1,&DAT_011713f0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1fc));
  local_28 = (undefined4 *)(in_ECX + 0x168);
  local_2c = 0;
  do {
    local_24 = FUN_004046a0(0x180,0,0xffffffff,0);
    local_14 = 3;
    if (local_24 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00560190();
    }
    *local_28 = uVar2;
    local_14 = 0xffffffff;
    FUN_00560650(param_1,local_2c);
    FUN_00508110(*local_28);
    local_28 = local_28 + 1;
    local_2c = local_2c + 1;
  } while (local_2c < 0x24);
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 4;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x200) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x200) + 0x5c))(param_1,"POS_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x200));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 5;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x204) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x204) + 0x5c))(param_1,"plt_point");
  (**(code **)(**(int **)(in_ECX + 0x204) + 0x54))(param_1,"POS_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x204));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 6;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x208) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x208) + 0x5c))(param_1,"POS_point_num");
  (**(code **)(**(int **)(in_ECX + 0x208) + 0x54))(param_1,"plt_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x208));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 7;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x20c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x20c) + 0x5c))(param_1,"POS_point_require_num");
  (**(code **)(**(int **)(in_ECX + 0x20c) + 0x54))(param_1,"plt_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x20c));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 8;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x210) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x210) + 0x5c))(param_1,"POS_point_text");
  (**(code **)(**(int **)(in_ECX + 0x210) + 0x54))(param_1,"plt_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x210));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 9;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x214) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x214) + 0x5c))(param_1,"POS_position");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x214));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 10;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x218) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x218) + 0x5c))(param_1,"plt_position");
  (**(code **)(**(int **)(in_ECX + 0x218) + 0x54))(param_1,"POS_position");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x218));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0xb;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x21c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x21c) + 0x5c))(param_1,"POS_position_text");
  (**(code **)(**(int **)(in_ECX + 0x21c) + 0x54))(param_1,"plt_position");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x21c));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xc;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x224) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x224) + 0x5c))(param_1,"POS_chara2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x224));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xd;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x238) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x238) + 0x5c))(param_1,"chara_face");
  (**(code **)(**(int **)(in_ECX + 0x238) + 0x54))(param_1,"POS_chara2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x238));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xe;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x220) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x220) + 0x5c))(param_1,"POS_chara");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x220));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0xf;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x228) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x228) + 0x5c))(param_1,"plt_chara");
  (**(code **)(**(int **)(in_ECX + 0x228) + 0x54))(param_1,"POS_chara");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x228));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x10;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x22c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x22c) + 0x5c))(param_1,"charaName");
  (**(code **)(**(int **)(in_ECX + 0x22c) + 0x54))(param_1,"POS_chara");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x22c));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x11;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x230) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x230) + 0x5c))(param_1,"TXT_clothName");
  (**(code **)(**(int **)(in_ECX + 0x230) + 0x54))(param_1,"POS_chara");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x230));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x12;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x234) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x234) + 0x5c))(param_1,"chara_face");
  (**(code **)(**(int **)(in_ECX + 0x234) + 0x54))(param_1,"POS_chara");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x234));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x13;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x23c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x23c) + 0x5c))(param_1,&DAT_01171114);
  (**(code **)(**(int **)(in_ECX + 0x23c) + 0x54))(param_1,"POS_chara");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x23c));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x14;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x240) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x240) + 0x5c))(param_1,"POS_param");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x240));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x15;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x244) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x244) + 0x5c))(param_1,"plt_param");
  (**(code **)(**(int **)(in_ECX + 0x244) + 0x54))(param_1,"POS_param");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x244));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x16;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x248) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x248) + 0x5c))(param_1,"plt_base_point");
  (**(code **)(**(int **)(in_ECX + 0x248) + 0x54))(param_1,"POS_param");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x248));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x17;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x24c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x5c))(param_1,"POS_base_point_num");
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x54))(param_1,"plt_base_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x24c));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x18;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x250) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x5c))(param_1,"POS_base_point_num2");
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x54))(param_1,"plt_base_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x250));
  local_28 = (undefined4 *)(in_ECX + 0x254);
  local_2c = 0;
  do {
    local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_14 = 0x19;
    if (local_24 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    *local_28 = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*local_28 + 0x5c))(param_1,local_e0[local_2c]);
    (**(code **)(*(int *)*local_28 + 0x54))(param_1,"POS_param");
    FUN_00508110(*local_28);
    local_28 = local_28 + 1;
    local_2c = local_2c + 1;
  } while (local_2c < 8);
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x1a;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x274) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x274) + 0x5c))(param_1,&DAT_011711e0);
  (**(code **)(**(int **)(in_ECX + 0x274) + 0x54))(param_1,&DAT_011713f4);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x274));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x1b;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x278) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x278) + 0x5c))(param_1,"POS_num");
  (**(code **)(**(int **)(in_ECX + 0x278) + 0x54))(param_1,&DAT_011711e0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x278));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x1c;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x27c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x27c) + 0x5c))(param_1,"POS_CLEAR");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x27c));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x1d;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x280) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x280) + 0x5c))(param_1,"POS_FINISH");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x280));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x1e;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x284) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x284));
  (**(code **)(**(int **)(in_ECX + 0x284) + 0x5c))(param_1,"clock_ef");
  (**(code **)(**(int **)(in_ECX + 0x284) + 0x54))(param_1,&DAT_011713f8);
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x1f;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x288) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x288) + 0x5c))(param_1,"POS_result_bonus");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x288));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x20;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x28c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x28c) + 0x5c))(param_1,"POS_result_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x28c));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x21;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x294) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x5c))(param_1,"plt_result_bonus");
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x54))(param_1,"POS_result_bonus");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x294));
  local_24 = FUN_004046a0(0x24,0,0xffffffff,0);
  local_14 = 0x22;
  if (local_24 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005b6060();
  }
  local_14 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2fc) = uVar2;
  FUN_005b6160(param_1,*(undefined4 *)(in_ECX + 0x288),"POS_line","SCR_item_arw_up",
               "SCR_item_arw_dw","SCR_item_ef_up","SCR_item_ef_dw","SCR_item_icn");
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x23;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x298) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x298) + 0x5c))(param_1,"plt_result_point");
  (**(code **)(**(int **)(in_ECX + 0x298) + 0x54))(param_1,"POS_result_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x298));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x24;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x2a0) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2a0) + 0x5c))(param_1,"POS_result_base_point");
  (**(code **)(**(int **)(in_ECX + 0x2a0) + 0x54))(param_1,"POS_result_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2a0));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x25;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x290) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x290) + 0x5c))(param_1,"POS_result_point2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x290));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x26;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x29c) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x29c) + 0x5c))(param_1,"plt_result_point");
  (**(code **)(**(int **)(in_ECX + 0x29c) + 0x54))(param_1,"POS_result_point2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x29c));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x27;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x2a4) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2a4) + 0x5c))(param_1,"POS_result_get_point");
  (**(code **)(**(int **)(in_ECX + 0x2a4) + 0x54))(param_1,"POS_result_point2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2a4));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x28;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x2a8) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2a8) + 0x5c))(param_1,"POS_result_base_point_num");
  (**(code **)(**(int **)(in_ECX + 0x2a8) + 0x54))(param_1,"POS_result_point");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2a8));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x29;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x2ac) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2ac) + 0x5c))(param_1,"POS_result_get_point_num");
  (**(code **)(**(int **)(in_ECX + 0x2ac) + 0x54))(param_1,"POS_result_point2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2ac));
  local_28 = (undefined4 *)(in_ECX + 0x2c0);
  local_2c = 0;
  do {
    local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_14 = 0x2a;
    if (local_24 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    local_28[-1] = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)local_28[-1] + 0x5c))(param_1,local_70[local_2c]);
    (**(code **)(*(int *)local_28[-1] + 0x54))(param_1,"POS_result_bonus");
    FUN_00508110(local_28[-1]);
    local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_14 = 0x2b;
    if (local_24 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    *local_28 = piVar1;
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*local_28 + 0x5c))(param_1,local_70[local_2c + 8]);
    (**(code **)(*(int *)*local_28 + 0x54))(param_1,"POS_result_bonus");
    FUN_00508110(*local_28);
    local_28 = local_28 + 2;
    local_2c = local_2c + 1;
  } while (local_2c < 8);
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x2c;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x2b0) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2b0) + 0x5c))(param_1,"POS_battle");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2b0));
  local_24 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_14 = 0x2d;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x2b4) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2b4) + 0x5c))(param_1,"plt_battle");
  (**(code **)(**(int **)(in_ECX + 0x2b4) + 0x54))(param_1,"POS_battle");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2b4));
  local_24 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_14 = 0x2e;
  if (local_24 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x2b8) = piVar1;
  local_14 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x2b8) + 0x5c))(param_1,"TXT_battle");
  (**(code **)(**(int **)(in_ECX + 0x2b8) + 0x54))(param_1,"POS_battle");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2b8));
  FUN_00540b60(local_140);
  local_140[0] = local_140[0] + 500.0;
  (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x34))(local_140);
  *(undefined4 *)(in_ECX + 0x300) = param_2;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x30c) = param_5;
  *(undefined4 *)(in_ECX + 0x304) = param_3;
  *(undefined4 *)(in_ECX + 0x308) = param_4;
  ExceptionList = local_1c;
  return;
}

