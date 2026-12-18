// rea decompile_all
// name: FUN_005e6680
// address: 0x5e6680
// body: available
// range: 0x5e6680-0x5e69e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005e6680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *local_44 [4];
  char *local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e95c;
  local_10 = ExceptionList;
  local_44[0] = "WIN_02_1";
  local_44[1] = "WIN_02_2";
  local_44[2] = "WIN_02_3";
  local_44[3] = "WIN_02_4";
  local_34 = "WIN_02_5";
  local_30 = "WIN_02_6";
  local_2c = "WIN_02_7";
  local_28 = "WIN_02_8";
  local_24 = "WIN_02_9";
  ExceptionList = &local_10;
  local_1c = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_1c == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win03_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  puVar3 = (undefined4 *)(in_ECX + 0x16c);
  param_1 = 3;
  local_14 = puVar3;
  do {
    local_1c = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 1;
    if (local_1c == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_0050a000(1);
    (**(code **)(*(int *)*puVar3 + 0x54))(uVar1,"ACT_win03_1");
    FUN_00508110(*puVar3);
    puVar3 = puVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(*(int *)*local_14 + 0x5c))(uVar1,"SYS_win03_1");
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(uVar1,"SYS_win03_2");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(uVar1,"SYS_win03_3");
  puVar3 = (undefined4 *)(in_ECX + 0x178);
  param_1 = 0;
  local_1c = puVar3;
  do {
    local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (local_18 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(uVar1,local_44[param_1]);
    FUN_00509fc0(1);
    FUN_00508110(*puVar3);
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  } while (param_1 < 9);
  puVar3 = (undefined4 *)(in_ECX + 0x19c);
  param_1 = 5;
  local_18 = puVar3;
  do {
    local_20 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_20 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    FUN_00508110(*puVar3);
    puVar4 = local_18;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(*(int *)*local_18 + 0x5c))(uVar1,"SPA_w_01");
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x5c))(uVar1,"SPA_h_02");
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x5c))(uVar1,"SPA_h_03");
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x5c))(uVar1,"SPA_h_04");
  (**(code **)(**(int **)(in_ECX + 0x1ac) + 0x5c))(uVar1,"SPA_h_01");
  *(undefined4 *)(in_ECX + 0x1b0) = param_3;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x1b4) = param_4;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  iVar5 = 3;
  puVar3 = local_14;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 9;
  puVar3 = local_1c;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 5;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  ExceptionList = local_10;
  return;
}

