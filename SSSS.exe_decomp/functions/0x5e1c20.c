// rea decompile_all
// name: FUN_005e1c20
// address: 0x5e1c20
// body: available
// range: 0x5e1c20-0x5e23f9 inclusive
// range: 0x5e2400-0x5e24a8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e1c20(undefined **param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *local_54 [4];
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e7c7;
  local_10 = ExceptionList;
  local_54[0] = "WIN_03_1";
  local_54[1] = "WIN_03_2";
  local_54[2] = "WIN_03_3";
  local_54[3] = "WIN_03_4";
  local_44 = "WIN_03_5";
  local_40 = "WIN_03_6";
  local_3c = "WIN_03_7";
  local_38 = "WIN_03_8";
  local_34 = "WIN_03_9";
  ExceptionList = &local_10;
  local_2c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_2c == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win07_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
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
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"SYS_win07_1");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,"ACT_win07_1");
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
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"ACT_win07_2");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  puVar4 = (undefined4 *)(in_ECX + 0x178);
  param_1 = (undefined **)0x8;
  do {
    local_2c = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 3;
    if (local_2c == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,"SYS_win07_2");
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_win07_2");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(uVar1,"ACT_win07_3");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  puVar4 = (undefined4 *)(in_ECX + 0x198);
  param_1 = (undefined **)0x8;
  local_18 = puVar4;
  do {
    local_2c = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 5;
    if (local_2c == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,"SYS_win07_3");
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_win07_3");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x1b8);
  param_1 = (undefined **)0x0;
  local_1c = puVar4;
  do {
    local_2c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (local_2c == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_54[(int)param_1]);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 9);
  puVar4 = (undefined4 *)(in_ECX + 0x1dc);
  local_14 = (undefined4 *)0x8;
  local_20 = puVar4;
  do {
    param_1 = &PTR_s_PLT_01_offL_01ae9300;
    do {
      local_2c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 7;
      if (local_2c == (undefined4 *)0x0) {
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
    } while ((int)param_1 < 0x1ae9348);
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x23c);
  local_14 = (undefined4 *)0x8;
  local_24 = puVar4;
  do {
    param_1 = &PTR_s_PLT_01_onL_01ae9308;
    do {
      local_2c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 8;
      if (local_2c == (undefined4 *)0x0) {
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
    } while ((int)param_1 < 0x1ae9350);
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x29c);
  local_14 = (undefined4 *)0x8;
  local_28 = puVar4;
  do {
    param_1 = &PTR_s_EF_01_pushL_01ae930c;
    do {
      local_2c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 9;
      if (local_2c == (undefined4 *)0x0) {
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
    } while ((int)param_1 < 0x1ae9354);
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x300);
  param_1 = (undefined **)0x8;
  local_14 = (undefined4 *)0x0;
  local_2c = puVar4;
  do {
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 10;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar4[-1] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar4[-1] + 0x5c))(uVar1,"ARW_00L");
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xb;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,"ARW_00R");
    FUN_00508110(puVar4[-1]);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 2;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x33c);
  param_1 = (undefined **)0x6;
  local_14 = puVar4;
  do {
    local_30 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0xc;
    if (local_30 == 0) {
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
  (**(code **)(*(int *)*local_14 + 0x5c))(uVar1,"SPA_w_04");
  (**(code **)(**(int **)(in_ECX + 0x340) + 0x5c))(uVar1,"SPA_w_05");
  (**(code **)(**(int **)(in_ECX + 0x344) + 0x5c))(uVar1,"SPA_h_02");
  (**(code **)(**(int **)(in_ECX + 0x348) + 0x5c))(uVar1,"SPA_h_05");
  (**(code **)(**(int **)(in_ECX + 0x34c) + 0x5c))(uVar1,"SPA_h_01");
  (**(code **)(**(int **)(in_ECX + 0x350) + 0x5c))(uVar1,"SPA_w_06");
  *(undefined4 *)(in_ECX + 0x390) = param_3;
  *(undefined4 *)(in_ECX + 900) = 0;
  *(undefined4 *)(in_ECX + 0x394) = param_4;
  *(undefined4 *)(in_ECX + 0x388) = 0;
  *(undefined4 *)(in_ECX + 0x38c) = 0;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x178);
  iVar3 = 8;
  do {
    iVar6 = iVar3;
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar6 + -1;
  } while (iVar3 != 0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
  iVar6 = iVar6 + 7;
  puVar4 = local_18;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar4 = local_1c;
  iVar3 = 9;
  do {
    iVar6 = iVar3;
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar6 + -1;
  } while (iVar3 != 0);
  iVar6 = iVar6 + 7;
  puVar4 = local_20;
  do {
    iVar3 = 3;
    do {
      iVar5 = iVar3;
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar5 + -1;
    } while (iVar3 != 0);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar5 = iVar5 + 7;
  puVar4 = local_24;
  do {
    iVar3 = 3;
    do {
      iVar6 = iVar3;
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar6 + -1;
    } while (iVar3 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar3 = iVar6 + 7;
  puVar4 = local_28;
  do {
    iVar6 = iVar3;
    iVar3 = 3;
    do {
      (**(code **)(*(int *)*puVar4 + 0x14))(1);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = iVar6 + -1;
  } while (iVar3 != 0);
  iVar6 = iVar6 + 7;
  puVar4 = local_2c;
  do {
    (**(code **)(*(int *)puVar4[-1] + 0x14))(1);
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar3 = 6;
  puVar4 = local_14;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ExceptionList = local_10;
  return;
}

