// rea decompile_all
// name: FUN_005526d0
// address: 0x5526d0
// body: available
// range: 0x5526d0-0x552af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005526d0(int param_1)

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
  puStack_c = &LAB_00f06f4b;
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
  *(int **)(in_ECX + 0x164) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,"BG_img00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 1;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x168) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,"BG_img00_00");
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))(param_1,"BG_img00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 2;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x16c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x5c))(param_1,"BG_img02_00");
  (**(code **)(**(int **)(in_ECX + 0x16c) + 0x54))(param_1,"BG_img00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x16c));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 3;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x170) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x5c))(param_1,"BG_img02_01");
  (**(code **)(**(int **)(in_ECX + 0x170) + 0x54))(param_1,"BG_img00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x170));
  puVar4 = (undefined4 *)(in_ECX + 0x178);
  param_1 = 2;
  do {
    iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 4;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar3;
    local_8 = 0xffffffff;
    (**(code **)(*piVar3 + 4))();
    FUN_00508110(*puVar4);
    puVar4 = puVar4 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  (**(code **)(**(int **)(in_ECX + 0x178) + 0x5c))(uVar1,"BG_img01_00");
  (**(code **)(**(int **)(in_ECX + 0x17c) + 0x5c))(uVar1,"BG_img01_01");
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 5;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x180) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x5c))(uVar1,"BG_star00");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x180));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 6;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x184) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 0x5c))(uVar1,"BG_star01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x184));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 7;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x188) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x5c))(uVar1,"BG_star01_01");
  (**(code **)(**(int **)(in_ECX + 0x188) + 0x54))(uVar1,"BG_star01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x188));
  iVar2 = FUN_004046a0(0x160,0,0xffffffff,0);
  local_8 = 8;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005468a0();
  }
  *(int **)(in_ECX + 0x18c) = piVar3;
  local_8 = 0xffffffff;
  (**(code **)(*piVar3 + 4))();
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x5c))(uVar1,"BG_star01_02");
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))(uVar1,"BG_star01");
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  *(undefined4 *)(in_ECX + 0x160) = uVar1;
  ExceptionList = local_10;
  return;
}

