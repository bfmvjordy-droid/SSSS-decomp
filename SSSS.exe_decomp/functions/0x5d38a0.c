// rea decompile_all
// name: FUN_005d38a0
// address: 0x5d38a0
// body: available
// range: 0x5d38a0-0x5d3be4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005d38a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  char *local_38 [9];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0e19f;
  local_10 = ExceptionList;
  local_38[0] = "WIN_01_1";
  local_38[1] = "WIN_01_2";
  local_38[2] = "WIN_01_3";
  local_38[3] = "WIN_01_4";
  local_38[4] = "WIN_01_5";
  local_38[5] = "WIN_01_6";
  local_38[6] = "WIN_01_7";
  local_38[7] = "WIN_01_8";
  local_38[8] = "WIN_01_9";
  ExceptionList = &local_10;
  local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 0;
  if (local_14 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"ACT_win01_1");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  local_14 = FUN_004046a0(0x1f0,0,0xffffffff,0);
  local_8 = 1;
  if (local_14 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00544590();
  }
  *(int **)(in_ECX + 0x16c) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"SYS_win01_1");
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))(param_1,"ACT_win01_1");
  FUN_0050a000(1);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar2 = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x170);
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 2;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(*(int *)*puVar3 + 0x5c))(param_1,local_38[iVar2]);
    FUN_00509fc0(1);
    FUN_00508110(*puVar3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 9);
  puVar3 = (undefined4 *)(in_ECX + 0x194);
  iVar2 = 2;
  do {
    local_14 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (local_14 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_005468a0();
    }
    *puVar3 = piVar1;
    local_8 = 0xffffffff;
    (**(code **)(*piVar1 + 4))();
    FUN_00508110(*puVar3);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(**(int **)(in_ECX + 0x194) + 0x5c))(param_1,"SPA_w_01");
  (**(code **)(**(int **)(in_ECX + 0x198) + 0x5c))(param_1,"SPA_h_01");
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 4;
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x19c) = piVar1;
  local_8 = 0xffffffff;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x5c))(param_1,"FADE_BLACK");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x19c));
  *(undefined4 *)(in_ECX + 0x1a0) = param_3;
  *(undefined4 *)(in_ECX + 0x164) = param_2;
  *(undefined4 *)(in_ECX + 0x1a4) = param_4;
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x14))(1);
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x14))(1);
  puVar3 = (undefined4 *)(in_ECX + 0x170);
  iVar2 = 9;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar3 = (undefined4 *)(in_ECX + 0x194);
  iVar2 = 2;
  do {
    (**(code **)(*(int *)*puVar3 + 0x14))(1);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(**(int **)(in_ECX + 0x19c) + 0x14))(1);
  ExceptionList = local_10;
  return;
}

