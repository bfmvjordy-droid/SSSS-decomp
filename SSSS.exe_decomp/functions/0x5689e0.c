// rea decompile_all
// name: FUN_005689e0
// address: 0x5689e0
// body: available
// range: 0x5689e0-0x568e77 inclusive
// range: 0x568e80-0x568f8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005689e0(undefined **param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *local_1c [2];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f08498;
  local_10 = ExceptionList;
  uVar5 = 0;
  ExceptionList = &local_10;
  FUN_005ee3d0(0);
  uVar5 = FUN_00547b50(uVar5);
  *(undefined4 *)(in_ECX + 0x4a0) = uVar5;
  local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_fade00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  local_1c[0] = "PLT_guide01";
  local_1c[1] = "PLT_guide02";
  puVar4 = (undefined4 *)(in_ECX + 0x3d0);
  param_1 = (undefined **)0x3;
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 1;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_fade00");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  (**(code **)(**(int **)(in_ECX + 0x3d0) + 0x5c))(uVar1,"POS_btn_guide");
  (**(code **)(**(int **)(in_ECX + 0x3d4) + 0x5c))(uVar1,"SPA_w_01");
  (**(code **)(**(int **)(in_ECX + 0x3d8) + 0x5c))(uVar1,"SPA_w_02");
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x3c4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x5c))(uVar1,"IMG_guide01");
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x54))(uVar1,"ACT_fade00");
  FUN_0050a000(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x3c4));
  param_1 = (undefined **)0x0;
  puVar4 = (undefined4 *)(in_ECX + 0x3c8);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_1c[(int)param_1]);
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_fade00");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 2);
  FUN_00509fc0(1);
  param_1 = (undefined **)0x0;
  puVar4 = (undefined4 *)(in_ECX + 0x480);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,local_1c[(int)param_1]);
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_fade00");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    param_1 = (undefined **)((int)param_1 + 1);
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 2);
  FUN_00509fc0(1);
  param_1 = &PTR_s_BTN_guide09_01172698;
  puVar4 = (undefined4 *)(in_ECX + 0x298);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,*param_1);
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_fade00");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    param_1 = param_1 + 2;
    puVar4 = puVar4 + 1;
  } while ((int)param_1 < 0x11728f0);
  puVar4 = (undefined4 *)(in_ECX + 0x16c);
  param_1 = (undefined **)0x4b;
  do {
    local_14 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 6;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,"SYS_guide01");
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_fade00");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x3d0);
  param_1 = (undefined **)0x3;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  (**(code **)(**(int **)(in_ECX + 0x3c4) + 0x14))(1);
  puVar4 = (undefined4 *)(in_ECX + 0x480);
  param_1 = (undefined **)0x2;
  do {
    (**(code **)(*(int *)puVar4[-0x2e] + 0x14))(1);
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x298);
  param_1 = (undefined **)0x4b;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x16c);
  param_1 = (undefined **)0x4b;
  do {
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  puVar4 = (undefined4 *)(in_ECX + 0x41c);
  param_1 = (undefined **)0x19;
  do {
    local_14 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 7;
    if (local_14 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(uVar1,"SYS_guideKey");
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,"ACT_fade00");
    FUN_0050a000(1);
    FUN_00508110(*puVar4);
    (**(code **)(*(int *)*puVar4 + 0x14))(1);
    puVar4 = puVar4 + 1;
    param_1 = (undefined **)((int)param_1 + -1);
  } while (param_1 != (undefined **)0x0);
  ExceptionList = local_10;
  return;
}

