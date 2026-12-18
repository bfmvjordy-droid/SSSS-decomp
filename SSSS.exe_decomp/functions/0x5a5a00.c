// rea decompile_all
// name: FUN_005a5a00
// address: 0x5a5a00
// body: available
// range: 0x5a5a00-0x5a66ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a5a00(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *local_114 [4];
  char *local_104;
  char *local_100;
  char *local_fc;
  char *local_f8;
  char *local_f4;
  char *local_f0 [4];
  char *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char *local_d0;
  char *local_cc [4];
  char *local_bc;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8 [4];
  char *local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  char *local_88;
  char *local_84 [4];
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60 [4];
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c [4];
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0b936;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"POS_player00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"ACT_win_pl00");
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))(param_1,"POS_player00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"POS_scr00");
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))(param_1,"POS_player00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  puVar5 = (undefined4 *)(in_ECX + 0x174);
  param_1 = 2;
  do {
    local_14 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_scr00");
    FUN_00508110(*puVar5);
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(uVar4,"SCR_arw00_up");
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(uVar4,"SCR_arw00_dw");
  puVar5 = (undefined4 *)(in_ECX + 0x17c);
  param_1 = 2;
  do {
    local_14 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (local_14 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_scr00");
    FUN_00508110(*puVar5);
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(uVar4,"SCR_ef00_up");
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(uVar4,"SCR_ef00_dw");
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(uVar4,"SCR_line00");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(uVar4,"POS_scr00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x188) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(uVar4,"SCR_icn00");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(uVar4,"POS_scr00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  local_3c[0] = "POS_sys_pl0L";
  local_3c[1] = "POS_sys_pl1L";
  local_3c[2] = "POS_sys_pl2L";
  local_3c[3] = "POS_sys_pl3L";
  local_2c = "POS_sys_pl4L";
  local_28 = "POS_sys_pl5L";
  local_24 = "POS_sys_pl6L";
  local_20 = "POS_sys_pl7L";
  local_1c = "POS_sys_pl8L";
  local_84[0] = "SYS_sys_pl0L";
  local_84[1] = "SYS_sys_pl1L";
  local_84[2] = "SYS_sys_pl2L";
  local_84[3] = "SYS_sys_pl3L";
  local_74 = "SYS_sys_pl4L";
  local_70 = "SYS_sys_pl5L";
  local_6c = "SYS_sys_pl6L";
  local_68 = "SYS_sys_pl7L";
  local_64 = "SYS_sys_pl8L";
  local_60[0] = "POS_sys_pl0R";
  local_60[1] = "POS_sys_pl1R";
  local_60[2] = "POS_sys_pl2R";
  local_60[3] = "POS_sys_pl3R";
  local_50 = "POS_sys_pl4R";
  local_4c = "POS_sys_pl5R";
  local_48 = "POS_sys_pl6R";
  local_44 = "POS_sys_pl7R";
  local_40 = "POS_sys_pl8R";
  local_f0[0] = "SYS_sys_pl0R";
  local_f0[1] = "SYS_sys_pl1R";
  local_f0[2] = "SYS_sys_pl2R";
  local_f0[3] = "SYS_sys_pl3R";
  local_e0 = "SYS_sys_pl4R";
  local_dc = "SYS_sys_pl5R";
  local_d8 = "SYS_sys_pl6R";
  local_d4 = "SYS_sys_pl7R";
  local_d0 = "SYS_sys_pl8R";
  local_a8[0] = "PLT_title_pl0L";
  local_a8[1] = "PLT_title_pl1L";
  local_a8[2] = "PLT_title_pl2L";
  local_a8[3] = "PLT_title_pl3L";
  local_98 = "PLT_title_pl4L";
  local_94 = "PLT_title_pl5L";
  local_90 = "PLT_title_pl6L";
  local_8c = "PLT_title_pl7L";
  local_88 = "PLT_title_pl8L";
  local_cc[0] = "PLT_select_pl0L";
  local_cc[1] = "PLT_select_pl1L";
  local_cc[2] = "PLT_select_pl2L";
  local_cc[3] = "PLT_select_pl3L";
  local_bc = "PLT_select_pl4L";
  local_b8 = "PLT_select_pl5L";
  local_b4 = "PLT_select_pl6L";
  local_b0 = "PLT_select_pl7L";
  local_ac = "PLT_select_pl8L";
  local_114[0] = "line_pl0";
  local_114[1] = "line_pl1";
  local_114[2] = "line_pl2";
  local_114[3] = "line_pl3";
  local_104 = "line_pl4";
  local_100 = "line_pl5";
  local_fc = "line_pl6";
  local_f8 = "line_pl7";
  local_f4 = "line_pl8";
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 7;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x18c) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(uVar4,"POS_player_title");
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))(uVar4,"POS_player00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  iVar2 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 400) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 400) + 0x5c))(uVar4,"SYS_player_title");
  (**(code **)(**(int **)(in_ECX + 400) + 0x54))(uVar4,"POS_player_title");
  FUN_00508110(*(undefined4 *)(in_ECX + 400));
  param_1 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x194);
  do {
    local_14 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 9;
    if (local_14 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,local_114[param_1 + 0x36]);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_player00");
    FUN_00508110(*puVar5);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  } while (param_1 < 9);
  puVar5 = (undefined4 *)(in_ECX + 0x1b8);
  param_1 = 0;
  do {
    local_14 = (int *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 10;
    if (local_14 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0x90));
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0xd8));
    FUN_00508110(*puVar5);
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 1;
  } while (param_1 < 0x24);
  param_1 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x1dc);
  do {
    local_14 = (int *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xb;
    if (local_14 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,local_114[param_1 + 0x2d]);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_player00");
    FUN_00508110(*puVar5);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  } while (param_1 < 9);
  puVar5 = (undefined4 *)(in_ECX + 0x200);
  param_1 = 0;
  do {
    local_14 = (int *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 0xc;
    if (local_14 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0x24));
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0xb4));
    FUN_00508110(*puVar5);
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 1;
  } while (param_1 < 0x24);
  local_14 = &DAT_01ae59a8;
  puVar5 = (undefined4 *)(in_ECX + 0x224);
  param_1 = 0;
  do {
    local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xd;
    if (local_18 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0x6c));
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0xd8));
    (**(code **)(*(int *)*puVar5 + 0x1c))(*local_14 != 0);
    FUN_00508110(*puVar5);
    param_1 = param_1 + 4;
    local_14 = local_14 + 3;
    puVar5 = puVar5 + 1;
  } while ((int)local_14 < 0x1ae5a14);
  puVar5 = (undefined4 *)(in_ECX + 0x248);
  param_1 = 0;
  do {
    local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xe;
    if (local_18 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0x48));
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0xd8));
    FUN_00508110(*puVar5);
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 1;
  } while (param_1 < 0x24);
  puVar5 = (undefined4 *)(in_ECX + 0x26c);
  param_1 = 0;
  do {
    local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xf;
    if (local_18 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,*(undefined4 *)((int)local_114 + param_1));
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,*(undefined4 *)((int)local_114 + param_1 + 0xd8));
    FUN_00508110(*puVar5);
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 1;
  } while (param_1 < 0x24);
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x290) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x290) + 0x5c))(uVar4,"CSR_L1");
  (**(code **)(**(int **)(in_ECX + 0x290) + 0x54))(uVar4,"ACT_L1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x290));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x294) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x5c))(uVar4,"CSR_R1");
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x54))(uVar4,"ACT_R1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x294));
  FUN_007e1f90();
  uVar3 = FUN_007e32f0(0x21,0xffffffff);
  uVar6 = 9;
  *(undefined4 *)(in_ECX + 0x2a0) = uVar3;
  *(undefined4 *)(in_ECX + 0x160) = uVar4;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  FUN_00506da0(9);
  uVar4 = FUN_00506c10(uVar6);
  iVar2 = FUN_0053c5e0(uVar4,0);
  *(int *)(in_ECX + 0x2b04) = *(int *)(in_ECX + 0x2b04) + iVar2;
  iVar2 = FUN_0053c5e0(uVar4,1);
  *(int *)(in_ECX + 0x2b04) = *(int *)(in_ECX + 0x2b04) + iVar2;
  iVar2 = FUN_0053c5e0(uVar4,2);
  *(int *)(in_ECX + 0x2b04) = *(int *)(in_ECX + 0x2b04) + iVar2;
  iVar2 = FUN_0053c5e0(uVar4,3);
  *(int *)(in_ECX + 0x2b04) = *(int *)(in_ECX + 0x2b04) + iVar2;
  FUN_007253a0();
  iVar2 = FUN_00e6bbf0();
  *(int *)(in_ECX + 0x2b1c) = iVar2 % 0x3c;
  FUN_007253a0();
  iVar2 = FUN_00e6bbf0();
  *(int *)(in_ECX + 0x2b18) = (iVar2 / 0x3c) % 0x3c;
  FUN_007253a0();
  iVar2 = FUN_00e6bbf0();
  *(int *)(in_ECX + 0x2b14) = iVar2 / 0xe10;
  FUN_007253a0();
  iVar2 = FUN_00e6bbf0();
  if (3599999 < iVar2) {
    *(undefined4 *)(in_ECX + 0x2b14) = 999;
    *(undefined4 *)(in_ECX + 0x2b18) = 0x3b;
    *(undefined4 *)(in_ECX + 0x2b1c) = 0x3b;
  }
  ExceptionList = local_10;
  return;
}

