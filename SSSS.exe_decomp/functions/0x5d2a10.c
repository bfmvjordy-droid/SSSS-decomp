// rea decompile_all
// name: FUN_005d2a10
// address: 0x5d2a10
// body: available
// range: 0x5d2a10-0x5d2d5c inclusive
// range: 0x5d2d60-0x5d2d82 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d2a10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  char *local_3c [4];
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e12f;
  local_10 = ExceptionList;
  local_3c[0] = "WIN_01_1";
  local_3c[1] = "WIN_01_2";
  local_3c[2] = "WIN_01_3";
  local_3c[3] = "WIN_01_4";
  local_2c = "WIN_01_5";
  local_28 = "WIN_01_6";
  local_24 = "WIN_01_7";
  local_20 = "WIN_01_8";
  local_1c = "WIN_01_9";
  ExceptionList = &local_10;
  local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win02_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  iVar3 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"SYS_win02_1");
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))(param_1,"ACT_win02_1");
  FUN_0050a000(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  param_1 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  do {
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_3c[param_1]);
    FUN_00509fc0(1);
    FUN_00508110(*puVar4);
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  } while (param_1 < 9);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(uVar1,"ICN_lp");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  puVar4 = (undefined4 *)(in_ECX + 0x198);
  param_1 = 4;
  local_14 = puVar4;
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
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(*(int *)*local_14 + 0x5c))(uVar1,"SPA_w_01");
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x5c))(uVar1,"SPA_h_01");
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x5c))(uVar1,"SPA_h_04");
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x5c))(uVar1,"SPA_h_06");
  *(undefined4 *)(in_ECX + 0x1a8) = param_3;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x1ac) = param_4;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
  iVar3 = 4;
  puVar4 = local_14;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ExceptionList = local_10;
  return;
}

