// rea decompile_all
// name: FUN_00550af0
// address: 0x550af0
// body: available
// range: 0x550af0-0x5510ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00550af0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  char local_9c [64];
  char local_5c [64];
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06d2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = in_ECX;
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
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win_explain");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  local_18 = (undefined4 *)(in_ECX + 0x16c);
  param_1 = 0;
  do {
    local_14 = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 1;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    sprintf(local_5c,"SYS_text_explain_%d",param_1);
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_5c);
    sprintf(local_5c,"POS_text_explain_%d",param_1);
    (**(code **)(*piVar2 + 0x54))(uVar1,local_5c);
    FUN_00508110(piVar2);
    param_1 = param_1 + 1;
    *local_18 = piVar2;
    local_18 = local_18 + 1;
  } while (param_1 < 8);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x18c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(uVar1,"ACT_win_cost");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  local_18 = (undefined4 *)(in_ECX + 0x1b0);
  param_1 = 0;
  do {
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    sprintf(local_5c,"POS_icn_cost_%d",param_1);
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_5c);
    local_14 = (undefined4 *)(*piVar2 + 0x58);
    uVar4 = FUN_0053fc20();
    (*(code *)*local_14)(uVar1,uVar4);
    FUN_00508110(piVar2);
    local_18[-8] = piVar2;
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    sprintf(local_5c,"ICN_icn_cost_%d",param_1);
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_5c);
    local_14 = (undefined4 *)(*piVar2 + 0x58);
    uVar4 = FUN_0053fc20();
    (*(code *)*local_14)(uVar1,uVar4);
    FUN_00508110(piVar2);
    *local_18 = piVar2;
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    sprintf(local_5c,"ICN_icn_cost_csr_%d",param_1);
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_5c);
    local_14 = (undefined4 *)(*piVar2 + 0x58);
    uVar4 = FUN_0053fc20();
    (*(code *)*local_14)(uVar1,uVar4);
    FUN_00508110(piVar2);
    param_1 = param_1 + 1;
    local_18[8] = piVar2;
    local_18 = local_18 + 1;
  } while (param_1 < 8);
  iVar3 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  iVar3 = local_1c;
  *(int **)(local_1c + 0x1f0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(iVar3 + 0x1f0) + 0x5c))(uVar1,"ACT_use_item");
  FUN_00508110(*(undefined4 *)(iVar3 + 0x1f0));
  local_18 = (undefined4 *)(iVar3 + 500);
  param_1 = 0;
  do {
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    sprintf(local_5c,"POS_use_item_%d",param_1);
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_5c);
    iVar3 = *piVar2;
    uVar4 = FUN_0053fc20();
    (**(code **)(iVar3 + 0x58))(uVar1,uVar4);
    FUN_00508110(piVar2);
    sprintf(local_5c,"IMG_use_item_%d",param_1);
    local_14 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 8;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_5c);
    local_14 = (undefined4 *)(*piVar2 + 0x58);
    uVar4 = FUN_0053fc20();
    (*(code *)*local_14)(uVar1,uVar4);
    FUN_00508110(piVar2);
    FUN_00541ae0((float)param_1);
    sprintf(local_9c,"TXT_use_item_%d",param_1);
    local_14 = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 9;
    if (local_14 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x5c))(uVar1,local_9c);
    local_14 = (undefined4 *)(*piVar2 + 0x58);
    uVar4 = FUN_0053fc20();
    (*(code *)*local_14)(uVar1,uVar4);
    FUN_00508110(piVar2);
    FUN_00542d50(0);
    FUN_00542de0(0);
    FUN_00543590(0x40000000,&DAT_01ee35f4);
    param_1 = param_1 + 1;
    *local_18 = piVar2;
    local_18 = local_18 + 1;
  } while (param_1 < 8);
  *(undefined4 *)(local_1c + 0x160) = param_2;
  *(undefined4 *)(local_1c + 0x164) = param_3;
  ExceptionList = local_10;
  return;
}

