// rea decompile_all
// name: FUN_005d8c40
// address: 0x5d8c40
// body: available
// range: 0x5d8c40-0x5d91dc inclusive
// range: 0x5d91e0-0x5d9419 inclusive
// range: 0x5d9420-0x5d9449 inclusive
// range: 0x5d9450-0x5d951c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d8c40(undefined **param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  char *local_40 [4];
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e454;
  local_10 = ExceptionList;
  local_40[0] = "WIN_04_1";
  local_40[1] = "WIN_04_2";
  local_40[2] = "WIN_04_3";
  local_40[3] = "WIN_04_4";
  local_30 = "WIN_04_5";
  local_2c = "WIN_04_6";
  local_28 = "WIN_04_7";
  local_24 = "WIN_04_8";
  local_20 = "WIN_04_9";
  ExceptionList = &local_10;
  local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_18 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"ACT_win05_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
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
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"SYS_win05_1");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,"ACT_win05_1");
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
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"ACT_win05_2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  puVar4 = (undefined4 *)(in_ECX + 0x178);
  param_1 = (undefined **)0x7;
  do {
    local_18 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 3;
    if (local_18 == 0) {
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
  puVar4 = (undefined4 *)(in_ECX + 0x194);
  do {
    local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (local_18 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_40[(int)param_1]);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 9);
  puVar4 = (undefined4 *)(in_ECX + 0x1b8);
  local_14 = 7;
  do {
    param_1 = &PTR_s_PLT_01_offL_01ae91b0;
    do {
      local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 5;
      if (local_18 == 0) {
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
    } while ((int)param_1 < 0x1ae91f8);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x20c);
  local_14 = 8;
  do {
    param_1 = &PTR_s_PLT_01_onL_01ae91b8;
    do {
      local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 6;
      if (local_18 == 0) {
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
    } while ((int)param_1 < 0x1ae9200);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x26c);
  local_14 = 7;
  do {
    param_1 = &PTR_s_EF_01_pushL_01ae91bc;
    do {
      local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 7;
      if (local_18 == 0) {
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
    } while ((int)param_1 < 0x1ae9204);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  param_1 = (undefined **)(s___AVPartsWindowSelectNotice_Game_01ae90e0 + param_3 * 0x18 + 0x10);
  puVar4 = (undefined4 *)(in_ECX + 0x358);
  local_14 = 6;
  do {
    local_18 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 8;
    if (local_18 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,*param_1);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 4);
    puVar4 = puVar4 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  local_18 = 7;
  param_1 = (undefined **)(in_ECX + 0x2c0);
  do {
    local_14 = 2;
    puVar4 = param_1;
    do {
      local_1c = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 9;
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
    local_18 = local_18 + -1;
    param_1 = (undefined **)puVar4;
  } while (local_18 != 0);
  local_14 = 7;
  param_1 = (undefined **)(in_ECX + 0x300);
  do {
    local_18 = 2;
    puVar4 = param_1;
    do {
      local_1c = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 10;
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
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    (**(code **)(*(int *)*param_1 + 0x5c))(uVar1,"EF_new00");
    (**(code **)(*(int *)*param_1 + 0x54))(uVar1,"ICN_new00");
    (**(code **)(*(int *)param_1[1] + 0x5c))(uVar1,"EF_clr00");
    (**(code **)(*(int *)param_1[1] + 0x54))(uVar1,"ICN_clr00");
    local_14 = local_14 + -1;
    param_1 = (undefined **)puVar4;
  } while (local_14 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x340);
  param_1 = (undefined **)0x6;
  local_14 = 0;
  do {
    local_1c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xb;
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
  (**(code **)(**(int **)(in_ECX + 0x340) + 0x5c))(uVar1,"SPA_w_07");
  (**(code **)(**(int **)(in_ECX + 0x344) + 0x5c))(uVar1,"SPA_w_03");
  (**(code **)(**(int **)(in_ECX + 0x348) + 0x5c))(uVar1,"SPA_h_02");
  (**(code **)(**(int **)(in_ECX + 0x34c) + 0x5c))(uVar1,"SPA_h_05");
  (**(code **)(**(int **)(in_ECX + 0x350) + 0x5c))(uVar1,"SPA_h_01");
  (**(code **)(**(int **)(in_ECX + 0x354) + 0x5c))(uVar1,"SPA_w_04");
  *(undefined4 *)(in_ECX + 0x38c) = param_4;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x390) = param_5;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x178);
  iVar3 = 7;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x194);
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x1b8);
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
  puVar4 = (undefined4 *)(in_ECX + 0x20c);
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
  puVar4 = (undefined4 *)(in_ECX + 0x26c);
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
  puVar4 = (undefined4 *)(in_ECX + 0x358);
  iVar3 = 6;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(in_ECX + 0x2c0);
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
  puVar4 = (undefined4 *)(in_ECX + 0x300);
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
  puVar4 = (undefined4 *)(in_ECX + 0x340);
  iVar3 = 6;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(int *)(in_ECX + 0x3a0) = param_3;
  ExceptionList = local_10;
  return;
}

