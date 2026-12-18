// rea decompile_all
// name: FUN_005515b0
// address: 0x5515b0
// body: available
// range: 0x5515b0-0x5519a9 inclusive
// range: 0x5519b0-0x551b72 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005515b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  char local_264 [64];
  char local_224 [64];
  char local_1e4 [64];
  char local_1a4 [64];
  char local_164 [64];
  char local_124 [64];
  char local_e4 [64];
  char local_a4 [64];
  char local_64 [64];
  int local_24;
  undefined4 *local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f06e08;
  local_10 = ExceptionList;
  piVar4 = (int *)0x0;
  ExceptionList = &local_10;
  local_24 = in_ECX;
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_18 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"ACT_item");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (local_18 != (undefined4 *)0x0) {
    piVar4 = (int *)FUN_005468a0();
  }
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*piVar4 + 0x5c))(param_1,"POS_item_name");
  local_14 = (undefined4 *)(*piVar4 + 0x58);
  uVar3 = FUN_0053fc20();
  (*(code *)*local_14)(param_1,uVar3);
  FUN_00508110(piVar4);
  FUN_00550440(param_1,piVar4,piVar4,"CPLT_item_face","CPLT_item_nickname","CPLT_item_name",0,
               "CPLT_item_L2","CPLT_item_R2","CPLT_item_L2_ef","CPLT_item_R2_ef");
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (local_18 == (undefined4 *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    local_1c = (int *)FUN_005468a0();
  }
  piVar4 = local_1c;
  local_8 = 0xffffffff;
  (**(code **)(*local_1c + 4))();
  (**(code **)(*piVar4 + 0x5c))(param_1,"POS_item_win");
  local_14 = (undefined4 *)(*piVar4 + 0x58);
  uVar3 = FUN_0053fc20();
  (*(code *)*local_14)(param_1,uVar3);
  FUN_00508110(piVar4);
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (local_18 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*piVar4 + 0x5c))(param_1,"POS_item_sort");
  local_14 = (undefined4 *)(*piVar4 + 0x58);
  uVar3 = FUN_0053fc20();
  (*(code *)*local_14)(param_1,uVar3);
  FUN_00508110(piVar4);
  local_18 = (undefined4 *)FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 4;
  if (local_18 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x178) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"SYS_item_sort");
  local_14 = (undefined4 *)(**(int **)(in_ECX + 0x178) + 0x58);
  uVar3 = FUN_0053fc20();
  (*(code *)*local_14)(param_1,uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  FUN_00542d50(1);
  FUN_00542de0(1);
  FUN_00543450(&DAT_01ee3604);
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (local_18 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"ICN_item_L1_ef");
  local_14 = (undefined4 *)(**(int **)(in_ECX + 0x170) + 0x58);
  uVar3 = FUN_0053fc20();
  (*(code *)*local_14)(param_1,uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (local_18 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x174) = piVar4;
  local_8 = 0xffffffff;
  (**(code **)(*piVar4 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"ICN_item_R1_ef");
  local_14 = (undefined4 *)(**(int **)(in_ECX + 0x174) + 0x58);
  uVar3 = FUN_0053fc20();
  (*(code *)*local_14)(param_1,uVar3);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  local_14 = (undefined4 *)(in_ECX + 0x1b4);
  iVar5 = 0;
  local_20 = (undefined4 *)(in_ECX + 0x17c);
  do {
    sprintf(local_1a4,"POS_item_item_%d",iVar5);
    local_18 = (undefined4 *)FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (local_18 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005468a0();
    }
    local_8 = 0xffffffff;
    (**(code **)(*piVar4 + 4))();
    (**(code **)(*piVar4 + 0x5c))(param_1,local_1a4);
    local_18 = (undefined4 *)(*piVar4 + 0x58);
    uVar3 = FUN_0053fc20();
    (*(code *)*local_18)(param_1,uVar3);
    FUN_00508110(piVar4);
    *local_20 = piVar4;
    sprintf(local_264,"PLT_item_item_face_%d",iVar5);
    sprintf(local_1e4,"TXT_item_item_name_%d",iVar5);
    sprintf(local_164,"PLT_item_item_lb_tri_%d",iVar5);
    sprintf(local_e4,"PLT_item_item_new_%d",iVar5);
    sprintf(local_a4,"PLT_item_item_cost_%d",iVar5);
    sprintf(local_224,"PLT_item_item_star_%d",iVar5);
    sprintf(local_124,"PLT_item_item_snd_%d",iVar5);
    sprintf(local_64,"PLT_item_item_csr_%d",iVar5);
    puVar1 = local_14;
    FUN_00550710(param_1,piVar4,piVar4,local_264,local_1e4,local_164,local_e4,local_a4,local_224,
                 local_124,local_64);
    local_20 = local_20 + 1;
    iVar5 = iVar5 + 1;
    local_14 = (undefined4 *)((int)puVar1 + 0x54);
  } while (iVar5 < 6);
  FUN_005b6160(param_1,local_1c,"POS_item_scr","SCR_item_arw_up","SCR_item_arw_dw","SCR_item_ef_up",
               "SCR_item_ef_dw","SCR_item_icn");
  *(undefined4 *)(local_24 + 0x164) = param_3;
  *(undefined4 *)(local_24 + 0x160) = param_2;
  *(undefined4 *)(local_24 + 0x168) = param_4;
  ExceptionList = local_10;
  return;
}

