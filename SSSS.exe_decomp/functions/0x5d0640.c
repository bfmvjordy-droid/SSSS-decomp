// rea decompile_all
// name: FUN_005d0640
// address: 0x5d0640
// body: available
// range: 0x5d0640-0x5d11e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d0640(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  char *pcVar4;
  char local_90 [128];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e0c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 0x22c) = param_2;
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
  if (*(int *)(in_ECX + 0x22c) == 0) {
    pcVar4 = "WIN_chro_L";
  }
  else {
    pcVar4 = "WIN_sur_L";
  }
  sprintf(local_90,pcVar4);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,local_90);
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
  if (*(int *)(in_ECX + 0x22c) == 0) {
    pcVar4 = "WIN_chro_C";
  }
  else {
    pcVar4 = "WIN_sur_C";
  }
  sprintf(local_90,pcVar4);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  if (*(int *)(in_ECX + 0x22c) == 0) {
    pcVar4 = "WIN_chro_R";
  }
  else {
    pcVar4 = "WIN_sur_R";
  }
  sprintf(local_90,pcVar4);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"ACT_title");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 4;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x174) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x5c))(param_1,"SYS_title");
  (**(code **)(**(int **)(in_ECX + 0x174) + 0x54))(param_1,"ACT_title");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x174));
  puVar3 = (undefined4 *)(in_ECX + 0x188);
  param_2 = 4;
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 5;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar3[-4] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar3[-4] + 0x5c))(param_1,"ACT_info");
    FUN_00508110(puVar3[-4]);
    iVar1 = FUN_004046a0(0x1f0,0,0xffffffff,0);
    local_8 = 6;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00544590();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,"SYS_info");
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,"ACT_info");
    FUN_00508110(*puVar3);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 7;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar3[4] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar3[4] + 0x5c))(param_1,"ACT_ICN_rew00");
    FUN_00508110(puVar3[4]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 8;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar3[8] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar3[8] + 0x5c))(param_1,"ICN_rew00");
    (**(code **)(*(int *)puVar3[8] + 0x54))(param_1,"ACT_ICN_rew00");
    FUN_00508110(puVar3[8]);
    puVar3 = puVar3 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 9;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1cc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1cc) + 0x5c))(param_1,"PLT_00_no_L");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1cc));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d0) + 0x5c))(param_1,"PLT_00_no_C");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xb;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d4) + 0x5c))(param_1,"PLT_00_no_R");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xc;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1d8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x5c))(param_1,"PLT_01_no_L");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1d8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xd;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1dc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1dc) + 0x5c))(param_1,"PLT_01_no_C");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1dc));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xe;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e0) + 0x5c))(param_1,"PLT_01_no_R");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0xf;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e4) + 0x5c))(param_1,"PLT_01_no_L");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x10;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1e8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1e8) + 0x5c))(param_1,"PLT_01_no_C");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1e8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x11;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1ec) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1ec) + 0x5c))(param_1,"PLT_01_no_R");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1ec));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x12;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1f0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1f0) + 0x5c))(param_1,"PLT_01_no_L");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1f0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x13;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 500) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 500) + 0x5c))(param_1,"PLT_01_no_C");
  FUN_00508110(*(undefined4 *)(in_ECX + 500));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x14;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1f8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1f8) + 0x5c))(param_1,"PLT_01_no_R");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1f8));
  puVar3 = (undefined4 *)(in_ECX + 0x20c);
  param_2 = 4;
  do {
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x15;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    puVar3[-4] = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)puVar3[-4] + 0x5c))(param_1,"ACT_IMG_check00");
    FUN_00508110(puVar3[-4]);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 0x16;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,"IMG_check00");
    (**(code **)(*(int *)*puVar3 + 0x54))(param_1,"ACT_IMG_check00");
    FUN_00508110(*puVar3);
    puVar3 = puVar3 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x17;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1b8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1b8) + 0x5c))(param_1,"SPA_h_00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1b8));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x18;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1bc) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1bc) + 0x5c))(param_1,"SPA_h_01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1bc));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x19;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c0) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c0) + 0x5c))(param_1,"SPA_w_00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c0));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1a;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c4) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c4) + 0x5c))(param_1,"SPA_w_01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c4));
  iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0x1b;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x1c8) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x1c8) + 0x5c))(param_1,"SPA_h_02");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x1c8));
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  *(undefined4 *)(in_ECX + 0x21c) = param_3;
  *(undefined4 *)(in_ECX + 0x220) = param_4;
  ExceptionList = local_10;
  return;
}

