// rea decompile_all
// name: FUN_005c1e60
// address: 0x5c1e60
// body: available
// range: 0x5c1e60-0x5c2049 inclusive
// range: 0x5c2050-0x5c2108 inclusive
// range: 0x5c2110-0x5c226c inclusive
// range: 0x5c2270-0x5c29bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c1e60(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  char *_Format;
  char local_210 [128];
  char local_190 [128];
  char local_110 [128];
  char local_90 [128];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0d416;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x298) = param_2;
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x164) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  if (param_2 == 0) {
    _Format = "POS_win_gw1";
  }
  else {
    _Format = "POS_win_gws1";
  }
  sprintf(local_110,_Format);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,local_110);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win01");
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))(param_1,local_110);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  param_2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x188);
  do {
    sprintf(local_90,"POS_txt_%.2d",param_2);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_90);
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,local_110);
    FUN_00508110(*puVar3);
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  } while (param_2 < 8);
  param_2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1a8);
  do {
    sprintf(local_190,"POS_txt_%.2d",param_2);
    sprintf(local_210,"TXT_p02_%d",param_2);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_210);
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,local_190);
    FUN_00508110(*puVar3);
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  } while (param_2 < 8);
  param_2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1c8);
  do {
    sprintf(local_90,"POS_name%.2d",param_2);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_90);
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,local_110);
    FUN_00508110(*puVar3);
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  } while (param_2 < 8);
  param_2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x1e8);
  do {
    sprintf(local_190,"POS_name%.2d",param_2);
    sprintf(local_210,"TXT_name%.2d",param_2);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_210);
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,local_190);
    FUN_00508110(*puVar3);
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  } while (param_2 < 8);
  param_2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x208);
  do {
    sprintf(local_90,"POS_icn_%.2d",param_2);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_90);
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,local_110);
    FUN_00508110(*puVar3);
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  } while (param_2 < 8);
  param_2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x228);
  do {
    sprintf(local_190,"POS_icn_%.2d",param_2);
    sprintf(local_90,"ICN_player00_%d",param_2);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_90);
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,local_190);
    FUN_0050a000(1);
    FUN_00508110(*puVar3);
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  } while (param_2 < 8);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 8;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x248) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x248) + 0x5c))(param_1,"ACT_csl_gw00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x248));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x24c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x5c))(param_1,"CSR_gw00_0dec");
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x54))(param_1,"ACT_csl_gw00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x24c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x250) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x5c))(param_1,"EF_gw00_0dec");
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x54))(param_1,"ACT_csl_gw00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x250));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"POS_win_gws0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"ACT_win00");
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))(param_1,"POS_win_gws0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x174) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"ACT_sys_00");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,"POS_win_gws0");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x178) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(param_1,"POS_sys01");
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x54))(param_1,"ACT_sys_00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x178));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x17c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(param_1,"POS_sys00");
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x54))(param_1,"ACT_sys_00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x17c));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005c1700();
  }
  *(int **)(in_ECX + 0x180) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(param_1,"SYS_gws0_01");
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x54))(param_1,"POS_sys01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar1 = FUN_004046a0(0x200,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005c1700();
  }
  *(int **)(in_ECX + 0x184) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(param_1,"SYS_gws0_00");
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x54))(param_1,"POS_sys00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  puVar3 = (undefined4 *)(in_ECX + 0x188);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x1a8);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x1c8);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x1e8);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x208);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x228);
  iVar1 = 8;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(**(int **)(in_ECX + 0x248) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x24c) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x250) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x14))(1);
  ExceptionList = local_10;
  return;
}

