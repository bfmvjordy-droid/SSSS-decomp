// rea decompile_all
// name: FUN_005a27f0
// address: 0x5a27f0
// body: available
// range: 0x5a27f0-0x5a2cd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005a27f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0b58e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar2 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0059e250(param_7);
  }
  *(int **)(in_ECX + 0x180) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059e2e0(param_1,param_4);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))(param_1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  param_1 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x184);
  do {
    iVar2 = FUN_004046a0(0x170,0,0xffffffff,0);
    local_8 = 2;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0059e700();
    }
    *puVar4 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    FUN_0059e740(uVar1,param_1);
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,param_3);
    FUN_00508110(*puVar4);
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  } while (param_1 < 4);
  iVar2 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 3;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0059e8b0();
  }
  *(int **)(in_ECX + 0x194) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059e910(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x54))(uVar1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x194));
  iVar2 = FUN_004046a0(0x180,0,0xffffffff,0);
  local_8 = 4;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0059eb10();
  }
  *(int **)(in_ECX + 0x198) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059eb60(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x54))(uVar1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x198));
  iVar2 = FUN_004046a0(0x1b0,0,0xffffffff,0);
  local_8 = 5;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005a2620();
  }
  *(int **)(in_ECX + 0x19c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059ef00(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x54))(uVar1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  iVar2 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 6;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0059f310();
  }
  *(int **)(in_ECX + 0x1a0) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059f380(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x1a0) + 0x54))(uVar1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a0));
  iVar2 = FUN_004046a0(400,0,0xffffffff,0);
  local_8 = 7;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0059f7d0();
  }
  *(int **)(in_ECX + 0x1a4) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059f840(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x1a4) + 0x54))(uVar1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a4));
  iVar2 = FUN_004046a0(0x1a0,0,0xffffffff,0);
  local_8 = 8;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0059fcd0();
  }
  *(int **)(in_ECX + 0x1a8) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  FUN_0059fd60(uVar1);
  (**(code **)(**(int **)(in_ECX + 0x1a8) + 0x54))(uVar1,param_3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1a8));
  param_1 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x1ac);
  do {
    iVar2 = FUN_004046a0(400,0,0xffffffff,0);
    local_8 = 9;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0059ff40();
    }
    *puVar4 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    FUN_0059ffc0(uVar1,param_1);
    (**(code **)(*(int *)*puVar4 + 0x54))(uVar1,param_3);
    FUN_00508110(*puVar4);
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  } while (param_1 < 4);
  FUN_00540c50(0);
  *(undefined4 *)(in_ECX + 0x164) = param_4;
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  *(undefined4 *)(in_ECX + 0x168) = param_5;
  *(undefined4 *)(in_ECX + 0x16c) = param_6;
  FUN_005f72e0(5);
  ExceptionList = local_10;
  return;
}

