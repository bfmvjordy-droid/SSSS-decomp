// rea decompile_all
// name: FUN_005c0170
// address: 0x5c0170
// body: available
// range: 0x5c0170-0x5c0437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c0170(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  char local_d0 [64];
  char local_90 [64];
  char local_50 [64];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f0d16c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x194) = param_2;
  sprintf(local_90,"POS_select_chara_%d",param_2);
  sprintf(local_50,"PLT_chara_face%d",*(undefined4 *)(in_ECX + 0x194));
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
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x5c))(param_1,local_50);
  (**(code **)(**(int **)(in_ECX + 0x164) + 0x54))(param_1,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x164));
  sprintf(local_50,"TXT_name%d",*(undefined4 *)(in_ECX + 0x194));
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
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x5c))(param_1,local_50);
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x54))(param_1,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x168));
  sprintf(local_50,"POS_chara_pt_%d",*(undefined4 *)(in_ECX + 0x194));
  sprintf(local_d0,"SYS_chara_pt_%d",*(undefined4 *)(in_ECX + 0x194));
  iVar1 = FUN_004046a0(0x170,0,0xffffffff,0);
  local_8 = 2;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005bf630();
  }
  *(int **)(in_ECX + 0x18c) = piVar2;
  local_8 = 0xffffffff;
  (**(code **)(*piVar2 + 4))();
  FUN_005bf680(param_1,local_50,local_d0);
  (**(code **)(**(int **)(in_ECX + 0x18c) + 0x54))(param_1,local_90);
  FUN_00508110(*(undefined4 *)(in_ECX + 0x18c));
  uVar3 = 0;
  puVar4 = (undefined4 *)(in_ECX + 0x16c);
  do {
    sprintf(local_90,"POS_icon_star%d_%d",*(undefined4 *)(in_ECX + 0x194),uVar3);
    sprintf(local_50,"ICN_star%d_%d",*(undefined4 *)(in_ECX + 0x194),uVar3);
    iVar1 = FUN_004046a0(0x160,0,0xffffffff,0);
    local_8 = 3;
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_005468a0();
    }
    *puVar4 = piVar2;
    local_8 = 0xffffffff;
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*(int *)*puVar4 + 0x5c))(param_1,local_50);
    (**(code **)(*(int *)*puVar4 + 0x54))(param_1,local_90);
    FUN_00508110(*puVar4);
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar3 < 8);
  *(undefined4 *)(in_ECX + 0x160) = param_1;
  ExceptionList = local_10;
  return;
}

