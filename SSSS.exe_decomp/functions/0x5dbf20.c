// rea decompile_all
// name: FUN_005dbf20
// address: 0x5dbf20
// body: available
// range: 0x5dbf20-0x5dc27c inclusive
// range: 0x5dc280-0x5dc9a9 inclusive
// range: 0x5dc9b0-0x5dc9d9 inclusive
// range: 0x5dc9e0-0x5dcaab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005dbf20(undefined **param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  char *local_64 [4];
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e5a3;
  local_10 = ExceptionList;
  local_64[0] = "WIN_05_1";
  local_64[1] = "WIN_05_2";
  local_64[2] = "WIN_05_3";
  local_64[3] = "WIN_05_4";
  local_54 = "WIN_05_5";
  local_50 = "WIN_05_6";
  local_4c = "WIN_05_7";
  local_48 = "WIN_05_8";
  local_44 = "WIN_05_9";
  local_40 = "SCR_arw01_up";
  local_3c = "SCR_line01";
  local_38 = "SCR_arw01_dw";
  local_34 = "SCR_ef01_up";
  local_30 = "SCR_ef01_dw";
  local_2c = "SCR_icn01";
  local_28 = "PLT_sort00L";
  local_24 = "PLT_sort00C";
  local_20 = "PLT_sort00R";
  ExceptionList = &local_10;
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_18 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"ACT_win09_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x174) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"SYS_win09_1");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,"ACT_win09_1");
  FUN_0050a000(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"ACT_win09_2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 3;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x17c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,"SYS_win09_2");
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(param_1,"ACT_win09_2");
  FUN_0050a000(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(param_1,"ACT_win05_2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  puVar4 = (undefined4 *)(in_ECX + 0x184);
  param_1 = (undefined **)0x7;
  do {
    local_18 = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 5;
    if (local_18 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,"SYS_win05_2");
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_win05_2");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  param_1 = (undefined **)0x0;
  puVar4 = (undefined4 *)(in_ECX + 0x1a0);
  do {
    local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (local_18 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_64[(int)param_1]);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 9);
  param_1 = (undefined **)0x0;
  puVar4 = (undefined4 *)(in_ECX + 0x1c4);
  do {
    local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (local_18 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_64[(int)param_1 + 0xf]);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 3);
  puVar4 = (undefined4 *)(in_ECX + 0x1d0);
  local_14 = 7;
  do {
    param_1 = &PTR_s_PLT_01_offL_01ae9228;
    do {
      local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 8;
      if (local_18 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *puVar4 = piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,*param_1);
      FUN_00508110(*puVar4);
      param_1 = param_1 + 6;
      puVar4 = puVar4 + 1;
    } while ((int)param_1 < 0x1ae9270);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x224);
  local_14 = 8;
  do {
    param_1 = &PTR_s_PLT_01_onL_01ae9230;
    do {
      local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 9;
      if (local_18 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *puVar4 = piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,*param_1);
      FUN_00508110(*puVar4);
      param_1 = param_1 + 6;
      puVar4 = puVar4 + 1;
    } while ((int)param_1 < 0x1ae9278);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x284);
  local_14 = 7;
  do {
    param_1 = &PTR_s_EF_01_pushL_01ae9234;
    do {
      local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 10;
      if (local_18 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *puVar4 = piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,*param_1);
      FUN_00508110(*puVar4);
      param_1 = param_1 + 6;
      puVar4 = puVar4 + 1;
    } while ((int)param_1 < 0x1ae927c);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  param_1 = (undefined **)0x0;
  puVar4 = (undefined4 *)(in_ECX + 0x344);
  local_14 = 0;
  do {
    local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xb;
    if (local_18 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_64[(int)param_1 + 9]);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 6);
  local_18 = (undefined4 *)0x7;
  param_1 = (undefined **)(in_ECX + 0x2d8);
  do {
    local_14 = 2;
    puVar4 = param_1;
    do {
      local_1c = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 0xc;
      if (local_1c == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_005468a0();
      }
      *puVar4 = piVar2;
      local_8 = 0xffffffff;
      (**(code **)(*piVar2 + 4))();
      FUN_00508110(*puVar4);
      puVar4 = puVar4 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    (**(code **)(*(int *)*param_1 + 0x5c))(uVar1,"ICN_new00");
    (**(code **)(*(int *)param_1[1] + 0x5c))(uVar1,"ICN_clr00");
    local_18 = (undefined4 *)((int)local_18 + -1);
    param_1 = (undefined **)puVar4;
  } while (local_18 != (undefined4 *)0x0);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x318) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x318) + 0x5c))(uVar1,"ACT_sort");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x318));
  puVar4 = (undefined4 *)(in_ECX + 0x31c);
  param_1 = (undefined **)0x2;
  local_18 = puVar4;
  do {
    local_1c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xe;
    if (local_1c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_sort");
    FUN_00508110(*puVar4);
    FUN_0050a000(1);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  (**(code **)(*(int *)*local_18 + 0x5c))(uVar1,"EF_sort00L");
  (**(code **)(**(int **)(in_ECX + 800) + 0x5c))(uVar1,"EF_sort00R");
  puVar4 = (undefined4 *)(in_ECX + 0x324);
  param_1 = (undefined **)0x8;
  do {
    local_1c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xf;
    if (local_1c == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  (**(code **)(**(int **)(in_ECX + 0x324) + 0x5c))(uVar1,"SPA_w_08");
  (**(code **)(**(int **)(in_ECX + 0x328) + 0x5c))(uVar1,"SPA_w_07");
  (**(code **)(**(int **)(in_ECX + 0x32c) + 0x5c))(uVar1,"SPA_w_04");
  (**(code **)(**(int **)(in_ECX + 0x330) + 0x5c))(uVar1,"SPA_w_03");
  (**(code **)(**(int **)(in_ECX + 0x334) + 0x5c))(uVar1,"SPA_h_02");
  (**(code **)(**(int **)(in_ECX + 0x338) + 0x5c))(uVar1,"SPA_h_04");
  (**(code **)(**(int **)(in_ECX + 0x33c) + 0x5c))(uVar1,"SPA_h_06");
  (**(code **)(**(int **)(in_ECX + 0x340) + 0x5c))(uVar1,"SPA_h_01");
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x35c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x35c) + 0x5c))(uVar1,"SYS_win05_2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x35c));
  *(undefined4 *)(in_ECX + 0x38c) = param_5;
  *(undefined4 *)(in_ECX + 0x390) = param_6;
  *(undefined4 *)(in_ECX + 0x388) = param_4;
  *(undefined4 *)(in_ECX + 0x168) = param_3;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x14))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x184);
  iVar3 = 7;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x1a0);
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x1c4);
  iVar3 = 3;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x1d0);
  param_1 = (undefined **)0x7;
  do {
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x224);
  param_1 = (undefined **)0x8;
  do {
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x284);
  param_1 = (undefined **)0x7;
  do {
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x344);
  iVar3 = 6;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x2d8);
  param_1 = (undefined **)0x7;
  do {
    iVar3 = 2;
    do {
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x324);
  iVar3 = 8;
  do {
    iVar5 = iVar3;
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar5 + -1;
  } while (iVar3 != 0);
  (**(code **)(**(int **)(in_ECX + 0x35c) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x318) + 0x14))(1);
  iVar5 = iVar5 + 1;
  puVar4 = local_18;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  ExceptionList = local_10;
  return;
}

