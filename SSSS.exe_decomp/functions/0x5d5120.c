// rea decompile_all
// name: FUN_005d5120
// address: 0x5d5120
// body: available
// range: 0x5d5120-0x5d527c inclusive
// range: 0x5d5280-0x5d5613 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d5120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *local_50 [9];
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e255;
  local_10 = ExceptionList;
  local_50[0] = "WIN_01_1";
  local_50[1] = "WIN_01_2";
  local_50[2] = "WIN_01_3";
  local_50[3] = "WIN_01_4";
  local_50[4] = "WIN_01_5";
  local_50[5] = "WIN_01_6";
  local_50[6] = "WIN_01_7";
  local_50[7] = "WIN_01_8";
  local_50[8] = "WIN_01_9";
  ExceptionList = &local_10;
  local_28 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_28 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win04_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  puVar5 = (undefined4 *)(in_ECX + 0x16c);
  local_14 = (undefined4 *)0x8;
  local_18 = puVar5;
  do {
    local_28 = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 1;
    if (local_28 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_00544590();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar5 + 0x5c))(param_1,"SYS_win04_1");
    (**(code **)(*(int *)*puVar5 + 0x54))(param_1,"ACT_win04_1");
    FUN_0050a000(1);
    FUN_00508110(*puVar5);
    puVar5 = puVar5 + 1;
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar5 = (undefined4 *)(in_ECX + 0x18c);
  iVar2 = 0;
  local_14 = (undefined4 *)0x0;
  local_1c = puVar5;
  do {
    local_28 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (local_28 == (undefined4 *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar5 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    FUN_00509fc0(1);
    (**(code **)(*(int *)*puVar5 + 0x5c))(param_1,local_50[iVar2]);
    FUN_00508110(*puVar5);
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 9);
  puVar5 = (undefined4 *)(in_ECX + 0x1b0);
  local_14 = (undefined4 *)0x8;
  local_20 = puVar5;
  do {
    ppuVar3 = &PTR_s_PLT_01_offL_01ae9018;
    do {
      local_28 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 3;
      if (local_28 == (undefined4 *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_005468a0();
      }
      *puVar5 = piVar1;
      local_8 = 0xffffffff;
      (**(code **)(*piVar1 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*puVar5 + 0x5c))(param_1,*ppuVar3);
      FUN_00508110(*puVar5);
      ppuVar3 = ppuVar3 + 6;
      puVar5 = puVar5 + 1;
    } while ((int)ppuVar3 < 0x1ae9060);
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar5 = (undefined4 *)(in_ECX + 0x210);
  local_14 = (undefined4 *)0x8;
  local_24 = puVar5;
  do {
    ppuVar3 = &PTR_s_PLT_01_onL_01ae9020;
    do {
      local_28 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 4;
      if (local_28 == (undefined4 *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_005468a0();
      }
      *puVar5 = piVar1;
      local_8 = 0xffffffff;
      (**(code **)(*piVar1 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*puVar5 + 0x5c))(param_1,*ppuVar3);
      FUN_00508110(*puVar5);
      ppuVar3 = ppuVar3 + 6;
      puVar5 = puVar5 + 1;
    } while ((int)ppuVar3 < 0x1ae9068);
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar5 = (undefined4 *)(in_ECX + 0x270);
  local_14 = (undefined4 *)0x8;
  local_28 = puVar5;
  do {
    ppuVar3 = &PTR_s_EF_01_pushL_01ae9024;
    do {
      local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
      local_8 = 5;
      if (local_2c == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_005468a0();
      }
      *puVar5 = piVar1;
      local_8 = 0xffffffff;
      (**(code **)(*piVar1 + 4))();
      FUN_00509fc0(1);
      (**(code **)(*(int *)*puVar5 + 0x5c))(param_1,*ppuVar3);
      FUN_00508110(*puVar5);
      ppuVar3 = ppuVar3 + 6;
      puVar5 = puVar5 + 1;
    } while ((int)ppuVar3 < 0x1ae906c);
    local_14 = (undefined4 *)((int)local_14 + -1);
  } while (local_14 != (undefined4 *)0x0);
  puVar5 = (undefined4 *)(in_ECX + 0x2d0);
  iVar2 = 2;
  local_14 = puVar5;
  do {
    iVar6 = iVar2;
    local_2c = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (local_2c == 0) {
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
    iVar2 = iVar6 + -1;
  } while (iVar2 != 0);
  (**(code **)(*(int *)*local_14 + 0x5c))(param_1,"SPA_w_01");
  (**(code **)(**(int **)(in_ECX + 0x2d4) + 0x5c))(param_1,"SPA_h_01");
  *(undefined4 *)(in_ECX + 0x2f0) = param_3;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x2f4) = param_4;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  iVar6 = iVar6 + 7;
  puVar5 = local_18;
  do {
    (**(code **)(*(int *)*puVar5 + 0x14))(1);
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar5 = local_1c;
  iVar2 = 9;
  do {
    iVar6 = iVar2;
    (**(code **)(*(int *)*puVar5 + 0x14))(1);
    puVar5 = puVar5 + 1;
    iVar2 = iVar6 + -1;
  } while (iVar2 != 0);
  iVar6 = iVar6 + 7;
  puVar5 = local_20;
  do {
    iVar2 = 3;
    do {
      iVar4 = iVar2;
      (**(code **)(*(int *)*puVar5 + 0x14))(1);
      puVar5 = puVar5 + 1;
      iVar2 = iVar4 + -1;
    } while (iVar2 != 0);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar4 = iVar4 + 7;
  puVar5 = local_24;
  do {
    iVar2 = 3;
    do {
      iVar6 = iVar2;
      (**(code **)(*(int *)*puVar5 + 0x14))(1);
      puVar5 = puVar5 + 1;
      iVar2 = iVar6 + -1;
    } while (iVar2 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = iVar6 + 7;
  puVar5 = local_28;
  do {
    iVar6 = iVar2;
    iVar2 = 3;
    do {
      (**(code **)(*(int *)*puVar5 + 0x14))(1);
      puVar5 = puVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = iVar6 + -1;
  } while (iVar2 != 0);
  iVar6 = iVar6 + 1;
  puVar5 = local_14;
  do {
    (**(code **)(*(int *)*puVar5 + 0x14))(1);
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  ExceptionList = local_10;
  return;
}

