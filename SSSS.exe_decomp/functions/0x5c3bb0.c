// rea decompile_all
// name: FUN_005c3bb0
// address: 0x5c3bb0
// body: available
// range: 0x5c3bb0-0x5c4826 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c3bb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  char *local_f4 [4];
  char *local_e4;
  char *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4 [4];
  char *local_c4;
  char *local_c0;
  char *local_bc;
  char *local_b8;
  char *local_b4 [4];
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  char *local_94 [4];
  char *local_84;
  char *local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  char *local_58 [4];
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  int local_38;
  char *local_34 [4];
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0d5ef;
  local_10 = ExceptionList;
  local_34[0] = "POS_plt00";
  local_34[1] = "POS_plt01";
  local_34[2] = "POS_plt02";
  local_34[3] = "POS_plt03";
  local_24 = "POS_plt04";
  local_20 = "POS_plt05";
  local_1c = "POS_plt06";
  local_18 = "POS_plt07";
  local_f4[0] = "TXT_num00";
  local_f4[1] = "TXT_num01";
  local_f4[2] = "TXT_num02";
  local_f4[3] = "TXT_num03";
  local_e4 = "TXT_num04";
  local_e0 = "TXT_num05";
  local_dc = "TXT_num06";
  local_d8 = "TXT_num07";
  local_94[0] = "PLT_00";
  local_94[1] = "PLT_01";
  local_94[2] = "PLT_02L0";
  local_94[3] = "PLT_02L1";
  local_84 = "PLT_03L0";
  local_80 = "PLT_03L1";
  local_7c = "PLT_03L2";
  local_78 = "PLT_03L3";
  local_d4[0] = "TXT_p00";
  local_d4[1] = "TXT_p01";
  local_d4[2] = "TXT_p02";
  local_d4[3] = "TXT_p03";
  local_c4 = "TXT_p04";
  local_c0 = "TXT_p05";
  local_bc = "TXT_p06";
  local_b8 = "TXT_p07";
  local_b4[0] = "ICN_cha00";
  local_b4[1] = "ICN_cha01";
  local_b4[2] = "ICN_cha02";
  local_b4[3] = "ICN_cha03";
  local_a4 = "ICN_cha04";
  local_a0 = "ICN_cha05";
  local_9c = "ICN_cha06";
  local_98 = "ICN_cha07";
  local_58[0] = "TXT_name00";
  local_58[1] = "TXT_name01";
  local_58[2] = "TXT_name02";
  local_58[3] = "TXT_name03";
  local_48 = "TXT_name04";
  local_44 = "TXT_name05";
  local_40 = "TXT_name06";
  local_3c = "TXT_name07";
  puVar5 = (undefined4 *)(in_ECX + 0x174);
  local_38 = 2;
  ExceptionList = &local_10;
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    FUN_00508110(*puVar5);
    puVar5 = puVar5 + 1;
    local_38 = local_38 + -1;
  } while (local_38 != 0);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"PLT_title00");
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"PLT_title01");
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,"ACT_title01");
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(param_1,"POS_title00");
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x1c))(0);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(param_1,"TXT_title00");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(param_1,"POS_title00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar2 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x188) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(param_1,"SYS_title01");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(param_1,"ACT_title01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  puVar5 = (undefined4 *)(in_ECX + 0x1cc);
  param_1 = 0;
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar5[-0x10] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar5[-0x10] + 0x5c))
              (uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0xc0));
    FUN_00508110(puVar5[-0x10]);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar5[-8] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar5[-8] + 0x5c))(uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0x60));
    (**(code **)(*(int *)puVar5[-8] + 0x54))(uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0xc0));
    FUN_00508110(puVar5[-8]);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,*(undefined4 *)((int)local_f4 + param_1));
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0xc0));
    FUN_00508110(*puVar5);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 8;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar5[8] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar5[8] + 0x5c))(uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0x20));
    (**(code **)(*(int *)puVar5[8] + 0x54))(uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0xc0));
    FUN_00508110(puVar5[8]);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 9;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar5[0x10] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar5[0x10] + 0x5c))
              (uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0x40));
    (**(code **)(*(int *)puVar5[0x10] + 0x54))
              (uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0xc0));
    FUN_00508110(puVar5[0x10]);
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 10;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    puVar5[0x18] = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)puVar5[0x18] + 0x5c))
              (uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0x9c));
    (**(code **)(*(int *)puVar5[0x18] + 0x54))
              (uVar4,*(undefined4 *)((int)local_f4 + param_1 + 0xc0));
    FUN_00508110(puVar5[0x18]);
    param_1 = param_1 + 4;
    puVar5 = puVar5 + 1;
  } while (param_1 < 0x20);
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x24c) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x5c))(uVar4,"POS_EF_plt00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x24c));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x250) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x5c))(uVar4,"POS_EF_plt01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x250));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x254) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x254) + 0x5c))(uVar4,"POS_victory");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x254));
  local_74 = "TXT_victory";
  local_70 = "EF_vic_znz00";
  local_6c = "EF_vic_znz01";
  local_68 = "EF_vic_znz02";
  local_64 = "EF_vic_znz03";
  local_60 = "EF_kira_L00";
  local_5c = "EF_kira_L01";
  local_58[0] = "EF_kira_L02";
  local_58[1] = "EF_kira_L03";
  local_58[2] = "EF_kira_L04";
  local_58[3] = "EF_kira_R00";
  local_48 = "EF_kira_R01";
  local_44 = "EF_kira_R02";
  local_40 = "EF_kira_R03";
  local_3c = "EF_kira_R04";
  param_1 = 0;
  puVar5 = (undefined4 *)(in_ECX + 600);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xe;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,local_f4[param_1 + 0x20]);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_victory");
    FUN_00508110(*puVar5);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  } while (param_1 < 0xf);
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x294) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x5c))(uVar4,"ACT_EF_vic");
  (**(code **)(**(int **)(in_ECX + 0x294) + 0x54))(uVar4,"POS_victory");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x294));
  local_24 = "EF_light00";
  local_20 = "EF_light01";
  local_1c = "EF_light02";
  local_18 = "EF_light03";
  param_1 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x298);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x10;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,local_f4[param_1 + 0x34]);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_victory");
    FUN_00508110(*puVar5);
    FUN_00509f90(1);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  } while (param_1 < 4);
  local_24 = "EF_light04";
  local_20 = "EF_light05";
  local_1c = "EF_light06";
  local_18 = "EF_light07";
  param_1 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x2a8);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x11;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,local_f4[param_1 + 0x34]);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_victory");
    FUN_00508110(*puVar5);
    FUN_00509f90(1);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  } while (param_1 < 4);
  local_34[1] = "EF_vic_loop";
  local_34[2] = "EF_vic_loop00";
  local_34[3] = "EF_vic_loop01";
  local_24 = "EF_vic_loop02";
  local_20 = "EF_vic_loop03";
  local_1c = "EF_kira_L_loop";
  local_18 = "EF_kira_R_loop";
  param_1 = 0;
  puVar5 = (undefined4 *)(in_ECX + 0x2b8);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x12;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(uVar4,local_f4[param_1 + 0x31]);
    (**(code **)(*(int *)*puVar5 + 0x54))(uVar4,"POS_victory");
    FUN_00508110(*puVar5);
    FUN_00509f90(1);
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  } while (param_1 < 7);
  iVar2 = FUN_004046a0(0x240,0,0xffffffff,0);
  local_8 = 0x13;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00570260();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2e0) = uVar3;
  FUN_0056fbf0(10);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2e0));
  FUN_00607c90();
  iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 0x14;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00594b30();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2e4) = uVar3;
  uVar3 = FUN_00605240(2);
  FUN_00594ff0(uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x2e4));
  uVar3 = FUN_007e32f0(7,0xffffffff);
  *(undefined4 *)(in_ECX + 0x338) = uVar3;
  *(undefined4 *)(in_ECX + 0x170) = uVar4;
  *(undefined4 *)(in_ECX + 0x160) = param_4;
  uVar4 = FUN_007db800();
  *(undefined4 *)(in_ECX + 0x168) = uVar4;
  FUN_00521040(uVar4);
  ExceptionList = local_10;
  return;
}

